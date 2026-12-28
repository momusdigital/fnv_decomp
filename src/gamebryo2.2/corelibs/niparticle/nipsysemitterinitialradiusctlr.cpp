
// src/gamebryo2.2/corelibs/niparticle/nipsysemitterinitialradiusctlr.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysemitterinitialradiusctlr.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiPSysModifierFloatCtlr.h"
#include "../../../../include/StrArr.h"

extern "C" void* g_kNiPSysEmitterInitialRadiusCtlrRTTI;

// @fnv 0x00c2b750
// src: COMMUNITY 0x00c2b750
void* __cdecl NiPSysEmitterInitialRadiusCtlr_GetRTTI()
{
    return &g_kNiPSysEmitterInitialRadiusCtlrRTTI;
}

// pdb: class NiPSysEmitterInitialRadiusCtlr, size 0x40, bases: NiPSysModifierFloatCtlr, 0 members
struct NiPSysEmitterInitialRadiusCtlr : NiPSysModifierFloatCtlr
{
    NiPSysEmitterInitialRadiusCtlr() throw()
    {}
    virtual ~NiPSysEmitterInitialRadiusCtlr();

    void GetEmitterInitialRadius(float& fOut) const;
    void SetEmitterInitialRadius(float value);
    NiPSysEmitterInitialRadiusCtlr* CreateClone(void* pvProcess);
};

// @fnv 0x00c2b760
// src: GUESS 0x00c2b760 (confidence: high)
void NiPSysEmitterInitialRadiusCtlr::GetEmitterInitialRadius(float& fOut) const
{
    fOut = *(float*)((const char*)m_pkModifier + 0x40);
}

// @fnv 0x00c2b770
// src: GUESS 0x00c2b770 (confidence: high)
void __thiscall NiPSysEmitterInitialRadiusCtlr::SetEmitterInitialRadius(float value)
{
    float* p = reinterpret_cast<float*>(m_pkModifier);
    p[0x10] = value;
}

void __stdcall NiPSysModifierFloatCtlr_GetViewerStrings(StrArr*);
char* __cdecl NiGetViewerString_00a7d330(const char*);
// Appends the string returned by NiGetViewerString_00a7d330(g_kNiPSysEmitterInitialRadiusCtlrRTTI) to pkStrings, growing it via SetSize when full and storing it with SetAt.
// @fnv 0x00c2b820
// src: XBOX_RETAIL_PDB 0x00c2b820
// pdb: NiPSysEmitterInitialRadiusCtlr::GetViewerStrings | NiPSysEmitterInitialRadiusCtlr.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiPSysEmitterInitialRadiusCtlr_GetViewerStrings(StrArr* pkStrings)
{
    NiPSysModifierFloatCtlr_GetViewerStrings(pkStrings);
    char* psz = NiGetViewerString_00a7d330((const char*)g_kNiPSysEmitterInitialRadiusCtlrRTTI);
    unsigned int uiIdx = pkStrings->m_usSize;
    if (uiIdx >= pkStrings->m_usMaxSize)
        pkStrings->SetSize(uiIdx + pkStrings->m_usGrowBy);
    pkStrings->SetAt(uiIdx, psz);
}

// The shared base does not declare its copy helper at 0x00c32de0.
void __cdecl CopyMemberData_00c32de0();

// @fnv 0x00c2b780
// src: XBOX_RETAIL_PDB 0x00c2b780
NiPSysEmitterInitialRadiusCtlr* NiPSysEmitterInitialRadiusCtlr::CreateClone(void* pvProcess)
{
    NiPSysEmitterInitialRadiusCtlr* pkClone = new NiPSysEmitterInitialRadiusCtlr;
    typedef void (__thiscall* CopyModifierData)(NiPSysModifierFloatCtlr*, NiPSysModifierFloatCtlr*, void*);
    reinterpret_cast<CopyModifierData>(&CopyMemberData_00c32de0)(this, pkClone, pvProcess);
    return pkClone;
}
