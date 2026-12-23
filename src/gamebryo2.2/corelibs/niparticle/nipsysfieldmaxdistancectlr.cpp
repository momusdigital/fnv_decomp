// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysfieldmaxdistancectlr.cpp

#include "../../../../include/NiPSysModifierFloatCtlr.h"
#include "../../../../include/StrArr.h"

extern const void* NiPSysFieldMaxDistanceCtlr_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091e08 (old: g_01202710)

// @fnv 0x00c2b040
// src: COMMUNITY 0x00c2b040
const void* __cdecl NiPSysFieldMaxDistanceCtlr_GetRTTI()
{
    return &NiPSysFieldMaxDistanceCtlr_ms_RTTI;
}

// pdb: class NiPSysFieldMaxDistanceCtlr, size 0x40, bases: NiPSysModifierFloatCtlr, 0 members
struct NiPSysFieldMaxDistanceCtlr : NiPSysModifierFloatCtlr
{
    void SetTargetFloatValue(float fValue);
    void* CreateClone(unsigned int a1);
};

// @fnv 0x00c2b050
// src: XBOX_PDB 0x00c2b050
// pdb: NiPSysFieldMaxDistanceCtlr::SetTargetFloatValue | NiPSysFieldMaxDistanceCtlr.obj | debug, upstream name already matches, high
// pdb params: fValue
void NiPSysFieldMaxDistanceCtlr::SetTargetFloatValue(float fValue)
{
    float* p = reinterpret_cast<float*>(m_pkModifier);
    p[0xA] = fValue;
    p[0xB] = fValue * fValue;
}

void __stdcall NiPSysModifierFloatCtlr_GetViewerStrings(StrArr*);
char* __cdecl NiGetViewerString_2(const char*);
// @fnv 0x00c2b0c0
// src: XBOX_PDB 0x00c2b0c0
// pdb: NiPSysFieldMaxDistanceCtlr::GetViewerStrings | NiPSysFieldMaxDistanceCtlr.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiPSysFieldMaxDistanceCtlr_GetViewerStrings(StrArr* pkStrings)
{
    NiPSysModifierFloatCtlr_GetViewerStrings(pkStrings);
    char* psz = NiGetViewerString_2((const char*)NiPSysFieldMaxDistanceCtlr_ms_RTTI);
    unsigned int uSize = pkStrings->m_usSize;
    if (uSize >= pkStrings->m_usMaxSize)
        pkStrings->SetSize(uSize + pkStrings->m_usGrowBy);
    pkStrings->SetAt(uSize, psz);
}

extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int);
extern char NiPSysFieldMaxDistanceCtlr_vftable[]; // src: EXE 0x010bf354 (old: DAT_010bf354)

inline void* operator new(unsigned int, void* location)
{
    return location;
}

// The shared base has no declaration for its copy helper at 0x00c32de0.
void __cdecl FUN_00c32de0();

// Allocates a 0x40-byte object, runs its base constructor and sets its vtable, then passes it with a1 to FUN_00c32de0 and returns it.
// @fnv 0x00c2b070
// src: XBOX_RETAIL_PDB 0x82888c20 (was XBOX_PDB)
// pdb: NiPSysFieldMaxDistanceCtlr::CreateClone | NiPSysFieldMaxDistanceCtlr.obj | retail, object-file run extension, low
// pdb params: kCloning
// pdb locals: pkObject
void* NiPSysFieldMaxDistanceCtlr::CreateClone(unsigned int a1)
{
    NiPSysFieldMaxDistanceCtlr* p = (NiPSysFieldMaxDistanceCtlr*)Object_DispatchCommandFour(0x40);
    if (p != 0)
    {
        ::new (p) NiPSysModifierFloatCtlr;
        *reinterpret_cast<void**>(p) = (void*)&NiPSysFieldMaxDistanceCtlr_vftable;
    }
    else
    {
        p = 0;
    }
    typedef void (__thiscall* CopyMemberData)(NiPSysFieldMaxDistanceCtlr*, NiPSysFieldMaxDistanceCtlr*, unsigned int);
    reinterpret_cast<CopyMemberData>(&FUN_00c32de0)(this, p, a1);
    return p;
}
