
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysemitterinitialradiusctlr.cpp

#include "../../../../include/NiPSysModifierFloatCtlr.h"
#include "../../../../include/StrArr.h"

extern "C" void* NiPSysEmitterInitialRadiusCtlr_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091e40 (old: g_01202748)

// @fnv 0x00c2b750
// src: COMMUNITY 0x00c2b750
void* __cdecl NiPSysEmitterInitialRadiusCtlr_GetRTTI()
{
    return &NiPSysEmitterInitialRadiusCtlr_ms_RTTI;
}

// pdb: class NiPSysEmitterInitialRadiusCtlr, size 0x40, bases: NiPSysModifierFloatCtlr, 0 members
struct NiPSysEmitterInitialRadiusCtlr : NiPSysModifierFloatCtlr
{
    NiPSysEmitterInitialRadiusCtlr() throw()
    {}
    virtual ~NiPSysEmitterInitialRadiusCtlr();

    void GetTargetFloatValue_00c2b760(float& fOut) const;
    void SetTargetFloatValue_00c2b770(float value);
    NiPSysEmitterInitialRadiusCtlr* CreateClone(void* pvProcess);
};

// @fnv 0x00c2b760
// src: XBOX_PDB 0x00c2b760
void NiPSysEmitterInitialRadiusCtlr::GetTargetFloatValue_00c2b760(float& fOut) const
{
    fOut = *(float*)((const char*)m_pkModifier + 0x40);
}

// @fnv 0x00c2b770
// src: XBOX_PDB 0x00c2b770
void __thiscall NiPSysEmitterInitialRadiusCtlr::SetTargetFloatValue_00c2b770(float value)
{
    float* p = reinterpret_cast<float*>(m_pkModifier);
    p[0x10] = value;
}

void __stdcall NiPSysModifierFloatCtlr_GetViewerStrings(StrArr*);
char* __cdecl NiGetViewerString_2(const char*);
// Appends the string returned by NiGetViewerString_2(NiPSysEmitterInitialRadiusCtlr_ms_RTTI) to pkStrings, growing it via SetSize when full and storing it with SetAt.
// @fnv 0x00c2b820
// src: XBOX_PDB 0x00c2b820
// pdb: NiPSysEmitterInitialRadiusCtlr::GetViewerStrings | NiPSysEmitterInitialRadiusCtlr.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiPSysEmitterInitialRadiusCtlr_GetViewerStrings(StrArr* pkStrings)
{
    NiPSysModifierFloatCtlr_GetViewerStrings(pkStrings);
    char* psz = NiGetViewerString_2((const char*)NiPSysEmitterInitialRadiusCtlr_ms_RTTI);
    unsigned int uiIdx = pkStrings->m_usSize;
    if (uiIdx >= pkStrings->m_usMaxSize)
        pkStrings->SetSize(uiIdx + pkStrings->m_usGrowBy);
    pkStrings->SetAt(uiIdx, psz);
}

// The shared base does not declare its copy helper at 0x00c32de0.
void __cdecl FUN_00c32de0();

// @fnv 0x00c2b780
// src: XBOX_RETAIL_PDB 0x82889768 (was XBOX_PDB)
NiPSysEmitterInitialRadiusCtlr* NiPSysEmitterInitialRadiusCtlr::CreateClone(void* pvProcess)
{
    NiPSysEmitterInitialRadiusCtlr* pkClone = new NiPSysEmitterInitialRadiusCtlr;
    typedef void (__thiscall* CopyModifierData)(NiPSysModifierFloatCtlr*, NiPSysModifierFloatCtlr*, void*);
    reinterpret_cast<CopyModifierData>(&FUN_00c32de0)(this, pkClone, pvProcess);
    return pkClone;
}
