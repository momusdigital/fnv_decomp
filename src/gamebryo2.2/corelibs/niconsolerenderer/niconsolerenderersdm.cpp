
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiD3DShaderProgramCreatorHLSL.h"

// @fnv 0x00e91ae0
void __thiscall NiD3DShaderProgramCreatorHLSL::SetCompileFlags(unsigned int uiFlags)
{
    m_uiShaderCreationFlags = uiFlags;
}

extern "C" void* __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void* obj, unsigned int flags);
extern int NiD3DShaderProgramCreator_vtable;

// @fnv 0x00e91c10
// pdb: NiD3DShaderProgramCreatorObj::`scalar deleting destructor' | NiXenonRendererSDM.obj | debug, object-file run extension, low
void* __thiscall NiD3DShaderProgramCreatorHLSL::Destroy(unsigned int flags)
{
    *(void**)this = (void*)&NiD3DShaderProgramCreator_vtable;
    if (flags & 1)
    {
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(this, 8);
    }
    return this;
}

void __cdecl _delete(void*, unsigned int);
extern int NiD3DShaderProgramCreator_vtable;
// @fnv 0x00e91be0
// pdb: NiD3DShaderProgramCreatorObj::NiD3DShaderProgramCreatorObj | NiXenonRendererSDM.obj | debug, object-file run extension, low
void* __fastcall DestroyShaderProgramCreator(NiD3DShaderProgramCreator* pThis, void*, unsigned int flags)
{
    *(void**)pThis = (void*)&NiD3DShaderProgramCreator_vtable;
    if (flags & 1)
        _delete(pThis, 4);
    return pThis;
}

void __cdecl _NiFreeAlias(void*);
void __cdecl _delete(void*, unsigned int);
extern int NiD3DShaderProgramCreator_vtable;
extern int NiD3DShaderProgramCreatorAsm_vtable;
struct DestroyHolder_Holder
{
    int m0;
    int m4;
    void* m8;
    int mC;
    void* DestroyHolder(unsigned int);
};
// @fnv 0x00e91c40
// pdb: NiD3DShaderProgramCreatorObj::~NiD3DShaderProgramCreatorObj | NiXenonRendererSDM.obj | debug, object-file run extension, low
void* DestroyHolder_Holder::DestroyHolder(unsigned int auiFlags)
{
    void* p = m8;
    *(void**)this = (void*)&NiD3DShaderProgramCreatorAsm_vtable;
    _NiFreeAlias(p);
    *(void**)this = (void*)&NiD3DShaderProgramCreator_vtable;
    if (auiFlags & 1)
        _delete(this, 0x10);
    return this;
}
