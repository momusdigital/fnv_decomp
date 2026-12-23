#include "../../../../include/BSFadeNode.h"
#include "../../../../include/NiFloatInterpController.h"
#include "../../../../include/NiFloatInterpolator.h"
#include "../../../../include/NiInterpolator.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiSingleInterpController.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/StrArr.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nianimation/nifloatinterpcontroller.cpp

extern "C" void __stdcall NiSingleInterpController_GetViewerStrings(StrArr*);
extern "C" char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char*);
extern "C" const char* const g_011f3ec8_arg1;
extern const NiRTTI NiFloatInterpolator_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104cf4 (old: g_011f3738)

// These entry points supply the float constructor and pose setter that are
// not yet declared by the shared NiFloatInterpolator header.
extern "C" void NiFloatInterpolator_Constructor();
extern "C" void NiFloatInterpolator_SetPoseValue();

// @fnv 0x00a576c0
// src: XBOX_PDB 0x00a576c0
// pdb: NiFloatInterpController::GetViewerStrings | NiFloatInterpController.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiFloatInterpController_GetViewerStrings(StrArr* pkStrings)
{
    NiSingleInterpController_GetViewerStrings(pkStrings);
    char* pStr = NiViewerStrings_NiGetViewerString_Title(g_011f3ec8_arg1);
    unsigned int idx = pkStrings->m_usSize;
    unsigned int cnt = pkStrings->m_usMaxSize;
    if (idx >= cnt)
    {
        unsigned int extra = pkStrings->m_usGrowBy;
        pkStrings->SetSize(idx + extra);
    }
    pkStrings->SetAt(idx, pStr);
}

// Reads the controller's float value and constructs a pose interpolator.
// @fnv 0x00a575e0
NiFloatInterpolator* NiFloatInterpController::CreateFadeNodeFromValue(unsigned short usIndex)
{
    float fValue;
    UpdateFloatValue(&fValue);
    NiFloatInterpolator* pkInterp = static_cast<NiFloatInterpolator*>(BSFadeNode::operator new(sizeof(NiFloatInterpolator)));
    if (pkInterp)
        return reinterpret_cast<NiFloatInterpolator* (__thiscall*)(NiFloatInterpolator*, float)>(&NiFloatInterpolator_Constructor)(pkInterp, fValue);
    return 0;
}

// Casts the interpolator, reads the controller value and sets the float pose.
// @fnv 0x00a57670
// pdb: NiFloatInterpController::SynchronizePoseInterpolator | NiFloatInterpController.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiFloatInterpController::IsEqual
// pdb params: pkInterp, usIndex
// pdb locals: pkFloatInterp, fValue
void NiFloatInterpController::SetInterpolatorValue(NiInterpolator* pkInterp, unsigned short usIndex)
{
    NiFloatInterpolator* pkFloatInterp;
    float fValue;
    if (!pkInterp)
        pkFloatInterp = 0;
    else
        pkFloatInterp = static_cast<NiFloatInterpolator*>(pkInterp->DynamicCast(&NiFloatInterpolator_ms_RTTI));
    UpdateFloatValue(&fValue);
    reinterpret_cast<void (__thiscall*)(NiFloatInterpolator*, float)>(&NiFloatInterpolator_SetPoseValue)(pkFloatInterp, fValue);
}

// @fnv 0x00a57630
// pdb: NiFloatInterpController::LinkObject | NiFloatInterpController.obj | debug, upstream name already matches, high
// pdb params: kStream
void NiFloatInterpController::LinkObject(NiStream& kStream)
{
    NiSingleInterpController::LinkObject(kStream);
}

// @fnv 0x00a57c70
// pdb: NiFloatInterpController::LoadBinary | NiFloatInterpController.obj | debug, upstream name already matches, high
// pdb params: kStream
void NiFloatInterpController::LoadBinary(NiStream& kStream)
{
    NiSingleInterpController::LoadBinary(kStream);
}
