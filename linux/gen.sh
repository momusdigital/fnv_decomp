#!/bin/sh
# Mirror the pristine tree into linux/out/gen and apply the MSVC->clang rewrites there.
# The repository's src/ and include/ stay untouched, so upstream merges stay conflict-free.
set -eu
cd "$(dirname "$0")/.."

[ $# -eq 0 ] || { echo "usage: $0" >&2; exit 2; }

mkdir -p linux/out
exec 9>linux/out/gen.lock
if ! flock -n 9; then
    echo "another gen.sh is running (lock: linux/out/gen.lock)" >&2
    exit 1
fi

root=linux/out/gen
tmp="$root.tmp.$$"
cleanup() { rm -rf "$tmp"; }
trap cleanup EXIT INT TERM
rm -rf "$tmp" "$root"
mkdir -p "$tmp"
cp -a include "$tmp/include"
# Only the directories the units need; staging/havok/etc. are all under src, so copy it whole.
cp -a src "$tmp/src"

export FNV_GEN_ROOT="$PWD/$tmp"
python3 linux/tools/enum-complete.py
python3 linux/tools/msvc-sites.py
for pass in 2 3; do
    python3 linux/tools/enum-complete.py >/dev/null
    python3 linux/tools/msvc-sites.py >/dev/null
done

mv "$tmp" "$root"
trap - EXIT INT TERM
echo "gen: $root"
