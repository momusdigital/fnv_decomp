// gamebryo2.2/corelibs/niparticle/nipsysmodifierfloatctlr.cpp: NiPSysModifierFloatCtlr (7 functions)

#include "../../../../include/NiObject.h"
#include "../../../../include/NiPSysModifierCtlr.h"
#include "../../../../include/NiPSysModifierFloatCtlr.h"
#include "../../../../include/NiStream.h"
#include "nipsysmodifierfloatctlr_decls.h"
#include "../../../../include/StrArr.h"
// @fnv 0x00c32e10
// src: XBOX_RETAIL_PDB 0x00c32e10
// pdb: NiPSysModifierFloatCtlr::LinkObject | NiPSysModifierFloatCtlr.obj | retail, upstream name already matches, high
// pdb params: kStream
// pdb locals: pkFloatData
void NiPSysModifierFloatCtlr::LinkObject(NiStream& kStream)
{
    NiPSysModifierCtlr::LinkObject(kStream);
    if (kStream.m_uiNifFileVersion < 0x0a010068)
    {
        NiFloatData* pFloatData = (NiFloatData*)kStream.GetLoadedObject();
        NiObject* pNewInterpolator = new LocalNiFloatInterpolator(pFloatData);
        NiObject* pOldInterpolator = m_spInterpolator.m_pObject;
        if (pOldInterpolator != pNewInterpolator)
        {
            if (pOldInterpolator && !InterlockedDecrement((volatile long*)&pOldInterpolator->m_uiRefCount))
                pOldInterpolator->DeleteThis();
            m_spInterpolator.m_pObject = (NiInterpolator*)pNewInterpolator;
            if (pNewInterpolator)
                InterlockedIncrement((volatile long*)&pNewInterpolator->m_uiRefCount);
        }
    }
}

extern const char* const NiPSysInitialRotSpeedVarCtlr_ms_RTTI_arg1;

// @fnv 0x00c32e00
// src: COMMUNITY 0x00c32e00
const char* const* __cdecl NiPSysModifierFloatCtlr_GetRTTI()
{
    return &NiPSysInitialRotSpeedVarCtlr_ms_RTTI_arg1;
}

struct NiInterpController_View
{
    void __thiscall CallVirtualMethodAtOffsetA8(void* arg, void* dummy);
};

// @fnv 0x00a3a710
// src: XBOX_RETAIL_PDB 0x00a3a710
void __thiscall NiInterpController_View::CallVirtualMethodAtOffsetA8(void* pObject, void* pUnused)
{
    typedef void(__thiscall * fp)(void*);
    fp f = *(fp*)((char*)(*(void**)pObject) + 0xa8);
    f(pObject);
}

char* __cdecl NiGetViewerString_00a7d330(const char*);
void __stdcall AppendModifierInfo(StrArr*);
// Appends the string returned by NiGetViewerString_00a7d330(NiPSysInitialRotSpeedVarCtlr_ms_RTTI_arg1) to pkStrings, growing the array if its count reaches capacity.
// @fnv 0x00c32f60
// src: XBOX_RETAIL_PDB 0x00c32f60
// pdb: NiPSysModifierFloatCtlr::GetViewerStrings | NiPSysModifierFloatCtlr.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiPSysModifierFloatCtlr_GetViewerStrings(StrArr* pkStrings)
{
    AppendModifierInfo(pkStrings);
    char* pString = NiGetViewerString_00a7d330(NiPSysInitialRotSpeedVarCtlr_ms_RTTI_arg1);
    unsigned int n = pkStrings->m_usSize;
    if (n >= pkStrings->m_usMaxSize)
    {
        pkStrings->SetSize(pkStrings->m_usGrowBy + n);
    }
    pkStrings->SetAt(n, pString);
}

extern int g_pcC940ClassName_011f3738;
// @fnv 0x00c32e90
// src: XBOX_RETAIL_PDB 0x00c32e90
// pdb: NiPSysModifierFloatCtlr::SynchronizePoseInterpolator | NiPSysModifierFloatCtlr.obj | retail, object-file gap fill, high
// pdb params: pkInterp, usIndex
// pdb locals: pkFloatInterp, fValue
void __thiscall NiPSysModifierFloatCtlr::SynchronizePoseInterpolator(NiObject* pkInterp, unsigned short usIndex)
{
    NiObject* pkFloatInterp;
    float fValue;
    if (pkInterp == 0)
        pkFloatInterp = 0;
    else
        pkFloatInterp = pkInterp->DynamicCast(&g_pcC940ClassName_011f3738);
    GetValue(&fValue);
    ((LocalNiFloatInterpolator*)pkFloatInterp)->SetFloatValue(fValue);
}

extern const float NiInterpController_INVALID_TIME; // src: XBOX_RETAIL_PDB 0x01096324 (old: DAT_01096324/INVALID_TIME_A4F/g_fInvalidTimeBC3/kInvalidTime)

// @fnv 0x00c32ee0
// src: XBOX_RETAIL_PDB 0x00c32ee0
// pdb: NiPSysModifierFloatCtlr::Update | NiPSysModifierFloatCtlr.obj | retail, object-file gap fill, high
// pdb params: UpdateData
// pdb locals: fValue
void NiPSysModifierFloatCtlr::UpdateController(float& UpdateData)
{
    bool b = (m_uiObjectFlags & 0x20) != 0;
    if ((unsigned char)b & 1)
    {
        m_fScaledTime = NiInterpController_INVALID_TIME;
    }
    else if (AdvanceController(UpdateData))
    {
        if (!m_spInterpolator.m_pObject || !m_spInterpolator.m_pObject->AlwaysUpdate())
            return;
    }
    if (m_spInterpolator.m_pObject)
    {
        float fVal;
        if (m_spInterpolator.m_pObject->UpdateFloat(m_fScaledTime, m_pkTarget, fVal))
        {
            SetTargetVal61(fVal);
        }
    }
}

void __cdecl NiObject_RegisterStreamables();
// @fnv 0x00a44cd0
// src: XBOX_DEBUG_PDB 0x00a44cd0
// pdb: BSFrustumFOVController::RegisterStreamables | BSFrustumFOVController.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl BSFrustumFOVController_RegisterStreamables()
{
    NiObject_RegisterStreamables();
}
