#!/bin/sh
# Usage: go-vendor-bundle.sh VERSION /path/to/go.mod

set -eu

if [ "$#" -ne 2 ]; then
    printf 'Usage: %s VERSION /path/to/go.mod\n' "${0##*/}" >&2
    exit 1
fi

version=$1
case $version in
    ''|*[!a-zA-Z0-9._+-]*)
        printf 'Invalid version: %s\n' "$version" >&2
        exit 1
        ;;
esac

case $2 in
    /*) modfile=$2 ;;
    *)  modfile=./$2 ;;
esac
if [ "${modfile##*/}" != go.mod ] || [ ! -f "$modfile" ]; then
    printf 'Expected a path to an existing go.mod: %s\n' "$2" >&2
    exit 1
fi

case $0 in
    */*) script=$0 ;;
    *)   script=$(command -v "$0") ;;
esac
script_dir=$(CDPATH='' cd -P -- "${script%/*}/" && pwd)
module_dir=$(dirname "$modfile")

export GOWORK=off GOTOOLCHAIN=local
go_bin=/raven/bin/go
module=$("$go_bin" -C "$module_dir" list -mod=readonly -m -f '{{.Path}}')
name=${module##*/}
case $name in
    v[0-9]*)
        case ${name#v} in
            *[!0-9]*) ;;
            *) module=${module%/*}; name=${module##*/} ;;
        esac
        ;;
esac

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

tmp_base=$(CDPATH='' cd -P -- "${TMPDIR:-/tmp}" && pwd)
tmp=$(mktemp -d "$tmp_base/go-vendor.XXXXXXXX")
"$go_bin" -C "$module_dir" mod vendor -o "$tmp/vendor"
if [ ! -d "$tmp/vendor" ]; then
    printf 'Go did not produce a vendor tree for %s\n' "$module" >&2
    exit 1
fi

output=$script_dir/$name-$version-vendor.tar.zst
partial=$(mktemp "$script_dir/.go-vendor.XXXXXXXX")
tar --zstd -cf "$partial" -C "$tmp" vendor
chmod 644 "$partial"
mv -f -- "$partial" "$output"
partial=''
printf '%s\n' "$output"
