// src/bsshader/tileshaderproperty_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/bsshader/tileshaderproperty.cpp
extern "C" void* TileShaderProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012007d8 (old: DAT_012007d8/g_012007d8)
void* __cdecl TileShaderProperty_GetRTTI();

extern float DAT_0106ec38;

// @fnv 0x00706e80
// src: COMMUNITY 0x00706e80
// pdb: Tile::GetModel | BGSMenuPacker.obj | debug, call graph (shared callers), medium
float retn1280_0()
{
    return DAT_0106ec38;
}
