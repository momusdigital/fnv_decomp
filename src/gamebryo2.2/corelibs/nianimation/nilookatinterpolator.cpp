#include "../../../../include/NiLookAtInterpolator.h"
#include "../../../../include/NiAVObjectPalette.h"
#include "../../../../include/NiInterpolator.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiQuaternion.h"
#include "../../../../include/NiQuatTransform.h"
#include "../../../../include/NiFixedString.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/NiTPointerMap.h"

// src/gamebryo2.2/corelibs/nianimation/nilookatinterpolator.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nianimation/nilookatinterpolator.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern "C" void* g_kRollTrackRTTI;

// @fnv 0x00a4be10
const NiRTTI* NiLookAtInterpolator::GetRTTI() const
{
    return (const NiRTTI*)&g_kRollTrackRTTI;
}

extern "C" void __cdecl NiLookAtInterpolator_Destruct();
extern "C" void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void* p, unsigned int flags);

// @fnv 0x00a4c5c0
// src: EXE 0x00a4c5c0
// pdb: NiLookAtInterpolator::`scalar deleting destructor' | NiLookAtInterpolator.obj | retail, object-file gap fill, high
void* __thiscall NiLookAtInterpolator::ScalarDeletingDestructor(unsigned int flags)
{
    NiLookAtInterpolator_Destruct();
    if (flags & 1)
    {
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(this, 0x44);
    }
    return this;
}

// @fnv 0x00a4b8d0
// pdb: NiMaterialColorController::`scalar deleting destructor' | NiMaterialColorController.obj | debug, object-file run extension, low
bool NiLookAtInterpolator::ResolveTargetObject(NiAVObjectPalette* pkPalette)
{
    if (m_pkLookAt)
        return true;
    NiAVObject* pkTarget = (NiAVObject*)pkPalette->FindAVObject((const NiFixedString&)m_kLookAtName);
    if (pkTarget)
    {
        m_pkLookAt = pkTarget;
        return true;
    }
    return false;
}

struct CloningProcess
{
    // Clone lookup 0x00a53c30 is also bound to NiTMapBase<NiTPointerAllocator<unsigned int>, NiObject*, NiObject*>::GetAt.
    NiTPointerMap<NiObject*, NiObject*>* m_pCloneMap;
};

// @fnv 0x00a4bb80
// src: XBOX_RETAIL_PDB 0x00a4bb80
// pdb: NiLookAtInterpolator::ProcessClone | NiLookAtInterpolator.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: bCloned, pkClone, pkDest
void __thiscall NiLookAtInterpolator::ProcessClone(CloningProcess& kCloning)
{
    bool bCloned;
    NiObject* pkClone;
    NiLookAtInterpolator* pkDest;
    ((NiObject*)this)->NiObject::ProcessClone(kCloning);
    pkClone = 0;
    kCloning.m_pCloneMap->GetAt(this, pkClone);
    pkDest = (NiLookAtInterpolator*)pkClone;
    bCloned = kCloning.m_pCloneMap->GetAt((NiObject*)m_pkLookAt, pkClone);
    if (bCloned)
        pkDest->m_pkLookAt = (NiAVObject*)pkClone;
    else
        pkDest->m_pkLookAt = m_pkLookAt;
}

struct ObjType
{
    virtual void G0();
    virtual void G1();
    virtual void G2();
    virtual void G3();
    virtual void G4();
    virtual void G5();
    virtual void G6();
    virtual void G7();
    virtual void G8();
    virtual void G9();
    virtual void G10();
    virtual void G11();
    virtual void G12();
    virtual void G13();
    virtual void G14();
    virtual void G15();
    virtual void G16();
    virtual void G17();
    virtual void G18();
    virtual void G19();
    virtual void G20();
    virtual bool RegisterStreamables(NiStream*);
};
struct BaseInterp
{
    bool __thiscall BSTextureSet_RegisterStreamables(NiStream*);
};

// @fnv 0x00a4bbe0
// src: XBOX_RETAIL_PDB 0x00a4bbe0
// pdb: NiLookAtInterpolator::RegisterStreamables | NiLookAtInterpolator.obj | retail, upstream name already matches, high
// pdb params: kStream
// pdb locals: ui
bool __thiscall NiLookAtInterpolator::RegisterStreamables(NiStream& arStream)
{
    NiStream* kStream = &arStream;
    unsigned int ui;
    if (!((BaseInterp*)this)->BSTextureSet_RegisterStreamables(kStream))
        return false;
    for (ui = 0; ui < 3; ++ui)
    {
        ObjType* pkObj = ((ObjType**)m_aspInterpolators)[ui];
        if (pkObj)
        {
            if (!pkObj->RegisterStreamables(kStream))
                return false;
        }
    }
    kStream->RegisterFixedString(m_kLookAtName);
    return true;
}

// Placement construction uses the allocation already obtained from the game allocator.
inline void* operator new(unsigned int, NiLookAtInterpolator* p) throw() { return p; }

// @fnv 0x00a4c5a0
// src: XBOX_RETAIL_PDB 0x00a4c5a0
// pdb: NiLookAtInterpolator::CreateObject | NiLookAtInterpolator.obj | retail, upstream name already matches, high
// pdb locals: pkObject
void* __cdecl NiLookAtInterpolator_CreateObject()
{
    void* p = NiLookAtInterpolator::operator new(0x44);
    if (p)
        return ::new ((NiLookAtInterpolator*)p) NiLookAtInterpolator(0, 0, 0);
    return 0;
}

// Iterates three pointers starting at offset 0x38 and calls v47 on each non-null one.
// @fnv 0x00a4b900
// src: XBOX_RETAIL_PDB 0x00a4b900
// pdb: NiLookAtInterpolator::Collapse | NiLookAtInterpolator.obj | retail, upstream name already matches, high
// pdb locals: ui
void NiLookAtInterpolator::Collapse()
{
    unsigned int ui;
    NiInterpolator** pp = m_aspInterpolators;
    for (ui = 3; ui > 0; --ui)
    {
        NiInterpolator* p = *pp;
        if (p)
            p->Collapse();
        pp++;
    }
}

// Calls the two-float virtual method on each of the three NiInterpolator pointers stored at offset 0x38, skipping null entries.
// @fnv 0x00a4b9f0
// src: XBOX_RETAIL_PDB 0x00a4b9f0
// pdb: NiLookAtInterpolator::GuaranteeTimeRange | NiLookAtInterpolator.obj | retail, object-file gap fill, high
// pdb params: fStartTime, fEndTime
// pdb locals: ui
void __thiscall NiLookAtInterpolator::SetActiveTimeRange(float fStartTime, float fEndTime)
{
    unsigned int ui;
    for (ui = 0; ui < 3; ui++)
    {
        NiInterpolator* p = m_aspInterpolators[ui];
        if (p)
            p->SetActiveTimeRange(fStartTime, fEndTime);
    }
}

extern "C" const float kFloat_3p40282e38;
extern "C" const float g_fMaxFallDistance80F;
extern "C" const double kDouble_3p40282e38;
extern "C" const double kDouble_m3p40282e38;

// @fnv 0x00a4b930
// src: XBOX_RETAIL_PDB 0x00a4b930
// pdb: NiLookAtInterpolator::GetActiveTimeRange | NiLookAtInterpolator.obj | retail, object-file gap fill, high
// pdb params: fBeginKeyTime, fEndKeyTime
// pdb locals: ui, fBegin, fEnd
void __thiscall NiLookAtInterpolator::GetItemsRange(float* fBeginKeyTime, float* fEndKeyTime)
{
    float a;
    float b;
    *fBeginKeyTime = kFloat_3p40282e38;
    *fEndKeyTime = g_fMaxFallDistance80F;
    NiInterpolator** pp = m_aspInterpolators;
    unsigned int n = 3;
    do
    {
        NiInterpolator* item = *pp;
        if (item != 0)
        {
            item->GetInterpolatorTimeRange(a, b);
            if (a != b)
            {
                if (*fBeginKeyTime > a)
                    *fBeginKeyTime = a;
                if (*fEndKeyTime < b)
                    *fEndKeyTime = b;
            }
        }
        ++pp;
    } while (--n != 0);
    if (*fBeginKeyTime == kDouble_3p40282e38 && *fEndKeyTime == kDouble_m3p40282e38)
    {
        *fBeginKeyTime = 0.0f;
        *fEndKeyTime = 0.0f;
    }
}

extern "C" void* ms_pcEmptyString_0109b220;
extern "C" void* g_kEmptyFixedString;
void* __cdecl NiGlobalStringTable_AddString(void* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* pTarget);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* pTarget);

struct RegObj
{
    int m_i00;
    int m_i04;
    void* m_08;
};

// @fnv 0x00a4bae0
// src: XBOX_RETAIL_PDB 0x00a4bae0
// pdb: NiLookAtInterpolator::SetUpDependencies | NiLookAtInterpolator.obj | retail, object-file gap fill, high
// pdb locals: pcName
bool __fastcall ResolveLookAtName(NiLookAtInterpolator* self)
{
    RegObj* pRegObj = (RegObj*)self->m_pkLookAt;
    void* p = pRegObj->m_08;
    if (p != 0)
    {
        char* pNewHandle = (char*)NiGlobalStringTable_AddString(p);
        long(__stdcall * pfnDecrement)(volatile long*) = InterlockedDecrement;
        if (self->m_kLookAtName.m_kHandle != pNewHandle)
        {
            if (pNewHandle != ms_pcEmptyString_0109b220)
                (void)InterlockedIncrement((volatile long*)((char*)pNewHandle - 8));
            if (self->m_kLookAtName.m_kHandle != ms_pcEmptyString_0109b220)
                (void)pfnDecrement((volatile long*)((char*)self->m_kLookAtName.m_kHandle - 8));
            self->m_kLookAtName.m_kHandle = pNewHandle;
        }
        if (pNewHandle != ms_pcEmptyString_0109b220)
            (void)pfnDecrement((volatile long*)((char*)pNewHandle - 8));
        self->m_pkLookAt = 0;
        return true;
    }
    char* pFallbackHandle = (char*)g_kEmptyFixedString;
    if (self->m_kLookAtName.m_kHandle != pFallbackHandle)
    {
        if (pFallbackHandle != ms_pcEmptyString_0109b220)
            (void)InterlockedIncrement((volatile long*)((char*)pFallbackHandle - 8));
        if (self->m_kLookAtName.m_kHandle != ms_pcEmptyString_0109b220)
            (void)InterlockedDecrement((volatile long*)((char*)self->m_kLookAtName.m_kHandle - 8));
        self->m_kLookAtName.m_kHandle = pFallbackHandle;
    }
    return false;
}

struct A4BC40Transform
{
    bool operator==(const A4BC40Transform& kOther) const;

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

// The shared interpolator lacks the IsEqual override at 0x00ba87d0.
class A4BC40Base
{
  public:
    bool BaseIsEqual(NiObject* apObject);
};

// @fnv 0x00a4bc40
// src: XBOX_RETAIL_PDB 0x00a4bc40
// pdb: NiLookAtInterpolator::IsEqual | NiLookAtInterpolator.obj | retail, upstream name already matches, high
// pdb params: pkObject
// pdb locals: pkDest, ui, pkDestInterp, pkInterp
bool NiLookAtInterpolator::IsEqual(NiObject* apObject) const
{
    NiObject* pkObject = apObject;
    if (!((A4BC40Base*)this)->BaseIsEqual(pkObject))
        return false;

    const NiLookAtInterpolator* pkData = (const NiLookAtInterpolator*)pkObject;
    if (m_uFlags != pkData->m_uFlags)
        return false;

    if ((m_pkLookAt && !pkData->m_pkLookAt) || (!m_pkLookAt && pkData->m_pkLookAt))
        return false;
    if (m_pkLookAt && pkData->m_pkLookAt && !((const NiObject*)m_pkLookAt)->IsEqual((NiObject*)pkData->m_pkLookAt))
        return false;

    if (!((const A4BC40Transform&)m_kTransformValue == (const A4BC40Transform&)pkData->m_kTransformValue))
        return false;

    for (unsigned int i = 0; i < 3; i++)
    {
        const NiObject* pkKey = m_aspInterpolators[i];
        NiObject* pkOtherKey = pkData->m_aspInterpolators[i];
        if ((pkKey && !pkOtherKey) || (!pkKey && pkOtherKey))
            return false;
        if (pkKey && pkOtherKey && !pkKey->IsEqual(pkOtherKey))
            return false;
    }
    return true;
}

// @fnv 0x00a4c5e0
// src: XBOX_RETAIL_PDB 0x00a4c5e0
// pdb: NiLookAtInterpolator::CreateClone | NiLookAtInterpolator.obj | retail, object-file gap fill, high
// pdb params: kCloning
// pdb locals: pkObject
NiObject* NiLookAtInterpolator::MakeClone(CloningProcess& kCloning)
{
    NiLookAtInterpolator* allocated = static_cast<NiLookAtInterpolator*>(NiLookAtInterpolator::operator new(0x44));
    NiLookAtInterpolator* node = allocated ? ::new (allocated) NiLookAtInterpolator(0, 0, 0) : 0;
    CopyMembers(node, kCloning);
    return node;
}

struct Arg_b9286
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned short m08;
    unsigned short m0a;
    unsigned short m0c;
    unsigned short m0e;
    void __thiscall NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(unsigned int n);
    void __thiscall SetAt_0096ae90(unsigned int n, void** out);
};

struct Holder_b9286
{
    void __thiscall NiQuatTransform_GetViewerStrings(Arg_b9286* a);
    void __thiscall NiInterpolator_GetViewerStrings(Arg_b9286* a);
};

struct Obj_b9286
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void Visit(Arg_b9286* a);
};

extern "C" void* g_kRollTrackRTTI;
extern "C" void* __cdecl NiViewerStrings_NiGetViewerString_Title(void* p);
extern "C" void* __cdecl NiGetViewerString_00a7d5a0(const char* pcPrefix, void* pvValue);

// @fnv 0x00a4c780
// src: XBOX_RETAIL_PDB 0x00a4c780
// pdb: NiLookAtInterpolator::GetViewerStrings | NiLookAtInterpolator.obj | retail, string-set bridge, high
// pdb params: pkStrings
// pdb locals: ui
void NiLookAtInterpolator::GetViewerStrings(NiViewerStringsArray* pkStrings)
{
    Arg_b9286* a = (Arg_b9286*)pkStrings;
    ((Holder_b9286*)this)->NiInterpolator_GetViewerStrings(a);
    void* p = NiViewerStrings_NiGetViewerString_Title(g_kRollTrackRTTI);
    unsigned int b = a->m0a;
    unsigned int c = a->m08;
    if (b >= c)
    {
        a->NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize((unsigned int)a->m0e + b);
    }
    a->SetAt_0096ae90(b, &p);
    p = NiGetViewerString_00a7d5a0("m_pkLookAt", m_pkLookAt);
    b = a->m0a;
    c = a->m08;
    if (b >= c)
    {
        a->NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize((unsigned int)a->m0e + b);
    }
    a->SetAt_0096ae90(b, &p);
    reinterpret_cast<Holder_b9286*>(&m_kTransformValue)->NiQuatTransform_GetViewerStrings(a);
    Obj_b9286** pp = (Obj_b9286**)m_aspInterpolators;
    for (unsigned int i = 3; i != 0; --i)
    {
        Obj_b9286* o = *pp;
        if (o)
        {
            o->Visit(a);
        }
        ++pp;
    }
}

namespace fnv_SetLookAtName { extern char* EmptyFS; }
using fnv_SetLookAtName::EmptyFS;

// Assigns kName's handle to the interpolator's name field, incrementing the new string's refcount and decrementing the old one's.
// @fnv 0x00eea6d0
// src: XBOX_DEBUG_PDB 0x00eea6d0
// pdb: NiLookAtInterpolator::SetLookAtName | NiLookAtInterpolator.obj | debug, upstream name already matches, high
// pdb params: kName
void NiLookAtInterpolator::SetLookAtName(const NiFixedString& kName)
{
    char* pcNewHandle = kName.m_kHandle;
    if (m_kLookAtName.m_kHandle != pcNewHandle)
    {
        if (pcNewHandle != EmptyFS)
            InterlockedIncrement((long*)(pcNewHandle - 8));
        char* pcOldHandle = m_kLookAtName.m_kHandle;
        if (pcOldHandle != EmptyFS)
            InterlockedDecrement((long*)(pcOldHandle - 8));
        m_kLookAtName.m_kHandle = pcNewHandle;
    }
}

// LoadBinary: base interpolator data, flags, the linked object, the name, the transform and three linked interpolators.

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* plAddend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* plAddend);

class C630RefObject
{
  public:
    virtual void Unk00();
    virtual void DeleteThis();

    void IncRefCount()
    {
        InterlockedIncrement(&m_lRefCount);
    }
    void DecRefCount()
    {
        if (InterlockedDecrement(&m_lRefCount) == 0)
            DeleteThis();
    }

    long m_lRefCount;
};

template <class T> class C630Pointer
{
  public:
    C630Pointer& operator=(T* pObject)
    {
        if (m_pObject != pObject)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = pObject;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }

    T* m_pObject;
};

class C630BinaryStream
{
  public:
    int unk00;
    unsigned int m_uiStreamFlags;
    unsigned int(__cdecl* m_pfnRead)(C630BinaryStream* pkThis, void* pvBuffer, unsigned int uiBytes,
                                     unsigned int* puiComponentSizes, unsigned int uiNumComponents);

    unsigned int BinaryRead(void* pvBuffer, unsigned int uiTotalBytes, unsigned int* puiComponentSizes,
                            unsigned int uiNumComponents)
    {
        unsigned int uiBytesRead = m_pfnRead(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiBytesRead;
        return uiBytesRead;
    }
};

template <class T> inline void C630LoadBinary(C630BinaryStream& kStream, T& rValue)
{
    unsigned int uiSize = sizeof(T);
    kStream.BinaryRead(&rValue, sizeof(T), &uiSize, 1);
}

// These stream accessors preserve the original binary layout.
inline unsigned int NiStream::GetFileVersion() const
{
    return *(const unsigned int*)((const char*)this + 0xD8);
}

inline NiBinaryStream* NiStream::GetBinaryStream()
{
    return *(NiBinaryStream**)((char*)this + 0x24C);
}

inline WriteStream* NiStream::GetWriter()
{
    return *(WriteStream**)((char*)this + 0x250);
}

// Loads the blend from the stream: base interpolator data, flags, target, name (version-dependent), transform, and three ref objects.
// @fnv 0x00a4c630
// src: XBOX_RETAIL_PDB 0x00a4c630
// pdb: NiLookAtInterpolator::LoadBinary | NiLookAtInterpolator.obj | retail, upstream name already matches, high
// pdb params: kStream
// pdb locals: ui
void NiLookAtInterpolator::LoadBinary(NiStream& arStream)
{
    NiStream& kStream = arStream;
    NiInterpolator::LoadBinary(kStream);

    C630LoadBinary(*(C630BinaryStream*)kStream.GetBinaryStream(), m_uFlags);
    m_pkLookAt = (NiAVObject*)kStream.DeserializeObject();
    if (kStream.GetFileVersion() < 0x14010001)
        kStream.ReadFixedString(m_kLookAtName);
    else
        kStream.ReadStringTableEntry(m_kLookAtName);
    m_kTransformValue.LoadBinary(kStream);

    for (unsigned int i = 0; i < 3; i++)
        ((C630Pointer<C630RefObject>*)m_aspInterpolators)[i] = (C630RefObject*)kStream.DeserializeObject();
}

struct BinaryOutput341
{
    void* state;
    unsigned int position;
    void* read;
    unsigned int(__cdecl* write)(BinaryOutput341*, const void*, unsigned int, unsigned int*, unsigned int);
    unsigned int Write(const void* data, unsigned int length, unsigned int* sizes, unsigned int count)
    {
        unsigned int bytes = write(this, data, length, sizes, count);
        position += bytes;
        return bytes;
    }
};
template <class T> inline void SaveBinary341(BinaryOutput341& output, const T& value)
{
    unsigned int size = sizeof(T);
    output.Write(&value, sizeof(T), &size, 1);
}
// The shared interpolator lacks the SaveBinary override at 0x00a724d0.
struct Interpolator341
{
    void NiInterpolator_LinkObject(NiStream*);
};

// Serializes the LookAt's flags, target link, target name, transform and three interpolator links to the stream.
// @fnv 0x00a4c700
// src: XBOX_RETAIL_PDB 0x00a4c700
// pdb: NiLookAtInterpolator::SaveBinary | NiLookAtInterpolator.obj | retail, upstream name already matches, high
// pdb params: kStream
// pdb locals: ui
void NiLookAtInterpolator::SaveBinary(NiStream& kStream)
{
    NiStream* stream = &kStream;
    ((Interpolator341*)this)->NiInterpolator_LinkObject(stream);
    SaveBinary341(*(BinaryOutput341*)stream->GetWriter(), m_uFlags);
    stream->SaveLinkID(reinterpret_cast<const NiObject*>(m_pkLookAt));
    stream->SerializeString((const char*)&m_kLookAtName);
    m_kTransformValue.SaveBinary(stream);
    for (unsigned int i = 0; i < 3; ++i)
        stream->SaveLinkID(reinterpret_cast<const NiObject*>(m_aspInterpolators[i]));
}

#include <windows.h>
struct NiLookAtInterpolator_Ref
{
    virtual void v00();
    virtual void v01();
    LONG unk04;
};

struct NiLookAtInterpolator_Ptr
{
    NiLookAtInterpolator_Ref* m_p;
    operator NiInterpolator*() const
    {
        return (NiInterpolator*)m_p;
    }
    NiLookAtInterpolator_Ptr& operator=(NiLookAtInterpolator_Ref* p)
    {
        NiLookAtInterpolator_Ref* old = m_p;
        if (old != p)
        {
            if (old)
            {
                if (!InterlockedDecrement(&old->unk04))
                    old->v01();
            }
            m_p = p;
            if (p)
                InterlockedIncrement(&p->unk04);
        }
        return *this;
    }
};

// Calls GetSequenceInterpolator with the two floats, then assigns each non-null unk38[i] entry's v50 result to the corresponding entry in r.
// @fnv 0x00a4ba30
// src: XBOX_RETAIL_PDB 0x00a4ba30
// pdb: NiLookAtInterpolator::GetSequenceInterpolator | NiLookAtInterpolator.obj | retail, object-file gap fill, high
// pdb params: fStartTime, fEndTime
// pdb locals: pkSeqInterp, ui
NiInterpolator* __thiscall NiLookAtInterpolator::CloneForTimeRange(float fStartTime, float fEndTime)
{
    NiLookAtInterpolator* pResult = (NiLookAtInterpolator*)NiInterpolator::CloneForTimeRange(fStartTime, fEndTime);
    for (int i = 0; i < 3; i++)
    {
        if (((NiLookAtInterpolator_Ptr*)m_aspInterpolators)[i])
            ((NiLookAtInterpolator_Ptr*)pResult->m_aspInterpolators)[i] = (NiLookAtInterpolator_Ref*)((NiInterpolator*)((NiLookAtInterpolator_Ptr*)m_aspInterpolators)[i])->CloneForTimeRange(fStartTime, fEndTime);
    }
    return pResult;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

extern int ms_pcEmptyString_0109b220_2;
extern int g_kDefaultTranslate;
extern int g_fInvalidTranslateY;
extern int g_fInvalidTranslateZ;
extern int g_kDefaultRotate;
extern int g_fInvalidRotateX;
extern int g_fInvalidRotateY;
extern int g_fInvalidRotateZ;
extern float kInvalidTransformValue_01096b8c;

struct RefObj
{
    virtual void Destroy();
    virtual void DeleteThis() throw();
    long m_uiRefCount;
    inline void DecRefCount()
    {
        if (InterlockedDecrement(&m_uiRefCount) == 0)
            DeleteThis();
    }
};

struct SmartPtr
{
    RefObj* m_pObject;
    SmartPtr(RefObj* p = 0)
    {
        if (p)
            m_pObject = p;
        else
            memset(&m_pObject, 0, sizeof(m_pObject));
    }
    SmartPtr& operator=(RefObj* p) throw()
    {
        if (m_pObject)
        {
            m_pObject->DecRefCount();
            m_pObject = p;
        }
        return *this;
    }
};

// Preserve the bitwise default values used by the look-at constructor.
__declspec(nothrow) inline NiQuatTransform::NiQuatTransform()
{
    *(int*)&m_kTranslate = g_kDefaultTranslate;
    *(int*)&y = g_fInvalidTranslateY;
    *(int*)&z = g_fInvalidTranslateZ;
    *(int*)&m_kRotate = g_kDefaultRotate;
    *(int*)&qy = g_fInvalidRotateX;
    *(int*)&qz = g_fInvalidRotateY;
    *(int*)&qw = g_fInvalidRotateZ;
    m_fScale = kInvalidTransformValue_01096b8c;
}

// @fnv 0x00a4bcf0
// src: XBOX_RETAIL_PDB 0x00a4bcf0
// pdb: NiLookAtInterpolator::NiLookAtInterpolator | NiLookAtInterpolator.obj | retail, upstream name already matches, high
// pdb params: pkLookAt, eAxis, bFlip
NiLookAtInterpolator::NiLookAtInterpolator(unsigned int pkLookAt, unsigned int eAxis, bool bFlip)
    : m_uFlags(0), m_pkLookAt((NiAVObject*)pkLookAt)
{
    memset(m_aspInterpolators, 0, sizeof(m_aspInterpolators));
    if (bFlip)
        m_uFlags |= 1;
    else
        m_uFlags &= 0xFFFE;
    m_uFlags = (m_uFlags & 0xFFF9) | (eAxis * 2);
    ((SmartPtr*)m_aspInterpolators)[0] = 0;
    ((SmartPtr*)m_aspInterpolators)[1] = 0;
    ((SmartPtr*)m_aspInterpolators)[2] = 0;
}

extern "C" void _ReadWriteBarrier(void);
const float g_fMaxFallDistance80F_01015f5c = -3.4028234663852886e38f;
const float kFloat_0p001_01017d00 = 0.0010000000474974513f;
const float kLookAtOneUpperBound = 1.0010000467300415f;
const double kLookAtOneLowerBound = 0.9990000128746033;
const float kLookAtNegativeOneLowerBound = -1.0010000467300415f;
const double kLookAtNegativeOneUpperBound = -0.9990000128746033;
const double kDouble_m3p40282e38_010241b0 = -3.4028234663852886e38;
struct LookNode;
struct LookVector
{
    float x, y, z;
    const float& GetX() const
    {
        return x;
    }
    const float& GetY() const
    {
        return y;
    }
    const float& GetZ() const
    {
        return z;
    }
    LookVector()
    {}
    LookVector(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
    LookVector operator+(const LookVector& v) const
    {
        LookVector result;
        const float* left = &x;
        const float* right = &v.x;
        for (int i = 0; i < 3; i++)
            (&result.x)[i] = left[i] + right[i];
        return result;
    }
    LookVector operator-(const LookVector& v) const
    {
        LookVector result;
        result.x = x - v.x;
        result.y = y - v.y;
        result.z = z - v.z;
        return result;
    }
    LookVector operator-() const
    {
        return LookVector(-x, -y, -z);
    }
    LookVector operator*(float k) const
    {
        LookVector result;
        result.x = x * k;
        result.y = y * k;
        result.z = z * k;
        return result;
    }
    LookVector& operator-=(const LookVector& v)
    {
        x -= v.x;
        y -= v.y;
        z -= v.z;
        return *this;
    }
    float SquaredLength() const
    {
        return x * x + y * y + z * z;
    }
    LookVector Cross(const LookVector& v) const
    {
        return LookVector(y * v.GetZ() - z * v.GetY(), z * v.GetX() - x * v.GetZ(), x * v.GetY() - y * v.GetX());
    }
    __declspec(noalias) void Unitize_004a0c10();
};
struct LookMatrix
{
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
    LookVector Transform_004b4500(const LookVector&) const;
    LookMatrix TransposeTimes(const LookMatrix&) const;
    LookMatrix Multiply_0043f8d0(const LookMatrix&) const;
    void NiMatrix3_MakeZRotation(float);
    void Identity()
    {
        m00 = 1.0f;
        m01 = 0.0f;
        m02 = 0.0f;
        m10 = 0.0f;
        m12 = 0.0f;
        m20 = 0.0f;
        m21 = 0.0f;
        m11 = 1.0f;
        m22 = 1.0f;
    }
    void Column0(const LookVector& v)
    {
        m00 = v.x;
        m10 = v.y;
        m20 = v.z;
    }
    void Column1(const LookVector& v)
    {
        m01 = v.x;
        m11 = v.y;
        m21 = v.z;
    }
    void Column2(const LookVector& v)
    {
        m02 = v.x;
        m12 = v.y;
        m22 = v.z;
    }
};
struct LookQuaternion
{
    float w, x, y, z;
    void FromRotation(const LookMatrix&);
};
struct LookTransform
{
    LookVector translation;
    LookQuaternion rotation;
    float scale;
    void Invalid()
    {
        translation.x = g_fMaxFallDistance80F_01015f5c;
        rotation.x = g_fMaxFallDistance80F_01015f5c;
        scale = g_fMaxFallDistance80F_01015f5c;
    }
    bool IsInvalid() const
    {
        return scale == kDouble_m3p40282e38_010241b0 && rotation.x == kDouble_m3p40282e38_010241b0 && translation.x == kDouble_m3p40282e38_010241b0;
    }
};
struct LookNode
{
    int unk00, unk04, unk08, unk0C, unk10, unk14;
    LookNode* parent;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    LookVector localPosition;
    float localScale;
    LookMatrix worldRotation;
    LookVector worldPosition;
    float worldScale;
};
extern const LookMatrix IDENTITY_011a9448_2;
extern const LookVector xg_11a9478_011a9478, xkUp_011a9484;

inline void NiQuatTransform::MakeInvalid()
{
    m_kTranslate = g_fMaxFallDistance80F_01015f5c;
    qy = g_fMaxFallDistance80F_01015f5c;
    m_fScale = g_fMaxFallDistance80F_01015f5c;
}
inline bool NiQuatTransform::IsInvalid() const
{
    return m_fScale == kDouble_m3p40282e38_010241b0 && qy == kDouble_m3p40282e38_010241b0 && m_kTranslate == kDouble_m3p40282e38_010241b0;
}

// Computes the look-at transform for a node by calculating world position, orientation toward target, and optional roll/scale, storing the result in output.
// @fnv 0x00a4bec0
// src: XBOX_RETAIL_PDB 0x00a4bec0
// pdb: NiLookAtInterpolator::Update | NiLookAtInterpolator.obj | retail, object-file gap fill, high
// pdb params: fTime, pkInterpTarget, kValue
// pdb locals: kParentWorldRot, kTargetWorldPos, pkParent, kLocalTranslate, pkScaleInterp, pkTranslateInterp, kQuatValue, kMyWorldPos, pkTarget, kRot, kAt, pkRollInterp, kRight, kUp, fDot, fRoll, roll, fScale
bool NiLookAtInterpolator::UpdateTransform(float fTime, NiObjectNET* pkInterpTarget, NiQuatTransform& kValue)
{
    LookNode* apNode = (LookNode*)pkInterpTarget;
    LookTransform& apTransform = (LookTransform&)kValue;
    LookNode* target = (LookNode*)m_pkLookAt;
    if (!target)
    {
        apTransform.Invalid();
        m_kTransformValue.MakeInvalid();
        return false;
    }
    LookVector vTargetPosition = target->worldPosition;
    LookNode* parent = apNode->parent;
    LookVector localPosition;
    if (m_aspInterpolators[0])
    {
        if (!m_aspInterpolators[0]->UpdatePoint3(fTime, (NiObjectNET*)apNode, (NiPoint3&)localPosition))
        {
            m_kTransformValue.MakeInvalid();
            return false;
        }
        (LookVector&)m_kTransformValue.m_kTranslate = localPosition;
    }
    else
        localPosition = apNode->localPosition;
    LookMatrix mParentRotation;
    LookVector worldPosition;
    if (parent)
    {
        mParentRotation = parent->worldRotation;
        float parentScale = parent->worldScale;
        worldPosition = parent->worldPosition + mParentRotation.Transform_004b4500(localPosition) * parentScale;
    }
    else
    {
        mParentRotation = IDENTITY_011a9448_2;
        worldPosition = localPosition;
    }
    LookVector vDirection = vTargetPosition - worldPosition;
    LookMatrix rotation;
    if (vDirection.SquaredLength() < kFloat_0p001_01017d00)
        rotation.Identity();
    else
    {
        vDirection.Unitize_004a0c10();
        LookVector vUp;
        float projection;
        if ((vDirection.z < kLookAtOneUpperBound && vDirection.z > kLookAtOneLowerBound) ||
            (vDirection.z > kLookAtNegativeOneLowerBound && vDirection.z < kLookAtNegativeOneUpperBound))
        {
            vUp = xg_11a9478_011a9478;
            projection = vDirection.y;
        }
        else
        {
            vUp = xkUp_011a9484;
            projection = vDirection.z;
        }
        vUp -= vDirection * projection;
        vUp.Unitize_004a0c10();
        if (!bool(m_uFlags & 1))
            vDirection = -vDirection;

        LookVector vRight;
        vRight = vUp.Cross(vDirection);
        switch ((m_uFlags >> 1) & 3)
        {
        case 0:
            rotation.Column0(vDirection);
            rotation.Column1(vUp);
            rotation.Column2(-vRight);
            break;
        case 1:
            rotation.Column0(vRight);
            rotation.Column1(vDirection);
            rotation.Column2(-vUp);
            break;
        case 2:
            rotation.Column0(vRight);
            rotation.Column1(vUp);
            rotation.Column2(vDirection);
            break;
        }
        rotation = mParentRotation.TransposeTimes(rotation);
        if (m_aspInterpolators[1])
        {
            float angle;
            if (!m_aspInterpolators[1]->UpdateFloat(fTime, (NiObjectNET*)apNode, angle))
            {
                m_kTransformValue.MakeInvalid();
                return false;
            }
            LookMatrix mRollRotation;
            mRollRotation.NiMatrix3_MakeZRotation(-angle);
            rotation = rotation.Multiply_0043f8d0(mRollRotation);
        }
    }
    LookQuaternion qRotation;
    qRotation.FromRotation(rotation);
    (LookQuaternion&)m_kTransformValue.m_kRotate = qRotation;
    _ReadWriteBarrier();
    if (m_aspInterpolators[2])
    {
        float amount;
        if (!m_aspInterpolators[2]->UpdateFloat(fTime, (NiObjectNET*)apNode, amount))
        {
            m_kTransformValue.MakeInvalid();
            return false;
        }
        m_kTransformValue.m_fScale = amount;
    }
    if (m_kTransformValue.IsInvalid())
    {
        apTransform.Invalid();
        return false;
    }
    apTransform = (const LookTransform&)m_kTransformValue;
    m_fLastTime = fTime;
    return true;
}

namespace fnv_CopyMembers {
extern char* g_kEmptyFixedString_011f49e0;
extern char* ms_pcEmptyString_0109b220_2;

struct NiObject_Ref
{
    virtual void vf0();
    virtual void vf1();
    long m_refs;
    NiObject_Ref* Clone();
};
struct CopyMembers_Ptr
{
    NiObject_Ref* m_p;
    CopyMembers_Ptr& operator=(NiObject_Ref* p)
    {
        NiObject_Ref* old = m_p;
        if (old != p)
        {
            if (old)
            {
                if (InterlockedDecrement(&old->m_refs) == 0)
                    old->vf1();
            }
            m_p = p;
            if (p)
                InterlockedIncrement(&p->m_refs);
        }
        return *this;
    }
};
union NiLookAtInterpolator_Flags
{
    unsigned short w;
    struct
    {
        unsigned short b0 : 1;
        unsigned short mid : 2;
        unsigned short rest : 13;
    } f;
};
struct NiLookAtInterpolator_Xform
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
};

// Copies the flags, target, name, transform and cloned interpolators after the base data.
} // namespace fnv_CopyMembers
using namespace fnv_CopyMembers;

// @fnv 0x00a4c4b0
// src: XBOX_RETAIL_PDB 0x00a4c4b0
// pdb: NiLookAtInterpolator::CopyMembers | NiLookAtInterpolator.obj | retail, object-file gap fill, high
// pdb params: pkDest, kCloning
// pdb locals: ui
void __thiscall NiLookAtInterpolator::CopyMembers(NiLookAtInterpolator* pkDest, CloningProcess& kCloning)
{
    ((NiObject*)this)->CopyMemberData(pkDest, kCloning);
    unsigned int f = m_uFlags;
    pkDest->m_uFlags = f;
    pkDest->m_uFlags = (m_uFlags & 1) ? (f | 1) : (f & 0xfffe);
    {
        NiLookAtInterpolator_Flags* pDestFlags = (NiLookAtInterpolator_Flags*)&pkDest->m_uFlags;
        pDestFlags->f.mid = ((NiLookAtInterpolator_Flags*)&m_uFlags)->f.mid;
    }
    pkDest->m_pkLookAt = m_pkLookAt;
    char* s = fnv_CopyMembers::g_kEmptyFixedString_011f49e0;
    if (pkDest->m_kLookAtName.m_kHandle != s)
    {
        if (s != fnv_CopyMembers::ms_pcEmptyString_0109b220_2)
            InterlockedIncrement((volatile LONG*)(s - 8));
        char* o = pkDest->m_kLookAtName.m_kHandle;
        if (o != fnv_CopyMembers::ms_pcEmptyString_0109b220_2)
            InterlockedDecrement((volatile LONG*)(o - 8));
        pkDest->m_kLookAtName.m_kHandle = s;
    }
    (NiLookAtInterpolator_Xform&)pkDest->m_kTransformValue = (const NiLookAtInterpolator_Xform&)m_kTransformValue;
    for (int i = 0; i < 3; i++)
    {
        if (m_aspInterpolators[i])
            ((CopyMembers_Ptr*)pkDest->m_aspInterpolators)[i] = ((NiObject_Ref*)m_aspInterpolators[i])->Clone();
    }
}

