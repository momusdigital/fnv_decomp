// havok/common/base/system/stopwatch/hksystemclock_o2_variant.cpp: free functions (1 function)
#include "fnv_asm_helpers.h"
// src/havok/common/base/system/stopwatch/hksystemclock_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/system/stopwatch/hksystemclock.cpp

// @fnv 0x00dd8e00
// src: HAVOK_LIB 0x00dd8e00
unsigned __int64 __cdecl hkWindowsSystemClock_getTickCounter() {
    unsigned __int64 ticks;
    fnv_ReadTicks64(ticks);
    return ticks;
}
