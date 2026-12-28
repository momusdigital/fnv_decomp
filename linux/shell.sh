#!/bin/sh
# Run a command inside the pinned i686 toolchain dev shell (flake output `i686`). clang compiles, i686 gcc links.
#   ./linux/shell.sh ./linux/build.sh shim
set -eu
cd "$(dirname "$0")/.."
exec nix develop .#i686 --command "$@"
