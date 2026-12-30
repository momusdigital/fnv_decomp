
// src/fallout_shared/teskey_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/teskey.cpp
#include "../../include/TESKey.h"

// Constructing TESKey emits its deleting-destructor adjustor thunk for the
// TESModelTextureSwap subobject at offset 0x3c.
// @fnv 0x0050a760
TESKey::TESKey()
{}
