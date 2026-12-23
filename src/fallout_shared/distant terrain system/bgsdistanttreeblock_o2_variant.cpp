
// src/fallout_shared/distant terrain system/bgsdistanttreeblock_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/distant terrain system/bgsdistanttreeblock.cpp
#include "../../../include/BGSDistantTreeBlockLoadTask.h"
#include "../../../include/NP.h"

extern NP BSDistantTreeShader_spTextureAtlas; // src: XBOX_RETAIL_PDB 0x8309908c (old: DAT_012007c4)
void BSDistantTreeShader_SetTextureAtlas(void* apTextureAtlas);
void* __cdecl _Deallocate(void*);

extern int _fnv_particle_shader_renderer_level;
extern unsigned int DAT_012007b8;

// @fnv 0x00bb6030
// src: XBOX_PDB 0x00bb6030
// pdb: BSDistantTreeShader::GetMaxInstances | BSDistantTreeShader.obj | debug, upstream name already matches, high
unsigned int __cdecl BSDistantTreeShader_GetMaxInstances()
{
    if (!DAT_012007b8)
        DAT_012007b8 = 40 + ((_fnv_particle_shader_renderer_level < 2) ? 0 : 74);
    return DAT_012007b8;
}
