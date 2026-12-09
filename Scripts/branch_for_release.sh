#!/bin/sh
# Create or switch to a local release branch during its branch window.
# Requires Git and a date command with GNU-style or BSD-style parsing.

fail() {
    printf 'branch_for_release: %s\n' "$*" >&2
    exit 1
}

maintainer=marino
myid=$(id -un) || fail 'Cannot determine the current username.'
[ "$myid" = "$maintainer" ] ||
    fail "Only $maintainer is allowed to run this script."

# Locate the schedule relative to the script, not the working directory.
case $0 in
    /*) script_path=$0 ;;
    *)  script_path=./$0 ;;
esac
script_dir=$(CDPATH= cd -P "$(dirname "$script_path")" && pwd -P) ||
    fail 'Cannot locate the script directory.'
repo=$(git -C "$script_dir" rev-parse --show-toplevel) ||
    fail 'Place this script inside a Git working tree.'
schedule=$script_dir/miscellaneous/release-schedule.csv
[ -f "$schedule" ] && [ -r "$schedule" ] ||
    fail "Cannot read the schedule: $schedule"

now=$(date +%s) || fail 'Cannot read the system clock.'
case $now in
    ''|*[!0-9]*) fail "Unexpected system timestamp: $now" ;;
esac
cr=$(printf '\r')

# Probe with a known UTC value so the result doesn't depend on local time.
# Only the probe uses UTC; schedule dates below use the machine's local time.
if [ "$(TZ=UTC0 date -d '2000-01-03 00:00:00' '+%s %Y-%m-%d %u' 2>/dev/null)" = '946857600 2000-01-03 1' ]; then
    date_style=gnu
elif [ "$(TZ=UTC0 date -j -f '%Y-%m-%d %H:%M:%S' '2000-01-03 00:00:00' '+%s %Y-%m-%d %u' 2>/dev/null)" = '946857600 2000-01-03 1' ]; then
    date_style=bsd
else
    fail 'This date command cannot parse dates. A GNU-style or BSD-style date is required.'
fi

# Parse local midnight and reject dates that date(1) silently normalizes.
# The canonical date and weekday are useful for checking the schedule.
midnight_info() {
    case $1 in
        [0-9][0-9][0-9][0-9]-[0-9][0-9]-[0-9][0-9]) ;;
        *) return 1 ;;
    esac
    case $date_style in
        gnu) info=$(date -d "$1 00:00:00" '+%s %Y-%m-%d %u' 2>/dev/null) || return 1 ;;
        bsd) info=$(date -j -f '%Y-%m-%d %H:%M:%S' "$1 00:00:00" '+%s %Y-%m-%d %u' 2>/dev/null) || return 1 ;;
    esac
    case $info in
        *" $1 "[1-7]) printf '%s\n' "$info" ;;
        *) return 1 ;;
    esac
}

line_number=1
previous_release=
state=
{
    IFS= read -r header || fail "Missing CSV header: $schedule"
    [ "${header%"$cr"}" = 'Branch Date,Branch Name,Release Date' ] ||
        fail 'Expected the CSV header: Branch Date,Branch Name,Release Date'

    while IFS= read -r line || [ -n "$line" ]; do
        line_number=$((line_number + 1))
        line=${line%"$cr"}
        [ -n "$line" ] || continue
        case $line in
            *,*,*,*) fail "Schedule line $line_number: expected exactly three fields." ;;
            *,*,*) ;;
            *) fail "Schedule line $line_number: expected exactly three fields." ;;
        esac
        branch_date=${line%%,*}
        remaining=${line#*,}
        branch_name=${remaining%%,*}
        release_date=${remaining#*,}

        branch_info=$(midnight_info "$branch_date") ||
            fail "Schedule line $line_number: invalid branch date '$branch_date'."
        release_info=$(midnight_info "$release_date") ||
            fail "Schedule line $line_number: invalid release date '$release_date'."
        branch_time=${branch_info%% *}
        release_time=${release_info%% *}
        cutoff=$((branch_time + 96 * 60 * 60))

        case ${branch_date##*-} in
            0[1-7]) suffix=A ;;
            1[5-9]|2[01]) suffix=B ;;
            *) fail "Schedule line $line_number: branch date must be the first or third Monday." ;;
        esac
        year=${branch_date%%-*}
        month=${branch_date#*-}
        month=${month%-*}
        [ "${branch_info##* }" = 1 ] ||
            fail "Schedule line $line_number: branch date must be a Monday."
        [ "$branch_name" = "REL${year}_${month}${suffix}" ] ||
            fail "Schedule line $line_number: branch name does not match its date."
        # First and third Mondays are at most the 21st, so the following
        # Sunday is always in the same month. Strip the leading zero for sh.
        branch_day=${branch_date##*-}
        expected_release=$(printf '%s-%02d' "${branch_date%-*}" "$((${branch_day#0} + 6))")
        [ "$release_date" = "$expected_release" ] && [ "$release_time" -gt "$cutoff" ] ||
            fail "Schedule line $line_number: release date must be six calendar days after the branch date."
        if [ -n "$previous_release" ] && [ "$branch_time" -le "$previous_release" ]; then
            fail "Schedule line $line_number: schedule is out of order or overlaps."
        fi
        previous_release=$release_time

        # Select the first release that has not yet started; continue validating
        # the rest of the file before allowing any Git changes.
        if [ -z "$state" ] && [ "$now" -lt "$release_time" ]; then
            selected_name=$branch_name
            selected_date=$branch_date
            selected_release=$release_date
            if [ "$now" -lt "$branch_time" ]; then
                state=early
                wait_minutes=$(((branch_time - now + 59) / 60))
            elif [ "$now" -lt "$cutoff" ]; then
                state=open
            else
                state=late
            fi
        fi
    done
} < "$schedule"

[ -n "$previous_release" ] || fail "The schedule has no entries: $schedule"
case $state in
    early)
        fail "Too early to create $selected_name. It opens on $selected_date at 00:00 local time (in $((wait_minutes / 60)) hours and $((wait_minutes % 60)) minutes, rounded up)."
        ;;
    late)
        fail "Too close to the $selected_release release to create $selected_name: the 96-hour branch window has closed."
        ;;
    open)
        git -C "$repo" show-ref --verify --quiet "refs/heads/$selected_name"
        case $? in
            0)
                current_ref=$(git -C "$repo" symbolic-ref --quiet HEAD)
                case $? in
                    0) ;;
                    1) current_ref= ;; # Detached HEAD.
                    *) fail 'Could not determine the current branch.' ;;
                esac
                if [ "$current_ref" = "refs/heads/$selected_name" ]; then
                    printf 'Already on release branch %s.\n' "$selected_name"
                else
                    git -C "$repo" checkout --no-guess "$selected_name" ||
                        fail "Git could not switch to existing branch $selected_name."
                    printf 'Switched to existing release branch %s.\n' "$selected_name"
                fi
                exit 0
                ;;
            1) ;;
            *) fail "Could not check whether local branch $selected_name exists." ;;
        esac
        git -C "$repo" rev-parse --verify --quiet 'HEAD^{commit}' >/dev/null ||
            fail 'HEAD has no commit to branch from.'
        git -C "$repo" checkout -b "$selected_name" ||
            fail "Git could not create and switch to $selected_name."
        printf 'Created and switched to %s.\n' "$selected_name"
        ;;
    *)
        fail 'The last release in the schedule has started; there are no upcoming branch windows.'
        ;;
esac
