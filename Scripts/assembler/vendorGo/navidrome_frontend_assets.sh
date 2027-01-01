#!/bin/sh
# Usage: navidrome_frontend_assets.sh VERSION /path/to/navidrome
# Requires /raven/bin/npm, /raven/bin/node, and /raven/bin/go.
# Builds the exact esbuild version used by Vite for the host platform.

set -eu

if [ "$#" -ne 2 ]; then
    printf 'Usage: %s VERSION /path/to/navidrome\n' "${0##*/}" >&2
    exit 1
fi

version=$1
case $version in
    ''|*/*)
        printf 'Invalid version: %s\n' "$version" >&2
        exit 1
        ;;
esac

case $2 in
    /*) ui_dir=$2/ui ;;
    *)  ui_dir=./$2/ui ;;
esac
if [ ! -d "$ui_dir" ]; then
    printf 'Navidrome UI directory not found: %s\n' "$ui_dir" >&2
    exit 1
fi

npm=/raven/bin/npm
node=/raven/bin/node
go=/raven/bin/go
if [ ! -x "$npm" ]; then
    printf 'Error: %s is missing or not executable.\n' "$npm" >&2
    printf 'Install it with: rvn install npm~\n' >&2
    exit 1
fi
for tool in "$node" "$go"; do
    if [ ! -x "$tool" ]; then
        printf 'Error: %s is missing or not executable.\n' "$tool" >&2
        exit 1
    fi
done

case $0 in
    */*) script=$0 ;;
    *)   script=$(command -v "$0") ;;
esac
script_dir=$(CDPATH= cd -P "$(dirname "$script")" && pwd -P)

tmp=''
partial=''
cleanup() {
    if [ -n "$partial" ]; then
        rm -f -- "$partial"
    fi
    if [ -n "$tmp" ]; then
        rm -rf -- "$tmp"
    fi
}
trap cleanup 0
trap 'exit 1' HUP INT TERM

tmp_base=$(CDPATH= cd -P -- "${TMPDIR:-/tmp}" && pwd -P)
tmp=$(mktemp -d "$tmp_base/navidrome-frontend.XXXXXXXX")
(
    CDPATH= cd "$ui_dir" || exit 1
    "$npm" ci

    # Resolve esbuild from Vite so this also works for nested dependencies.
    esbuild_version=$("$node" -p '
        require("node:module").createRequire(require.resolve("vite/package.json"))
            ("esbuild/package.json").version
    ')
    printf 'Building native esbuild %s\n' "$esbuild_version"
    GOBIN="$tmp/bin" GOTOOLCHAIN=local "$go" install \
        "github.com/evanw/esbuild/cmd/esbuild@v$esbuild_version"

    ESBUILD_BINARY_PATH="$tmp/bin/esbuild" \
        "$npm" run build -- "--outDir=$tmp/navidrome-frontend"
)

output=$script_dir/navidrome-$version.frontend.tar.zst
partial=$(mktemp "$script_dir/.navidrome-frontend.XXXXXXXX")
tar --zstd -cf "$partial" -C "$tmp" navidrome-frontend
chmod 644 "$partial"
mv -f -- "$partial" "$output"
partial=''
printf '%s\n' "$output"
