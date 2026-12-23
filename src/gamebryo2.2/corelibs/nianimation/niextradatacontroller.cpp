// gamebryo2.2/corelibs/nianimation/niextradatacontroller.cpp: NiPSysModifierCtlr and NiExtraDataController (8 functions)

#include "../../../../include/NiExtraDataController.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiObjectNET.h"
#include "../../../../include/NiPSysModifierCtlr.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/StrArr.h"

inline unsigned int NiStream::version()
{
    return *reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(this) + 0xd8);
}

// The shared controller lacks this out-of-line helper. ECX holds self.
void __fastcall RefreshExtraData(NiExtraDataController* self);

// @fnv 0x00a571a0
// pdb: NiPSysModifierCtlr::LoadBinary | NiPSysModifierCtlr.obj | retail, upstream name already matches, high
// pdb params: kStream
void NiPSysModifierCtlr::LoadBinary(NiStream& kStream)
{
    NiSingleInterpController::LoadBinary(kStream);
    if (kStream.version() < 0x14010001)
        kStream.ReadFixedString(m_kModifierName);
    else
        kStream.ReadStringTableEntry(m_kModifierName);
}

// @fnv 0x00a57400
// src: XBOX_RETAIL_PDB 0x82bc33b0 (was XBOX_PDB)
// pdb: NiExtraDataController::PostLinkObject | NiExtraDataController.obj | retail, object-file gap fill, high
// pdb params: kStream
void NiExtraDataController::NiExtraDataController_PostLinkObject(NiStream& kStream)
{
    NiObject::LinkObject(kStream);
    if (m_pkTarget)
        RefreshExtraData(this);
}

// Registers the base streamables and then the extra-data name.
// @fnv 0x00a57100
// pdb: NiInterpolator::`scalar deleting destructor' | NiInterpolator.obj | debug, object-file run extension, low
bool __fastcall RegisterExtraDataStreamables(NiExtraDataController* self, int, NiStream& kStream)
{
    if (!self->NiSingleInterpController::RegisterStreamables(kStream))
        return false;
    kStream.RegisterFixedString(self->m_kExtraDataName);
    return true;
}

__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
// Releases the extra data and resolves it again after changing the target.
// @fnv 0x00a57330
// src: XBOX_RETAIL_PDB 0x82bc3258
// pdb: NiExtraDataController::SetTarget | NiExtraDataController.obj | retail, object-file gap fill, high
// pdb params: pkTarget
void __fastcall NiExtraDataController_SetTarget(NiExtraDataController* self, int, NiObjectNET* pkTarget)
{
    NiExtraData* p = self->m_spExtraData.m_pObject;
    if (p)
    {
        if (InterlockedDecrement((volatile long*)&p->m_uiRefCount) == 0)
            p->DeleteThis();
        self->m_spExtraData.m_pObject = 0;
    }
    self->NiTimeController::SetTarget(pkTarget);
    if (self->m_pkTarget)
        RefreshExtraData(self);
}

extern char const* const NiFloatExtraDataController_ms_RTTI_arg1;

void __stdcall NiSingleInterpController_GetViewerStrings(StrArr* array);
void* __cdecl NiGetViewerString_2(void* value);
char* __cdecl NiGetViewerString_11(char const* pcPrefix, char const* pcValue);

// @fnv 0x00a57420
// pdb: NiExtraDataController::GetViewerStrings | NiExtraDataController.obj | retail, string-set bridge, high
// pdb params: pkStrings
void __fastcall GetExtraDataViewerStrings(NiExtraDataController* self, int, StrArr* strings)
{
    StrArr* array = strings;

    NiSingleInterpController_GetViewerStrings(array);

    char* value = static_cast<char*>(NiGetViewerString_2(const_cast<char*>(NiFloatExtraDataController_ms_RTTI_arg1)));

    unsigned int index = array->m_usSize;
    if (index >= array->m_usMaxSize)
        array->SetSize(index + array->m_usGrowBy);
    array->SetAt(index, value);

    char const* pcExtraDataName = self->m_kExtraDataName.m_kHandle;
    value = NiGetViewerString_11("Extra Data Name", pcExtraDataName);

    index = array->m_usSize;
    if (index >= array->m_usMaxSize)
        array->SetSize(index + array->m_usGrowBy);
    array->SetAt(index, value);
}

struct FUN_00a57150_obj53
{
    void FUN_00a53c30(void* first, void** ppArg);
};

struct NiPointer_View58 // src: XBOX_DEBUG_PDB 0x824b9cc0 (confidence: medium) (old: FUN_00a57150_obj66)
{
    void FUN_0066b0d0(void* arg);
};

// @fnv 0x00a57150
void __fastcall ProcessExtraDataClone(NiExtraDataController* self, int, void* arg)
{
    void* src = arg;
    self->NiSingleInterpController::ProcessClone(*(CloningProcess*)src);
    FUN_00a57150_obj53* o = (FUN_00a57150_obj53*)*(void**)src;
    o->FUN_00a53c30(self, &arg);
    if (self->m_pkTarget != 0)
    {
        if (((NiExtraDataController*)arg)->m_pkTarget != 0)
        {
            NiExtraDataController* other = (NiExtraDataController*)arg;
            FUN_00a57150_obj53* o2 = (FUN_00a57150_obj53*)*(void**)src;
            o2->FUN_00a53c30(self->m_spExtraData.m_pObject, &arg);
            NiPointer_View58* p = (NiPointer_View58*)&other->m_spExtraData;
            p->FUN_0066b0d0(arg);
        }
    }
}

template <class T> inline NiPointer<T>::operator T*() const
{
    return m_pObject;
}

template <class T> inline T* NiPointer<T>::operator->() const
{
    return m_pObject;
}

// The original entry point returns a byte rather than the shared bool signature.
// @fnv 0x00a571e0
// src: XBOX_RETAIL_PDB 0x82bc3078
// pdb: NiExtraDataController::IsEqual | NiExtraDataController.obj | debug, call graph (shared callers), medium
// pdb params: pkObject
// pdb locals: pkControl
unsigned char __fastcall NiExtraDataController_IsEqual(NiExtraDataController* self, int,
                                               NiExtraDataController* other)
{
    if (!((const NiSingleInterpController*)self)->NiSingleInterpController::IsEqual(other))
        return false;
    if ((self->m_spExtraData && !other->m_spExtraData) ||
        (!self->m_spExtraData && other->m_spExtraData))
        return false;
    if (self->m_spExtraData && other->m_spExtraData &&
        !((const NiObject*)self->m_spExtraData.operator->())->IsEqual(other->m_spExtraData))
        return false;
    return other->m_kExtraDataName.m_kHandle == self->m_kExtraDataName.m_kHandle;
}

struct TypeRecord;

struct TypeRecord
{
    void* vtbl;
    TypeRecord* next;
};

void* __fastcall GetFilename_00a62660(void* item);

extern char NiObjectNET_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83105904 (old: g_011f4304)
extern unsigned int g_0109b220;

static __forceinline bool HasTargetType(NiObjectNET* arg)
{
    if (arg)
    {
        const TypeRecord* node = reinterpret_cast<const TypeRecord*>(arg->GetRTTI());
        while (node)
        {
            if ((char*)node == &NiObjectNET_ms_RTTI)
                return true;
            node = node->next;
        }
    }
    return false;
}
// @fnv 0x00a57380
// src: XBOX_RETAIL_PDB 0x82bc32f8
// pdb: NiExtraDataController::InterpTargetIsCorrectType | NiExtraDataController.obj | retail, object-file gap fill, high
// pdb params: pkTarget
// pdb locals: ui, kExtraDataName, pkExtraData
bool __fastcall NiExtraDataController_InterpTargetIsCorrectType(NiExtraDataController* self, int, NiObjectNET* pCandidate)
{
    if (!HasTargetType(pCandidate))
        return false;
    if ((unsigned int)self->m_kExtraDataName.m_kHandle == g_0109b220)
        return false;
    for (unsigned int uiIndex = 0; uiIndex < pCandidate->m_usExtraDataSize; ++uiIndex)
    {
        void* pResolved = GetFilename_00a62660(pCandidate->m_ppkExtra[(unsigned short)uiIndex]);
        if (*(void**)pResolved == self->m_kExtraDataName.m_kHandle)
            return true;
    }
    return false;
}
