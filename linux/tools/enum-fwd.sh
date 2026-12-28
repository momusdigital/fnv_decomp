#!/bin/sh
# Regenerate linux/include/fnv_enums_fwd.h from the tree's MSVC-style bare enum forward declarations.
set -eu
cd "$(dirname "$0")/../.."
{ echo '// Generated from bare `enum X;` declarations in include/ and src/ (MSVC extension). Regenerate: linux/tools/enum-fwd.sh'
  echo '#pragma once'
  grep -rhoE '^\s*enum [A-Za-z_0-9]+;' include src | sed 's/.*enum //; s/;//' | sort -u | sed 's/.*/enum & : int;/'
} > linux/include/fnv_enums_fwd.h
