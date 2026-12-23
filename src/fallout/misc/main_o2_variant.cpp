
// src/fallout/misc/main_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "main.h"

struct BSBatchRenderer__PassList
{
    void ResetPassList();
};
struct BSShaderAccumulator_View13 // src: XBOX_RETAIL_PDB 0x8223b978 (old: FUN_00b65660_StandIn)
{
    void BSShaderAccumulator_ClearRenderedGeometryCache();
};
// @fnv 0x00b65660
// src: COMMUNITY 0x00b65660
// pdb: BSShaderAccumulator::ClearRenderedGeometryCache | BSShaderAccumulator.obj | retail, upstream name already matches, high
// pdb locals: i
void BSShaderAccumulator_View13::BSShaderAccumulator_ClearRenderedGeometryCache()
{
    BSBatchRenderer__PassList* p = (BSBatchRenderer__PassList*)((char*)this + 0xa0);
    for (int i = 0; i < 4; ++i, p = (BSBatchRenderer__PassList*)((char*)p + 0x14))
    {
        ((BSBatchRenderer__PassList*)((char*)p - 4))->ResetPassList();
        *(int*)((char*)p + 8) = *(int*)p;
        *(int*)p = 0;
        *(int*)((char*)p + 4) = 0;
        *(int*)((char*)p + 0xc) = 0;
        ((BSBatchRenderer__PassList*)((char*)p + 0x4c))->ResetPassList();
        *(int*)((char*)p + 0x58) = *(int*)((char*)p + 0x50);
        *(int*)((char*)p + 0x50) = 0;
        *(int*)((char*)p + 0x54) = 0;
        *(int*)((char*)p + 0x5c) = 0;
    }
}
