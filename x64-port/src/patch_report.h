// Which structural patches (PATCHES.md) this build enabled. Stable across a build; no allocation, no state.
#pragma once

#include <cstddef>

size_t enabled_patch_count();

// Null past the last patch. `tier` is "A" (data-compatible), "B" (data-divergent) or "C" (semantic divergence).
const char* enabled_patch_name(size_t index);
const char* enabled_patch_tier(size_t index);
