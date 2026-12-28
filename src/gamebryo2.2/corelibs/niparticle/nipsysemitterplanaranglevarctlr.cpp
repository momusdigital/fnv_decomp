// src/gamebryo2.2/corelibs/niparticle/nipsysemitterplanaranglevarctlr.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysemitterplanaranglevarctlr.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiPSysModifierFloatCtlr.h"
#include "../../../../include/StrArr.h"
#include "../../../../include/NiPSysEmitter.h"

extern "C" void* g_kNiPSysEmitterPlanarAngleVarCtlrRTTI;

// @fnv 0x00c2b460
// src: COMMUNITY 0x00c2b460
void* __cdecl NiPSysEmitterPlanarAngleVarCtlr_GetRTTI()
{
    return &g_kNiPSysEmitterPlanarAngleVarCtlrRTTI;
}

// pdb: class NiPSysEmitterPlanarAngleVarCtlr, size 0x40, bases: NiPSysModifierFloatCtlr, 0 members
struct NiPSysEmitterPlanarAngleVarCtlr : NiPSysModifierFloatCtlr
{
    virtual ~NiPSysEmitterPlanarAngleVarCtlr() throw();
    void __thiscall SetPlanarAngleVariation(float fValue);
    void GetPlanarAngleVariation(float& rfValue);
    void CopyMemberData_00c32de0(NiPSysEmitterPlanarAngleVarCtlr*, void*);
    NiPSysEmitterPlanarAngleVarCtlr* CreateClone(void* volatile argument);
};

// @fnv 0x00c2b470
// src: GUESS 0x00c2b470 (confidence: high)
void __thiscall NiPSysEmitterPlanarAngleVarCtlr::SetPlanarAngleVariation(float fValue)
{
    static_cast<NiPSysEmitter*>(m_pkModifier)->m_fPlanarAngleVar = fValue;
}

// @fnv 0x00c2a8b0
// src: GUESS 0x00c2a8b0 (confidence: high)
void NiPSysEmitterPlanarAngleVarCtlr::GetPlanarAngleVariation(float& rfValue)
{
    rfValue = static_cast<NiPSysEmitter*>(m_pkModifier)->m_fPlanarAngleVar;
}

void __stdcall NiPSysModifierFloatCtlr_GetViewerStrings(StrArr*);
char* __cdecl NiGetViewerString_00a7d330(void*);
// Appends the string returned by NiGetViewerString_00a7d330(g_kNiPSysEmitterPlanarAngleVarCtlrRTTI) to the end of pkStrings, growing the array if it is full.
// @fnv 0x00c2b4d0
// src: XBOX_RETAIL_PDB 0x00c2b4d0
// pdb: NiPSysEmitterPlanarAngleVarCtlr::GetViewerStrings | NiPSysEmitterPlanarAngleVarCtlr.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiPSysEmitterPlanarAngleVarCtlr_GetViewerStrings(StrArr* pkStrings)
{
    NiPSysModifierFloatCtlr_GetViewerStrings(pkStrings);
    char* pcString = NiGetViewerString_00a7d330(g_kNiPSysEmitterPlanarAngleVarCtlrRTTI);
    unsigned int uiIndex = pkStrings->m_usSize;
    if (uiIndex >= pkStrings->m_usMaxSize)
        pkStrings->SetSize(uiIndex + pkStrings->m_usGrowBy);
    pkStrings->SetAt(uiIndex, pcString);
}

#include "../../../../include/NiMemObject.h"
inline void* __cdecl operator new(unsigned int, void* memory)
{
    return memory;
}
// Allocates and constructs a controller, copies its data, and returns the clone or null.
// @fnv 0x00c2b480
// src: XBOX_RETAIL_PDB 0x00c2b480
// pdb: NiPSysEmitterPlanarAngleVarCtlr::IsEqual | NiPSysEmitterPlanarAngleVarCtlr.obj | debug, object-file run extension, low
// pdb params: pkObject
NiPSysEmitterPlanarAngleVarCtlr* NiPSysEmitterPlanarAngleVarCtlr::CreateClone(void* volatile argument)
{
    NiPSysEmitterPlanarAngleVarCtlr* clone = (NiPSysEmitterPlanarAngleVarCtlr*)NiMemObject::operator new(0x40);
    if (clone)
    {
        ::new ((void*)clone) NiPSysEmitterPlanarAngleVarCtlr;
        CopyMemberData_00c32de0(clone, argument);
    }
    else
    {
        void* processCopy = argument;
        clone = 0;
        CopyMemberData_00c32de0(clone, processCopy);
    }
    return clone;
}
