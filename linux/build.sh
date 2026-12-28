#!/bin/sh
# Compile units of the reference tree for native i386 Linux.
# Run through the toolchain wrapper: ./linux/shell.sh ./linux/build.sh <mode> ...
#   unit <src>   -> linux/out/obj/<mangled>.o
#   shim         -> linux/out/libfnv_win32.a
#   smoke        -> link and run linux/tests/smoke.cpp
set -eu
cd "$(dirname "$0")/.."
gen=linux/out/gen
[ -d "$gen/src" ] || { echo "run linux/gen.sh first" >&2; exit 1; }

: "${SYS_INCLUDE:?run through linux/shell.sh (or let linux/survey.sh re-exec itself)}"
CC=${CC:-clang++}
# MSVC version 19 makes char16_t/char32_t keywords; the macros stay undefined so the units take their non-MSVC branches.
# libc comes after libstdc++, whose wrappers find it with #include_next.
# -fdelayed-template-parsing is MSVC's rule: a template body is checked when it is used.
FLAGS="--target=i686-linux-gnu -fasm-blocks -fms-extensions -fms-compatibility
  -fdelayed-template-parsing -fms-compatibility-version=19.00 -U_MSC_VER -U_MSC_FULL_VER -U_MSC_BUILD -fshort-wchar -fno-strict-aliasing -fwrapv
  -fno-omit-frame-pointer -Wno-everything -O1 -g
  -include linux/include/fnv_compat.h -Ilinux/include -I$gen/include -I$gen/src
  -isystem $CXX_INCLUDE -isystem $CXX_INCLUDE/i686-unknown-linux-gnu -isystem $SYS_INCLUDE"

out=linux/out
mkdir -p "$out/obj"

compile() {
    src="$gen/$1"
    [ -f "$src" ] || { echo "missing: $src" >&2; exit 1; }
    obj="$out/obj/$(echo "$1" | tr '/' '_').o"
    $CC $FLAGS -c "$src" -o "$obj"
    echo "$obj"
}

build_shim() {
    rm -f "$out/libfnv_win32.a"
    for file in linux/shim/*.cpp; do
        $CC $FLAGS -c "$file" -o "$out/obj/shim_$(basename "$file" .cpp).o"
    done
    ar rcs "$out/libfnv_win32.a" "$out"/obj/shim_*.o
}

case ${1:-} in
unit)
    [ $# -eq 2 ] || { echo "usage: $0 unit <src>" >&2; exit 2; }
    compile "$2"
    ;;
shim)
    build_shim
    ;;
smoke)
    [ -f "$out/libfnv_win32.a" ] || build_shim
    $CC $FLAGS -c linux/tests/smoke.cpp -o "$out/obj/smoke.o"
    ${LINK_CC:-g++} -g -o "$out/smoke" "$out/obj/smoke.o" "$out/libfnv_win32.a" -lpthread
    "$out/smoke"
    ;;
*)
    echo "usage: $0 unit <src> | shim | smoke" >&2
    exit 2
    ;;
esac
