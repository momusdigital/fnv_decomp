
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiD3DShader.h"
#include "../../../../include/NiD3DShaderConstantMap.h"

extern "C" void __cdecl NiD3DShaderConstantMap_View();
extern "C" void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(NiD3DShaderConstantMap* p, unsigned int flags);

// Calls NiD3DShaderConstantMap_View, then if bit 0 of flags is set calls BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2 on this with 0x44, and returns this.
// @fnv 0x00b7e410
void* __thiscall NiD3DShaderConstantMap::Destroy(unsigned int flags)
{
    NiD3DShaderConstantMap_View();
    if (flags & 1)
    {
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(this, 0x44);
    }
    return this;
}

extern int g_pCurrentShaderObject_0126f74c;

// @fnv 0x00e80610
void __thiscall NiD3DShader::ResetPasses()
{
    g_pCurrentShaderObject_0126f74c = 0;
    m_uiCurrentPass = 0;
}

extern "C" const char* const NiD3DDefaultShader_ms_RTTI_base;

// @fnv 0x00e7c680
// src: COMMUNITY 0x00e7c680
const char* const* __cdecl NiD3DShader_GetRTTI()
{
    return &NiD3DDefaultShader_ms_RTTI_base;
}

void __cdecl _delete(void*, unsigned int);
// @fnv 0x00e7c690
void* NiD3DShader::DestroyIfFlagged(unsigned int flags)
{
    NiD3DShader_Destruct();
    if (flags & 1)
        _delete(this, 0x3c);
    return this;
}
