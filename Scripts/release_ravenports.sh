#!/bin/sh
# Preview or create an annotated Ravenports release tag from the schedule.

fail() {
    printf 'release_ravenports: %s\n' "$*" >&2
    exit 1
}

maintainer=marino
myid=$(id -un) || fail 'Cannot determine the current username.'
[ "$myid" = "$maintainer" ] ||
    fail "Only $maintainer is allowed to tag new releases."

case $0 in
    /*) script_path=$0 ;;
    *) script_path=./$0 ;;
esac
script_dir=$(CDPATH= cd -P "$(dirname "$script_path")" && pwd -P) ||
    fail 'Cannot locate the script directory.'
repo=$(git -C "$script_dir" rev-parse --show-toplevel) ||
    fail 'Place this script inside a Git working tree.'

branch=$(git -C "$repo" symbolic-ref --quiet --short HEAD) ||
    fail 'Cannot determine the current branch. Check out a release branch first.'
case $branch in
    master) fail 'Tagging from master is no longer allowed. Check out a release branch.' ;;
    REL20*) ;;
    *) fail "Branch '$branch' is not a release branch (expected REL20*)." ;;
esac

schedule=$script_dir/miscellaneous/release-schedule.csv
[ -f "$schedule" ] && [ -r "$schedule" ] ||
    fail "Cannot read the schedule: $schedule"
cr=$(printf '\r')
release_date=
{
    IFS= read -r header || fail "Missing CSV header: $schedule"
    [ "${header%"$cr"}" = 'Branch Date,Branch Name,Release Date' ] ||
        fail 'Expected the CSV header: Branch Date,Branch Name,Release Date'
    while IFS= read -r line || [ -n "$line" ]; do
        line=${line%"$cr"}
        [ -n "$line" ] || continue
        case $line in
            *,*,*,*) fail "Expected exactly three fields in $schedule." ;;
            *,*,*) ;;
            *) fail "Expected exactly three fields in $schedule." ;;
        esac
        fields=${line#*,}
        [ "${fields%%,*}" = "$branch" ] || continue
        [ -z "$release_date" ] || fail "The schedule has multiple entries for '$branch'."
        release_date=${fields#*,}
        case $release_date in
            20[0-9][0-9]-0[1-9]-0[1-9]|20[0-9][0-9]-0[1-9]-[12][0-9]|20[0-9][0-9]-0[1-9]-3[01]|\
            20[0-9][0-9]-1[0-2]-0[1-9]|20[0-9][0-9]-1[0-2]-[12][0-9]|20[0-9][0-9]-1[0-2]-3[01]) ;;
            *) fail "Invalid release date '$release_date' for '$branch'." ;;
        esac
        year=${release_date%%-*}
        month_day=${release_date#*-}
        month=${month_day%-*}
        day=${month_day#*-}
        case $month in
            02)
                # The schedule uses 20xx, so divisibility by four is sufficient.
                days=$((28 + (year % 4 == 0)))
                ;;
            04|06|09|11) days=30 ;;
            *) days=31 ;;
        esac
        [ "${day#0}" -le "$days" ] ||
            fail "Invalid release date '$release_date' for '$branch'."
    done
} < "$schedule"
[ -n "$release_date" ] || fail "No entry in the release schedule matches '$branch'."
tag_date=$year$month$day

# Scan the entire local tag namespace, not just tags reachable from HEAD.
tags=$(git -C "$repo" tag --list "$tag_date.*") ||
    fail "Could not list existing tags for $release_date."
highest=0
while IFS= read -r tag; do
    suffix=${tag#*.}
    case $suffix in
        ''|*[!0-9]*) continue ;;
    esac
    # Strip leading zeros before POSIX shell arithmetic, which treats them as octal.
    while [ "${suffix#0}" != "$suffix" ]; do suffix=${suffix#0}; done
    [ -n "$suffix" ] || continue
    [ "${#suffix}" -le 9 ] || fail "Release tag suffix is too large: '$tag'."
    if [ "$suffix" -gt "$highest" ]; then highest=$suffix; fi
done <<EOF
$tags
EOF
[ "$highest" -lt 999999999 ] || fail "Release tag suffix limit reached for $release_date."
newtag=$tag_date.$((highest + 1))

if [ "${1-}" != confirm ]; then
    printf "The tag '%s' would be created from %s (scheduled release: %s).\n" "$newtag" "$branch" "$release_date"
    exit 0
fi
[ "$#" -eq 1 ] || fail 'Usage: release_ravenports.sh [confirm]'

misc=Mk/Misc
infofile=$misc/latest_release.txt
[ -d "$repo/$misc" ] || fail "Missing directory: $repo/$misc"
[ ! -L "$repo/Mk" ] && [ ! -L "$repo/$misc" ] && [ ! -L "$repo/$infofile" ] ||
    fail "Refusing to write $infofile through a symbolic link."
git -C "$repo" rev-parse --verify --quiet 'HEAD^{commit}' >/dev/null ||
    fail 'The current branch has no commit.'
file_status=$(git -C "$repo" status --porcelain --untracked-files=all -- "$infofile") ||
    fail "Could not check the status of $infofile."
[ -z "$file_status" ] || fail "Save or revert your existing changes to $infofile first."
if [ -e "$repo/$infofile" ]; then
    [ -f "$repo/$infofile" ] || fail "Not a regular file: $repo/$infofile"
    git -C "$repo" ls-files --error-unmatch -- "$infofile" >/dev/null 2>&1 ||
        fail "Refusing to overwrite an untracked $infofile."
fi

# Include all changes under Mk/Misc, leaving staged changes elsewhere alone.
printf '%s\n' "$newtag" > "$repo/$infofile" || fail "Could not write $infofile."
git -C "$repo" add -- "$misc" || fail "Could not stage $misc. No tag was created."
git -C "$repo" commit --only -m "Create Ravenports release $newtag" -- "$misc" ||
    fail "Could not commit $misc. No tag was created; check git status."
release_commit=$(git -C "$repo" rev-parse --verify HEAD) ||
    fail 'The release commit was made, but its ID could not be read. No tag was created.'
git -C "$repo" tag -a -m "Ravenports release $newtag" "$newtag" "$release_commit" ||
    fail "Release commit $release_commit was made, but tagging failed. Inspect it before retrying."
printf 'Created annotated tag %s on %s. Nothing was pushed.\n' "$newtag" "$branch"
