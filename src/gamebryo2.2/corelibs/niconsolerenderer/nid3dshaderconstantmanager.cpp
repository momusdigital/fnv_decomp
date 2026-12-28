
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiD3DShaderConstantManager.h"

extern "C" void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void* ptr, unsigned int flags);
void __cdecl DestroyShaderConstantManager();

// @fnv 0x00e98a70
// pdb: NiD3DShaderConstantManager::SetVertexShaderConstantB | NiD3DShaderConstantManager.obj | debug, object-file run extension, low
// pdb params: uiStartRegister, pbConstantData, uiBoolCount, bSave
void* __thiscall NiD3DShaderConstantManager::Destroy(unsigned int flags)
{
    DestroyShaderConstantManager();
    if (flags & 1)
    {
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(this, 0x88);
    }
    return this;
}
