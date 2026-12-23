// gamebryo2.2/corelibs/nianimation/niinterpcontroller.cpp: NiInterpController and controller helpers (5 functions)

#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiInterpController.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/NiTimeController.h"
#include "niinterpcontroller_decls.h"
#include "../../../../include/StrArr.h"

inline unsigned int NiBinaryStream::Read(void* buffer, unsigned int bytes)
{
    unsigned int size = 1;
    unsigned int count = m_pfnRead(this, buffer, bytes, &size, 1);
    m_uiAbsoluteCurrentPos += count;
    return count;
}

// @fnv 0x00a2f910
// pdb: NiInterpController::LoadBinary | NiInterpController.obj | retail, upstream name already matches, high
// pdb params: kStream
// pdb locals: bManagerControlled
void NiInterpController::LoadBinary(NiStream& kStream)
{
    NiTimeController::LoadBinary(kStream);
    if (kStream.m_uiNifFileVersion >= 0x0a010068 && kStream.m_uiNifFileVersion < 0x0a01006d)
    {
        bool value;
        kStream.m_pkIstr->Read(&value, 1);
        if (value)
            m_uiObjectFlags |= 0x20;
        else
            m_uiObjectFlags &= ~0x20;
    }
}
// @fnv 0x00c9a6b0
// pdb: NiInterpController::LinkObject | NiInterpController.obj | debug, upstream name already matches, high
// pdb params: kStream
void NiInterpController::LinkObject(NiStream& kStream)
{
    NiTimeController::LinkObject(kStream);
}
// @fnv 0x00c9a6c0
void NiInterpControllerTriple::ResetTriple()
{
    f0 = -1.0f;
    float v = 0.0f / g_d100;
    f1 = v;
    f2 = v;
}

class NiInterpControllerFlagCheck : public NiInterpController
{
  public:
    void NiInterpController_ResetTimeExtrema();
};

// @fnv 0x00a2f8f0
// src: XBOX_RETAIL_PDB 0x82b8fad8
void NiInterpControllerFlagCheck::NiInterpController_ResetTimeExtrema()
{
    unsigned char value = (unsigned char)m_uiObjectFlags;
    for (int i = 0; i < 5; ++i)
        value = (unsigned char)(value >> 1);
    if (!(value & 1))
    {
        m_fLoKeyTime = 0.0f;
        m_fHiKeyTime = 0.0f;
    }
}

// The shared controller headers do not declare these viewer-string helpers.
// Inherit their storage from the shared controller instead of duplicating it.
struct NiTimeControllerViewerStrings : NiTimeController
{
    void WriteControllerStrings(StrArr*);
};
extern const char* NiMultiTargetTransformController_ms_RTTI_arg1;
extern char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char*);
extern "C" char* __cdecl NiGetViewerString(const char*, int);
struct NiInterpControllerViewerStrings : NiTimeControllerViewerStrings
{
    void NiInterpController_GetViewerStrings(StrArr*);
};
// Calls the base writer, then appends a string and an "IsManagerControlled" entry derived from bit 5 of flags to the stream.
// @fnv 0x00a2f980
// src: XBOX_RETAIL_PDB 0x82b8fb90
// pdb: NiInterpController::GetViewerStrings | NiInterpController.obj | retail, string-set bridge, high
// pdb params: pkStrings
void NiInterpControllerViewerStrings::NiInterpController_GetViewerStrings(StrArr* pkStrings)
{
    WriteControllerStrings(pkStrings);
    char* value = NiViewerStrings_NiGetViewerString_Title(NiMultiTargetTransformController_ms_RTTI_arg1);
    unsigned int index = pkStrings->m_usSize;
    if (index >= pkStrings->m_usMaxSize)
    {
        pkStrings->SetSize(pkStrings->m_usGrowBy + index);
    }
    pkStrings->SetAt(index, &value);
    *(unsigned char*)&value = (m_uiObjectFlags >> 5) & 1;
    value = NiGetViewerString("IsManagerControlled", *(int*)&value);
    index = pkStrings->m_usSize;
    if (index >= pkStrings->m_usMaxSize)
    {
        pkStrings->SetSize(pkStrings->m_usGrowBy + index);
    }
    pkStrings->SetAt(index, &value);
}
