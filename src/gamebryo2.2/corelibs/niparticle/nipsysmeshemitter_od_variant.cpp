#include "../../../../include/NiPSysVolumeEmitter.h"
// src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp
extern int g_01202500;
int* __cdecl NiPSysMeshEmitter_GetRTTI();
struct NiAVObject;
extern void* g_01202508;
void* __cdecl NiPSysCylinderEmitter_GetRTTI();

extern "C" int __cdecl Runtime_GetRandomNumber_Thunk();
extern double DAT_01029790;

// @fnv 0x00639780
// src: GUESS 0x00639780 (confidence: low)
// pdb: NiUnitRandom | Precipitation.obj | debug, call graph, medium
float __cdecl Object_ProcessAndReturnValue_00639780()
{
    int v;
    float result;
    v = Runtime_GetRandomNumber_Thunk();
    result = (float)v / DAT_01029790;
    return result;
}
