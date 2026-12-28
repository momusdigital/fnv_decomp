#include "../../../../include/NiMemObject.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiBoolInterpController.h"
#include "../../../../include/NiInterpolator.h"
#include "../../../../include/NiSingleInterpController.h"
#include "../../../../include/NiBoolInterpolator.h"
#include "../../../../include/StrArr.h"

// src/gamebryo2.2/corelibs/nianimation/niboolinterpcontroller.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nianimation/niboolinterpcontroller.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

NiBlendInterpolator* __fastcall ConstructBlendInterpolator(NiBlendInterpolator*, int, int, float, int);
// @fnv 0x00a57750
// src: XBOX_DEBUG_PDB 0x00a57750
// pdb: NiBoolInterpController::CreateBlendInterpolator | NiBoolInterpController.obj | debug, upstream name already matches, high
// pdb params: usIndex, bManagerControlled, bAccumulateAnimations, fWeightThreshold, ucArraySize
NiBlendInterpolator* __stdcall NiBoolInterpController_CreateBlendInterpolator(int usIndex, int bManagerControlled, int bAccumulateAnimations, float fWeightThreshold, int ucArraySize)
{
    void* pMemory = NiMemObject::operator new(0x34);
    if (pMemory)
        return ConstructBlendInterpolator((NiBlendInterpolator*)pMemory, bManagerControlled, bManagerControlled, fWeightThreshold, ucArraySize);
    return 0;
}

extern char const* const g_kNiBoolInterpControllerRTTI_arg1;
void __stdcall NiSingleInterpController_GetViewerStrings(StrArr*);
char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char*);
// Appends the string returned by NiGetViewerString(g_kNiBoolInterpControllerRTTI_arg1) to the StrArr at index e, growing it by the value at offset 14 plus e when e >= c.
// @fnv 0x00a57800
// src: XBOX_RETAIL_PDB 0x00a57800
// pdb: NiBoolInterpController::GetViewerStrings | NiBoolInterpController.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiBoolInterpController_GetViewerStrings(StrArr* pkStrings)
{
    NiSingleInterpController_GetViewerStrings(pkStrings);
    char* pString = NiViewerStrings_NiGetViewerString_Title(g_kNiBoolInterpControllerRTTI_arg1);
    unsigned int e = pkStrings->m_usSize;
    unsigned int c = pkStrings->m_usMaxSize;
    if (e >= c)
        pkStrings->SetSize(pkStrings->m_usGrowBy + e);
    pkStrings->SetAt(e, pString);
}

extern unsigned int g_kBoolInterpolatorRTTI;
// Casts pkInterp to a NiBoolInterpolator, reads the pose value and passes it to the interpolator's setter.
// @fnv 0x00a577c0
// pdb: NiBoolInterpController::SynchronizePoseInterpolator | NiBoolInterpController.obj | retail, object-file run extension, low
// pdb params: pkInterp, usIndex
// pdb locals: bValue, pkBoolInterp
void NiBoolInterpController::SetBoolInterpolatorValue(NiInterpolator* pkInterp, unsigned short usIndex)
{
    bool bPoseValue;
    NiBoolInterpolator* pkBoolInterp;
    if (pkInterp == 0)
        pkBoolInterp = 0;
    else
        pkBoolInterp = (NiBoolInterpolator*)pkInterp->DynamicCast((const NiRTTI*)&g_kBoolInterpolatorRTTI);
    GetPoseValue(bPoseValue);
    pkBoolInterp->SetPoseValue(bPoseValue);
}

// @fnv 0x00a57710
// src: XBOX_RETAIL_PDB 0x00a57710
// pdb: NiFloatInterpController::`scalar deleting destructor' | NiFloatInterpController.obj | debug, object-file run extension, low
NiInterpolator* NiBoolInterpController::GetInterpolatorAtIndex(unsigned short usIndex)
{
    bool bPoseValue;
    GetPoseValue(bPoseValue);
    return new NiBoolInterpolator(bPoseValue);
}

// @fnv 0x00a57c10
// src: XBOX_DEBUG_PDB 0x00a57c10
// pdb: NiBoolInterpController::IsEqual | NiBoolInterpController.obj | debug, upstream name already matches, high
// pdb params: pkObject
bool NiBoolInterpController::IsEqual(NiObject* pkObject) const
{
    return NiSingleInterpController::IsEqual(pkObject);
}
