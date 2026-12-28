#!/bin/sh
# Apply the source rewrites to convergence, then show what is left to run.
set -eu
cd "$(dirname "$0")/../.."
for pass in 1 2 3 4; do
    python3 linux/tools/enum-complete.py >/dev/null
    python3 linux/tools/msvc-sites.py >/dev/null
done
python3 linux/tools/enum-complete.py
python3 linux/tools/msvc-sites.py
