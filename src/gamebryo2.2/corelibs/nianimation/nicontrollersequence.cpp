#include "../../../../include/NiFixedString.h"
#include "../../../../include/NiGlobalStringTable.h"
#include "../../../../include/NiControllerSequence.h"
#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiRefObject.h"
#include "../../../../include/NiStringPalette.h"
#include "../../../../include/NiTextKeyExtraData.h"
#include "../../../../include/NiNode.h"
#include "../../../../include/NiMultiTargetTransformController.h"

inline NiFixedString& NiFixedString::operator=(const NiFixedString& other)
{
    char* handle = other.m_kHandle;
    if (m_kHandle != handle)
    {
        NiGlobalStringTable::IncRefCount(handle);
        NiGlobalStringTable::DecRefCount(m_kHandle);
        m_kHandle = handle;
    }
    return *this;
}

inline NiFixedString& NiFixedString::operator=(const char* text)
{
    if (m_kHandle != text)
    {
        char* old = m_kHandle;
        m_kHandle = NiGlobalStringTable::AddString(text);
        NiGlobalStringTable::DecRefCount(old);
    }
    return *this;
}

inline NiFixedString& NiFixedString::operator=(char* const& text)
{
    return operator=(static_cast<const char*>(text));
}

inline NiFixedString::operator const char*() const
{
    return m_kHandle;
}

// src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern const char* const BSAnimGroupSequence_ms_RTTI_base;

// @fnv 0x00a31730
// src: COMMUNITY 0x00a31730
const char* const* __cdecl NiControllerSequence_GetRTTI()
{
    return &BSAnimGroupSequence_ms_RTTI_base;
}


extern "C" void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void*, unsigned int);

// @fnv 0x00a35820
// src: EXE 0x00a35820
void* NiControllerSequence::ScalarDeletingDestructor_00a35820(unsigned int flags)
{
    DestroyControllerSequence();
    if (flags & 1)
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(this, 0x74);
    return this;
}


// Walks the linked list at offset 0x58 from arg and returns false if this is found in it, true otherwise.
// @fnv 0x00a30580
// src: XBOX_DEBUG_PDB 0x00a30580
// pdb: NiControllerSequence::VerifyDependencies | NiControllerSequence.obj | debug, call graph, medium
// pdb params: pkSequence
// pdb locals: pkPartnerSequence
bool __thiscall NiControllerSequence::IsNotInChain(void* pStart)
{
    void* next = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(pStart) + 0x58);
    if (next == 0)
        return true;
    do
    {
        if (next == this)
            return false;
        next = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(next) + 0x58);
    } while (next != 0);
    return true;
}

void __cdecl ReleaseObjectArray(void*);
struct MemoryManager_MM
{
    void __thiscall _DeallocateAlias(void*);
};
extern MemoryManager_MM g_memoryManager;
extern int NiTArray_V_NiPointer_VNiInterpController_vtable;
struct NiTArray_NiPointer_NiInterpController_NiTNewInterface_NiPointer_NiInterpController
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// @fnv 0x00a34450
// src: EXE 0x00a34450
void* __thiscall NiTArray_NiPointer_NiInterpController_NiTNewInterface_NiPointer_NiInterpController::ScalarDeletingDestructor(unsigned int auiFlags)
{
    void* p = *(void**)((char*)this + 4);
    *(void**)this = (void*)&NiTArray_V_NiPointer_VNiInterpController_vtable;
    ReleaseObjectArray(p);
    if (auiFlags & 1)
        g_memoryManager._DeallocateAlias(this);
    return this;
}

inline void NiBinaryStream::Write(void* pv, unsigned int uiBytes)
{
    unsigned int uiComponentSize = uiBytes;
    *reinterpret_cast<unsigned int*>((char*)this + 4) += (*reinterpret_cast<NIBINARYSTREAM_WRITEFN*>((char*)this + 12))(this, pv, uiBytes, &uiComponentSize, 1);
}
inline void NiBinaryStream::ReadScalar(void* pv, unsigned int uiBytes)
{
    unsigned int uiComponentSize = uiBytes;
    *reinterpret_cast<unsigned int*>((char*)this + 4) += (*reinterpret_cast<NIBINARYSTREAM_READFN*>((char*)this + 8))(this, pv, uiBytes, &uiComponentSize, 1);
}
static inline NiBinaryStream* SequenceReadStream(NiStream& stream)
{
    return *reinterpret_cast<NiBinaryStream**>((char*)&stream + 0x24c);
}
static inline unsigned int SequenceStreamVersion(const NiStream& stream)
{
    return *reinterpret_cast<const unsigned int*>((const char*)&stream + 0xd8);
}
static inline NiBinaryStream* SequenceSaveStream(NiStream& stream)
{
    return *reinterpret_cast<NiBinaryStream**>((char*)&stream + 0x250);
}
static inline void RegisterSequenceString(NiStream& stream, char*& value)
{
    (*(void (__thiscall**)(NiStream*, char*&))(*(char**)&stream + 0x20))(&stream, value);
}
static inline unsigned int& SequenceStreamCount(NiStream& stream)
{
    return *(unsigned int*)((char*)&stream + 4);
}

// Interpolator and ID-tag records used by the shared sequence declaration.
struct NiControllerSequence__InterpArrayItem
{
    void* m_spControllerInterpolator;
    void* m_pkController;
    void* m_pkBlendInterpolator;
    unsigned char m_ucBlendIndex;
    unsigned char m_ucArrayItemID;
    unsigned char m_auiShapeKeys[2];
};
struct NiControllerSequence__IDTag
{
    char* m_kAVObjectName;
    char* m_kPropertyType;
    char* m_kCtlrType;
    char* m_kCtlrID;
    char* m_kInterpolatorID;
    void ResetStrings();
};

// Links the object to the stream, then writes the name, interpolation array items with their ID tags, scalar fields and the linked object list.
// @fnv 0x00a33bf0
// src: XBOX_RETAIL_PDB 0x00a33bf0
// pdb: NiControllerSequence::SaveBinary | NiControllerSequence.obj | retail, vtable slot, high
// pdb params: kStream
// pdb locals: ui, us
void NiControllerSequence::SaveToStream(NiStream& kStream)
{
    NiObject::LinkObject(kStream);
    kStream.SerializeString((const char*)&m_kName);
    SequenceSaveStream(kStream)->Write(&m_uiNumControlledBlocks, 4);
    SequenceSaveStream(kStream)->Write(&m_uiNumIDTags, 4);
    unsigned int ui;
    for (ui = 0; ui < m_uiNumControlledBlocks; ui++)
    {
        NiControllerSequence__InterpArrayItem& kItem = m_pInterpArray[ui];
        kStream.SaveLinkID(reinterpret_cast<const NiObject*>(kItem.m_spControllerInterpolator));
        kStream.SaveLinkID(reinterpret_cast<const NiObject*>(kItem.m_pkController));
        SequenceSaveStream(kStream)->Write(&kItem.m_ucArrayItemID, 1);
        NiControllerSequence__IDTag& kTag = m_pkIDTags[ui];
        kStream.SerializeString((const char*)&kTag.m_kAVObjectName);
        kStream.SerializeString((const char*)&kTag.m_kPropertyType);
        kStream.SerializeString((const char*)&kTag.m_kCtlrType);
        kStream.SerializeString((const char*)&kTag.m_kCtlrID);
        kStream.SerializeString((const char*)&kTag.m_kInterpolatorID);
    }
    SequenceSaveStream(kStream)->Write(&m_fWeight, 4);
    kStream.SaveLinkID(reinterpret_cast<const NiObject*>(m_spTextKeyData.m_pObject));
    SequenceSaveStream(kStream)->Write(&m_eAnimationCycleType, 4);
    SequenceSaveStream(kStream)->Write(&m_fFrequency, 4);
    SequenceSaveStream(kStream)->Write(&m_fFirstKeyTime, 4);
    SequenceSaveStream(kStream)->Write(&m_fLastKeyTime, 4);
    kStream.SaveLinkID(reinterpret_cast<const NiObject*>(m_pkOwnerManager));
    kStream.SerializeString((const char*)&m_kAccumulationRootName);
    SequenceSaveStream(kStream)->Write(&m_usNumAnimNotes, 2);
    for (unsigned short usIndex = 0; usIndex < m_usNumAnimNotes; usIndex++)
        kStream.SaveLinkID(reinterpret_cast<const NiObject*>(m_pkAnimNotes[usIndex].m_pObject));
}

struct NiControllerManager_View
{
    unsigned char NiControllerManager_StopTransSourceSequence(float);
};

extern float g_fMaxFallDistance80F_01015f5c;
extern double kDouble_m3p40282e38_010241b0;

// Starts an ease-out with the given time and transition flag, or finishes it by updating the accumulated time and resetting state.
// @fnv 0x00a35030
// src: XBOX_RETAIL_PDB 0x00a35030
// pdb: NiControllerSequence::Deactivate | NiControllerSequence.obj | retail, call graph, high
// pdb params: fEaseOutTime, bTransition
unsigned char NiControllerSequence::SetEaseOut(float fEaseOutTime, bool bTransition)
{
    if (!*(void**)((char*)this + 0x44))
        return 0;
    if (fEaseOutTime > 0.0f)
    {
        *(float*)((char*)this + 0x4c) = g_fMaxFallDistance80F_01015f5c;
        *(float*)((char*)this + 0x50) = fEaseOutTime;
        *(unsigned int*)((char*)this + 0x44) = bTransition ? 4 : 3;
        return 1;
    }
    if (*(float*)((char*)this + 0x34) != kDouble_m3p40282e38_010241b0)
        *(float*)((char*)this + 0x48) = *(float*)((char*)this + 0x38) / *(float*)((char*)this + 0x28) -
                                        *(float*)((char*)this + 0x34) + *(float*)((char*)this + 0x48);
    if (*(unsigned int*)((char*)this + 0x44) == 5 && *(void**)((char*)this + 0x40))
        ((NiControllerManager_View*)*(void**)((char*)this + 0x40))->NiControllerManager_StopTransSourceSequence(0.0f);
    *(float*)((char*)this + 0x54) = g_fMaxFallDistance80F_01015f5c;
    *(unsigned int*)((char*)this + 0x44) = 0;
    *(void**)((char*)this + 0x58) = 0;
    ((NiControllerSequence*)this)->NiControllerSequence_DetachInterpolators();
    return 1;
}


// @fnv 0x00a30900
// src: XBOX_RETAIL_PDB 0x00a30900
// pdb: NiControllerSequence::AttachInterpolators | NiControllerSequence.obj | retail, upstream name already matches, high
// pdb params: cPriority
// pdb locals: ui, kItem
void NiControllerSequence::AttachInterpolators(char cPriority)
{
    unsigned int ui;
    NiControllerSequence__InterpArrayItem* kItem;

    for (ui = 0; ui < *(unsigned int*)((char*)this + 0xc); ++ui)
    {
        kItem = (NiControllerSequence__InterpArrayItem*)(*(unsigned int*)((char*)this + 0x14) + ui * 0x10);
        if (kItem->m_spControllerInterpolator && kItem->m_pkBlendInterpolator)
        {
            unsigned int ucPriority;
            if (kItem->m_ucArrayItemID == 0xff)
                ucPriority = (unsigned int)cPriority;
            else
                ucPriority = kItem->m_ucArrayItemID;
            kItem->m_ucBlendIndex = ((unsigned char(__thiscall*)(void*, void*, float, unsigned int, float)) *
                                     (void**)(*(unsigned int*)kItem->m_pkBlendInterpolator + 0xdc))(
                kItem->m_pkBlendInterpolator, kItem->m_spControllerInterpolator, *(float*)((char*)this + 0x1c),
                ucPriority, 1.0f);
        }
    }
}

struct A51BF0Base
{
    static void* __cdecl operator new(unsigned int);
};


// @fnv 0x00a326c0
// src: XBOX_RETAIL_PDB 0x00a326c0
// pdb: NiControllerSequence::CreateObject | NiControllerSequence.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiControllerSequence_CreateObject()
{
    void* p = A51BF0Base::operator new(0x74);
    if (p)
        return reinterpret_cast<NiControllerSequence*>(p)->NiControllerSequence_Construct();
    return 0;
}

extern char NiControllerSequence_vtable;
extern void* _EmptyFS;
extern int(__stdcall* LocalDecrement_00fdf1c4)(void*);

struct NiControllerSequence_InterpArrayItem_Free_Class
{
    void __thiscall NiControllerSequence_InterpArrayItem_Free(int);
};

struct NiControllerSequence_IDTag_Free_Class_00a315b0
{
    void __thiscall NiControllerSequence_IDTag_Free(int);
};

struct DeleteRefPointerArray_Class_00a31740
{
    void __thiscall DeleteRefPointerArray(int);
};


// @fnv 0x00a35640
// src: GUESS 0x00a35640 (confidence: high)
void NiControllerSequence::DestroyControllerSequence()
{
    *reinterpret_cast<void**>(this) = &NiControllerSequence_vtable;

    if (*reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(this) + 0x44) != 0)
    {
        reinterpret_cast<NiControllerSequence*>(this)->SetEaseOut(0.0f, false);
    }

    if (*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x14) != 0)
    {
        reinterpret_cast<NiControllerSequence_InterpArrayItem_Free_Class*>(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x14))
            ->NiControllerSequence_InterpArrayItem_Free(3);
    }

    if (*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x18) != 0)
    {
        reinterpret_cast<NiControllerSequence_IDTag_Free_Class_00a315b0*>(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x18))
            ->NiControllerSequence_IDTag_Free(3);
    }

    if (*reinterpret_cast<unsigned short*>(reinterpret_cast<unsigned char*>(this) + 0x70) > 0 &&
        *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x6c) != 0)
    {
        reinterpret_cast<DeleteRefPointerArray_Class_00a31740*>(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x6c))
            ->DeleteRefPointerArray(3);
    }

    int(__stdcall * pDecrementRef)(void*) = LocalDecrement_00fdf1c4;

    void* p = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x64);
    if (p != 0)
    {
        if (pDecrementRef(reinterpret_cast<char*>(p) + 4) == 0)
        {
            reinterpret_cast<NiRefObject*>(p)->DeleteThis();
        }
    }

    void* pString = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x5c);
    if (pString != _EmptyFS)
    {
        pDecrementRef(reinterpret_cast<char*>(pString) - 8);
    }

    p = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x20);
    if (p != 0)
    {
        if (pDecrementRef(reinterpret_cast<char*>(p) + 4) == 0)
        {
            reinterpret_cast<NiRefObject*>(p)->DeleteThis();
        }
    }

    pString = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x8);
    if (pString != _EmptyFS)
    {
        pDecrementRef(reinterpret_cast<char*>(pString) - 8);
    }

    reinterpret_cast<NiRefObject*>(this)->NiRefObject::~NiRefObject();
}

extern "C" unsigned int __cdecl strlen(const char* s);
void __cdecl NiSprintf_00a305b0(char* out, unsigned int size, const char* fmt, const char* a, const char* b, const char* c);
void __cdecl _strcpy_s_00ec65a6(char* c, unsigned int b, const char* a);

struct GetEntryText_entry
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
};

struct GetEntryText_item
{
    const char* name;
    const char* ctrl;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
};


// @fnv 0x00a307c0
// pdb: NiControllerSequence::IDTag::RegisterStreamables | NiControllerSequence.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiControllerSequence::GetObjectNameAt
// pdb params: kStream
void NiControllerSequence::GetEntryText(unsigned int uiIndex, char* out)
{
    if (out == 0)
    {
        return;
    }
    if (((GetEntryText_entry*)m_pInterpArray)[uiIndex].unk00 == 0)
    {
        *out = 0;
    }
    else
    {
        GetEntryText_item* item = &((GetEntryText_item*)m_pkIDTags)[uiIndex];
        const char* name = item->name;
        unsigned int nameLen = strlen(name) + 1;
        const char* ctrl = item->ctrl;
        if (ctrl != 0)
        {
            const char* propStr = ctrl ? "PROP\n" : 0;
            unsigned int propLen = strlen(propStr);
            unsigned int ctrlLen = strlen(ctrl);
            unsigned int total = ctrlLen + propLen + nameLen + 1;
            NiSprintf_00a305b0(out, total, "%s\n%s%s", name, "PROP\n", ctrl);
        }
        else
        {
            _strcpy_s_00ec65a6(out, nameLen, name);
        }
    }
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* Addend);


// Deactivates the sequence when needed, then releases the item controllers.
// @fnv 0x00a30880
// src: XBOX_RETAIL_PDB 0x00a30880
// pdb: NiControllerSequence::ClearTargets | NiControllerSequence.obj | retail, call graph, high
// pdb locals: ui
void NiControllerSequence::ClearTargets()
{
    if (m_eAnimationState != 0)
    {
        NiControllerSequence* pBase = this;
        pBase->Deactivate(0.0f, false);
    }

    unsigned int uiIndex = 0;

    if (m_uiNumControlledBlocks > uiIndex)
    {
        do
        {
            NiRefObject** ppRefObject = (NiRefObject**)&m_pInterpArray[uiIndex].m_pkController;
            NiRefObject* pRefObject = *ppRefObject;

            if (pRefObject != 0)
            {
                if (InterlockedDecrement((long*)&pRefObject->m_uiRefCount) == 0)
                    pRefObject->DeleteThis();

                *ppRefObject = 0;
            }

            m_pInterpArray[uiIndex].m_pkBlendInterpolator = 0;
        } while (++uiIndex < m_uiNumControlledBlocks);
    }
}

extern "C" double __cdecl fmod(double, double);

// Advances the sequence's accumulated time by frequency times the delta, wraps it into [begin,end] when cycleType is 0, and optionally stores the new state.
// @fnv 0x00a30970
// src: XBOX_RETAIL_PDB 0x00a30970
// pdb: NiControllerSequence::ComputeScaledTime | NiControllerSequence.obj | retail, call graph (shared callers), high
// pdb params: fTime, bStoreLastTime
// pdb locals: fDeltaTime, fScaledTime, fWeightedLastTime, fSpan, fdeltaTime
float NiControllerSequence::ComputeScaledTime(float fTime, bool bStoreLastTime)
{
    float accumulated = m_fWeightAdjustedLastTime;
    float delta;
    if (m_fLastTime == kDouble_m3p40282e38_010241b0)
    {
        accumulated = 0.0f;
        delta = fTime;
    }
    else
    {
        delta = fTime - m_fLastTime;
    }
    accumulated += m_fFrequency * delta;
    float scaled = accumulated;
    if (m_eAnimationCycleType == 0)
    {
        float duration = m_fLastKeyTime - m_fFirstKeyTime;
        if (duration != 0.0f)
        {
            scaled -= m_fFirstKeyTime;
            if (scaled == duration)
                scaled = m_fLastKeyTime;
            else
                scaled = (float)fmod(scaled, duration) + m_fFirstKeyTime;
            if (scaled < m_fFirstKeyTime)
                scaled += duration;
        }
        else
        {
            scaled = m_fFirstKeyTime;
        }
    }
    if (scaled > m_fLastKeyTime)
        scaled = m_fLastKeyTime;
    else if (scaled < m_fFirstKeyTime)
        scaled = m_fFirstKeyTime;
    if (bStoreLastTime)
    {
        m_fWeightAdjustedLastTime = accumulated;
        m_fLastTime = fTime;
        m_fScaledLastTime = scaled;
    }
    return scaled;
}


bool __stdcall MatchesTextKeys(void* arg);
// @fnv 0x00a30c80
// src: XBOX_RETAIL_PDB 0x00a30c80
// pdb: NiControllerSequence::CanSyncTo | NiControllerSequence.obj | retail, upstream name already matches, high
// pdb params: pkTargetSequence
bool NiControllerSequence::CanSyncTo(void* pkTargetSequence)
{
    if (pkTargetSequence)
    {
        void* linked = *reinterpret_cast<void**>(static_cast<char*>(pkTargetSequence) + 0x58);
        if (linked)
        {
            if (linked == this)
                goto failure;
            typedef unsigned __int64 (__thiscall NiControllerSequence::*ChainQuery)(void*);
            unsigned __int64 result = (this->*reinterpret_cast<ChainQuery>(&NiControllerSequence::IsNotInChain))(linked);
            if (!static_cast<unsigned char>(result))
                goto failure;
            pkTargetSequence = reinterpret_cast<void*>(static_cast<unsigned int>(result >> 32));
        }
        if (MatchesTextKeys((NiControllerSequence*)pkTargetSequence))
            return true;
    }
failure:
    return false;
}

struct NiControllerSequence_InterpArrayItem_target
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual bool V23(void* pOther);
};

struct NiControllerSequence_InterpArrayItem
{
    NiControllerSequence_InterpArrayItem_target* m_pKey0;
    NiControllerSequence_InterpArrayItem_target* m_pKey4;
    unsigned char unk08;
    unsigned char unk09;
    unsigned char unk0A;
    unsigned char unk0B;
    unsigned char unk0C;
    unsigned char m_bFlag0D;

    unsigned char NiControllerSequence_InterpArrayItem_IsEqual(NiControllerSequence_InterpArrayItem* kDest);
};

// Compares two objects' key pointers via V23 and returns whether both keys match and m_bFlag0D is equal.
// @fnv 0x00a30cc0
// src: XBOX_RETAIL_PDB 0x00a30cc0
// pdb: NiControllerSequence::InterpArrayItem::IsEqual | NiControllerSequence.obj | retail, object-file gap fill, high
// pdb params: kDest
unsigned char NiControllerSequence_InterpArrayItem::NiControllerSequence_InterpArrayItem_IsEqual(NiControllerSequence_InterpArrayItem* kDest)
{
    if ((m_pKey0 != 0 && kDest->m_pKey0 == 0) || (m_pKey0 == 0 && kDest->m_pKey0 != 0) ||
        (m_pKey0 != 0 && kDest->m_pKey0 != 0 && !m_pKey0->V23(kDest->m_pKey0)))
        return false;
    NiControllerSequence_InterpArrayItem_target* a = m_pKey4;
    if ((a != 0 && kDest->m_pKey4 == 0) || (m_pKey4 == 0 && kDest->m_pKey4 != 0) ||
        (a != 0 && kDest->m_pKey4 != 0 && !a->V23(kDest->m_pKey4)))
        return false;
    return m_bFlag0D == kDest->m_bFlag0D;
}

struct ItemView
{
    NiObject* interpolator;
    NiObject* controller;
    void* blend;
    unsigned int settings;
};
struct TagView
{
    char* object;
    char* property;
    char* type;
    char* controller;
    char* interpolator;
};

// @fnv 0x00a30ea0
// src: XBOX_RETAIL_PDB 0x00a30ea0
// pdb: NiControllerSequence::RegisterStreamables | NiControllerSequence.obj | retail, vtable slot, high
// pdb params: kStream
// pdb locals: ui, us
bool NiControllerSequence::NiControllerSequence_RegisterStreamables(NiStream& kStream)
{
    if (!NiObject::RegisterStreamables(kStream))
        return false;
    for (unsigned int i = 0; i < m_uiNumControlledBlocks; i++)
    {
        ItemView& item = ((ItemView*)m_pInterpArray)[i];
        if (item.interpolator)
            item.interpolator->RegisterStreamables(kStream);
        NiObject* controller = item.controller;
        if (controller)
            controller->RegisterStreamables(kStream);
        TagView& tag = ((TagView*)m_pkIDTags)[i];
        RegisterSequenceString(kStream, tag.object);
        RegisterSequenceString(kStream, tag.property);
        RegisterSequenceString(kStream, tag.type);
        RegisterSequenceString(kStream, tag.controller);
        RegisterSequenceString(kStream, tag.interpolator);
    }
    NiObject* textKeys = m_spTextKeyData.m_pObject;
    if (textKeys)
        textKeys->RegisterStreamables(kStream);
    RegisterSequenceString(kStream, m_kName.m_kHandle);
    RegisterSequenceString(kStream, m_kAccumulationRootName.m_kHandle);
    for (unsigned short j = 0; j < m_usNumAnimNotes; j++)
        ((NiObject**)m_pkAnimNotes)[j]->RegisterStreamables(kStream);
    return true;
}


extern void* _EmptyFS;


struct NiControllerSequence_IDTag
{
    NiFixedString m_kAVObjectName;
    NiFixedString m_kPropertyType;
    NiFixedString m_kCtlrType;
    NiFixedString m_kCtlrID;
    NiFixedString m_kInterpolatorID;
    __forceinline ~NiControllerSequence_IDTag() {}
    __declspec(nothrow) void ClearIdentifiers();
    NiControllerSequence_IDTag(const NiFixedString& kAVObjectName, const NiFixedString& kPropertyType, const NiFixedString& kCtlrType, const NiFixedString& kCtlrID, const NiFixedString& kInterpolatorID);
};

// @fnv 0x00a312d0
// src: XBOX_RETAIL_PDB 0x00a312d0
// pdb: NiControllerSequence::IDTag::IDTag | NiControllerSequence.obj | retail, call graph, high
// pdb params: kAVObjectName, kPropertyType, kCtlrType, kCtlrID, kInterpolatorID
NiControllerSequence_IDTag::NiControllerSequence_IDTag(const NiFixedString& kAVObjectName, const NiFixedString& kPropertyType, const NiFixedString& kCtlrType,
                           const NiFixedString& kCtlrID, const NiFixedString& kInterpolatorID)
{
    ClearIdentifiers();
    m_kAVObjectName = kAVObjectName;
    m_kPropertyType = kPropertyType;
    m_kCtlrType = kCtlrType;
    m_kCtlrID = kCtlrID;
    m_kInterpolatorID = kInterpolatorID;
}

extern int ms_pcEmptyString_0109b220_2;
extern int(__stdcall* LocalDecrement_00fdf1c4)(void*);

struct MemoryManager_View
{
    void MemoryManager_Deallocate(void* apMem);
};
extern MemoryManager_View g_memoryManager_011f6238_2;

struct NiControllerSequence_IDTag_Free_Elem
{
    char* m_00;
    char* m_04;
    char* m_08;
    char* m_0c;
    char* m_10;
};

class NiControllerSequence_IDTag_Base
{
  public:
    void NiControllerSequence_IDTag_dtor();
};

class NiControllerSequence_IDTag_Free_Class
{
  public:
    char* m_00;
    char* m_04;
    char* m_08;
    char* m_0c;
    char* m_10;

    NiControllerSequence_IDTag_Free_Class* NiControllerSequence_IDTag_Free(unsigned char acFlags);
};

// @fnv 0x00a315b0
// src: COMMUNITY 0x00a315b0
// pdb: NiControllerSequence::IDTag::`vector deleting destructor' | NiControllerSequence.obj | debug, call graph, medium
NiControllerSequence_IDTag_Free_Class* NiControllerSequence_IDTag_Free_Class::NiControllerSequence_IDTag_Free(unsigned char acFlags)
{
    if (acFlags & 2)
    {
        int i = ((int*)this)[-1];
        NiControllerSequence_IDTag_Free_Elem* e = (NiControllerSequence_IDTag_Free_Elem*)((char*)this + i * 20);
        i = i - 1;
        char* base = (char*)this - 4;
        if (i >= 0)
        {
            int(__stdcall * pRelease)(void*) = LocalDecrement_00fdf1c4;
            do
            {
                e = (NiControllerSequence_IDTag_Free_Elem*)((char*)e - 20);
                if ((int)e->m_10 != ms_pcEmptyString_0109b220_2)
                {
                    pRelease(e->m_10 - 8);
                }
                if ((int)e->m_0c != ms_pcEmptyString_0109b220_2)
                {
                    pRelease(e->m_0c - 8);
                }
                if ((int)e->m_08 != ms_pcEmptyString_0109b220_2)
                {
                    pRelease(e->m_08 - 8);
                }
                if ((int)e->m_04 != ms_pcEmptyString_0109b220_2)
                {
                    pRelease(e->m_04 - 8);
                }
                if ((int)e->m_00 != ms_pcEmptyString_0109b220_2)
                {
                    pRelease(e->m_00 - 8);
                }
            } while (--i >= 0);
        }
        if (acFlags & 1)
        {
            g_memoryManager_011f6238_2.MemoryManager_Deallocate(base);
        }
        return (NiControllerSequence_IDTag_Free_Class*)base;
    }

    ((NiControllerSequence_IDTag_Base*)this)->NiControllerSequence_IDTag_dtor();
    if (acFlags & 1)
    {
        g_memoryManager_011f6238_2.MemoryManager_Deallocate(this);
    }
    return this;
}

struct a31740_Mem
{
    void __thiscall _DeallocateAlias(void*);
};

extern a31740_Mem g_memMgr31740;

struct DeleteRefPointerArray_Class
{
    NiRefObject* m_pReference;

    void* DeleteRefPointerArray(unsigned char acFlags);
};

// Releases the referenced objects (decrementing refcounts and calling Release at zero) and optionally deallocates this or the array block based on acFlags.
// @fnv 0x00a31740
// src: GUESS 0x00a31740 (confidence: medium)
// pdb: NiControllerSequence::AddInterpolator | NiControllerSequence.obj | debug, object-file run extension, low
// pdb params: pkInterpolator, kAVObjectName, kPropertyType, kCtlrType, kCtlrID, kInterpolatorID
// pdb locals: kIDTag
void* DeleteRefPointerArray_Class::DeleteRefPointerArray(unsigned char acFlags)
{
    if (acFlags & 2)
    {
        char* base = (char*)this - 4;
        int i = *(int*)base;
        NiRefObject** p = (NiRefObject**)this + i;
        i = i - 1;
        if (i >= 0)
        {
            do
            {
                p = p - 1;
                NiRefObject* e = *p;
                if (e != 0 && InterlockedDecrement((long volatile*)(long volatile*)&e->m_uiRefCount) == 0)
                {
                    e->DeleteThis();
                }
            } while (--i >= 0);
        }
        if (acFlags & 1)
        {
            g_memMgr31740._DeallocateAlias(base);
        }
        return base;
    }

    NiRefObject* e = m_pReference;
    if (e != 0 && InterlockedDecrement((long volatile*)(long volatile*)&e->m_uiRefCount) == 0)
    {
        e->DeleteThis();
    }
    if (acFlags & 1)
    {
        g_memMgr31740._DeallocateAlias(this);
    }
    return this;
}

extern int(__stdcall* g_pfnInterlockedIncrement)(void*);
extern int(__stdcall* LocalDecrement_00fdf1c4)(void*);

struct NiControllerSequence_interp
{
    void* m_spControllerInterpolator;
    void* unk04;
    void* unk08;
    void* unk0C;
    void __thiscall ReleaseReferencedObjectsAndResetFlags();
};

struct NiControllerSequence_tag
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0C;
    void* unk10;
    void __thiscall ResetStrings();
};


// @fnv 0x00a317e0
// src: XBOX_RETAIL_PDB 0x00a317e0
// pdb: NiControllerSequence::RemoveInterpolator | NiControllerSequence.obj | retail, call graph, medium
// pdb params: uiIndex
// pdb locals: spinterpolator
__declspec(noalias) void __thiscall NiControllerSequence::AssignInterpolatorRef(int index, NiRefObject** output)
{
    NiRefObject* pNewRef = reinterpret_cast<NiRefObject*>(m_pInterpArray[index].m_spControllerInterpolator);

    if (pNewRef)
        g_pfnInterlockedIncrement((int*)&pNewRef->m_uiRefCount);

    reinterpret_cast<NiControllerSequence_interp*>(m_pInterpArray + index)->ReleaseReferencedObjectsAndResetFlags();

    reinterpret_cast<NiControllerSequence_tag*>(m_pkIDTags + index)->ResetStrings();

    NiRefObject* old = *output;
    int(__stdcall * pfnDecrementRef)(void*) = LocalDecrement_00fdf1c4;

    if (old != pNewRef)
    {
        if (old)
        {
            if (pfnDecrementRef((long*)&old->m_uiRefCount) == 0)
                old->DeleteThis();
        }

        *output = pNewRef;

        if (pNewRef)
            g_pfnInterlockedIncrement((int*)&pNewRef->m_uiRefCount);
    }

    if (pNewRef)
    {
        if (pfnDecrementRef((int*)&pNewRef->m_uiRefCount) == 0)
            pNewRef->DeleteThis();
    }
}

namespace fnv_SetPhase {
extern char* ms_pcEmptyString_0109b220_2;
}


// Computes the sequence offset and optionally sets each controller time.
// @fnv 0x00a328b0
// src: XBOX_DEBUG_PDB 0x00a328b0
// pdb: NiControllerSequence::SetPhase | NiControllerSequence.obj | debug, upstream name already matches, high
// pdb params: afPhase, abUpdateControllers
// pdb locals: fnewOffset, ui, pkID
void NiControllerSequence::SetPhase(float afPhase, bool abUpdateControllers)
{
    float currentTime = afPhase + m_fFirstKeyTime;
    if (abUpdateControllers)
    {
        unsigned int index = 0;
        if (index < m_uiNumControlledBlocks)
        {
            do
            {
                NiControllerSequence__IDTag& tag = m_pkIDTags[index];
                void* controller = m_pInterpArray[index].m_pkController;
                if (controller && tag.m_kCtlrType != fnv_SetPhase::ms_pcEmptyString_0109b220_2 &&
                    (!tag.m_kCtlrType || tag.m_kCtlrType[2] != 'T' || tag.m_kCtlrType[7] != 'f'))
                {
                    *reinterpret_cast<float*>(static_cast<char*>(controller) + 0x10) = afPhase;
                }
                ++index;
            } while (index < m_uiNumControlledBlocks);
        }
    }
    m_fSequenceOffset = currentTime;
}


extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* addend);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

struct SlotEntry
{
    NiRefObject* m_pEntryObject;
    unsigned int m_unk04;
    unsigned int m_unk08;
    unsigned char m_unk0c;
    unsigned char m_flag0d;
    unsigned char m_unk0e;
    unsigned char m_unk0f;
};

struct SlotInfo
{
    unsigned int m_unk00;
    unsigned int m_unk04;
    unsigned int m_unk08;
    unsigned int m_unk0c;
    unsigned int m_unk10;
    void NiControllerSequence_IDTag_Operator_Set(unsigned int value);
};


// @fnv 0x00a32bc0
// src: XBOX_DEBUG_PDB 0x00a32bc0
// pdb: NiControllerSequence::AddInterpolator | NiControllerSequence.obj | debug, call graph, high
// pdb params: pkInterpolator, kIDTag, ucPriority
// pdb locals: uiIndex
int NiControllerSequence::AddInterpolator(NiRefObject* pkInterpolator, unsigned int kIDTag, unsigned char ucPriority)
{
    unsigned int count = m_uiNumControlledBlocks;
    unsigned int idx = 0;
    for (; idx < count; ++idx)
    {
        if (((SlotEntry*)m_pInterpArray)[idx].m_pEntryObject == 0)
        {
            break;
        }
    }
    if (idx == count)
    {
        if (!NiControllerSequence_ReallocateArrays())
        {
            return -1;
        }
    }
    SlotEntry* slot = &((SlotEntry*)m_pInterpArray)[idx];
    if (slot->m_pEntryObject != pkInterpolator)
    {
        NiRefObject* old = slot->m_pEntryObject;
        if (old != 0)
        {
            if (InterlockedDecrement((long*)&old->m_uiRefCount) == 0)
            {
                old->DeleteThis();
            }
        }
        slot->m_pEntryObject = pkInterpolator;
        if (pkInterpolator != 0)
        {
            InterlockedIncrement((long*)&pkInterpolator->m_uiRefCount);
        }
    }
    ((SlotInfo*)m_pkIDTags)[idx].NiControllerSequence_IDTag_Operator_Set(kIDTag);
    ((SlotEntry*)m_pInterpArray)[idx].m_flag0d = ucPriority;
    return idx;
}

struct AddFromOld_Class_00a34480
{
    virtual void V00();
    virtual void V01();
    virtual AddFromOld_Class_00a34480* V02();
    AddFromOld_Class_00a34480* m_pNext;
    unsigned short m_word08;
    unsigned short unk0a;
    float m_f0c;
};

extern int NiInterpController_ms_RTTI;


// Walks the linked list from a2's V02() looking for NiInterpController_ms_RTTI; if found, merges m_word24 into a2->m_word08, copies m_f28 to a2->m_f0c and calls AssignControllers.
// The shared AddFromOld entry point returns void. Keep the original boolean
// result in this free entry point while using the shared sequence layout.
// @fnv 0x00a34480
// pdb: NiControllerSequence::AddNameControllerPair | NiControllerSequence.obj | retail, object-file run extension, low
// pdb params: pcObjectName, pkController
// pdb locals: pkInterpCtlr, bSuccess
bool __fastcall AddSequenceFromOld(NiControllerSequence* sequence, void*, void* a1, SeqController* controller)
{
    AddFromOld_Class_00a34480* pNode = (AddFromOld_Class_00a34480*)controller;
    AddFromOld_Class_00a34480* cur = 0;
    if (a1 != 0)
    {
        if (pNode != 0)
        {
            cur = pNode->V02();
            if (cur != 0)
            {
                do
                {
                    if (cur == (AddFromOld_Class_00a34480*)&NiInterpController_ms_RTTI)
                    {
                        goto found;
                    }
                    cur = cur->m_pNext;
                } while (cur != 0);
            }
        }
    }
    return false;

found:
    unsigned short flags = (unsigned short)((unsigned short)sequence->m_eAnimationCycleType + (unsigned short)sequence->m_eAnimationCycleType);
    flags = (unsigned short)(flags | (pNode->m_word08 & 0xfff9));
    pNode->m_word08 = flags;
    pNode->m_f0c = sequence->m_fFrequency;
    pNode->m_word08 = (unsigned short)(pNode->m_word08 & 0xffef);
    return sequence->AssignControllers(a1, (NiInterpController*)pNode);
}

extern void* g_kControllerSequenceRTTI_011f36dc;
extern char str_State, str_ArraySize, str_Weight, str_CycleType;
extern char str_Freq, str_Begin, kEndTimeViewerLabel, str_Last;
extern char str_Offset, str_Start, str_WeightLast, str_LastScaled;
extern char str_Target, kTargetViewerStringFormat;

struct OutputArray
{
    void* unk00;
    void** data;
    unsigned short capacity;
    unsigned short length;
    unsigned short populated;
    unsigned short growth;
    void NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(unsigned int capacity);
    void SetAt_0096ae90(unsigned int index, void** value);
    void Append(void* value)
    {
        unsigned int index = length;
        if (index >= capacity)
            NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(index + growth);
        SetAt_0096ae90(index, &value);
    }
};

struct ControlItem
{
    void* unk00;
    void* unk04;
    void* unk08;
    unsigned char unk0c;
    unsigned char priority;
    unsigned short unk0e;
};
struct TagItem
{
    const char* first;
    const char* second;
    const char* third;
    const char* fourth;
    const char* fifth;
};

void* __cdecl NiViewerStrings_NiGetViewerString_Title(void*);
void* __cdecl NiControllerSequence_GetViewerString(const char*, void*);
void* __cdecl NiGetViewerString_00a7d510(const char*, unsigned int);
void* __cdecl NiGetViewerString_00a7d550(const char*, float);
void* __cdecl NiTimeController_GetViewerString(const char*, void*);
int __cdecl NiSprintf_00a305b0(char*, unsigned int, const char*, ...);
void* __cdecl NiGetViewerString_00a7d5e0(const char*, const char*);

struct Position
{
    unsigned int i;
    unsigned int tagOffset;
};


// Appends the sequence's base data and per-item key/value entries built from each tag and control priority to the output array.
// @fnv 0x00a34540
// src: XBOX_RETAIL_PDB 0x00a34540
// pdb: NiControllerSequence::GetViewerStrings | NiControllerSequence.obj | retail, unique string literal, high
// pdb params: apStrings
// pdb locals: ui, cmsg, pkInterp, pkID, cmsg2
void NiControllerSequence::AddViewerStrings(NiViewerStringsArray* apStrings)
{
    OutputArray* output = (OutputArray*)apStrings;
    NiObject::AddViewerStrings(apStrings);
    output->Append(NiViewerStrings_NiGetViewerString_Title(g_kControllerSequenceRTTI_011f36dc));
    output->Append(NiControllerSequence_GetViewerString(&str_State, (void*)m_eAnimationState));
    output->Append(NiGetViewerString_00a7d510(&str_ArraySize, m_uiNumControlledBlocks));
    output->Append(NiGetViewerString_00a7d550(&str_Weight, m_fWeight));
    output->Append(NiTimeController_GetViewerString(&str_CycleType, (void*)m_eAnimationCycleType));
    output->Append(NiGetViewerString_00a7d550(&str_Freq, m_fFrequency));
    output->Append(NiGetViewerString_00a7d550(&str_Begin, m_fFirstKeyTime));
    output->Append(NiGetViewerString_00a7d550(&kEndTimeViewerLabel, m_fLastKeyTime));
    output->Append(NiGetViewerString_00a7d550(&str_Last, m_fLastTime));
    output->Append(NiGetViewerString_00a7d550(&str_Offset, m_fSequenceOffset));
    output->Append(NiGetViewerString_00a7d550(&str_Start, m_fStartTime));
    output->Append(NiGetViewerString_00a7d550(&kEndTimeViewerLabel, m_fEndTime));
    output->Append(NiGetViewerString_00a7d550(&str_WeightLast, m_fWeightAdjustedLastTime));
    output->Append(NiGetViewerString_00a7d550(&str_LastScaled, m_fScaledLastTime));
    Position pos;
    pos.i = 0;
    if (pos.i < m_uiNumControlledBlocks)
    {
        char key[128];
        char val[256];
        unsigned int controlOffset = 0;
        pos.tagOffset = 0;
        do
        {
            TagItem* tag = (TagItem*)((char*)m_pkIDTags + pos.tagOffset);
            ControlItem* ctrl = (ControlItem*)((char*)m_pInterpArray + controlOffset);
            NiSprintf_00a305b0(key, sizeof(key), &str_Target, pos.i);
            NiSprintf_00a305b0(val, sizeof(val), &kTargetViewerStringFormat, tag->first, tag->third, ctrl->priority);
            void* entry = NiGetViewerString_00a7d5e0(key, val);
            unsigned int index = output->length;
            if (index >= output->capacity)
                output->NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(index + output->growth);
            if (index >= output->length)
            {
                output->length = index + 1;
                if (entry)
                    output->populated++;
            }
            else if (entry)
            {
                if (!output->data[index])
                    output->populated++;
            }
            else if (output->data[index])
            {
                output->populated--;
            }
            output->data[index] = entry;
            pos.tagOffset += sizeof(TagItem);
            controlOffset += sizeof(ControlItem);
            ++pos.i;
        } while (pos.i < m_uiNumControlledBlocks);
    }
}

static const float g_fSeqNegInfinity = -3.402823466e+38f;


struct SeqPtrArray
{
    unsigned int AddSeq(NiControllerSequence* const& pkSeq);
};

struct SeqOwner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    SeqPtrArray m_kPlayingSequences;
};


__forceinline bool NiControllerSequence::SetState(int state)
{
    bool inactive = m_eAnimationState == INACTIVE;
    m_eAnimationState = (AnimState)state;
    if (inactive)
        ((SeqOwner*)m_pkOwnerManager)->m_kPlayingSequences.AddSeq(this);
    return inactive;
}

// @fnv 0x00a34f20
// src: XBOX_RETAIL_PDB 0x00a34f20
// pdb: NiControllerSequence::Activate | NiControllerSequence.obj | retail, call graph (shared callers), high
// pdb params: cPriority, bStartOver, fWeight, fEaseInTime, pkTimeSyncSeq, bTransition
bool NiControllerSequence::StartSequence(char cPriority, bool bStartOver, float fWeight, float fEaseInTime,
                              NiControllerSequence* pkTimeSyncSeq, bool bTransition)
{
    if (m_eAnimationState != 0)
        return false;

    m_pkTimeSyncSequence = 0;
    if (pkTimeSyncSeq)
    {
        NiControllerSequence* pkPartner = pkTimeSyncSeq->m_pkTimeSyncSequence;
        if (pkPartner)
        {
            if (pkPartner == this || !CanSyncWithSequence(pkPartner))
                return false;
        }
        if (SetTimeSyncSequence(pkTimeSyncSeq))
            m_pkTimeSyncSequence = pkTimeSyncSeq;
        else
            return false;
    }

    m_fWeight = fWeight;
    SetAnimationCycleType(cPriority);

    if (fEaseInTime > 0.0f)
    {
        if (bTransition)
            SetState(5);
        else
            SetState(2);
        m_fStartTime = g_fSeqNegInfinity;
        m_fEndTime = fEaseInTime;
    }
    else
    {
        SetState(1);
        m_fStartTime = 0.0f;
    }

    if (bStartOver)
        m_fSequenceOffset = g_fSeqNegInfinity;
    m_fLastTime = g_fSeqNegInfinity;
    return true;
}


static float NEG_FLT_MAX = -3.402823466e+38f;

// @fnv 0x00a351d0
// pdb: NiControllerSequence::StartMorph | NiControllerSequence.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiControllerSequence::StartBlend
// pdb params: pkDestSequence, fDuration, iPriority, fSourceWeight, fDestWeight
bool NiControllerSequence::CrossFadeTo(NiControllerSequence* pkDestSequence, float fDuration, int iPriority, float fSourceWeight,
                          float fDestWeight)
{
    Deactivate(0.0f, true);
    if (Activate((char)iPriority, false, fSourceWeight, fDuration, pkDestSequence, true) &&
        pkDestSequence->m_eAnimationState == 0)
    {
        pkDestSequence->m_fWeight = fDestWeight;
        pkDestSequence->m_pkTimeSyncSequence = 0;
        pkDestSequence->SetPriorityStub((char)iPriority);
        if (fDuration > 0.0f)
        {
            pkDestSequence->SetState(5);
            pkDestSequence->m_fStartTime = NEG_FLT_MAX;
            pkDestSequence->m_fEndTime = fDuration;
        }
        else
        {
            pkDestSequence->SetState(1);
            pkDestSequence->m_fStartTime = 0.0f;
        }
        pkDestSequence->m_fSequenceOffset = NEG_FLT_MAX;
        pkDestSequence->m_fLastTime = NEG_FLT_MAX;
        SetState(6);
        return true;
    }
    return false;
}


struct SomeObjectB3718
{
    virtual void V00();
    virtual void V01();
    virtual void V02(void* pv, unsigned int ItemUpdateArray, int iFlag);
};

struct HolderB3718
{
    SomeObjectB3718* m_pEntryObject;
};

extern HolderB3718* g_pkAA1110MemManager;

// @fnv 0x00aa10f0
// src: GAMEBRYO_LIB 0x00aa10f0
// pdb: NiTPoolContainer<NiD3DRenderStateGroup::NiD3DRSEntry,NiTNewInterface<NiD3DRenderStateGroup::NiD3DRSEntry> >::`scalar deleting destructor' | NiD3DRenderStateGroup.obj | retail, call graph, low
// pdb note: debug build links it to _NiFree
void __cdecl NiFree_00aa10f0(void* pv)
{
    if (pv != 0)
    {
        g_pkAA1110MemManager->m_pEntryObject->V02(pv, 9, -1);
    }
}

struct NiControllerSequence_IDTag_View
{
    char* m_kPointA[5];
    void NiControllerSequence_IDTag_dtor();
};

extern int EmptyFS;

// @fnv 0x00a30750
// src: XBOX_DEBUG_PDB 0x00a30750
// pdb: NiControllerSequence::IDTag::~IDTag | NiControllerSequence.obj | debug, call graph (shared callers), high
void NiControllerSequence_IDTag_View::NiControllerSequence_IDTag_dtor()
{
    char* p;
    p = m_kPointA[4];
    if (p != (char*)EmptyFS)
        InterlockedDecrement((long*)(p - 8));
    p = m_kPointA[3];
    if (p != (char*)EmptyFS)
        InterlockedDecrement((long*)(p - 8));
    p = m_kPointA[2];
    if (p != (char*)EmptyFS)
        InterlockedDecrement((long*)(p - 8));
    p = m_kPointA[1];
    if (p != (char*)EmptyFS)
        InterlockedDecrement((long*)(p - 8));
    p = m_kPointA[0];
    if (p != (char*)EmptyFS)
        InterlockedDecrement((long*)(p - 8));
}

struct TCEq
{
    bool IsSameAs(NiObject* pObject);
};
struct SeqTagCmp
{
    void* a;
    void* b;
    void* c;
    void* d;
    void* e;
    bool equal(const SeqTagCmp& x) const
    {
        return a == x.a && b == x.b && c == x.c && d == x.d && e == x.e;
    }
};
extern "C" int __cdecl NiStricmp_00aa1360(const char* s1, const char* s2);
struct SeqTK
{
    NiObject* p;
    operator NiObject*() const
    {
        return p;
    }
    NiObject* operator->() const
    {
        return p;
    }
};

// Compares this sequence with another field by field, including interpolators, tags, text keys and owner, returning true only if all match.
// @fnv 0x00a30fb0
// src: XBOX_RETAIL_PDB 0x00a30fb0
// pdb: NiControllerSequence::IsEqual | NiControllerSequence.obj | retail, vtable slot, high
// pdb params: pkObject
// pdb locals: pkDest, ui
unsigned char NiControllerSequence::NiControllerSequence_IsEqual(NiControllerSequence* pkObject)
{
    if (!((TCEq*)this)->IsSameAs((NiObject*)pkObject))
        return false;
    if (m_kName.m_kHandle != pkObject->m_kName.m_kHandle && NiStricmp_00aa1360(m_kName.m_kHandle, pkObject->m_kName.m_kHandle))
        return false;
    if (m_uiNumControlledBlocks != pkObject->m_uiNumControlledBlocks || m_uiNumIDTags != pkObject->m_uiNumIDTags)
        return false;
    for (unsigned int i = 0; i < m_uiNumControlledBlocks; ++i)
    {
        if (!((NiControllerSequence_InterpArrayItem*)&m_pInterpArray[i])->NiControllerSequence_InterpArrayItem_IsEqual((NiControllerSequence_InterpArrayItem*)&pkObject->m_pInterpArray[i]))
            return false;
        if (!((SeqTagCmp*)m_pkIDTags)[i].equal(((SeqTagCmp*)pkObject->m_pkIDTags)[i]))
            return false;
    }
    if (m_fWeight != pkObject->m_fWeight)
        return false;
    if (((*(SeqTK*)&m_spTextKeyData) && !(*(SeqTK*)&pkObject->m_spTextKeyData)) || (!(*(SeqTK*)&m_spTextKeyData) && (*(SeqTK*)&pkObject->m_spTextKeyData)))
        return false;
    if ((*(SeqTK*)&m_spTextKeyData) && (*(SeqTK*)&pkObject->m_spTextKeyData) && !((const NiObject*)(*(SeqTK*)&m_spTextKeyData))->IsEqual((*(SeqTK*)&pkObject->m_spTextKeyData)))
        return false;
    if (m_eAnimationCycleType != pkObject->m_eAnimationCycleType)
        return false;
    if (m_fFrequency != pkObject->m_fFrequency || m_fFirstKeyTime != pkObject->m_fFirstKeyTime || m_fLastKeyTime != pkObject->m_fLastKeyTime)
        return false;
    if ((m_pkOwnerManager && !pkObject->m_pkOwnerManager) || (!m_pkOwnerManager && pkObject->m_pkOwnerManager))
        return false;
    if (m_pkOwnerManager && pkObject->m_pkOwnerManager && !((const NiObject*)m_pkOwnerManager)->IsEqual((NiObject*)pkObject->m_pkOwnerManager))
        return false;
    return m_kAccumulationRootName.m_kHandle == pkObject->m_kAccumulationRootName.m_kHandle;
}

extern const char str_INACTIVE[];
extern const char str_ANIMATING[];
extern const char str_EASEIN[];
extern const char str_EASEOUT[];
extern const char str_TRANSSOURCE[];
extern const char str_TRANSDEST[];
extern const char str_MORPHSOURCE[];
extern const char kStateViewerStringFormat[];
struct MemoryManager_Allocator
{
    void* __thiscall Game_DoHeapAlloc(unsigned int);
};
extern "C" void __cdecl sprintf_00ec623a(void*, const char*, const char*, const char*);
// @fnv 0x00a31140
// src: XBOX_RETAIL_PDB 0x00a31140
// pdb: NiControllerSequence::GetViewerString | NiControllerSequence.obj | retail, string-set bridge, high
// pdb params: apPrefix, aeState
// pdb locals: pstring, pstate
void* __cdecl NiControllerSequence_GetViewerString(const char* apPrefix, void* aeState)
{
    void* esi = ((MemoryManager_Allocator&)g_memoryManager_011f6238_2).Game_DoHeapAlloc((unsigned int)strlen(apPrefix) + 0x20);
    const char* eax = 0;
    switch ((unsigned int)aeState)
    {
    case 0:
        eax = str_INACTIVE;
        break;
    case 1:
        eax = str_ANIMATING;
        break;
    case 2:
        eax = str_EASEIN;
        break;
    case 3:
        eax = str_EASEOUT;
        break;
    case 4:
        eax = str_TRANSSOURCE;
        break;
    case 5:
        eax = str_TRANSDEST;
        break;
    case 6:
        eax = str_MORPHSOURCE;
        break;
    default:
        break;
    }
    sprintf_00ec623a(esi, kStateViewerStringFormat, apPrefix, eax);
    return esi;
}

// Copy a group of five ref-counted fixed strings (the ref count sits 8 bytes before the text).

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* plAddend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* plAddend);


class A1400StringGroup
{
  public:
    NiFixedString m_kName0;
    NiFixedString m_kName1;
    NiFixedString m_kName2;
    NiFixedString m_kName3;
    NiFixedString m_kName4;

    A1400StringGroup& NiControllerSequence_IDTag_Operator_Set(const A1400StringGroup& kOther);
};

// Assigns each of the five fixed-string members from kOther and returns *this.
// @fnv 0x00a31400
// src: COMMUNITY 0x00a31400
// pdb: NiControllerSequence::IDTag::operator= | NiControllerSequence.obj | debug, call graph, medium
// pdb params: kTag
A1400StringGroup& A1400StringGroup::NiControllerSequence_IDTag_Operator_Set(const A1400StringGroup& kOther)
{
    m_kName0 = kOther.m_kName0;
    m_kName1 = kOther.m_kName1;
    m_kName2 = kOther.m_kName2;
    m_kName3 = kOther.m_kName3;
    m_kName4 = kOther.m_kName4;
    return *this;
}

struct IDTagA33a50
{
    char* m_kAVObjectName;
    char* m_kPropertyType;
    char* m_kCtlrType;
    char* m_kCtlrID;
    char* m_kInterpolatorID;
    void ReadFromStream(void* streamObject, unsigned int& uiPaletteLink);
};

// @fnv 0x00a33a50
// pdb: NiControllerSequence::IDTag::LoadBinary | NiControllerSequence.obj | retail, object-file run extension, low
// pdb params: kStream, pvDeprecatedExtraData
// pdb locals: uiCtlrType, uiNameValue, uiCtlrID, uiInterpolatorID, uiPropertyType, pvPreviousExtraData, kDefault
void IDTagA33a50::ReadFromStream(void* streamObject, unsigned int& uiPaletteLink)
{
    NiStream& kStream = *static_cast<NiStream*>(streamObject);
    if (SequenceStreamVersion(kStream) < 0x0A010071)
    {
        kStream.ReadFixedString((NiFixedString&)m_kAVObjectName);
        kStream.ReadFixedString((NiFixedString&)m_kPropertyType);
        kStream.ReadFixedString((NiFixedString&)m_kCtlrType);
        kStream.ReadFixedString((NiFixedString&)m_kCtlrID);
        kStream.ReadFixedString((NiFixedString&)m_kInterpolatorID);
    }
    else if (SequenceStreamVersion(kStream) < 0x14010001)
    {
        uiPaletteLink = (unsigned int)kStream.DeserializeObject();
        unsigned int uiAVObjectNameOffset = 0;
        unsigned int uiPropertyTypeOffset = 0;
        unsigned int uiCtlrTypeOffset = 0;
        unsigned int uiCtlrIDOffset = 0;
        unsigned int uiInterpolatorIDOffset = 0;
        SequenceReadStream(kStream)->ReadScalar(&uiAVObjectNameOffset, 4);
        SequenceReadStream(kStream)->ReadScalar(&uiPropertyTypeOffset, 4);
        SequenceReadStream(kStream)->ReadScalar(&uiCtlrTypeOffset, 4);
        SequenceReadStream(kStream)->ReadScalar(&uiCtlrIDOffset, 4);
        SequenceReadStream(kStream)->ReadScalar(&uiInterpolatorIDOffset, 4);
        m_kAVObjectName = (char*)uiAVObjectNameOffset;
        m_kPropertyType = (char*)uiPropertyTypeOffset;
        m_kCtlrType = (char*)uiCtlrTypeOffset;
        m_kCtlrID = (char*)uiCtlrIDOffset;
        m_kInterpolatorID = (char*)uiInterpolatorIDOffset;
    }
    else
    {
        kStream.ReadStringTableEntry((NiFixedString&)m_kAVObjectName);
        kStream.ReadStringTableEntry((NiFixedString&)m_kPropertyType);
        kStream.ReadStringTableEntry((NiFixedString&)m_kCtlrType);
        kStream.ReadStringTableEntry((NiFixedString&)m_kCtlrID);
        kStream.ReadStringTableEntry((NiFixedString&)m_kInterpolatorID);
    }
}

struct UpdateActiveArray
{
    void FindOrAdd(NiControllerSequence* const& sequence);
};
struct UpdateNote
{
    int unk00;
    int unk04;
    int unk08;
    float time;
};
struct UpdateNoteManager
{
    void DispatchByKey(UpdateNote* note);
};
struct UpdateOwner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    UpdateActiveArray active;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    UpdateNoteManager* noteManager;
};

// @fnv 0x00a34ba0
// src: XBOX_RETAIL_PDB 0x00a34ba0
// pdb: NiControllerSequence::Update | NiControllerSequence.obj | retail, call graph (shared callers), high
// pdb params: fTime, bUpdateInterpolators
// pdb locals: flastUpdateTime, fTransSpinner, fEaseSpinner, fStartFrame, fUpdateTime, ssNextIdx
void NiControllerSequence::NiControllerSequence_Update(float fTime, bool bUpdateInterpolators)
{
    if (m_eAnimationState == 0)
    {
        m_sAnimNotesExtraDataIndex = -1;
        return;
    }
    if (m_fSequenceOffset == g_fSeqNegInfinity)
        m_fSequenceOffset = -fTime;
    if (m_fStartTime == g_fSeqNegInfinity)
    {
        m_fStartTime = fTime;
        m_fEndTime += fTime;
    }
    float ease = 1.0f;
    float transition = 1.0f;
    switch (m_eAnimationState)
    {
    case 2:
        if (m_fEndTime > fTime)
        {
            if (m_fStartTime > fTime)
                fTime = m_fStartTime;
            ease = (fTime - m_fStartTime) / (m_fEndTime - m_fStartTime);
        }
        else
        {
            m_eAnimationState = ANIMATING;
            m_fStartTime = 0.0f;
        }
        break;
    case 5:
        if (m_fEndTime > fTime)
        {
            if (m_fStartTime > fTime)
                fTime = m_fStartTime;
            transition = (fTime - m_fStartTime) / (m_fEndTime - m_fStartTime);
        }
        else
        {
            if (m_fDestinationFrame != g_fSeqNegInfinity)
            {
                m_fSequenceOffset = m_fDestinationFrame - fTime;
                m_fDestinationFrame = g_fMaxFallDistance80F_01015f5c;
            }
            m_eAnimationState = ANIMATING;
            m_fStartTime = 0.0f;
        }
        break;
    case 3:
        if (m_fEndTime > fTime)
        {
            if (m_fStartTime > fTime)
                fTime = m_fStartTime;
            ease = (m_fEndTime - fTime) / (m_fEndTime - m_fStartTime);
        }
        else
        {
            Deactivate(0.0f, false);
            return;
        }
        break;
    case 6: {
        float partnerTime = m_pkTimeSyncSequence->FindCorrespondingMorphFrame(this, fTime + m_fSequenceOffset);
        partnerTime /= m_pkTimeSyncSequence->m_fFrequency;
        m_pkTimeSyncSequence->m_fSequenceOffset = partnerTime - fTime;
        SetState(4);
    }
    case 4:
        if (m_fEndTime > fTime)
        {
            if (m_fStartTime > fTime)
                fTime = m_fStartTime;
            transition = (m_fEndTime - fTime) / (m_fEndTime - m_fStartTime);
        }
        else
        {
            Deactivate(0.0f, true);
            return;
        }
        break;
    case 1:
        m_fStartTime = m_fScaledLastTime;
        break;
    }
    float fOldScaledTime = m_fScaledLastTime;
    if (bUpdateInterpolators)
    {
        float localTime;
        if (m_fDestinationFrame != g_fSeqNegInfinity)
            localTime = m_fDestinationFrame;
        else if (m_pkTimeSyncSequence)
        {
            if (m_pkTimeSyncSequence->m_fLastTime != fTime + m_pkTimeSyncSequence->m_fSequenceOffset)
                m_pkTimeSyncSequence->NiControllerSequence_Update(fTime, false);
            localTime = FindCorrespondingMorphFrame(m_pkTimeSyncSequence, fTime + m_pkTimeSyncSequence->m_fSequenceOffset);
            localTime /= m_fFrequency;
        }
        else
            localTime = fTime + m_fSequenceOffset;
        NiControllerSequence_SetInterpsWeightAndTime(m_fWeight * transition, ease, ComputeScaledTime(localTime, true));
        if (((UpdateNote**)m_pkAnimNotes))
        {
            if (fOldScaledTime > m_fScaledLastTime)
                m_sAnimNotesExtraDataIndex = -1;
            for (short i = m_sAnimNotesExtraDataIndex + 1; i < m_usNumAnimNotes; ++i)
            {
                if (!(((UpdateNote**)m_pkAnimNotes)[i]->time < localTime))
                    break;
                m_sAnimNotesExtraDataIndex = i;
                ((UpdateOwner*)m_pkOwnerManager)->noteManager->DispatchByKey(((UpdateNote**)m_pkAnimNotes)[i]);
            }
        }
    }
}

__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
__declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
static inline void RetainSequenceRef(NiRefObject* object)
{
    InterlockedIncrement((long volatile*)&object->m_uiRefCount);
}
static inline void ReleaseSequenceRef(NiRefObject* object)
{
    if (InterlockedDecrement((long volatile*)&object->m_uiRefCount) == 0)
        object->DeleteThis();
}

struct NiPointerRef
{
    NiRefObject* m_pObject;
    void operator=(NiRefObject* p)
    {
        NiRefObject* pOld = m_pObject;
        NiRefObject* pNew = p;
        if (pOld != pNew)
        {
            if (pOld)
                ReleaseSequenceRef(pOld);
            m_pObject = pNew;
            if (pNew)
                RetainSequenceRef(pNew);
        }
    }
};

struct NiItem
{
    unsigned int m0;
    NiPointerRef object4;
    unsigned int m8;
    unsigned int mc;
};


// @fnv 0x00a326e0
void NiControllerSequence::LinkSequenceSource(NiStream* source)
{
    NiObject::LinkObject(*(NiStream*)source);
    if (SequenceStreamVersion(*source) < 0x0a010068)
    {
        (*(NiPointerRef*)&m_spTextKeyData) = (NiRefObject*)source->GetLoadedObject();
        unsigned int i = 0;
        if (i < m_uiNumControlledBlocks)
        {
            do
            {
                ((NiItem*)m_pInterpArray)[i].object4 = (NiRefObject*)source->GetLoadedObject();
                ++i;
            } while (i < m_uiNumControlledBlocks);
        }
    }
    else
    {
        (*(NiPointerRef*)&m_spTextKeyData) = (NiRefObject*)source->GetLoadedObject();
        (*(NiRefObject**)&m_pkOwnerManager) = (NiRefObject*)source->GetLoadedObject();
        if (SequenceStreamCount(*source) > 0x15 && SequenceStreamCount(*source) < 0x1d)
        {
            (NiRefObject*)source->GetLoadedObject();
            (*(NiPointerRef**)&m_pkAnimNotes) = 0;
            m_usNumAnimNotes = 0;
        }
        if (SequenceStreamCount(*source) > 0x1c)
        {
            unsigned short i = 0;
            if (i < m_usNumAnimNotes)
            {
                do
                {
                    (*(NiPointerRef**)&m_pkAnimNotes)[i] = (NiRefObject*)source->GetLoadedObject();
                    ++i;
                } while (i < m_usNumAnimNotes);
            }
        }
    }
}

extern int(__stdcall* g_pfnInterlockedIncrement)(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct A33950Object
{
    NiRefObject* first;
    NiRefObject* second;
    unsigned char unk08;
    unsigned char unk09;
    unsigned char unk0a;
    unsigned char unk0b;
    unsigned char unk0c;
    unsigned char flag0d;
    void LoadFromStream(void* streamObject);
};

// @fnv 0x00a33950
void A33950Object::LoadFromStream(void* streamObject)
{
    NiStream* stream = static_cast<NiStream*>(streamObject);
    NiRefObject* next = (NiRefObject*)stream->DeserializeObject();
    NiRefObject* previous = first;
    if (previous != next)
    {
        if (previous && InterlockedDecrement((long volatile*)&previous->m_uiRefCount) == 0)
            previous->DeleteThis();
        first = next;
        if (next)
            g_pfnInterlockedIncrement((void*)(long volatile*)&next->m_uiRefCount);
    }

    next = (NiRefObject*)stream->DeserializeObject();
    previous = second;
    if (previous != next)
    {
        if (previous && InterlockedDecrement((long volatile*)&previous->m_uiRefCount) == 0)
            previous->DeleteThis();
        second = next;
        if (next)
            g_pfnInterlockedIncrement((void*)(long volatile*)&next->m_uiRefCount);
    }

    if (SequenceStreamVersion(*stream) < 0x0a01006f)
    {
        unsigned short oldValue;
        (NiRefObject*)stream->DeserializeObject();
        SequenceReadStream(*stream)->ReadScalar(&oldValue, 2);
    }
    if (SequenceStreamCount(*stream) > 0)
        SequenceReadStream(*stream)->ReadScalar(&flag0d, 1);
}

extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int size);


// @fnv 0x00a344f0
// pdb: NiControllerSequence::CreateClone | NiControllerSequence.obj | retail, object-file run extension, low
// pdb params: kCloning
// pdb locals: pkObject
NiObject* NiControllerSequence::MakeClone(CloningProcess& cloning)
{
    void* p = Object_DispatchCommandFour(0x74);
    void* result = p ? ((NiControllerSequence*)p)->NiControllerSequence_Construct() : 0;
    NiControllerSequence_CopyMembers((NiControllerSequence*)result, (int)&cloning);
    return (NiObject*)result;
}

extern const float kFloat_0p0001_010141cc;


// @fnv 0x00a350d0
// src: XBOX_RETAIL_PDB 0x00a350d0
// pdb: NiControllerSequence::StartBlend | NiControllerSequence.obj | retail, upstream name already matches, high
// pdb params: pkDestSequence, fDuration, pcDestTextKey, iPriority, fSourceWeight, fDestWeight, pkTimeSyncSeq
// pdb locals: fDestFrame, fKeyTime
bool NiControllerSequence::StartBlend(NiControllerSequence* pkDestSequence, float fDuration, float fDestFrame, int iPriority, float fSourceWeight,
                                    float fDestWeight, NiControllerSequence* pkTimeSyncSeq)
{
    Deactivate(0.0f, true);

    if (fDuration <= 0.0f)
        fDuration = kFloat_0p0001_010141cc;

    if (pkDestSequence->m_eAnimationState != 0 || m_eAnimationState != 0)
        return false;

    m_fWeight = fSourceWeight;
    m_pkTimeSyncSequence = 0;

    SetAnimationCycleType((char)iPriority);
    SetState(1);

    m_fStartTime = 0.0f;
    m_fLastTime = g_fMaxFallDistance80F_01015f5c;

    if (!pkDestSequence->StartSequence((char)iPriority, false, fDestWeight, fDuration, pkTimeSyncSeq, true))
        return false;

    Deactivate(fDuration, true);

    m_fDestinationFrame = m_fScaledLastTime / m_fFrequency;
    pkDestSequence->m_fDestinationFrame = fDestFrame / pkDestSequence->m_fFrequency;
    return true;
}


struct SeqIDTagOffsets
{
    NiFixedString m_kAVObjectName;
    NiFixedString m_kPropertyType;
    NiFixedString m_kCtlrType;
    NiFixedString m_kCtlrID;
    NiFixedString m_kInterpolatorID;
    void LoadFromPalette(NiStringPalette* pkPalette, int kStream);
};

// Resolves five string offsets against pkPalette->m_pString, assigning each to the matching NiFixedString field when the offset is not -1.
// @fnv 0x00a30d40
// src: XBOX_RETAIL_PDB 0x00a30d40
// pdb: NiControllerSequence::IDTag::HandleDeprecatedExtraData | NiControllerSequence.obj | retail, object-file gap fill, high
// pdb params: pkPalette, kStream
// pdb locals: uiAVObjectName, uiCtlrType, uiCtlrID, uiInterpolatorID, uiPropertyType, kString
void SeqIDTagOffsets::LoadFromPalette(NiStringPalette* pkPalette, int kStream)
{
    int iAVObjectNameOffset = (int)m_kAVObjectName.m_kHandle;
    int iPropertyTypeOffset = (int)m_kPropertyType.m_kHandle;
    int iCtlrTypeOffset = (int)m_kCtlrType.m_kHandle;
    int iCtlrIDOffset = (int)m_kCtlrID.m_kHandle;
    int iInterpolatorIDOffset = (int)m_kInterpolatorID.m_kHandle;
    char* pcNullHandle = NiGlobalStringTable::ms_pcEmptyString;
    NiFixedString* apkOffsets[5] = {&m_kAVObjectName, &m_kPropertyType, &m_kCtlrType, &m_kCtlrID, &m_kInterpolatorID};
    for (int i = 0; i < 5; i++)
        apkOffsets[i]->m_kHandle = pcNullHandle;

    if (iAVObjectNameOffset != -1)
        m_kAVObjectName = pkPalette->m_pString + iAVObjectNameOffset;
    if (iPropertyTypeOffset != -1)
        m_kPropertyType = pkPalette->m_pString + iPropertyTypeOffset;
    if (iCtlrTypeOffset != -1)
        m_kCtlrType = pkPalette->m_pString + iCtlrTypeOffset;
    if (iCtlrIDOffset != -1)
        m_kCtlrID = pkPalette->m_pString + iCtlrIDOffset;
    if (iInterpolatorIDOffset != -1)
        m_kInterpolatorID = pkPalette->m_pString + iInterpolatorIDOffset;

    NiGlobalStringTable::DecRefCount(pcNullHandle);
}


struct A31500Item
{
    NiRefObject* m_spControllerInterpolator;
    NiRefObject* m_pkController;
    void* m_pkBlendInterpolator;
    unsigned int m_uiValue1;

    static void Release(NiRefObject* pkObject)
    {
        if (pkObject && InterlockedDecrement((long*)&pkObject->m_uiRefCount) == 0)
            pkObject->DeleteThis();
    }

    void ReleaseRefs();
    A31500Item* NiControllerSequence_InterpArrayItem_Free(unsigned char m_ucEntryType);
};

// Releases references for this item or preceding items, conditionally calls another function, and returns this or the count address.
// @fnv 0x00a31500
// src: COMMUNITY 0x00a31500
// pdb: NiControllerSequence::InterpArrayItem::`vector deleting destructor' | NiControllerSequence.obj | debug, call graph, medium
A31500Item* A31500Item::NiControllerSequence_InterpArrayItem_Free(unsigned char m_ucEntryType)
{
    if (m_ucEntryType & 2)
    {
        int* piItemCount = reinterpret_cast<int*>(this) - 1;
        int iItemCount = *piItemCount;
        A31500Item* pkItem = this + iItemCount;
        while (--iItemCount >= 0)
        {
            --pkItem;
            Release(pkItem->m_pkController);
            Release(pkItem->m_spControllerInterpolator);
        }
        if (m_ucEntryType & 1)
            g_memoryManager_011f6238_2.MemoryManager_Deallocate(piItemCount);
        return reinterpret_cast<A31500Item*>(piItemCount);
    }
    ReleaseRefs();
    if (m_ucEntryType & 1)
        g_memoryManager_011f6238_2.MemoryManager_Deallocate(this);
    return this;
}

struct Rtti31910
{
    const char* name;
    Rtti31910* parent;
};
struct Node31910;
struct Blend31910
{
    int unk00;
    int unk04;
    int unk08;
    unsigned char flags;
};
struct BlendTransform31910
{
    int unk00;
    int unk04;
    int unk08;
    unsigned char flags;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
};
struct MorphItem31910
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    const char* name;
};
struct Morph31910
{
    int unk00;
    int unk04;
    int unk08;
    MorphItem31910* items;
    unsigned int count;
};
struct Node31910
{
    virtual void V00();
    virtual void V01();
    virtual Rtti31910* GetRTTI();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual Node31910* FindObject(const void*);
    virtual void V36();
    virtual void V37();
    virtual void SetTarget(Node31910*);
    long refCount;
    union
    {
        const char* name;
        unsigned short flags08;
    };
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    unsigned int flags30;

    Node31910* NiObjectNET_GetController(const void*);
    void NiObjectNET_RemoveController(Node31910*);
    unsigned int GetUnsignedCount();
};
struct NiSingleInterpControllerBase : Node31910
{
    NiSingleInterpControllerBase();
};
struct MorphController31910 : NiSingleInterpControllerBase
{
    BlendTransform31910* blends;
    Node31910** targets;
    unsigned short count;
    unsigned short unk3e;
    unsigned short FindIndexByValue(Node31910*);
    unsigned short BSMultiTargetTreadTransfController_AddInterpolatorTarget(Node31910*, unsigned short, MorphItem31910*);
    void SetSlotEntry(unsigned short, Node31910*, unsigned short, MorphItem31910*);
    Blend31910* GetInterpolator(unsigned short);
    MorphController31910* ConstructTreadTransformController_Class(unsigned short, unsigned short);
};
struct Owner31910
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    Node31910* root;
    Node31910* controller;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    unsigned char skipAccum;
};
struct Entry31910
{
    Morph31910* interpolator;
    Node31910* controller;
    Blend31910* blend;
    unsigned char index;
    unsigned char priority;
    unsigned short unk0e;
};

extern Rtti31910 resetControllerRTTI_011f36bc, resetOtherRTTI, NiDefaultAVObjectPalette_ms_RTTI, g_kAccumRootControllerRTTI; // src: XBOX_RETAIL_PDB 0x011f4a04 (old: DAT_011f4a04/g_011f4a04/resetPaletteRTTI)
extern unsigned int g_uiTreadNameInitFlags, g_uiBip01NameInitFlags;
extern const char* g_kTreadTransfControllerName;
extern const char* g_kBip01Name;
extern const char str_BSTreadTransfController, str_Bip01;
extern unsigned short INVALID_INDEX_01096320;
extern void* g_multiTargetTransformControllerVtable;
char* __cdecl NiGlobalStringTable_AddString(const char*);
void __cdecl DestroyStaticNameAtExit_0();
void __cdecl DestroyStaticNameAtExit_1();
extern "C" int __cdecl atexit(void(__cdecl*)());
void* __cdecl Object_DispatchCommandFour(unsigned int);
// The shared NiInterpController has no explicit constructor declaration.
// Initialize that base through the original constructor before the shared fields.
void* __fastcall NiInterpController_NiInterpController(void*);
static inline NiMultiTargetTransformController* ConstructMultiTargetController(
    NiMultiTargetTransformController* controller, unsigned short count)
{
    NiInterpController_NiInterpController(controller);
    *reinterpret_cast<void**>(controller) = &g_multiTargetTransformControllerVtable;
    controller->m_usNumInterps = 0;
    controller->m_pkBlendInterpolators = 0;
    controller->m_ppTargetObjects = 0;
    controller->AllocateStorage(count);
    return controller;
}
void* __cdecl operator new(unsigned int, void* p)
{
    return p;
}
static bool IsKind31910(Node31910* node, Rtti31910* type)
{
    Rtti31910* rtti = node->GetRTTI();
    while (rtti)
    {
        if (rtti == type)
            return true;
        rtti = rtti->parent;
    }
    return false;
}
static void Retain31910(Node31910* p)
{
    if (p)
        InterlockedIncrement(&p->refCount);
}
static void Release31910(Node31910* p)
{
    if (p && !InterlockedDecrement(&p->refCount))
        p->V01();
}
struct ControllerPtr31910
{
    MorphController31910* p;
    ControllerPtr31910(MorphController31910* v) : p(v)
    {
        Retain31910(p);
    }
    operator MorphController31910*() const
    {
        return p;
    }
    MorphController31910* operator->() const
    {
        return p;
    }
    ControllerPtr31910& operator=(MorphController31910* v)
    {
        if (p != v)
        {
            Release31910(p);
            p = v;
            Retain31910(p);
        }
        return *this;
    }
};
static void Assign31910(Node31910*& dst, Node31910* src)
{
    if (dst != src)
    {
        Release31910(dst);
        dst = src;
        Retain31910(src);
    }
}
static const char* MorphType31910()
{
    if (!(g_uiTreadNameInitFlags & 1))
    {
        g_uiTreadNameInitFlags |= 1;
        g_kTreadTransfControllerName = NiGlobalStringTable_AddString(&str_BSTreadTransfController);
        atexit(DestroyStaticNameAtExit_0);
    }
    return g_kTreadTransfControllerName;
}
static __forceinline unsigned short FindTarget31910(NiMultiTargetTransformController* c, Node31910* node)
{
    for (unsigned short i = 0; i < c->m_usNumInterps; ++i)
        if (c->m_ppTargetObjects[i] == (NiAVObject*)node)
            return i;
    return INVALID_INDEX_01096320;
}
static __forceinline unsigned short AddTarget31910(NiMultiTargetTransformController* c, Node31910* node)
{
    for (unsigned short i = 0; i < c->m_usNumInterps; ++i)
        if (!c->m_ppTargetObjects[i])
        {
            c->m_ppTargetObjects[i] = (NiAVObject*)node;
            node->flags30 |= 0x80;
            return i;
        }
    return INVALID_INDEX_01096320;
}
// @fnv 0x00a31910
// src: XBOX_RETAIL_PDB 0x00a31910
// pdb: NiControllerSequence::ResolveTransformInterpolators | NiControllerSequence.obj | retail, string-set bridge, high
// pdb params: pkRoot, pkObjectPalette, aiTransformControllerCount
// pdb locals: bAddedController, bresize, spCtlr, uslinkCount, uitreadBlendIntrpIdx, sptreadCtlr, ustreadInterpCount, ui, pkID, ptreadIntrp, usTransformInterpCount, pobjPallette, pkItem, pkTransCtlr, pkAVObj, usIndex, pinfo
bool NiControllerSequence::ResolveTransformInterpolators(NiAVObject* pkRoot, NiAVObject* pkObjectPalette, int aiTransformControllerCount)
{
    Node31910* target = (Node31910*)pkRoot;
    Node31910* root = (Node31910*)pkObjectPalette;
    bool spMorphController;
    spMorphController = false;
    NiMultiTargetTransformController* ctrl = (NiMultiTargetTransformController*)target->NiObjectNET_GetController(&resetControllerRTTI_011f36bc);
    Retain31910((Node31910*)ctrl);
    MorphController31910* pMorphCtrl = (MorphController31910*)target->NiObjectNET_GetController(&resetOtherRTTI);
    Retain31910(pMorphCtrl);
    unsigned short uiMorphEntries = 0, usMorphTargetCount = 0;
    for (unsigned int i = 0; i < m_uiNumControlledBlocks; i++)
    {
        TagItem& v = ((TagItem*)m_pkIDTags)[i];
        if (v.third != (const char*)ms_pcEmptyString_0109b220_2 && MorphType31910() == v.third)
        {
            usMorphTargetCount += (unsigned short)((Entry31910*)m_pInterpArray)[i].interpolator->count;
            ++uiMorphEntries;
        }
    }
    if (!ctrl || (!pMorphCtrl && uiMorphEntries))
    {
        unsigned short usExistingTargets = 0;
        Node31910* morphIndex = 0;
        if (root)
        {
            morphIndex = IsKind31910(root, &NiDefaultAVObjectPalette_ms_RTTI) ? root : 0;
        }
        if (morphIndex)
            usExistingTargets = (unsigned short)(morphIndex->GetUnsignedCount() - usMorphTargetCount);
        else
            for (unsigned int i = 0; m_uiNumControlledBlocks > i; i++)
            {
                const char* cnt;
                cnt = ((TagItem*)m_pkIDTags)[i].third;
                if (cnt != (const char*)ms_pcEmptyString_0109b220_2 && cnt && cnt[2] == 'T' && cnt[7] == 'f')
                    usExistingTargets++;
            }
        if (!usExistingTargets && !uiMorphEntries)
        {
            Release31910(pMorphCtrl);
            Release31910((Node31910*)ctrl);
            return false;
        }
        if (usExistingTargets && !ctrl)
        {
            MorphController31910* tag;
            tag = (MorphController31910*)Object_DispatchCommandFour(0x40);
            if (tag)
            {
                ctrl = ConstructMultiTargetController((NiMultiTargetTransformController*)tag, usExistingTargets);
                Retain31910((Node31910*)ctrl);
            }
            ctrl->SetTarget((NiObjectNET*)target);
            ctrl->m_uiObjectFlags |= 0x20;
            spMorphController = true;
            if (target == ((Owner31910*)m_pkOwnerManager)->root)
            {
                target->NiObjectNET_RemoveController((Node31910*)ctrl);
                Assign31910((Node31910*&)ctrl->m_spNext.m_pObject, ((Owner31910*)m_pkOwnerManager)->controller);
                Assign31910(((Owner31910*)m_pkOwnerManager)->controller, (Node31910*)ctrl);
            }
        }
        if (uiMorphEntries && !pMorphCtrl)
        {
            MorphController31910* tag = (MorphController31910*)Object_DispatchCommandFour(0x44);
            if (tag)
            {
                tag = tag->ConstructTreadTransformController_Class(uiMorphEntries, usMorphTargetCount);
                if (tag)
                {
                    pMorphCtrl = tag;
                    Retain31910(pMorphCtrl);
                }
            }
            pMorphCtrl->SetTarget(target);
            pMorphCtrl->flags08 |= 0x20;
            spMorphController = true;
            if (target == ((Owner31910*)m_pkOwnerManager)->root)
            {
                target->NiObjectNET_RemoveController(pMorphCtrl);
                Assign31910((Node31910*&)pMorphCtrl->flags30, ((Owner31910*)m_pkOwnerManager)->controller);
                Assign31910(((Owner31910*)m_pkOwnerManager)->controller, pMorphCtrl);
            }
        }
    }
    int idx = 0;
    if (!(g_uiBip01NameInitFlags & 1))
    {
        g_uiBip01NameInitFlags |= 1;
        g_kBip01Name = NiGlobalStringTable_AddString(&str_Bip01);
        atexit(DestroyStaticNameAtExit_1);
    }
    for (unsigned int i = 0; i < m_uiNumControlledBlocks; i++)
    {
        Entry31910& entry = ((Entry31910*)m_pInterpArray)[i];
        TagItem& v = ((TagItem*)m_pkIDTags)[i];
        if (v.third != (const char*)ms_pcEmptyString_0109b220_2 && v.third && v.third[2] == 'T' && v.third[7] == 'f')
        {
            Node31910* spTransformController = root->FindObject(&v);
            if (!spTransformController || ((*(Node31910**)&m_pkAccumulationRoot) == spTransformController && ((Owner31910*)m_pkOwnerManager)->skipAccum))
                continue;
            Node31910* z = spTransformController->NiObjectNET_GetController(&g_kAccumRootControllerRTTI);
            unsigned short s = FindTarget31910(ctrl, spTransformController);
            if (s == INVALID_INDEX_01096320)
            {
                s = AddTarget31910(ctrl, spTransformController);
                if (s == INVALID_INDEX_01096320)
                    continue;
            }
            else
            {
                ctrl->m_ppTargetObjects[s] = (NiAVObject*)spTransformController;
                spTransformController->flags30 |= 0x80;
            }
            if (spTransformController->name != g_kBip01Name)
                spTransformController->NiObjectNET_RemoveController(z);
            Assign31910(entry.controller, (Node31910*)ctrl);
            entry.blend = (Blend31910*)&ctrl->m_pkBlendInterpolators[s];
            entry.blend->flags |= 1;
        }
        else if (v.third != (const char*)ms_pcEmptyString_0109b220_2 && MorphType31910() == v.third)
        {
            Morph31910* interp = entry.interpolator;
            volatile unsigned int s;
            for (unsigned int j = 0; j < interp->count; j++)
            {
                MorphItem31910* item = &interp->items[j];
                Node31910* spTransformController = root->FindObject(&item->name);
                unsigned short usMorphSlot = pMorphCtrl->FindIndexByValue(spTransformController);
                if (usMorphSlot == INVALID_INDEX_01096320)
                    s = pMorphCtrl->BSMultiTargetTreadTransfController_AddInterpolatorTarget(spTransformController, idx, item);
                else
                    pMorphCtrl->SetSlotEntry(usMorphSlot, spTransformController, idx, item);
            }
            Assign31910(entry.controller, pMorphCtrl);
            entry.blend = pMorphCtrl->GetInterpolator(idx);
            entry.blend->flags |= 1;
            idx += 1;
        }
    }
    Release31910(pMorphCtrl);
    Release31910((Node31910*)ctrl);
    return spMorphController;
}

struct TimedTextEntry
{
    float m_fTime;
    char* m_kText;

    float GetTime() const
    {
        return m_fTime;
    }
    const char* GetText() const
    {
        return m_kText;
    }
};

extern const char* ms_kMorphTextKey;
extern int ms_iMorphTextKeyLength;
int __cdecl NiStrnicmp(const char*, const char*, unsigned int);
int __cdecl NiStricmp_00aa1360(const char*, const char*);

// Interpolates between matching key times in this sequence using surrounding morph-key times from the partner sequence.
// @fnv 0x00a32010
// src: XBOX_RETAIL_PDB 0x00a32010
// pdb: NiControllerSequence::FindCorrespondingMorphFrame | NiControllerSequence.obj | retail, call graph, high
// pdb params: pkSourceSequence, fSourceSequenceTime
// pdb locals: uiNumKeys, pkKeys, fSourceRatio, pkFirstKey, pkTargetPrevKey, pkTargetNextKey, pkPrevKey, fScaledSourceTime, bNextFound, ui, fTargetFrame, bPrevFound, pkNextKey, pkLastKey, bCreateNext, fTargetHi, fTargetLo, pcKeyText, fStartTime, fEndTime
float NiControllerSequence::FindCorrespondingMorphFrame(NiControllerSequence* pkSourceSequence, float fSourceSequenceTime)
{
    TimedTextEntry* pkNextKey = 0;
    float fPartnerTime = pkSourceSequence->ComputeScaledTime(fSourceSequenceTime, false);

    unsigned int uiNumPartnerKeys;
    TimedTextEntry* pkPartnerKeys = ((NiTextKeyExtraData*)pkSourceSequence->m_spTextKeyData.m_pObject)->GetKeys(uiNumPartnerKeys);

    TimedTextEntry* pkFirstKey = 0;
    TimedTextEntry* pkPrevKey = 0;
    TimedTextEntry* pkLastKey = 0;
    unsigned int ui;
    for (ui = 0; ui < uiNumPartnerKeys; ui++)
    {
        const char* pcText = pkPartnerKeys[ui].GetText();
        if (pcText && NiStrnicmp(pcText, ms_kMorphTextKey, ms_iMorphTextKeyLength) == 0)
        {
            pkLastKey = &pkPartnerKeys[ui];
            if (!pkFirstKey)
                pkFirstKey = &pkPartnerKeys[ui];

            if (pkPartnerKeys[ui].GetTime() < fPartnerTime)
                pkPrevKey = &pkPartnerKeys[ui];
            else if (!pkNextKey)
                pkNextKey = &pkPartnerKeys[ui];
        }
    }

    bool bHasKeyPair = false;
    float fRatio;
    if (pkNextKey && pkPrevKey)
    {
        float fPriorKeyTime = pkPrevKey->GetTime();
        fRatio = (fPartnerTime - fPriorKeyTime) / (pkNextKey->GetTime() - fPriorKeyTime);
    }
    else if (!pkNextKey)
    {
        float fPriorKeyTime = pkPrevKey->GetTime();
        float fNextTime = pkSourceSequence->m_fLastKeyTime - pkSourceSequence->m_fFirstKeyTime + pkFirstKey->GetTime();
        fRatio = (fPartnerTime - fPriorKeyTime) / (fNextTime - fPriorKeyTime);
        pkNextKey = pkFirstKey;
        bHasKeyPair = true;
    }
    else
    {
        float fPriorKeyTime = pkSourceSequence->m_fFirstKeyTime - pkSourceSequence->m_fLastKeyTime + pkLastKey->GetTime();
        fRatio = (fPartnerTime - fPriorKeyTime) / (pkNextKey->GetTime() - fPriorKeyTime);
        pkPrevKey = pkLastKey;
    }

    unsigned int uiNumKeys;
    TimedTextEntry* pkKeys = ((NiTextKeyExtraData*)m_spTextKeyData.m_pObject)->GetKeys(uiNumKeys);

    bool bFoundPrev = (pkPrevKey == 0);
    bool bFoundNext = (pkNextKey == 0);
    TimedTextEntry* pkMatchPrev = 0;
    TimedTextEntry* pkMatchNext = 0;
    for (ui = 0; ui < uiNumKeys; ui++)
    {
        if (bFoundPrev && bFoundNext)
            break;

        if (!bFoundPrev && NiStricmp_00aa1360(pkKeys[ui].GetText(), pkPrevKey->GetText()) == 0)
        {
            pkMatchPrev = &pkKeys[ui];
            bFoundPrev = true;
        }
        if (!bFoundNext && NiStricmp_00aa1360(pkKeys[ui].GetText(), pkNextKey->GetText()) == 0)
        {
            pkMatchNext = &pkKeys[ui];
            bFoundNext = true;
        }
    }

    float fNextTime = 0.0f;
    float fPriorKeyTime = 0.0f;
    if (pkMatchPrev == pkMatchNext)
    {
        fPriorKeyTime = pkMatchPrev->GetTime();
        fNextTime = pkMatchNext->GetTime();
        if (bHasKeyPair)
            fNextTime += m_fLastKeyTime - m_fFirstKeyTime;
        else
            fPriorKeyTime -= m_fLastKeyTime - m_fFirstKeyTime;
    }
    else
    {
        if (pkMatchNext)
            fNextTime = pkMatchNext->GetTime();
        if (pkMatchPrev)
            fPriorKeyTime = pkMatchPrev->GetTime();
        if (fPriorKeyTime > fNextTime)
            fNextTime += m_fLastKeyTime - m_fFirstKeyTime;
    }

    float fTime = fPriorKeyTime + (fNextTime - fPriorKeyTime) * fRatio;
    if (fTime < m_fFirstKeyTime)
        fTime += m_fLastKeyTime - m_fFirstKeyTime;
    else if (fTime > m_fLastKeyTime)
        fTime -= m_fLastKeyTime - m_fFirstKeyTime;
    return fTime;
}

struct CloneMap
{
    bool GetAt(NiObject* const key, NiObject*& val) const;
};
struct CloneContext
{
    CloneMap* map;
};

struct ClonePointer
{
    NiObject* object;
    operator NiObject*() const
    {
        return object;
    }
    bool operator==(const NiObject* other) const
    {
        return object == other;
    }
    NiObject* operator->() const
    {
        return object;
    }
    void Assign(NiObject* other)
    {
        NiObject* old = object;
        if (old != other)
        {
            if (old && !InterlockedDecrement((long*)&old->m_uiRefCount))
                old->DeleteThis();
            object = other;
            if (other)
                InterlockedIncrement((long*)&other->m_uiRefCount);
        }
    }
    void Assign(const ClonePointer& ptr)
    {
        NiObject* old = object;
        if (old != ptr.object)
        {
            if (old && !InterlockedDecrement((long*)&old->m_uiRefCount))
                old->DeleteThis();
            NiObject* next = ptr.object;
            object = next;
            if (next)
                InterlockedIncrement((long*)&next->m_uiRefCount);
        }
    }
    void AssignRef(NiObject* const& other)
    {
        NiObject* old = object;
        if (old != other)
        {
            if (old && !InterlockedDecrement((long*)&old->m_uiRefCount))
                old->DeleteThis();
            NiObject* next = other;
            object = next;
            if (next)
                InterlockedIncrement((long*)&next->m_uiRefCount);
        }
    }
};
struct CloneItem
{
    ClonePointer interpolator;
    ClonePointer controller;
    void* blend;
    unsigned char index, priority, unk0e, unk0f;
    void Replace(void*);
    void Assign(const CloneItem&);
};

// Calls NiObject_ProcessClone, processes or looks up item objects, then assigns mapped or original pointers to the copy's fields.
// @fnv 0x00a32470
// src: XBOX_RETAIL_PDB 0x00a32470
// pdb: NiControllerSequence::ProcessClone | NiControllerSequence.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: bCloned, pkClone, pkDest, ui
void NiControllerSequence::ProcessClone(CloningProcess& kCloning)
{
    CloneContext& context = (CloneContext&)kCloning;
    NiObject::ProcessClone(kCloning);
    NiObject* clone = 0;
    context.map->GetAt((NiObject*)this, clone);
    NiControllerSequence* copy = (NiControllerSequence*)clone;
    for (unsigned int i = 0; i < m_uiNumControlledBlocks; ++i)
    {
        if (((CloneItem*)m_pInterpArray)[i].interpolator == 0)
            continue;
        CloneItem& item = ((CloneItem*)m_pInterpArray)[i];
        if (!(*(void**)&m_pkOwnerManager))
        {
            ((CloneItem*)m_pInterpArray)[i].interpolator->ProcessClone((CloningProcess&)context);
            NiObject* controller = ((CloneItem*)m_pInterpArray)[i].controller;
            if (controller)
                controller->ProcessClone((CloningProcess&)context);
        }
        else
        {
            NiObject* interp = item.interpolator;
            if (!m_eAnimationState)
                interp->ProcessClone((CloningProcess&)context);
            else
            {
                bool found = context.map->GetAt(interp, clone);
                CloneItem& dest = ((CloneItem*)copy->m_pInterpArray)[i];
                if (found)
                    dest.Replace(clone);
                else
                    dest.Assign(((CloneItem*)m_pInterpArray)[i]);
            }
            if (context.map->GetAt(((CloneItem*)m_pInterpArray)[i].controller, clone))
            {
                NiObject* old = ((CloneItem*)copy->m_pInterpArray)[i].controller;
                ClonePointer* volatile dest = &((CloneItem*)copy->m_pInterpArray)[i].controller;
                NiObject* next = *(NiObject* volatile*)&clone;
                if (old != next)
                {
                    if (old)
                    {
                        if (!InterlockedDecrement((long*)&old->m_uiRefCount))
                            old->DeleteThis();
                        next = *(NiObject* volatile*)&clone;
                    }
                    dest->object = next;
                    if (next)
                        InterlockedIncrement((long*)&next->m_uiRefCount);
                }
            }
            else
                ((CloneItem*)copy->m_pInterpArray)[i].controller.Assign(((CloneItem*)m_pInterpArray)[i].controller);
            if (context.map->GetAt((NiObject*)((CloneItem*)m_pInterpArray)[i].blend, clone))
                ((CloneItem*)copy->m_pInterpArray)[i].blend = clone;
            else
                ((CloneItem*)copy->m_pInterpArray)[i].blend = ((CloneItem*)m_pInterpArray)[i].blend;
        }
    }
    if (context.map->GetAt((NiObject*)(*(void**)&m_pkOwnerManager), clone))
        (*(void**)&copy->m_pkOwnerManager) = clone;
    else
        (*(void**)&copy->m_pkOwnerManager) = (*(void**)&m_pkOwnerManager);
    if (context.map->GetAt((NiObject*)(*(void**)&m_pkTimeSyncSequence), clone))
        (*(void**)&copy->m_pkTimeSyncSequence) = clone;
    else
        (*(void**)&copy->m_pkTimeSyncSequence) = (*(void**)&m_pkTimeSyncSequence);
    if (context.map->GetAt((NiObject*)(*(void**)&m_pkAccumulationRoot), clone))
        (*(void**)&copy->m_pkAccumulationRoot) = clone;
    else
        (*(void**)&copy->m_pkAccumulationRoot) = (*(void**)&m_pkAccumulationRoot);
}

struct Ctl43c
{
    void NiControllerSequence_InterpArrayItem_Free(int iFlags);
    void NiControllerSequence_IDTag_Free(int iFlags);
};


// Releases each ref returned by pkSrc->AssignInterpolatorRef, calls both controller methods, then invokes the base handler.


// @fnv 0x00a343c0
// pdb: NiControllerSequence::CopySequenceMembers | NiControllerSequence.obj | debug, call graph, low
// pdb params: pDest, kCloning
// pdb locals: ui
void NiControllerSequence::ClearInterpolatorRefs(NiControllerSequence* pkSrc, int iArg)
{
    for (unsigned int i = 0; i < pkSrc->m_uiNumControlledBlocks; i++)
    {
        NiRefObject* pObj = 0;
        pkSrc->AssignInterpolatorRef((int)i, &pObj);
        if (pObj)
            pObj->DecRefCount();
    }
    if (pkSrc->m_pInterpArray)
        ((Ctl43c*)pkSrc->m_pInterpArray)->NiControllerSequence_InterpArrayItem_Free(3);
    if (pkSrc->m_pkIDTags)
        ((Ctl43c*)pkSrc->m_pkIDTags)->NiControllerSequence_IDTag_Free(3);
    NiControllerSequence_CopyMembers(pkSrc, iArg);
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

class ConstructRtti_GlobalObjectO2
{
};
extern ConstructRtti_GlobalObjectO2 g_kControllerSequenceRTTI;

inline void NiNode::IncRefCount() throw()
{
    InterlockedIncrement((long*)&m_uiRefCount);
}
inline void NiNode::DecRefCount() throw()
{
    if (!InterlockedDecrement((long*)&m_uiRefCount))
        DeleteThis();
}
template <class T> NiPointer<T>::NiPointer() { m_pObject = 0; }
template <class T> NiPointer<T>::NiPointer(T* pkNew) throw()
{
    m_pObject = pkNew;
    if (m_pObject != 0) m_pObject->IncRefCount();
}
template <class T> NiPointer<T>::~NiPointer() throw()
{
    if (m_pObject != 0) m_pObject->DecRefCount();
}
template <class T> NiPointer<T>& NiPointer<T>::operator=(T* pkNew) throw()
{
    if (m_pObject != pkNew)
    {
        if (m_pObject != 0) m_pObject->DecRefCount();
        m_pObject = pkNew;
        if (m_pObject != 0) m_pObject->IncRefCount();
    }
    return *this;
}
template <class T> NiPointer<T>& NiPointer<T>::operator=(const NiPointer& kSrc)
{
    if (m_pObject != kSrc.m_pObject)
    {
        if (m_pObject != 0) m_pObject->DecRefCount();
        m_pObject = kSrc.m_pObject;
        if (m_pObject != 0) m_pObject->IncRefCount();
    }
    return *this;
}

typedef NiPointer<NiNode> NiPtrNode;
typedef NiPointer<NiObject> LegacyPtr;

static inline unsigned int SequenceStreamObjectCount(NiStream& stream)
{
    return *(unsigned int*)((char*)&stream + 0x228);
}
static inline NiObject** SequenceStreamObjects(NiStream& stream)
{
    return *(NiObject***)((char*)&stream + 0x220);
}

struct NiControllerSequence_NodeRef
{
    NiNode* p;
    NiControllerSequence_NodeRef& operator=(NiNode* object);
};

extern "C" void __cdecl NiSequence_CreateFromKFFile(NiStream*, unsigned int, LegacyPtr*, unsigned int) throw();
extern "C" void __cdecl ConvertOldSequence(NiObject*, NiControllerSequence_NodeRef*) throw();

// Retrieves a NiNode by index from a NiStream, using version-specific lookup, and assigns it to the output pointer with a reference count adjustment.
// @fnv 0x00a35700
// src: XBOX_RETAIL_PDB 0x00a35700
// pdb: NiControllerSequence::CreateSequenceFromFile | NiControllerSequence.obj | retail, upstream name already matches, high
// pdb params: pcFilename, uiIndex, aspControllerSequence
// pdb locals: kStream, spTempControllerSequence
void __cdecl NiControllerSequence_CreateSequenceFromFile(void* kStream, unsigned int uiIndex, NiPtrNode& aspControllerSequence)
{
    NiStream* stream = static_cast<NiStream*>(kStream);
    if (uiIndex >= SequenceStreamObjectCount(*stream))
    {
        aspControllerSequence = 0;
        return;
    }
    NiNode* const null = 0;
    NiControllerSequence_NodeRef a;
    a.p = null;
    if (SequenceStreamVersion(*stream) < 0x5000000)
    {
        LegacyPtr b = (NiObject*)0;
        NiSequence_CreateFromKFFile(stream, uiIndex, &b, 0);
        ConvertOldSequence(b.m_pObject, &a);
    }
    else
    {
        NiObject* value = SequenceStreamObjects(*stream)[uiIndex];
        a = value == 0 ? null : (NiNode*)value->DynamicCast((const void*)&g_kControllerSequenceRTTI);
    }
    NiNode* p = a.p;
    aspControllerSequence = p;
    if (p)
        p->DecRefCount();
}

struct ActiveArray
{
    void** items;
    unsigned int capacity;
    unsigned int size;
    void NiTSet_NiScreenGeometryData_ScreenElement_NiTMallocInterface_NiScreenGeometryData_ScreenElement_Add(unsigned int);
    unsigned int Find(void* const& key) const
    {
        for (unsigned int i = 0; i < size; ++i)
            if (items[i] == key)
                return i;
        return (unsigned int)-1;
    }
    unsigned int FindOrAdd(void* const& key);
};
// Returns the index of key in items, or appends it (growing the array if full) and returns the new index.
// @fnv 0x00e7ec00
// src: XBOX_RETAIL_PDB 0x00e7ec00
// pdb: NiControllerManager::NotifySequenceActivate | NiControllerSequence.obj | retail, call graph, medium
// pdb params: pkSequence
unsigned int ActiveArray::FindOrAdd(void* const& key)
{
    unsigned int i = Find(key);
    if (i != (unsigned int)-1)
        return i;
    if (size == capacity)
        NiTSet_NiScreenGeometryData_ScreenElement_NiTMallocInterface_NiScreenGeometryData_ScreenElement_Add(capacity > 0 ? capacity * 2 : 1);
    unsigned int index = size;
    items[index] = key;
    ++size;
    return index;
}

#include <windows.h>
namespace fnv_ResetStrings {

extern char* EmptyFS;


// For each non-null handle, assigns AddString(0)'s result and decrements the old handle's count when it differs from a global handle.
} // namespace fnv_ResetStrings

// @fnv 0x00a30640
void NiControllerSequence__IDTag::ResetStrings()
{
    char* old = m_kAVObjectName;
    if (old != 0)
    {
        m_kAVObjectName = NiGlobalStringTable::AddString(0);
        if (old != fnv_ResetStrings::EmptyFS)
            InterlockedDecrement((LONG*)(old - 8));
    }

    old = m_kPropertyType;
    if (old != 0)
    {
        m_kPropertyType = NiGlobalStringTable::AddString(0);
        if (old != fnv_ResetStrings::EmptyFS)
            InterlockedDecrement((LONG*)(old - 8));
    }

    old = m_kCtlrType;
    if (old != 0)
    {
        m_kCtlrType = NiGlobalStringTable::AddString(0);
        if (old != fnv_ResetStrings::EmptyFS)
            InterlockedDecrement((LONG*)(old - 8));
    }

    old = m_kCtlrID;
    if (old != 0)
    {
        m_kCtlrID = NiGlobalStringTable::AddString(0);
        if (old != fnv_ResetStrings::EmptyFS)
            InterlockedDecrement((LONG*)(old - 8));
    }

    old = m_kInterpolatorID;
    if (old != 0)
    {
        m_kInterpolatorID = NiGlobalStringTable::AddString(0);
        if (old != fnv_ResetStrings::EmptyFS)
            InterlockedDecrement((LONG*)(old - 8));
    }
}


int __cdecl NiStrnicmp(const char*, const char*, const char*);
extern const char* g_kTextKeyA;
extern const char* g_kTextKeyB;

inline TimedTextEntry* NiTextKeyExtraData::GetKeys(unsigned int& uiNumKeys) const
{
    uiNumKeys = m_uiNumKeys;
    return m_pKeys;
}


// Returns true when both sequences have eligible text keys and each eligible key occurs in the other sequence.
// @fnv 0x00a30ab0
// src: XBOX_RETAIL_PDB 0x00a30ab0
// pdb: NiControllerSequence::VerifyMatchingMorphKeys | NiControllerSequence.obj | retail, call graph (shared callers), high
// pdb params: pkTimeSyncSeq
// pdb locals: pkKeys2, bMorphKeysExist2, bMorphKeysExist1, ui, uiNumKeys2, uiNumKeys1, pkKeys1, pcText1, bFound, uj, pcText2
bool NiControllerSequence::MatchesTextKeys(NiControllerSequence* pkTimeSyncSeq)
{
    NiTextKeyExtraData* pkKeys = m_spTextKeyData.m_pObject;
    NiTextKeyExtraData* pkOtherKeys;
    if (!pkKeys || !(pkOtherKeys = pkTimeSyncSeq->m_spTextKeyData.m_pObject))
        return false;

    unsigned int uiNumOther = pkOtherKeys->m_uiNumKeys;
    TimedTextEntry* pOther = pkOtherKeys->m_pKeys;
    unsigned int uiNumKeys = pkKeys->m_uiNumKeys;
    TimedTextEntry* pKeys = pkKeys->m_pKeys;

    bool bFound = false;
    unsigned int i;
    for (i = 0; i < uiNumOther; i++)
    {
        const char* pcText = pOther[i].m_kText;
        if (!NiStrnicmp(pcText, g_kTextKeyA, g_kTextKeyB))
        {
            bFound = true;
            bool bMatch = false;
            for (unsigned int j = 0; j < uiNumKeys; j++)
            {
                if (strcmp(pcText, pKeys[j].m_kText) == 0)
                {
                    bMatch = true;
                    break;
                }
            }
            if (!bMatch)
                goto fail;
        }
    }
    if (!bFound)
        goto fail;
    bFound = false;
    for (i = 0; i < uiNumKeys; i++)
    {
        const char* pcText = pKeys[i].m_kText;
        if (!NiStrnicmp(pcText, g_kTextKeyA, g_kTextKeyB))
        {
            bFound = true;
            bool bMatch = false;
            for (unsigned int j = 0; j < uiNumOther; j++)
            {
                if (strcmp(pcText, pOther[j].m_kText) == 0)
                {
                    bMatch = true;
                    break;
                }
            }
            if (!bMatch)
                goto fail;
        }
    }
    if (!bFound)
        goto fail;
    return true;
fail:
    return false;
}

struct StaticKeyB5652
{
    StaticKeyB5652(int v) throw()
    {
        m_00 = v;
    }
    ~StaticKeyB5652() throw()
    {}
    unsigned int m_00;
};

extern unsigned int g_sequenceEntryKeyInit;
extern StaticKeyB5652 g_sequenceEntryKey;
void __cdecl DestroySequenceEntryKey();

class SetEntry_Class
{
  public:
    unsigned int unk00;
    NiRefObject** m_04;
    unsigned short unk08;
    unsigned short m_0a;
    unsigned short m_0c;
    void SetEntry(unsigned int idx, NiRefObject** a2);
};

// Stores a NiRefObject pointer at index idx in m_04, updating m_0a, m_0c and reference counts as needed.
// @fnv 0x00a32940
void SetEntry_Class::SetEntry(unsigned int uiIndex, NiRefObject** apNewStub)
{
    if (!(g_sequenceEntryKeyInit & 1))
    {
        g_sequenceEntryKeyInit |= 1;
        g_sequenceEntryKey.m_00 = 0;
        atexit(DestroySequenceEntryKey);
    }
    if (uiIndex >= m_0a)
    {
        m_0a = (unsigned short)(uiIndex + 1);
        if ((unsigned int)*apNewStub == g_sequenceEntryKey.m_00)
        {
        }
        else
        {
            m_0c++;
        }
    }
    else
    {
        if ((unsigned int)*apNewStub != g_sequenceEntryKey.m_00)
        {
            if ((unsigned int)m_04[uiIndex] == g_sequenceEntryKey.m_00)
            {
                m_0c++;
            }
        }
        else
        {
            if ((unsigned int)m_04[uiIndex] != g_sequenceEntryKey.m_00)
            {
                m_0c--;
            }
        }
    }
    NiRefObject** slot = &m_04[uiIndex];
    NiRefObject* old = *slot;
    if (old != *apNewStub)
    {
        if (old != 0)
        {
            if (InterlockedDecrement((long*)&old->m_uiRefCount) == 0)
            {
                old->DeleteThis();
            }
        }
        NiRefObject* pNewStub = *apNewStub;
        *slot = pNewStub;
        if (pNewStub != 0)
        {
            InterlockedIncrement((long*)&pNewStub->m_uiRefCount);
        }
    }
}

struct BindObj;
struct BindCtrl;
struct Blend;
// Exe 0x00a32c70: read-only Gamebryo property pointer access.
typedef NiPointer<BindObj> ObjPtr;
template <> inline NiPointer<BindObj>::operator BindObj*() const { return m_pObject; }
template <> inline BindObj* NiPointer<BindObj>::operator->() const { return m_pObject; }

struct PropLink
{
    PropLink* next;
    int unk04;
    ObjPtr object;
};
inline ObjPtr& NextProperty(PropLink*& pos)
{
    ObjPtr& value = pos->object;
    pos = pos->next;
    return value;
}
struct BindObj
{
    virtual void V0();
    virtual void V1();
    virtual const char** GetType();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual BindObj* Find(const char** name);
    virtual void V36();
    virtual void V37();
    virtual void SetTarget(BindObj* obj);
    virtual void V39();
    virtual void Update(bool*, int, bool*);
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual unsigned short FindIndex(const char*);
    virtual void V48();
    virtual Blend* GetBlend(unsigned short);
    virtual void SetBlend(Blend*, unsigned short);
    virtual bool Supports(BindObj*);
    virtual const char* GetID();
    virtual void V53();
    virtual void V54();
    virtual Blend* MakeBlend(unsigned short, bool, bool, float, int);
    void NiObjectNET_RemoveController(BindCtrl*);
    int refs;
    unsigned short flags;
    unsigned short unk0a;
    BindCtrl* controllers;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    PropLink* properties;
    int unk28;
    int unk2c;
    BindCtrl* next;
};
struct BindCtrl : BindObj
{
    void SetProgram(BindCtrl*);
};
struct Blend
{
    Blend* GetbhkBlendCollisionObject(const void*);
};
extern const int NiBlendInterpolator_ms_RTTI;
extern int ms_pcEmptyString_0109b220_2;

struct BindOwner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    BindObj* target;
    BindCtrl* program;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    bool managerFlag;
    int unk6c;
    int unk70;
    int unk74;
    BindObj* root;
};
struct CtrlPtr
{
    BindCtrl* ptr;
    void Reset_Class_0066b0d0(BindCtrl*);
};
struct BindItem
{
    BindObj* interpolator;
    CtrlPtr controller;
    Blend* blend;
    unsigned int settings;
};
struct BindTag
{
    const char* object;
    const char* property;
    const char* type;
    const char* id;
    const char* interpolator;
};

// Resolves interpolators, objects, and controllers for each BindItem, creating blends and updating the owner's target.
// @fnv 0x00a32c70
// src: XBOX_RETAIL_PDB 0x00a32c70
// pdb: NiControllerSequence::StoreTargets | NiControllerSequence.obj | retail, upstream name already matches, high
// pdb params: pkRoot
// pdb locals: bAddedControllers, pkObjectPalette, ui, pkInterpCtlr, pkCtlr, pkBlendInterp, pkInterpolator, kIDTag, pkTarget, usInterpIdx, pkAVObj, xx_Log_0, kIter, pkProp, xx_Log_1, pidName, pcCtlrID, xx_Log_2, pkTempBlendInterp, bAccumulateAnimations, xx_Log_3, bRigid, bSelectiveUpdate
bool NiControllerSequence::StoreTargets(bool pkRoot)
{
    BindObj* root = ((BindOwner*)m_pkOwnerManager)->root;
    if (m_kAccumulationRootName.m_kHandle != (const char*)ms_pcEmptyString_0109b220_2)
        (*(BindObj**)&m_pkAccumulationRoot) = root->Find((const char**)&m_kAccumulationRootName.m_kHandle);
    pkRoot = Attach(pkRoot, (NiAVObject*)root, false);
    for (unsigned int index = 0; index < m_uiNumControlledBlocks; ++index)
    {
        BindObj* interpolator = ((BindItem*)m_pInterpArray)[index].interpolator;
        if (!interpolator)
            continue;
        BindTag& tag = ((BindTag*)m_pkIDTags)[index];
        if (!interpolator->Supports(root) || ((BindItem*)m_pInterpArray)[index].blend)
            continue;
        BindObj* object = root->Find(&tag.object);
        if (object && tag.property)
        {
            PropLink* link = object->properties;
            while (link)
            {
                BindObj* property = NextProperty(link);
                const char* propertyType = tag.property;
                if (!strcmp(*property->GetType(), propertyType))
                {
                    object = property;
                    break;
                }
            }
        }
        if (!object)
        {
            if (*(const unsigned short*)tag.object == 0x2323)
                m_bHasAnimNotes = true;
            continue;
        }
        BindCtrl* controller = object->controllers;
        while (controller)
        {
            const char* controllerType = tag.type;
            if (!strcmp(*controller->GetType(), controllerType))
            {
                const char* id = controller->GetID();
                if ((!id && !tag.id) || (id && tag.id && !strcmp(id, tag.id)))
                    break;
            }
            controller = controller->next;
        }
        if (!controller)
        {
            controller = ((BindItem*)m_pInterpArray)[index].controller.ptr;
            if (!controller)
                continue;
            controller->SetTarget(object);
            pkRoot = true;
            if (object == ((BindOwner*)m_pkOwnerManager)->target)
            {
                object->NiObjectNET_RemoveController(controller);
                controller->SetProgram(((BindOwner*)m_pkOwnerManager)->program);
                ((BindCtrl*)((BindOwner*)m_pkOwnerManager))->SetProgram(controller);
            }
        }
        const char* interpolatorName = tag.interpolator;
        unsigned short interpIndex = controller->FindIndex(interpolatorName);
        if (interpIndex == INVALID_INDEX_01096320)
            continue;
        {
            Blend* blend = controller->GetBlend(interpIndex);
            if (!blend)
                blend = 0;
            else
                blend = blend->GetbhkBlendCollisionObject(&NiBlendInterpolator_ms_RTTI);
            bool special = false;
            if ((*(BindObj**)&m_pkAccumulationRoot) == object && ((BindOwner*)m_pkOwnerManager)->managerFlag)
                special = true;
            if (!blend)
            {
                blend = controller->MakeBlend(interpIndex, true, special, 0.0f, 2);
                controller->SetBlend(blend, interpIndex);
                if (!blend)
                    continue;
            }
            controller->flags |= 0x20;
            ((BindItem*)m_pInterpArray)[index].controller.Reset_Class_0066b0d0(controller);
            ((BindItem*)m_pInterpArray)[index].blend = blend;
        }
    }
    if (pkRoot)
    {
        bool result;
        ((BindOwner*)m_pkOwnerManager)->target->Update(&result, 1, &pkRoot);
    }
    return true;
}

extern int g_kEmptyFixedString_011f49e0;
extern char str_PROP;

struct Controller33130
{
    virtual void V00();
    virtual void V01();
    virtual const char** V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual unsigned short V45();
    virtual const char* V46(unsigned int);
    virtual void V47();
    virtual void V48();
    virtual NiRefObject* V49(unsigned int);
    virtual void V50();
    virtual void V51();
    virtual const char* V52();
    int refs;
};
static void Release33130(char* h)
{
    if (h != (char*)ms_pcEmptyString_0109b220_2)
        InterlockedDecrement((long*)(h - 8));
}
static void Assign33130(NiFixedString& dst, const char* value)
{
    char* h = !value ? (char*)ms_pcEmptyString_0109b220_2 : NiGlobalStringTable::AddString(value);
    if (dst.m_kHandle != h)
    {
        char* old = dst.m_kHandle;
        if (h != (char*)ms_pcEmptyString_0109b220_2)
            InterlockedIncrement((long*)(h - 8));
        Release33130(old);
        dst.m_kHandle = h;
    }
    Release33130(h);
}
// Parses objectName into property and controller IDs, then for each controller slot assigns an interpolator and stores a reference to the controller.
// @fnv 0x00a33130
// src: XBOX_RETAIL_PDB 0x00a33130
// pdb: NiControllerSequence::ConvertOldNameControllerPair | NiControllerSequence.obj | retail, string-set bridge, high
// pdb params: pcObjectName, pkController
// pdb locals: acTargetType, bSubTarget, acTargetName, acObjectName, pcPtr, us, pkInterpolator, kIDTag, uiIndex
bool NiControllerSequence::AssignControllers(void* pcObjectName, NiInterpController* pkController)
{
    char objectName[260];
    char propertyName[260];
    char controllerID[260];
    _strcpy_s_00ec65a6(objectName, 260, (const char*)pcObjectName);
    propertyName[0] = 0;
    controllerID[0] = 0;
    char* split = strchr(objectName, '\n');
    if (split)
    {
        _strcpy_s_00ec65a6(propertyName, 260, split + 1);
        *split = 0;
        split = strchr(propertyName, '\n');
        _strcpy_s_00ec65a6(controllerID, 260, split + 1);
        *split = 0;
    }
    Controller33130* controller = (Controller33130*)pkController;
    for (unsigned int i = 0; (unsigned short)i < controller->V45(); ++i)
    {
        const NiFixedString& empty = *(const NiFixedString*)&g_kEmptyFixedString_011f49e0;
        // The original explicitly manages this temporary's lifetime without unwind cleanup.
        void* tagStorage[sizeof(NiControllerSequence_IDTag) / sizeof(void*)];
        ::new (tagStorage) NiControllerSequence_IDTag(empty, empty, empty, empty, empty);
        NiControllerSequence_IDTag& tag = *reinterpret_cast<NiControllerSequence_IDTag*>(tagStorage);
        Assign33130(tag.m_kAVObjectName, objectName);
        if (strcmp(propertyName, "PROP") == 0)
            Assign33130(tag.m_kPropertyType, controllerID);
        Assign33130(tag.m_kCtlrType, *controller->V02());
        Assign33130(tag.m_kCtlrID, controller->V52());
        Assign33130(tag.m_kInterpolatorID, controller->V46(i));
        NiRefObject* interpolator = controller->V49(i);
        int index = ((NiControllerSequence*)this)->AddInterpolator(interpolator, (unsigned int)&tag, 255);
        if (index == -1)
        {
            tag.~NiControllerSequence_IDTag();
            return false;
        }
        NiRefObject*& slot = *(NiRefObject**)&((NiControllerSequence*)this)->m_pInterpArray[index].m_pkController;
        if (slot != (NiRefObject*)controller)
        {
            NiRefObject* old = slot;
            if (old && !InterlockedDecrement((long*)&old->m_uiRefCount))
                old->DeleteThis();
            slot = (NiRefObject*)controller;
            InterlockedIncrement((long*)&slot->m_uiRefCount);
        }
        tag.~NiControllerSequence_IDTag();
    }
    return true;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int);


namespace a3 {
extern NiFixedString g_kEmptyFixedString_011f49e0;
}

template <class T> struct SeqPtr
{

    T* m_pObject;

    SeqPtr(T* p = 0) : m_pObject(p)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }

    ~SeqPtr()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }

    SeqPtr& operator=(T* p)

    {

        if (m_pObject != p)
        {

            if (m_pObject != 0)
                m_pObject->DecRefCount();

            m_pObject = p;

            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }

        return *this;
    }

    SeqPtr& operator=(const SeqPtr& p)
    {
        return operator=(p.m_pObject);
    }

    T* operator->() const
    {
        return m_pObject;
    }

    operator T*() const
    {
        return m_pObject;
    }
};

struct SeqController
{

    void* vtbl;

    int unk04;

    unsigned short m_uiObjectFlags;

    unsigned short unk0A;

    float m_fFrequency;

    float m_fPhase;

    float m_fLoKeyTime;

    float m_fHiKeyTime;
};

inline NiRefObject::NiRefObject() {}
inline void NiRefObject::IncRefCount()
{
    InterlockedIncrement((long*)&m_uiRefCount);
}
inline void NiRefObject::DecRefCount()
{
    if (InterlockedDecrement((long*)&m_uiRefCount) == 0)
        DeleteThis();
}
inline void NiRefObject::DecRef()
{
    if (!InterlockedDecrement((long*)&m_uiRefCount))
        DeleteThis();
}

struct OldSequence
{

    void* vtbl;

    int unk04;

    const char* m_pcName;

    int unk0C;

    void** m_ppObjects;

    unsigned short unk14;

    unsigned short m_usElementCount;

    int unk18;

    int unk1C;

    SeqController** m_ppControllers;

    int unk24;

    int unk28;

    SeqPtr<NiTextKeyExtraData> m_spTextKeyData;
};


// Allocates a NiControllerSequence, copies name and controller data from pkOld, and assigns the result to spOut.
// @fnv 0x00a349e0
// src: XBOX_RETAIL_PDB 0x00a349e0
// pdb: NiControllerSequence::ConvertOldSequence | NiControllerSequence.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays; only the method name matches, on a class other than the PDB class, so its parameter names are not applied
// pdb params (unverified): pkOldSequence, aspControllerSequence
// pdb locals (unverified): bFirstTime, spNewSequence, ui, pkController, pcName, bSuccess, eCycleType
void __cdecl ConvertOldSequence(OldSequence* pkOld, SeqPtr<NiControllerSequence>& spOut) throw()

{

    void* pvRaw = Object_DispatchCommandFour(0x74);

    unsigned int ItemUpdateArray = pvRaw != 0 ? pkOld->m_usElementCount : 0;

    SeqPtr<NiControllerSequence> spSeq = ::new (pvRaw) NiControllerSequence(NiFixedString(pkOld->m_pcName), ItemUpdateArray, ItemUpdateArray);

    bool bFirst = true;

    for (unsigned int i = 0; i < pkOld->m_usElementCount; i++)
    {

        void* pkObject = pkOld->m_ppObjects[i];

        SeqController* pkCtlr = pkOld->m_ppControllers[i];

        if (pkObject && pkCtlr)
        {

            if (bFirst)
            {

                int eType = (pkCtlr->m_uiObjectFlags >> 1) & 3;

                if (eType != 2 && eType != 0)

                    eType = 0;

                spSeq->m_eAnimationCycleType = (NiTimeController__CycleType)eType;

                spSeq->m_fFrequency = pkCtlr->m_fFrequency;

                bFirst = false;

                spSeq->m_fFirstKeyTime = pkCtlr->m_fLoKeyTime;

                spSeq->m_fLastKeyTime = pkCtlr->m_fHiKeyTime;
            }

            spSeq->AddFromOld(pkObject, pkCtlr);
        }
    }

    spSeq->m_spTextKeyData = pkOld->m_spTextKeyData.m_pObject;

    spSeq->m_kAccumulationRootName = a3::g_kEmptyFixedString_011f49e0;

    spOut = spSeq;
}

extern "C" void _ReadWriteBarrier(void);
struct NiControllerSequence_Ctl
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual unsigned short GetTargetIndex(const NiControllerSequence_IDTag& tag);
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual NiRefObject* GetInterpolator(unsigned short index);
};

struct NiControllerSequence_SP
{
    NiRefObject* m_p;
    NiControllerSequence_SP& operator=(const NiControllerSequence_SP& o)
    {
        if (m_p != o.m_p)
        {
            NiRefObject* old = m_p;
            if (old && InterlockedDecrement((long*)&old->m_uiRefCount) == 0)
                old->DeleteThis();
            m_p = o.m_p;
            if (m_p)
                InterlockedIncrement((long*)&m_p->m_uiRefCount);
        }
        return *this;
    }
    NiControllerSequence_SP& operator=(NiRefObject* p)
    {
        if (m_p != p)
        {
            if (m_p)
                m_p->DecRef();
            m_p = p;
            if (m_p)
                InterlockedIncrement((long*)&m_p->m_uiRefCount);
        }
        return *this;
    }
    void Drop()
    {
        NiRefObject* old = m_p;
        _ReadWriteBarrier();
        if (old && InterlockedDecrement((long*)&old->m_uiRefCount) == 0)
            old->DeleteThis();
    }
};
struct NiControllerSequence_Item
{
    NiRefObject* interpolator;
    NiControllerSequence_SP controller;
    void* blend;
    unsigned char blendIndex;
    unsigned char priority;
    unsigned char pad0e;
    unsigned char pad0f;
};
struct NiControllerSequence_Tag
{
    char* m_kPointA[5];
};


extern int g_kEmptyFixedString_011f49e0;
extern unsigned short INVALID_INDEX_01096320;

// Copies cycleType, frequency, beginTime, endTime and interpolator slots from this sequence into destination, optionally clearing destination slots first.
// @fnv 0x00a32fa0
// src: XBOX_RETAIL_PDB 0x00a32fa0
// pdb: NiControllerSequence::PopulatePoseSequence | NiControllerSequence.obj | retail, upstream name already matches, high
// pdb params: pkPoseSequence, uiArraySize, pkSequenceToSynchronize, abRemInterps
// pdb locals: ui, pkCtlr, usIntepIndx, kItem, uiNewIdx, pkInterpolator, kPoseItem
void NiControllerSequence::PopulatePoseSequence(NiControllerSequence* pkPoseSequence, int, int, bool abRemInterps)
{
    if (abRemInterps)
    {
        for (unsigned int i = 0; i < pkPoseSequence->m_uiNumControlledBlocks; ++i)
        {
            NiControllerSequence_SP object = {0};
            ((NiControllerSequence*)pkPoseSequence)->AssignInterpolatorRef(i, &object.m_p);
            object.Drop();
            _ReadWriteBarrier();
        }
    }
    if (m_eAnimationCycleType == 2 || m_eAnimationCycleType == 0)
        pkPoseSequence->m_eAnimationCycleType = m_eAnimationCycleType;
    pkPoseSequence->m_fFrequency = m_fFrequency;
    pkPoseSequence->m_fFirstKeyTime = m_fFirstKeyTime;
    pkPoseSequence->m_fLastKeyTime = m_fLastKeyTime;
    for (unsigned int i = 0; i < m_uiNumControlledBlocks; ++i)
    {
        NiControllerSequence_Item& item = ((NiControllerSequence_Item*)m_pInterpArray)[i];
        NiControllerSequence_Ctl* controller = (NiControllerSequence_Ctl*)item.controller.m_p;
        if (item.interpolator && controller)
        {
            const NiControllerSequence_IDTag* info = (NiControllerSequence_IDTag*)&m_pkIDTags[i];
            unsigned short index = controller->GetTargetIndex(*info);
            if (index != INVALID_INDEX_01096320)
            {
                NiRefObject* interpolator = controller->GetInterpolator(index);
                NiControllerSequence_Tag tag;
                unsigned int newIndex = pkPoseSequence->AddInterpolator(
                    interpolator,
                    (unsigned int)new (&tag)
                        NiControllerSequence_IDTag((NiFixedString&)g_kEmptyFixedString_011f49e0, (NiFixedString&)g_kEmptyFixedString_011f49e0, (NiFixedString&)g_kEmptyFixedString_011f49e0,
                                     (NiFixedString&)g_kEmptyFixedString_011f49e0, (NiFixedString&)g_kEmptyFixedString_011f49e0),
                    0xff);
                ((NiControllerSequence_IDTag_View*)&tag)->NiControllerSequence_IDTag_dtor();
                NiControllerSequence_Item& newItem = ((NiControllerSequence_Item*)pkPoseSequence->m_pInterpArray)[newIndex];
                newItem.blend = item.blend;
                newItem.controller = item.controller;
                newItem.priority = item.priority;
            }
        }
    }
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

class CopyRetainedFields_FUN_00a31880_cls
{
  public:
    NiRefObject* m_00;
    NiRefObject* m_04;
    unsigned int m_08;
    unsigned char m_0c;
    unsigned char m_0d;

    CopyRetainedFields_FUN_00a31880_cls* CopyRetainedFields(CopyRetainedFields_FUN_00a31880_cls* src);
};

// Copies reference-counted pointers and plain fields from src, managing ref counts for the two NiRefObject pointers.
// @fnv 0x00a31880
// src: GUESS 0x00a31880 (confidence: medium)
// pdb: NiControllerSequence::InterpArrayItem::operator= | NiControllerSequence.obj | debug, call graph, medium
// pdb params: __that
CopyRetainedFields_FUN_00a31880_cls* CopyRetainedFields_FUN_00a31880_cls::CopyRetainedFields(CopyRetainedFields_FUN_00a31880_cls* src)
{
    NiRefObject* pOldRef0 = m_00;
    if (pOldRef0 != src->m_00)
    {
        if (pOldRef0 != 0)
        {
            ReleaseSequenceRef(pOldRef0);
        }
        m_00 = src->m_00;
        if (m_00 != 0)
        {
            RetainSequenceRef(m_00);
        }
    }
    NiRefObject* pOldRef1 = m_04;
    if (pOldRef1 != src->m_04)
    {
        if (pOldRef1 != 0)
        {
            ReleaseSequenceRef(pOldRef1);
        }
        m_04 = src->m_04;
        if (m_04 != 0)
        {
            RetainSequenceRef(m_04);
        }
    }
    m_08 = src->m_08;
    m_0c = src->m_0c;
    m_0d = src->m_0d;
    return this;
}
