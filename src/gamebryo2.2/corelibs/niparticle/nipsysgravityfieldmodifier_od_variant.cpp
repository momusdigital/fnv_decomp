#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiColor.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/NiPSysGravityFieldModifier.h"

// src/gamebryo2.2/corelibs/niparticle/nipsysgravityfieldmodifier_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysgravityfieldmodifier.cpp
extern "C"
{
    extern const void* NiPSysGravityFieldModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091e00 (old: g_01202708)
}

// @fnv 0x00c2a9b0
// src: COMMUNITY 0x00c2a9b0
const void* __cdecl NiPSysGravityFieldModifier_GetRTTI()
{
    return &NiPSysGravityFieldModifier_ms_RTTI;
}

extern double DAT_01017cf8;
struct NiPoint3_View194 // src: XBOX_DEBUG_PDB 0x825c1d88 (old: FUN_004a0c10_s)
{
    float x, y, z;
    void NiPoint3_Unitize_2();
};
// @fnv 0x004a0c10
// src: XBOX_DEBUG_PDB 0x825c1d88 (was XBOX_PDB)
void NiPoint3_View194::NiPoint3_Unitize_2()
{
    float len = ((NiPoint3*)this)->Length();
    if (len > DAT_01017cf8)
    {
        float inv = 1.0f / len;
        x *= inv;
        y *= inv;
        z *= inv;
    }
    else
    {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }
}
