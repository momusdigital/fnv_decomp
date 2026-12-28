#include "../../../../include/NiPSysModifierFloatCtlr.h"
#include "../../../../include/StrArr.h"

// src/gamebryo2.2/corelibs/niparticle/nipsysemitterplanaranglectlr.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysemitterplanaranglectlr.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern void* g_kNiPSysEmitterPlanarAngleCtlrRTTI;

// @fnv 0x00c2b550
// src: COMMUNITY 0x00c2b550
void* __cdecl NiPSysEmitterPlanarAngleCtlr_GetRTTI()
{
    return &g_kNiPSysEmitterPlanarAngleCtlrRTTI;
}

// pdb: class NiPSysEmitterPlanarAngleCtlr, size 0x40, bases: NiPSysModifierFloatCtlr, 0 members
struct NiPSysEmitterPlanarAngleCtlr : NiPSysModifierFloatCtlr
{
    void GetEmitterPlanarAngle(float& fValue);
    void SetEmitterPlanarAngle(float fValue);
    void* CreateTargetObj(void* arg);
};

// @fnv 0x00c2b560
// src: GUESS 0x00c2b560 (confidence: medium)
void NiPSysEmitterPlanarAngleCtlr::GetEmitterPlanarAngle(float& fValue)
{
    fValue = *(float*)((char*)m_pkModifier + 0x28);
}

void __stdcall NiPSysModifierFloatCtlr_GetViewerStrings(StrArr*);
char* __cdecl NiGetViewerString_00a7d330(const char*);
// Grows pkStrings if full, then appends the string returned by NiGetViewerString_00a7d330(g_kNiPSysEmitterPlanarAngleCtlrRTTI) at index m_usSize.
// @fnv 0x00c2b5d0
// src: XBOX_RETAIL_PDB 0x00c2b5d0
// pdb: NiPSysEmitterPlanarAngleCtlr::GetViewerStrings | NiPSysEmitterPlanarAngleCtlr.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiPSysEmitterPlanarAngleCtlr_GetViewerStrings(StrArr* pkStrings)
{
    NiPSysModifierFloatCtlr_GetViewerStrings(pkStrings);
    char* pcString = NiGetViewerString_00a7d330((const char*)g_kNiPSysEmitterPlanarAngleCtlrRTTI);
    unsigned int uiSize = pkStrings->m_usSize;
    if (uiSize >= pkStrings->m_usMaxSize)
        pkStrings->SetSize(uiSize + pkStrings->m_usGrowBy);
    pkStrings->SetAt(uiSize, pcString);
}

// @fnv 0x00c2b570
// src: GUESS 0x00c2b570 (confidence: high)
void __thiscall NiPSysEmitterPlanarAngleCtlr::SetEmitterPlanarAngle(float fValue)
{
    *(float*)((char*)m_pkModifier + 0x28) = fValue;
}

void* __cdecl Object_DispatchCommandFour(unsigned int);

inline void* operator new(unsigned int, void* object) throw()
{
    return object;
}

extern char NiPSysEmitterPlanarAngleCtlr_vtable;
// The shared float-controller header does not yet declare its member-copy entry point.
void __cdecl CopyMemberData_00c32de0();

// Allocates a planar-angle controller, initializes it, and copies its members.
// @fnv 0x00c2b580
// pdb: NiPSysEmitterPlanarAngleCtlr::CreateClone | NiPSysEmitterPlanarAngleCtlr.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiPSysEmitterPlanarAngleCtlr::IsEqual
// pdb params: kCloning
// pdb locals: pkObject
void* NiPSysEmitterPlanarAngleCtlr::CreateTargetObj(void* arg)
{
    NiPSysEmitterPlanarAngleCtlr* obj =
        (NiPSysEmitterPlanarAngleCtlr*)Object_DispatchCommandFour(sizeof(NiPSysEmitterPlanarAngleCtlr));
    if (obj)
    {
        ::new (obj) NiPSysModifierFloatCtlr;
        *(void**)obj = &NiPSysEmitterPlanarAngleCtlr_vtable;
    }
    else
    {
        obj = 0;
    }
    typedef void (__thiscall* CopyMembers)(NiPSysEmitterPlanarAngleCtlr*, void*, void*);
    ((CopyMembers)&CopyMemberData_00c32de0)(this, obj, arg);
    return obj;
}
