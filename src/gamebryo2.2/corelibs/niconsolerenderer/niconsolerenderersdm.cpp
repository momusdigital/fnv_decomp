

#include "../../../../include/NiD3DShaderProgramCreatorHLSL.h"

// @fnv 0x00e91ae0
void __thiscall NiD3DShaderProgramCreatorHLSL::SetCompileFlags(unsigned int uiFlags)
{
    m_uiShaderCreationFlags = uiFlags;
}

extern "C" void* __cdecl __Dummy_00b6fef0(void* obj, unsigned int flags);
extern int NiD3DShaderProgramCreator_vftable; // src: EXE 0x010f0a68 (old: DAT_010f0a68)

// @fnv 0x00e91c10
// pdb: NiD3DShaderProgramCreatorObj::`scalar deleting destructor' | NiXenonRendererSDM.obj | debug, object-file run extension, low
void* __thiscall NiD3DShaderProgramCreatorHLSL::Destroy(unsigned int flags)
{
    *(void**)this = (void*)&NiD3DShaderProgramCreator_vftable;
    if (flags & 1)
    {
        __Dummy_00b6fef0(this, 8);
    }
    return this;
}

void __cdecl _delete(void*, unsigned int);
extern int NiD3DShaderProgramCreator_vftable; // src: EXE 0x010f0a68 (old: DAT_010f0a68)
// @fnv 0x00e91be0
// pdb: NiD3DShaderProgramCreatorObj::NiD3DShaderProgramCreatorObj | NiXenonRendererSDM.obj | debug, object-file run extension, low
void* __fastcall DestroyShaderProgramCreator(NiD3DShaderProgramCreator* pThis, void*, unsigned int flags)
{
    *(void**)pThis = (void*)&NiD3DShaderProgramCreator_vftable;
    if (flags & 1)
        _delete(pThis, 4);
    return pThis;
}

void __cdecl _NiFreeAlias(void*);
void __cdecl _delete(void*, unsigned int);
extern int NiD3DShaderProgramCreator_vftable; // src: EXE 0x010f0a68 (old: DAT_010f0a68)
extern int NiD3DShaderProgramCreatorAsm_vftable; // src: EXE 0x010f0ac0 (old: DAT_010f0ac0)
struct Holder00e91c40
{
    int m0;
    int m4;
    void* m8;
    int mC;
    void* DestroyHolder(unsigned int);
};
// @fnv 0x00e91c40
// pdb: NiD3DShaderProgramCreatorObj::~NiD3DShaderProgramCreatorObj | NiXenonRendererSDM.obj | debug, object-file run extension, low
void* Holder00e91c40::DestroyHolder(unsigned int auiFlags)
{
    void* p = m8;
    *(void**)this = (void*)&NiD3DShaderProgramCreatorAsm_vftable;
    _NiFreeAlias(p);
    *(void**)this = (void*)&NiD3DShaderProgramCreator_vftable;
    if (auiFlags & 1)
        _delete(this, 0x10);
    return this;
}
