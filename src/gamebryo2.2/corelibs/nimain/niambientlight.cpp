
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/niambientlight.cpp

#include "../../../../include/StrArr.h"

struct S00
{
    void _FUN_00a72010();
    void* DestroyIfFlagged(unsigned int);
};
void __cdecl _delete(void*, unsigned int);
// Calls _FUN_00a72010, then if flags has bit 1 set deletes this with size 0xF0, and returns this.
// @fnv 0x00a9b3a0
// pdb: NiAmbientLight::NiAmbientLight | NiAmbientLight.obj | debug, object-file run extension, low
void* S00::DestroyIfFlagged(unsigned int flags)
{
    _FUN_00a72010();
    if (flags & 1)
        _delete(this, 0xF0);
    return this;
}

void __stdcall AppendEffectProperties(StrArr*);
char* __cdecl NiGetViewerString_2(void const*);
extern void const* const NiAmbientLight_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83107400 (old: g_011f5f6c)
// Appends the string returned by NiGetViewerString_2(NiAmbientLight_ms_RTTI) to the StrArr, growing it via SetSize when the size reaches the max.
// @fnv 0x00a9b430
// src: XBOX_PDB 0x00a9b430
// pdb: NiAmbientLight::GetViewerStrings | NiAmbientLight.obj | retail, upstream name already matches, high
// pdb params: pStrings
void __stdcall NiAmbientLight_GetViewerStrings(StrArr* pStrings)
{
    AppendEffectProperties(pStrings);
    char* pkString = NiGetViewerString_2(NiAmbientLight_ms_RTTI);
    unsigned int uiIndex = pStrings->m_usSize;
    if (uiIndex >= pStrings->m_usMaxSize)
    {
        pStrings->SetSize(uiIndex + pStrings->m_usGrowBy);
    }
    pStrings->SetAt(uiIndex, pkString);
}

void __cdecl NiLight_LoadBinary();

// @fnv 0x00a75c00
// src: XBOX_PDB 0x00a75c00
// pdb: NiAmbientLight::LoadBinary | NiAmbientLight.obj | debug, upstream name already matches, high
// pdb params: stream
void __cdecl NiAmbientLight_LoadBinary()
{
    NiLight_LoadBinary();
}

void NiLight_RegisterStreamables();

// @fnv 0x00a75c10
// src: XBOX_PDB 0x00a75c10
// pdb: NiAmbientLight::RegisterStreamables | NiAmbientLight.obj | debug, upstream name already matches, high
// pdb params: stream
void NiAmbientLight_RegisterStreamables()
{
    NiLight_RegisterStreamables();
}

class CloningProcessA9B3;

class TESObjectDoorController
{
  public:
    static void* operator new(unsigned int n);
};

class NiLight_View5 // src: XBOX_RETAIL_PDB 0x82c03e90 (old: FUN_00a71f60)
{
  public:
    NiLight_View5() throw();
    virtual ~NiLight_View5() throw();
    char unk004[0x99];
    bool m_b9d;
    char unk09e[0x52];
};

// pdb: class NiAmbientLight, size 0x120 (here 0xf0), bases: NiLight, 0 members
class NiAmbientLight : public NiLight_View5 // src: EXE 0x010a12cc (vtable; old: CloneA9B3)
{
  public:
    NiAmbientLight() throw()
    {
        m_b9d = false;
    }
    virtual ~NiAmbientLight() throw();

    static void* operator new(unsigned int n)
    {
        return TESObjectDoorController::operator new(n);
    }

    void NiLight_CopyMembers(NiAmbientLight* dest, CloningProcessA9B3& cloning);
    NiAmbientLight* NiAmbientLight_CreateClone(CloningProcessA9B3& kCloning);
};

// Allocates a new CloneA9B3, calls NiLight_CopyMembers with the instance and cloning argument, then returns it.
// @fnv 0x00a9b3d0
// src: XBOX_PDB 0x00a9b3d0
// pdb: NiAmbientLight::CreateClone | NiAmbientLight.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: pkObject
NiAmbientLight* NiAmbientLight::NiAmbientLight_CreateClone(CloningProcessA9B3& kCloning)
{
    NiAmbientLight* p = new NiAmbientLight;
    NiLight_CopyMembers(p, kCloning);
    return p;
}
