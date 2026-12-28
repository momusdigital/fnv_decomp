
// src/gamebryo2.2/corelibs/nimain/niambientlight.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/niambientlight.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/StrArr.h"

struct S00
{
    void DestroyMembers();
    void* DestroyIfFlagged(unsigned int);
};
void __cdecl _delete(void*, unsigned int);
// Calls DestroyMembers, then if flags has bit 1 set deletes this with size 0xF0, and returns this.
// @fnv 0x00a9b3a0
// pdb: NiAmbientLight::NiAmbientLight | NiAmbientLight.obj | debug, object-file run extension, low
void* S00::DestroyIfFlagged(unsigned int flags)
{
    DestroyMembers();
    if (flags & 1)
        _delete(this, 0xF0);
    return this;
}

void __stdcall AppendEffectProperties(StrArr*);
char* __cdecl NiGetViewerString_00a7d330(void const*);
extern void const* const g_kLightTypeCheckRTTI;
// Appends the string returned by NiGetViewerString_00a7d330(g_kLightTypeCheckRTTI) to the StrArr, growing it via SetSize when the size reaches the max.
// @fnv 0x00a9b430
// src: XBOX_RETAIL_PDB 0x00a9b430
// pdb: NiAmbientLight::GetViewerStrings | NiAmbientLight.obj | retail, upstream name already matches, high
// pdb params: pStrings
void __stdcall NiAmbientLight_GetViewerStrings(StrArr* pStrings)
{
    AppendEffectProperties(pStrings);
    char* pkString = NiGetViewerString_00a7d330(g_kLightTypeCheckRTTI);
    unsigned int uiIndex = pStrings->m_usSize;
    if (uiIndex >= pStrings->m_usMaxSize)
    {
        pStrings->SetSize(uiIndex + pStrings->m_usGrowBy);
    }
    pStrings->SetAt(uiIndex, pkString);
}

void __cdecl LoadBinary();

// @fnv 0x00a75c00
// src: XBOX_DEBUG_PDB 0x00a75c00
// pdb: NiAmbientLight::LoadBinary | NiAmbientLight.obj | debug, upstream name already matches, high
// pdb params: stream
void __cdecl NiAmbientLight_LoadBinary()
{
    LoadBinary();
}

void NiLight_RegisterStreamables();

// @fnv 0x00a75c10
// src: XBOX_DEBUG_PDB 0x00a75c10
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

class NiLight_View
{
  public:
    NiLight_View() throw();
    virtual ~NiLight_View() throw();
    char unk004[0x99];
    bool m_b9d;
    char unk09e[0x52];
};

// pdb: class NiAmbientLight, size 0x120 (here 0xf0), bases: NiLight, 0 members
class NiAmbientLight : public NiLight_View // src: EXE 0x010a12cc (vtable; old: CloneA9B3)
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

    void CopyMembers(NiAmbientLight* dest, CloningProcessA9B3& cloning);
    NiAmbientLight* NiAmbientLight_CreateClone(CloningProcessA9B3& kCloning);
};

// Allocates a new CloneA9B3, calls CopyMembers with the instance and cloning argument, then returns it.
// @fnv 0x00a9b3d0
// src: XBOX_RETAIL_PDB 0x00a9b3d0
// pdb: NiAmbientLight::CreateClone | NiAmbientLight.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: pkObject
NiAmbientLight* NiAmbientLight::NiAmbientLight_CreateClone(CloningProcessA9B3& kCloning)
{
    NiAmbientLight* p = new NiAmbientLight;
    CopyMembers(p, kCloning);
    return p;
}
