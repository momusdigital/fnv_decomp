#include "../../../../include/NiPSysVolumeEmitter.h"
// src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp
extern int NiPSysMeshEmitter_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091b20 (old: g_01202500)
int* __cdecl NiPSysMeshEmitter_GetRTTI();
struct NiAVObject;
extern void* NiPSysCylinderEmitter_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091b28 (old: g_01202508)
void* __cdecl NiPSysCylinderEmitter_GetRTTI();

extern "C" int __cdecl Runtime_GetRandomNumber_Thunk();
extern double DAT_01029790;

// @fnv 0x00639780
// src: XBOX_DEBUG_PDB 0x8282f5e8
// pdb: NiUnitRandom | Precipitation.obj | debug, call graph, medium
float __cdecl NiUnitRandom()
{
    int v;
    float result;
    v = Runtime_GetRandomNumber_Thunk();
    result = (float)v / DAT_01029790;
    return result;
}
