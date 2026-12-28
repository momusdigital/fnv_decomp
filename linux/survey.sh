#!/usr/bin/env bash
# Compile every reference unit in linux/out/gen, keep successes, collect distinct errors.
# Safe to run as: ./linux/survey.sh  (re-execs into the i686 dev shell if needed)
#             or: ./linux/shell.sh ./linux/survey.sh
set -eu
cd "$(dirname "$0")/.."

if [ -z "${SYS_INCLUDE:-}" ]; then
    exec ./linux/shell.sh ./linux/survey.sh "$@"
fi

out=linux/out/survey
lock=linux/out/survey.lock
mkdir -p linux/out
exec 9>"$lock"
if ! flock -n 9; then
    echo "another survey.sh is running (lock: $lock)" >&2
    exit 1
fi

gen=linux/out/gen
[ -d "$gen/src" ] || { echo "run linux/gen.sh first" >&2; exit 1; }

rm -rf "$out"
mkdir -p "$out/obj" "$out/log" "$out/err"
find "$gen/src" -name "*.cpp" | sed "s|^$gen/||" | sort >"$out/units.txt"

compile_one() {
    local src=$1
    local base
    base=$(echo "$src" | tr '/' '_')
    local obj="$out/obj/$base.o"
    local log="$out/log/$base.log"
    local err="$out/err/$base.err"
    if ./linux/build.sh unit "$src" >"$log" 2>&1; then
        cp "linux/out/obj/$base.o" "$obj" 2>/dev/null || true
    else
        {
            echo "== $src"
            sed -n 's/^.*error: //p' "$log"
        } >"$err"
    fi
}
export out
export -f compile_one

xargs -P "$(nproc)" -I{} bash -c 'compile_one "$@"' _ {} <"$out/units.txt"

: >"$out/errors.txt"
shopt -s nullglob
for err in "$out"/err/*.err; do
    cat "$err" >>"$out/errors.txt"
done
shopt -u nullglob

total=$(wc -l <"$out/units.txt")
failed=$(grep -c '^== ' "$out/errors.txt" || true)
{
    echo "units=$total failed=$failed"
    echo
    echo "top errors:"
    grep -v '^== ' "$out/errors.txt" | sed '/^$/d' | sort | uniq -c | sort -rn | head -40
} | tee "$out/summary.txt"
echo "summary: $out/summary.txt"
echo "errors:  $out/errors.txt"
