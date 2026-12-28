#include "../../include/hkArray.h"

// src/staging/blk_00c80000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.

// The original translation unit of getWorldAsOneSystem never included <xmmintrin.h> (its inline helpers change that function's
// code): the SIMD type is declared here as xmmintrin.h declares it, and the shared headers then leave xmmintrin out.
// Exe 0x00c929e0 getWorldAsOneSystem: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
    __int8 m128_i8[16];
    __int16 m128_i16[8];
    __int32 m128_i32[4];
    __int64 m128_i64[2];
    unsigned __int8 m128_u8[16];
    unsigned __int16 m128_u16[8];
    unsigned __int32 m128_u32[4];
} __m128, LocalM128;
#include "../../include/AutoMemContext.h"
#include "../../include/MEM_CONTEXT.h"
#include "../../include/NiPointer.h"
#include "../../include/NiRTTI.h"
#include "../../include/ObstacleData.h"
#include "../../include/BSSimpleList.h"
#include "../../include/NiMatrix3.h"
#include "../../include/NiTLargeArray.h"
#include "../../include/NiTLargePrimitiveArray.h"

struct BLENDKEY;
#include "../../include/hkMemoryRouter.h"
#include "../../include/AnimIdle.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiAllocator.h"
#include "../../include/NiBinaryStream.h"
#include "../../include/NiColor.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiObject.h"
#include "../../include/NiRefObject.h"
#include "../../include/NiPlane.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiStream.h"
#include "../../include/NiTriShape.h"
#include "../../include/NiUpdateData.h"
// CopyActionCinfo_ScriptOutBlock_blk_o2: local type (was include/ScriptOutBlock.h, which had no evidence of one real class); no method of it is bound to a named game function
class CopyActionCinfo_ScriptOutBlock_blk_o2
{
public:
    int unk00;
    int unk04;
    void* unk08;
};
// bhkAction_ScriptOwnerBase_blk_o2: local type (was include/ScriptOwnerBase.h, which had no evidence of one real class); its methods are 0x00c879e0 bhkAction::CopyCinfo
class CopyActionCinfo_ScriptOutBlock_blk_o2;

class bhkAction_ScriptOwnerBase_blk_o2
{
public:
    void bhkAction_CopyCinfo(CopyActionCinfo_ScriptOutBlock_blk_o2* arInfo);
};
// CopyActionCinfo_ScriptTarget_blk_o2: local type (was include/ScriptTarget.h, which had no evidence of one real class); no method of it is bound to a named game function
class CopyActionCinfo_ScriptTarget_blk_o2
{
public:
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int m_18;
    void* m_1c;
};
#include "../../include/bhkFilter.h"
#include "../../include/StrArr.h"
#include "../../include/NiPoint3.h"
#include "../../include/bhkBlendCollisionObject.h"
#include "../../include/bhkRefObject.h"
#include "../../include/bhkListShape.h"
#include "../../include/bhkWorldObject.h"
#include "../../include/hkpShapeContainer.h"
#include "../../include/hkpListShapeChildInfo.h"
#include "../../include/hkpListShape.h"
#include "../../include/bhkWorld.h"
#include "../../include/hkReferencedObject.h"
#include "../../include/NiNode.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

template <class T> inline NiPointer<T>::NiPointer(T* pkNew) : m_pObject(pkNew)
{
    if (m_pObject != 0) m_pObject->IncRefCount();
}
template <class T> inline NiPointer<T>::NiPointer(const NiPointer& kSrc) : m_pObject(kSrc.m_pObject)
{
    if (m_pObject != 0) m_pObject->IncRefCount();
}
template <class T> inline NiPointer<T>::~NiPointer()
{
    if (m_pObject != 0) m_pObject->DecRefCount();
}
template <class T> inline NiPointer<T>::operator T*() const
{
    return m_pObject;
}

inline void NiRefObject::IncRefCount()
{
    InterlockedIncrement(reinterpret_cast<volatile long*>(&m_uiRefCount));
}

inline void NiRefObject::DecRefCount()
{
    if (InterlockedDecrement(reinterpret_cast<volatile long*>(&m_uiRefCount)) == 0)
        DeleteThis();
}

inline NiColor::NiColor(float red, float green, float blue) : r(red), g(green), b(blue) {}

inline unsigned int StrArr::SetAtGrow(unsigned int index, char*& element)
{
    if (index >= m_usMaxSize)
        SetSize(index + m_usGrowBy);
    SetAt(index, element);
    return index;
}

inline unsigned int StrArr::Add(char*& element)
{
    return SetAtGrow(m_usSize, element);
}

// Keep stream transfers inline; the shared stream declarations leave these fields opaque.
inline unsigned int NiBinaryStream::BinaryRead(void* data, unsigned int bytes, int* sizes, unsigned int count)
{
    typedef int(__cdecl* Read)(void*, void*, unsigned int, int*, int);
    unsigned int read = (*(Read*)((char*)this + 8))(this, data, bytes, sizes, count);
    *(unsigned int*)((char*)this + 4) += read;
    return read;
}

inline unsigned int NiBinaryStream::BinaryRead(void* data, unsigned int bytes, unsigned int* sizes, unsigned int count)
{
    unsigned int read = (*(ReadFunction*)((char*)this + 8))(this, data, bytes, sizes, count);
    *(unsigned int*)((char*)this + 4) += read;
    return read;
}
inline unsigned int NiBinaryStream::BinaryWrite(const void* data, unsigned int bytes, unsigned int* sizes, unsigned int count)
{
    unsigned int written = (*(WriteFunction*)((char*)this + 12))(this, data, bytes, sizes, count);
    *(unsigned int*)((char*)this + 4) += written;
    return written;
}
inline unsigned int NiBinaryStream::Read(void* data, unsigned int bytes)
{
    unsigned int size = bytes;
    return BinaryRead(data, bytes, &size, 1);
}
inline void NiBinaryStream::ReadUInt(unsigned int& value)
{
    unsigned int size = 4;
    BinaryRead(&value, 4, &size, 1);
}
inline NiBinaryStream* ReadStream(NiStream& stream)
{
    return *(NiBinaryStream**)((char*)&stream + 0x24c);
}
inline NiBinaryStream* WriteStreamBuffer(NiStream& stream)
{
    return *(NiBinaryStream**)((char*)&stream + 0x250);
}

extern int bhkBlendCollisionObject_vtable;
extern int g_iPhantomInstanceCount;

struct DestroyNiCollisionObject_holder
{
    void DestroyNiCollisionObject_Class();
};

struct DestroyBlendCollisionObject_holder
{
    void DestroyBlendCollisionObject();
};

// @fnv 0x00c81550
// src: GUESS 0x00c81550 (confidence: high)
void DestroyBlendCollisionObject_holder::DestroyBlendCollisionObject()
{
    *(int*)this = (int)&bhkBlendCollisionObject_vtable;
    --g_iPhantomInstanceCount;
    ((DestroyNiCollisionObject_holder*)this)->DestroyNiCollisionObject_Class();
}

void* __cdecl bhkBlendCollisionObject_GetFirstCollisionObject(void*);
// Calls GetFirstCollisionObject on arg and returns the float at offset 0x18 of the result, or 1.0f if the result is null.
// @fnv 0x00c82580
// src: XBOX_RETAIL_PDB 0x00c82580
// pdb: bhkBlendCollisionObject::GetBipBlendValue | bhkBlendCollisionObject.obj | retail, upstream name already matches, high
// pdb params: apBip
// pdb locals: fgain, pc
float bhkBlendCollisionObject_GetBipBlendValue(void* apBip)
{
    void* p = bhkBlendCollisionObject_GetFirstCollisionObject(apBip);
    return p ? *(float*)((char*)p + 0x18) : 1.0f;
}

extern int g_aiShapeMaterialColorTable[];

// Copies the three ints of entry a from g_aiShapeMaterialColorTable into the buffer c.
// @fnv 0x00c84cd0
// src: XBOX_PDB 0x00c84cd0
// pdb: bhkShape::~bhkShape | bhkShape.obj | retail, object-file run extension, low
// pdb note: debug build links it to bhkShape::RegisterStreamables
void __cdecl bhkShape_GetMaterialColor(int aiIndex, void* apOut)
{
    int* p = &g_aiShapeMaterialColorTable[aiIndex * 3];
    *(int*)apOut = p[0];
    *(int*)((char*)apOut + 4) = p[1];
    *(int*)((char*)apOut + 8) = p[2];
}

#include "../../include/bhkBoxShape.h"
#include "../../include/hkpShape.h"

// Points the Havok shape's user data back at this wrapper when b is set, otherwise clears it, then updates the reference.
// @fnv 0x00c84e50
// src: XBOX_PDB 0x00c84e50
// pdb: bhkBvTreeShape::AddbhkShapeRef | bhkBvTreeShape.obj | retail, call graph, low
// pdb note: debug build links it to bhkShape::Link
// pdb locals: psc
void bhkBoxShape::bhkShape_Link(bool b)
{
    if (this && phkObject)
        static_cast<hkpShape*>(phkObject)->m_userData = b ? (hkUlong)this : 0;
    UpdateReference(b);
}

struct LinkObject_Class_00c87670 : NiObject
{
    void bhkSerializable_LinkObject(NiStream& arStream);
    void* m_pad_0x8;
    void* m_field_0xc;
};
// @fnv 0x00c87670
// src: XBOX_RETAIL_PDB 0x00c87670
// pdb: bhkSerializable::LinkObject | bhkSerializable.obj | retail, upstream name already matches, high
// pdb params: arStream
void LinkObject_Class_00c87670::bhkSerializable_LinkObject(NiStream& arStream)
{
    NiObject::LinkObject(arStream);
    if (m_field_0xc)
        ((void(__thiscall*)(LinkObject_Class_00c87670*, void*)) reinterpret_cast<void**>(
            reinterpret_cast<void**>(this)[0])[44])(this, m_field_0xc);
}

extern "C" void __cdecl operator delete(void*, unsigned int);
struct ScalarDeletingDestructor_Class_00c88a20
{
    void __thiscall WeaponObject();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls WeaponObject, then frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x00c88a20
// src: EXE 0x00c88a20
void* __thiscall ScalarDeletingDestructor_Class_00c88a20::ScalarDeletingDestructor(unsigned int flags)
{
    WeaponObject();
    if (flags & 1)
        operator delete(this, 0x2c);
    return this;
}

struct hkpBinaryAction
{
    void hkpBinaryAction_setEntityA(int* entityA);
};

struct SetRigidBodyA_Class
{
    int* m_p0;
    int* m_p4;
    int* m_p8;
    void bhkBinaryAction_SetRigidBodyA(int* apBody);
};

// @fnv 0x00c8aa40
// src: XBOX_DEBUG_PDB 0x00c8aa40
// pdb: bhkBinaryAction::SetRigidBodyA | bhkBinaryAction.obj | debug, upstream name already matches, high
// pdb params: apBody
// pdb locals: pa
void SetRigidBodyA_Class::bhkBinaryAction_SetRigidBodyA(int* apBody)
{
    if (this && m_p8)
        reinterpret_cast<hkpBinaryAction*>(m_p8)->hkpBinaryAction_setEntityA(reinterpret_cast<SetRigidBodyA_Class*>(apBody)->m_p8);
}

// @fnv 0x00c8cce0
// src: XBOX_DEBUG_PDB 0x00c8cce0
// pdb: bhkRigidBody::IsMotionTypeDynamic | bhkRigidBody.obj | debug, upstream name already matches, high
// pdb params: areMotion
// pdb locals: bretVal
char bhkRigidBody_IsMotionTypeDynamic(int* areMotion)
{
    char result = 0;
    int v = *areMotion;
    if (v > 0 && (v <= 3 || v == 6))
        result = 1;
    return result;
}

extern MemoryManager g_memoryManager;
// @fnv 0x00c8cd00
// src: GUESS 0x00c8cd00 (confidence: high)
void FreeAlignedBlock(void* apBlock)
{
    if (apBlock)
        g_memoryManager.Deallocate((char*)apBlock - *(const unsigned char*)((const char*)apBlock - 1));
}

// The array reset helper is not declared in the shared template; the view adds no storage.
struct BlendKeyArrayReset : NiTLargePrimitiveArray<BLENDKEY>
{
    void ResetEntriesAndCapacity();
};

struct ClearKeys_Class
{
    void bhkBlendController_ClearKeys();
};

// Calls the sub-object at offset 0x38, then sets the floats at 0x54 and 0x50 to -1.0 and the int at 0x58 to 0.
// @fnv 0x00c9a820
// src: XBOX_RETAIL_PDB 0x00c9a820
// pdb: bhkBlendController::ClearKeys | bhkBlendController.obj | retail, call graph, high
void ClearKeys_Class::bhkBlendController_ClearKeys()
{
    ((BlendKeyArrayReset*)((char*)this + 0x38))->ResetEntriesAndCapacity();
    *(float*)((char*)this + 0x54) = -1.0f;
    *(int*)((char*)this + 0x58) = 0;
    *(float*)((char*)this + 0x50) = -1.0f;
}

void __cdecl bhkBlendController_Destruct();
void __cdecl _delete(void* ptr, unsigned int size);
struct ScalarDeletingDestructor_Class_00c9af20
{
    void bhkBlendController_Destruct();
    void* ScalarDeletingDestructor(int flag);
};
// @fnv 0x00c9af20
// src: EXE 0x00c9af20
// pdb: bhkBlendController::`scalar deleting destructor' | bhkBlendController.obj | retail, object-file gap fill, high
void* ScalarDeletingDestructor_Class_00c9af20::ScalarDeletingDestructor(int aiFlags)
{
    bhkBlendController_Destruct();
    if (aiFlags & 1)
        _delete(this, 0x5c);
    return this;
}

extern int BSSimpleArray_UAVLevel_bhkUtilFunctions_vtable;
extern void(__stdcall* g_pfnFreeArrayData)(int*);
struct ResetHolder_holder
{
    int* m_vtbl;
    int* m_p4;
    int* m_p8;
    int* m_pc;
    void ResetHolder();
};
// @fnv 0x00c80630
void ResetHolder_holder::ResetHolder()
{
    int* old = m_p4;
    m_vtbl = (int*)&BSSimpleArray_UAVLevel_bhkUtilFunctions_vtable;
    if (old)
    {
        g_pfnFreeArrayData(old);
        m_p4 = 0;
        m_pc = 0;
        m_p8 = 0;
    }
}

struct ScalarDeletingDestructor_Class_00c81640
{
    void* __thiscall ScalarDeletingDestructor(bool flag);
};

// @fnv 0x00c81640
// src: EXE 0x00c81640
// pdb: bhkBlendCollisionObject::`scalar deleting destructor' | bhkBlendCollisionObject.obj | retail, object-file gap fill, high
void* __thiscall ScalarDeletingDestructor_Class_00c81640::ScalarDeletingDestructor(bool abFree)
{
    *reinterpret_cast<void**>(this) = &bhkBlendCollisionObject_vtable;
    --g_iPhantomInstanceCount;
    reinterpret_cast<DestroyNiCollisionObject_holder*>(this)->DestroyNiCollisionObject_Class();
    if (abFree & 1)
        _delete(this, 0x2c);
    return this;
}

extern NiPoint3 g_fBlurDefaultX;
// Checks whether the NiPoint3 at offset 0x10 of p equals g_fBlurDefaultX and returns 1 if so, otherwise 0.
// @fnv 0x00c84ec0
// src: XBOX_DEBUG_PDB 0x00c84ec0
// pdb: bhkShape::CanShare | bhkShape.obj | debug, upstream name already matches, high
// pdb params: arCloneData
int __stdcall bhkShape_CanShare(void* arCloneData)
{
    NiPoint3* v = (NiPoint3*)((char*)arCloneData + 0x10);
    if (v->x == g_fBlurDefaultX.x && v->y == g_fBlurDefaultX.y && v->z == g_fBlurDefaultX.z)
        return 1;
    return 0;
}

extern "C" void __stdcall EnterCriticalSection(void*);
extern int g_kCloneCriticalSection;
extern void* g_pEnterCriticalSection;
// @fnv 0x00c876f0
// src: XBOX_DEBUG_PDB 0x00c876f0
// pdb: bhkSerializable::CloneCritLock | bhkSerializable.obj | debug, upstream name already matches, high
void bhkSerializable_CloneCritLock()
{
    ((void(__stdcall*)(void*))g_pEnterCriticalSection)(&g_kCloneCriticalSection);
}

extern int bhkWorldM_vtable;
struct S__Router_holder
{
    void* __thiscall S__Router_Class();
};
struct ScalarDeletingDestructor_Class_00c9a040
{
    void* __thiscall ScalarDeletingDestructor(bool b);
};
// @fnv 0x00c9a040
// src: EXE 0x00c9a040
void* __thiscall ScalarDeletingDestructor_Class_00c9a040::ScalarDeletingDestructor(bool abFree)
{
    *(void**)this = (void*)&bhkWorldM_vtable;
    ((S__Router_holder*)this)->S__Router_Class();
    if (abFree & 1)
        g_memoryManager.Deallocate(this - *(unsigned char*)(this - 1));
    return this;
}

__forceinline int AdjustVector_00c9a070(float f)
{
    return f < 0.0f ? -1 : 1;
}

struct AdjustVector_Range
{
    float fHi;
    float fLo;
    AdjustVector_Range(float h, float l) : fHi(h), fLo(l)
    {}
};

__forceinline void AdjustVector_00c9a070_2(float& out, float v, float fHi, float fLo)
{
    AdjustVector_Range r(fHi, fLo);
    float s = (float)AdjustVector_00c9a070(v);
    float t = v + (r.fHi - r.fLo) * s;
    if (t * s > 0.0f)
        out -= t;
}

struct AdjustVector_Class
{
    char _pad0[0xa0];
    float fLo[3];
    char _padac[0x14];
    float fHi[3];
    void AdjustVector(float* p);
};

// Adjusts each of the three components of p using the corresponding fHi/fLo bounds via AdjustVector_00c9a070_2.
// @fnv 0x00c9a070
void AdjustVector_Class::AdjustVector(float* afVector)
{
    AdjustVector_00c9a070_2(afVector[0], afVector[0], fHi[0], fLo[0]);
    AdjustVector_00c9a070_2(afVector[1], afVector[1], fHi[1], fLo[1]);
    AdjustVector_00c9a070_2(afVector[2], afVector[2], fHi[2], fLo[2]);
}

namespace fnv_GetViewerStrings_00c9a2c0 {

NiPoint3& SetNiPoint3FromHkVector4(NiPoint3& out, const hkVector4& in);
char* NiViewerStrings_NiGetViewerString_Title(const char*);
extern const char* bhkWorldM_ms_RTTI;
extern __declspec(thread) int g_iTlsMemContext;

struct MemContextScope
{
    int iSaved;
    MemContextScope(int aiMemoryContext)
    {
        iSaved = g_iTlsMemContext;
        g_iTlsMemContext = aiMemoryContext;
    }
    ~MemContextScope()
    {
        g_iTlsMemContext = iSaved;
    }
};

struct bhkWorldM
{
    char _pad0[0xa0];
    hkVector4 kWorldTotalSize;
    hkVector4 kBorderSize;
    void AppendReport(StrArr* apStrings);
    void AppendWorldSizeStrings(StrArr* apStrings);
};

// @fnv 0x00c9a2c0
// src: XBOX_RETAIL_PDB 0x00c9a2c0
// pdb: bhkWorldM::GetViewerStrings | bhkWorldM.obj | retail, object-file run extension, high
// pdb params: apStrings
// pdb locals: pnt, tempMemContext
void bhkWorldM::AppendWorldSizeStrings(StrArr* apStrings)
{
    MemContextScope kScope(0x10);
    AppendReport(apStrings);
    char* pcString = NiViewerStrings_NiGetViewerString_Title(bhkWorldM_ms_RTTI);
    (apStrings->*static_cast<unsigned int (StrArr::*)(char*&)>(&StrArr::Add))(pcString);
    NiPoint3 kPoint;
    SetNiPoint3FromHkVector4(kPoint, kWorldTotalSize);
    pcString = static_cast<const NiPoint3&>(kPoint).FormatToBuffer("WorldTotalSize");
    (apStrings->*static_cast<unsigned int (StrArr::*)(char*&)>(&StrArr::Add))(pcString);
    SetNiPoint3FromHkVector4(kPoint, kBorderSize);
    pcString = static_cast<const NiPoint3&>(kPoint).FormatToBuffer("BorderSize");
    (apStrings->*static_cast<unsigned int (StrArr::*)(char*&)>(&StrArr::Add))(pcString);
}
}  // namespace fnv_GetViewerStrings_00c9a2c0

extern int NiTLargeArray_UBLENDKEY_vtable;
extern "C" void __cdecl NiFree(void*);
// Scalar deletion wrapper for the shared large-array layout; no copied fields.
struct LargeArrayDeletingView : NiTLargeArray<BLENDKEY, NiTMallocInterface<BLENDKEY> >
{
    void* __thiscall ScalarDeletingDestructor(unsigned char b);
};
// Restores the large-array vtable, frees its buffer, and optionally deallocates this.
// @fnv 0x00c9ae80
// src: EXE 0x00c9ae80
void* __thiscall LargeArrayDeletingView::ScalarDeletingDestructor(unsigned char abFree)
{
    void* p = m_pBase;
    *reinterpret_cast<void**>(this) = &NiTLargeArray_UBLENDKEY_vtable;
    NiFree(p);
    if (abFree & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

struct BSSimpleArray_bhkUtilFunctions_AVLevel_1024
{
    int* m_p0;
    int* m_p4;
    int* m_p8;
    int* m_pc;
    void* __thiscall ScalarDeletingDestructor(bool b);
};

// @fnv 0x00c80660
// src: EXE 0x00c80660
void* __thiscall BSSimpleArray_bhkUtilFunctions_AVLevel_1024::ScalarDeletingDestructor(bool abFree)
{
    int* p = m_p4;
    m_p0 = &BSSimpleArray_UAVLevel_bhkUtilFunctions_vtable;
    if (p)
    {
        g_pfnFreeArrayData(p);
        m_p4 = 0;
        m_pc = 0;
        m_p8 = 0;
    }
    if (abFree & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

struct bhkBlendController_Class
{
    static void operator delete(void* memory, unsigned int size);
    char m_data[0x5c];
    bhkBlendController_Class();
    ~bhkBlendController_Class();
    static void* operator new(unsigned int);
};
// Allocates and constructs a new bhkBlendController_Class object, returning its pointer.
// @fnv 0x00c9b020
// src: XBOX_RETAIL_PDB 0x00c9b020
// pdb: bhkBlendController::CreateObject | bhkBlendController.obj | retail, upstream name already matches, high
bhkBlendController_Class* bhkBlendController_CreateObject()
{
    return new bhkBlendController_Class;
}

struct InvokeInterfaceCall_IFace
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void InvokeInterfaceCall_call(int a, int b, int c, int d);
};
// 0x00c9eba0 is also bound as ShapePhantom::LinearCast; its offset-8 Havok interface and no-op 0x00a29680 are unrelated to TES Script.
struct PhantomLinearCastWrapper
{
    void GetLocalData();
    void InvokeInterfaceCall(int a, int b, int c, int d);
};
extern int g_kSharedCriticalSection;
extern void(__stdcall* g_kSharedCriticalSection_enter)(int*);
extern void(__stdcall* g_kSharedCriticalSection_leave)(int*);
// @fnv 0x00c9eba0
// pdb: bhkShapePhantom::SetPositionAndLinearCast | bhkShapePhantom.obj | retail, object-file run extension, low
// pdb params: arPos, arIn, arPnts, apStart
// pdb locals: pw, linCastFunc
void PhantomLinearCastWrapper::InvokeInterfaceCall(int aiArg1, int aiArg2, int aiArg3, int aiArg4)
{
    if (this)
    {
        InvokeInterfaceCall_IFace* iface = *reinterpret_cast<InvokeInterfaceCall_IFace**>(reinterpret_cast<unsigned char*>(this) + 8);
        if (iface)
        {
            g_kSharedCriticalSection_enter(&g_kSharedCriticalSection);
            GetLocalData();
            iface->InvokeInterfaceCall_call(aiArg1, aiArg2, aiArg3, aiArg4);
            GetLocalData();
            g_kSharedCriticalSection_leave(&g_kSharedCriticalSection);
        }
    }
}

// The shared class has no declarations for these original base operations.
void CopyBlendCollisionObject();
void ConstructNiCollisionObject();

// Release the raw allocation if the original base constructor throws.
struct NewBlendCollisionObject
{
    char data[sizeof(bhkBlendCollisionObject)];
    static void* operator new(unsigned int size) { return NiRefObject::operator new(size); }
    static void operator delete(void* memory, unsigned int size);
    __forceinline NewBlendCollisionObject()
    {
        bhkBlendCollisionObject* object = (bhkBlendCollisionObject*)this;
        ((void(__thiscall*)(bhkBlendCollisionObject*))&ConstructNiCollisionObject)(object);
        *(void**)object = &bhkBlendCollisionObject_vtable;
        ++g_iPhantomInstanceCount;
        object->fHeirGain = 0.0f;
        *(unsigned short*)object->unk0C &= 0xfeff;
        object->fVelGain = 1.0f;
        object->ePrevType = 8;
        object->pStoredWorld = 0;
        object->iForceAddCount = 0;
        object->bRagdollUpdated = 0;
    }
};

// Construct through the shared layout while retaining the original inline initialization.
__forceinline bhkBlendCollisionObject* AllocateBlendCollisionObject()
{
    return (bhkBlendCollisionObject*)new NewBlendCollisionObject;
}

// @fnv 0x00c81670
// src: XBOX_RETAIL_PDB 0x00c81670
// pdb: bhkBlendCollisionObject::CreateClone | bhkBlendCollisionObject.obj | retail, object-file gap fill, high
// pdb params: arCloneData
// pdb locals: pobj
bhkBlendCollisionObject* __fastcall CloneBlendCollisionObject(bhkBlendCollisionObject* self, void*, int value)
{
    bhkBlendCollisionObject* p = AllocateBlendCollisionObject();

    ((void(__thiscall*)(bhkBlendCollisionObject*, void*, int))&CopyBlendCollisionObject)(self, p, value);

    p->fVelGain = self->fVelGain;
    p->fHeirGain = self->fHeirGain;
    p->pStoredWorld = self->pStoredWorld;

    return p;
}

namespace fnv_CreateObject {
// Allocates and constructs a new bhkBlendCollisionObject, returning the pointer.
// @fnv 0x00c81730
// src: XBOX_RETAIL_PDB 0x00c81730
// pdb: bhkBlendCollisionObject::CreateObject | bhkBlendCollisionObject.obj | retail, object-file gap fill, high
bhkBlendCollisionObject* CreateBlendCollisionObject()
{
    return AllocateBlendCollisionObject();
}
}  // namespace fnv_CreateObject


extern int g_uiSharedDword;
extern char* _EmptyFS;
extern char const* const WeaponObject_ms_RTTI_base;

int* __cdecl GetObjectByName_00c4b470(int, int, int);

struct StringHolder
{
    char* p;

    StringHolder(char const* str) : p(NiGlobalStringTable::AddString(str))
    {}

    ~StringHolder()
    {
        if (p != _EmptyFS)
        {
            InterlockedDecrement(reinterpret_cast<long*>(p - 8));
        }
    }
};

// Looks up a named property on param_1, dynamic-casts the result to a float-bearing object, and returns its value at offset 0x18, defaulting to 1.0f.
// @fnv 0x00c81b90
// pdb: bhkBlendCollisionObject::GetBlendValue | bhkBlendCollisionObject.obj | retail, object-file run extension, low
// pdb params: apRoot, apName
// pdb locals: fgain, pav, pc
float GetFloatProperty(int aiObject, char const* apName)
{
    float result = 1.0f;

    if (aiObject != 0)
    {
        int* object;

        if (apName != 0)
        {
            {
                StringHolder str(apName);
                object = GetObjectByName_00c4b470(aiObject, reinterpret_cast<int>(&str.p), 0);
            }

            if (object == 0)
            {
                object = reinterpret_cast<int*>(aiObject);
            }
        }
        else
        {
            object = reinterpret_cast<int*>(aiObject);
        }

        int* field = *reinterpret_cast<int**>(reinterpret_cast<char*>(object) + 0x1c);

        if (field != 0)
        {
            NiObject* casted = reinterpret_cast<NiObject*>(field)->DynamicCast(
                reinterpret_cast<unsigned int const*>(&WeaponObject_ms_RTTI_base));

            if (casted != 0)
            {
                result = *reinterpret_cast<float*>(reinterpret_cast<char*>(casted) + 0x18);
            }
        }
    }

    return result;
}

struct DestroyDisplayGeometry_Class
{
    int* m_p0;
    int* m_p4;
    int* m_p8;
    int* m_pc;
    void CallVirtualOnNestedPointer();
};
// Follows m_p8 to a nested pointer chain and, if the final object exists, calls its vtable slot at offset 0xd8.
// @fnv 0x00c85ec0
// src: XBOX_DEBUG_PDB 0x00c85ec0
// pdb: bhkWorldObject::DestroyDisplayGeometry | bhkWorldObject.obj | debug, vtable slot, medium
// pdb locals: ps
void DestroyDisplayGeometry_Class::CallVirtualOnNestedPointer()
{
    if (this && m_p8)
    {
        int* p = (int*)((char*)m_p8 + 0x10);
        if (p && *p)
        {
            int* q = *(int**)((char*)p);
            if (q && *(int**)((char*)q + 8))
            {
                int* r = *(int**)((char*)q + 8);
                int* s = *(int**)(char*)r;
                void** vt = (void**)(char*)s;
                void* fn = vt[0xd8 / 4];
                ((void(__thiscall*)(int*))fn)(r);
                return;
            }
        }
    }
}

struct LoadBinary_Class : NiObject
{
    virtual void LoadBinary(NiStream& arStream);
};

// Calls the base NiObject::LoadBinary, then dispatches virtual slot 43 on this with the stream.
// @fnv 0x00c87650
// src: XBOX_RETAIL_PDB 0x00c87650
// pdb: bhkSerializable::LoadBinary | bhkSerializable.obj | retail, vtable slot, high
// pdb params: arStream
void LoadBinary_Class::LoadBinary(NiStream& arStream)
{
    NiObject::LoadBinary(arStream);
    ((void(__thiscall*)(void*, NiStream&))(*(void***)this)[43])(this, arStream);
}

extern "C" void __stdcall LeaveCriticalSection(void*);
void(__stdcall* g_kCloneCriticalSection_leave)(void*);
// @fnv 0x00c87700
// src: XBOX_DEBUG_PDB 0x00c87700
// pdb: bhkSerializable::CloneCritUnlock | bhkSerializable.obj | debug, upstream name already matches, high
void bhkSerializable_CloneCritUnlock()
{
    g_kCloneCriticalSection_leave(&g_kCloneCriticalSection);
}

struct NiRefObject_View
{
    void DestroyCountedConstraintWrapper();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyCountedConstraintWrapper, then deletes this with size 0x10 when flags has bit 0 set, and returns this.
// @fnv 0x00c88410
// src: EXE 0x00c88410
void* __thiscall NiRefObject_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyCountedConstraintWrapper();
    if (flags & 1)
        _delete(this, 0x10);
    return this;
}

// @fnv 0x00c899c0
// src: XBOX_DEBUG_PDB 0x00c899c0
// pdb: bhkConstraint::GethkEntityB | bhkConstraint.obj | debug, upstream name already matches, high
// pdb locals: pent, pc
int __fastcall bhkConstraint_GethkEntityB(char* p, int edx)
{
    p = *(char**)(p + 8);
    int r = 0;
    if (p)
        r = *(int*)(p + 0x18);
    return r;
}

struct ScalarDeletingDestructor_Class
{
    void bhkBinaryAction();
    void* ScalarDeletingDestructor(bool b);
};
// Calls bhkBinaryAction, then deletes this with size 0x10 when b has bit 0 set, and returns this.
// @fnv 0x00c8a7e0
// src: EXE 0x00c8a7e0
void* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(bool abDelete)
{
    bhkBinaryAction();
    if (abDelete & 1)
        _delete(this, 0x10);
    return this;
}

struct hkpBinaryAction_holder
{
    void hkpBinaryAction_setEntityB(void*);
};
struct bhkBinaryAction_holder
{
    int* m_auiShapeKeys;
    int* m_pAuxiliaryObject;
    int* m_target;
    void bhkBinaryAction_SetRigidBodyB(void* apBody);
};
// @fnv 0x00c8aa60
// src: XBOX_DEBUG_PDB 0x00c8aa60
// pdb: bhkBinaryAction::SetRigidBodyB | bhkBinaryAction.obj | debug, upstream name already matches, high
// pdb params: apBody
// pdb locals: pa
void bhkBinaryAction_holder::bhkBinaryAction_SetRigidBodyB(void* apBody)
{
    if (this && m_target)
    {
        void** p = (void**)apBody;
        ((hkpBinaryAction_holder*)m_target)->hkpBinaryAction_setEntityB(p[2]);
    }
}

struct bhkTransformShape_View
{
    void bhkShape_Link(bool);
    void InvokeCallbacksOnEntries();
    void ReleaseReferencedObjects();
    void bhkListShape_Link(bool abAttach);
};
// Calls one of two methods depending on b, then forwards b to bhkShape_Link.
// @fnv 0x00c8b410
// src: XBOX_RETAIL_PDB 0x00c8b410
// pdb: bhkListShape::Link | bhkListShape.obj | retail, upstream name already matches, high
// pdb params: abAttach
void bhkTransformShape_View::bhkListShape_Link(bool abAttach)
{
    if (abAttach)
        InvokeCallbacksOnEntries();
    else
        ReleaseReferencedObjects();
    bhkShape_Link(abAttach);
}

namespace fnv_CreateObject_00c8c090 {
struct A51BF0Base
{
    static void* __cdecl operator new(unsigned int size);
};

struct bhkMultiSphereShape_Base : public A51BF0Base
{
    bhkMultiSphereShape_Base();
    int* volatile m_p0;
    int m_p4;
    int m_p8;
};

extern int bhkShape_vtable;
extern int bhkTransformShape_vtable;
extern int ms_iCount_012680f8;
extern int g_iTransformShapeCount;

struct bhkTransformShape : public bhkMultiSphereShape_Base
{
    int m_iThirdValue;
    int m_10;

    bhkTransformShape()
    {
        m_p0 = (int*)&bhkShape_vtable;
        m_iThirdValue = 0;
        m_10 = 0;
        ++ms_iCount_012680f8;
        m_p0 = (int*)&bhkTransformShape_vtable;
        ++g_iTransformShapeCount;
    }

    ~bhkTransformShape()
    {}
};

// Allocates and constructs a new bhkTransformShape, returning it as an bhkMultiSphereShape_Base pointer.
// @fnv 0x00c8c090
// src: XBOX_RETAIL_PDB 0x00c8c090
// pdb: bhkTransformShape::CreateObject | bhkTransformShape.obj | retail, upstream name already matches, high
bhkMultiSphereShape_Base* bhkTransformShape_CreateObject()
{
    return new bhkTransformShape;
}
}  // namespace fnv_CreateObject_00c8c090

extern int hkpShapeContainerD5E0_vtable;
struct hkpShapeContainer_View
{
    int* m_p0;
    hkpShapeContainer_View(char b);
    ~hkpShapeContainer_View();
};
// Sets m_p0 to point at hkpShapeContainerD5E0_vtable and, if bit 0 of b is set, deletes this object.
// @fnv 0x00c9d890
// src: EXE 0x00c9d890
// pdb: hkpShapeContainer::`scalar deleting destructor' | hkNiTriStripsShape.obj | retail, vtable slot, high
hkpShapeContainer_View::hkpShapeContainer_View(char abDelete)
{
    m_p0 = &hkpShapeContainerD5E0_vtable;
    if (abDelete & 1)
        operator delete(this);
}

extern __declspec(thread) unsigned int memoryCategory;

struct ScopedMemoryCategory
{
    unsigned int previous;
    ScopedMemoryCategory() : previous(memoryCategory)
    {
        memoryCategory = 16;
    }
    ~ScopedMemoryCategory()
    {
        memoryCategory = previous;
    }
};

struct ArenaAllocator
{
    virtual void Reserved();
    virtual char* Allocate(unsigned int bytes);
};

struct TemporaryArena
{
    char* start;
    char* cursor;
    char* end;
    ArenaAllocator* current;
    ArenaAllocator* allocator;
    unsigned int unk14;
    ArenaAllocator* saved;
    unsigned int unk1C;
    unsigned int unk20;
    TemporaryArena();
    static void* operator new(unsigned int bytes)
    {
        return static_cast<MemoryManager*>(&g_memoryManager)->Allocate(bytes);
    }
};

struct ArenaRegistrationFlag
{
    unsigned int value;
    ArenaRegistrationFlag() : value(1)
    {}
    ArenaRegistrationFlag(const ArenaRegistrationFlag& other) : value(other.value)
    {}
};

struct ArenaRegistry
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Register(TemporaryArena*, const char*, ArenaRegistrationFlag);
};

ArenaRegistry* hkMemorySystem_getInstance();
void hkBaseSystem_initThread(TemporaryArena*);
extern const char str_HavokThread[];
extern unsigned int g_kArenaCriticalSection;
extern "C" __declspec(dllimport) void __stdcall ArenaEnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall ArenaLeaveCriticalSection(void*);

struct ArenaOwner
{
    TemporaryArena* arena;
    char* buffer;
};

// If owner->arena is null, allocates a 0x5000-byte arena under a critical section, registers and initialises it, and stores it in owner->arena.
// @fnv 0x00c80130
// src: XBOX_RETAIL_PDB 0x00c80130
// pdb: DoThreadSetup | bhkUtilFunctions.obj | retail, unique string literal, high
// pdb params: task_thread
// pdb locals: tempMemContext, pMemRouter, MemRouter
void EnsureArenaAllocated(ArenaOwner* task_thread)
{
    ScopedMemoryCategory category;
    if (!task_thread->arena)
    {
        ArenaEnterCriticalSection(&g_kArenaCriticalSection);
        TemporaryArena scratch;
        TemporaryArena* arena = new TemporaryArena;
        hkMemorySystem_getInstance()->Register(arena, str_HavokThread, ArenaRegistrationFlag());
        hkBaseSystem_initThread(arena);
        arena->current = arena->allocator;
        arena->saved = arena->allocator;
        arena->start = arena->cursor = task_thread->buffer = arena->allocator->Allocate(0x5000);
        arena->end = arena->start + 0x5000;
        task_thread->arena = arena;
        ArenaLeaveCriticalSection(&g_kArenaCriticalSection);
    }
}

struct FlaggedObj_cls
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned short m_0c;
};

struct WalkNode_cls
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual WalkNode_cls* v03();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    FlaggedObj_cls* m_1c;
    unsigned int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    unsigned int unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C;
    unsigned int unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C;
    unsigned int unk80, unk84, unk88, unk8C, unk90, unk94, unk98, unk9C;
    WalkNode_cls** m_a0;
    unsigned short unkA4;
    unsigned short m_a6;
};

// @fnv 0x00c80330
// src: XBOX_RETAIL_PDB 0x00c80330
// pdb: bhkUtilFunctions::SetCOUseVel | bhkUtilFunctions.obj | retail, call graph (shared callers), high
// pdb params: abUseVel, apObj
// pdb locals: pcolObj, pnode, ui, pchild
void bhkUtilFunctions_SetCOUseVel(bool abUseVel, WalkNode_cls* apObj)
{
    FlaggedObj_cls* f = apObj->m_1c;
    if (f != 0)
    {
        if (abUseVel)
        {
            f->m_0c |= 0x20;
        }
        else
        {
            f->m_0c &= 0xffdf;
        }
    }

    WalkNode_cls* child = apObj->v03();
    if (child != 0)
    {
        unsigned int i = 0;
        while (i < child->m_a6)
        {
            WalkNode_cls** arr = child->m_a0;
            WalkNode_cls* item = arr[i];
            if (item != 0)
            {
                bhkUtilFunctions_SetCOUseVel(abUseVel, item);
            }
            ++i;
        }
    }
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

extern MemoryManager _g_memoryManager;
struct BSSimpleList_NiPointer_bhkSerializable_GlobalObject
{
    ~BSSimpleList_NiPointer_bhkSerializable_GlobalObject();
};
struct RemoveNode_Node
{
    NiPointer<AnimIdle> key;
    RemoveNode_Node* next;
    void RemoveNode(const NiPointer<AnimIdle>* keyp);
};
template <> inline NiPointer<AnimIdle>& NiPointer<AnimIdle>::operator=(const NiPointer<AnimIdle>& other)
{
    if (m_pObject != other.m_pObject)
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
        m_pObject = other.m_pObject;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    return *this;
}

// @fnv 0x00c80570
void RemoveNode_Node::RemoveNode(const NiPointer<AnimIdle>* apKey)
{
    AnimIdle* k = apKey->m_pObject;
    if (!k)
        return;
    RemoveNode_Node* nx = next;
    if (!nx && !key.m_pObject)
        return;
    RemoveNode_Node* cur = this;
    RemoveNode_Node* prev = this;
    do
    {
        if (cur->key.m_pObject == k)
            break;
        prev = cur;
        cur = cur->next;
    } while (cur);
    if (!cur)
        return;
    if (cur == this)
    {
        if (nx)
        {
            next = nx->next;
            key = nx->key;
            nx->next = 0;
            reinterpret_cast<BSSimpleList_NiPointer_bhkSerializable_GlobalObject*>(nx)->~BSSimpleList_NiPointer_bhkSerializable_GlobalObject();
            _g_memoryManager.Deallocate(nx);
            return;
        }
        AnimIdle* r = key.m_pObject;
        if (r)
        {
            if (InterlockedDecrement(reinterpret_cast<volatile long*>(&r->m_uiRefCount)) == 0)
                r->DeleteThis();
            key.m_pObject = 0;
        }
        return;
    }
    prev->next = cur->next;
    cur->next = 0;
    reinterpret_cast<BSSimpleList_NiPointer_bhkSerializable_GlobalObject*>(cur)->~BSSimpleList_NiPointer_bhkSerializable_GlobalObject();
    _g_memoryManager.Deallocate(cur);
}

struct SpawnedPtrArray
{
    void** m_pData;
    unsigned int m_uiCount;
    unsigned int m_uiCapacity;
};

extern "C" void _ReadWriteBarrier(void);
void* bhkUtilFunctions_FindConstrainedSystemRoot(void* apBody);
hkMemoryRouter* hkMemoryRouter_getInstance();
void ResizeAudioStream(void* mem, SpawnedPtrArray* array, unsigned int sizeElem);

// Resolves an item from a1, grows arr by 4 if full, then stores the item at the next slot and increments the count.
// @fnv 0x00c809e0
// pdb: bhkUtilFunctions::GatherConstrainedBodies | bhkUtilFunctions.obj | debug, object-file run extension, low
// pdb params: apBody, arBodyA
// pdb locals: psystemRoot
void AppendSpawnedPtr(void* a1, SpawnedPtrArray* arr)
{
    void* item = bhkUtilFunctions_FindConstrainedSystemRoot(a1);
    hkMemoryRouter* holder = hkMemoryRouter_getInstance();
    if (arr->m_uiCount == (arr->m_uiCapacity & 0x3fffffff))
    {
        ResizeAudioStream(holder->m_heap, arr, 4);
    }
    void** slot = (void**)((unsigned int)arr->m_pData + arr->m_uiCount * 4);
    _ReadWriteBarrier();
    *slot = item;
    arr->m_uiCount++;
}

inline void* __cdecl operator new(unsigned int, void* placement)
{
    return placement;
}
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

extern NiAllocator g_memoryManager_011f6238_2;
struct RefNode
{
    NiRefObject* item;
    RefNode* next;
    __forceinline RefNode(NiRefObject* p)
    {
        item = p;
        if (p)
            InterlockedIncrement(reinterpret_cast<volatile long*>(&p->m_uiRefCount));
        next = 0;
    }
};
struct RefOwner
{
    NiRefObject* item;
    RefNode* head;
    void __thiscall Assign(int* param);
    void __thiscall AddTail(int* param);
};
// If *param is set, prepends a RefNode holding item to head (when item exists) and calls Assign(param).
// @fnv 0x00c80a30
// src: GUESS 0x00c80a30 (confidence: low)
void RefOwner::AddTail(int* param)
{
    if (*param)
    {
        if (item)
        {
            void* memory = g_memoryManager_011f6238_2.Allocate(8);
            RefNode* node = memory ? new (memory) RefNode(item) : 0;
            node->next = head;
            head = node;
            Assign(param);
            return;
        }
        Assign(param);
    }
}

struct BSSimpleArray_bhkUtilFunctions_AVLevel_1024_item8
{
    unsigned int m_ucLowNibble;
    unsigned int m_ucHighNibble;
};

struct BSSimpleArray_DetailedActorPathHandler_ActorAvoidanceData_1024
{
    virtual void Slot0();
    virtual void* AllocBuffer(unsigned int count);
    virtual void FreeBuffer(void* buffer);
    BSSimpleArray_bhkUtilFunctions_AVLevel_1024_item8* m_pBuffer;
    unsigned int m_uiLogicalSize;
    unsigned int m_iReservedSize;
    unsigned int AppendSlot();
    void BSSimpleArray_DetailedActorPathHandler_ActorAvoidanceData_1024__MoveItems(void* apDestAddr, void* apSrcAddr, unsigned int aiCount);
    void BSSimpleArray_bhkUtilFunctions_AVLevel_1024_Insert(unsigned int aiIndex, BSSimpleArray_bhkUtilFunctions_AVLevel_1024_item8& aValue);
};

// Inserts an item at the given index, growing the buffer if full and shifting later items up by one slot.
// @fnv 0x00c80b20
// src: XBOX_RETAIL_PDB 0x00c80b20
// pdb: BSSimpleArray<bhkUtilFunctions::AVLevel,1024>::Insert | bhkUtilFunctions.obj | retail, call graph, high
// pdb params: aiIndex, aValue
// pdb locals: inewSize, pnewBuffer
void BSSimpleArray_DetailedActorPathHandler_ActorAvoidanceData_1024::BSSimpleArray_bhkUtilFunctions_AVLevel_1024_Insert(unsigned int aiIndex, BSSimpleArray_bhkUtilFunctions_AVLevel_1024_item8& aValue)
{
    if (aiIndex == m_uiLogicalSize)
    {
        unsigned int slot = AppendSlot();
        m_pBuffer[slot] = aValue;
        return;
    }
    if (m_uiLogicalSize == m_iReservedSize)
    {
        unsigned int newCap = m_iReservedSize > 0x400 ? m_iReservedSize + 0x400 : m_iReservedSize * 2;
        char* newBuf = (char*)AllocBuffer(newCap);
        BSSimpleArray_DetailedActorPathHandler_ActorAvoidanceData_1024__MoveItems(newBuf, m_pBuffer, aiIndex);
        BSSimpleArray_DetailedActorPathHandler_ActorAvoidanceData_1024__MoveItems(newBuf + aiIndex * 8 + 8, (char*)m_pBuffer + aiIndex * 8, m_uiLogicalSize - aiIndex);
        FreeBuffer(m_pBuffer);
        m_pBuffer = (BSSimpleArray_bhkUtilFunctions_AVLevel_1024_item8*)newBuf;
        m_iReservedSize = newCap;
    }
    else
    {
        BSSimpleArray_DetailedActorPathHandler_ActorAvoidanceData_1024__MoveItems((char*)m_pBuffer + aiIndex * 8 + 8, (char*)m_pBuffer + aiIndex * 8, m_uiLogicalSize - aiIndex);
    }
    m_uiLogicalSize++;
    m_pBuffer[aiIndex] = aValue;
}

// bhkBlendCollisionObject_GetRTTI : a one-line function - getter
extern int bhkBlendCollisionObject_GetRTTI_00c81570;
// @fnv 0x00c81570
// src: COMMUNITY 0x00c81570
void* bhkBlendCollisionObject_GetRTTI()
{
    return &bhkBlendCollisionObject_GetRTTI_00c81570;
}

struct bhkPCollisionObject
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    float m_f18;
    float m_f1C;
    int unk20;
    int m_i24;
    void bhkPCollisionObject_CopyMembers(bhkPCollisionObject* dest, void* other);
    void bhkBlendCollisionObject_CopyMembers(bhkPCollisionObject* apDest, void* arCloneData);
};

// @fnv 0x00c81580
// src: XBOX_RETAIL_PDB 0x00c81580
// pdb: bhkBlendCollisionObject::CopyMembers | bhkBlendCollisionObject.obj | retail, upstream name already matches, high
// pdb params: apDest, arCloneData
void bhkPCollisionObject::bhkBlendCollisionObject_CopyMembers(bhkPCollisionObject* apDest, void* arCloneData)
{
    this->bhkPCollisionObject_CopyMembers(apDest, arCloneData);
    apDest->m_f1C = m_f1C;
    apDest->m_f18 = m_f18;
    apDest->m_i24 = m_i24;
}

class C815B0Base
{
  public:
    bool IsEqual(C815B0Base* pkOther);

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

class C815B0Constraint : public C815B0Base
{
  public:
    float m_fMinAngle;
    float m_fMaxAngle;

    bool bhkBlendCollisionObject_IsEqual(C815B0Constraint* apObject);
};

// Compares the base fields via C815B0Base::IsEqual, then checks that m_fMaxAngle and m_fMinAngle match the other constraint's values.
// @fnv 0x00c815b0
// src: XBOX_RETAIL_PDB 0x00c815b0
// pdb: bhkBlendCollisionObject::IsEqual | bhkBlendCollisionObject.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: bres, pobj
bool C815B0Constraint::bhkBlendCollisionObject_IsEqual(C815B0Constraint* apObject)
{
    bool bEqual = C815B0Base::IsEqual(apObject);
    if (bEqual)
    {
        bEqual = apObject->m_fMaxAngle == m_fMaxAngle;
        bEqual &= apObject->m_fMinAngle == m_fMinAngle;
    }
    return bEqual;
}

extern int bhkBlendCollisionObject_vtable;
extern int g_iPhantomInstanceCount;

struct bhkNiCollisionObject_holder
{
    void bhkNiCollisionObject_Construct();
};

struct Initialize_Class_00c81600
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned short m_0c;
    unsigned short unk0e;
    unsigned int unk10;
    unsigned char m_14;
    unsigned char unk15;
    unsigned char unk16;
    unsigned char unk17;
    float m_18;
    float m_1c;
    unsigned int m_20;
    unsigned int m_24;
    unsigned int m_28;

    Initialize_Class_00c81600* Initialize();
};

// @fnv 0x00c81600
Initialize_Class_00c81600* Initialize_Class_00c81600::Initialize()
{
    reinterpret_cast<bhkNiCollisionObject_holder*>(this)->bhkNiCollisionObject_Construct();
    *(int**)this = &bhkBlendCollisionObject_vtable;
    g_iPhantomInstanceCount++;
    m_18 = 0.0f;
    m_1c = 1.0f;
    m_24 = 0;
    m_28 = 0;
    m_14 = 0;
    m_0c &= 0xfeff;
    m_20 = 8;
    return this;
}

struct C819A0Range
{
    float m_fMinimum;
    float m_fMaximum;
};

extern C819A0Range g_akC819A0Ranges[];

class C819A0Primary
{
  public:
    virtual ~C819A0Primary();

    int unk04;
    int unk08;
    int unk0C;
};

class C819A0Secondary
{
  public:
    virtual ~C819A0Secondary();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    unsigned int m_uiValue1;
};

class C819A0Object : public C819A0Primary, public C819A0Secondary
{
};

class C819A0Holder
{
  public:
    int unk00;
    int unk04;
    C819A0Object* m_pPointer;
};

class C819A0Base
{
  public:
    void Init(void* pvParam);

    int unk00;
    int unk04;
    int unk08;
    unsigned short m_usFlags;
    short unk0E;
    C819A0Holder* m_pkHolder;
    int unk14;
};

class C819A0Derived : public C819A0Base
{
  public:
    void InitFromFlags(void* arStream);

    float m_fMinimum;
    float m_fMaximum;
};

// @fnv 0x00c819a0
// src: XBOX_RETAIL_PDB 0x00c819a0
// pdb: bhkBlendCollisionObject::LinkObject | bhkBlendCollisionObject.obj | retail, object-file gap fill, high
// pdb params: arStream
// pdb locals: iindex, flt
void C819A0Derived::InitFromFlags(void* arStream)
{
    Init(arStream);
    m_usFlags |= 0x28;

    C819A0Secondary* pkSecondary = m_pkHolder->m_pPointer;
    unsigned int uiFlags = pkSecondary ? pkSecondary->m_uiValue1 : 0;
    unsigned int uiIndex = (uiFlags >> 8) & 0x1f;
    m_fMinimum = g_akC819A0Ranges[uiIndex].m_fMinimum;
    m_fMaximum = g_akC819A0Ranges[uiIndex].m_fMaximum;
}

class bhkBlendCollisionObject_poly
{
  public:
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39(int a);
    int unk04;
    unsigned int m_08;
};

class UpdateAddedToWorld_Class
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    bhkBlendCollisionObject_poly* m_10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    int m_24;
    void bhkBlendCollisionObject_UpdateAddedToWorld();
};

// Reads a masked type from m_10's m_08 chain and, if it is 8 or 0x1d and m_24 is nonzero, calls the poly's v39 with m_24.
// @fnv 0x00c81aa0
// src: XBOX_DEBUG_PDB 0x00c81aa0
// pdb: bhkBlendCollisionObject::UpdateAddedToWorld | bhkBlendCollisionObject.obj | debug, upstream name already matches, high
// pdb locals: pbody, ifilter, pbw
void UpdateAddedToWorld_Class::bhkBlendCollisionObject_UpdateAddedToWorld()
{
    bhkBlendCollisionObject_poly* p = m_10;
    if (p != 0)
    {
        unsigned int t = p->m_08;
        if (t != 0)
        {
            t += 0x10;
            if (t != 0)
            {
                t = *(unsigned int*)(t + 0x1c);
            }
            else
            {
                t = 0;
            }
        }
        else
        {
            t = 0;
        }
        t &= 0x7f;
        if (t == 8 || t == 0x1d)
        {
            if (m_24 != 0)
            {
                p->v39(m_24);
            }
        }
    }
}

struct InitOnce_target
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39(void* arg);
};

struct InitOnce_Class
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    InitOnce_target* m_10;
    void* unk14;
    void* unk18;
    void* unk1c;
    void* unk20;
    void* m_24;
    unsigned int m_28;

    void bhkBlendCollisionObject_ForceUpdateWorldData();
    void InitOnce();
};

// @fnv 0x00c81ae0
// pdb: bhkBlendCollisionObject::IncForceAdd | bhkBlendCollisionObject.obj | debug, object-file run extension, low
// pdb locals: badd
void InitOnce_Class::InitOnce()
{
    bool first = m_28 == 0;
    m_28++;
    if (first)
    {
        bhkBlendCollisionObject_ForceUpdateWorldData();
        InitOnce_target* obj = m_10;
        if (obj != 0)
        {
            unsigned int p = *(unsigned int*)((char*)obj + 8);
            unsigned int flags;
            if (p != 0)
            {
                p += 0x10;
                if (p != 0)
                {
                    flags = *(unsigned int*)(p + 0x1c);
                }
                else
                {
                    flags = 0;
                }
            }
            else
            {
                flags = 0;
            }
            flags &= 0x7f;
            if (flags == 8 || flags == 0x1d)
            {
                void* arg = m_24;
                if (arg != 0)
                {
                    obj->v39(arg);
                }
            }
        }
    }
}

struct TreeResult_cls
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual TreeResult_cls* v0f();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int m_24;
};

struct TreeHost_cls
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
    TreeResult_cls* __thiscall FindResult(unsigned int* rtti);
};

struct TreeNode_cls
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual TreeNode_cls* v03();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    TreeHost_cls* m_1c;
    unsigned int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    unsigned int unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C;
    unsigned int unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C;
    unsigned int unk80, unk84, unk88, unk8C, unk90, unk94, unk98, unk9C;
    TreeNode_cls** m_a0;
    unsigned short unkA4;
    unsigned short m_a6;
};

extern unsigned int ms_kRTTI_012043f8_2;

// Recursively stores value into the result's m_24 for node and all children found via v03 and m_a0.
// @fnv 0x00c81db0
// src: XBOX_RETAIL_PDB 0x00c81db0
// pdb: bhkBlendCollisionObject::SetStoredWorld | bhkBlendCollisionObject.obj | retail, object-file gap fill, high
// pdb params: apObject, apWorld
// pdb locals: pblendCol, pcol, pnode, ui
void bhkBlendCollisionObject_SetStoredWorld(TreeNode_cls* apObject, unsigned int apWorld)
{
    if (apObject == 0)
    {
        return;
    }

    TreeHost_cls* host = apObject->m_1c;
    if (host != 0)
    {
        TreeResult_cls* result = host->FindResult(&ms_kRTTI_012043f8_2);
        if (result != 0)
        {
            TreeResult_cls* r = result->v0f();
            if (r != 0)
            {
                r->m_24 = apWorld;
            }
        }
    }

    TreeNode_cls* child = apObject->v03();
    if (child != 0)
    {
        for (unsigned int i = 0; i < child->m_a6; i++)
        {
            bhkBlendCollisionObject_SetStoredWorld(child->m_a0[i], apWorld);
        }
    }
}

extern unsigned __int64 selected_target_masks[];

// Sets or clears the symmetric bits for uiA and uiB in selected_target_masks according to bSelected.
// @fnv 0x00c827f0
void SetSelectionMask(unsigned int uiIndexA, unsigned int uiIndexB, bool bSelected)
{
    if (bSelected)
    {
        selected_target_masks[uiIndexA] |= (unsigned __int64)1 << uiIndexB;
        selected_target_masks[uiIndexB] |= (unsigned __int64)1 << uiIndexA;
    }
    else
    {
        selected_target_masks[uiIndexA] &= ~((unsigned __int64)1 << uiIndexB);
        selected_target_masks[uiIndexB] &= ~((unsigned __int64)1 << uiIndexA);
    }
}

extern NiColor g_kBlackColor;

// Writes the NiColor associated with the low 7 bits of layer into out, falling back to g_kBlackColor for unknown layers.
// @fnv 0x00c84470
void __cdecl GetLayerColor(unsigned int layer, NiColor& rColor)
{
    switch (layer & 0x7f)
    {
    case 1:
        rColor = NiColor(1.0f, 0.0f, 0.0f);
        break;
    case 2:
    case 10:
        rColor = NiColor(0.9f, 0.24f, 0.92f);
        break;
    case 3:
        rColor = NiColor(0.96f, 0.8f, 0.8f);
        break;
    case 4:
        rColor = NiColor(0.27f, 0.41f, 0.94f);
        break;
    case 5:
        rColor = NiColor(0.85f, 0.61f, 0.16f);
        break;
    case 6:
        rColor = NiColor(0.9f, 0.73f, 0.42f);
        break;
    case 7:
        rColor = NiColor(0.23f, 0.97f, 0.9f);
        break;
    case 8:
        rColor = NiColor(0.0f, 1.0f, 0.0f);
        break;
    case 9:
        rColor = NiColor(0.8f, 0.62f, 0.45f);
        break;
    case 11:
        rColor = NiColor(0.51f, 0.98f, 0.98f);
        break;
    case 12:
    case 14:
        rColor = NiColor(0.73f, 0.76f, 0.75f);
        break;
    case 16:
        rColor = NiColor(0.73f, 0.78f, 0.7f);
        break;
    case 13:
        rColor = NiColor(0.96f, 0.97f, 0.52f);
        break;
    case 17:
        rColor = NiColor(0.96f, 0.97f, 0.52f);
        break;
    case 18:
        rColor = NiColor(0.0f, 0.7f, 0.0f);
        break;
    case 30:
        rColor = NiColor(1.0f, 1.0f, 0.0f);
        break;
    case 31:
        rColor = NiColor(1.0f, 0.8f, 0.0f);
        break;
    case 24:
        rColor = NiColor(0.45f, 0.6f, 0.1f);
        break;
    default:
        rColor = g_kBlackColor;
        break;
    }
}

struct ObjA
{
    unsigned char m_flag;
    unsigned char unk01[0x1b];
    void* m_p1c;
};
extern "C" unsigned char __cdecl bhkCollisionFilter_IsCollisionEnabled(void* aInfoA, void* aInfoB);
// Calls IsCollisionEnabled with the m_p1c pointers of p2 and p3, stores the returned byte in p1->m_flag and returns p1.
// @fnv 0x00c84880
// src: COMMUNITY 0x00c84880
ObjA* __stdcall bhkCollisionFilter_isCollisionEnabled(ObjA* p1, ObjA* p2, ObjA* p3)
{
    void* pB = p2->m_p1c;
    void* pA = p3->m_p1c;
    unsigned char result = bhkCollisionFilter_IsCollisionEnabled(pB, pA);
    p1->m_flag = result;
    return p1;
}

struct ChainNode
{
    int m_00;
    int m_04;
    int m_08;
    ChainNode* m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};

unsigned char __cdecl bhkCollisionFilter_IsCollisionEnabled(int aInfoA, int aInfoB);

// @fnv 0x00c848b0
// src: XBOX_RETAIL_PDB 0x00c848b0
unsigned char* __stdcall isCollisionEnabled(unsigned char* pResult, int a2, ChainNode* pChainA, ChainNode* pChainB, int a5,
                                      int a6)
{
    ChainNode* p = pChainB;
    while (p->m_0c != 0)
    {
        p = p->m_0c;
    }
    int tailB = ((volatile ChainNode*)p)->m_1c;

    ChainNode* q = pChainA;
    while (q->m_0c != 0)
    {
        q = q->m_0c;
    }
    int tailA = q->m_1c;
    *pResult = bhkCollisionFilter_IsCollisionEnabled(tailA, tailB);
    return pResult;
}

// isCollisionEnabled: stdcall 3-arg wrapper.
//   a2->m_24 and a3->m_1c are passed to the cdecl helper IsCollisionEnabled,
//   the resulting byte is written through the first (out) parameter, which is returned.
unsigned char __cdecl bhkCollisionFilter_IsCollisionEnabled(int aInfoA, int aInfoB);

struct NodeA
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
};

struct NodeB
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};

// @fnv 0x00c84930
// src: XBOX_RETAIL_PDB 0x00c84930
// pdb: bhkCollisionFilter::isCollisionEnabled | bhkCollisionFilter.obj | retail, object-file run extension, low
// pdb params: arColA, arColB
// pdb locals: bres, ia, ib
unsigned char* __stdcall hkpRayCollidableFilter_isCollisionEnabled(unsigned char* pResult, NodeA* pNodeA, NodeB* pNodeB)
{
    int v1 = pNodeB->m_1c;
    int v2 = pNodeA->m_24;
    *pResult = bhkCollisionFilter_IsCollisionEnabled(v2, v1);
    return pResult;
}

namespace fnv_isCollisionEnabled {
struct ChainNode
{
    int m_00;
    int m_04;
    int m_08;
    ChainNode* m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};

unsigned char __cdecl bhkCollisionFilter_IsCollisionEnabled(int aInfoA, int aInfoB);

// @fnv 0x00c84960
// src: XBOX_RETAIL_PDB 0x00c84960
// pdb: bhkCollisionFilter::isCollisionEnabled | bhkCollisionFilter.obj | retail, object-file run extension, low
// pdb params: arColA, arColB
// pdb locals: bres, ia, ib
unsigned char* __stdcall hkpShapeCollectionFilter_isCollisionEnabled(unsigned char* pResult, int aiUnused, ChainNode* pChainA, ChainNode* pChainB,
                                      int a5, int a6, int a7, int a8)
{
    ChainNode* q = pChainA;
    while (q->m_0c != 0)
    {
        q = q->m_0c;
    }
    int tailA = q->m_1c;

    ChainNode* p = pChainB;
    while (p->m_0c != 0)
    {
        p = p->m_0c;
    }
    int tailB = p->m_1c;

    *pResult = bhkCollisionFilter_IsCollisionEnabled(tailA, tailB);
    return pResult;
}
}  // namespace fnv_isCollisionEnabled

struct bhkShape_param
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

struct BSAnimNotes
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    bool BSAnimNotes_IsEqual(bhkShape_param* apObject);
    bool bhkShape_IsEqual(bhkShape_param* apObject);
};

// Calls IsEqual on p and, if true, checks that the low 5 bits of p->m_10 XOR this->m_10 are zero.
// @fnv 0x00c84dc0
// src: XBOX_RETAIL_PDB 0x00c84dc0
// pdb: bhkShape::IsEqual | bhkShape.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: bres, pobj
bool BSAnimNotes::bhkShape_IsEqual(bhkShape_param* apObject)
{
    bool b = this->BSAnimNotes_IsEqual(apObject);
    if (b)
    {
        unsigned int x = apObject->m_10 ^ this->m_10;
        b = (x & 0x1f) == 0;
    }
    return b;
}

class CopyMembers_Class
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int m_10;

    void bhkSerializable_CopyMembers(CopyMembers_Class* pDest, CopyMembers_Class* arCloneData);
    void bhkShape_CopyMembers(CopyMembers_Class* apDest, CopyMembers_Class* arCloneData);
};

// Calls CopyMembers with first and second, then copies the low 5 bits of m_10 into first->m_10.
// @fnv 0x00c84df0
// src: XBOX_RETAIL_PDB 0x00c84df0
// pdb: bhkShape::CopyMembers | bhkShape.obj | retail, upstream name already matches, high
// pdb params: apDest, arCloneData
// pdb locals: ps
void CopyMembers_Class::bhkShape_CopyMembers(CopyMembers_Class* apDest, CopyMembers_Class* arCloneData)
{
    bhkSerializable_CopyMembers(apDest, arCloneData);
    apDest->m_10 = m_10 & 0x1f;
}

struct bhkShape_holder
{
    int m_auiShapeKeys;
    int m_pAuxiliaryObject;
    void* m_next;
    int __thiscall ApplyToNext(int* arProp);
};

extern void __cdecl hkpInertiaTensorComputer_computeShapeVolumeMassProperties(void* object, float value, int* data);

// If this and m_next are non-null, passes m_next, the float at arg_2[1] and arg_2 to computeShapeVolumeMassProperties; otherwise returns 1.
// @fnv 0x00c84e80
// src: XBOX_RETAIL_PDB 0x00c84e80
// pdb: bhkShape::CalcMass | bhkShape.obj | retail, vtable slot, high
// pdb params: arProp
// pdb locals: eres, ps
int bhkShape_holder::ApplyToNext(int* arProp)
{
    int result = 0;

    if (this != 0 && m_next != 0)
    {
        float value = reinterpret_cast<float*>(arProp)[1];
        hkpInertiaTensorComputer_computeShapeVolumeMassProperties(m_next, value, arProp);
    }
    else
    {
        result = 1;
    }

    return result;
}

// Target class of the first virtual call
class TargetCls
{
  public:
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual int v56(int a);
};

class GetSubshapeMaterial_Class
{
  public:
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual TargetCls* v51();
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int bhkShape_GetSubshapeMaterial(int aiKey);
};

// If a is not -1 and v51() returns an object, forwards a to its v56; otherwise returns m_i10 masked to 0x1f.
// @fnv 0x00c84f10
// src: XBOX_RETAIL_PDB 0x00c84f10
// pdb: bhkShape::GetSubshapeMaterial | bhkShape.obj | retail, upstream name already matches, high
// pdb params: aiKey
// pdb locals: pshapeCollection
int GetSubshapeMaterial_Class::bhkShape_GetSubshapeMaterial(int aiKey)
{
    if (aiKey != -1)
    {
        TargetCls* p = v51();
        if (p)
        {
            return p->v56(aiKey);
        }
    }
    return m_i10 & 0x1f;
}

class GetSubMaterialVarType_Class
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual GetSubMaterialVarType_Class* GetNext();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int m_flags10;
    bool bhkShape_GetSubMaterialVarType(int aiKey, unsigned int aeType);
};

// @fnv 0x00c84f50
// src: XBOX_RETAIL_PDB 0x00c84f50
// pdb: bhkShape::GetSubMaterialVarType | bhkShape.obj | retail, upstream name already matches, high
// pdb params: aiKey, aeType
// pdb locals: pshapeCollection
bool GetSubMaterialVarType_Class::bhkShape_GetSubMaterialVarType(int aiKey, unsigned int aeType)
{
    GetSubMaterialVarType_Class* p = this;
    while (aiKey != -1)
    {
        GetSubMaterialVarType_Class* n = p->GetNext();
        if (n == 0 || n == p)
            break;
        p = n;
    }
    return ((p->m_flags10 & aeType) != 0) == aeType;
}

struct BaseThunk
{
    bool BSTextureSet_RegisterStreamables(NiStream& kStream);
};

struct C_t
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(NiStream* a);
};

struct B_t
{
    int unk00;
    int unk04;
    C_t* unk08;
};

struct A_t
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    B_t* unk10;
};

struct RegisterStreamables_Class : BaseThunk
{
    int unk00;
    int unk04;
    A_t* unk08;

    void bhkWorldObject_RegisterStreamables(NiStream* arStream);
};

// Walks this->unk08 to a nested object and calls its v15 with the stream, then calls RegisterStreamables on the stream.
// @fnv 0x00c85ac0
// src: XBOX_RETAIL_PDB 0x00c85ac0
// pdb: bhkWorldObject::RegisterStreamables | bhkWorldObject.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: ps
void RegisterStreamables_Class::bhkWorldObject_RegisterStreamables(NiStream* arStream)
{
    if (this)
    {
        A_t* pa = this->unk08;
        if (pa)
        {
            B_t** ppb = &pa->unk10;
            if (ppb)
            {
                B_t* pb = *ppb;
                if (pb)
                {
                    C_t* pc = pb->unk08;
                    if (pc)
                        pc->v15(arStream);
                }
            }
        }
    }
    this->BSTextureSet_RegisterStreamables(*arStream);
}

struct TlsBlock_t
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    int unk250;
    int unk254;
    int unk258;
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    int unk27C;
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int m_2b4;
};

extern __declspec(thread) TlsBlock_t g_tlsBlock;

struct TlsGuard_t
{
    int m_saved;

    TlsGuard_t()
    {
        m_saved = g_tlsBlock.m_2b4;
        g_tlsBlock.m_2b4 = 0x10;
    }

    ~TlsGuard_t()
    {
        g_tlsBlock.m_2b4 = m_saved;
    }
};

class RefLeaf_t
{
  public:
    virtual void unk00();
    virtual void unk04();
    unsigned int m_04;
};

struct Inner_t;

struct Mid_t
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    Inner_t* m_10;
};

struct Inner_t
{
    int unk00;
    int unk04;
    RefLeaf_t* m_08;
};

struct RembhkShapeRef_Class
{
    int unk00;
    int unk04;
    Mid_t* m_08;

    void bhkWorldObject_RembhkShapeRef();
};

// @fnv 0x00c85b00
// src: XBOX_RETAIL_PDB 0x00c85b00
// pdb: bhkWorldObject::RembhkShapeRef | bhkWorldObject.obj | retail, upstream name already matches, high
// pdb locals: tempMemContext, pshape
void RembhkShapeRef_Class::bhkWorldObject_RembhkShapeRef()
{
    TlsGuard_t guard;
    if (this != 0)
    {
        Mid_t* a = m_08;
        if (a)
        {
            Inner_t** pb = &a->m_10;
            Inner_t* b = 0;
            if (pb)
                b = *pb;
            if (b)
            {
                RefLeaf_t* c = b->m_08;
                if (c)
                {
                    if (InterlockedDecrement((volatile long*)&c->m_04) == 0)
                    {
                        c->unk04();
                    }
                }
            }
        }
    }
}

class BC85BA0Target
{
  public:
    int unk00;
    long m_lRefCount;
};

class BC85BA0Link
{
  public:
    int unk00;
    int unk04;
    BC85BA0Target* m_pkTarget;
};

class BC85BA0Holder
{
  public:
    BC85BA0Link* m_pkLink;
};

class BC85BA0HkObject
{
  public:
    int unk00;
    int unk04;
    int unk08;
    void* m_pvUserData;
    BC85BA0Holder m_kHolder;
};

class BC85BA0WorldObject : public bhkRefObject
{
  public:
    void bhkWorldObject_RembhkShapeRef();
    void SetHkObjectUserData(bool abAttach);

};

// @fnv 0x00c85ba0
// src: XBOX_RETAIL_PDB 0x00c85ba0
// pdb: bhkWorldObject::Link | bhkWorldObject.obj | retail, vtable slot, high
// pdb params: abAttach
// pdb locals: plink, pwo
void BC85BA0WorldObject::SetHkObjectUserData(bool abAttach)
{
    BC85BA0WorldObject* pkUser;
    if (abAttach)
    {
        if (this && ((BC85BA0HkObject*)phkObject))
        {
            BC85BA0Holder* pkHolder = &((BC85BA0HkObject*)phkObject)->m_kHolder;
            if (pkHolder && pkHolder->m_pkLink && pkHolder->m_pkLink->m_pkTarget)
                InterlockedIncrement(&pkHolder->m_pkLink->m_pkTarget->m_lRefCount);
        }
        pkUser = this;
    }
    else
    {
        ((void(__thiscall*)(bhkRefObject*))(*(void***)this)[40])(this);
        bhkWorldObject_RembhkShapeRef();
        pkUser = 0;
    }
    if (this && ((BC85BA0HkObject*)phkObject))
        ((BC85BA0HkObject*)phkObject)->m_pvUserData = pkUser;
    UpdateReference(abAttach);
}

struct bhkWorldObject_First
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};
struct bhkWorldObject_Inner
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
struct SetCollisionGroup_Class : bhkWorldObject_First, bhkWorldObject_Inner
{
};
struct bhkWorldObject_View
{
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void vf0d();
    virtual void vf0e();
    virtual void vf0f();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf1a();
    virtual void vf1b();
    virtual void vf1c();
    virtual void vf1d();
    virtual void vf1e();
    virtual void vf1f();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf2a();
    virtual void vf2b();
    virtual void vf2c();
    virtual void vf2d();
    virtual void vf2e();
    virtual void vf2f();
    virtual void vf30();
    virtual void vfc4();
    int unk04;
    SetCollisionGroup_Class* unk08;
    void bhkWorldObject_SetCollisionGroup(unsigned int aiGroup);
};
// Replaces the high 16 bits of unk08->unk1c with a1, keeping the low 16 bits, then calls vfc4.
// @fnv 0x00c85ce0
// src: XBOX_DEBUG_PDB 0x00c85ce0
// pdb: bhkWorldObject::SetCollisionGroup | bhkWorldObject.obj | debug, upstream name already matches, high
// pdb params: aiGroup
// pdb locals: ifilter
void bhkWorldObject_View::bhkWorldObject_SetCollisionGroup(unsigned int aiGroup)
{
    SetCollisionGroup_Class* p = unk08;
    unsigned int old = (p && (bhkWorldObject_Inner*)p) ? ((bhkWorldObject_Inner*)p)->unk1c : 0;
    unsigned int flags = (old & 0xffff) | (aiGroup << 16);
    if (p && (bhkWorldObject_Inner*)p)
        ((bhkWorldObject_Inner*)p)->unk1c = flags;
    vfc4();
}

struct bhkSerializable_Base
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
};

struct bhkSerializable_Arg : bhkSerializable_Base
{
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void* vfB0(void* value);
};

struct CopyMembers_Class_00c87600 : bhkSerializable_Base
{
    virtual void vfA4(int value);
    virtual void vfA8();
    virtual void vfAC();
    virtual void* vfB0(void* value);
    virtual void* vfB4(void* value);

    void __thiscall bhkSerializable_CopyMembers(void* pDest, void* arCloneData);
};

struct CreateVertexBufferSet_helper
{
    void __thiscall CreateVertexBufferSet(void* arg1, void* arg2);
};

// Calls the base helper with arg1 and arg2, passes the result of vfB4 to arg1's vfB0, then calls vfA4 with 1.
// @fnv 0x00c87600
// src: XBOX_RETAIL_PDB 0x00c87600
// pdb: bhkSerializable::CopyMembers | bhkSerializable.obj | retail, upstream name already matches, high
// pdb params: pDest, arCloneData
// pdb locals: bcreated, cinfo
void __thiscall CopyMembers_Class_00c87600::bhkSerializable_CopyMembers(void* pDest, void* arCloneData)
{
    reinterpret_cast<CreateVertexBufferSet_helper*>(this)->CreateVertexBufferSet(pDest, arCloneData);

    void* result = this->vfB4(&arCloneData);
    reinterpret_cast<bhkSerializable_Arg*>(pDest)->vfB0(result);

    this->vfA4(1);
}

// TailOne: thiscall, 18 bytes. Self virtual call at slot 0xa4 (index 41) tail-jumped with constant 1 in the stack arg.
struct PostInit_Class
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void Tail(int a);
    void TailOne(int a);
};

// @fnv 0x00c876d0
// src: XBOX_DEBUG_PDB 0x00c876d0
// pdb: bhkSerializable::PostInit | bhkSerializable.obj | debug, vtable slot, medium
// pdb params: __formal
void PostInit_Class::TailOne(int a)
{
    this->Tail(1);
}

class C87710HavokObject
{
  public:
    virtual void vfunc00();
    virtual void vfunc01();
    virtual void vfunc02();
    virtual void vfunc03();
    virtual void vfunc04();
    virtual void vfunc05();
    virtual void vfunc06();
    virtual void vfunc07();
    virtual void vfunc08();
    virtual void vfunc09();
    virtual void vfunc0A();
    virtual void vfunc0B();
    virtual void vfunc0C();
    virtual void vfunc0D();
    virtual void vfunc0E();
    virtual void vfunc0F();
    virtual void vfunc10();
    virtual void vfunc11();
    virtual void vfunc12();
    virtual void vfunc13();
    virtual void vfunc14();
    virtual void vfunc15();
    virtual void vfunc16();
    virtual void vfunc17();
    virtual void vfunc18();
    virtual void vfunc19();
    virtual void vfunc1A();
    virtual void vfunc1B();
    virtual void vfunc1C();
    virtual void vfunc1D();
    virtual void vfunc1E();
    virtual void vfunc1F();
    virtual void vfunc20();
    virtual void vfunc21();
    virtual void vfunc22();
    virtual void vfunc23();
    virtual void vfunc24();
    virtual void vfunc25();
    virtual void vfunc26();
    virtual void vfunc27();
    virtual void vfunc28();
    virtual void vfunc29();
    virtual unsigned int GetDataSize();
    virtual void vfunc2B();
    virtual void vfunc2C();
    virtual void* GetData(bool& bIsValid);

    unsigned int bhkSerializable_LoadCInfo(NiStream& arStream);
};

// Reads the object's data block of GetDataSize() bytes from the stream into the buffer returned by GetData and returns that size.
// @fnv 0x00c87710
// src: XBOX_RETAIL_PDB 0x00c87710
// pdb: bhkSerializable::LoadCInfo | bhkSerializable.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: isize, cinfo
unsigned int C87710HavokObject::bhkSerializable_LoadCInfo(NiStream& arStream)
{
    bool bIsValid;
    void* pvData = GetData(bIsValid);
    unsigned int uiSize = GetDataSize();
    ReadStream(arStream)->BinaryRead(pvData, uiSize, (unsigned int*)0, 0);
    return uiSize;
}

template <class T>
inline void BC87850BinaryStreamSave(NiBinaryStream& kOstr, const T* pValue, unsigned int uiNumEls = 1)
{
    unsigned int uiSize = sizeof(T);
    kOstr.BinaryWrite(pValue, uiNumEls * uiSize, &uiSize, 1);
}

template <class T> inline void BC87850SaveBinary(NiStream& kStream, const T& value)
{
    BC87850BinaryStreamSave(*WriteStreamBuffer(kStream), &value);
}

class BC87850RefObject
{
  public:
    virtual void VFunc00();
    virtual void VFunc04();
    virtual void VFunc08();
    virtual void VFunc0C();
    virtual void VFunc10();
    virtual void VFunc14();
    virtual void VFunc18();
    virtual void VFunc1C();
    virtual void VFunc20();
    virtual void VFunc24();
    virtual void VFunc28();
    virtual void VFunc2C();
    virtual void VFunc30();
    virtual void VFunc34();
    virtual void VFunc38();
    virtual void VFunc3C();
    virtual void VFunc40();
    virtual void VFunc44();
    virtual void VFunc48();
    virtual void VFunc4C();
    virtual void VFunc50();
    virtual void VFunc54();
    virtual void VFunc58();
    virtual void VFunc5C();
    virtual void VFunc60();
    virtual void VFunc64();
    virtual void VFunc68();
    virtual void VFunc6C();
    virtual void VFunc70();
    virtual void VFunc74();
    virtual void VFunc78();
    virtual void VFunc7C();
    virtual void VFunc80();
    virtual void VFunc84();
    virtual void VFunc88();
    virtual void VFunc8C();
    virtual void VFunc90();
    virtual void VFunc94();
    virtual void VFunc98();
    virtual void VFunc9C();
    virtual void VFuncA0();
    virtual void FreeSerializeData(int iHandle);
    virtual unsigned int GetSerializeSize();
    virtual void VFuncAC();
    virtual void VFuncB0();
    virtual char* GetSerializeData(int* piHandle);

    void BaseSaveBinary(NiStream& kStream);
    void SaveSerializeData(NiStream& arStream);
};

// Gets the serialize data buffer and handle, saves the base binary, writes the buffer to the stream, then frees the serialize data.
// @fnv 0x00c87850
// src: XBOX_RETAIL_PDB 0x00c87850
// pdb: bhkSerializable::SaveBinary | bhkSerializable.obj | retail, vtable slot, high
// pdb params: arStream
// pdb locals: isize, bcreated, cinfo
void BC87850RefObject::SaveSerializeData(NiStream& arStream)
{
    int iHandle;
    char* pSerializeData = GetSerializeData(&iHandle);
    BaseSaveBinary(arStream);
    unsigned int size = GetSerializeSize();
    BC87850BinaryStreamSave(*WriteStreamBuffer(arStream), pSerializeData, size);
    FreeSerializeData(iHandle);
}

struct NiObjectData
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    void* m_pc;
    unsigned int m_uiFilterValue;
};

struct bhkAction
{
    void* m_p0;
    void* m_p4;
    NiObjectData* m_p8;

    void __thiscall bhkAction_CopyCinfo(unsigned int* arInfo);
};

// @fnv 0x00c879e0
// src: XBOX_DEBUG_PDB 0x00c879e0
// pdb: bhkAction::CopyCinfo | bhkAction.obj | debug, upstream name already matches, high
// pdb params: arInfo
// pdb locals: pa
void __thiscall bhkAction::bhkAction_CopyCinfo(unsigned int* arInfo)
{
    *arInfo = (this != 0 && m_p8 != 0) ? m_p8->m_uiFilterValue : 0u;
}

struct C87A10HavokObject
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* m_ulUserData;
};

class C87A10WorldObject : public bhkRefObject
{
  public:
    void bhkAction_Link(bool abAttach);
};

// @fnv 0x00c87a10
// src: XBOX_DEBUG_PDB 0x00c87a10
// pdb: bhkAction::Link | bhkAction.obj | debug, upstream name already matches, high
// pdb params: abAttach
// pdb locals: pa, id
void C87A10WorldObject::bhkAction_Link(bool abAttach)
{
    if (this && phkObject)
        ((C87A10HavokObject*)phkObject)->m_ulUserData = abAttach ? this : 0;
    UpdateReference(abAttach);
}

extern int WeaponObject_ms_RTTI; // src: XBOX_RETAIL_PDB 0x0126817c (old: DAT_0126817c/g_0126817c/g_C7B140FilterRTTI)

// @fnv 0x00c88370
// src: COMMUNITY 0x00c88370
void* __cdecl WeaponObject_GetRTTI()
{
    return &WeaponObject_ms_RTTI;
}

// Constructor of a two-level Havok wrapper: attach the given Havok object (through its referenced-object base).

extern int g_iC88380RefObjectCount;
extern int g_iC88380WrapperCount;

class C88380Root
{
  public:
    C88380Root();
    virtual ~C88380Root();
    unsigned int m_uiRefCount;
    unsigned int m_uiValue1;
};

class C88380Holder : public C88380Root
{
  public:
    C88380Holder() : m_pkHavokObject(0)
    {}
    virtual ~C88380Holder();
    void* m_pkHavokObject;
};

class C88380RefObject : public C88380Holder
{
  public:
    C88380RefObject()
    {
        ++g_iC88380RefObjectCount;
    }
    virtual ~C88380RefObject();
    void SetReferencedObject(void* arInfo);
};

class bhkLimitedHingeConstraint_View : public C88380RefObject
{
  public:
    bhkLimitedHingeConstraint_View(hkReferencedObject* pkObject);
    virtual ~bhkLimitedHingeConstraint_View();
};

// Constructs a wrapper that stores the given Havok object via SetReferencedObject and increments the wrapper count.
// @fnv 0x00c88380
// src: XBOX_RETAIL_PDB 0x00c88380
// pdb: bhkLimitedHingeConstraint::bhkLimitedHingeConstraint | WeaponObject.obj | retail, call graph, medium
bhkLimitedHingeConstraint_View::bhkLimitedHingeConstraint_View(hkReferencedObject* pkObject)
{
    SetReferencedObject(pkObject ? (char*)pkObject + 4 : 0);
    ++g_iC88380WrapperCount;
}

extern int bhkLimitedHingeConstraint_ms_RTTI; // src: XBOX_RETAIL_PDB 0x0126831c (old: DAT_0126831c/g_0126831c)

// @fnv 0x00c88400
// src: COMMUNITY 0x00c88400
int* __cdecl bhkLimitedHingeConstraint_GetRTTI()
{
    return &bhkLimitedHingeConstraint_ms_RTTI;
}

struct FNVTransformState
{
    int component00, component04, component08, component0c;
    int component10, component14, component18, component1c;
    int component20, component24, component28, component2c;
    int component30;
};

struct FNVTraversalNode
{
    int unknown00, unknown04, unknown08, unknown0c;
    int unknown10, unknown14;
    FNVTraversalNode* parent;
    int unknown1c, unknown20, unknown24;
    int unknown28, unknown2c, unknown30;
    FNVTransformState state;
};

struct FNVTraversalOutput : FNVTransformState
{
    void MakeIdentity();
    FNVTransformState Multiply_0062c250(FNVTransformState* state);
};

// Walks up the parent chain from node to stop, applying each node's state to output and finalizing when stop is reached.
// @fnv 0x00c884c0
// src: XBOX_RETAIL_PDB 0x00c884c0
// pdb: GetTransformRecursive | WeaponObject.obj | retail, call graph, high
// pdb params: apObject, apRoot, aWorldTransform
void __cdecl GetTransformRecursive(FNVTraversalNode* apObject, FNVTraversalNode* apRoot, FNVTraversalOutput* aWorldTransform)
{
    if (apObject == 0)
        return;
    if (apObject == apRoot)
    {
        aWorldTransform->MakeIdentity();
        return;
    }
    GetTransformRecursive(apObject->parent, apRoot, aWorldTransform);
    static_cast<FNVTransformState&>(*aWorldTransform) = aWorldTransform->Multiply_0062c250(&apObject->state);
}

struct ThreadTlsBlock
{
    unsigned int unk0000;
    unsigned int unk0004;
    unsigned int unk0008;
    unsigned int unk000C;
    unsigned int unk0010;
    unsigned int unk0014;
    unsigned int unk0018;
    unsigned int unk001C;
    unsigned int unk0020;
    unsigned int unk0024;
    unsigned int unk0028;
    unsigned int unk002C;
    unsigned int unk0030;
    unsigned int unk0034;
    unsigned int unk0038;
    unsigned int unk003C;
    unsigned int unk0040;
    unsigned int unk0044;
    unsigned int unk0048;
    unsigned int unk004C;
    unsigned int unk0050;
    unsigned int unk0054;
    unsigned int unk0058;
    unsigned int unk005C;
    unsigned int unk0060;
    unsigned int unk0064;
    unsigned int unk0068;
    unsigned int unk006C;
    unsigned int unk0070;
    unsigned int unk0074;
    unsigned int unk0078;
    unsigned int unk007C;
    unsigned int unk0080;
    unsigned int unk0084;
    unsigned int unk0088;
    unsigned int unk008C;
    unsigned int unk0090;
    unsigned int unk0094;
    unsigned int unk0098;
    unsigned int unk009C;
    unsigned int unk00A0;
    unsigned int unk00A4;
    unsigned int unk00A8;
    unsigned int unk00AC;
    unsigned int unk00B0;
    unsigned int unk00B4;
    unsigned int unk00B8;
    unsigned int unk00BC;
    unsigned int unk00C0;
    unsigned int unk00C4;
    unsigned int unk00C8;
    unsigned int unk00CC;
    unsigned int unk00D0;
    unsigned int unk00D4;
    unsigned int unk00D8;
    unsigned int unk00DC;
    unsigned int unk00E0;
    unsigned int unk00E4;
    unsigned int unk00E8;
    unsigned int unk00EC;
    unsigned int unk00F0;
    unsigned int unk00F4;
    unsigned int unk00F8;
    unsigned int unk00FC;
    unsigned int unk0100;
    unsigned int unk0104;
    unsigned int unk0108;
    unsigned int unk010C;
    unsigned int unk0110;
    unsigned int unk0114;
    unsigned int unk0118;
    unsigned int unk011C;
    unsigned int unk0120;
    unsigned int unk0124;
    unsigned int unk0128;
    unsigned int unk012C;
    unsigned int unk0130;
    unsigned int unk0134;
    unsigned int unk0138;
    unsigned int unk013C;
    unsigned int unk0140;
    unsigned int unk0144;
    unsigned int unk0148;
    unsigned int unk014C;
    unsigned int unk0150;
    unsigned int unk0154;
    unsigned int unk0158;
    unsigned int unk015C;
    unsigned int unk0160;
    unsigned int unk0164;
    unsigned int unk0168;
    unsigned int unk016C;
    unsigned int unk0170;
    unsigned int unk0174;
    unsigned int unk0178;
    unsigned int unk017C;
    unsigned int unk0180;
    unsigned int unk0184;
    unsigned int unk0188;
    unsigned int unk018C;
    unsigned int unk0190;
    unsigned int unk0194;
    unsigned int unk0198;
    unsigned int unk019C;
    unsigned int unk01A0;
    unsigned int unk01A4;
    unsigned int unk01A8;
    unsigned int unk01AC;
    unsigned int unk01B0;
    unsigned int unk01B4;
    unsigned int unk01B8;
    unsigned int unk01BC;
    unsigned int unk01C0;
    unsigned int unk01C4;
    unsigned int unk01C8;
    unsigned int unk01CC;
    unsigned int unk01D0;
    unsigned int unk01D4;
    unsigned int unk01D8;
    unsigned int unk01DC;
    unsigned int unk01E0;
    unsigned int unk01E4;
    unsigned int unk01E8;
    unsigned int unk01EC;
    unsigned int unk01F0;
    unsigned int unk01F4;
    unsigned int unk01F8;
    unsigned int unk01FC;
    unsigned int unk0200;
    unsigned int unk0204;
    unsigned int unk0208;
    unsigned int unk020C;
    unsigned int unk0210;
    unsigned int unk0214;
    unsigned int unk0218;
    unsigned int unk021C;
    unsigned int unk0220;
    unsigned int unk0224;
    unsigned int unk0228;
    unsigned int unk022C;
    unsigned int unk0230;
    unsigned int unk0234;
    unsigned int unk0238;
    unsigned int unk023C;
    unsigned int unk0240;
    unsigned int unk0244;
    unsigned int unk0248;
    unsigned int unk024C;
    unsigned int unk0250;
    unsigned int unk0254;
    unsigned int unk0258;
    unsigned int unk025C;
    unsigned int unk0260;
    unsigned int unk0264;
    unsigned int unk0268;
    unsigned int unk026C;
    unsigned int unk0270;
    unsigned int unk0274;
    unsigned int unk0278;
    unsigned int unk027C;
    unsigned int unk0280;
    unsigned int unk0284;
    unsigned int unk0288;
    unsigned int unk028C;
    unsigned int unk0290;
    unsigned int unk0294;
    unsigned int unk0298;
    unsigned int unk029C;
    unsigned int unk02A0;
    unsigned int unk02A4;
    unsigned int unk02A8;
    unsigned int unk02AC;
    unsigned int unk02B0;
    unsigned int m_2b4;
};
extern __declspec(thread) ThreadTlsBlock g_tls;

struct TlsFlagGuard
{
    unsigned int m_saved;
    TlsFlagGuard()
    {
        m_saved = g_tls.m_2b4;
        g_tls.m_2b4 = 0x10;
    }
    ~TlsFlagGuard()
    {
        g_tls.m_2b4 = m_saved;
    }
};

extern int g_kBlendControllerRTTI_012681f0;
class TlsCallTarget
{
  public:
    unsigned int Lookup(int* p);
    void Apply(unsigned int pkControl);
};
void __cdecl CallWithArgs(TlsCallTarget* apObject, int abRecurse, int abForce);

class Kill_Class
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    TlsCallTarget* m_08;
    void CallTargetWithArgs();
};

// Creates a TLS flag guard, then if m_08 is set calls CallWithArgs(t,1,1), looks up g_kBlendControllerRTTI_012681f0 and applies the result if nonzero.
// @fnv 0x00c886c0
// src: XBOX_DEBUG_PDB 0x00c886c0
// pdb: WeaponObject::Kill | WeaponObject.obj | debug, object-file gap fill, medium
// pdb locals: pav, tempMemContext, pcon
void Kill_Class::CallTargetWithArgs()
{
    TlsFlagGuard guard;
    TlsCallTarget* t = m_08;
    if (t != 0)
    {
        CallWithArgs(t, 1, 1);
        unsigned int r = t->Lookup(&g_kBlendControllerRTTI_012681f0);
        if (r != 0)
        {
            t->Apply(r);
        }
    }
}

class C88930Base
{
  public:
    virtual ~C88930Base();
};

class WeaponObject : public C88930Base
{
  public:
    void Release();

    virtual ~WeaponObject();
};

// @fnv 0x00c88930
// src: GUESS 0x00c88930 (confidence: medium)
// pdb: WeaponObject::~WeaponObject | WeaponObject.obj | retail, object-file run extension, low
WeaponObject::~WeaponObject()
{
    Release();
}

class SpawnedBase_b7559
{
  public:
    virtual void unk00();
    int m_04;

    SpawnedBase_b7559();
    ~SpawnedBase_b7559();
};

class WeaponObject_View : public SpawnedBase_b7559
{
  public:
    WeaponObject_View(int a, int b, int c, int d, int e);
    virtual void unk00();
    void Init_b7559(int aOwnerFilter, int apOwner3d, int apObject, int apReplaceObject, int abDefaultKeyframed);
};

// Constructs the object by forwarding all five arguments to Init_b7559.
// @fnv 0x00c894d0
// src: GUESS 0x00c894d0 (confidence: medium)
// pdb: WeaponObject::CreateWeaponObject | WeaponObject.obj | retail, object-file run extension, low
// pdb params: aOwnerFilter, apOwner3d, apObject, abDefaultKeyframed
// pdb locals: pcol, tempMemContext, pwo
WeaponObject_View::WeaponObject_View(int a, int b, int c, int d, int e)
{
    Init_b7559(a, b, c, d, e);
}

namespace fnv_CreateWeaponObject {
extern __declspec(thread) unsigned int g_tlsMemoryMode;
int __cdecl bhkUtilFunctions_FindNextCollisionObject(int);
void* __cdecl Object_DispatchCommandFour(unsigned int);
struct WeaponObject_View
{
    static void operator delete(void* memory, unsigned int size);
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    WeaponObject_View(int, int, int, int, int);
    static void* operator new(unsigned int count)
    {
        return Object_DispatchCommandFour(count);
    }
};
struct ScopedMemoryMode
{
    unsigned int previousMode;
    explicit ScopedMemoryMode(unsigned int mode) : previousMode(g_tlsMemoryMode)
    {
        g_tlsMemoryMode = mode;
    }
    ~ScopedMemoryMode()
    {
        g_tlsMemoryMode = previousMode;
    }
};
// @fnv 0x00c89540
// src: XBOX_DEBUG_PDB 0x00c89540
// pdb: WeaponObject::CreateWeaponObject | WeaponObject.obj | debug, call graph, medium
// pdb params: aOwnerFilter, apOwner3d, apObject, abDefaultKeyframed
// pdb locals: pcol, tempMemContext, pwo
WeaponObject_View* __cdecl CreateResourceObject(int first, int second, int resourceId, int finalArgument)
{
    ScopedMemoryMode scopedMode(16);
    WeaponObject_View* result = 0;
    if (resourceId != 0)
    {
        int info = bhkUtilFunctions_FindNextCollisionObject(resourceId);
        if (info != 0)
        {
            result = new WeaponObject_View(first, second, resourceId, info, finalArgument);
        }
    }
    return result;
}
}  // namespace fnv_CreateWeaponObject

extern int g_ctrA_01268188;

class PolyBase
{
  public:
    virtual ~PolyBase();
};

class DestroyConstraint_Class : public PolyBase
{
  public:
    virtual ~DestroyConstraint_Class();
    void bhkSerializable_Kill();
};

// @fnv 0x00c89640
// src: GUESS 0x00c89640 (confidence: medium)
// pdb: bhkConstraint::~bhkConstraint | bhkConstraint.obj | retail, call graph, low
DestroyConstraint_Class::~DestroyConstraint_Class()
{
    bhkSerializable_Kill();
    --g_ctrA_01268188;
}

class C896C0Object
{
  public:
    virtual void vfunc000();
    virtual void vfunc004();
    virtual void vfunc008();
    virtual void vfunc00C();
    virtual void vfunc010();
    virtual void vfunc014();
    virtual void vfunc018();
    virtual void vfunc01C();
    virtual void vfunc020();
    virtual void vfunc024();
    virtual void vfunc028();
    virtual void vfunc02C();
    virtual void vfunc030();
    virtual void vfunc034();
    virtual void vfunc038();
    virtual void vfunc03C();
    virtual void vfunc040();
    virtual void vfunc044();
    virtual void vfunc048();
    virtual void vfunc04C();
    virtual void vfunc050();
    virtual void vfunc054();
    virtual void vfunc058();
    virtual void vfunc05C();
    virtual void vfunc060();
    virtual void vfunc064();
    virtual void vfunc068();
    virtual void vfunc06C();
    virtual void vfunc070();
    virtual void vfunc074();
    virtual void vfunc078();
    virtual void vfunc07C();
    virtual void vfunc080();
    virtual void vfunc084();
    virtual void vfunc088();
    virtual void vfunc08C();
    virtual void vfunc090();
    virtual void vfunc094();
    virtual void vfunc098();
    virtual void vfunc09C();
    virtual void vfunc0A0();
    virtual void vfunc0A4();
    virtual void vfunc0A8();
    virtual void vfunc0AC();
    virtual void vfunc0B0();
    virtual void vfunc0B4();
    virtual void vfunc0B8();
    virtual void vfunc0BC();
    virtual void vfunc0C0();
    virtual void vfunc0C4();
    virtual void vfunc0C8();
    virtual int GetA();
    virtual int GetB();

    bool IsEqualBase(C896C0Object* apObject);
    bool IsEqualWithValues(C896C0Object* apObject);
};

// Compares against pkObject: if IsEqualBase passes, also requires matching GetA and GetB values; returns the combined result.
// @fnv 0x00c896c0
// src: XBOX_RETAIL_PDB 0x00c896c0
// pdb: bhkConstraint::IsEqual | bhkConstraint.obj | retail, vtable slot, high
// pdb params: apObject
// pdb locals: bres, pobj
bool C896C0Object::IsEqualWithValues(C896C0Object* apObject)
{
    bool bEqual = IsEqualBase(apObject);
    if (bEqual)
    {
        int iA = apObject->GetA();
        bEqual = GetA() == iA;
        int iB = apObject->GetB();
        bEqual = bEqual & (GetB() == iB);
    }
    return bEqual;
}

struct bhkConstraint_ResultInner
{
    void* unk0;
    void* unk4;
    int unk8;
};

struct bhkConstraint_Result
{
    virtual void v0()
    {}
    virtual void v1()
    {}
    virtual void v2(int value)
    {}

    bhkConstraint_ResultInner* m_p4;
};

struct LoadCInfo_Owner
{
    virtual void d00()
    {}
    virtual void d01()
    {}
    virtual void d02()
    {}
    virtual void d03()
    {}
    virtual void d04()
    {}
    virtual void d05()
    {}
    virtual void d06()
    {}
    virtual void d07()
    {}
    virtual void d08()
    {}
    virtual void d09()
    {}
    virtual void d0a()
    {}
    virtual void d0b()
    {}
    virtual void d0c()
    {}
    virtual void d0d()
    {}
    virtual void d0e()
    {}
    virtual void d0f()
    {}
    virtual void d10()
    {}
    virtual void d11()
    {}
    virtual void d12()
    {}
    virtual void d13()
    {}
    virtual void d14()
    {}
    virtual void d15()
    {}
    virtual void d16()
    {}
    virtual void d17()
    {}
    virtual void d18()
    {}
    virtual void d19()
    {}
    virtual void d1a()
    {}
    virtual void d1b()
    {}
    virtual void d1c()
    {}
    virtual void d1d()
    {}
    virtual void d1e()
    {}
    virtual void d1f()
    {}
    virtual void d20()
    {}
    virtual void d21()
    {}
    virtual void d22()
    {}
    virtual void d23()
    {}
    virtual void d24()
    {}
    virtual void d25()
    {}
    virtual void d26()
    {}
    virtual void d27()
    {}
    virtual void d28()
    {}
    virtual void d29()
    {}

    virtual void mA8()
    {}
    virtual void mA9()
    {}
    virtual void mAA()
    {}
    virtual void* mB4(char* value)
    {
        return 0;
    }

    void SetValueAndReset(int arStream);
};

// Calls mB4 to obtain a result object, invokes its v2 with value, clears m_p4->unk8, then calls mA8.
// @fnv 0x00c89810
// src: XBOX_RETAIL_PDB 0x00c89810
// pdb: bhkConstraint::LoadCInfo | bhkConstraint.obj | retail, vtable slot, high
// pdb params: arStream
// pdb locals: cinfo
void LoadCInfo_Owner::SetValueAndReset(int arStream)
{
    char local;

    void* returned = this->mB4(&local);
    bhkConstraint_Result* result = returned ? (bhkConstraint_Result*)((char*)returned - 4) : 0;

    result->v2(arStream);
    result->m_p4->unk8 = 0;

    this->mA8();
}

struct bhkConstraint_Inner
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void Slot21(int a);
};

struct bhkConstraint_Sub
{
    int unk00;
    int unk04;
    int unk08;
    bhkConstraint_Inner* m_0c;
};

struct bhkConstraint_Holder
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual bhkConstraint_Sub* GetSub();
    void DispatchToInnerSlot(int arStream);
    void BSTextureSet_RegisterStreamables(int kStream);
};

// Gets the sub-object, forwards arg to its inner object's Slot21 if present, then calls RegisterStreamables(arg).
// @fnv 0x00c898e0
// src: XBOX_RETAIL_PDB 0x00c898e0
// pdb: bhkConstraint::RegisterStreamables | bhkConstraint.obj | retail, vtable slot, high
// pdb params: arStream
// pdb locals: pent
void bhkConstraint_Holder::DispatchToInnerSlot(int arStream)
{
    bhkConstraint_Sub* sub = GetSub();
    if (sub != 0)
    {
        bhkConstraint_Inner* p = sub->m_0c;
        if (p != 0)
        {
            p->Slot21(arStream);
        }
    }
    BSTextureSet_RegisterStreamables(arStream);
}

struct RefTarget
{
    virtual void v00()
    {}
    virtual void v01()
    {}
    virtual void v02()
    {}
    virtual void v03(int a)
    {}
};

struct SaveBinary_Class_00c89920
{
    virtual void v00()
    {}
    virtual void v01()
    {}
    virtual void v02()
    {}
    virtual void v03()
    {}
    virtual void v04()
    {}
    virtual void v05()
    {}
    virtual void v06()
    {}
    virtual void v07()
    {}
    virtual void v08()
    {}
    virtual void v09()
    {}
    virtual void v10()
    {}
    virtual void v11()
    {}
    virtual void v12()
    {}
    virtual void v13()
    {}
    virtual void v14()
    {}
    virtual void v15()
    {}
    virtual void v16()
    {}
    virtual void v17()
    {}
    virtual void v18()
    {}
    virtual void v19()
    {}
    virtual void v20()
    {}
    virtual void v21()
    {}
    virtual void v22()
    {}
    virtual void v23()
    {}
    virtual void v24()
    {}
    virtual void v25()
    {}
    virtual void v26()
    {}
    virtual void v27()
    {}
    virtual void v28()
    {}
    virtual void v29()
    {}
    virtual void v30()
    {}
    virtual void v31()
    {}
    virtual void v32()
    {}
    virtual void v33()
    {}
    virtual void v34()
    {}
    virtual void v35()
    {}
    virtual void v36()
    {}
    virtual void v37()
    {}
    virtual void v38()
    {}
    virtual void v39()
    {}
    virtual void v40()
    {}
    virtual void v41()
    {}
    virtual void v42()
    {}
    virtual void v43()
    {}
    virtual void v44()
    {}
    virtual unsigned char* GetRef(unsigned char* flag);
    void InvokeRefTarget(int arStream);
};

// Gets a reference via GetRef, adjusts it to the RefTarget base, and calls its v03 with a.
// @fnv 0x00c89920
// src: XBOX_RETAIL_PDB 0x00c89920
// pdb: bhkConstraint::SaveBinary | bhkConstraint.obj | retail, vtable slot, high
// pdb params: arStream
// pdb locals: cinfo
void SaveBinary_Class_00c89920::InvokeRefTarget(int arStream)
{
    unsigned char flag;
    unsigned char* r = GetRef(&flag);
    RefTarget* p = (r != 0) ? (RefTarget*)(r - 4) : (RefTarget*)0;
    p->v03(arStream);
}

struct bhkConstraint_inner
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(unsigned int a);
};

struct GetViewerStrings_Class
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41(int flag);
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void* v45(unsigned int* p);
    void __thiscall bhkSerializable_GetViewerStrings(unsigned int apStrings);
    void bhkConstraint_GetViewerStrings(unsigned int apStrings);
};

// Calls GetViewerStrings with a1, resolves an inner object via v45, calls its v5 with a1, then v41(1).
// @fnv 0x00c89960
// src: XBOX_RETAIL_PDB 0x00c89960
// pdb: bhkConstraint::GetViewerStrings | bhkConstraint.obj | retail, upstream name already matches, high
// pdb params: apStrings
// pdb locals: cinfo
void GetViewerStrings_Class::bhkConstraint_GetViewerStrings(unsigned int apStrings)
{
    unsigned int v = *(volatile unsigned int*)&apStrings;
    bhkSerializable_GetViewerStrings(v);
    bhkConstraint_inner* p = (bhkConstraint_inner*)v45(&apStrings);
    bhkConstraint_inner* q = p ? (bhkConstraint_inner*)((char*)p - 4) : 0;
    q->v5(v);
    v41(1);
}

class bhkConstraint_target
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int m_14;
};

class GethkEntityA_Class
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    bhkConstraint_target* m_08;

    int bhkConstraint_GethkEntityA();
};

// @fnv 0x00c899b0
// src: XBOX_DEBUG_PDB 0x00c899b0
// pdb: bhkConstraint::GethkEntityA | bhkConstraint.obj | debug, upstream name already matches, high
// pdb locals: pent, pc
int GethkEntityA_Class::bhkConstraint_GethkEntityA()
{
    int result = 0;
    if (m_08 != 0)
    {
        result = m_08->m_14;
    }
    return result;
}

struct bhkConstraint_Target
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
    void* unk2c;
};

struct Link_Class
{
    int unk00;
    int unk04;
    bhkConstraint_Target* unk08;

    void ReleaseReference(bool abAttach);
    void bhkConstraint_Link(bool abAttach);
};

// If this and unk08 are non-null, stores this or null into unk08->unk2c depending on b, then calls ReleaseReference(b).
// @fnv 0x00c899d0
// src: XBOX_DEBUG_PDB 0x00c899d0
// pdb: bhkConstraint::Link | bhkConstraint.obj | debug, upstream name already matches, high
// pdb params: abAttach
// pdb locals: pc, id
void Link_Class::bhkConstraint_Link(bool abAttach)
{
    if (this && unk08)
    {
        unk08->unk2c = abAttach ? this : 0;
    }
    ReleaseReference(abAttach);
}

struct Add_Class;
struct Add_Owner;
struct Add_Class
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual int v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53(Add_Class* o, int f);
    int unk04;
    Add_Owner* unk08;
    void bhkWorld_Add(Add_Owner* owner);
    bool bhkConstraint_Add(Add_Class* apWorld);
};
// @fnv 0x00c89a30
// src: XBOX_RETAIL_PDB 0x00c89a30
// pdb: bhkConstraint::Add | bhkConstraint.obj | retail, upstream name already matches, high
// pdb params: apWorld
// pdb locals: bres, pc, pcur
bool Add_Class::bhkConstraint_Add(Add_Class* apWorld)
{
    Add_Owner* owner = this ? unk08 : 0;
    bool r = false;
    if (owner)
    {
        if (apWorld)
        {
            int a = v37();
            int b = apWorld->v37();
            if (a != b)
            {
                v40();
                v53(apWorld, 1);
                apWorld->bhkWorld_Add(owner);
                r = true;
            }
        }
        else
        {
            v40();
        }
    }
    return r;
}

namespace fnv_SethkObject {
struct TlsBlock_t
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    int unk250;
    int unk254;
    int unk258;
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    int unk27C;
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int m_2b4;
};

extern __declspec(thread) TlsBlock_t g_tlsBlock;

struct TlsGuard_t
{
    int m_saved;

    TlsGuard_t()
    {
        m_saved = g_tlsBlock.m_2b4;
        g_tlsBlock.m_2b4 = 0x10;
    }

    ~TlsGuard_t()
    {
        g_tlsBlock.m_2b4 = m_saved;
    }
};

struct bhkConstraint_P;
class VObjA
{
  public:
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual void vfn_c();
    virtual void Notify(bhkConstraint_P* p);
};

struct bhkConstraint_R
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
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
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int m_94;
};

struct bhkConstraint_Q
{
    int unk00;
    int unk04;
    bhkConstraint_R* m_08;
};

struct bhkConstraint_P
{
    int unk00;
    int unk04;
    class VObjA* m_08;
    int unk0C;
    int unk10;
    bhkConstraint_Q* m_14;
};

class SethkObject_Class_00c89d10
{
  public:
    int unk00;
    int unk04;
    bhkConstraint_P* m_08;
    void Helper(int aphkObject);
    void bhkConstraint_SethkObject(int aphkObject);
};

// @fnv 0x00c89d10
// src: XBOX_RETAIL_PDB 0x00c89d10
// pdb: bhkConstraint::SethkObject | bhkConstraint.obj | retail, upstream name already matches, high
// pdb params: aphkObject
// pdb locals: tempMemContext, pc, pco, pw
void SethkObject_Class_00c89d10::bhkConstraint_SethkObject(int aphkObject)
{
    TlsGuard_t guard;
    bhkConstraint_P* p = this != 0 ? m_08 : 0;
    if (aphkObject != (int)p)
    {
        if (p != 0)
        {
            VObjA* o = p->m_08;
            if (o != 0)
            {
                bhkConstraint_R* r = p->m_14->m_08;
                if (r != 0)
                    r->m_94++;
                o->Notify(p);
                if (r != 0)
                    r->m_94--;
            }
        }
        Helper(aphkObject);
    }
}
}  // namespace fnv_SethkObject

extern __declspec(thread) int DAT_tls_field;

struct hkConstraintCinfo_Class
{
    void SetChildObject(int);
    void ReleaseObject(hkReferencedObject*, int);
};
struct TlsGuard
{
    int old;
    TlsGuard() : old(DAT_tls_field)
    {
        DAT_tls_field = 16;
    }
    ~TlsGuard()
    {
        DAT_tls_field = old;
    }
};
// Sets the TLS field to 16 for the call, invokes SetChildObject on object, then calls object->removeReference().
// @fnv 0x00c8a1b0
// src: XBOX_RETAIL_PDB 0x00c8a1b0
// pdb: hkConstraintCinfo::CloneData | bhkConstraint.obj | retail, vtable slot, high
// pdb params: apData, __formal
// pdb locals: tempMemContext
void hkConstraintCinfo_Class::ReleaseObject(hkReferencedObject* apData, int unused)
{
    TlsGuard guard;
    SetChildObject((int)apData);
    apData->removeReference();
}

struct hkConstraintCinfo_Child
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

inline void SaveBinary_Save(NiBinaryStream* b, const void* buf, unsigned int bytes)
{
    unsigned int comp = bytes;
    b->BinaryWrite(buf, bytes, &comp, 1);
}

struct hkConstraintCinfo
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    int m_04;
    unsigned int m_08;
    hkConstraintCinfo_Child* m_0c;
    hkConstraintCinfo_Child* m_10;
    void hkConstraintCinfo_SaveBinary(NiStream& arStream);
};
// Writes a version value, the m_0c values of m_0c and m_10 (or 0), calls v4, then writes m_08 to the stream.
// @fnv 0x00c8a280
// src: XBOX_RETAIL_PDB 0x00c8a280
// pdb: hkConstraintCinfo::SaveBinary | bhkConstraint.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: ilinks, pent
void hkConstraintCinfo::hkConstraintCinfo_SaveBinary(NiStream& arStream)
{
    unsigned int uiVersion = 2;
    SaveBinary_Save(WriteStreamBuffer(arStream), &uiVersion, 4);
    arStream.SaveLinkID(reinterpret_cast<const NiObject*>((m_0c ? m_0c->m_0c : 0)));
    arStream.SaveLinkID(reinterpret_cast<const NiObject*>((m_10 ? m_10->m_0c : 0)));
    v4();
    SaveBinary_Save(WriteStreamBuffer(arStream), &m_08, 4);
}

class C8A4B0Object;

template <class T>
inline void C8A4B0BinaryStreamSave(NiBinaryStream& kOstr, const T* pValue, unsigned int uiNumEls = 1)
{
    unsigned int uiSize = sizeof(T);
    kOstr.BinaryWrite(pValue, uiNumEls * uiSize, &uiSize, 1);
}

template <class T> inline void C8A4B0SaveBinary(NiStream& kStream, const T& value)
{
    C8A4B0BinaryStreamSave(*WriteStreamBuffer(kStream), &value);
}

class C8A4B0Shape
{
  public:
    void SaveSphere(NiStream& arStream);
    void SaveBox(NiStream& arStream);
    void bhkSpringDamperConstraintMotor_SaveBinary(NiStream& arStream);

    int unk00;
    int unk04;
    char m_cType;
};

// Writes the shape's type byte to the stream, then dispatches to SaveSphere, SaveBox or SaveCapsule; writes a zero byte if pkShape is null.
// @fnv 0x00c8a4b0
// src: XBOX_RETAIL_PDB 0x00c8a4b0
// pdb: hkConstraintCinfo::SaveMotor | bhkConstraint.obj | retail, call graph, high
// pdb params: apMotor, arStream
// pdb locals: pposMotor, pvelMotor, psdMotor
void __stdcall hkConstraintCinfo_SaveMotor(C8A4B0Shape* apMotor, NiStream& arStream)
{
    if (apMotor)
    {
        C8A4B0SaveBinary(arStream, apMotor->m_cType);
        switch (apMotor->m_cType)
        {
        case 1:
            apMotor->SaveSphere(arStream);
            break;
        case 2:
            apMotor->SaveBox(arStream);
            break;
        case 3:
            apMotor->bhkSpringDamperConstraintMotor_SaveBinary(arStream);
            break;
        }
    }
    else
    {
        char cNone = 0;
        C8A4B0SaveBinary(arStream, cNone);
    }
}

struct GlobalObject
{
    int unk00;
};
extern GlobalObject g_global;

// @fnv 0x00c8a790
// src: COMMUNITY 0x00c8a790
GlobalObject* __cdecl bhkBinaryAction_GetRTTI()
{
    return &g_global;
}

struct LoadBinary_Class_00c8a7a0;

struct Callee_a645
{
    void Run();
};

struct LoadBinary_Class_00c8a7a0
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
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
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
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2A();
    virtual void v2B();
    virtual void v2C();
    virtual void* v2D(unsigned int* out);
    void Init(unsigned int arStream);
    void bhkBinaryAction_LoadBinary(unsigned int arStream);
};

// Calls Run twice on the object, calls Init, then obtains a pointer via v2D and zeroes its second and third words.
// @fnv 0x00c8a7a0
// src: XBOX_RETAIL_PDB 0x00c8a7a0
// pdb: bhkBinaryAction::LoadBinary | bhkBinaryAction.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: cinfo
void LoadBinary_Class_00c8a7a0::bhkBinaryAction_LoadBinary(volatile unsigned int arStream)
{
    unsigned int obj = arStream;
    ((Callee_a645*)obj)->Run();
    ((Callee_a645*)obj)->Run();
    Init(obj);
    unsigned int* r = (unsigned int*)v2D((unsigned int*)&arStream);
    r[1] = 0;
    r[2] = 0;
}

class bhkBinaryAction_View : public bhkAction_ScriptOwnerBase_blk_o2
{
  public:
    int unk00;
    int unk04;
    CopyActionCinfo_ScriptTarget_blk_o2* m_pFlagTarget;
    void bhkBinaryAction_CopyCinfo(CopyActionCinfo_ScriptOutBlock_blk_o2* arInfo);
};

// Calls the base writer, then stores the target's m_18 and m_1c into pOut->unk04 and pOut->unk08, or 0 when this or the target is null.
// @fnv 0x00c8a800
// src: XBOX_RETAIL_PDB 0x00c8a800
// pdb: bhkBinaryAction::CopyCinfo | bhkBinaryAction.obj | retail, call graph (shared callers), high
// pdb params: arInfo
void bhkBinaryAction_View::bhkBinaryAction_CopyCinfo(CopyActionCinfo_ScriptOutBlock_blk_o2* arInfo)
{
    this->bhkAction_CopyCinfo(arInfo);
    arInfo->unk04 = (this != 0 && m_pFlagTarget != 0) ? m_pFlagTarget->m_18 : 0;
    arInfo->unk08 = (this != 0 && m_pFlagTarget != 0) ? m_pFlagTarget->m_1c : 0;
}

struct Ca980Block
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    unsigned int m_18;
    unsigned int m_1C;
};

class BSAnimNotes_View
{
  public:
    int unk00;
    int unk04;
    Ca980Block* m_08;
    bool BSAnimNotes_IsEqual(BSAnimNotes_View* apObject);
    bool bhkBinaryAction_IsEqual(BSAnimNotes_View* apObject);
};

// Calls IsEqual and, if it succeeds, also compares m_18 and m_1C of both objects' m_08 blocks, returning whether all match.
// @fnv 0x00c8a980
// src: XBOX_RETAIL_PDB 0x00c8a980
// pdb: bhkBinaryAction::IsEqual | bhkBinaryAction.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: bres, pobj
bool BSAnimNotes_View::bhkBinaryAction_IsEqual(BSAnimNotes_View* apObject)
{
    bool result = this->BSAnimNotes_IsEqual(apObject);
    if (result)
    {
        unsigned int a = (this != 0 && this->m_08 != 0) ? this->m_08->m_18 : 0;
        unsigned int b = (apObject != 0 && apObject->m_08 != 0) ? apObject->m_08->m_18 : 0;
        result = (a == b);
        unsigned int c = (this != 0 && this->m_08 != 0) ? this->m_08->m_1C : 0;
        unsigned int d = (apObject != 0 && apObject->m_08 != 0) ? apObject->m_08->m_1C : 0;
        result = result & (c == d);
    }
    return result;
}

extern int g_iListShapeCount;

class DestroyListShape_base
{
  public:
    virtual ~DestroyListShape_base();
};

class DestroyListShape_Class : public DestroyListShape_base
{
  public:
    virtual ~DestroyListShape_Class();
    void bhkSerializable_Kill();
};

// @fnv 0x00c8adf0
// src: GUESS 0x00c8adf0 (confidence: high)
// pdb: bhkListShape::~bhkListShape | bhkListShape.obj | retail, object-file run extension, low
DestroyListShape_Class::~DestroyListShape_Class()
{
    bhkSerializable_Kill();
    --g_iListShapeCount;
}

struct UpdateListEntries_Node
{
    int m_00;
    void* m_04;
    void* m_08;
};

struct UpdateListEntries_Item;

struct UpdateListEntries_Class
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual UpdateListEntries_Node* v18(int a);
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual bool v52(int a);
};

struct UpdateListEntries_Item
{
    int m_00;
    int m_04;
    UpdateListEntries_Class* m_08;
};

struct UpdateListEntries_List
{
    int m_00;
    UpdateListEntries_Item** m_04;
    int m_08;
};

struct UpdateListEntries_Class_00c8b000
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual UpdateListEntries_List* v45(bool* out);
    void bhkShape_CopyMembers(int apDest, int arCloneData);
    void UpdateListEntries(int a1, int a2);
};

// @fnv 0x00c8b000
// pdb: bhkListShape::Init | bhkListShape.obj | retail, object-file run extension, low
// pdb note: debug build links it to bhkListShape::CopyMembers
// pdb params: arInfo
// pdb locals: po, psp, tempMemContext, ishapes, key, cinfo, I
void UpdateListEntries_Class_00c8b000::UpdateListEntries(int a1, int a2)
{
    bool flag;
    UpdateListEntries_List* list = v45(&flag);
    for (int i = 0; i < list->m_08; ++i)
    {
        UpdateListEntries_Item* item = list->m_04[i];
        if (item != 0)
        {
            UpdateListEntries_Class* obj = item->m_08;
            if (obj != 0 && !obj->v52(a2))
            {
                UpdateListEntries_Node* node = obj->v18(a2);
                UpdateListEntries_Item* result = node != 0 ? (UpdateListEntries_Item*)node->m_08 : 0;
                list->m_04[i] = result;
            }
        }
    }
    bhkShape_CopyMembers(a1, a2);
}

struct FileContext
{
    void NiStream_ReadMultipleLinkIDs();
};
struct bhkShape_View
{
    virtual void reservedVirtual0();
    virtual void reservedVirtual1();
    virtual void reservedVirtual2();
    virtual void reservedVirtual3();
    virtual void reservedVirtual4();
    virtual void reservedVirtual5();
    virtual void reservedVirtual6();
    virtual void reservedVirtual7();
    virtual void reservedVirtual8();
    virtual void reservedVirtual9();
    virtual void reservedVirtual10();
    virtual void reservedVirtual11();
    virtual void reservedVirtual12();
    virtual void reservedVirtual13();
    virtual void reservedVirtual14();
    virtual void reservedVirtual15();
    virtual void reservedVirtual16();
    virtual void reservedVirtual17();
    virtual void reservedVirtual18();
    virtual void reservedVirtual19();
    virtual void reservedVirtual20();
    virtual void reservedVirtual21();
    virtual void reservedVirtual22();
    virtual void reservedVirtual23();
    virtual void reservedVirtual24();
    virtual void reservedVirtual25();
    virtual void reservedVirtual26();
    virtual void reservedVirtual27();
    virtual void reservedVirtual28();
    virtual void reservedVirtual29();
    virtual void reservedVirtual30();
    virtual void reservedVirtual31();
    virtual void reservedVirtual32();
    virtual void reservedVirtual33();
    virtual void reservedVirtual34();
    virtual void reservedVirtual35();
    virtual void reservedVirtual36();
    virtual void reservedVirtual37();
    virtual void reservedVirtual38();
    virtual void reservedVirtual39();
    virtual void reservedVirtual40();
    virtual void reservedVirtual41();
    virtual void* GetSharedData();
    virtual void reservedVirtual43();
    virtual void reservedVirtual44();
    virtual char* GetDataPosition(FileContext* volatile* object);
    void bhkShape_LoadBinary(FileContext* arStream);
    void ProcessFileContext(FileContext* object);
};
void __cdecl bhkStream_SwapHKArray(char* apCInfo, void* aiSize, char* apArray);
void __cdecl LoadIntArray(FileContext* arStream, char* arArray);
// @fnv 0x00c8b1d0
void bhkShape_View::ProcessFileContext(FileContext* volatile object)
{
    FileContext* stableObject = object;
    stableObject->NiStream_ReadMultipleLinkIDs();
    bhkShape_LoadBinary(stableObject);
    char* data = GetDataPosition(&object);
    if (reinterpret_cast<unsigned char*>(stableObject)[0x1E5] != 1)
    {
        void* shared = GetSharedData();
        bhkStream_SwapHKArray(data, shared, data + 0x10);
        bhkStream_SwapHKArray(data, shared, data + 4);
    }
    LoadIntArray(stableObject, data + 0x10);
}

// HandleAllEntries — walks the entry array of the list object held at this+0x08
// and forwards the parameter to each entry's handler-object virtual
// (vtable slot 21), then calls the member routine RegisterStreamables on this.
//
// Count source: vtable slot 1 of the sub-object embedded at list+0x10, with
// the owner chain (this, list) null-checked; the entry walk re-checks the
// chain on every iteration and skips null slots / null handler objects.
//
// Target: __thiscall (this in ecx), callee pops 4 bytes (1 stack parameter),
// size 109, /MT /O2 /GS /EHsc /Gy.

// Sub-object embedded at list+0x10; its vtable slot 1 returns the entry
// count as an unsigned value.
struct SubObj00
{
    virtual void v0();
    virtual unsigned int GetCount();  // vtable +0x04
};

// Handler object; vtable slot 21 (+0x54) is invoked with the parameter.
struct Handler00;

// Entry object referenced by a slot; field +0x08 points at the handler
// object that receives the per-entry virtual call.
struct Entry00;

// One 16-byte slot of the entry array at list+0x18; only the first dword
// (a pointer to the entry object) is read here.
struct Slot00
{
    Entry00* p0;  // +0x00
    int unk04;
    int unk08;
    int unk0C;
};

struct Entry00
{
    int unk00;
    int unk04;
    Handler00* unk08;  // +0x08
};

struct Handler00
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void Handle(void* param);  // vtable +0x54
};

// The list object held at this+0x08: embedded polymorphic sub-object at
// +0x10, spare dword at +0x14, entry array base at +0x18.
struct List00
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    SubObj00 sub;  // +0x10
    int unk14;
    Slot00* arr;  // +0x18
};

// Owning class of the target member.
struct Owner00
{
    int unk00;
    int unk04;
    List00* unk08;  // +0x08

    void __thiscall BSPackedAdditionalGeometryData_RegisterStreamables(void* param);  // defined elsewhere
    void HandleAllEntries(void* param);
};

// Calls Handle(param) on each entry's handler in the list, then calls RegisterStreamables(param).
// @fnv 0x00c8b240
void Owner00::HandleAllEntries(void* param)
{
    unsigned int count;
    if (this != 0)
    {
        List00* list = this->unk08;
        if (list != 0)
            count = list->sub.GetCount();
        else
            count = 0;
    }
    else
        count = 0;

    for (unsigned int i = 0; i < count; i++)
    {
        if (this != 0)
        {
            List00* list = this->unk08;
            if (list != 0)
            {
                Entry00* entry = list->arr[i].p0;
                if (entry != 0)
                {
                    Handler00* h = entry->unk08;
                    if (h != 0)
                        h->Handle(param);
                }
            }
        }
    }

    this->BSPackedAdditionalGeometryData_RegisterStreamables(param);
}

struct DecCountProvider
{
    virtual void Slot00();
    virtual int GetCount();
};

struct DecTarget
{
    int unk00;
    int unk04;
};

struct DecItem
{
    int unk00;
    int unk04;
    DecTarget* m_08;
};

struct DecEntry
{
    DecItem* m_00;
    int unk04;
    int unk08;
    int unk0C;
};

struct DecOwner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    DecCountProvider m_10;
    int unk14;
    DecEntry* m_18;
};

typedef void(__stdcall* DecCallback)(void* arg);
extern "C" DecCallback g_pfnInterlockedIncrement;

struct InvokeCallbacksOnEntries_Class
{
    int unk00;
    int unk04;
    DecOwner* m_08;
    void InvokeCallbacksOnEntries();
};

// Calls g_pfnInterlockedIncrement for each entry's item target in reverse order, stopping early if the owner or count is null/zero.
// @fnv 0x00c8b2b0
void InvokeCallbacksOnEntries_Class::InvokeCallbacksOnEntries()
{
    if (this == 0)
        return;
    DecOwner* p = m_08;
    if (p == 0)
        return;
    int n = p->m_10.GetCount();
    if (n == 0)
        return;
    DecCallback fn = g_pfnInterlockedIncrement;
    do
    {
        DecOwner* o = m_08;
        --n;
        if (o != 0)
        {
            DecEntry* e = &o->m_18[n];
            DecItem* it = e->m_00;
            if (it != 0 && it->m_08 != 0)
                fn((void*)&it->m_08->unk04);
        }
    } while (n != 0);
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(thread) int g_memoryContext;

struct MemoryContextScope
{
    int previousContext;
    MemoryContextScope()
    {
        previousContext = g_memoryContext;
        g_memoryContext = 16;
    }
    ~MemoryContextScope()
    {
        g_memoryContext = previousContext;
    }
};

struct RefCountedEntry
{
    virtual void UnusedVirtual();
    virtual void Release();
    volatile long referenceCount;
};

struct Record
{
    int firstField;
    int secondField;
    RefCountedEntry* referencedObject;
};

struct CollectionSlot
{
    Record* record;
    int key;
    int status;
    int extra;
};

struct IndexedRecords
{
    virtual void FirstVirtual();
    virtual unsigned int GetSize();
    int capacity;
    CollectionSlot* entries;
};

struct RecordCollection
{
    int header0;
    int header4;
    int header8;
    int headerC;
    IndexedRecords items;
};

struct CollectionHolderLayout
{
    int state;
    int reserved;
    RecordCollection* collection;
};

// Iterates the collection's entries backwards and releases each record's referenced object when its reference count drops to zero.
// @fnv 0x00c8b310
void bhkTransformShape_View::ReleaseReferencedObjects()
{
    MemoryContextScope m_uiMemoryContext;
    CollectionHolderLayout* holder = reinterpret_cast<CollectionHolderLayout*>(this);

    if (this != 0)
    {
        RecordCollection* records = holder->collection;
        if (records != 0)
        {
            unsigned int count = records->items.GetSize();
            if (count != 0)
            {
                unsigned int offset = count << 4;
                do
                {
                    --count;
                    offset -= 16;
                    if (holder->collection != 0)
                    {
                        Record* record = *reinterpret_cast<Record**>(
                            reinterpret_cast<unsigned char*>(holder->collection->items.entries) + offset);
                        if (record != 0)
                        {
                            RefCountedEntry* reference = record->referencedObject;
                            if (reference != 0 && InterlockedDecrement(&reference->referenceCount) == 0)
                            {
                                reference->Release();
                            }
                        }
                    }
                } while (count != 0);
            }
        }
    }
}

extern __declspec(thread) int tls_iMemContext;

struct MemContextScope
{
    int iOld;
    MemContextScope(int iNew)
    {
        iOld = tls_iMemContext;
        tls_iMemContext = iNew;
    }
    ~MemContextScope()
    {
        tls_iMemContext = iOld;
    }
};

int __cdecl sprintf_s(char* buf, unsigned int size, const char* fmt, ...);
char* __cdecl CreateDebugString(const char* pcName);
char* __cdecl CreateDebugString(const char* pcPrefix, int iValue);

struct ViewerStrings
{
    void* vtbl;
    char** m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;

    void SetSize(unsigned int uiMaxSize);
    void SetAt(unsigned int uiIndex, char*& element);
    unsigned int Add(char* element)
    {
        unsigned int uiIndex = m_usSize;
        if (uiIndex >= m_usMaxSize)
            SetSize(uiIndex + m_usGrowBy);
        SetAt(uiIndex, element);
        return uiIndex;
    }
};


extern NiRTTI bhkListShape_ms_RTTI;

struct bhkShapeCollectionBase
{
    void GetViewerStrings_base(ViewerStrings* apStrings);
};

// The shared bhkListShape has the layout; its viewer override is not declared yet.
struct ListShapeViewer : bhkListShape
{
    void bhkListShape_GetViewerStrings(ViewerStrings* apStrings);
};

static inline hkpListShape* GetHkListShape(ListShapeViewer* p)
{
    return p ? reinterpret_cast<hkpListShape*>(p->phkObject) : 0;
}

// @fnv 0x00c8bcd0
// src: XBOX_RETAIL_PDB 0x00c8bcd0
// pdb: bhkListShape::GetViewerStrings | bhkListShape.obj | retail, upstream name already matches, high
// pdb params: apStrings
// pdb locals: tempMemContext, ishapes, I, ptmp
void ListShapeViewer::bhkListShape_GetViewerStrings(ViewerStrings* apStrings)
{
    MemContextScope kScope(0x10);
    reinterpret_cast<bhkShapeCollectionBase*>(this)->GetViewerStrings_base(apStrings);
    apStrings->Add(CreateDebugString(bhkListShape_ms_RTTI.m_pcName));
    hkpListShape* pHk = GetHkListShape(this);
    int iShapeCount = pHk ? static_cast<hkpShapeContainer*>(pHk)->GetNumChildShapes() : 0;
    apStrings->Add(CreateDebugString("Shapes", iShapeCount));
    for (int i = 0; i < iShapeCount; i++)
    {
        char acBuf[32];
        sprintf_s(acBuf, 32, "Shape%d", i);
    }
}

namespace fnv_ReleaseOwned {
struct TlsBlock_t
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    int unk250;
    int unk254;
    int unk258;
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    int unk27C;
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int m_2b4;
};

__declspec(thread) TlsBlock_t g_tlsBlock;

struct TlsGuard_t
{
    int m_saved;

    TlsGuard_t()
    {
        m_saved = g_tlsBlock.m_2b4;
        g_tlsBlock.m_2b4 = 0x10;
    }

    ~TlsGuard_t()
    {
        g_tlsBlock.m_2b4 = m_saved;
    }
};

struct Owned_t
{
    void Destroy();
};

struct PoolFree_t
{
    void Free(void* apMem);
};

extern PoolFree_t g_memoryManager_011f6238_2;

struct ReleaseOwned_Class
{
    int unk00;
    int unk04;
    int unk08;
    Owned_t* m_0c;

    void ReleaseOwned(bool flag);
};

// If flag is set, destroys and frees the owned object at m_0c, then clears the pointer.
// @fnv 0x00c8be30
// pdb: bhkListShape::KillCinfo | bhkListShape.obj | retail, object-file run extension, low
// pdb note: debug build links it to bhkListShape::AddbhkShapeRef
// pdb params: abCreated
// pdb locals: tempMemContext, pi
void ReleaseOwned_Class::ReleaseOwned(bool abRelease)
{
    TlsGuard_t guard;
    if (abRelease)
    {
        Owned_t* p = m_0c;
        if (p)
        {
            p->Destroy();
            g_memoryManager_011f6238_2.Free(p);
        }
        m_0c = 0;
    }
}
}  // namespace fnv_ReleaseOwned

class C8CCC0Base
{
  public:
    bool IsEqual(const C8CCC0Base& kOther) const;

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

class C8CCC0Derived : public C8CCC0Base
{
  public:
    bool bhkRigidBody_IsEqual(const C8CCC0Derived& apObject) const;

    int m_iValue;
};

// Calls the base IsEqual and, if it succeeds, also compares m_iValue with the other object's m_iValue.
// @fnv 0x00c8ccc0
// src: XBOX_RETAIL_PDB 0x00c8ccc0
// pdb: bhkRigidBody::IsEqual | bhkRigidBody.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: bres, pobj
bool C8CCC0Derived::bhkRigidBody_IsEqual(const C8CCC0Derived& apObject) const
{
    bool bEqual = IsEqual(apObject);
    if (bEqual)
        bEqual = m_iValue == apObject.m_iValue;
    return bEqual;
}

extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);

struct bhkRigidBodyCinfo_SwapMatrix
{
    unsigned long m00;
    unsigned long m04;
    unsigned long m08;
    unsigned long m0c;
    unsigned long m10;
    unsigned long m14;
    unsigned long m18;
    unsigned long m1c;
    unsigned long m20;
    unsigned long m24;
    unsigned long m28;
    unsigned long m2c;
};

inline void Endian_00c8ce70(void* p)
{
    unsigned long* q = (unsigned long*)p;
    *q = _byteswap_ulong(*q);
}
inline void Endian(void* p)
{
    unsigned short* q = (unsigned short*)p;
    *q = _byteswap_ushort(*q);
}

void __cdecl SwapEndianBlocks(bhkRigidBodyCinfo_SwapMatrix* m);

struct bhkRigidBodyCinfo_SwapBlock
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
    unsigned short unk2c;
    short unk2e;
    float unk30;
    float unk34;
    float unk38;
    float unk3c;
    float unk40;
    float unk44;
    float unk48;
    float unk4c;
    float unk50;
    float unk54;
    float unk58;
    float unk5c;
    float unk60;
    float unk64;
    float unk68;
    float unk6c;
    bhkRigidBodyCinfo_SwapMatrix unk70;
    float unka0;
    float unka4;
    float unka8;
    float unkac;
    float unkb0;
    float unkb4;
    float unkb8;
    float unkbc;
    float unkc0;
    float unkc4;
    float unkc8;
    float unkcc;
    float unkd0;

    void bhkRigidBodyCinfo_Endian();
};

// @fnv 0x00c8ce70
// src: XBOX_RETAIL_PDB 0x00c8ce70
// pdb: bhkRigidBodyCinfo::Endian | bhkRigidBody.obj | retail, call graph, high
void bhkRigidBodyCinfo_SwapBlock::bhkRigidBodyCinfo_Endian()
{
    Endian_00c8ce70(&unk30);
    Endian_00c8ce70(&unk34);
    Endian_00c8ce70(&unk38);
    Endian_00c8ce70(&unk3c);
    Endian_00c8ce70(&unk40);
    Endian_00c8ce70(&unk44);
    Endian_00c8ce70(&unk48);
    Endian_00c8ce70(&unk4c);
    Endian_00c8ce70(&unk50);
    Endian_00c8ce70(&unk54);
    Endian_00c8ce70(&unk58);
    Endian_00c8ce70(&unk5c);
    Endian_00c8ce70(&unk60);
    Endian_00c8ce70(&unk64);
    Endian_00c8ce70(&unk68);
    Endian_00c8ce70(&unk6c);
    SwapEndianBlocks(&unk70);
    Endian_00c8ce70(&unka0);
    Endian_00c8ce70(&unka4);
    Endian_00c8ce70(&unka8);
    Endian_00c8ce70(&unkac);
    Endian(&unk2e);
    Endian_00c8ce70(&unkb0);
    Endian_00c8ce70(&unkb4);
    Endian_00c8ce70(&unkb8);
    Endian_00c8ce70(&unkbc);
    Endian_00c8ce70(&unkc0);
    Endian_00c8ce70(&unkc4);
    Endian_00c8ce70(&unkc8);
    Endian_00c8ce70(&unkcc);
    Endian_00c8ce70(&unkd0);
}

class bhkRigidBody_item
{
  public:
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
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(int a);
};

struct bhkRigidBody_node
{
    bhkRigidBody_item* m_pInventoryEntryData;
    bhkRigidBody_node* m_pNext;
};

struct bhkRigidBody_View
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    bhkRigidBody_node m_14;

    bool Check(int arStream);
    bool CheckAndNotify(int arStream);
};

// Calls Check(a); if it succeeds, walks the m_14 linked list and calls v15(a) on each item, returning the Check result.
// @fnv 0x00c8d090
// src: XBOX_RETAIL_PDB 0x00c8d090
// pdb: bhkRigidBody::RegisterStreamables | bhkRigidBody.obj | retail, vtable slot, high
// pdb params: arStream
// pdb locals: bres, plist
bool bhkRigidBody_View::CheckAndNotify(int arStream)
{
    bool ok = Check(arStream);
    if (ok)
    {
        bhkRigidBody_node* node = &m_14;
        if (node != 0)
        {
            do
            {
                bhkRigidBody_item* item = node->m_pInventoryEntryData;
                if (item == 0)
                {
                    break;
                }
                item->v15(arStream);
                node = node->m_pNext;
            } while (node != 0);
        }
    }
    return ok;
}

struct GetNodeCount_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;

    int GetNodeCount();
};

// @fnv 0x00c8d0d0
int GetNodeCount_Class::GetNodeCount()
{
    int count = 0;
    int* node = reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x14);

    while (node && *node)
    {
        ++count;
        node = *reinterpret_cast<int**>(reinterpret_cast<char*>(node) + 4);
    }

    return count;
}


extern int g_pReferencedObjectLockState;

// @fnv 0x00c90820
// src: COMMUNITY 0x00c90820
int __cdecl hkReferencedObject_getLockCriticalSection(void)
{
    return g_pReferencedObjectLockState + 0x18;
}

struct C90830Stream
{
    int m_iHandle;
    unsigned short m_usFlags;

    C90830Stream() : m_iHandle(-15), m_usFlags(0x8000)
    {}
    void ResetThreadCheck() throw();
};

struct C90830CriticalSection
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;

    C90830CriticalSection(int iSpinCount) throw();
};

class hkReferencedObjectLock : public hkReferencedObject
{
  public:
    int m_iFadeIndex;
    int m_iArrayLength;
    C90830Stream m_kVertexStream;
    C90830CriticalSection m_kLock;

    hkReferencedObjectLock();
    virtual ~hkReferencedObjectLock();
};

// @fnv 0x00c90830
// src: XBOX_DEBUG_PDB 0x00c90830
// pdb: hkReferencedObjectLock::hkReferencedObjectLock | hkReferencedObject.obj | debug, call graph, medium
hkReferencedObjectLock::hkReferencedObjectLock() : m_kLock(4000)
{
    m_iFadeIndex = 1;
    m_kVertexStream.ResetThreadCheck();
    m_iArrayLength = 0;
}

extern const double _gModifierZero_01012060;

struct hkpWorldCinfo
{
    virtual void unk00();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    float m_24;

    hkpWorldCinfo(int flag);
};

// If flag is set and m_24 equals _gModifierZero_01012060, sets m_24 to 1.0f.
// @fnv 0x00c90e00
// src: GUESS 0x00c90e00 (confidence: medium)
hkpWorldCinfo::hkpWorldCinfo(int flag)
{
    if (flag)
    {
        if ((double)m_24 == _gModifierZero_01012060)
            m_24 = 1.0f;
    }
}

namespace fnv_hkDebugDisplaycreate {
struct AllocIface
{
    virtual void unk00();
    virtual void* Alloc(unsigned int size);
};

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

struct SpawnedObject18
{
    int unk00;
    unsigned short m_w04;
    unsigned short unk06;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    void* Tail();
};

// @fnv 0x00c99f80
// src: XBOX_RETAIL_PDB 0x00c99f80
// pdb: hkDebugDisplaycreate | hkDebugDisplay.obj | retail, object-file gap fill, high
void* __cdecl hkDebugDisplaycreate()
{
    hkMemoryRouter* holder = hkMemoryRouter_getInstance();
    SpawnedObject18* obj = (SpawnedObject18*)((AllocIface*)holder->m_heap)->Alloc(0x18);
    obj->m_w04 = 0x18;
    return obj->Tail();
}
}  // namespace fnv_hkDebugDisplaycreate

extern int bhkWorldM_ms_RTTI_012681e8;

// @fnv 0x00c99fe0
// src: COMMUNITY 0x00c99fe0
void* __cdecl bhkWorldM_GetRTTI()
{
    return &bhkWorldM_ms_RTTI_012681e8;
}

struct GetbhkBlendCollisionObject_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    GetbhkBlendCollisionObject_Class* __thiscall GetbhkBlendCollisionObject(int* arg);
};

struct bhkEntityListener_arg
{
    int unk00;
    int unk04;
    int unk08;
    GetbhkBlendCollisionObject_Class* unk0C;
};

struct bhkEntityListener
{
    int unk00;
    int unk04;
    GetbhkBlendCollisionObject_Class* __thiscall GetMatchingObject(bhkEntityListener_arg* apEntity);
};

extern int g_kPSRTTI_RigidBody_012681c0;

// @fnv 0x00c9a430
// src: XBOX_RETAIL_PDB 0x00c9a430
// pdb: bhkEntityListener::GetRB | bhkEntityListener.obj | retail, vtable slot, high
// pdb params: apEntity
// pdb locals: pe, pb
GetbhkBlendCollisionObject_Class* __thiscall bhkEntityListener::GetMatchingObject(bhkEntityListener_arg* apEntity)
{
    if (apEntity == 0)
        return 0;

    GetbhkBlendCollisionObject_Class* object = apEntity->unk0C;
    if (object == 0)
        return 0;

    GetbhkBlendCollisionObject_Class* result = object->GetbhkBlendCollisionObject(&g_kPSRTTI_RigidBody_012681c0);
    if (result != 0 && (this->unk04 & result->unk10) != 0)
        return result;

    return 0;
}

struct NotEqual_Class
{
    float m_00;
    float m_04;
    float m_08;

    bool NotEqual(const NotEqual_Class* other) const;
};

// Returns true when any of the three floats differs from the corresponding float in other.
// @fnv 0x00c9a660
bool NotEqual_Class::NotEqual(const NotEqual_Class* other) const
{
    int r = (m_00 == other->m_00 && m_04 == other->m_04 && m_08 == other->m_08) ? 1 : 0;
    return !(char)r;
}

struct NiTimeController_View
{

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    NiPoint3* m_pVerts;
    int unk40;
    int unk44;
    unsigned int m_uiItemCount;

    bool NiTimeController_IsEqual(NiTimeController_View* other);
    bool bhkBlendController_IsEqual(NiTimeController_View* apObject);
};
// @fnv 0x00c9a840
// src: XBOX_RETAIL_PDB 0x00c9a840
// pdb: bhkBlendController::IsEqual | bhkBlendController.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: bres, pobj, I
bool NiTimeController_View::bhkBlendController_IsEqual(NiTimeController_View* apObject)
{
    bool eq = NiTimeController_IsEqual(apObject);
    if (eq)
    {
        eq = (m_uiItemCount == apObject->m_uiItemCount);
        unsigned int i = 0;
        while (eq && i < m_uiItemCount)
        {
            unsigned int off = i * 12;
            NiPoint3* pb = (NiPoint3*)((char*)apObject->m_pVerts + off);
            NiPoint3* pa = (NiPoint3*)((char*)m_pVerts + off);
            eq = (pa->x == pb->x) && (pa->y == pb->y) && (pa->z == pb->z);
            i++;
        }
    }
    return eq;
}

extern double kDouble_3p40282e38;
extern double kDouble_m3p40282e38_010241b0;

struct FixStartAndEndTimes_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    float unk14;
    float unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    float* unk3c;
    int unk40;
    int unk44;
    int unk48;

    void bhkBlendController_FixStartAndEndTimes();
};

// @fnv 0x00c9ab10
// src: XBOX_DEBUG_PDB 0x00c9ab10
// pdb: bhkBlendController::FixStartAndEndTimes | bhkBlendController.obj | debug, upstream name already matches, high
// pdb locals: inumKeys, fend, fstart, ftime
void FixStartAndEndTimes_Class::bhkBlendController_FixStartAndEndTimes()
{
    float value = 0.0f;
    float result = 0.0f;

    int count = this->unk48;
    if (count != 0)
    {
        float* values = this->unk3c;
        float first = values[0];

        value = this->unk14;
        result = this->unk18;

        if (value > first || value == kDouble_3p40282e38)
        {
            value = first;
        }

        float last = values[count * 3 - 3];

        if (result > last || result == kDouble_m3p40282e38_010241b0)
        {
            result = last;
        }
    }

    this->unk14 = value;
    this->unk18 = result;
}

void* NiMalloc(unsigned int size);
void NiFree(void* p);

struct NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_Elem
{
    float a;
    float b;
    float c;
    NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_Elem()
    {}
    NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_Elem(int i)
    {
        float f = (float)(i / 100.0);
        a = -1.0f;
        b = f;
        c = f;
    }
    NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_Elem& operator=(const NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_Elem& o)
    {
        a = o.a;
        b = o.b;
        c = o.c;
        return *this;
    }
    bool operator!=(const NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_Elem& o) const
    {
        return a != o.a || b != o.b || c != o.c;
    }
};

struct NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_LargeArray
{
    void** m_ppVirtualMethodTable;
    NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_Elem* m_pBase;
    unsigned int m_uiMaxSize;
    unsigned int m_uiSize;
    unsigned int m_uiESize;
    unsigned int m_uiGrowBy;
    void Resize(unsigned int uiMaxSize);
};

// @fnv 0x00c9ac00
// src: XBOX_RETAIL_PDB 0x00c9ac00
// pdb: NiTLargeArray<BLENDKEY,NiTMallocInterface<BLENDKEY> >::SetSize | bhkBlendController.obj | retail, call graph (shared callers), medium
// pdb params: uiMaxSize
// pdb locals: pSaveBase, i
void NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_LargeArray::Resize(unsigned int uiNewMaxSize)
{
    if (uiNewMaxSize == m_uiMaxSize)
        return;

    unsigned int i;
    if (uiNewMaxSize < m_uiSize)
    {
        for (i = uiNewMaxSize; i < m_uiSize; i++)
        {
            if (m_pBase[i] != NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_Elem(0))
            {
                m_pBase[i] = NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_Elem(0);
                m_uiESize--;
            }
        }
        m_uiSize = uiNewMaxSize;
    }

    NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_Elem* pOldElements = m_pBase;
    m_uiMaxSize = uiNewMaxSize;
    if (uiNewMaxSize > 0)
    {
        m_pBase = (NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_Elem*)NiMalloc(sizeof(NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_Elem) * m_uiMaxSize);
        for (i = 0; i < m_uiSize; i++)
            m_pBase[i] = pOldElements[i];
        for (i = m_uiSize; i < m_uiMaxSize; i++)
            m_pBase[i] = NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_Elem(0);
    }
    else
    {
        m_pBase = 0;
    }
    NiFree(pOldElements);
}

void NiFree_00aa10f0(int value);



struct bhkBlendController_Base
{
    virtual void unk00();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;

    ~bhkBlendController_Base();
};

class bhkBlendController_Class_00c9ad60 : public bhkBlendController_Base
{
  public:
    NiTLargeArray<BLENDKEY, NiTMallocInterface<BLENDKEY> > m_38;

    virtual ~bhkBlendController_Class_00c9ad60();
};

template <class T, class TAlloc> NiTLargeArray<T, TAlloc>::~NiTLargeArray()
{
    NiFree_00aa10f0(reinterpret_cast<int>(m_pBase));
}

// The m_38 large-array destructor releases its element buffer through NiFree.
// @fnv 0x00c9ad60
// src: XBOX_DEBUG_PDB 0x00c9ad60
// pdb: bhkBlendController::~bhkBlendController | bhkBlendController.obj | debug, call graph, medium
bhkBlendController_Class_00c9ad60::~bhkBlendController_Class_00c9ad60()
{}

// bhkBlendController_GetRTTI : a one-line function - getter
extern int bhkBlendController_GetRTTI_00c9add0;
// @fnv 0x00c9add0
// src: COMMUNITY 0x00c9add0
void* bhkBlendController_GetRTTI()
{
    return &bhkBlendController_GetRTTI_00c9add0;
}

template <class T> inline void WriteBinaryArray(NiBinaryStream& kStream, const T* pkValue, unsigned int uiNumEls)
{
    unsigned int uiSize = sizeof(T);
    kStream.BinaryWrite(pkValue, uiNumEls * sizeof(T), &uiSize, 1);
}
inline void SwapFloat(float& f)
{
    unsigned int u = *(unsigned int*)&f;
    *(unsigned int*)&f = _byteswap_ulong(u);
}
inline void SwapPoint(NiPoint3& p)
{
    SwapFloat(p.y);
    SwapFloat(p.x);
    SwapFloat(p.z);
}
struct NiTimeController_Base
{
    void __thiscall NiTimeController_SaveBinary(NiStream& kStream);
};
struct SaveBinary_Class : NiTimeController_Base
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    NiPoint3* unk3c;
    int unk40;
    int unk44;
    unsigned int unk48;
    void WriteToStream(NiStream& arStream);
};
// @fnv 0x00c9af40
// src: XBOX_RETAIL_PDB 0x00c9af40
// pdb: bhkBlendController::SaveBinary | bhkBlendController.obj | retail, object-file gap fill, high
// pdb params: arStream
// pdb locals: ikeys, I, key
// this function copies its points member by member, as a copy constructor with an initialiser list does
struct bhkBlendController_PointCopy
{
    float x, y, z;
    bhkBlendController_PointCopy(const NiPoint3& p) : x(p.x), y(p.y), z(p.z) {}
};

void SaveBinary_Class::WriteToStream(NiStream& arStream)
{
    NiTimeController_Base::NiTimeController_SaveBinary(arStream);
    unsigned int uiPointCount = unk48;
    WriteBinaryArray(*WriteStreamBuffer(arStream), &uiPointCount, 1);
    for (unsigned int i = 0; i < uiPointCount; i++)
    {
        bhkBlendController_PointCopy kPointCopy(unk3c[i]);
        NiPoint3& kPoint = *reinterpret_cast<NiPoint3*>(&kPointCopy);
        if (*((unsigned char*)&arStream + 0x1e4) != 1)
            SwapPoint(kPoint);
        WriteBinaryArray(*WriteStreamBuffer(arStream), &kPoint, 1);
    }
}

namespace fnv_AddKey {
struct TlsBlock_t
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    int unk250;
    int unk254;
    int unk258;
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    int unk27C;
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int m_2b4;
};

__declspec(thread) TlsBlock_t g_tlsBlock;

struct TlsGuard_t
{
    int m_saved;
    TlsGuard_t()
    {
        m_saved = g_tlsBlock.m_2b4;
        g_tlsBlock.m_2b4 = 0x10;
    }
    ~TlsGuard_t()
    {
        g_tlsBlock.m_2b4 = m_saved;
    }
};

struct ItemArraySub_cls
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int m_08;
    unsigned int m_0C;
    unsigned int unk10;
    unsigned int m_14;
    void Resize(unsigned int a);
    void SetElement(unsigned int a, unsigned int b);
};

struct AddKey_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int m_34;
    ItemArraySub_cls m_38;
    void bhkBlendController_FixStartAndEndTimes();
    void bhkBlendController_AddKey(unsigned int arKey);
};

// @fnv 0x00c9b1a0
// src: XBOX_RETAIL_PDB 0x00c9b1a0
// pdb: bhkBlendController::AddKey | bhkBlendController.obj | retail, upstream name already matches, high
// pdb params: arKey
// pdb locals: tempMemContext
void AddKey_Class::bhkBlendController_AddKey(unsigned int arKey)
{
    TlsGuard_t guard;
    ItemArraySub_cls* p = &m_38;
    unsigned int count = p->m_0C;
    if (count >= p->m_08)
    {
        p->Resize(p->m_14 + count);
    }
    p->SetElement(count, arKey);
    m_34 = 0;
    bhkBlendController_FixStartAndEndTimes();
}
}  // namespace fnv_AddKey

extern __declspec(thread) int g_iC9B970MemContext;

class C9B970MemContext
{
  public:
    C9B970MemContext(int aiMemoryContext)
    {
        m_iPrevious = g_iC9B970MemContext;
        g_iC9B970MemContext = aiMemoryContext;
    }
    ~C9B970MemContext()
    {
        g_iC9B970MemContext = m_iPrevious;
    }

    int m_iPrevious;
};

struct C9B970Entry
{
    int unk00;
    int unk04;
    int unk08;
};

class C9B970Array
{
  public:
    void SetSize(unsigned int uiSize);

    int unk00;
    C9B970Entry* m_pkEntryArray;
    int unk08;
    int unk0C;
    unsigned int m_uiSize;
};

class C9B970Base
{
  public:
    void CopyMemberData(C9B970Base* pkDest, void* pvCloning);

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
};

class C9B970Object : public C9B970Base
{
  public:
    void AddEntry(C9B970Entry* arKey);
    void bhkBlendController_CopyMembers(C9B970Object* pDest, void* arCloneData);

    int m_iValue;
    C9B970Array m_kEntries;
};

// @fnv 0x00c9b970
// src: XBOX_RETAIL_PDB 0x00c9b970
// pdb: bhkBlendController::CopyMembers | bhkBlendController.obj | retail, object-file gap fill, high
// pdb params: pDest, arCloneData
// pdb locals: tempMemContext, I
void C9B970Object::bhkBlendController_CopyMembers(C9B970Object* pDest, void* arCloneData)
{
    C9B970MemContext kContext(0x10);
    CopyMemberData(pDest, arCloneData);
    pDest->m_iValue = m_iValue;
    pDest->m_kEntries.SetSize(m_kEntries.m_uiSize);
    for (unsigned int i = 0; i < m_kEntries.m_uiSize; i++)
        pDest->AddEntry(&m_kEntries.m_pkEntryArray[i]);
}

namespace fnv_LoadBinary {
extern __declspec(thread) int memoryCategory;
struct ReadScope
{
    int previous;
    ReadScope() : previous(memoryCategory)
    {
        memoryCategory = 16;
    }
    ~ReadScope()
    {
        memoryCategory = previous;
    }
};

struct SerializedPoint
{
    float first, second, third;
    SerializedPoint(float value = -1.0f, float percentage = 0.0f)
        : first(value), second(percentage / 100.0), third(percentage / 100.0)
    {}
};
struct PointCollection
{
    void Resize(unsigned int);
};
struct PointLoader
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    PointCollection points;
    void NiTimeController_LoadBinary(NiStream*);
    void bhkBlendController_AddKey(const SerializedPoint&);
    void bhkBlendController_LoadBinary(NiStream*);
};
// @fnv 0x00c9ba40
// src: XBOX_RETAIL_PDB 0x00c9ba40
// pdb: bhkBlendController::LoadBinary | bhkBlendController.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: tempMemContext, ikeys, I, key
void PointLoader::bhkBlendController_LoadBinary(NiStream* arStream)
{
    ReadScope scope;
    NiTimeController_LoadBinary(arStream);
    unsigned int count;
    ReadStream(*arStream)->ReadUInt(count);
    points.Resize(count);
    for (unsigned int i = 0; i < count; ++i)
    {
        SerializedPoint point;
        ReadStream(*arStream)->BinaryRead(&point, 12, (unsigned int*)0, 0);
        if (*((unsigned char*)arStream + 0x1e5) != 1)
        {
            *reinterpret_cast<unsigned long*>(&point.second) =
                _byteswap_ulong(*reinterpret_cast<unsigned long*>(&point.second));
            *reinterpret_cast<unsigned long*>(&point.first) =
                _byteswap_ulong(*reinterpret_cast<unsigned long*>(&point.first));
            *reinterpret_cast<unsigned long*>(&point.third) =
                _byteswap_ulong(*reinterpret_cast<unsigned long*>(&point.third));
        }
        bhkBlendController_AddKey(point);
    }
}
}  // namespace fnv_LoadBinary

namespace fnv_CreateObject_00c9bef0 {
struct TlsBlock_t
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    int unk250;
    int unk254;
    int unk258;
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    int unk27C;
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int m_2b4;
};

__declspec(thread) TlsBlock_t g_tlsBlock;

struct TlsGuard_t
{
    int m_saved;

    TlsGuard_t()
    {
        m_saved = g_tlsBlock.m_2b4;
        g_tlsBlock.m_2b4 = 0x10;
    }

    ~TlsGuard_t()
    {
        g_tlsBlock.m_2b4 = m_saved;
    }
};

struct CreateObject_Class
{
    void __thiscall bhkBlendController_CopyMembers(bhkBlendController_Class* pDest, int arCloneData);
    bhkBlendController_Class* CreateObject(int arg);
};

// @fnv 0x00c9bef0
// pdb: bhkBlendController::CreateClone | bhkBlendController.obj | retail, object-file run extension, low
// pdb params: arCloneData
// pdb locals: tempMemContext, pobj
bhkBlendController_Class* CreateObject_Class::CreateObject(int arg)
{
    TlsGuard_t guard;
    bhkBlendController_Class* obj = new bhkBlendController_Class();
    this->bhkBlendController_CopyMembers(obj, arg);
    return obj;
}
}  // namespace fnv_CreateObject_00c9bef0

struct ConstructTwoArrayObject_Base
{
    virtual void b0();
    ConstructTwoArrayObject_Base(int a, int b);
};

struct hkpPhantom : ConstructTwoArrayObject_Base
{
    virtual void v0();

    hkpPhantom(int a1);
};

// @fnv 0x00c9ea90
// src: GUESS 0x00c9ea90 (confidence: low)
hkpPhantom::hkpPhantom(int aiValue) : ConstructTwoArrayObject_Base(aiValue, 2)
{
    char* self = (char*)this;
    *(volatile int*)(self + 0x8c) = 0;
    *(volatile int*)(self + 0x90) = 0;
    *(volatile unsigned int*)(self + 0x94) = 0x80000000u;
    *(volatile int*)(self + 0x98) = 0;
    *(volatile int*)(self + 0x9c) = 0;
    *(volatile unsigned int*)(self + 0xa0) = 0x80000000u;
    char* pa = self + 0x10;
    *(unsigned char*)(pa + 0x10) = (unsigned char)((unsigned int)self - (unsigned int)pa);
}

namespace fnv_FreeToHavokHeap {
// FreeToHavokHeap : cdecl one-arg entry point that forwards a record pointer and
// a 16-bit count field to the game allocator's virtual slot 2.

struct FreeToHavokHeap_alloc
{
    virtual void v0();
    virtual void v1();
    virtual void v2(void* p, unsigned short count);
};

hkMemoryRouter* hkMemoryRouter_getInstance();

struct FreeToHavokHeap_rec
{
    int unk00;
    unsigned short m_w04;
};

// @fnv 0x00c9eae0
// src: GUESS 0x00c9eae0 (confidence: medium)
void __cdecl FreeToHavokHeap(FreeToHavokHeap_rec* rec)
{
    hkMemoryRouter* holder = hkMemoryRouter_getInstance();
    FreeToHavokHeap_alloc* allocator = (FreeToHavokHeap_alloc*)holder->m_heap;
    unsigned short count = rec->m_w04;
    allocator->v2(rec, count);
}
}  // namespace fnv_FreeToHavokHeap

namespace fnv_ScalarDeletingDestructor_00c9eb00 {
struct hkBaseObject_FnvCpu_FUN_CpuAllocator
{
    virtual void slot00();
    virtual void slot04();
    virtual void Invoke(void* block, unsigned int size);
};

struct hkpPhantom_FnvCpu_FUN_CpuObject
{
    unsigned int unk00;
    unsigned short size;
    void hkpPhantom_View();
    hkpPhantom_FnvCpu_FUN_CpuObject* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00c9eb00
// src: EXE 0x00c9eb00
// pdb: hkpPhantom::`scalar deleting destructor' | hkpShapePhantom.obj | retail, vtable slot, high
// pdb params: this
hkpPhantom_FnvCpu_FUN_CpuObject* hkpPhantom_FnvCpu_FUN_CpuObject::ScalarDeletingDestructor(unsigned int flags)
{
    hkpPhantom_View();
    if (flags & 1)
    {
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        ((hkBaseObject_FnvCpu_FUN_CpuAllocator*)holder->m_heap)->Invoke(this, size);
    }
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_00c9eb00

struct TreeResultData
{
    int unk00;
    int unk04;
    void* m_pIntegerData;
};

// Recursively walks the node tree, appending each node's result value to arr, growing arr via ResizeAudioStream when full.
// @fnv 0x00c80930
// src: XBOX_RETAIL_PDB 0x00c80930
// pdb: bhkUtilFunctions::GatherRigidBodies | bhkUtilFunctions.obj | retail, call graph, high
// pdb params: apObject, arBodyA
// pdb locals: pco, prb, pnode, ui
void __cdecl bhkUtilFunctions_GatherRigidBodies(TreeNode_cls* apObject, SpawnedPtrArray* arBodyA)
{
    TreeHost_cls* host;
    TreeResult_cls* result;
    TreeResultData* data;
    void* value;
    hkMemoryRouter* holder;
    TreeNode_cls* child;
    void** slot;
    unsigned int i;

    if (apObject)
    {
        host = apObject->m_1c;
        if (host)
        {
            result = host->FindResult(&ms_kRTTI_012043f8_2);
            if (result)
            {
                data = (TreeResultData*)result->unk10;
                if (data)
                {
                    value = data->m_pIntegerData;
                    holder = hkMemoryRouter_getInstance();
                    if (arBodyA->m_uiCount == (arBodyA->m_uiCapacity & 0x3fffffff))
                    {
                        ResizeAudioStream(holder->m_heap, arBodyA, 4);
                    }
                    slot = arBodyA->m_pData + arBodyA->m_uiCount;
                    *slot = value;
                    slot[0] = value;
                    arBodyA->m_uiCount++;
                }
            }
        }
        child = apObject->v03();
        if (child)
        {
            i = 0;
            while (i < child->m_a6)
            {
                bhkUtilFunctions_GatherRigidBodies(child->m_a0[i], arBodyA);
                i++;
            }
        }
    }
}

// Give the object an emissive material of the given color, notify listeners, then update it through the owner.

extern bool g_bC11F0Debug;
extern void(__cdecl* g_pfnC11F0EmissiveChanged)(NiAVObject* pkObject, NiColor* pkColor);

void __cdecl C11F0DebugColor(int m_uiSoundID, NiColor* pkColor);

class C11F0Material
{
  public:
    C11F0Material();
    virtual ~C11F0Material();

    static void* operator new(unsigned int uiSize);
    static void operator delete(void* memory, unsigned int size);

    void SetEmittance(const NiColor& kColor)
    {
        m_kEmissive = kColor;
        m_uiRevisionID++;
    }

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    NiColor m_kEmissive;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    unsigned int m_uiRevisionID;
    int unk48;
};

class C11F0Owner
{
  public:
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    virtual void Unk0C();
    virtual void Unk10();
    virtual void Unk14();
    virtual void Unk18();
    virtual void Unk1C();
    virtual void Unk20();
    virtual void Unk24();
    virtual void Unk28();
    virtual void Unk2C();
    virtual void Unk30();
    virtual void Unk34();
    virtual void Unk38();
    virtual void Unk3C();
    virtual void Unk40();
    virtual void Unk44();
    virtual void Unk48();
    virtual void Unk4C();
    virtual void Unk50();
    virtual void Unk54();
    virtual void Unk58();
    virtual void Unk5C();
    virtual void Unk60();
    virtual void Unk64();
    virtual void Unk68();
    virtual void Unk6C();
    virtual void Unk70();
    virtual void Unk74();
    virtual void Unk78();
    virtual void Unk7C();
    virtual void Unk80();
    virtual void Unk84();
    virtual void Unk88();
    virtual void Unk8C();
    virtual void Unk90();
    virtual void Unk94();
    virtual void Unk98();
    virtual void Unk9C();
    virtual void UnkA0();
    virtual void UnkA4();
    virtual void UnkA8();
    virtual void UnkAC();
    virtual void UnkB0();
    virtual void UnkB4();
    virtual void UnkB8();
    virtual void UnkBC();
    virtual void UnkC0();
    virtual void UnkC4();
    virtual void UnkC8();
    virtual void UnkCC();
    virtual void UnkD0();
    virtual void UnkD4();
    virtual void UnkD8();
    virtual void UpdateObject(NiAVObject* pkObject, bool bForce);
};

// @fnv 0x00c811f0
// src: XBOX_RETAIL_PDB 0x00c811f0
// pdb: bhkUtilFunctions::PrepareDebugGeom | bhkUtilFunctions.obj | retail, object-file gap fill, high
// pdb params: apDebugGeom, apParent, aeMat, arDefColor
// pdb locals: pcallback, clr, pmat
void bhkUtilFunctions_PrepareDebugGeom(NiAVObject* apDebugGeom, C11F0Owner* apParent, int aeMat, NiColor* arDefColor)
{
    NiColor kColor = *arDefColor;
    if (g_bC11F0Debug)
        C11F0DebugColor(aeMat, &kColor);

    C11F0Material* pkMaterial = new C11F0Material;
    pkMaterial->SetEmittance(kColor);
    apDebugGeom->AttachProperty((NiObject*)pkMaterial);

    if (g_pfnC11F0EmissiveChanged)
        g_pfnC11F0EmissiveChanged(apDebugGeom, &kColor);

    apParent->UpdateObject(apDebugGeom, true);
}

template <class T> inline void NiBinaryStreamLoad(NiBinaryStream* kIstr, T* pValue, unsigned int uiNumEls = 1)
{
    int uiSize = sizeof(T);
    kIstr->BinaryRead(pValue, uiNumEls * uiSize, &uiSize, 1);
}

template <class T> inline void ReadBinaryValue(NiStream* kStream, T& value)
{
    NiBinaryStreamLoad(*(NiBinaryStream**)((char*)kStream + 0x24c), &value);
}

struct C818F0_cls
{
    int m_00;
    int m_04;
    int m_08;
    int m_0C;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    void bhkCollisionObject_LoadBinary(NiStream* arStream);
    void bhkBlendCollisionObject_LoadBinary(NiStream* arStream);
};

// @fnv 0x00c818f0
// src: XBOX_RETAIL_PDB 0x00c818f0
// pdb: bhkBlendCollisionObject::LoadBinary | bhkBlendCollisionObject.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: ftemp
void C818F0_cls::bhkBlendCollisionObject_LoadBinary(NiStream* arStream)
{
    int buf;
    bhkCollisionObject_LoadBinary(arStream);
    ReadBinaryValue(arStream, m_18);
    ReadBinaryValue(arStream, m_1c);
    if (*(unsigned int*)((char*)arStream + 4) < 8)
    {
        ReadBinaryValue(arStream, buf);
        ReadBinaryValue(arStream, buf);
    }
}

struct UpdateCountdown_Callee
{
    virtual void m_v01();
    virtual void m_v02();
    virtual void m_v03();
    virtual void m_v04();
    virtual void m_v05();
    virtual void m_v06();
    virtual void m_v07();
    virtual void m_v08();
    virtual void m_v09();
    virtual void m_v10();
    virtual void m_v11();
    virtual void m_v12();
    virtual void m_v13();
    virtual void m_v14();
    virtual void m_v15();
    virtual void m_v16();
    virtual void m_v17();
    virtual void m_v18();
    virtual void m_v19();
    virtual void m_v20();
    virtual void m_v21();
    virtual void m_v22();
    virtual void m_v23();
    virtual void m_v24();
    virtual void m_v25();
    virtual void m_v26();
    virtual void m_v27();
    virtual void m_v28();
    virtual void m_v29();
    virtual void m_v30();
    virtual void m_v31();
    virtual void m_v32();
    virtual void m_v33();
    virtual void m_v34();
    virtual void m_v35();
    virtual void m_v36();
    virtual void m_v37();
    virtual void m_v38();
    virtual void m_v39();
    virtual void m_v40(int* argument);

    int unk04;
    unsigned char* m_data8;
};

struct UpdateCountdown_Owner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    UpdateCountdown_Callee* unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int* unk24;
    int unk28;

    void UpdateCountdown();
};

// Decrements unk28; when it reaches zero, checks the callee's data flags for 8 or 0x1d and calls m_v40 with unk24.
// @fnv 0x00c81b40
// pdb: bhkBlendCollisionObject::DecForceAdd | bhkBlendCollisionObject.obj | debug, object-file run extension, low
void UpdateCountdown_Owner::UpdateCountdown()
{
    unk28--;

    if (unk28 > 0)
        return;

    UpdateCountdown_Callee* callee = unk10;
    unk28 = 0;

    if (callee == 0)
        return;

    unsigned char* data = callee->m_data8;

    if (data != 0)
        data += 0x10;

    unsigned int flags = data ? *(unsigned int*)(data + 0x1c) : 0;

    flags &= 0x7f;

    if (flags != 8 && flags != 0x1d)
        return;

    int* argument = unk24;
    if (argument == 0)
        return;

    callee->m_v40(argument);
}

char* __cdecl CreateDebugString(const char* pcName, float fValue);
char* __cdecl CreateDebugString(const char* pcPrefix, bool bValue);
char* __cdecl CreateDebugString(const char* pcPrefix, const char* pcValue);
extern char* g_kBlendCollisionRTTI9C_str;

__forceinline bool GetFlagBit8(unsigned short f)
{
    return (f >> 8) & 1;
}
__forceinline bool GetFlagBit9(unsigned short f)
{
    return (f >> 9) & 1;
}
struct AddViewerStrings_Class
{
    int unk00;
    int unk04;
    int unk08;
    unsigned short m_usFlags;
    unsigned short unk0e;
    int unk10;
    int unk14;
    float m_f18;
    float m_f1c;
    int unk20;
    int m_i24;

    void bhkCollisionObject_AddViewerStrings(ViewerStrings* apStrings);
    void AddToViewerStrings(ViewerStrings* apStrings);
};

// @fnv 0x00c825b0
// src: XBOX_RETAIL_PDB 0x00c825b0
// pdb: bhkBlendCollisionObject::AddViewerStrings | bhkBlendCollisionObject.obj | retail, string-set bridge, high
// pdb params: apStrings
// pdb locals: tempMemContext, pstr
void AddViewerStrings_Class::AddToViewerStrings(ViewerStrings* apStrings)
{
    TlsGuard_t guard;
    bhkCollisionObject_AddViewerStrings(apStrings);
    char* pcString;
    pcString = CreateDebugString(g_kBlendCollisionRTTI9C_str);
    apStrings->Add(pcString);
    pcString = CreateDebugString("fHeirGain", m_f18);
    apStrings->Add(pcString);
    pcString = CreateDebugString("fVelGain", m_f1c);
    apStrings->Add(pcString);
    pcString = CreateDebugString("bBlendPos", GetFlagBit8(m_usFlags));
    apStrings->Add(pcString);
    pcString = CreateDebugString("bAlwaysBlend", GetFlagBit9(m_usFlags));
    apStrings->Add(pcString);
    char buf[64];
    sprintf_s(buf, 64, "0x%08X", m_i24);
    pcString = CreateDebugString("Stored World", buf);
    apStrings->Add(pcString);
}

struct hkpRayShapeCollectionFilter_vtbl
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual unsigned int isCollisionEnabled_call(unsigned int value);
};
struct hkpRayShapeCollectionFilter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    void* field20;
};
extern unsigned char __cdecl bhkCollisionFilter_IsCollisionEnabled(void* aInfoA, unsigned int aInfoB);
// Calls the caller's virtual method with value, passes the result and object->field20 to IsCollisionEnabled, and stores the returned byte in output.
// @fnv 0x00c84900
// src: XBOX_RETAIL_PDB 0x00c84900
unsigned char* __stdcall CallAndStoreResult(unsigned char* output, hkpRayShapeCollectionFilter* object, int unused,
                                            hkpRayShapeCollectionFilter_vtbl* caller, unsigned int value)
{
    unsigned int result = caller->isCollisionEnabled_call(value);
    void* field = object->field20;
    *output = bhkCollisionFilter_IsCollisionEnabled(field, result);
    return output;
}

char* __cdecl NiGetViewerString_00a7d5e0(const char* pcPrefix, const char* pcValue);
char* __cdecl NiGetViewerString_00a7d510(const char* prefix, unsigned int val);
char* __cdecl NiGetViewerString(const char* pcPrefix, bool bValue);

extern const char* kFilterLayers[];
extern const char* kFilterParts[];

struct HavokFilterInfo
{
    unsigned int m_uFilterInfo;

    unsigned short GetGroup() const
    {
        return (unsigned short)(m_uFilterInfo >> 16);
    }
    unsigned int GetLayer() const
    {
        return m_uFilterInfo & 0x7F;
    }
    bool GetLink() const
    {
        return (m_uFilterInfo >> 15) & 1;
    }
    unsigned int GetPart() const
    {
        return (m_uFilterInfo >> 8) & 0x1F;
    }
    bool GetNoCol() const
    {
        return (m_uFilterInfo >> 14) & 1;
    }
    bool GetScaled() const
    {
        return (m_uFilterInfo >> 13) & 1;
    }

    void CFilter_GetViewerStrings(ViewerStrings* apStrings);
};

static __forceinline void AddString(ViewerStrings* pkStrings, char* pcString)
{
    unsigned int uiIndex = pkStrings->m_usSize;
    if (uiIndex >= pkStrings->m_usMaxSize)
        pkStrings->SetSize(uiIndex + pkStrings->m_usGrowBy);
    pkStrings->SetAt(uiIndex, pcString);
}

// Formats the filter info and its group, layer, link, part, no-collision and scaled flags into prefixed strings appended to pkStrings.
// @fnv 0x00c849b0
// src: XBOX_RETAIL_PDB 0x00c849b0
// pdb: CFilter::GetViewerStrings | bhkCollisionFilter.obj | retail, string-set bridge, high
// pdb params: apStrings
// pdb locals: pstr, ptemp
void HavokFilterInfo::CFilter_GetViewerStrings(ViewerStrings* apStrings)
{
    char acBuffer[128];

    sprintf_s(acBuffer, sizeof(acBuffer), "0x%08X", m_uFilterInfo);
    AddString(apStrings, NiGetViewerString_00a7d5e0("COLFILTER", acBuffer));

    sprintf_s(acBuffer, sizeof(acBuffer), "0x%X", GetGroup());
    AddString(apStrings, NiGetViewerString_00a7d5e0("-GROUP", acBuffer));

    AddString(apStrings, NiGetViewerString_00a7d5e0("-LAYER", kFilterLayers[GetLayer()]));

    AddString(apStrings, NiGetViewerString("-LINK", GetLink()));

    if (GetLayer() == 8)
        goto LABEL_PART_STR;
    if (GetLayer() == 0x1D)
    {
    LABEL_PART_STR:
        const char* pszPart = kFilterParts[GetPart()];
        AddString(apStrings, NiGetViewerString_00a7d5e0("-PART", pszPart));
    }
    else if (GetLink())
    {
        AddString(apStrings, NiGetViewerString_00a7d510("-PART", GetPart()));
    }

    AddString(apStrings, NiGetViewerString("-NOCOL", GetNoCol()));

    AddString(apStrings, NiGetViewerString("-SCALED", GetScaled()));
}

struct bhkShape_arg
{
    int m_unk000;
    int m_unk004;
    int m_unk008;
    int m_unk00c;
    int m_unk010;
    int m_unk014;
    int m_unk018;
    int m_unk01c;
    int m_unk020;
    int m_unk024;
    int m_unk028;
    int m_unk02c;
    int m_unk030;
    int m_unk034;
    int m_unk038;
    int m_unk03c;
    int m_unk040;
    int m_unk044;
    int m_unk048;
    int m_unk04c;
    int m_unk050;
    int m_unk054;
    int m_unk058;
    int m_unk05c;
    int m_unk060;
    int m_unk064;
    int m_unk068;
    int m_unk06c;
    int m_unk070;
    int m_unk074;
    int m_unk078;
    int m_unk07c;
    int m_unk080;
    int m_unk084;
    int m_unk088;
    int m_unk08c;
    int m_unk090;
    int m_unk094;
    int m_unk098;
    int m_unk09c;
    int m_unk0a0;
    int m_unk0a4;
    int m_unk0a8;
    int m_unk0ac;
    int m_unk0b0;
    int m_unk0b4;
    int m_unk0b8;
    int m_unk0bc;
    int m_unk0c0;
    int m_unk0c4;
    int m_unk0c8;
    int m_unk0cc;
    int m_unk0d0;
    int m_unk0d4;
    int m_unk0d8;
    int m_unk0dc;
    int m_unk0e0;
    int m_unk0e4;
    int m_unk0e8;
    int m_unk0ec;
    int m_unk0f0;
    int m_unk0f4;
    int m_unk0f8;
    int m_unk0fc;
    int m_unk100;
    int m_unk104;
    int m_unk108;
    int m_unk10c;
    int m_unk110;
    int m_unk114;
    int m_unk118;
    int m_unk11c;
    int m_unk120;
    int m_unk124;
    int m_unk128;
    int m_unk12c;
    int m_unk130;
    int m_unk134;
    int m_unk138;
    int m_unk13c;
    int m_unk140;
    int m_unk144;
    int m_unk148;
    int m_unk14c;
    int m_unk150;
    int m_unk154;
    int m_unk158;
    int m_unk15c;
    int m_unk160;
    int m_unk164;
    int m_unk168;
    int m_unk16c;
    int m_unk170;
    int m_unk174;
    int m_unk178;
    int m_unk17c;
    int m_unk180;
    int m_unk184;
    int m_unk188;
    int m_unk18c;
    int m_unk190;
    int m_unk194;
    int m_unk198;
    int m_unk19c;
    int m_unk1a0;
    int m_unk1a4;
    int m_unk1a8;
    int m_unk1ac;
    int m_unk1b0;
    int m_unk1b4;
    int m_unk1b8;
    int m_unk1bc;
    int m_unk1c0;
    int m_unk1c4;
    int m_unk1c8;
    int m_unk1cc;
    int m_unk1d0;
    int m_unk1d4;
    int m_unk1d8;
    int m_unk1dc;
    int m_unk1e0;
    unsigned char m_unk1e4;
};

struct SaveBinary_Class_00c84d50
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41(void* object);
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual int* v45(void*& object);

    int m_unk04;
    int m_unk08;
    int m_unk0c;
    unsigned int m_flags;

    void SaveSerializeData(void* arStream);
    void bhkShape_SaveBinary(void* arStream);
};

// @fnv 0x00c84d50
// src: XBOX_RETAIL_PDB 0x00c84d50
// pdb: bhkShape::SaveBinary | bhkShape.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: bcreated, cinfo
void SaveBinary_Class_00c84d50::bhkShape_SaveBinary(void* arStream)
{
    void* object;
    int* result = v45(object);
    unsigned int value = m_flags & 0x1fu;
    *result = value;

    bhkShape_arg* data = static_cast<bhkShape_arg*>(arStream);
    if (data->m_unk1e4 != 1)
        *result = _byteswap_ulong(value);

    SaveSerializeData(arStream);

    if (data->m_unk1e4 != 1)
        *result = _byteswap_ulong(*result);

    v41(object);
}

struct bhkWorldObject_Out
{
    int m_00;
    int m_04;
    unsigned char m_08;
    unsigned char unk09;
    unsigned char unk0A;
    unsigned char unk0B;
    int unk0C;
    int m_10;
};

struct bhkWorldObject_Sub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    unsigned char m_18;
    int m_1C;
};

struct bhkWorldObject_State
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    bhkWorldObject_Sub m_10;
};

struct bhkWorldObject_Owner
{
    int unk00;
    int unk04;
    bhkWorldObject_State* m_08;

    void bhkWorldObject_CopyCinfo(bhkWorldObject_Out* arInfo);
};

// Copies fields from the state's sub-structure into the output, then sets m_10 to 0 and m_00 from the sub-structure's m_1C or 0.
// @fnv 0x00c85880
// src: XBOX_DEBUG_PDB 0x00c85880
// pdb: bhkWorldObject::CopyCinfo | bhkWorldObject.obj | debug, call graph (shared callers), high
// pdb params: arInfo
// pdb locals: tempMemContext, pc
void bhkWorldObject_Owner::bhkWorldObject_CopyCinfo(bhkWorldObject_Out* arInfo)
{
    TlsGuard_t guard;

    bhkWorldObject_State* q = this->m_08;
    if (q)
    {
        bhkWorldObject_Sub* s = &q->m_10;
        if (s != 0)
        {
            arInfo->m_04 = s->unk00;
            arInfo->m_08 = s->m_18;
        }
    }

    arInfo->m_10 = 0;

    bhkWorldObject_State* r = this->m_08;
    bhkWorldObject_Sub* sub = (r != 0) ? &r->m_10 : 0;
    arInfo->m_00 = (sub != 0) ? sub->m_1C : 0;
}





struct WorldHolder
{
    int unk00;
    int unk04;
    bhkWorld* m_pOwningWorld;
};

struct PhantomData
{
    WorldHolder* m_holder;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int m_pCollisionShape;
};

struct WorldObjectX
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    PhantomData m_data;
};

void __cdecl GetLayerColor(int shape, NiPoint3* out);

// Raw string-table handle scope: no bound game methods; SetName consumes it through the shared NiFixedString layout.
struct ScopedInternedName
{
    char* m_handle;
    ScopedInternedName(const char* text) : m_handle(NiGlobalStringTable::AddString(text)) {}
    __forceinline ~ScopedInternedName()
    {
        if (m_handle != _EmptyFS)
            InterlockedDecrement((long*)(m_handle - 8));
    }
};

// The shared bhkWorldObject supplies m_pHavokObject; its debug-node helper is not declared yet.
struct WorldObjectDebugView : bhkWorldObject
{
    NiNode* AddDebugNodeToWorld(NiNode* apNode);
};

// Ensures node has a name, computes a point via GetLayerColor and adds the node to the world's debug nodes, returning the node.
// @fnv 0x00c85d70
// src: XBOX_RETAIL_PDB 0x00c85d70
// pdb: bhkWorldObject::CreateDisplayGeometry | bhkWorldObject.obj | retail, string-set bridge, high
// pdb params: apNode
// pdb locals: ps, clr
NiNode* WorldObjectDebugView::AddDebugNodeToWorld(NiNode* apNode)
{
    PhantomData* data;
    WorldHolder* holder;
    bhkWorld* world;
    if (this && reinterpret_cast<WorldObjectX*>(phkObject) && (data = &reinterpret_cast<WorldObjectX*>(phkObject)->m_data) != 0 && (holder = data->m_holder) != 0 &&
        (world = holder->m_pOwningWorld) != 0)
    {
        if (!apNode)
            apNode = new NiNode(0);
        if (!apNode->m_kName.m_kHandle)
        {
            ScopedInternedName name("bhkWorldObject");
            apNode->SetName(reinterpret_cast<const NiFixedString&>(name));
        }
        NiPoint3 pt;
        pt.x = 0.0f;
        pt.y = 0.0f;
        pt.z = 0.0f;
        PhantomData* pData2 = reinterpret_cast<WorldObjectX*>(phkObject) ? &reinterpret_cast<WorldObjectX*>(phkObject)->m_data : 0;
        GetLayerColor(pData2 ? pData2->m_pCollisionShape : 0, &pt);
        // bhkWorld.h leaves slot 53 (AddDebugNode) untyped; preserve its two-argument virtual call here.
        typedef void (__thiscall* AddDebugNode)(bhkWorld*, NiNode*, NiPoint3*);
        reinterpret_cast<AddDebugNode>((*reinterpret_cast<void***>(world))[53])(world, apNode, &pt);
        return apNode;
    }
    return apNode;
}

extern __declspec(thread) int g_iC88760AllocTag;

struct BC88760AllocTagScope
{
    int m_iSaved;

    BC88760AllocTagScope(int aiAllocationTag)
    {
        m_iSaved = g_iC88760AllocTag;
        g_iC88760AllocTag = aiAllocationTag;
    }
    ~BC88760AllocTagScope()
    {
        g_iC88760AllocTag = m_iSaved;
    }
};

class BC88760CloningProcess;

class BC88760Base
{
  public:
    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem);

    BC88760Base();
    virtual ~BC88760Base();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
};

class BC88760Derived : public BC88760Base
{
  public:
    static void* operator new(unsigned int size);
    static void operator delete(void* memory, unsigned int size);

  private:
  public:
    BC88760Derived()
    {}
    virtual ~BC88760Derived();

    void CopyMemberData(BC88760Derived* apDest, BC88760CloningProcess& arCloneData);
    BC88760Derived* WeaponObject_CreateClone(BC88760CloningProcess& arCloneData);
};

// @fnv 0x00c88760
// src: XBOX_RETAIL_PDB 0x00c88760
// pdb: WeaponObject::CreateClone | WeaponObject.obj | retail, upstream name already matches, high
// pdb params: arCloneData
// pdb locals: tempMemContext, pobj
BC88760Derived* BC88760Derived::WeaponObject_CreateClone(BC88760CloningProcess& arCloneData)
{
    BC88760AllocTagScope kScope(0x10);
    BC88760Derived* pkClone = new BC88760Derived;
    CopyMemberData(pkClone, arCloneData);
    return pkClone;
}

inline NiUpdateData::NiUpdateData() : fTime(0.0f), pad1(0), pad2(0), pad3(0), pad4(0), pad5(0) {}

struct WeaponObject_Collision
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
};

void bhkWorld_SetMotion(NiNode* apObject, int aeType, bool abRecurse, bool abForce, bool abAllowActivate);
// Updates apObject, then for each child of the Chain01 node's parent with a collision object, calls Unk_2A and SetMotion.
// @fnv 0x00c88810
// src: XBOX_RETAIL_PDB 0x00c88810
// pdb: WeaponObject::UpdateChain | WeaponObject.obj | retail, string-set bridge, high
// pdb params: apWeaponObj, apWorld
// pdb locals: pfromNode, pchain, pchainParent, updateData, ui, plinkObj, pcol
void WeaponObject_UpdateChain(NiAVObject* apObject)
{
    NiNode* pkRoot = apObject->IsSceneNode();
    if (!pkRoot)
        return;
    NiAVObject* pkChain = static_cast<const NiNode*>(pkRoot)->GetObjectByName("Chain01");
    if (!pkChain)
        return;
    apObject->Update(NiUpdateData());
    NiNode* pkParent = pkChain->m_pkParent;
    if (!pkParent)
        return;
    for (unsigned int i = 0; i < pkParent->m_kChildren.m_usSize; i++)
    {
        NiAVObject* pkChild = pkParent->m_kChildren.m_pBase[i].m_pObject;
        if (pkChild)
        {
            WeaponObject_Collision* pkCollision = reinterpret_cast<WeaponObject_Collision*>(pkChild->m_spCollisionObject.m_pObject);
            if (pkCollision)
            {
                pkCollision->Unk_2A();
                bhkWorld_SetMotion((NiNode*)pkChild, 1, false, true, true);
            }
        }
    }
}

// LinkObject: resolve the two linked bodies and store their Havok entities in the constraint data.

class C8A910Body
{
  public:
    int unk00;
    int unk04;
    void* m_pkEntity;
};

struct C8A910ConstraintData
{
    int unk00;
    void* m_pkEntityA;
    void* m_pkEntityB;
};

class C8A910Constraint
{
  public:
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    virtual void Unk0C();
    virtual void Unk10();
    virtual void Unk14();
    virtual void Unk18();
    virtual void Unk1C();
    virtual void Unk20();
    virtual void Unk24();
    virtual void Unk28();
    virtual void Unk2C();
    virtual void Unk30();
    virtual void Unk34();
    virtual void Unk38();
    virtual void Unk3C();
    virtual void Unk40();
    virtual void Unk44();
    virtual void Unk48();
    virtual void Unk4C();
    virtual void Unk50();
    virtual void Unk54();
    virtual void Unk58();
    virtual void Unk5C();
    virtual void Unk60();
    virtual void Unk64();
    virtual void Unk68();
    virtual void Unk6C();
    virtual void Unk70();
    virtual void Unk74();
    virtual void Unk78();
    virtual void Unk7C();
    virtual void Unk80();
    virtual void Unk84();
    virtual void Unk88();
    virtual void Unk8C();
    virtual void Unk90();
    virtual void Unk94();
    virtual void Unk98();
    virtual void Unk9C();
    virtual void UnkA0();
    virtual void UnkA4();
    virtual void UnkA8();
    virtual void UnkAC();
    virtual void UnkB0();
    virtual C8A910ConstraintData* GetConstraintData(unsigned int& ruiType);

    void LinkObjectBase(NiStream& arStream);
    void bhkBinaryAction_LinkObject(NiStream& arStream);
};

// @fnv 0x00c8a910
// src: XBOX_RETAIL_PDB 0x00c8a910
// pdb: bhkBinaryAction::LinkObject | bhkBinaryAction.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: pba, pbb, cinfo
void C8A910Constraint::bhkBinaryAction_LinkObject(NiStream& arStream)
{
    C8A910Body* pkBodyA = (C8A910Body*)arStream.GetLoadedObject();
    C8A910Body* pkBodyB = (C8A910Body*)arStream.GetLoadedObject();
    unsigned int uiType;
    C8A910ConstraintData* pkData = GetConstraintData(uiType);
    if (pkBodyA)
    {
        pkData->m_pkEntityA = pkBodyA->m_pkEntity;
        pkData->m_pkEntityB = pkBodyB ? pkBodyB->m_pkEntity : 0;
    }
    LinkObjectBase(arStream);
}

class Dispatcher
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void Dispatch(void* p);
};

class Node1
{
  public:
    int unk00;
    int unk04;
    int unk08;
    void* m_0c;
};

class Mid
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    Node1* m_18;
    Node1* m_1c;
};

class RefChainOwner
{
  public:
    int unk00;
    int unk04;
    Mid* m_08;
    void SaveSerializeData(Dispatcher* arStream);
    void DispatchChainNodes(Dispatcher* arStream);
};

// Dispatches the m_0c payloads of the m_18 and m_1c nodes reached through m_08, then calls SaveSerializeData.
// @fnv 0x00c8aac0
// src: XBOX_RETAIL_PDB 0x00c8aac0
// pdb: bhkBinaryAction::SaveBinary | bhkBinaryAction.obj | retail, call graph (shared callers), high
// pdb params: arStream
// pdb locals: pbody
void RefChainOwner::DispatchChainNodes(Dispatcher* arStream)
{
    Node1* n = (this && m_08) ? m_08->m_18 : 0;
    void* q;
    switch (n != 0)
    {
    case 0:
        q = 0;
        break;
    default:
        q = n->m_0c;
        break;
    }
    arStream->Dispatch(q);

    Node1* k = (this && m_08) ? m_08->m_1c : 0;
    void* r;
    switch (k != 0)
    {
    case 0:
        r = 0;
        break;
    default:
        r = k->m_0c;
        break;
    }
    arStream->Dispatch(r);

    SaveSerializeData(arStream);
}

extern void* __cdecl Object_DispatchCommandFour(unsigned int size);
extern int bhkShape_vtable;
extern int bhkShapeCollection_vtable;
extern int bhkListShape_vtable;
extern int ms_iCount_012680f8;
extern int ms_iCount_012686d0;
extern int g_iListShapeCount;

struct bhkListShape_Base
{
    int* vtable;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    void Initialize();
    bhkListShape_Base()
    {
        Initialize();
    }
};
struct bhkListShape_View : bhkListShape_Base
{
    static void* operator new(unsigned int bytes)
    {
        return Object_DispatchCommandFour(bytes);
    }
    bhkListShape_View()
    {
        vtable = &bhkShape_vtable;
        unk0c = 0;
        unk10 = 0;
        ++ms_iCount_012680f8;
        vtable = &bhkShapeCollection_vtable;
        ++ms_iCount_012686d0;
        vtable = &bhkListShape_vtable;
        ++g_iListShapeCount;
    }
};
// Allocates and constructs a new bhkListShape_View, returning the pointer.
// @fnv 0x00c8ae60
// src: XBOX_RETAIL_PDB 0x00c8ae60
// pdb: bhkListShape::CreateObject | bhkListShape.obj | retail, upstream name already matches, high
bhkListShape_View* __cdecl bhkListShape_CreateObject()
{
    return new bhkListShape_View;
}

// Forward a call to every child wrapper of this group's Havok object.

class C8B4D0Wrapper
{
  public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Apply(int iArg1, int iArg2);
};

struct C8B4D0Child
{
    int unk00;
    int unk04;
    C8B4D0Wrapper* m_pkWrapper;
};

struct C8B4D0Slot
{
    C8B4D0Child* m_pkChild;
    int unk04;
    int unk08;
    int unk0C;
};

class C8B4D0Counter
{
  public:
    virtual void Unk_00();
    virtual int GetCount();
};

struct C8B4D0HavokGroup
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    C8B4D0Counter m_kCounter;
    int unk14;
    C8B4D0Slot* m_pkSlots;
};

class C8B4D0Group
{
  public:
    int unk00;
    int unk04;
    C8B4D0HavokGroup* m_pkHavok;

    C8B4D0HavokGroup* GetHavok()
    {
        return this ? m_pkHavok : 0;
    }
    int GetChildCount()
    {
        C8B4D0HavokGroup* pkHavok = GetHavok();
        return pkHavok ? pkHavok->m_kCounter.GetCount() : 0;
    }
    C8B4D0Child* GetChild(int i)
    {
        C8B4D0HavokGroup* pkHavok = GetHavok();
        return pkHavok ? pkHavok->m_pkSlots[i].m_pkChild : 0;
    }

    void ApplyToChildren(int iArg1, int iArg2);
};

// Iterates all children of the group's havok data and calls Apply(iArg1, iArg2) on each child's wrapper if present.
// @fnv 0x00c8b4d0
// pdb: bhkListShape::BuildDisplayGeometry | bhkListShape.obj | retail, object-file run extension, low
// pdb params: apNode, arDefColor
// pdb locals: ishapes, i, ps
void C8B4D0Group::ApplyToChildren(int iArg1, int iArg2)
{
    int iChildCount = GetChildCount();
    for (int i = 0; i < iChildCount; i++)
    {
        C8B4D0Child* pkChild = GetChild(i);
        C8B4D0Wrapper* pkWrapper = pkChild ? pkChild->m_pkWrapper : 0;
        if (pkWrapper)
            pkWrapper->Apply(iArg1, iArg2);
    }
}

hkMemoryRouter* hkMemoryRouter_getInstance();

struct C8B8A0Alloc;

void hkArrayUtil__reserve(C8B8A0Alloc* mem, hkArrayBase<int>* array, int numElem, int sizeElem);
static __forceinline void C8B8A0Array_GrowArrayCapacity(hkArrayBase<int>& self, C8B8A0Alloc& alloc, int n);

static __forceinline void C8B8A0Array__setSize(hkArrayBase<int>& self, C8B8A0Alloc& alloc, int n);

static __forceinline void C8B8A0Array_SetSizeAndGrow(hkArrayBase<int>& self, int n);

static __forceinline void C8B8A0Array_clear(hkArrayBase<int>& self);

static __forceinline void C8B8A0Array_GrowArrayCapacity(hkArrayBase<int>& self, C8B8A0Alloc& alloc, int n)
{
        const int capacity = self.getCapacity();
        if (capacity < n)
        {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil__reserve(&alloc, (&self), newSize, sizeof(int));
        }
    }

static __forceinline void C8B8A0Array__setSize(hkArrayBase<int>& self, C8B8A0Alloc& alloc, int n)
{
        C8B8A0Array_GrowArrayCapacity(self, alloc, n);
        self.m_iElementCount = n;
    }

static __forceinline void C8B8A0Array_SetSizeAndGrow(hkArrayBase<int>& self, int n)
{
        hkMemoryRouter* router = hkMemoryRouter_getInstance();
        C8B8A0Alloc* allocator = (C8B8A0Alloc*)router->m_heap;
        C8B8A0Array__setSize(self, *allocator, n);
    }

static __forceinline void C8B8A0Array_clear(hkArrayBase<int>& self)
{
        self.m_iElementCount = 0;
    }

struct C8B8A0Out
{
    int unk00;
    hkArrayBase<int> m_keys;
    hkArrayBase<int> m_iSlotIds;
};

struct C8B8A0Iface
{
    virtual void v00();
    virtual int GetCount();
    virtual void* GetFirst();
    virtual void* GetNext(void* it);
    virtual int GetValue(void* it);
};

struct C8B8A0Entry
{
    int m_key;
    int unk04;
    int unk08;
    int unk0C;
};

struct C8B8A0Map
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    C8B8A0Iface m_iface;
    int unk14;
    C8B8A0Entry* m_entries;
};

struct MyObj
{
    int unk00;
    int unk04;
    C8B8A0Map* m_map;
    void bhkShape_CopyCinfo(void* arInfo);
    void FillKeyValueArrays(C8B8A0Out* arInfo);
};

// Resizes the output key and value arrays to the map's entry count, then fills them with each entry's key and interface value.
// @fnv 0x00c8b8a0
// src: XBOX_RETAIL_PDB 0x00c8b8a0
// pdb: bhkListShape::CopyCinfo | bhkListShape.obj | retail, object-file gap fill, high
// pdb params: arInfo
// pdb locals: I, ishapes, key
void MyObj::FillKeyValueArrays(C8B8A0Out* arInfo)
{
    bhkShape_CopyCinfo(arInfo);
    C8B8A0Map* m;
    unsigned int n = (this && (m = m_map) != 0) ? m->m_iface.GetCount() : 0;
    C8B8A0Array_clear(arInfo->m_keys);
    hkArrayBase<int>* keys = &arInfo->m_keys;
    C8B8A0Array_SetSizeAndGrow((*(keys)), n);
    hkArrayBase<int>* values = &arInfo->m_iSlotIds;
    C8B8A0Array_SetSizeAndGrow((*(values)), n);
    void* it = (this && (m = m_map) != 0) ? m->m_iface.GetFirst() : 0;
    for (unsigned int i = 0; i < n; i++)
    {
        keys->m_data[i] = (this && (m = m_map) != 0) ? m->m_entries[i].m_key : 0;
        values->m_data[i] = (this && (m = m_map) != 0) ? m->m_iface.GetValue(it) : 0;
        it = (this && (m = m_map) != 0) ? m->m_iface.GetNext(it) : 0;
    }
}

extern __declspec(thread) int g_C8B9E0AllocTag;

struct C8B9E0AllocTagScope
{
    int m_iSaved;

    C8B9E0AllocTagScope(int aiAllocationTag)
    {
        m_iSaved = g_C8B9E0AllocTag;
        g_C8B9E0AllocTag = aiAllocationTag;
    }
    ~C8B9E0AllocTagScope()
    {
        g_C8B9E0AllocTag = m_iSaved;
    }
};

extern MemoryManager g_kC8B9E0Heap;



class C8B9E0Listener
{
  public:
    static void* operator new(unsigned int uiSize)
    {
        return g_kC8B9E0Heap.Allocate(uiSize);
    }
    static void operator delete(void* pvMem);

    C8B9E0Listener() : m_pkOwnerManager(0)
    {}

    void* m_pkOwnerManager;
    hkArrayBase<void*> m_kAdded;
    hkArrayBase<void*> m_kRemoved;
};

class C8B9E0Owner
{
  public:
    int unk00;
    int unk04;
    void* m_pkWorld;
    C8B9E0Listener* m_pkListener;

    void AttachListener(C8B9E0Listener* arInfo);
    C8B9E0Listener* GetOrCreateListener(bool* arCreated);
};

// Sets *pbCreated when m_pkListener is null, allocates a listener and attaches it if m_pkWorld is set, then returns m_pkListener.
// @fnv 0x00c8b9e0
// src: XBOX_RETAIL_PDB 0x00c8b9e0
// pdb: bhkListShape::CreateCinfo | bhkListShape.obj | retail, object-file gap fill, high
// pdb params: arCreated
// pdb locals: tempMemContext
C8B9E0Listener* C8B9E0Owner::GetOrCreateListener(bool* arCreated)
{
    C8B9E0AllocTagScope kScope(0x10);
    *arCreated = (m_pkListener == 0);
    if (*arCreated)
    {
        m_pkListener = new C8B9E0Listener;
        if (m_pkWorld)
            AttachListener(m_pkListener);
    }
    return m_pkListener;
}

struct ListAllocator
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Free(void* data, int bytes);
};
struct ShapeArray
{
    UpdateListEntries_Item** data;
    int size;
    int capacity;
    ShapeArray() : data(0), size(0), capacity(0x80000000)
    {}
    ~ShapeArray()
    {
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        ListAllocator* alloc = (ListAllocator*)holder->m_heap;
        size = 0;
        if (!(capacity & 0x80000000))
        {
            alloc->Free(data, (capacity & 0x3fffffff) * 4);
        }
        data = 0;
        capacity = 0x80000000;
    }
    void swap(ShapeArray& other)
    {
        UpdateListEntries_Item** oldData = data;
        data = other.data;
        other.data = oldData;
        int oldSize = size;
        size = other.size;
        other.size = oldSize;
        int oldCapacity = capacity;
        capacity = other.capacity;
        other.capacity = oldCapacity;
    }
};
struct ListShapeData
{
    unsigned int header;
    ShapeArray shapes;
    ShapeArray keys;
};
struct ListShapeSave
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void* GetSharedData();
    virtual void v43();
    virtual void v44();
    virtual ListShapeData* GetDataPosition(bool* owned);
    void bhkShape_SaveBinary(NiStream* arStream);
    void SaveListShape(NiStream* arStream);
};
void __cdecl SaveUIntArray(NiStream* arStream, ShapeArray* arArray);
// @fnv 0x00c8baa0
// src: XBOX_RETAIL_PDB 0x00c8baa0
// pdb: bhkListShape::SaveBinary | bhkListShape.obj | retail, object-file gap fill, high
// pdb params: arStream
// pdb locals: filters, ishapes, cinfo, shapes, iSize, I, ps
void ListShapeSave::SaveListShape(NiStream* arStream)
{
    bool owned;
    ListShapeData* data = GetDataPosition(&owned);
    ShapeArray shapes;
    ShapeArray keys;
    data->shapes.swap(shapes);
    data->keys.swap(keys);
    if (*((unsigned char*)arStream + 0x1e4) != 1)
    {
        void* shared = GetSharedData();
        bhkStream_SwapHKArray(reinterpret_cast<char*>(data), shared, reinterpret_cast<char*>(&data->keys));
        bhkStream_SwapHKArray(reinterpret_cast<char*>(data), shared, reinterpret_cast<char*>(&data->shapes));
    }
    unsigned int count = shapes.size;
    C8A4B0SaveBinary(*arStream, count);
    for (unsigned int i = 0; i < count; ++i)
    {
        UpdateListEntries_Item* item = shapes.data[i];
        arStream->SaveLinkID(reinterpret_cast<const NiObject*>(item ? reinterpret_cast<C8A4B0Object*>(item->m_08) : 0));
    }
    bhkShape_SaveBinary(arStream);
    SaveUIntArray(arStream, &keys);
    if (*((unsigned char*)arStream + 0x1e4) != 1)
    {
        void* shared = GetSharedData();
        bhkStream_SwapHKArray(reinterpret_cast<char*>(data), shared, reinterpret_cast<char*>(&data->keys));
        bhkStream_SwapHKArray(reinterpret_cast<char*>(data), shared, reinterpret_cast<char*>(&data->shapes));
    }
}

// @fnv 0x00c8cdb0
// src: XBOX_RETAIL_PDB 0x00c8cdb0
// pdb: bhkStream::Endian | bhkLimitedHingeConstraint.obj | retail, call graph, medium
// pdb note: debug build links it to hkpRigidBody::getMaxAngularVelocity
// pdb params: arVector
unsigned int* __cdecl SwapEndianBlocks(unsigned int* auiData)
{
    volatile unsigned int* p = auiData + 2;
    int n = 3;
    do
    {
        p[-2] = _byteswap_ulong(p[-2]);
        p[-1] = _byteswap_ulong(p[-1]);
        p[0] = _byteswap_ulong(p[0]);
        p[1] = _byteswap_ulong(p[1]);
        p += 4;
    } while (--n != 0);
    return auiData;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* plAddend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* plAddend);

extern __declspec(thread) int g_iAllocTagC9A;

struct AllocTagScopeC9A
{
    int m_iSaved;

    AllocTagScopeC9A(int aiAllocationTag)
    {
        m_iSaved = g_iAllocTagC9A;
        g_iAllocTagC9A = aiAllocationTag;
    }
    ~AllocTagScopeC9A()
    {
        g_iAllocTagC9A = m_iSaved;
    }
};

inline void ObstacleData::IncRefCount()
{
    InterlockedIncrement((long volatile*)&m_uiRefCount);
}
inline void ObstacleData::DecRefCount()
{
    if (InterlockedDecrement((long volatile*)&m_uiRefCount) == 0)
        DeleteThis();
}



void __cdecl FreeNodeC9A(void* pvNode);

template <class T> __declspec(noinline) void BSSimpleList<T>::Remove(const T& kItem)
{
    for (BSSimpleList* pkNode = this; pkNode->m_pkNext; pkNode = pkNode->m_pkNext)
    {
        BSSimpleList* pkNext = pkNode->m_pkNext;
        if (pkNext->m_item.m_pObject == kItem.m_pObject)
        {
            pkNode->m_pkNext = pkNext->m_pkNext;
            FreeNodeC9A(pkNext);
            return;
        }
    }
}

class ObstacleManagerC9A
{
  public:
    int unk00;
    int unk04;
    int unk08;
    BSSimpleList<NiPointer<ObstacleData> > m_kObstacles;

    void bhkEntityListener_RemoveEntity(ObstacleData* apEntity);
};

// Removes the given obstacle from m_kObstacles when pkData is non-null and its ref count is above zero.
// @fnv 0x00c9a520
// src: XBOX_RETAIL_PDB 0x00c9a520
// pdb: bhkEntityListener::RemoveEntity | bhkEntityListener.obj | retail, upstream name already matches, high
// pdb params: apEntity
// pdb locals: tempMemContext
void ObstacleManagerC9A::bhkEntityListener_RemoveEntity(ObstacleData* apEntity)
{
    AllocTagScopeC9A kScope(0x10);
    if (apEntity && apEntity->m_uiRefCount > 0)
        m_kObstacles.Remove(apEntity);
}

struct RestoreOriginalGains_Class
{
    int unk00;
    int unk04;
    unsigned char unk08;
    unsigned char unk09;
    short unk0a;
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
    int unk44;
    int unk48;
    int unk4c;
    float unk50;
    float unk54;
    void __thiscall bhkBlendController_RestoreOriginalGains(int apCol);
};

// If the flag bit in unk09 is set and unk50 is non-negative, writes unk50 and unk54 into param2 at offsets 0x18/0x1c and resets both to -1.0f.
// @fnv 0x00c9abc0
// src: XBOX_DEBUG_PDB 0x00c9abc0
// pdb: bhkBlendController::RestoreOriginalGains | bhkBlendController.obj | debug, upstream name already matches, high
// pdb params: apCol
void __thiscall RestoreOriginalGains_Class::bhkBlendController_RestoreOriginalGains(int apCol)
{
    if ((unk09 & 1) != 0 && unk50 >= 0.0f)
    {
        *(float*)(apCol + 0x18) = unk50;
        *(float*)(apCol + 0x1c) = unk54;
        unk50 = unk54 = -1.0f;
    }
    return;
}

struct ResetTriple_Class
{
    float time, value1, value2;
    ResetTriple_Class();
};
struct TargetFlags
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    unsigned int flags;
};
struct TargetBody
{
    int unk00, unk04, unk08, unk0c;
    TargetFlags flags;
};
struct TargetLink
{
    int unk00, unk04;
    TargetBody* body;
    unsigned int GetFlags() const
    {
        TargetFlags* info = body ? &body->flags : 0;
        return info ? info->flags : 0;
    }
};
struct TargetExtra
{
    int unk00, unk04, unk08, unk0c;
    TargetLink* link;
    int unk14;
    float start, end;
    float GetStart() const
    {
        return start;
    }
    float GetEnd() const
    {
        return end;
    }
};
struct ExtraList
{
    TargetExtra* GetbhkBlendCollisionObject(int* type);
};
struct TargetController
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35(float time);
    int unk04;
    unsigned short flags;
    unsigned short unk0a;
    float frequency, phase, start, end;
    int unk1c, unk20, unk24, unk28, unk2c, unk30, unk34;
    NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY_LargeArray keys;
    int unk50, unk54;
    unsigned int mode;
    void bhkBlendController_ClearKeys();
    void bhkBlendController_AddKey(ResetTriple_Class* arKey);
};
struct SceneNode;
struct SceneObject
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual SceneNode* AsNode();
    int unk04, unk08, unk0c, unk10, unk14, unk18;
    ExtraList* extras;
    TargetController* NiObjectNET_GetController(int* type);
};
struct SceneNode : SceneObject
{
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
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
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    SceneObject** children;
    unsigned short capacity, childCount;
};
struct TimeRange
{
    float start, end;
};
extern TimeRange g_akHitBlendTimeRanges_1[];
extern TimeRange g_akHitBlendTimeRanges_0[];
extern int g_kBlendCollisionRTTI9C_01267e64;
extern const float g_fMaxFallDistance80F_01015f5c;
// Returns the smaller of two values by comparing b < a and returning b when true, otherwise a.
// @fnv 0x00c9b250
// src: XBOX_RETAIL_PDB 0x00c9b250
// pdb: bhkBlendController::DoHit | bhkBlendController.obj | retail, upstream name already matches, high
// pdb params: apObject, afTime, abQuad
// pdb locals: pc, pnode, fminGain, fgain, epart, prb, ifilter, fvelgain, fminVelGain, pcon, keys, I
template <class T> inline T Minimum(const T& a, const T& b)
{
    return b < a ? b : a;
}
// src: COMMUNITY 0x00c9b250
void bhkBlendController_DoHit(SceneObject* apObject, float afTime, bool abQuad)
{
    if (!apObject)
        return;
    if (apObject->extras)
    {
        TargetExtra* extra = apObject->extras->GetbhkBlendCollisionObject(&g_kBlendCollisionRTTI9C_01267e64);
        if (extra)
        {
            unsigned int flags = 0;
            if (extra->link)
                flags = extra->link->GetFlags();
            unsigned int index = (flags >> 8) & 31;
            float first, last;
            if (abQuad)
            {
                first = g_akHitBlendTimeRanges_1[index].start;
                last = g_akHitBlendTimeRanges_1[index].end;
            }
            else
            {
                first = g_akHitBlendTimeRanges_0[index].start;
                last = g_akHitBlendTimeRanges_0[index].end;
            }
            float start = Minimum(first, extra->GetStart());
            float end = Minimum(last, extra->GetEnd());
            TargetController* controller = apObject->NiObjectNET_GetController(&g_kBlendControllerRTTI_012681f0);
            if (controller && controller->mode <= 1)
            {
                controller->bhkBlendController_ClearKeys();
                controller->mode = 1;
                if (controller->keys.m_uiESize == 0)
                {
                    ResetTriple_Class keys[3];
                    keys[0].value1 = start;
                    keys[0].value2 = end;
                    keys[0].time = 0.0f;
                    keys[1].value1 = first;
                    keys[1].value2 = last;
                    keys[1].time = 0.15f;
                    keys[2].value2 = keys[2].value1 = 1.0f;
                    keys[2].time = 0.5f;
                    controller->keys.Resize(3);
                    for (unsigned int i = 0; i < 3; ++i)
                        controller->bhkBlendController_AddKey(&keys[i]);
                    controller->start = 0.0f;
                    controller->end = 1.0f;
                    controller->frequency = 1.0f;
                    controller->phase = 0.0f;
                    controller->flags = (controller->flags & 0xfff5) | 0x1c5;
                    controller->v35(g_fMaxFallDistance80F_01015f5c);
                }
            }
        }
    }
    SceneNode* node = apObject->AsNode();
    if (node)
        for (unsigned int i = 0; i < node->childCount; ++i)
            bhkBlendController_DoHit(node->children[i], afTime, abQuad);
}

namespace fnv_DoGetUpRecursive {
struct LocalRTTI
{
};
extern LocalRTTI g_kBlendCollisionRTTI9C, ms_kRTTI_012043f8, g_kBlendControllerRTTI;
extern float g_afGetUpLayerScale[];
struct PairRange
{
    float hi, lo;
};
extern PairRange g_akC819A0Ranges_011b06d8[];
extern float g_fMaxFallDistance80F_01015f5c;
struct HavokPart
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
};
struct Entity
{
    unsigned int unk00, unk04;
    HavokPart* unk08;
    void bhkWorldObject_SetCollisionFilter(unsigned int);
};
struct Collision
{
    unsigned int unk00, unk04, unk08, unk0C;
    Entity* unk10;
};
struct Physics
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57(int);
    bhkFilter bhkWorldObject_GetCollisionFilter();
};
struct CollisionPhysics
{
    unsigned int unk00, unk04, unk08, unk0C;
    Physics* unk10;
};
struct ResetTriple_Class
{
    float x, y, z;
    ResetTriple_Class();
};
struct ControllerArray
{
    void Resize(int);
};
struct Controller
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35(float);
    unsigned int unk04;
    unsigned short flags;
    unsigned short unk0A;
    float unk0C, unk10, unk14, unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    ControllerArray unk38;
    unsigned int unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58;
    void bhkBlendController_ClearKeys();
    void bhkBlendController_AddKey(ResetTriple_Class*);
};
struct CastSource
{
    void* GetbhkBlendCollisionObject(const LocalRTTI*);
};
struct Scene
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual Scene* v3();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    CastSource* unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    Scene** children;
    unsigned short cap, count;
    Controller* NiObjectNET_GetController(const LocalRTTI*);
};
// Looks up collision/physics data on the object, configures a controller with scaled key points, and recurses into child scenes.
// @fnv 0x00c9b470
// src: XBOX_RETAIL_PDB 0x00c9b470
// pdb: bhkBlendController::DoGetUpRecursive | bhkBlendController.obj | retail, object-file gap fill, high
// pdb params: apObject, afTime
// pdb locals: pc, pnode, epart, prb, fendTime, ifilter, pcon, fgain, fvelGain, keys, I, pc1
void bhkBlendController_DoGetUpRecursive(Scene* apObject, float afTime)
{
    if (!apObject)
        return;
    Collision* collision;
    if (apObject->unk1C && (collision = (Collision*)apObject->unk1C->GetbhkBlendCollisionObject(&g_kBlendCollisionRTTI9C)) != 0)
    {
        unsigned int filter = 0;
        Entity* entity = collision->unk10;
        if (entity)
        {
            HavokPart* part = entity->unk08;
            HavokPart* pAdjustedPart = part ? (HavokPart*)((char*)part + 0x10) : 0;
            filter = pAdjustedPart ? pAdjustedPart->unk1C : 0;
            filter = (filter & ~0x77u) | 8;
            entity->bhkWorldObject_SetCollisionFilter(filter);
        }
        unsigned int layer = (filter >> 8) & 31;
        float scale = g_afGetUpLayerScale[layer];
        Controller* controller = apObject->NiObjectNET_GetController(&g_kBlendControllerRTTI);
        if (controller && scale >= 0.0f)
        {
            float hi = g_akC819A0Ranges_011b06d8[layer].hi;
            float lo = g_akC819A0Ranges_011b06d8[layer].lo;
            controller->bhkBlendController_ClearKeys();
            controller->unk58 = 2;
            if (!controller->unk48)
            {
                ResetTriple_Class points[2];
                points[0].x = points[0].z = points[0].y = 0.0f;
                points[1].y = hi;
                points[1].z = lo;
                points[1].x = scale;
                controller->unk38.Resize(2);
                for (int i = 0; i < 2; ++i)
                    controller->bhkBlendController_AddKey(&points[i]);
                controller->flags = (controller->flags & 0xfef5) | 0xc5;
                controller->unk14 = afTime;
                controller->unk18 = scale;
                controller->unk10 = 0.0f;
                controller->unk0C = 1.0f;
                controller->v35(g_fMaxFallDistance80F_01015f5c);
            }
        }
    }
    else if (apObject->unk1C)
    {
        CollisionPhysics* pCollisionPhysics = (CollisionPhysics*)apObject->unk1C->GetbhkBlendCollisionObject(&ms_kRTTI_012043f8);
        if (pCollisionPhysics && pCollisionPhysics->unk10)
        {
            Physics* physics = pCollisionPhysics->unk10;
            unsigned int filter = physics->bhkWorldObject_GetCollisionFilter().value;
            unsigned int layer = filter & 0x7f;
            if ((layer != 8 && layer != 29) || (filter & 0x1f00) == 0x1400)
                physics->v57(4);
        }
    }
    Scene* node = apObject->v3();
    if (node)
        for (unsigned int i = 0; i < node->count; ++i)
            bhkBlendController_DoGetUpRecursive(node->children[i], afTime);
}
}  // namespace fnv_DoGetUpRecursive

struct Node253;
struct HavokObject253
{
    int unk00, unk04, unk08;
    Node253* owner;
};
struct PhysicsData253
{
    int unk00;
    HavokObject253* first;
    HavokObject253* second;
};
struct Map253
{
    bool GetAt(Node253* key, void*& value);
};
struct CloneProcess253
{
    Map253* map;
};
struct Node253
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual Node253* Clone(void* process);
    int references;
    HavokObject253* object;
};
struct Owner253
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual PhysicsData253* GetData(bool* temporary);
    void bhkSerializable_CopyMembers(void* pDest, void* arCloneData);
    void ClonePhysicsData(void* pDest, void* arCloneData);
};
// @fnv 0x00c8a850
// src: XBOX_RETAIL_PDB 0x00c8a850
// pdb: bhkBinaryAction::CopyMembers | bhkBinaryAction.obj | retail, object-file gap fill, high
// pdb params: pDest, arCloneData
// pdb locals: pba, pbb, pc, cinfo
void Owner253::ClonePhysicsData(void* pDest, void* arCloneData)
{
    bool temporary;
    PhysicsData253* data = GetData(&temporary);
    Node253* first = data->first ? data->first->owner : 0;
    Node253* second = data->second ? data->second->owner : 0;
    CloneProcess253* context = static_cast<CloneProcess253*>(arCloneData);
    data->first = 0;
    data->second = 0;
    if (context->map->GetAt(first, arCloneData))
    {
        Node253* clone = static_cast<Node253*>(arCloneData);
        data->first = clone ? clone->object : 0;
    }
    if (second)
    {
        Node253* clone;
        if (context->map->GetAt(second, arCloneData))
            clone = static_cast<Node253*>(arCloneData);
        else
            clone = second->Clone(context);
        data->second = clone ? clone->object : 0;
    }
    bhkSerializable_CopyMembers(pDest, context);
}

class ConstructRtti_GlobalObjectO2;
extern ConstructRtti_GlobalObjectO2 ms_kRTTI_012043f8;
extern ConstructRtti_GlobalObjectO2 bhkConstraint_ms_RTTI;
struct bhkWorld_Param;
struct bhkWorld_View
{
    bool bhkWorld_RemoveBody(bhkWorld_Param*);
};
void hkpResponseModifier_enableConstraint(void*, void*);
struct ControllerRTTI
{
    const char* name;
    const ControllerRTTI* base;
};
struct ControllerOwner
{
    unsigned int unkCur;
    unsigned int unkValue;
    unsigned int uNewnk;
    unsigned int unk00C;
    unsigned int uTmpnk;
    unsigned int unk014;
    unsigned int unk018;
    unsigned int unk01C;
    unsigned int unk020;
    unsigned int unk024;
    unsigned int unk028;
    unsigned int unk02C;
    unsigned int unk030;
    unsigned int unk034;
    unsigned int unk038;
    unsigned int unk03C;
    unsigned int unk040;
    unsigned int unk044;
    unsigned int unk048;
    unsigned int unk04C;
    unsigned int unk050;
    unsigned int unk054;
    unsigned int unk058;
    unsigned int unk05C;
    unsigned int unk060;
    unsigned int unk064;
    unsigned int unk068;
    unsigned int unk06C;
    unsigned int unk070;
    unsigned int unk074;
    unsigned int unk078;
    unsigned int unk07C;
    unsigned int unk080;
    unsigned int unk084;
    unsigned int unk088;
    unsigned int unk08C;
    unsigned int unk090;
    unsigned int unk094;
    unsigned int unk098;
    unsigned int unk09C;
    unsigned int unk0A0;
    unsigned int unk0A4;
    unsigned int unk0A8;
    unsigned int unk0AC;
    unsigned int unk0B0;
    unsigned int unk0B4;
    unsigned int unk0B8;
    unsigned int unk0BC;
    unsigned int unk0C0;
    unsigned int unk0C4;
    unsigned int unk0C8;
    unsigned int unk0CC;
    unsigned int unk0D0;
    unsigned int unk0D4;
    unsigned int unk0D8;
    unsigned int unk0DC;
    unsigned int unk0E0;
    unsigned int unk0E4;
    unsigned int unk0E8;
    unsigned int unk0EC;
    unsigned int unk0F0;
    unsigned int unk0F4;
    unsigned int unk0F8;
    unsigned int unk0FC;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10C;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11C;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12C;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13C;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14C;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15C;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16C;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17C;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    unsigned int unk18C;
    unsigned int unk190;
    unsigned int unk194;
    unsigned int unk198;
    unsigned int unk19C;
    unsigned int unk1A0;
    unsigned int unk1A4;
    unsigned int unk1A8;
    unsigned int unk1AC;
    unsigned int unk1B0;
    unsigned int unk1B4;
    unsigned int unk1B8;
    unsigned int unk1BC;
    unsigned int unk1C0;
    unsigned int unk1C4;
    unsigned int unk1C8;
    unsigned int unk1CC;
    unsigned int unk1D0;
    unsigned int unk1D4;
    unsigned int unk1D8;
    unsigned int unk1DC;
    unsigned int unk1E0;
    unsigned int unk1E4;
    unsigned int unk1E8;
    unsigned int unk1EC;
    unsigned int unk1F0;
    unsigned int unk1F4;
    unsigned int unk1F8;
    unsigned int unk1FC;
    unsigned int unk200;
    unsigned int unk204;
    unsigned int unk208;
    unsigned int unk20C;
    unsigned int unk210;
    unsigned int unk214;
    unsigned int unk218;
    unsigned int unk21C;
    unsigned int unk220;
    unsigned int unk224;
    unsigned int unk228;
    unsigned int unk22C;
    unsigned int unk230;
    unsigned int unk234;
    unsigned int unk238;
    unsigned int unk23C;
    unsigned int unk240;
    unsigned int unk244;
    unsigned int unk248;
    unsigned int unk24C;
    unsigned int unk250;
    unsigned int unk254;
    unsigned int unk258;
    unsigned int unk25C;
    unsigned int unk260;
    unsigned int unk264;
    unsigned int unk268;
    unsigned int unk26C;
    unsigned int unk270;
    unsigned int unk274;
    unsigned int unk278;
    unsigned int unk27C;
    unsigned int unk280;
    unsigned int unk284;
    unsigned int unk288;
    unsigned int unk28C;
    unsigned int unk290;
    unsigned int unk294;
    unsigned int unk298;
    unsigned int unk29C;
    unsigned int unk2A0;
    unsigned int unk2A4;
    unsigned int unk2A8;
    unsigned int unk2AC;
    unsigned int unk2B0;
    unsigned int unk2B4;
    unsigned int unk2B8;
    unsigned int unk2BC;
    unsigned int unk2C0;
    unsigned int unk2C4;
    unsigned int unk2C8;
    unsigned int unk2CC;
    unsigned int unk2D0;
    unsigned int unk2D4;
    unsigned int unk2D8;
    unsigned int unk2DC;
    unsigned int unk2E0;
    unsigned int unk2E4;
    unsigned int unk2E8;
    unsigned int unk2EC;
    unsigned int unk2F0;
    unsigned int unk2F4;
    unsigned int unk2F8;
    unsigned int unk2FC;
    unsigned int unk300;
    unsigned int unk304;
    unsigned int unk308;
    unsigned int unk30C;
    unsigned int unk310;
    unsigned int unk314;
    unsigned int unk318;
    unsigned int unk31C;
    unsigned int unk320;
    unsigned int unk324;
    unsigned int unk328;
    unsigned int unk32C;
    unsigned int unk330;
    unsigned int unk334;
    unsigned int unk338;
    unsigned int unk33C;
    unsigned int unk340;
    unsigned int unk344;
    unsigned int unk348;
    unsigned int unk34C;
    bhkWorld_View* manager;
};
struct ControllerObject
{
    virtual void slot();
    virtual void slotCur();
    virtual void slotValue();
    virtual void sNewlot();
    virtual void sTmplot();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual unsigned int GetType();
    virtual void slot09();
    virtual void slot0A();
    virtual void slot0B();
    virtual void slot0C();
    virtual void slot0D();
    virtual void slot0E();
    virtual void slot0F();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot1A();
    virtual void slot1B();
    virtual void slot1C();
    virtual void slot1D();
    virtual void slot1E();
    virtual void slot1F();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual ControllerOwner* GetOwner();
};
struct ControllerLink
{
    unsigned int unk, unk04;
    void* active;
    ControllerObject* object;
    void Process()
    {
        hkpResponseModifier_enableConstraint(this, active);
    }
    bool IsActive() const
    {
        return active != 0;
    }
    void Update()
    {
        if (IsActive())
            Process();
    }
    void ProcessIfActive()
    {
        if (active)
            hkpResponseModifier_enableConstraint(this, active);
    }
};
struct ControllerFallback
{
    ControllerObject* object;
};
struct IdleController
{
    virtual void slot();
    virtual void DeleteThis();
    virtual const ControllerRTTI* GetRTTI();
    virtual void sNewlot();
    virtual void sTmplot();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0A();
    virtual void slot0B();
    virtual void slot0C();
    virtual void slot0D();
    virtual void slot0E();
    virtual void slot0F();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot1A();
    virtual void slot1B();
    virtual void slot1C();
    virtual void slot1D();
    virtual void slot1E();
    virtual void slot1F();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void HandleControllerData(bhkWorld_View*);
    virtual void slot28();
    virtual void slot29();
    virtual void slot2A();
    virtual void slot2B();
    virtual void slot2C();
    virtual void slot2D();
    virtual void slot2E();
    virtual void slot2F();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual ControllerLink* GetLink();
    long refs;
    ControllerLink* link;
    ControllerFallback* fallback;
    __forceinline void IncRefCount()
    {
        InterlockedIncrement(&refs);
    }
    __forceinline void DecRefCount()
    {
        if (!InterlockedDecrement(&refs))
            DeleteThis();
    }
    bool IsKindOfType(const ControllerRTTI* wanted)
    {
        const ControllerRTTI* type = GetRTTI();
        while (type)
        {
            if (type == wanted)
                return true;
            type = type->base;
        }
        return false;
    }
    void ProcessActive()
    {
        if (link->active)
            link->Process();
    }
    ControllerObject* GetObject()
    {
        return link ? link->object : (fallback ? fallback->object : 0);
    }
};
struct ControllerPtr
{
    IdleController* m_pObject;
    __forceinline ControllerPtr(IdleController* p) : m_pObject(p)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    __forceinline ~ControllerPtr()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    ControllerPtr& operator=(const ControllerPtr& other);
};
struct ControllerList
{
    ControllerPtr item;
    ControllerList* next;
    ~ControllerList();
    void RemoveNode(const ControllerPtr& key);
};
void ControllerList::RemoveNode(const ControllerPtr& key)
{
    if (!key.m_pObject)
        return;
    if (!next && !item.m_pObject)
        return;
    ControllerList* prev = this;
    ControllerList* cur = this;
    while (cur->item.m_pObject != key.m_pObject)
    {
        prev = cur;
        cur = cur->next;
        if (!cur)
            return;
    }
    if (cur == this)
    {
        ControllerList* pNext = next;
        if (pNext)
        {
            next = pNext->next;
            item = pNext->item;
            pNext->next = 0;
            pNext->~ControllerList();
            _g_memoryManager.Deallocate(pNext);
        }
        else if (item.m_pObject)
        {
            item.m_pObject->DecRefCount();
            item.m_pObject = 0;
        }
    }
    else
    {
        prev->next = cur->next;
        cur->next = 0;
        cur->~ControllerList();
        _g_memoryManager.Deallocate(cur);
    }
}
struct ControllerCollection
{
    unsigned int unk, unk04, unk08, unk0C, unk10;
    ControllerList head;
};
struct ControllerExtra
{
    unsigned int unk, unk04, unk08, unk0C;
    ControllerCollection* collection;
};
// Walks the node's controller collection, activating or removing controllers by type, then recurses into child nodes.
// @fnv 0x00c80700
// src: XBOX_RETAIL_PDB 0x00c80700
// pdb: bhkUtilFunctions::RemoveSpringConstraints | bhkUtilFunctions.obj | retail, object-file gap fill, high
// pdb params: apObject
// pdb locals: pco, prb, pnode, pactCon, pcon, pw, prbA, ui
void bhkUtilFunctions_RemoveSpringConstraints(WalkNode_cls* apObject)
{
    if (apObject)
    {
        if (apObject->m_1c)
        {
            ControllerExtra* extra = reinterpret_cast<ControllerExtra*>(
                reinterpret_cast<NiObject*>(apObject->m_1c)
                    ->DynamicCast(reinterpret_cast<const unsigned int*>(&ms_kRTTI_012043f8)));
            if (extra && extra->collection)
            {
                ControllerList* entry = &extra->collection->head;
                while (entry && entry->item.m_pObject)
                {
                    IdleController* original = entry->item.m_pObject;
                    IdleController* controller =
                        original->IsKindOfType(reinterpret_cast<const ControllerRTTI*>(&bhkConstraint_ms_RTTI)) ? original : 0;
                    if (controller)
                    {
                        switch (controller->GetObject()->GetType())
                        {
                        case 2:
                        case 7:
                        case 13:
                            if (!controller->link->active)
                            {
                                ControllerLink* link = controller->GetLink();
                                ControllerObject* object = link ? link->object : 0;
                                ControllerOwner* owner = object->GetOwner();
                                controller->HandleControllerData(owner ? owner->manager : 0);
                            }
                            if (controller->link->IsActive())
                                hkpResponseModifier_enableConstraint(controller->link, controller->link->active);
                            break;
                        case 8: {
                            ControllerLink* link = controller->GetLink();
                            ControllerObject* object = link ? link->object : 0;
                            if (object)
                            {
                                ControllerOwner* owner = object->GetOwner();
                                bhkWorld_View* manager = owner ? owner->manager : 0;
                                manager->bhkWorld_RemoveBody(reinterpret_cast<bhkWorld_Param*>(controller));
                            }
                            ControllerPtr spKey(controller);
                            entry->RemoveNode(spKey);
                        }
                        break;
                        }
                    }
                    entry = entry->next;
                }
            }
        }
        WalkNode_cls* children = apObject->v03();
        if (children)
        {
            for (unsigned int i = 0; i < children->m_a6; ++i)
                bhkUtilFunctions_RemoveSpringConstraints(children->m_a0[i]);
        }
    }
}

struct C817D0Node
{
    void UpdateWorldLoc();
};

struct C817D0RefNode
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int m_flags;
};

struct C817D0TlsBlock
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    int unk250;
    int unk254;
    int unk258;
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    int unk27C;
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int unk2B4;
    int unk2B8;
    int unk2BC;
    int m_2c0;
};

__declspec(thread) C817D0TlsBlock UpdateWorldDataTls;

struct C817D0Cls
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfA0();
    virtual void vfA4();

    unsigned int unk04;
    C817D0Node* m_08;
    unsigned short m_0c;
    unsigned short unk0e;
    C817D0RefNode* m_10;
    unsigned char m_14;
    unsigned char unk15;
    unsigned char unk16;
    unsigned char unk17;
    float m_18;
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int m_24;
    unsigned int m_28;

    void UpdateNodeState(int);
    void bhkCollisionObject_NitohkTransform();
};

// @fnv 0x00c817d0
// src: XBOX_RETAIL_PDB 0x00c817d0
// pdb: bhkBlendCollisionObject::UpdateWorldData | bhkBlendCollisionObject.obj | retail, call graph, high
// pdb params: __formal
// pdb locals: prb
void C817D0Cls::UpdateNodeState(int)
{
    int state = UpdateWorldDataTls.m_2c0;
    if (state == 3)
        return;
    if (m_14 != 0)
    {
        if (m_08 != 0)
            m_08->UpdateWorldLoc();
        m_14 = 0;
        return;
    }
    C817D0RefNode* pRefNode = m_10;
    if (pRefNode == 0 || (bool)((pRefNode->m_flags >> 6) & 1) == 0)
    {
        if ((bool)((m_0c >> 6) & 1) != 0)
        {
            if (state != 2)
            {
                bhkCollisionObject_NitohkTransform();
                m_0c = (unsigned short)(m_0c & 0xffbf);
                return;
            }
        }
        else if ((bool)(m_0c & 1) != 0)
        {
            if (pRefNode != 0 || m_18 < 1.0f || m_20 == 1)
                vfA4();
            return;
        }
    }
    if (m_08 != 0)
        m_08->UpdateWorldLoc();
}

void __cdecl bhkSerializable_LinkObject(int* arStream, unsigned int param_2);

// @fnv 0x00c84cc0
// src: XBOX_DEBUG_PDB 0x00c84cc0
// pdb: bhkShape::LinkObject | bhkShape.obj | debug, upstream name already matches, high
// pdb params: arStream
void __cdecl bhkShape_LinkObject(int* param_1, unsigned int param_2)
{
    bhkSerializable_LinkObject(param_1, param_2);
}

// Fallout: New Vegas — alignedAlloc
// __cdecl aligned-allocation helper: requests an over-sized block from the
// heap object's virtual allocator, aligns the returned pointer up to the
// requested alignment, and stores a small header immediately below the
// aligned pointer: {owner, end, offset-to-raw}.

struct hkMemoryRouter_heap
{
    virtual void v0();
    virtual void* Allocate(unsigned int uiSize);
};

// @fnv 0x00c85620
// src: XBOX_RETAIL_PDB 0x00c85620
// pdb: hkMemoryRouter::alignedAlloc | hkMemoryRouter.obj | retail, upstream name already matches, high
// pdb params: b, nbytes, alignment
// pdb locals: assertBuf, ostr
void* __cdecl hkMemoryRouter_alignedAlloc(hkMemoryRouter_heap* b, unsigned int nbytes, unsigned int alignment)
{
    unsigned int uiEnd = nbytes + alignment;
    void* pvRaw = b->Allocate(uiEnd + 0x10);

    unsigned int uiAligned = (unsigned int)pvRaw + alignment + 0xf;
    uiAligned &= ~(alignment - 1);

    unsigned int* puiBlock = (unsigned int*)uiAligned;
    puiBlock[-3] = uiEnd;
    puiBlock[-4] = (unsigned int)b;
    puiBlock[-2] = uiAligned - (unsigned int)pvRaw;

    return (void*)uiAligned;
}

struct BSAnimNotes_holder
{
    bool BSAnimNotes_IsEqual();
};
// @fnv 0x00c85800
// src: XBOX_DEBUG_PDB 0x00c85800
// pdb: bhkCharacterProxy::IsEqual | bhkCharacterProxy.obj | debug, upstream name already matches, high
// pdb params: apObject
// pdb locals: bres
void __cdecl bhkCharacterProxy_IsEqual()
{
    extern void __cdecl BSAnimNotes_IsEqual();
    BSAnimNotes_IsEqual();
}

struct bhkWorldObject_ref
{
    void* unk00;
    void* unk04;
    void* unk08;
};

struct GethkWorld_Class
{
    void* unk00;
    void* unk04;
    bhkWorldObject_ref* unk08;

    void* __thiscall bhkWorldObject_GethkWorld();
};

// @fnv 0x00c87a40
// src: XBOX_DEBUG_PDB 0x00c87a40
// pdb: bhkWorldObject::GethkWorld | bhkWorldObject.obj | debug, upstream name already matches, high
// pdb locals: pw
void* __thiscall GethkWorld_Class::bhkWorldObject_GethkWorld()
{
    if (unk08 != 0)
        return unk08->unk08;
    return 0;
}

extern void __cdecl NiObject_Class();
extern int bhkRefObject_vtable;
struct Initialize_Class
{
    int* pVTable;
    int unk04;
    int unk08;
    Initialize_Class* Initialize();
};
// @fnv 0x00c87c30
// src: GUESS 0x00c87c30 (confidence: low)
Initialize_Class* Initialize_Class::Initialize()
{
    NiObject_Class();
    pVTable = &bhkRefObject_vtable;
    unk08 = 0;
    return this;
}

struct SethkObject_Class
{
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0A();
    virtual void slot0B();
    virtual void slot0C();
    virtual void slot0D();
    virtual void slot0E();
    virtual void slot0F();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot1A();
    virtual void slot1B();
    virtual void slot1C();
    virtual void slot1D();
    virtual void slot1E();
    virtual void slot1F();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot36(bool b);
    int unk04;
    NiObject* unk08;
    void bhkRefObject_SethkObject(NiObject* aphkObject);
};
// @fnv 0x00c87c50
// src: XBOX_RETAIL_PDB 0x00c87c50
// pdb: bhkRefObject::SethkObject | bhkRefObject.obj | retail, upstream name already matches, high
// pdb params: aphkObject
void SethkObject_Class::bhkRefObject_SethkObject(NiObject* aphkObject)
{
    if (unk08 != aphkObject)
    {
        slot36(false);
        unk08 = aphkObject;
        slot36(true);
    }
}

extern int bhkRefObject_ms_RTTI;

// @fnv 0x00c87c80
// src: COMMUNITY 0x00c87c80
int* __cdecl bhkRefObject_GetRTTI()
{
    return &bhkRefObject_ms_RTTI;
}

extern __declspec(thread) int DAT_tls_field;
struct MemoryContextGuard
{
    int previous;
    MemoryContextGuard() : previous(DAT_tls_field)
    {
        DAT_tls_field = 16;
    }
    ~MemoryContextGuard()
    {
        DAT_tls_field = previous;
    }
};
struct removeReference_Class_00c905b0
{
    void hkReferencedObject_removeReference();
};
struct NiRefObject_Class_00a5d3d0
{
    virtual ~NiRefObject_Class_00a5d3d0();
};
struct bhkRefObject_View : NiRefObject_Class_00a5d3d0
{
    int m_field04;
    removeReference_Class_00c905b0* m_ref;
    virtual ~bhkRefObject_View();
};
// Destructor that enters a memory context and, if m_ref is set, calls hkReferencedObject_removeReference on it.
// @fnv 0x00c87d20
// src: XBOX_RETAIL_PDB 0x00c87d20
// pdb: bhkRefObject::~bhkRefObject | bhkRefObject.obj | retail, call graph, high
bhkRefObject_View::~bhkRefObject_View()
{
    MemoryContextGuard guard;
    if (m_ref)
        m_ref->hkReferencedObject_removeReference();
}

struct ScalarDeletingDestructor_Class_00c87dc0
{
    void __thiscall bhkRefObject_View();
    unsigned int __thiscall ScalarDeletingDestructor(unsigned char param_2);
};

extern "C" void __cdecl operator delete(void*, unsigned int);

// Calls bhkRefObject_View, then deletes this (0xC bytes) when bit 0 of param_2 is set, and returns this as an unsigned int.
// @fnv 0x00c87dc0
// src: EXE 0x00c87dc0
// pdb: bhkRefObject::`scalar deleting destructor' | bhkRefObject.obj | retail, object-file gap fill, high
unsigned int __thiscall ScalarDeletingDestructor_Class_00c87dc0::ScalarDeletingDestructor(unsigned char param_2)
{
    bhkRefObject_View();
    if ((param_2 & 1) != 0)
    {
        ::operator delete(this, 0xC);
    }
    return reinterpret_cast<unsigned int>(this);
}

namespace fnv_GetViewerStrings {
extern const char* bhkRefObject_ms_RTTI;
char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char*);
char* __cdecl NiGetViewerString_00a7d4d0(const char*, int);

// @fnv 0x00c87de0
// src: XBOX_RETAIL_PDB 0x00c87de0
// pdb: bhkRefObject::GetViewerStrings | bhkRefObject.obj | retail, string-set bridge, high
// pdb params: apStrings
// pdb locals: tempMemContext, pstr
extern "C" void AppendBhkRefBaseStrings();
void __fastcall AddBhkRefObjectDebugStrings(bhkRefObject* self, void*, ViewerStrings* pkStrings)
{
    MemContextScope kScope(16);

    ((void(__thiscall*)(bhkRefObject*, StrArr*))&AppendBhkRefBaseStrings)(self, (StrArr*)pkStrings);
    pkStrings->Add(NiViewerStrings_NiGetViewerString_Title(bhkRefObject_ms_RTTI));

    char acBuffer[32];
    sprintf_s(acBuffer, 32, "0x%08X", (unsigned int)self->phkObject);
    pkStrings->Add(NiGetViewerString_00a7d5e0("hkObject", acBuffer));

    if (self->phkObject)
    {
        pkStrings->Add(NiGetViewerString_00a7d4d0("hkRefcount", self->phkObject->m_referenceCount));
    }
}
}  // namespace fnv_GetViewerStrings

void __cdecl DispatchToTarget();
// @fnv 0x00c87fa0
// src: XBOX_DEBUG_PDB 0x00c87fa0
// pdb: bhkCollisionObject::RegisterStreamables | bhkCollisionObject.obj | debug, upstream name already matches, high
// pdb params: arStream
void __cdecl bhkCollisionObject_RegisterStreamables()
{
    DispatchToTarget();
}

void bhkNiCollisionObject_IsEqual();

// @fnv 0x00c87fb0
// src: XBOX_DEBUG_PDB 0x00c87fb0
// pdb: bhkCollisionObject::IsEqual | bhkCollisionObject.obj | debug, upstream name already matches, high
// pdb params: apObject
// pdb locals: bres
void bhkCollisionObject_IsEqual()
{
    bhkNiCollisionObject_IsEqual();
}

extern int hkLimitedHingeConstraintCinfo_vtable;

struct ConstructLimitedHingeCinfo_Class
{
    int* m_p0;
    int m_i4;
    int m_i8;
    int m_ic;
    int m_i10;
    ConstructLimitedHingeCinfo_Class();
};

// @fnv 0x00c88430
// src: GUESS 0x00c88430 (confidence: high)
ConstructLimitedHingeCinfo_Class::ConstructLimitedHingeCinfo_Class()
{
    m_i4 = 0;
    m_i8 = 1;
    m_ic = 0;
    m_i10 = 0;
    m_p0 = &hkLimitedHingeConstraintCinfo_vtable;
}

extern int bhkNiCollisionObject_ms_RTTI;
struct Flagged_c891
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
    int flag30;
};
struct Facade_c891
{
    int unk00;
    int unk04;
    Flagged_c891* value08;
};
struct Result_c891
{
    Facade_c891* facade00;
    int unk04;
};
struct Elem_c891
{
    int unk00;
    int unk04;
    Elem_c891* unk08;
    Elem_c891* getE() const
    {
        return unk08;
    }
};
struct Holder_c891
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    Elem_c891* elem10;
};
struct Heap_c891
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ReturnMemory(void* p, int bytes);
};
Holder_c891* __cdecl bhkUtilFunctions_FindNextCollisionObject(int);
struct Arr_c891
{
    Elem_c891** m_data;
    int m_iElementCount;
    int m_cap;
    Arr_c891() : m_data(0), m_iElementCount(0), m_cap(0x80000000)
    {}
    Elem_c891*& operator[](int i)
    {
        return m_data[i];
    }
    int GetLogicalSize() const
    {
        return m_iElementCount;
    }
    ~Arr_c891()
    {
        hkMemoryRouter* r = hkMemoryRouter_getInstance();
        Heap_c891* heap = (Heap_c891*)r->m_heap;
        m_iElementCount = 0;
        if ((m_cap & 0x80000000) == 0)
            heap->ReturnMemory(m_data, (m_cap & 0x3fffffff) * 4);
    }
};
void __cdecl bhkUtilFunctions_GatherRigidBodies(int, Arr_c891*);
Result_c891* __cdecl bhkWorldObject_GetProperty(Result_c891*, Elem_c891*, int*);
struct Cls_c891
{
    int unk00;
    int unk04;
    int m_08;
    void WeaponObject_UpdateChildRB3D();
};
// @fnv 0x00c891c0
// src: XBOX_RETAIL_PDB 0x00c891c0
// pdb: WeaponObject::UpdateChildRB3D | WeaponObject.obj | retail, upstream name already matches, high
// pdb locals: pweap3d, pcol, prb, rbArr, i, pcolChild
void Cls_c891::WeaponObject_UpdateChildRB3D()
{
    int obj = m_08;
    if (obj != 0)
    {
        Holder_c891* holder = bhkUtilFunctions_FindNextCollisionObject(obj);
        Elem_c891* target = holder ? holder->elem10 : 0;
        Arr_c891 arr;
        bhkUtilFunctions_GatherRigidBodies(obj, &arr);
        for (int i = 0; i < arr.GetLogicalSize(); i++)
        {
            if (!target)
                break;
            Elem_c891* t = target->unk08;
            if (arr[i] != t && arr[i]->unk08 == 0)
            {
                Elem_c891* e = arr[i];
                Result_c891 res;
                Facade_c891* f = bhkWorldObject_GetProperty(&res, e, &bhkNiCollisionObject_ms_RTTI)->facade00;
                f->value08->flag30 |= 1;
            }
        }
    }
}

extern void bhkSerializable_LoadBinary();

// @fnv 0x00c896b0
// src: XBOX_DEBUG_PDB 0x00c896b0
// pdb: bhkConstraint::LoadBinary | bhkConstraint.obj | debug, upstream name already matches, high
// pdb params: arStream
void bhkConstraint_LoadBinary()
{
    bhkSerializable_LoadBinary();
}

struct bhkCharacterProxy_FnvCpu_FUN_CpuInterface
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8c();
    virtual void slot90();
    virtual void Invoke();
    void bhkCharacterProxy_MarkRead();
};
// @fnv 0x00c89720
// src: XBOX_DEBUG_PDB 0x00c89720
// pdb: bhkCharacterProxy::MarkRead | bhkCharacterProxy.obj | debug, upstream name already matches, high
// pdb locals: pw
void bhkCharacterProxy_FnvCpu_FUN_CpuInterface::bhkCharacterProxy_MarkRead()
{
    Invoke();
}

struct AttachObject;
struct AttachData;
struct AttachObject
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual AttachData* GetData();
    virtual void v38();
    virtual void Add(AttachObject*);
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void Set(AttachObject*);
    virtual AttachObject* GetTarget();
    virtual AttachData* GetConstraint();
    int unk04;
    AttachData* owner;
    int unk0c;
    unsigned int flags;
    int unk14;
    unsigned int count;
    int unk1c;
    int unk20;
    AttachData* data24;
    int unk28;
    unsigned int id;
    void Object_DoNothing();
    bool AddOrRemoveConstraint(AttachObject* apWorld, bool abAdd);
};
struct AttachData
{
    unsigned char HasObjectOfType()
    {
        return object08 != 0;
    }
    int unk00;
    int unk04;
    AttachObject* object08;
    AttachObject* object0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    AttachObject* object24;
    int unk28;
    unsigned int id;
};
struct DiagFlag
{
    bool enabled;
    DiagFlag(bool value) : enabled(value)
    {}
    DiagFlag(const DiagFlag& other) : enabled(other.enabled)
    {}
};
struct DiagString
{
    int a, b, c;
    DiagString(char*, unsigned int, DiagFlag);
    void Append(const char*);
    ~DiagString();
};
struct DiagSink
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Report(int, unsigned int, char*, const char*, int);
};
extern DiagSink* diagnosticSink;
// Adds or removes a constraint body on the target, fixing the constraint id and reporting when the target bodies are not yet in the world.
// @fnv 0x00c89f90
// src: XBOX_RETAIL_PDB 0x00c89f90
// pdb: bhkConstraint::ProcessEntityB | bhkConstraint.obj | retail, string-set bridge, high
// pdb params: apWorld, abAdd
// pdb locals: bres, tempMemContext, peb, pe, fltb, pea, flta, assertBuf, ostr
bool AttachObject::AddOrRemoveConstraint(AttachObject* apWorld, bool abAdd)
{
    MemContextScope scope(16);
    bool result = false;
    AttachData* constraint = GetConstraint();
    if (abAdd)
    {
        if (constraint && constraint->object0c)
        {
            AttachObject* target = constraint->object0c;
            AttachData* owner = target->owner;
            bool present = false;
            if (owner)
            {
                target->Object_DoNothing();
                unsigned char b = owner->object08 != 0;
                present = b ? true : false;
                target->Object_DoNothing();
            }
            if (!present)
            {
                unsigned int t = GetTarget()->id;
                constraint->id = (t & 0xffff0000) | (unsigned short)constraint->id;
            }
            if (apWorld->count <= 0)
            {
                target->Add(apWorld);
                if (!target->GetData() && !(target->flags & 0x30))
                {
                    {
                        char buffer[512];
                        DiagString diagText(buffer, 512, DiagFlag(true));
                        diagText.Append(
                            "A Constraint is being added to the world before its target bodies have been added. Did an bad actor skeleton just switch from keyframed?\n");
                        diagnosticSink->Report(1, 0x234f24fc, buffer,
                                               "D:\\_Fallout3\\Platforms\\Common\\Code\\BSHavok\\bhkConstraint.cpp",
                                               749);
                    }
                    target->Set(apWorld);
                }
            }
        }
        else
        {
            *(volatile bool*)&result = true;
            AttachData* data = apWorld->GetData();
            AttachObject* object = 0;
            if (data)
                object = data->object24;
            Set(object);
        }
    }
    else
    {
        AttachData* data = apWorld->GetData();
        AttachObject* object = 0;
        if (data)
            object = data->object24;
        if (constraint == (AttachData*)object)
            Set(0);
    }
    return result;
}

struct SetListShape_Alloc8b
{
    virtual void v0();
    virtual void* AllocateMemoryBlock(int size);
    virtual void ReleaseBlock(void* p, int size);
};

struct SetListShape_hkThreadLocals
{
    int value;
};
extern __declspec(thread) int g_hkTlsScopeValue;

struct SetListShape_TlsScope
{
    int m_old;
    SetListShape_TlsScope(int v)
    {
        m_old = g_hkTlsScopeValue;
        g_hkTlsScopeValue = v;
    }
    ~SetListShape_TlsScope()
    {
        g_hkTlsScopeValue = m_old;
    }
};

struct hkReferencedObject_hkRefObj
{
    virtual void vf0();
    unsigned short m_usMemSizeAndFlags;
    unsigned short m_sReferenceCount;

    static void* operator new(unsigned int size)
    {
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        SetListShape_Alloc8b* alloc = (SetListShape_Alloc8b*)holder->m_heap;
        hkReferencedObject_hkRefObj* b = (hkReferencedObject_hkRefObj*)alloc->AllocateMemoryBlock(static_cast<int>(size));
        b->m_usMemSizeAndFlags = (unsigned short)size;
        return b;
    }
    static void operator delete(void* p);
    void removeReference();
};

struct SetListShape_hkShapeContainer
{
    virtual void v0();
    virtual int GetNumChildShapes();
    virtual int GetFirstKey();
    virtual int GetNextShapeKey(int key);
};

struct SetListShape_hkShape
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};

struct SetListShape_hkShapeBase : hkReferencedObject_hkRefObj
{
    int unk08;
    int unk0c;
};

struct SetListShape_hkListShape : SetListShape_hkShapeBase, SetListShape_hkShapeContainer
{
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
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    SetListShape_hkListShape(void* shapes, unsigned int count, int policy);
    void setChild(int key, int value);
};

struct SetListShape_ListInfo
{
    int unk00;
    void* m_shapes;
    unsigned int m_numShapes;
    int unk0c;
    int* m_iSlotIds;
    unsigned int m_uiArrayCount;
};

struct SetListShape_bhkListOwner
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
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
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void SetShape(SetListShape_hkListShape* shape);
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void SetListInfo(SetListShape_ListInfo* info);
    void SetListShape(SetListShape_ListInfo* info);
};

// @fnv 0x00c8b090
void SetListShape_bhkListOwner::SetListShape(SetListShape_ListInfo* info)
{
    SetListShape_TlsScope scope(0x10);
    void* shapes = info->m_shapes;
    unsigned int count = info->m_numShapes;
    SetListShape_hkListShape* shape = new SetListShape_hkListShape(shapes, count, 1);
    int key = shape->GetFirstKey();
    if (!(count < info->m_uiArrayCount))
        count = info->m_uiArrayCount;
    for (unsigned int i = 0; i < count; i++)
    {
        shape->setChild(key, info->m_iSlotIds[i]);
        shape->GetNextShapeKey(key);
    }
    SetShape(shape);
    shape->removeReference();
    SetListInfo(info);
}

struct C8B540Selected;

class C8B540Wrapper
{
  public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual C8B540Selected* Select();
};

class C8B540Selected
{
  public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual int GetResult(int iArg);
};

struct C8B540Group : C8B4D0Group
{
    int unk0C;
    int m_iFallback;

    int GetSelectedResult(int iArg);
};

// Iterates children, calls Select on each child's wrapper and returns the first non-0x24 GetResult result, else m_iFallback masked with 0x1f.
// @fnv 0x00c8b540
// pdb: bhkListShape::QSubMaterial | bhkListShape.obj | retail, object-file run extension, low
// pdb params: aiKey
// pdb locals: uiNumShapes, ematerial, ui, psc, ps
int C8B540Group::GetSelectedResult(int iArg)
{
    int result = 0x24;
    unsigned int count = GetChildCount();
    for (unsigned int i = 0; i < count; i++)
    {
        if (result != 0x24)
            break;

        C8B4D0Child* pkChild = GetChild(i);
        C8B540Wrapper* pkWrapper = pkChild ? (C8B540Wrapper*)pkChild->m_pkWrapper : 0;
        C8B540Selected* pkSelected = pkWrapper->Select();
        if (pkSelected)
            result = pkSelected->GetResult(iArg);
    }

    if (result == 0x24)
        result = m_iFallback & 0x1f;

    return result;
}

extern int bhkBlendCollisionObjectAddRotation_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012681cc (old: DAT_012681cc/g_012681cc)

// @fnv 0x00c8ff70
// src: COMMUNITY 0x00c8ff70
int __cdecl bhkBlendCollisionObjectAddRotation_GetRTTI()
{
    return reinterpret_cast<int>(&bhkBlendCollisionObjectAddRotation_ms_RTTI);
}

void __cdecl bhkBlendCollisionObject_LoadBinary(int, int);

// @fnv 0x00c8ff80
// src: XBOX_DEBUG_PDB 0x00c8ff80
// pdb: bhkBlendCollisionObjectAddRotation::LoadBinary | bhkBlendCollisionObjectAddRotation.obj | debug, upstream name already matches, high
// pdb params: arStream
void __cdecl bhkBlendCollisionObjectAddRotation_LoadBinary(int param_1, int param_2)
{
    bhkBlendCollisionObject_LoadBinary(param_1, param_2);
}

struct bhkBlendCollisionObject_holder
{
    static void InitFromFlags();
};

// @fnv 0x00c8ff90
// src: XBOX_DEBUG_PDB 0x00c8ff90
// pdb: bhkBlendCollisionObjectAddRotation::LinkObject | bhkBlendCollisionObjectAddRotation.obj | debug, upstream name already matches, high
// pdb params: arStream
void __cdecl bhkBlendCollisionObjectAddRotation_LinkObject()
{
    bhkBlendCollisionObject_holder::InitFromFlags();
}

extern "C" void __cdecl bhkBlendCollisionObject_RegisterStreamables();

// @fnv 0x00c8ffa0
// src: XBOX_DEBUG_PDB 0x00c8ffa0
// pdb: bhkBlendCollisionObjectAddRotation::RegisterStreamables | bhkBlendCollisionObjectAddRotation.obj | debug, upstream name already matches, high
// pdb params: arStream
void __cdecl bhkBlendCollisionObjectAddRotation_RegisterStreamables()
{
    bhkBlendCollisionObject_RegisterStreamables();
}

extern void __cdecl bhkBlendCollisionObject_SaveBinary();

// @fnv 0x00c8ffb0
// src: XBOX_DEBUG_PDB 0x00c8ffb0
// pdb: bhkBlendCollisionObjectAddRotation::SaveBinary | bhkBlendCollisionObjectAddRotation.obj | debug, upstream name already matches, high
// pdb params: arStream
void __cdecl bhkBlendCollisionObjectAddRotation_SaveBinary()
{
    bhkBlendCollisionObject_SaveBinary();
}

bool __cdecl bhkBlendCollisionObject_IsEqual(C815B0Constraint* apObject);

// @fnv 0x00c8ffc0
// src: XBOX_DEBUG_PDB 0x00c8ffc0
// pdb: bhkBlendCollisionObjectAddRotation::IsEqual | bhkBlendCollisionObjectAddRotation.obj | debug, upstream name already matches, high
// pdb params: apObject
bool __cdecl bhkBlendCollisionObjectAddRotation_IsEqual(C815B0Constraint* apObject)
{
    return bhkBlendCollisionObject_IsEqual(apObject);
}

struct C90160Matrix
{
    float m00, m01, m02;
    float m10, m11, m12;
    float m20, m21, m22;
};
extern const C90160Matrix IDENTITY_011a9448_2;

class C90160Derived : public BC88760Base
{
  public:
    static void* operator new(unsigned int size);
    static void operator delete(void* memory, unsigned int size);

  private:
  public:
    C90160Matrix matrix;
    C90160Derived() : matrix(IDENTITY_011a9448_2)
    {}
    virtual ~C90160Derived();

    void bhkBlendCollisionObject_CopyMembers(C90160Derived* apDest, BC88760CloningProcess& arCloneData);
    C90160Derived* bhkBlendCollisionObjectAddRotation_CreateClone(BC88760CloningProcess& arCloneData);
};

// @fnv 0x00c90160
// src: XBOX_RETAIL_PDB 0x00c90160
// pdb: bhkBlendCollisionObjectAddRotation::CreateClone | bhkBlendCollisionObjectAddRotation.obj | retail, upstream name already matches, high
// pdb params: arCloneData
// pdb locals: tempMemContext, pobj
C90160Derived* C90160Derived::bhkBlendCollisionObjectAddRotation_CreateClone(BC88760CloningProcess& arCloneData)
{
    BC88760AllocTagScope allocationCategory(16);
    C90160Derived* destination = new C90160Derived;
    bhkBlendCollisionObject_CopyMembers(destination, arCloneData);
    destination->matrix = matrix;
    return destination;
}

// @fnv 0x00c90330
// src: GUESS 0x00c90330 (confidence: medium)
void __cdecl nullsub_92()
{}

// @fnv 0x00c90340
// src: GUESS 0x00c90340 (confidence: medium)
void __cdecl nullsub_93()
{}

// 0x00c90350  xor eax,eax; ret
// @fnv 0x00c90350
// src: COMMUNITY 0x00c90350
int __cdecl retn_0_()
{
    return 0;
}

extern "C" int g_kDefaultStatisticsObject;
extern "C" const char* __cdecl hkStatisticsCollectorUtil_hasContents(void** value, void* object);
extern "C" void __cdecl hkStatisticsCollectorUtil_addClassContentsAll(void* obj, void* cls, void* collector);
struct FunctionContext
{
    void __thiscall hkReferencedObject_calcContentStatistics(void* collector, void* cls);
};
// @fnv 0x00c90360
// src: XBOX_RETAIL_PDB 0x00c90360
// pdb: hkReferencedObject::calcContentStatistics | hkReferencedObject.obj | retail, upstream name already matches, high
// pdb params: collector, cls
void __thiscall FunctionContext::hkReferencedObject_calcContentStatistics(void* collector, void* cls)
{
    void* const cachedObject = cls;
    if (cachedObject != 0 && cachedObject != &g_kDefaultStatisticsObject)
    {
        void* pointer;
        if (*hkStatisticsCollectorUtil_hasContents(&pointer, cachedObject))
        {
            hkStatisticsCollectorUtil_addClassContentsAll(this, cachedObject, collector);
        }
    }
}

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* lpCriticalSection);
extern int hkBaseObject_vtable;

struct hkBaseObject_Srv
{
    virtual void m_00();
    virtual void m_04();
    virtual void m_08(void* p, unsigned short w);
};

struct hkBaseObject_View
{
    void* m_00;
    unsigned short m_04;

    void* ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00c90880
// src: EXE 0x00c90880
// pdb: hkReferencedObjectLock::`scalar deleting destructor' | hkReferencedObject.obj | debug, vtable slot, medium
void* hkBaseObject_View::ScalarDeletingDestructor(unsigned int flags)
{
    DeleteCriticalSection((char*)this + 0x18);
    m_00 = &hkBaseObject_vtable;
    if (flags & 1)
    {
        void* holder = hkMemoryRouter_getInstance();
        hkBaseObject_Srv* pService = *(hkBaseObject_Srv**)((char*)holder + 0x10);
        pService->m_08(this, m_04);
    }
    return this;
}

// @fnv 0x00c90e30
// src: XBOX_RETAIL_PDB 0x00c90e30
int __stdcall addToiImpl(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8)
{
    return 0;
}

struct ApplyEntries_Entry
{
    int unk00, unk04, unk08, unk0c;
    int unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c;
    int unk30, unk34, unk38, unk3c;
    int unk40, unk44;
    int value48;
    int value4c;
};

struct hkpWorld
{
    int unk00, unk04, unk08, unk0c;
    int unk10, unk14, unk18, unk1c;
    int unk20, unk24;
    ApplyEntries_Entry** entries28;
    int count2c;
    int unk30;
    ApplyEntries_Entry** entries34;
    int count38;

    void hkpWorld_findInitialContactPoints(int entities, int numEntities);
    void ApplyEntries();
};

// Calls findInitialContactPoints with value48 and value4c for every entry in entries28 (count2c) and entries34 (count38).
// @fnv 0x00c92b00
void hkpWorld::ApplyEntries()
{
    for (int i = 0; i < count2c; ++i)
    {
        ApplyEntries_Entry* entry = entries28[i];
        hkpWorld_findInitialContactPoints(entry->value48, entry->value4c);
    }
    for (int i = 0; i < count38; ++i)
    {
        ApplyEntries_Entry* entry = entries34[i];
        hkpWorld_findInitialContactPoints(entry->value48, entry->value4c);
    }
}

struct BLENDKEY_IsEqual_Class
{
    float unk00;
    float unk04;
    float unk08;

    int __thiscall BLENDKEY_IsEqual(float* other);
};

// Returns 1 if the three floats at unk00, unk04 and unk08 all equal the corresponding elements of other, otherwise 0.
// @fnv 0x00c9a620
// src: COMMUNITY 0x00c9a620
int __thiscall BLENDKEY_IsEqual_Class::BLENDKEY_IsEqual(float* other)
{
    if (unk00 == other[0] && unk04 == other[1] && unk08 == other[2])
    {
        return 1;
    }
    return 0;
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
void hkBaseSystem_quitThread();
struct ArenaReleaseAllocator : ArenaAllocator
{
    virtual void Deallocate(void* p, unsigned int bytes);
};
struct ArenaRegistryRelease
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void Release(TemporaryArena* arena, ArenaRegistrationFlag flag);
};
struct ArenaManagedOwner
{
    TemporaryArena* arena;
    void* buffer;
    unsigned long threadId;
};
// Frees the owner's buffer from its temporary arena, resets the arena state, and releases the arena registration under a critical section.
// @fnv 0x00c80240
// src: XBOX_RETAIL_PDB 0x00c80240
// pdb: DoThreadShutdown | bhkUtilFunctions.obj | retail, upstream name already matches, high
// pdb params: task_thread
// pdb locals: pMemRouter
void DoThreadShutdown(ArenaManagedOwner* task_thread)
{
    if (task_thread->arena)
    {
        ArenaEnterCriticalSection(&g_kArenaCriticalSection);
        TemporaryArena* arena = task_thread->arena;
        ArenaReleaseAllocator* allocator = static_cast<ArenaReleaseAllocator*>(arena->allocator);
        allocator->Deallocate(task_thread->buffer, 0x5000);
        task_thread->buffer = 0;
        if (GetCurrentThreadId() == task_thread->threadId)
            hkBaseSystem_quitThread();
        ArenaRegistryRelease* registry = (ArenaRegistryRelease*)hkMemorySystem_getInstance();
        registry->Release(arena, ArenaRegistrationFlag());
        arena->cursor = 0;
        arena->start = 0;
        arena->end = 0;
        task_thread->arena = 0;
        ArenaLeaveCriticalSection(&g_kArenaCriticalSection);
    }
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);



extern MemoryManager g_kMemoryManager0AA0;

class ListNode0AA0
{
  public:
    static void* operator new(unsigned int uiSize) throw()
    {
        return g_kMemoryManager0AA0.Allocate(uiSize);
    }
    ListNode0AA0(const NiPointer<NiRefObject>& spRetainedObject) : m_pReferencedObject(spRetainedObject)
    {
        m_pkNext = 0;
    }
    void AppendRetainedObject(const NiPointer<NiRefObject>& spRetainedObject);

    NiPointer<NiRefObject> m_pReferencedObject;
    ListNode0AA0* m_pkNext;
};

// Appends spRetainedObject to the tail of the linked list, reusing the last node's slot if it is empty.
// @fnv 0x00c80aa0
// src: GUESS 0x00c80aa0 (confidence: medium)
void ListNode0AA0::AppendRetainedObject(const NiPointer<NiRefObject>& spRetainedObject)
{
    if (!spRetainedObject)
        return;
    ListNode0AA0* pkNode = this;
    while (pkNode->m_pkNext)
        pkNode = pkNode->m_pkNext;
    if (pkNode->m_pReferencedObject)
        pkNode->m_pkNext = new ListNode0AA0(spRetainedObject);
    else
        pkNode->m_pReferencedObject = spRetainedObject;
}

class bhkCollisionObject_View
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int m_18;
    unsigned int m_1c;
    void Callee65820(int a1);
    void bhkBlendCollisionObject_SaveBinary(int arStream);
};

// Calls Callee65820, then twice calls the m_0c callback of the stream at a1+0x250 on m_18 and m_1c (4 bytes each), adding each result to the stream's m_04.
// @fnv 0x00c819f0
// src: XBOX_RETAIL_PDB 0x00c819f0
// pdb: bhkBlendCollisionObject::SaveBinary | bhkBlendCollisionObject.obj | retail, upstream name already matches, high
// pdb params: arStream
void bhkCollisionObject_View::bhkBlendCollisionObject_SaveBinary(int arStream)
{
    char* obj = (char*)arStream;
    NiBinaryStream* __restrict o;
    unsigned int(__cdecl * fn)(NiBinaryStream*, void*, unsigned int, unsigned int*, unsigned int);
    unsigned int* cnt = (unsigned int*)&arStream;
    Callee65820(arStream);
    o = *(NiBinaryStream**)(obj + 0x250);

    *(unsigned int*)((char*)o + 4) += (*(NiBinaryStream::WriteFunction*)((char*)o + 12))((arStream = 4, o), &m_18, 4, cnt, 1);
    o = *(NiBinaryStream**)(obj + 0x250);

    *(unsigned int*)((char*)o + 4) += (*(NiBinaryStream::WriteFunction*)((char*)o + 12))((arStream = 4, o), &m_1c, 4, cnt, 1);
}

struct MeshMemoryScope
{
    int saved;
    MeshMemoryScope()
    {
        saved = g_tlsBlock.m_2b4;
        g_tlsBlock.m_2b4 = 16;
    }
    ~MeshMemoryScope()
    {
        g_tlsBlock.m_2b4 = saved;
    }
};
inline void* __cdecl operator new[](unsigned int size)
{
    return g_memoryManager_011f6238_2.Allocate(size);
}
struct FourFloatComponents
{
    float unk00, unk04, unk08, unk0c;
};
struct SourceTriangle
{
    unsigned int unk00, unk04, unk08, unk0c;
};
struct SourceMesh
{
    FourFloatComponents* unk00;
    unsigned int unk04;
    unsigned int unk08;
    SourceTriangle* unk0c;
    unsigned int unk10;
};
void __cdecl SetNiPoint3FromHkVector4_00458620(NiPoint3*, const FourFloatComponents*);
// The shared NiGeometryData header does not yet declare this normals helper.
struct GeometryData
{
    void EnsureNormals(bool);
};
void __cdecl bhkUtilFunctions_PrepareDebugGeom(NiTriShape*, unsigned int, unsigned int, unsigned int);
struct MeshBuilder
{
    unsigned int unk00, unk04, unk08, unk0c, unk10;
    void BuildTriShape(unsigned int apNode, SourceMesh* apGeom, unsigned int arDefColor, const char* apName);
};
// Copies SourceMesh vertex and triangle data into a new NiTriShape, sets its name, ensures normals, and attaches an emissive material.
// @fnv 0x00c84fa0
// src: XBOX_RETAIL_PDB 0x00c84fa0
// pdb: bhkShape::BuildDisplayFromhkGeometry | bhkShape.obj | retail, vtable slot, high
// pdb params: apNode, apGeom, arDefColor, apName
// pdb locals: tempMemContext, itris, iverts, I, pts, pverts, ptris, tri
void MeshBuilder::BuildTriShape(unsigned int apNode, SourceMesh* apGeom, unsigned int arDefColor, const char* apName)
{
    MeshMemoryScope scope;
    if (apGeom)
    {
        unsigned int vertexCount = apGeom->unk04;
        unsigned int triangleCount = apGeom->unk10;
        if (vertexCount && triangleCount)
        {
            NiPoint3* vertices = new NiPoint3[vertexCount];
            unsigned short* indices = new unsigned short[triangleCount * 3];
            for (unsigned int i = 0; i < vertexCount; ++i)
                SetNiPoint3FromHkVector4_00458620(&vertices[i], &apGeom->unk00[i]);
            for (unsigned int j = 0; j < triangleCount; ++j)
            {
                SourceTriangle triangle = apGeom->unk0c[j];
                indices[j * 3] = (unsigned short)triangle.unk00;
                indices[j * 3 + 1] = (unsigned short)triangle.unk04;
                indices[j * 3 + 2] = (unsigned short)triangle.unk08;
            }
            NiTriShape* shape = new NiTriShape((unsigned short)vertexCount, vertices, 0, (void*)0, (void*)0, 0, 0,
                                               (unsigned short)triangleCount, indices);
            if (apName)
                shape->SetName(NiFixedString(apName));
            reinterpret_cast<GeometryData*>(shape->m_spModelData.m_pObject)->EnsureNormals(true);
            bhkUtilFunctions_PrepareDebugGeom(shape, apNode, unk10 & 31, arDefColor);
        }
    }
}

struct PropertyKey
{
    unsigned int first, second;
};
extern PropertyKey NiAVObject_ms_RTTI;
struct PropertyValue
{
    int value;
    unsigned int extra;
};
struct PropertyEntry
{
    void* key;
    unsigned int flags;
    PropertyValue data;
};
struct PropertyStore
{
    unsigned int unknown00;
    unsigned int unknown04;
    unsigned int unknown08;
    unsigned int unknown0c;
    unsigned int unknown10;
    unsigned int unknown14;
    unsigned int unknown18;
    unsigned int unknown1c;
    unsigned int unknown20;
    unsigned int unknown24;
    unsigned int unknown28;
    unsigned int unknown2c;
    unsigned int unknown30;
    unsigned int unknown34;
    unsigned int unknown38;
    unsigned int unknown3c;
    unsigned int unknown40;
    unsigned int unknown44;
    unsigned int unknown48;
    unsigned int unknown4c;
    unsigned int unknown50;
    unsigned int unknown54;
    unsigned int unknown58;
    unsigned int unknown5c;
    unsigned int unknown60;
    unsigned int unknown64;
    unsigned int unknown68;
    unsigned int unknown6c;
    unsigned int unknown70;
    unsigned int unknown74;
    PropertyEntry* entries;
    int count;
    PropertyValue FindEntry(void* key, int flags);
};
struct PropertyOwner
{
    unsigned int unknown00, unknown04;
    PropertyStore* store;
    int ReadProperty(void* key);
    int bhkWorldObject_GetAVObject(void* aiKey);
};
__forceinline int PropertyOwner::ReadProperty(void* key)
{
    PropertyStore* object = store;
    int result = 0;
    if (object)
        result = object->FindEntry(key, 0).value;
    return result;
}
// Defaults key to NiAVObject_ms_RTTI if null; if a store entry has that key, returns ReadProperty(key), otherwise 0.
// @fnv 0x00c85c80
// src: XBOX_RETAIL_PDB 0x00c85c80
// pdb: bhkWorldObject::GetAVObject | bhkWorldObject.obj | retail, upstream name already matches, high
// pdb params: aiKey
// pdb locals: pav, hkv
int PropertyOwner::bhkWorldObject_GetAVObject(void* aiKey)
{
    int result = 0;
    if (!aiKey)
        aiKey = &NiAVObject_ms_RTTI;
    PropertyStore* object = store;
    if (object)
    {
        int count = object->count;
        int i = 0;
        if (count > 0)
        {
            PropertyEntry* current = object->entries;
            do
            {
                if (current->key == aiKey)
                {
                    result = ReadProperty(aiKey);
                    break;
                }
                ++i;
                ++current;
            } while (i < count);
        }
    }
    return result;
}

struct ObjectController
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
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
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void* v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();

    void* unk04;
    void* m_pObject;
    void SetObject(void* aphkObject);
    void bhkRefObject_SethkObject(void* aphkObject);
};

// If replacement differs from m_pObject, calls v28() when v25()'s state has a nonzero field at 0x350, then calls SethkObject(replacement).
// @fnv 0x00c87760
// src: XBOX_RETAIL_PDB 0x00c87760
// pdb: bhkSerializable::SethkObject | bhkSerializable.obj | retail, vtable slot, high
// pdb params: aphkObject
// pdb locals: ps, pw
void ObjectController::SetObject(void* aphkObject)
{
    void* current = this ? m_pObject : 0;
    if (aphkObject != current)
    {
        if (current)
        {
            void* state = v25();
            if (state && *reinterpret_cast<int*>(static_cast<char*>(state) + 0x350))
                v28();
        }
        bhkRefObject_SethkObject(aphkObject);
    }
}

struct GethkWorldRw_Class
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* bhkWorldObject_GethkWorldRw();
};

// @fnv 0x00c87a50
// src: XBOX_DEBUG_PDB 0x00c87a50
// pdb: bhkWorldObject::GethkWorldRw | bhkWorldObject.obj | debug, upstream name already matches, high
// pdb locals: pw
void* GethkWorldRw_Class::bhkWorldObject_GethkWorldRw()
{
    if (this && unk08)
    {
        return *(void**)((char*)unk08 + 8);
    }
    return 0;
}

struct C87c90HkRef
{
    void hkReferencedObject_addReference();
};

// Releases the reference held in unk08, calling hkReferencedObject_addReference when b is true or removeReference when false.
// @fnv 0x00c87c90
// src: XBOX_RETAIL_PDB 0x00c87c90
// pdb: bhkRefObject::Link | bhkRefObject.obj | retail, vtable slot, high
// pdb params: abAttach
// pdb locals: tempMemContext
void Link_Class::ReleaseReference(bool abAttach)
{
    TlsGuard_t guard;
    if (unk08)
    {
        if (abAttach)
        {
            ((C87c90HkRef*)unk08)->hkReferencedObject_addReference();
        }
        else
        {
            ((hkReferencedObject*)unk08)->removeReference();
        }
    }
}

struct Mat364
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;

    bool Equal(const Mat364& other) const;
};

extern unsigned char ZERO_011f426c;
extern unsigned char g_fZeroVectorY;
extern unsigned char g_fZeroVectorZ;

struct WeaponObject_Target
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    Mat364 unk34;
    NiPlane unk58;
};

struct bhkBlendCollisionObject_Cinfo
{
    int unk00;
    int unk04;
    WeaponObject_Target* unk08;

    void __thiscall UpdateNodeState(void* arg);
    void __thiscall WeaponObject_UpdateWorldData(void* UpdateData);
};

// If unk08's plane equals ZERO_011f426c or its matrix check against IDENTITY_011a9448_2 fails, sets both to those values; then always calls UpdateNodeState(arg).
// @fnv 0x00c88450
// src: XBOX_RETAIL_PDB 0x00c88450
// pdb: WeaponObject::UpdateWorldData | WeaponObject.obj | retail, upstream name already matches, high
// pdb params: UpdateData
// pdb locals: psceneObject
void __thiscall bhkBlendCollisionObject_Cinfo::WeaponObject_UpdateWorldData(void* UpdateData)
{
    WeaponObject_Target* target = unk08;

    if (target != 0)
    {
        NiPlane* plane = &target->unk58;

        if (*plane == *reinterpret_cast<NiPlane const*>(&ZERO_011f426c) ||
            !target->unk34.Equal(*reinterpret_cast<Mat364 const*>(&IDENTITY_011a9448_2)))
        {
            target->unk34 = *reinterpret_cast<Mat364 const*>(&IDENTITY_011a9448_2);
            *reinterpret_cast<int*>(&plane->m_kNormal) = *reinterpret_cast<int*>(&ZERO_011f426c);
            *reinterpret_cast<int*>(&plane->y) = *reinterpret_cast<int*>(&g_fZeroVectorY);
            *reinterpret_cast<int*>(&plane->z) = *reinterpret_cast<int*>(&g_fZeroVectorZ);
        }
    }

    UpdateNodeState(UpdateData);
}

struct Process89730
{
    Map253* map;
    int unk04;
    int unk08;
    int unk0C;
    float m_fScale;
};
struct Poly89730
{
    virtual void slot0();
    virtual void Scale(int iUnused, Process89730* pkProcess);
};
struct CloneCinfoSubobject
{
    int unk00;
};
// 0x00c89730 copies a scalable physics cinfo with two Havok body pointers at 0x0c/0x10; include/Data.h is non-polymorphic skill/category data.
struct CloneBodyPairCinfo : public Poly89730, public CloneCinfoSubobject
{
    int unk08;
    HavokObject253* m_pkFirst;
    HavokObject253* m_pkSecond;
};
struct Owner89730
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual CloneCinfoSubobject* GetData(bool* pbTemporary);
    void bhkSerializable_CopyMembers(void* pDest, Process89730* arCloneData);
    void bhkConstraint_CopyMembers(void* pDest, Process89730* arCloneData);
};

// Scales the data from GetData if pkProcess->m_fScale is not 1, re-links its two object pointers via the process map or Clone, then calls CopyMembers.
// @fnv 0x00c89730
// src: XBOX_RETAIL_PDB 0x00c89730
// pdb: bhkConstraint::CopyMembers | bhkConstraint.obj | retail, upstream name already matches, high
// pdb params: pDest, arCloneData
// pdb locals: pb, fscale, pa, pc, cinfo
void Owner89730::bhkConstraint_CopyMembers(void* pDest, Process89730* arCloneData)
{
    bool bTemporary;
    CloneBodyPairCinfo* pkData = static_cast<CloneBodyPairCinfo*>(GetData(&bTemporary));
    if (arCloneData->m_fScale != 1.0f)
        pkData->Scale(0, arCloneData);
    Node253* pkFirstOwner = pkData->m_pkFirst ? pkData->m_pkFirst->owner : 0;
    Node253* pkSecondOwner = pkData->m_pkSecond ? pkData->m_pkSecond->owner : 0;
    pkData->m_pkFirst = 0;
    pkData->m_pkSecond = 0;
    if (pkFirstOwner)
    {
        void* pkClone;
        if (arCloneData->map->GetAt(pkFirstOwner, pkClone))
            pkData->m_pkFirst = pkClone ? ((Node253*)pkClone)->object : 0;
        if (pkSecondOwner)
        {
            Node253* pkSecondClone;
            if (arCloneData->map->GetAt(pkSecondOwner, pkClone))
                pkSecondClone = (Node253*)pkClone;
            else
                pkSecondClone = pkSecondOwner->Clone(arCloneData);
            pkData->m_pkSecond = pkSecondClone ? pkSecondClone->object : 0;
        }
    }
    bhkSerializable_CopyMembers(pDest, arCloneData);
}

struct LoadBinary_Class_00d53200
{
    virtual void vfn00();
    virtual void vfn04();
    virtual void vfn08();
    virtual void vfn0C();
    virtual void vfn10();
    int unk04;
    int unk08;
    void hkConstraintCinfo_LoadBinary(NiStream& arStream);
};
// Calls ReadMultipleLinkIDs on kStream, calls vfn10, then calls ReadBinaryValue(&kStream, unk08).
// @fnv 0x00c8a230
// src: XBOX_RETAIL_PDB 0x00c8a230
// pdb: hkConstraintCinfo::LoadBinary | bhkConstraint.obj | retail, upstream name already matches, high
// pdb params: arStream
void LoadBinary_Class_00d53200::hkConstraintCinfo_LoadBinary(NiStream& arStream)
{
    ((FileContext*)&arStream)->NiStream_ReadMultipleLinkIDs();
    vfn10();
    ReadBinaryValue(&arStream, unk08);
}

extern int g_ctorCount2_01268194;

struct ActorBase
{
    virtual ~ActorBase();
};
struct bhkBinaryAction : ActorBase
{
    virtual ~bhkBinaryAction();
    void bhkSerializable_Kill();
};
// @fnv 0x00c8a720
// src: GUESS 0x00c8a720 (confidence: low)
bhkBinaryAction::~bhkBinaryAction()
{
    bhkSerializable_Kill();
    --g_ctorCount2_01268194;
}

class C8AAResult
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int m_0c;
};

class C8AASub
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    C8AAResult* m_18;
    C8AAResult* m_1c;
};

class C8AAHost
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    C8AASub* m_08;
    C8AAResult* GetA()
    {
        C8AAResult* r;
        if (this && m_08)
            r = m_08->m_18;
        else
            r = 0;
        return r;
    }
    C8AAResult* GetOther()
    {
        C8AAResult* r;
        if (this && m_08)
            r = m_08->m_1c;
        else
            r = 0;
        return r;
    }
    int GetResultValue(char c);
};

// Returns the m_0c field of the C8AAResult selected by c ('A'/'a' picks GetA, otherwise GetOther), or 0 if the result is null.
// @fnv 0x00c8aa00
int C8AAHost::GetResultValue(char c)
{
    C8AAResult* y;
    if (c == 'A' || c == 'a')
        y = GetA();
    else
        y = GetOther();
    return y ? y->m_0c : 0;
}

extern "C" void _ReadWriteBarrier(void);

struct RegisterStreamables_Class_00c8aa80 : BaseThunk
{
    int unk00;
    int unk04;
    Mid* m_08;
    void bhkBinaryAction_RegisterStreamables(NiStream* arStream);
};

// Looks up m_08->m_1c, calls v15(a) on its m_0c object if present, then calls RegisterStreamables on the stream.
// @fnv 0x00c8aa80
// src: XBOX_RETAIL_PDB 0x00c8aa80
// pdb: bhkBinaryAction::RegisterStreamables | bhkBinaryAction.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: pbody
void RegisterStreamables_Class_00c8aa80::bhkBinaryAction_RegisterStreamables(NiStream* arStream)
{
    Node1* node = this && m_08 ? m_08->m_1c : 0;
    _ReadWriteBarrier();
    if (node)
    {
        C_t* t = (C_t*)node->m_0c;
        if (t)
            t->v15(arStream);
    }
    BSTextureSet_RegisterStreamables(*arStream);
}

extern unsigned int bhkBlendCollisionObjectAddRotation_vtable;

struct Ffd0base
{
    void Initialize();
};

struct Arr9
{
    int v[9];
};

struct bhkBlendCollisionObjectAddRotation
{
    void* m_vtbl;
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
    Arr9 tab;
    bhkBlendCollisionObjectAddRotation();
};

// Initializes the base class, sets the vtable pointer, and copies a 9-element array from a global data location.
// @fnv 0x00c8ffd0
// src: XBOX_RETAIL_PDB 0x00c8ffd0
// pdb: bhkBlendCollisionObjectAddRotation::bhkBlendCollisionObjectAddRotation | bhkBlendCollisionObjectAddRotation.obj | retail, call graph, medium
bhkBlendCollisionObjectAddRotation::bhkBlendCollisionObjectAddRotation()
{
    ((Ffd0base*)this)->Initialize();
    m_vtbl = &bhkBlendCollisionObjectAddRotation_vtable;
    tab = *(const Arr9*)&IDENTITY_011a9448_2;
}

namespace fnv_ScalarDeletingDestructor {
extern int bhkBlendCollisionObjectAddRotation_vtable;
void __cdecl _delete_00aa1460(void* object, unsigned int size);
struct ScalarDeletingDestructor_Class_00c90000
{
    int* m_vftable;
    void __thiscall DestroyBlendCollisionObject();
    ScalarDeletingDestructor_Class_00c90000* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Sets m_vftable to bhkBlendCollisionObjectAddRotation_vtable, calls DestroyBlendCollisionObject, and if bit 0 of flags is set calls _delete_00aa1460(this, 0x50); returns this.
// @fnv 0x00c90000
// src: EXE 0x00c90000
ScalarDeletingDestructor_Class_00c90000* ScalarDeletingDestructor_Class_00c90000::ScalarDeletingDestructor(unsigned int flags)
{
    m_vftable = &bhkBlendCollisionObjectAddRotation_vtable;
    DestroyBlendCollisionObject();
    if (flags & 1)
        _delete_00aa1460(this, 0x50);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

// @fnv 0x00c910c0
// src: GUESS 0x00c910c0 (confidence: high)
void DoNothingEmptyStub()
{}

// @fnv 0x00c911c0
// src: GUESS 0x00c911c0 (confidence: high)
bool Object_ReturnTrue()
{
    return true;
}

struct OperationPacket
{
    unsigned char operation;
    void* target;
    unsigned int value;
};
struct CommandTarget
{
    virtual void Reserved0();
    virtual void Reserved1();
    virtual void Reserved2();
    virtual void Receive(unsigned int value);
};
struct CommandDispatcher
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
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    void hkpWorld_queueOperation(OperationPacket* packet);
    CommandTarget* hkpWorld_queueCallback(CommandTarget* callback, unsigned int userData);
};
// If unk94 is set, builds an OperationPacket with operation 0x24 and calls hkpWorld_queueOperation; otherwise calls target->Receive(value) and returns target.
// @fnv 0x00c92a30
// src: XBOX_RETAIL_PDB 0x00c92a30
// pdb: hkpWorld::queueCallback | hkpWorld.obj | retail, object-file gap fill, high
// pdb params: callback, userData
// pdb locals: operation
CommandTarget* CommandDispatcher::hkpWorld_queueCallback(CommandTarget* callback, unsigned int userData)
{
    if (unk94)
    {
        OperationPacket packet;
        packet.operation = 0x24;
        packet.target = callback;
        packet.value = userData;
        hkpWorld_queueOperation(&packet);
    }
    else
    {
        callback->Receive(userData);
    }
    return callback;
}

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* lpCriticalSection);

hkMemoryRouter* hkMemoryRouter_getInstance() throw();

struct C99F10Allocator
{
    virtual void v00();
    virtual void v04();
    virtual void Free(void* apMemory, unsigned int auiBytes) throw();
    virtual void v0c();
    virtual void FreeArray(void* apMemory, int aiBytes) throw();
};

struct C99F10Array
{
    void** m_ppData;
    int m_uiLogicalSize;
    int m_iCapacity;
    ~C99F10Array() throw()
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        C99F10Allocator* pAlloc = (C99F10Allocator*)pHolder->m_heap;
        m_uiLogicalSize = 0;
        if (!(m_iCapacity & 0x80000000))
        {
            pAlloc->FreeArray(m_ppData, (m_iCapacity & 0x3fffffff) * 4);
        }
        m_ppData = 0;
        m_iCapacity = 0x80000000;
    }
};

struct C99F10Base
{
    virtual ~C99F10Base() throw()
    {}
    int unk04;
};

struct hkDebugDisplay : C99F10Base
{
    C99F10Array m_kArray;
    void* m_pUserData;
    virtual ~hkDebugDisplay() throw();
};

// Deletes the critical section stored in m_pUserData and frees its 0x18-byte allocation via the spawned allocator.
// @fnv 0x00c99f10
// src: XBOX_RETAIL_PDB 0x00c99f10
// pdb: hkDebugDisplay::~hkDebugDisplay | hkDebugDisplay.obj | retail, object-file gap fill, high
hkDebugDisplay::~hkDebugDisplay() throw()
{
    void* pCS = m_pUserData;
    if (pCS)
    {
        DeleteCriticalSection(pCS);
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        C99F10Allocator* pAlloc = (C99F10Allocator*)pHolder->m_heap;
        pAlloc->Free(pCS, 0x18);
    }
}

struct bhkEntityListener_View
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void* v9(void* pvArg);

    void bhkEntityListener_RemoveEntity(void* apEntity);
    void bhkEntityListener_entityRemovedCallback(void* apEntity);
};

// @fnv 0x00c9a5e0
// src: XBOX_RETAIL_PDB 0x00c9a5e0
// pdb: bhkEntityListener::entityRemovedCallback | bhkEntityListener.obj | retail, upstream name already matches, high
// pdb params: apEntity
// pdb locals: pb
void bhkEntityListener_View::bhkEntityListener_entityRemovedCallback(void* apEntity)
{
    bhkEntityListener_RemoveEntity(v9(apEntity));
}

struct DispatchObject;
typedef int(__thiscall* DispatchAction)(DispatchObject*, void*);
struct DispatchObject
{
    void** vtable;
    void* unk04;
    DispatchObject* unk08;
    int type;
    int Dispatch(void* argument)
    {
        return reinterpret_cast<DispatchAction>(vtable[0x38])(this, argument);
    }
};
struct DispatchContainer
{
    void* unk00;
    void* argument;
    void* unk08;
    void* objectLink;
};
typedef void*(__thiscall* GetTarget)(DispatchObject*);
// Finds a target from container->objectLink (or container) by object type 8/10 via vtable slot 4, or type 9 via unk08; returns target->Dispatch(argument) or 0x24.
// @fnv 0x00c80020
// src: XBOX_RETAIL_PDB 0x00c80020
// pdb: bhkUtilFunctions::GetMaterialValue | bhkUtilFunctions.obj | retail, upstream name already matches, high
// pdb params: arBody
// pdb locals: imaterial, psc, ikey
int __cdecl bhkUtilFunctions_GetMaterialValue(DispatchContainer* arBody)
{
    void* link = arBody->objectLink;
    if (!link)
        link = arBody;
    DispatchObject* target = 0;
    if (link)
    {
        DispatchObject* object = *reinterpret_cast<DispatchObject**>(link);
        int type = object->type;
        if (type == 8 || type == 10)
        {
            void* result = reinterpret_cast<GetTarget>(object->vtable[4])(object);
            if (result)
            {
                char* wrapper = static_cast<char*>(result) - 0x10;
                if (wrapper)
                    target = *reinterpret_cast<DispatchObject**>(wrapper + 8);
                else
                    target = 0;
            }
            else
                target = 0;
        }
        else
        {
            DispatchObject* checked = *reinterpret_cast<DispatchObject**>(link);
            if (checked && type == 9)
                target = checked->unk08;
        }
    }
    int result = 0x24;
    if (target)
        result = target->Dispatch(arBody->argument);
    return result;
}

// HasActiveRB: cdecl, one pointer arg; probes nested object chain.
class ProbeX;
class ProbeY;
class ProbeZ;
class ProbeE;
class ProbeD;
class ProbeC;
class ProbeObj;

extern int g_kPSRTTI_RigidBody_012681c0;

ProbeE* __cdecl GetExtraDataChecked(ProbeObj* apObject);
struct PackedPropertyByte
{
    unsigned char value;
    PackedPropertyByte()
    {}
    inline bool operator!=(int rhs) const
    {
        return value != rhs;
    }
};
class ProbeZ
{
  public:
    PackedPropertyByte bhkRigidBody_IsActive() const;
};

class ProbeX
{
  public:
    ProbeY* GetbhkBlendCollisionObject(const void* type);
};

class ProbeY
{
  public:
    int unk00;
    int unk04;
    ProbeZ* m_08;
};

struct SelectedBits
{
    unsigned int bits;
    inline operator bool() const
    {
        return bits != 0;
    }
};
class ProbeE
{
  public:
    int unk00;
    int unk04;
    int unk08;
    unsigned int m_0c;
    inline SelectedBits SelectedFlag() const
    {
        SelectedBits result = {m_0c & 2};
        return result;
    }
};

class ProbeD
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    ProbeX* m_10;
};

class ProbeC
{
  public:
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual ProbeD* GetD();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    ProbeC* m_1c;
};

class ProbeObj
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    ProbeC* m_1c;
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
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    ProbeC** m_a0;
    unsigned short unkA4;
    unsigned short m_a6;
    inline unsigned int ChildCount() const
    {
        return m_a6;
    }
    inline ProbeC* FirstChild() const
    {
        return ChildCount() <= 0 ? 0 : *m_a0;
    }
};

static inline bool CheckBody(ProbeD* body, ProbeObj*& obj)
{
    ProbeX* object = body->m_10;
    if (object)
    {
        ProbeY* rigid = object->GetbhkBlendCollisionObject(&g_kPSRTTI_RigidBody_012681c0);
        if (rigid && rigid->m_08)
            return rigid->m_08->bhkRigidBody_IsActive() != 0;
    }
    return false;
}
// Gets a body via obj->m_1c->GetD(), or via the first child's m_1c when extra data bit 1 is set; returns whether CheckBody is true for it.
// @fnv 0x00c80090
// src: XBOX_RETAIL_PDB 0x00c80090
// pdb: HasActiveRB | bhkUtilFunctions.obj | retail, call graph, high
// pdb params: apScene
// pdb locals: bres, pcol, pchild, pworldObj, prb
bool HasActiveRB(ProbeObj* apScene)
{
    bool result = false;
    ProbeC* c = apScene->m_1c;
    ProbeD* body = c ? c->GetD() : 0;
    if (!body)
    {
        ProbeE* extra = GetExtraDataChecked(apScene);
        unsigned int sel = extra ? extra->m_0c & 2 : 0;
        if (sel)
        {
            ProbeC* collision = apScene->FirstChild()->m_1c;
            if (collision)
                body = collision->GetD();
        }
    }
    if (body)
    {
        if (CheckBody(body, apScene))
            result = true;
        else
            result = false;
    }
    return result;
}

struct WalkBits_c804
{
    union
    {
        unsigned int raw;
        struct
        {
            unsigned int lo : 7;
            unsigned int hi : 25;
        };
    };
    WalkBits_c804()
    {}
    WalkBits_c804(unsigned int r) : raw(r)
    {}
    void SetLo(unsigned int f)
    {
        lo = f;
    }
};

class WalkLookup_c804
{
  public:
    void* Find(const void* key);
};

class WalkMid_c804
{
  public:
    void Apply(unsigned int value);
    void Apply2(WalkBits_c804 aiFilter);
};

struct WalkHit_c804
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    WalkMid_c804* m_10;
};

struct WalkSub_c804
{
    unsigned int unk00, unk04, unk08, unk0C, unk10, unk14, unk18;
    unsigned int m_1c;
};

struct WalkNode_c804
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual WalkNode_c804* v03();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    WalkLookup_c804* m_1c;
    unsigned int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    unsigned int unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C;
    unsigned int unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C;
    unsigned int unk80, unk84, unk88, unk8C, unk90, unk94, unk98, unk9C;
    WalkNode_c804** m_a0;
    unsigned short unkA4;
    unsigned short m_a6;
};

// For node and recursively each child, looks up ms_kRTTI_012043f8_2 in m_1c and, if found, applies a value with its low 7 bits set to flag via Apply2.
// @fnv 0x00c804d0
// src: XBOX_RETAIL_PDB 0x00c804d0
// pdb: bhkUtilFunctions::SetLayer | bhkUtilFunctions.obj | retail, upstream name already matches, high
// pdb params: apObject, aeLayer
// pdb locals: pco, prb, pnode, filter, ui
void bhkUtilFunctions_SetLayer(WalkNode_c804* apObject, unsigned int aeLayer)
{
    if (apObject == 0)
    {
        return;
    }
    if (apObject->m_1c != 0)
    {
        WalkHit_c804* hit = (WalkHit_c804*)apObject->m_1c->Find(&ms_kRTTI_012043f8_2);
        if (hit != 0 && hit->m_10 != 0)
        {
            WalkMid_c804* mid = hit->m_10;
            char* q = *(char**)((char*)mid + 8);
            WalkSub_c804* sub = 0;
            if (q != 0)
            {
                sub = (WalkSub_c804*)(q + 0x10);
            }
            WalkBits_c804 b(sub ? sub->m_1c : 0);
            b.SetLo(aeLayer);
            mid->Apply2(b);
        }
    }
    WalkNode_c804* child = apObject->v03();
    if (child != 0)
    {
        unsigned int i = 0;
        while (i < child->m_a6)
        {
            WalkNode_c804** arr = child->m_a0;
            WalkNode_c804* item = arr[i];
            bhkUtilFunctions_SetLayer(item, aeLayer);
            ++i;
        }
    }
}

extern unsigned int ms_kRTTI_012043f8_2;

struct WorkNode_cls
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual int v03();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    NiObject* unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    WorkNode_cls** m_a0;
    unsigned short unkA4;
    unsigned short m_a6;
};

struct NodeDepth
{
    WorkNode_cls* node;
    unsigned int depth;
};

struct WorkStack_cls
{
    unsigned int unk00;
    unsigned int* m_04;
    unsigned int m_08;
    void __thiscall BSSimpleArray_bhkUtilFunctions_AVLevel_1024_Insert(int aiIndex, NodeDepth* aValue);
};

// Recursively searches a work stack for a node matching a dynamic cast, pushing children with increased depth when no match is found.
// @fnv 0x00c80c00
// src: XBOX_RETAIL_PDB 0x00c80c00
// pdb: bhkUtilFunctions::FindCollisionObjectBFSRec | bhkUtilFunctions.obj | retail, upstream name already matches, high
// pdb params: apObject, apQueue, auiMaxLevel, auiCurLevel
// pdb locals: pcol, pnode, ui, pchild, avchild, avlvl
NiObject* __cdecl bhkUtilFunctions_FindCollisionObjectBFSRec(WorkNode_cls* apObject, WorkStack_cls* apQueue, unsigned int auiMaxLevel,
                               unsigned int auiCurLevel)
{
    NiObject* result;
    if (apObject->unk1C == 0)
        result = 0;
    else
        result = apObject->unk1C->DynamicCast((unsigned int const*)&ms_kRTTI_012043f8_2);

    _ReadWriteBarrier();
    if (result == 0)
    {
        if (apObject->v03() != 0 && auiCurLevel < auiMaxLevel)
        {
            unsigned int index = 0;
            while (index < apObject->m_a6)
            {
                WorkNode_cls* item = apObject->m_a0[index];
                if (item != 0)
                {
                    NodeDepth entry;
                    entry.node = item;
                    entry.depth = auiCurLevel + 1;
                    apQueue->BSSimpleArray_bhkUtilFunctions_AVLevel_1024_Insert(0, &entry);
                }
                ++index;
            }
        }
    }
    if (apQueue->m_08 != 0 && result == 0)
    {
        unsigned int count = apQueue->m_08;
        unsigned int* entries = apQueue->m_04;
        unsigned int uiNodePtr = entries[count * 2 - 2];
        unsigned int high = entries[count * 2 - 1];
        apQueue->m_08 = count - 1;
        result = bhkUtilFunctions_FindCollisionObjectBFSRec((WorkNode_cls*)uiNodePtr, apQueue, auiMaxLevel, high);
    }
    return result;
}

// ForceUpdateWorldData (unit_a1df186ed60f.cpp) - 95B, /MT /O2 /GS /EHsc /Gy
// v4: extern __declspec(thread) int DAT_tls_0x2c0 (probe-exact a1+64 8b 0d+8b 14 81+8b 82 c0020000);
//     uchar bitfield f6/f0 (probe-exact mov cl/shr/test forms); m_bits word AND per v3 match
extern __declspec(thread) int DAT_tls_0x2c0;  // TLS slot +0x2C0 (module index 0x126fd98)
struct bhkCollisionObject_holder
{
    int __thiscall bhkCollisionObject_NitohkTransform();
};
struct NiAVObject_holder
{
    int __thiscall NiAVObject_UpdateWorldLoc();
};  // ?UpdateWorldLoc@NiAVObject@@QAEXXZ

typedef int(__thiscall* FN_ForceUpdateWorldData_VT)(void*);

union bhkBlendCollisionObject_U
{
    unsigned short m_bits;  // +0xC word member
    struct
    {
        unsigned char f0 : 1;
        unsigned char : 5;
        unsigned char f6 : 1;
        unsigned char : 1;
    } bf;
};

struct E_T
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual int va4();
    void* m_p4;
    void* m_p8;
    bhkBlendCollisionObject_U u_c;

    bool GetBit(int n) const
    {
        return (u_c.m_bits >> n) & 1;
    }
    void ClearBit(int n)
    {
        u_c.m_bits &= ~(1 << n);
    }
    int __thiscall bhkBlendCollisionObject_ForceUpdateWorldData();
};

// Returns DAT_tls_0x2c0 if it is 3; otherwise calls NitohkTransform (clearing bit 6), va4, or m_p8->NiAVObject_UpdateWorldLoc depending on bits 6 and 0, else returns it.
// @fnv 0x00c81890
// src: XBOX_RETAIL_PDB 0x00c81890
// pdb: bhkBlendCollisionObject::ForceUpdateWorldData | bhkBlendCollisionObject.obj | retail, upstream name already matches, high
int __thiscall E_T::bhkBlendCollisionObject_ForceUpdateWorldData()
{
    int result = DAT_tls_0x2c0;
    if (result != 3)
    {
        if (GetBit(6))
        {
            if (result != 2)
            {
                result = ((bhkCollisionObject_holder*)this)->bhkCollisionObject_NitohkTransform();
                ClearBit(6);
                return result;
            }
        }
        else if (GetBit(0))
            return va4();
        if (m_p8)
            return ((NiAVObject_holder*)m_p8)->NiAVObject_UpdateWorldLoc();
    }
    return result;
}

struct A50Inner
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
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    unsigned char m_e8;
};
class A50Obj
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4(int t);
    int m_04;
    A50Inner* m_08;
};
struct A50Cls
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    A50Obj* m_10;
    int unk14;
    int unk18;
    int unk1c;
    int m_20;
    void __thiscall bhkBlendCollisionObject_SynchronizeMotionType();
};
// If m_10 is set, calls its ve4(m_20) when m_20 is 4 and kind m_08->m_e8 is not 4, or m_20 is 1 and kind is 4 or 5; a null m_08 also calls.
// @fnv 0x00c81a50
// src: XBOX_DEBUG_PDB 0x00c81a50
// pdb: bhkBlendCollisionObject::SynchronizeMotionType | bhkBlendCollisionObject.obj | debug, upstream name already matches, high
// pdb locals: prb
void A50Cls::bhkBlendCollisionObject_SynchronizeMotionType()
{
    A50Obj* p = m_10;
    if (!p)
        return;
    if (m_20 == 4)
    {
        A50Inner* q = p->m_08;
        int kind = q ? q->m_e8 : 0;
        if (!q)
            goto call;
        if (kind != m_20)
            goto call;
    }
    if (m_20 == 1)
    {
        A50Inner* q = p->m_08;
        int kind = q ? q->m_e8 : 0;
        if (!q)
            goto call;
        if (kind == 4)
            goto call;
        if (kind != 5)
            return;
    }
    else
    {
        return;
    }
call:
    p->ve4(m_20);
}

namespace fnv_InitializeSelectionMasks {
void _fnv_zlib_memset_00ec61c0(void*, int, unsigned int);
extern unsigned int g_auiLayerCollisionMatrix[32];
extern unsigned __int64 selected_target_masks_01267f20[43];
extern int g_auiC66F10LayerGroups[43];
extern int g_iStartupModeValue_2;
extern int g_iStartupModeValue_0;
extern int g_iStartupModeValue_1;

inline void SetSelectionMask(unsigned int uiA, unsigned int uiB, bool bSelected)
{
    if (bSelected)
    {
        selected_target_masks_01267f20[uiA] |= (unsigned __int64)1 << uiB;
        selected_target_masks_01267f20[uiB] |= (unsigned __int64)1 << uiA;
    }
    else
    {
        selected_target_masks_01267f20[uiA] &= ~((unsigned __int64)1 << uiB);
        selected_target_masks_01267f20[uiB] &= ~((unsigned __int64)1 << uiA);
    }
}

void SetTargetMaskForSelection(unsigned int uiLayer, unsigned __int64 uiMask);

inline void SetFlagPair(unsigned int uiA, unsigned int uiB, bool bSelected)
{
    if (bSelected)
    {
        g_auiLayerCollisionMatrix[uiA] |= 1 << uiB;
        g_auiLayerCollisionMatrix[uiB] |= 1 << uiA;
    }
    else
    {
        g_auiLayerCollisionMatrix[uiA] &= ~(1 << uiB);
        g_auiLayerCollisionMatrix[uiB] &= ~(1 << uiA);
    }
}

// Zeroes g_auiLayerCollisionMatrix and g_auiC66F10LayerGroups, fills selected_target_masks_01267f20 with 0xFF, applies many pair flag and mask updates, calls SetTargetMaskForSelection(34, ...), and sets three ints.
// @fnv 0x00c828f0
void InitializeSelectionMasks()
{
    _fnv_zlib_memset_00ec61c0(g_auiLayerCollisionMatrix, 0, sizeof(g_auiLayerCollisionMatrix));
    _fnv_zlib_memset_00ec61c0(selected_target_masks_01267f20, 0xFF, sizeof(selected_target_masks_01267f20));
    _fnv_zlib_memset_00ec61c0(g_auiC66F10LayerGroups, 0, sizeof(g_auiC66F10LayerGroups));
    SetFlagPair(6, 1, true);
    SetFlagPair(12, 1, true);
    SetFlagPair(7, 1, true);
    SetFlagPair(13, 1, true);
    SetFlagPair(17, 1, true);
    SetFlagPair(6, 2, true);
    SetFlagPair(12, 2, true);
    SetFlagPair(7, 2, true);
    SetFlagPair(13, 2, true);
    SetFlagPair(6, 3, true);
    SetFlagPair(12, 3, true);
    SetFlagPair(7, 3, true);
    SetFlagPair(13, 3, true);
    SetFlagPair(4, 6, true);
    SetFlagPair(4, 12, true);
    SetFlagPair(4, 7, true);
    SetFlagPair(4, 13, true);
    SetFlagPair(4, 17, true);
    SetFlagPair(5, 12, true);
    SetFlagPair(6, 12, true);
    SetFlagPair(13, 5, true);
    SetFlagPair(6, 13, true);
    SetFlagPair(6, 17, true);
    SetFlagPair(6, 8, true);
    SetFlagPair(6, 14, true);
    SetFlagPair(7, 13, true);
    SetFlagPair(7, 8, true);
    SetFlagPair(7, 14, true);
    SetFlagPair(7, 9, true);
    SetFlagPair(18, 13, true);
    SetFlagPair(18, 8, true);
    SetFlagPair(18, 14, true);
    SetFlagPair(18, 9, true);
    SetFlagPair(15, 7, true);
    SetFlagPair(8, 14, true);
    SetFlagPair(7, 10, true);
    SetFlagPair(18, 15, true);
    SetFlagPair(9, 15, true);
    SetFlagPair(10, 18, true);
    SetFlagPair(16, 7, true);
    SetFlagPair(14, 9, true);
    SetFlagPair(16, 18, true);
    SetFlagPair(10, 14, true);
    SetFlagPair(10, 15, true);
    SetFlagPair(6, 11, true);
    SetFlagPair(7, 11, true);
    SetFlagPair(12, 6, true);
    SetFlagPair(12, 7, true);
    SetFlagPair(12, 17, true);
    SetFlagPair(12, 14, true);
    SetFlagPair(12, 8, true);
    SetFlagPair(13, 8, true);
    SetFlagPair(13, 14, true);
    SetFlagPair(13, 9, true);
    SetFlagPair(13, 15, true);
    SetFlagPair(10, 13, true);
    SetFlagPair(16, 13, true);
    SetFlagPair(8, 15, true);
    SetFlagPair(16, 8, true);
    SetFlagPair(16, 9, true);
    SetFlagPair(22, 7, true);
    SetFlagPair(22, 5, true);
    SetFlagPair(22, 6, true);
    SetFlagPair(22, 13, true);
    SetFlagPair(22, 11, true);
    SetFlagPair(22, 12, true);
    SetFlagPair(22, 1, true);
    SetFlagPair(22, 4, true);
    SetFlagPair(22, 3, true);
    SetFlagPair(22, 2, true);
    SetFlagPair(22, 8, true);
    SetFlagPair(22, 9, true);
    SetFlagPair(22, 10, true);
    SetFlagPair(22, 14, true);
    SetFlagPair(15, 22, true);
    SetFlagPair(16, 22, true);
    SetFlagPair(18, 22, true);
    SetFlagPair(20, 22, true);
    SetFlagPair(21, 22, true);
    SetFlagPair(17, 22, true);
    SetFlagPair(24, 4, true);
    SetFlagPair(24, 3, true);
    SetFlagPair(24, 8, true);
    SetFlagPair(24, 9, true);
    SetFlagPair(24, 10, true);
    SetFlagPair(24, 14, true);
    SetFlagPair(24, 15, true);
    SetFlagPair(24, 16, true);
    SetFlagPair(2, 24, true);
    SetSelectionMask(19, 3, false);
    SetSelectionMask(19, 26, false);
    SetSelectionMask(19, 28, false);
    SetSelectionMask(19, 6, false);
    SetSelectionMask(19, 7, false);
    SetSelectionMask(19, 8, false);
    SetSelectionMask(19, 12, false);
    SetSelectionMask(19, 15, false);
    SetSelectionMask(19, 16, false);
    SetSelectionMask(19, 18, false);
    SetSelectionMask(19, 30, false);
    SetSelectionMask(31, 19, false);
    SetSelectionMask(19, 35, false);
    SetSelectionMask(19, 33, false);
    SetSelectionMask(19, 36, false);
    SetSelectionMask(19, 37, false);
    SetSelectionMask(38, 19, false);
    SetSelectionMask(42, 19, false);
    SetSelectionMask(19, 11, false);
    SetSelectionMask(20, 15, false);
    SetSelectionMask(20, 16, false);
    SetSelectionMask(20, 18, false);
    SetSelectionMask(20, 37, false);
    SetSelectionMask(20, 11, false);
    SetSelectionMask(8, 20, false);
    SetSelectionMask(21, 1, false);
    SetSelectionMask(21, 2, false);
    SetSelectionMask(21, 3, false);
    SetSelectionMask(21, 26, false);
    SetSelectionMask(21, 28, false);
    SetSelectionMask(21, 4, false);
    SetSelectionMask(21, 5, false);
    SetSelectionMask(21, 6, false);
    SetSelectionMask(21, 7, false);
    SetSelectionMask(21, 8, false);
    SetSelectionMask(21, 29, false);
    SetSelectionMask(21, 9, false);
    SetSelectionMask(21, 10, false);
    SetSelectionMask(21, 11, false);
    SetSelectionMask(21, 12, false);
    SetSelectionMask(21, 13, false);
    SetSelectionMask(21, 14, false);
    SetSelectionMask(21, 15, false);
    SetSelectionMask(21, 17, false);
    SetSelectionMask(21, 21, false);
    SetSelectionMask(21, 16, false);
    SetSelectionMask(21, 30, true);
    SetSelectionMask(21, 31, false);
    SetSelectionMask(21, 35, false);
    SetSelectionMask(21, 33, true);
    SetSelectionMask(37, 21, false);
    SetSelectionMask(38, 21, false);
    SetSelectionMask(39, 21, false);
    SetSelectionMask(30, 8, false);
    SetSelectionMask(21, 40, false);
    SetSelectionMask(21, 41, false);
    SetSelectionMask(21, 0, false);
    SetSelectionMask(21, 27, false);
    SetSelectionMask(30, 29, false);
    SetSelectionMask(18, 1, false);
    SetSelectionMask(30, 11, true);
    SetSelectionMask(18, 2, false);
    SetSelectionMask(18, 3, false);
    SetSelectionMask(18, 26, false);
    SetSelectionMask(18, 28, false);
    SetSelectionMask(18, 4, false);
    SetSelectionMask(18, 5, false);
    SetSelectionMask(18, 6, false);
    SetSelectionMask(18, 7, false);
    SetSelectionMask(18, 8, false);
    SetSelectionMask(18, 29, false);
    SetSelectionMask(18, 9, false);
    SetSelectionMask(18, 10, false);
    SetSelectionMask(18, 11, false);
    SetSelectionMask(18, 12, false);
    SetSelectionMask(18, 13, false);
    SetSelectionMask(18, 14, false);
    SetSelectionMask(18, 15, false);
    SetSelectionMask(18, 17, false);
    SetSelectionMask(18, 18, false);
    SetSelectionMask(18, 16, false);
    SetSelectionMask(18, 30, false);
    SetSelectionMask(18, 31, false);
    SetSelectionMask(18, 35, false);
    SetSelectionMask(18, 37, false);
    SetSelectionMask(29, 8, false);
    SetSelectionMask(38, 18, false);
    SetSelectionMask(39, 18, false);
    SetSelectionMask(40, 18, false);
    SetSelectionMask(41, 18, false);
    SetSelectionMask(8, 5, false);
    SetSelectionMask(8, 4, false);
    SetSelectionMask(10, 8, false);
    SetSelectionMask(15, 1, false);
    SetSelectionMask(15, 2, false);
    SetSelectionMask(15, 3, false);
    SetSelectionMask(15, 26, false);
    SetSelectionMask(15, 28, false);
    SetSelectionMask(15, 4, false);
    SetSelectionMask(15, 5, false);
    SetSelectionMask(15, 6, false);
    SetSelectionMask(15, 7, false);
    SetSelectionMask(15, 8, false);
    SetSelectionMask(15, 29, false);
    SetSelectionMask(15, 9, false);
    SetSelectionMask(15, 10, false);
    SetSelectionMask(15, 11, false);
    SetSelectionMask(15, 12, false);
    SetSelectionMask(15, 13, false);
    SetSelectionMask(15, 14, false);
    SetSelectionMask(15, 15, false);
    SetSelectionMask(15, 17, false);
    SetSelectionMask(15, 16, false);
    SetSelectionMask(15, 30, false);
    SetSelectionMask(15, 31, false);
    SetSelectionMask(15, 35, false);
    SetSelectionMask(15, 37, false);
    SetSelectionMask(15, 38, false);
    SetSelectionMask(15, 39, false);
    SetSelectionMask(15, 40, false);
    SetSelectionMask(15, 41, false);
    SetSelectionMask(33, 1, false);
    SetSelectionMask(33, 2, false);
    SetSelectionMask(33, 3, false);
    SetSelectionMask(33, 26, false);
    SetSelectionMask(33, 28, false);
    SetSelectionMask(33, 4, false);
    SetSelectionMask(33, 5, false);
    SetSelectionMask(33, 6, false);
    SetSelectionMask(33, 7, false);
    SetSelectionMask(33, 8, false);
    SetSelectionMask(33, 29, false);
    SetSelectionMask(33, 9, false);
    SetSelectionMask(33, 10, false);
    SetSelectionMask(33, 11, true);
    SetSelectionMask(33, 12, false);
    SetSelectionMask(33, 13, false);
    SetSelectionMask(33, 14, false);
    SetSelectionMask(33, 33, false);
    SetSelectionMask(33, 17, false);
    SetSelectionMask(33, 15, false);
    SetSelectionMask(33, 16, false);
    SetSelectionMask(33, 30, false);
    SetSelectionMask(33, 31, false);
    SetSelectionMask(33, 35, false);
    SetSelectionMask(33, 37, false);
    SetSelectionMask(33, 38, false);
    SetSelectionMask(33, 39, false);
    SetSelectionMask(33, 40, false);
    SetSelectionMask(33, 41, false);
    SetSelectionMask(35, 5, false);
    SetSelectionMask(35, 7, false);
    SetSelectionMask(35, 12, false);
    SetSelectionMask(35, 35, false);
    SetSelectionMask(35, 11, false);
    SetSelectionMask(35, 6, false);
    SetSelectionMask(36, 7, false);
    SetSelectionMask(36, 12, false);
    SetSelectionMask(36, 11, false);
    SetSelectionMask(37, 3, false);
    SetSelectionMask(37, 26, false);
    SetSelectionMask(37, 28, false);
    SetSelectionMask(37, 7, false);
    SetSelectionMask(37, 11, false);
    SetSelectionMask(37, 12, false);
    SetSelectionMask(37, 30, false);
    SetSelectionMask(38, 31, false);
    SetSelectionMask(38, 4, false);
    SetSelectionMask(38, 5, false);
    SetSelectionMask(38, 6, false);
    SetSelectionMask(38, 7, false);
    SetSelectionMask(38, 8, false);
    SetSelectionMask(38, 29, false);
    SetSelectionMask(38, 30, false);
    SetSelectionMask(38, 10, false);
    SetSelectionMask(38, 35, false);
    SetSelectionMask(38, 12, false);
    SetSelectionMask(38, 14, false);
    SetSelectionMask(38, 16, false);
    SetSelectionMask(38, 41, false);
    SetSelectionMask(38, 36, false);
    SetSelectionMask(38, 37, false);
    SetSelectionMask(31, 31, false);
    SetSelectionMask(31, 1, false);
    SetSelectionMask(31, 4, false);
    SetSelectionMask(31, 5, false);
    SetSelectionMask(31, 6, false);
    SetSelectionMask(31, 7, false);
    SetSelectionMask(31, 8, false);
    SetSelectionMask(31, 29, false);
    SetSelectionMask(31, 9, false);
    SetSelectionMask(31, 10, false);
    SetSelectionMask(31, 11, false);
    SetSelectionMask(31, 13, false);
    SetSelectionMask(31, 15, false);
    SetSelectionMask(31, 17, false);
    SetSelectionMask(31, 35, false);
    SetSelectionMask(31, 41, false);
    SetSelectionMask(31, 36, false);
    SetSelectionMask(31, 37, false);
    SetSelectionMask(41, 3, false);
    SetSelectionMask(41, 26, false);
    SetSelectionMask(41, 28, false);
    SetSelectionMask(41, 7, false);
    SetSelectionMask(41, 11, false);
    SetSelectionMask(41, 35, false);
    SetSelectionMask(41, 36, false);
    SetSelectionMask(41, 37, false);
    SetSelectionMask(41, 39, false);
    SetSelectionMask(41, 40, false);
    SetSelectionMask(41, 38, false);
    SetSelectionMask(41, 41, false);
    SetSelectionMask(6, 7, false);
    SetSelectionMask(6, 16, false);
    SetSelectionMask(6, 3, false);
    SetSelectionMask(12, 1, false);
    SetSelectionMask(12, 2, false);
    SetSelectionMask(12, 3, false);
    SetSelectionMask(12, 26, false);
    SetSelectionMask(12, 28, false);
    SetSelectionMask(12, 9, false);
    SetSelectionMask(12, 10, false);
    SetSelectionMask(12, 11, false);
    SetSelectionMask(12, 12, false);
    SetSelectionMask(12, 13, false);
    SetSelectionMask(12, 15, false);
    SetSelectionMask(12, 16, false);
    SetSelectionMask(12, 17, false);
    SetSelectionMask(12, 22, false);
    SetSelectionMask(12, 32, false);
    SetSelectionMask(12, 38, false);
    SetSelectionMask(12, 42, false);
    SetSelectionMask(12, 37, false);
    SetSelectionMask(12, 36, false);
    SetSelectionMask(12, 41, false);
    SetSelectionMask(22, 1, false);
    SetSelectionMask(22, 2, false);
    SetSelectionMask(22, 3, false);
    SetSelectionMask(22, 26, false);
    SetSelectionMask(22, 4, false);
    SetSelectionMask(22, 5, false);
    SetSelectionMask(22, 6, false);
    SetSelectionMask(22, 7, false);
    SetSelectionMask(22, 8, false);
    SetSelectionMask(22, 29, false);
    SetSelectionMask(22, 9, false);
    SetSelectionMask(22, 10, false);
    SetSelectionMask(22, 11, false);
    SetSelectionMask(22, 12, false);
    SetSelectionMask(22, 13, false);
    SetSelectionMask(22, 14, false);
    SetSelectionMask(22, 15, false);
    SetSelectionMask(22, 16, false);
    SetSelectionMask(22, 17, false);
    SetSelectionMask(22, 18, false);
    SetSelectionMask(22, 19, false);
    SetSelectionMask(22, 20, false);
    SetSelectionMask(22, 22, false);
    SetSelectionMask(22, 23, false);
    SetSelectionMask(22, 25, false);
    SetSelectionMask(22, 31, false);
    SetSelectionMask(22, 32, false);
    SetSelectionMask(22, 33, false);
    SetSelectionMask(22, 35, false);
    SetSelectionMask(22, 36, false);
    SetSelectionMask(22, 37, false);
    SetSelectionMask(22, 38, false);
    SetSelectionMask(22, 41, false);
    SetSelectionMask(22, 42, false);
    SetSelectionMask(22, 27, false);
    SetSelectionMask(22, 34, false);
    SetSelectionMask(22, 0, false);
    SetSelectionMask(23, 1, false);
    SetSelectionMask(23, 2, false);
    SetSelectionMask(23, 3, false);
    SetSelectionMask(23, 26, false);
    SetSelectionMask(23, 28, false);
    SetSelectionMask(23, 4, false);
    SetSelectionMask(23, 5, false);
    SetSelectionMask(23, 7, false);
    SetSelectionMask(23, 8, false);
    SetSelectionMask(23, 29, false);
    SetSelectionMask(23, 9, false);
    SetSelectionMask(23, 10, false);
    SetSelectionMask(23, 11, false);
    SetSelectionMask(23, 12, false);
    SetSelectionMask(23, 13, false);
    SetSelectionMask(23, 14, false);
    SetSelectionMask(23, 15, false);
    SetSelectionMask(23, 16, false);
    SetSelectionMask(23, 17, false);
    SetSelectionMask(23, 18, false);
    SetSelectionMask(23, 19, false);
    SetSelectionMask(23, 20, false);
    SetSelectionMask(23, 22, false);
    SetSelectionMask(23, 23, false);
    SetSelectionMask(23, 25, false);
    SetSelectionMask(23, 30, false);
    SetSelectionMask(23, 31, false);
    SetSelectionMask(23, 32, false);
    SetSelectionMask(23, 33, false);
    SetSelectionMask(23, 35, false);
    SetSelectionMask(23, 36, false);
    SetSelectionMask(23, 37, false);
    SetSelectionMask(23, 38, false);
    SetSelectionMask(23, 41, false);
    SetSelectionMask(23, 42, false);
    SetSelectionMask(24, 1, false);
    SetSelectionMask(24, 2, false);
    SetSelectionMask(24, 3, false);
    SetSelectionMask(24, 26, false);
    SetSelectionMask(24, 28, false);
    SetSelectionMask(24, 4, false);
    SetSelectionMask(24, 5, false);
    SetSelectionMask(24, 7, false);
    SetSelectionMask(24, 8, false);
    SetSelectionMask(24, 29, false);
    SetSelectionMask(24, 9, false);
    SetSelectionMask(24, 10, false);
    SetSelectionMask(24, 11, false);
    SetSelectionMask(24, 12, false);
    SetSelectionMask(24, 13, false);
    SetSelectionMask(24, 14, false);
    SetSelectionMask(24, 15, false);
    SetSelectionMask(24, 16, false);
    SetSelectionMask(24, 17, false);
    SetSelectionMask(24, 18, false);
    SetSelectionMask(24, 19, false);
    SetSelectionMask(24, 20, false);
    SetSelectionMask(24, 21, false);
    SetSelectionMask(24, 22, false);
    SetSelectionMask(24, 23, false);
    SetSelectionMask(24, 24, false);
    SetSelectionMask(24, 25, false);
    SetSelectionMask(24, 31, false);
    SetSelectionMask(24, 32, false);
    SetSelectionMask(24, 33, false);
    SetSelectionMask(24, 35, false);
    SetSelectionMask(24, 36, false);
    SetSelectionMask(24, 37, false);
    SetSelectionMask(24, 38, false);
    SetSelectionMask(24, 42, false);
    SetSelectionMask(25, 3, false);
    SetSelectionMask(25, 26, false);
    SetSelectionMask(25, 28, false);
    SetSelectionMask(25, 6, false);
    SetSelectionMask(25, 7, false);
    SetSelectionMask(25, 8, false);
    SetSelectionMask(25, 12, false);
    SetSelectionMask(25, 15, false);
    SetSelectionMask(25, 16, false);
    SetSelectionMask(25, 18, false);
    SetSelectionMask(25, 30, false);
    SetSelectionMask(25, 31, false);
    SetSelectionMask(25, 35, false);
    SetSelectionMask(25, 36, false);
    SetSelectionMask(25, 37, false);
    SetSelectionMask(25, 38, false);
    SetSelectionMask(25, 42, false);
    SetSelectionMask(25, 11, false);
    SetSelectionMask(7, 7, false);
    SetSelectionMask(7, 16, false);
    SetSelectionMask(7, 3, false);
    SetSelectionMask(7, 26, false);
    SetSelectionMask(7, 28, false);
    SetSelectionMask(42, 4, false);
    SetSelectionMask(42, 6, false);
    SetSelectionMask(42, 5, false);
    SetSelectionMask(42, 11, false);
    SetSelectionMask(42, 29, false);
    SetSelectionMask(42, 31, false);
    SetSelectionMask(42, 38, false);
    SetSelectionMask(42, 35, false);
    SetSelectionMask(42, 41, false);
    SetSelectionMask(42, 37, false);
    SetSelectionMask(27, 19, false);
    SetSelectionMask(27, 25, false);
    SetSelectionMask(27, 31, false);
    SetSelectionMask(27, 32, false);
    SetSelectionMask(27, 33, false);
    SetSelectionMask(27, 35, false);
    SetSelectionMask(27, 37, false);
    SetSelectionMask(27, 42, false);
    SetSelectionMask(27, 5, false);
    SetSelectionMask(3, 0, false);
    SetSelectionMask(3, 13, false);
    SetTargetMaskForSelection(34, 0x10000004);
    g_iStartupModeValue_2 = 2;
    g_iStartupModeValue_0 = 3;
    g_iStartupModeValue_1 = 4;
}
}  // namespace fnv_InitializeSelectionMasks

struct LoadBinary_Class_00c84d00_2
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    unsigned int unkA4;
    unsigned int unkA8;
    unsigned int unkAC;
    unsigned int unkB0;
    unsigned int unkB4;
    unsigned int unkB8;
    unsigned int unkBC;
    unsigned int unkC0;
    unsigned int unkC4;
    unsigned int unkC8;
    unsigned int unkCC;
    unsigned int unkD0;
    unsigned int unkD4;
    unsigned int unkD8;
    unsigned int unkDC;
    unsigned int unkE0;
    unsigned int unkE4;
    unsigned int unkE8;
    unsigned int unkEC;
    unsigned int unkF0;
    unsigned int unkF4;
    unsigned int unkF8;
    unsigned int unkFC;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10C;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11C;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12C;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13C;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14C;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15C;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16C;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17C;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    unsigned int unk18C;
    unsigned int unk190;
    unsigned int unk194;
    unsigned int unk198;
    unsigned int unk19C;
    unsigned int unk1A0;
    unsigned int unk1A4;
    unsigned int unk1A8;
    unsigned int unk1AC;
    unsigned int unk1B0;
    unsigned int unk1B4;
    unsigned int unk1B8;
    unsigned int unk1BC;
    unsigned int unk1C0;
    unsigned int unk1C4;
    unsigned int unk1C8;
    unsigned int unk1CC;
    unsigned int unk1D0;
    unsigned int unk1D4;
    unsigned int unk1D8;
    unsigned int unk1DC;
    unsigned int unk1E0;
    unsigned char unk1E4;
    unsigned char m_1e5;
};

struct LoadBinary_Class_00c84d00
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
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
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
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2A();
    virtual void v2B();
    virtual void v2C();
    virtual int* vGet(LoadBinary_Class_00c84d00_2** pp);
    void bhkSerializable_LoadBinary(LoadBinary_Class_00c84d00_2* arStream);
    void bhkShape_LoadBinary(LoadBinary_Class_00c84d00_2* arStream);
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    int m_10;
};

extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);

// @fnv 0x00c84d00
// src: XBOX_RETAIL_PDB 0x00c84d00
// pdb: bhkShape::LoadBinary | bhkShape.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: cinfo
void LoadBinary_Class_00c84d00::bhkShape_LoadBinary(LoadBinary_Class_00c84d00_2* arStream)
{
    bhkSerializable_LoadBinary(arStream);
    LoadBinary_Class_00c84d00_2* out;
    int* p = vGet(&out);
    if (arStream->m_1e5 != 1)
    {
        *p = (int)_byteswap_ulong((unsigned long)*p);
    }
    if (*p >= 0x24)
    {
        *p = 0;
    }
    m_10 = *p;
    *p = 0;
}

class Obj
{
  public:
    virtual void* v00();
    virtual void* v01();
    virtual void* v02();
    virtual void* v03();
    virtual void* v04();
    virtual void* v05();
    virtual void* v06();
    virtual void* v07();
    virtual void* v08();
    virtual void* v09();
    virtual void* v0a();
    virtual void* v0b();
    virtual void* v0c();
    virtual void* v0d();
    virtual void* v0e();
    virtual void* v0f();
    virtual void* v10();
    virtual void* v11();
    virtual void* v12();
    virtual void* v13();
    virtual void* v14();
    virtual void* v15();
    virtual void* v16();
    virtual void* v17();
    virtual void* v18();
    virtual void* v19();
    virtual void* v1a();
    virtual void* v1b();
    virtual void* v1c();
    virtual void* v1d();
    virtual void* v1e();
    virtual void* v1f();
    virtual void* v20();
    virtual void* v21();
    virtual void* v22();
    virtual void* v23();
    virtual void* v24();
    virtual void* v25();
    virtual void* v26();
    virtual void* v27();
    virtual void* v28();
    unsigned int unk04;
    Obj* m_08;
    void bhkWorld_Add(Obj* p);
    bool bhkWorldObject_Add(Obj* apWorld);
};
// If m_08 is set: with a null, calls v28; otherwise if v25() differs from a->m_08, calls v28, passes m_08 to a->bhkWorld_Add and returns true.
// @fnv 0x00c85810
// src: XBOX_RETAIL_PDB 0x00c85810
// pdb: bhkWorldObject::Add | bhkWorldObject.obj | retail, upstream name already matches, high
// pdb params: apWorld
// pdb locals: pw, bres, pcur
bool Obj::bhkWorldObject_Add(Obj* apWorld)
{
    Obj* p = this ? m_08 : 0;
    bool r = false;
    if (p)
    {
        if (apWorld)
        {
            Obj* w = (Obj*)this->v25();
            if (w != apWorld->m_08)
            {
                this->v28();
                apWorld->bhkWorld_Add(p);
                r = true;
            }
        }
        else
        {
            this->v28();
        }
    }
    return r;
}

extern int g_kAabbShapeRTTI_1_012682e8;
extern int g_kAabbShapeRTTI_0_012682dc;

struct GetLoadedObject_Class
{
    void* GetLoadedObject_00a63430();
};

struct GetbhkBlendCollisionObject_Class_00653290
{
    int GetbhkBlendCollisionObject(int* arg);
};

struct bhkMoppBvTreeShape_View
{
    static void operator delete(void* memory, unsigned int size);
    void* m_00;
    void* m_04;
    void* m_08;
    int m_0c;
    int m_10;
    bhkMoppBvTreeShape_View(void* value);
    static void* operator new(unsigned int bytes)
    {
        return Object_DispatchCommandFour(bytes);
    }
};

struct LinkObject_Class_00c87670_2
{
    void bhkSerializable_LinkObject(unsigned int arStream);
};

struct bhkWorldObject_holder
{
    void* m_00;
    void* m_04;
};

typedef bhkWorldObject_holder*(__thiscall* LinkObject_slot45)(void*, unsigned int*);

struct LinkObject_Class
{
    void bhkWorldObject_LinkObject(unsigned int arStream);
};

// Calls vtable slot 45 for a holder, sets its m_04 from GetLoadedObject_00a63430's result (or a new bhkMoppBvTreeShape_View's m_08 under type checks), then calls LinkObject.
// @fnv 0x00c859e0
// src: XBOX_RETAIL_PDB 0x00c859e0
// pdb: bhkWorldObject::LinkObject | bhkWorldObject.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: pshape, cinfo, rigid_body, bvtree_shape
void LinkObject_Class::bhkWorldObject_LinkObject(unsigned int arStream)
{
    unsigned int id = arStream;
    _ReadWriteBarrier();
    void* found = reinterpret_cast<GetLoadedObject_Class*>(id)->GetLoadedObject_00a63430();
    void** table = *reinterpret_cast<void***>(this);
    bhkWorldObject_holder* holder = reinterpret_cast<LinkObject_slot45>(table[45])(this, &arStream);
    if (found != 0)
    {
        holder->m_04 = reinterpret_cast<void**>(found)[2];
        if (reinterpret_cast<GetbhkBlendCollisionObject_Class_00653290*>(this)->GetbhkBlendCollisionObject(&g_kPSRTTI_RigidBody_012681c0) != 0)
        {
            if (reinterpret_cast<GetbhkBlendCollisionObject_Class_00653290*>(found)->GetbhkBlendCollisionObject(&g_kAabbShapeRTTI_1_012682e8) != 0 ||
                reinterpret_cast<GetbhkBlendCollisionObject_Class_00653290*>(found)->GetbhkBlendCollisionObject(&g_kAabbShapeRTTI_0_012682dc) != 0)
            {
                bhkMoppBvTreeShape_View* created = new bhkMoppBvTreeShape_View(found);
                void* tail = created ? created->m_08 : 0;
                if (created != 0)
                {
                    holder->m_04 = tail;
                }
            }
        }
    }
    reinterpret_cast<LinkObject_Class_00c87670_2*>(this)->bhkSerializable_LinkObject(id);
}

extern __declspec(thread) unsigned int t_uiMemContextC877;

inline unsigned int GetMemContextC877()
{
    return t_uiMemContextC877;
}

inline void SetMemContextC877(unsigned int m_uiGeometryShaderFlags)
{
    t_uiMemContextC877 = m_uiGeometryShaderFlags;
}

inline AutoMemContext::AutoMemContext(int context)
{
    iOldMemContext = (MEM_CONTEXT)GetMemContextC877();
    SetMemContextC877(context);
}
inline AutoMemContext::~AutoMemContext()
{
    SetMemContextC877(iOldMemContext);
}

struct BlockPool_c877
{
    void MemoryManager_Deallocate(void* apMem);
};

class PoolOwnerBase_c877
{
  public:
    virtual void v00();
    ~PoolOwnerBase_c877();
    int unk04;
    int unk08;
};

class bhkSerializable_View : public PoolOwnerBase_c877
{
  public:
    virtual void v00();
    ~bhkSerializable_View();
    void* m_pvBlock;
};

// Sets the thread memory context to 0x10 while freeing m_pvBlock through the allocator at g_memoryManager_011f6238_2, then nulls m_pvBlock and restores the context.
// @fnv 0x00c877b0
// src: XBOX_RETAIL_PDB 0x00c877b0
// pdb: bhkSerializable::~bhkSerializable | bhkSerializable.obj | retail, call graph, high
bhkSerializable_View::~bhkSerializable_View()
{
    AutoMemContext kContext(0x10);
    void* pvBlock = m_pvBlock;
    ((BlockPool_c877*)&g_memoryManager_011f6238_2)->MemoryManager_Deallocate(pvBlock);
    m_pvBlock = 0;
}

struct C89AC0_Owner;
struct C89AC0_Child
{
    int unk00;
    int unk04;
    C89AC0_Owner* m_pSharedOwner;
    void hkReferencedObject_removeReference();
    void hkReferencedObject_addReference();
};
struct C89AC0_Owner
{
    int unk00;
    C89AC0_Child* m_pChildObject;
    void SetChildObject(C89AC0_Child* apData);
};
// @fnv 0x00c89ac0
// src: XBOX_RETAIL_PDB 0x00c89ac0
// pdb: hkConstraintCinfo::SetData | bhkConstraint.obj | retail, call graph, high
// pdb params: apData
// pdb locals: tempMemContext
void C89AC0_Owner::SetChildObject(C89AC0_Child* apData)
{
    MemoryContextGuard guard;
    if (m_pChildObject)
    {
        m_pChildObject->m_pSharedOwner = 0;
        m_pChildObject->hkReferencedObject_removeReference();
    }
    if (apData)
    {
        apData->hkReferencedObject_addReference();
        apData->m_pSharedOwner = this;
    }
    m_pChildObject = apData;
}

struct ThreadData674
{
    unsigned int unk000;
    unsigned int unk004;
    unsigned int unk008;
    unsigned int unk00C;
    unsigned int unk010;
    unsigned int unk014;
    unsigned int unk018;
    unsigned int unk01C;
    unsigned int unk020;
    unsigned int unk024;
    unsigned int unk028;
    unsigned int unk02C;
    unsigned int unk030;
    unsigned int unk034;
    unsigned int unk038;
    unsigned int unk03C;
    unsigned int unk040;
    unsigned int unk044;
    unsigned int unk048;
    unsigned int unk04C;
    unsigned int unk050;
    unsigned int unk054;
    unsigned int unk058;
    unsigned int unk05C;
    unsigned int unk060;
    unsigned int unk064;
    unsigned int unk068;
    unsigned int unk06C;
    unsigned int unk070;
    unsigned int unk074;
    unsigned int unk078;
    unsigned int unk07C;
    unsigned int unk080;
    unsigned int unk084;
    unsigned int unk088;
    unsigned int unk08C;
    unsigned int unk090;
    unsigned int unk094;
    unsigned int unk098;
    unsigned int unk09C;
    unsigned int unk0A0;
    unsigned int unk0A4;
    unsigned int unk0A8;
    unsigned int unk0AC;
    unsigned int unk0B0;
    unsigned int unk0B4;
    unsigned int unk0B8;
    unsigned int unk0BC;
    unsigned int unk0C0;
    unsigned int unk0C4;
    unsigned int unk0C8;
    unsigned int unk0CC;
    unsigned int unk0D0;
    unsigned int unk0D4;
    unsigned int unk0D8;
    unsigned int unk0DC;
    unsigned int unk0E0;
    unsigned int unk0E4;
    unsigned int unk0E8;
    unsigned int unk0EC;
    unsigned int unk0F0;
    unsigned int unk0F4;
    unsigned int unk0F8;
    unsigned int unk0FC;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10C;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11C;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12C;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13C;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14C;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15C;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16C;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17C;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    unsigned int unk18C;
    unsigned int unk190;
    unsigned int unk194;
    unsigned int unk198;
    unsigned int unk19C;
    unsigned int unk1A0;
    unsigned int unk1A4;
    unsigned int unk1A8;
    unsigned int unk1AC;
    unsigned int unk1B0;
    unsigned int unk1B4;
    unsigned int unk1B8;
    unsigned int unk1BC;
    unsigned int unk1C0;
    unsigned int unk1C4;
    unsigned int unk1C8;
    unsigned int unk1CC;
    unsigned int unk1D0;
    unsigned int unk1D4;
    unsigned int unk1D8;
    unsigned int unk1DC;
    unsigned int unk1E0;
    unsigned int unk1E4;
    unsigned int unk1E8;
    unsigned int unk1EC;
    unsigned int unk1F0;
    unsigned int unk1F4;
    unsigned int unk1F8;
    unsigned int unk1FC;
    unsigned int unk200;
    unsigned int unk204;
    unsigned int unk208;
    unsigned int unk20C;
    unsigned int unk210;
    unsigned int unk214;
    unsigned int unk218;
    unsigned int unk21C;
    unsigned int unk220;
    unsigned int unk224;
    unsigned int unk228;
    unsigned int unk22C;
    unsigned int unk230;
    unsigned int unk234;
    unsigned int unk238;
    unsigned int unk23C;
    unsigned int unk240;
    unsigned int unk244;
    unsigned int unk248;
    unsigned int unk24C;
    unsigned int unk250;
    unsigned int unk254;
    unsigned int unk258;
    unsigned int unk25C;
    unsigned int unk260;
    unsigned int unk264;
    unsigned int unk268;
    unsigned int unk26C;
    unsigned int unk270;
    unsigned int unk274;
    unsigned int unk278;
    unsigned int unk27C;
    unsigned int unk280;
    unsigned int unk284;
    unsigned int unk288;
    unsigned int unk28C;
    unsigned int unk290;
    unsigned int unk294;
    unsigned int unk298;
    unsigned int unk29C;
    unsigned int unk2A0;
    unsigned int unk2A4;
    unsigned int unk2A8;
    unsigned int unk2AC;
    unsigned int unk2B0;
    unsigned int context;
};
extern __declspec(thread) ThreadData674 g_threadData;
struct Context674
{
    unsigned int previous;
    Context674()
    {
        previous = g_threadData.context;
        g_threadData.context = 16;
    }
    ~Context674()
    {
        g_threadData.context = previous;
    }
};

struct Heap674
{
    virtual void v0();
    virtual void* Allocate(unsigned int);
};

struct Base674
{
    virtual ~Base674();
    unsigned short size;
    unsigned short flags;
    static void* operator new(unsigned int size)
    {
        hkMemoryRouter* r = hkMemoryRouter_getInstance();
        Heap674* heap = (Heap674*)r->m_heap;
        Base674* b = (Base674*)heap->Allocate(size);
        b->size = (unsigned short)size;
        return b;
    }
    static void operator delete(void* memory);
};
struct bhkPositionConstraintMotor : Base674
{
    int unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    bhkPositionConstraintMotor();
    void bhkPositionConstraintMotor_LoadBinary(NiStream*);
};
struct bhkVelocityConstraintMotor : Base674
{
    int unk08, unk0C, unk10, unk14, unk18, unk1C;
    bhkVelocityConstraintMotor();
    void bhkVelocityConstraintMotor_LoadBinary(NiStream*);
};
struct ConstructSpringDamperMotor_Class : Base674
{
    int unk08, unk0C, unk10, unk14, unk18;
    ConstructSpringDamperMotor_Class();
    void SaveToArchive(NiStream*);
};
// Reads a type byte and, for types 1 to 3, allocates the matching Base674 subclass, calls its stream method and returns it; otherwise returns null.
// @fnv 0x00c8a330
// src: XBOX_RETAIL_PDB 0x00c8a330
// pdb: hkConstraintCinfo::LoadMotor | bhkConstraint.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: uctype, tempMemContext, pmotor, pposMotor, pvelMotor, psdMotor
void* __stdcall hkConstraintCinfo_LoadMotor(NiStream* arStream)
{
    Context674 context;
    Base674* result = 0;

    unsigned char type = 0;
    ReadStream(*arStream)->Read(&type, 1);
    switch (type)
    {
    case 1: {
        bhkPositionConstraintMotor* o = new bhkPositionConstraintMotor;
        o->bhkPositionConstraintMotor_LoadBinary(arStream);
        result = o;
        break;
    }
    case 2: {
        bhkVelocityConstraintMotor* o = new bhkVelocityConstraintMotor;
        o->bhkVelocityConstraintMotor_LoadBinary(arStream);
        result = o;
        break;
    }
    case 3: {
        ConstructSpringDamperMotor_Class* o = new ConstructSpringDamperMotor_Class;
        o->SaveToArchive(arStream);
        result = o;
        break;
    }
    }
    return result;
}

struct C8AC00_Info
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
    int id;
};

struct C8AC00_Target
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual C8AC00_Info* GetInfo();
};

struct C8AC00_Owner
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int unk19c;
    int unk1a0;
    int unk1a4;
    int unk1a8;
    int unk1ac;
    int unk1b0;
    int unk1b4;
    int unk1b8;
    int unk1bc;
    int unk1c0;
    int unk1c4;
    int unk1c8;
    int unk1cc;
    int unk1d0;
    int unk1d4;
    int unk1d8;
    int unk1dc;
    int unk1e0;
    int unk1e4;
    int unk1e8;
    int unk1ec;
    int unk1f0;
    int unk1f4;
    int unk1f8;
    int unk1fc;
    int unk200;
    int unk204;
    int unk208;
    int unk20c;
    int unk210;
    int unk214;
    int unk218;
    int unk21c;
    int unk220;
    int unk224;
    int unk228;
    int unk22c;
    int unk230;
    int unk234;
    int unk238;
    int unk23c;
    int unk240;
    int unk244;
    int unk248;
    int unk24c;
    int unk250;
    int unk254;
    int unk258;
    int unk25c;
    int unk260;
    int unk264;
    int unk268;
    int unk26c;
    int unk270;
    int unk274;
    int unk278;
    int unk27c;
    int unk280;
    int unk284;
    int unk288;
    int unk28c;
    int unk290;
    int unk294;
    int unk298;
    int unk29c;
    int unk2a0;
    int unk2a4;
    int unk2a8;
    int unk2ac;
    int unk2b0;
    int unk2b4;
    int unk2b8;
    int unk2bc;
    int unk2c0;
    int unk2c4;
    int unk2c8;
    int unk2cc;
    int unk2d0;
    int unk2d4;
    int unk2d8;
    int unk2dc;
    int unk2e0;
    int unk2e4;
    int unk2e8;
    int unk2ec;
    int unk2f0;
    int unk2f4;
    int unk2f8;
    int unk2fc;
    int unk300;
    int unk304;
    int unk308;
    int unk30c;
    int unk310;
    int unk314;
    int unk318;
    int unk31c;
    int unk320;
    int unk324;
    int unk328;
    int unk32c;
    int unk330;
    int unk334;
    int unk338;
    int unk33c;
    int unk340;
    int unk344;
    int unk348;
    int unk34c;
    C8AC00_Target* target;
};

struct C8AC00_Sub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int id;
    void hkpBinaryAction_setEntityB(int);
};

struct C8AC00_Self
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual C8AC00_Owner* GetOwner();
    int unk04;
    C8AC00_Sub* sub;
    bool bhkAction_Remove();
    bool bhkBinaryAction_Remove();
};

extern "C" void _ReadWriteBarrier(void);
extern "C" void _ReadBarrier(void);
extern "C" void _WriteBarrier(void);

// Returns false if the owner has no target; otherwise returns Remove(), first calling sub->SetRefObject(0) if sub's id equals the target info's id.
// @fnv 0x00c8ac00
// src: XBOX_RETAIL_PDB 0x00c8ac00
// pdb: bhkBinaryAction::Remove | bhkBinaryAction.obj | retail, upstream name already matches, high
// pdb locals: bres, pbw, tempMemContext, pa
bool C8AC00_Self::bhkBinaryAction_Remove()
{
    ScopedMemoryCategory guard;
    C8AC00_Owner* owner = GetOwner();
    C8AC00_Target* target = owner ? owner->target : 0;
    _ReadWriteBarrier();
    if (target)
    {
        bool result = bhkAction_Remove();
        int id = sub ? sub->id : 0;
        C8AC00_Info* info = target->GetInfo();
        int infoId = 0;
        if (info)
            infoId = info->id;
        if (id == infoId)
        {
            if (sub)
            {
                sub->hkpBinaryAction_setEntityB(0);
                return result;
            }
            return result;
        }
        return result;
    }
    return false;
}

namespace fnv_CreateClone {
extern __declspec(thread) unsigned int memoryCategory;
extern int bhkShape_vtable, bhkShapeCollection_vtable, bhkListShape_vtable;
extern int ms_iCount_012680f8, ms_iCount_012686d0, g_iListShapeCount;
void __cdecl bhkSerializable_CloneCritLock();
void __cdecl bhkSerializable_CloneCritUnlock();
void* __cdecl Object_DispatchCommandFour(unsigned int size);
struct NewShape
{
    int* vtable;
    int field04, field08, field0c, field10;
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
    void __thiscall Initialize();
    NewShape()
    {
        Initialize();
        vtable = &bhkShape_vtable;
        field0c = 0;
        field10 = 0;
        ++ms_iCount_012680f8;
        vtable = &bhkShapeCollection_vtable;
        ++ms_iCount_012686d0;
        vtable = &bhkListShape_vtable;
        ++g_iListShapeCount;
    }
};
struct MemoryCategoryScope
{
    unsigned int previous;
    MemoryCategoryScope() : previous(memoryCategory)
    {
        memoryCategory = 16;
    }
    ~MemoryCategoryScope()
    {
        memoryCategory = previous;
    }
};
struct bhkListShape_holder
{
    unsigned int* __thiscall bhkListShape_CreateClone(unsigned int arCloneData);
};
// Allocates and constructs a NewShape, calls this object's virtual at slot 49 with it and param, and returns the new object.
// @fnv 0x00c8af10
// src: XBOX_RETAIL_PDB 0x00c8af10
// pdb: bhkListShape::CreateClone | bhkListShape.obj | retail, upstream name already matches, high
// pdb params: arCloneData
// pdb locals: tempMemContext, pobj
unsigned int* __thiscall bhkListShape_holder::bhkListShape_CreateClone(unsigned int arCloneData)
{
    MemoryCategoryScope scope;
    bhkSerializable_CloneCritLock();
    NewShape* result = new NewShape;
    typedef void(__thiscall * Dispatch)(bhkListShape_holder*, NewShape*, unsigned int);
    void** vtable = *(void***)this;
    ((Dispatch)vtable[49])(this, result, arCloneData);
    bhkSerializable_CloneCritUnlock();
    return (unsigned int*)result;
}
}  // namespace fnv_CreateClone

struct AllocLocal;
inline void DeallocateLocal(AllocLocal* a, void* p, int const& n);
struct TypeInfoLocal
{
    const char* name;
    TypeInfoLocal* base;
};
extern TypeInfoLocal g_kAabbShapeRTTI_1, g_kAabbShapeRTTI_0, g_pcCCE110Name_012686a0, bhkBoxShape_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01268264 (old: g_01268264/g_aabbPhantomRttiName/ms_kRTTI)
struct ShapeLocal
{
    virtual void v0();
    virtual void v1();
    virtual TypeInfoLocal* GetType();
    int reference;
    ShapeLocal* object;
    ShapeLocal* GetbhkBlendCollisionObject(const TypeInfoLocal*);
    bool IsType(const TypeInfoLocal* type)
    {
        const TypeInfoLocal* current = GetType();
        while (current)
        {
            if (current == type)
                return true;
            current = current->base;
        }
        return false;
    }
};
struct WrapperLocal
{
    static void operator delete(void* memory, unsigned int size);
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    static void* operator new(unsigned int);
    WrapperLocal(ShapeLocal*);
};

struct AllocLocal;
struct AllocTableLocal
{
    void(__thiscall* v0)(AllocLocal*);
    void(__thiscall* v1)(AllocLocal*);
    void(__thiscall* v2)(AllocLocal*);
    void(__thiscall* v3)(AllocLocal*);
    void(__thiscall* free)(AllocLocal*, void*, int);
};
struct AllocViewLocal
{
    AllocTableLocal* table;
};
struct AllocLocal
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Free(void*, int);
    void Clear(SpawnedPtrArray& arr)
    {
        int cap = arr.m_uiCapacity;
        arr.m_uiCount = 0;
        if (!(cap & 0x80000000))
        {
            void* p = arr.m_pData;
            DeallocateLocal(this, p, cap & 0x3fffffff);
        }
        arr.m_pData = 0;
        arr.m_uiCapacity = 0x80000000;
    }
};
inline void DeallocateLocal(AllocLocal* a, void* p, int const& n)
{
    a->Free(p, n * 4);
}
void hkArrayUtil__reserve(void*, SpawnedPtrArray*, int, int);
template <class T> inline void ConstructLocal(T* dest, int n, const T& value)
{
    for (int k = 0; k < n; ++k)
        dest[k] = value;
}
struct ArrayLocal : SpawnedPtrArray
{
    void Clear(AllocLocal& allocator)
    {
        m_uiCount = 0;
        if ((int)m_uiCapacity >= 0)
            allocator.Free(m_pData, (m_uiCapacity & 0x3fffffff) * 4);
        m_pData = 0;
        m_uiCapacity = 0x80000000;
    }
    void Reserve(void* allocator, int count)
    {
        int capacity = m_uiCapacity & 0x3fffffff;
        if (capacity < count)
        {
            int desired = capacity * 2;
            if (count >= desired)
                desired = count;
            hkArrayUtil__reserve(allocator, this, desired, 4);
        }
    }
    void Append(hkMemoryRouter* holder, ShapeLocal* raw)
    {
        if (m_uiCount == (m_uiCapacity & 0x3fffffff))
            ResizeAudioStream(holder->m_heap, this, 4);
        ConstructLocal(m_pData + m_uiCount, 1, (void*)raw);
        ++m_uiCount;
    }
};

struct ListLocal
{
    int unk00;
    ArrayLocal items;
};
struct LoaderLocal
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual ListLocal* GetList(bool*);
    void bhkShape_LinkObject(NiStream*);
    void LoadShapes(NiStream*);
};
// Refills items with shapes read from stream (some wrapped in WrapperLocal), builds an old-version message when version < 17, then calls LinkObject.
// @fnv 0x00c8b5e0
// src: XBOX_RETAIL_PDB 0x00c8b5e0
// pdb: bhkListShape::LinkObject | bhkListShape.obj | retail, string-set bridge, high
// pdb params: arStream
// pdb locals: ilinks, tempMemContext, cinfo, I, ps, bvtree_shape, ishapes, bConvex, errormesg
void LoaderLocal::LoadShapes(NiStream* arStream)
{
    MemContextScope context(16);
    bool shared;
    ListLocal* list = GetList(&shared);
    unsigned int count = arStream->GetLinkID();
    ArrayLocal& items = list->items;
    hkMemoryRouter* h1 = hkMemoryRouter_getInstance();
    ((AllocLocal*)h1->m_heap)->Clear(items);
    hkMemoryRouter* h2 = hkMemoryRouter_getInstance();
    items.Reserve(h2->m_heap, count);
    if (count > 0)
    {
        unsigned int remaining = count;
        do
        {
            ShapeLocal* object = (ShapeLocal*)arStream->GetLoadedObject();
            if (object)
            {
                ShapeLocal* converted = object->IsType(&g_kAabbShapeRTTI_1) ? object : 0;
                if (converted || object->GetbhkBlendCollisionObject(&g_kAabbShapeRTTI_0))
                {
                    WrapperLocal* wrapper = new WrapperLocal(object);
                    if (wrapper)
                        object = (ShapeLocal*)wrapper;
                }
                ShapeLocal* raw = object ? object->object : 0;
                items.Append(hkMemoryRouter_getInstance(), raw);
            }
        } while (--remaining);
    }
    if (*(unsigned int*)((char*)arStream + 4) < 17)
    {
        unsigned int size = list->items.m_uiCount;
        unsigned int index = 0;
        for (; index < size; ++index)
        {
            ShapeLocal* entry = (ShapeLocal*)items.m_pData[index];
            if (entry && entry->object)
            {
                ShapeLocal* shape = entry->object;
                if (!shape->IsType(&g_pcCCE110Name_012686a0) && !shape->IsType(&bhkBoxShape_ms_RTTI))
                    goto finished;
            }
        }
        {
            char message[1000];
            sprintf_s(message, 1000,
                      "HAVOK: %s contains an old (Havok 3.3) hkpConvexListShape (%d) and should be re-exported to 17.",
                      (char*)arStream + 0xe0, *(unsigned int*)((char*)arStream + 4));
        }
    }
finished:
    bhkShape_LinkObject(arStream);
}

class bhkShape_Flags
{
  public:
    bool bhkShape_IsEqual(const bhkShape_Flags* apObject) const;
    bool bhkBvTreeShape_IsEqual(const bhkShape_Flags* apObject) const;
};

// @fnv 0x00c8bf40
// src: XBOX_DEBUG_PDB 0x00c8bf40
// pdb: bhkBvTreeShape::IsEqual | bhkBvTreeShape.obj | debug, upstream name already matches, high
// pdb params: apObject
// pdb locals: bres
bool bhkShape_Flags::bhkBvTreeShape_IsEqual(const bhkShape_Flags* apObject) const
{
    return bhkShape_IsEqual(apObject);
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct DestroyNiCollisionObject_Class
{
    void bhkNiCollisionObject_SetWorldObject(int);
};
struct bhkBlendCollisionObjectAddRotation_Ptr
{
    NiRefObject* p;
    bhkBlendCollisionObjectAddRotation_Ptr(NiRefObject* q) : p(q)
    {
        if (p)
            InterlockedIncrement((long volatile*)&p->m_uiRefCount);
    }
    ~bhkBlendCollisionObjectAddRotation_Ptr()
    {
        if (p)
        {
            if (!InterlockedDecrement((long volatile*)&p->m_uiRefCount))
                p->DeleteThis();
        }
    }
};
struct CopyFrom_Class
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C(int i);
    int m_p4;
    int m_p8;
    int m_pc;
    NiRefObject* m_p10;
    int m_p14;
    float m_f18;
    float m_f1c;
    int m_p20;
    int m_p24;
    float GetF1C() const
    {
        return m_f1c;
    }
    void SetF1C(float f)
    {
        m_f1c = f;
    }
    float GetF18() const
    {
        return m_f18;
    }
    void SetF18(float f)
    {
        m_f18 = f;
    }
    void bhkBlendCollisionObjectAddRotation_CopyFrom(CopyFrom_Class* apBlendObj);
};
// Copies src's m_p10 object (via SetWorldObject), the two floats and m_p24, then calls vf8C with src->m_p8.
// @fnv 0x00c90090
// src: XBOX_RETAIL_PDB 0x00c90090
// pdb: bhkBlendCollisionObjectAddRotation::CopyFrom | bhkBlendCollisionObjectAddRotation.obj | retail, upstream name already matches, high
// pdb params: apBlendObj
// pdb locals: pobj
void CopyFrom_Class::bhkBlendCollisionObjectAddRotation_CopyFrom(CopyFrom_Class* apBlendObj)
{
    bhkBlendCollisionObjectAddRotation_Ptr r(apBlendObj->m_p10);
    ((DestroyNiCollisionObject_Class*)apBlendObj)->bhkNiCollisionObject_SetWorldObject(0);
    ((DestroyNiCollisionObject_Class*)this)->bhkNiCollisionObject_SetWorldObject((int)r.p);
    SetF1C(apBlendObj->GetF1C());
    SetF18(apBlendObj->GetF18());
    int t24 = apBlendObj->m_p24;
    m_p24 = t24;
    int n = apBlendObj->m_p8;
    vf8C(n);
}



// 0x00c90240 reports AdditionalRotation after the blend fields at 0x18/0x1c; bhkTransformShape derives from bhkShape and has no such blend base.
struct BlendAdditionalRotationViewer : AddViewerStrings_Class
{
    int unk28;
    NiMatrix3 m_kAdditionalRotation;

    void bhkBlendCollisionObjectAddRotation_AddViewerStrings(ViewerStrings* apStrings);
};

// Calls AddToViewerStrings, adds a debug string made from bhkBlendCollisionObjectAddRotation_ms_RTTI, then adds m_kAdditionalRotation formatted as AdditionalRotation to pkStrings.
// @fnv 0x00c90240
// src: XBOX_RETAIL_PDB 0x00c90240
// pdb: bhkBlendCollisionObjectAddRotation::AddViewerStrings | bhkBlendCollisionObjectAddRotation.obj | retail, string-set bridge, high
// pdb params: apStrings
// pdb locals: tempMemContext
void BlendAdditionalRotationViewer::bhkBlendCollisionObjectAddRotation_AddViewerStrings(ViewerStrings* apStrings)
{
    TlsGuard_t guard;
    AddToViewerStrings(apStrings);
    apStrings->Add(CreateDebugString((const char*)bhkBlendCollisionObjectAddRotation_ms_RTTI));
    apStrings->Add(m_kAdditionalRotation.GetViewerString("AdditionalRotation"));
}

extern const float kFloat_0p3_01017870;
extern const float kFloat_0p9_010177e8;
extern const float kFloat_0p6_01018180;
extern const float kFloat_1p1_01056528;

struct MotionSettings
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
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    float first;
    float second;
    int mode;
    void SetPreset(int preset);
};

// Sets first, second, and mode fields from preset-specific constants based on the preset index.
// @fnv 0x00c90a60
void MotionSettings::SetPreset(int preset)
{
    switch (preset)
    {
    case 1:
        first = kFloat_0p3_01017870;
        mode = 2;
        second = kFloat_0p9_010177e8;
        break;
    case 2:
        first = kFloat_0p6_01018180;
        mode = 2;
        second = 1.0f;
        break;
    case 3:
        mode = 2;
        first = kFloat_0p9_010177e8;
        second = kFloat_1p1_01056528;
        break;
    case 4:
        first = kFloat_0p3_01017870;
        mode = 4;
        second = kFloat_0p9_010177e8;
        break;
    case 5:
        first = kFloat_0p6_01018180;
        mode = 4;
        second = 1.0f;
        break;
    case 6:
        mode = 4;
        first = kFloat_0p9_010177e8;
        second = kFloat_1p1_01056528;
        break;
    case 7:
        first = kFloat_0p3_01017870;
        mode = 8;
        second = kFloat_0p9_010177e8;
        break;
    case 8:
        first = kFloat_0p6_01018180;
        mode = 8;
        second = 1.0f;
        break;
    case 9:
        mode = 8;
        first = kFloat_0p9_010177e8;
        second = kFloat_1p1_01056528;
        break;
    }
}

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();

extern "C" void __cdecl enumerateAllPhantomsInWorld(void*);
extern "C" void __cdecl enumerateAllActionsInWorld(void*, void*);
extern "C" double getWorldAsOneSystem(double);

struct hkpWorld_Alloc
{
    virtual void vf00();
    virtual void* vf04(unsigned int size);
};

struct hkpPhysicsSystem
{
    void* hkpPhysicsSystem_View();
};

// src: HAVOK_LIB 0x00c927c0
static __declspec(noinline) void enumerateAllEntitiesInWorld(void* p, void* sys)
{
    volatile int sink = 0;
    char* s = (char*)hkMemoryRouter_getInstance();
    if (p)
        sink = 1;
    if (sys)
        sink = 2;
    getWorldAsOneSystem(1.0);
    sink += s[0];
    if (p)
        sink = 3;
    if (sys)
        sink = 4;
    if (p)
        sink = 5;
}

static __declspec(noinline) void enumerateAllConstraintsInWorld(void* a, void* sys) // src: XBOX_RETAIL_PDB 0x00c92860
{
    volatile int sink = 0;
    if (a)
        sink = 1;
    getWorldAsOneSystem(2.0);
    if (a)
        sink = 2;
    if (sys)
        sink = 3;
}

class hkpWorld_ThisClass
{
  public:
    void* hkpWorld_getWorldAsOneSystem();
};

// Allocates 0x44 bytes from the holder's allocator, sets its size field, constructs it via hkpPhysicsSystem_View, runs setup calls with this, and returns it.
// @fnv 0x00c929e0
// src: XBOX_RETAIL_PDB 0x00c929e0
// pdb: hkpWorld::getWorldAsOneSystem | hkpWorld.obj | retail, upstream name already matches, high
void* hkpWorld_ThisClass::hkpWorld_getWorldAsOneSystem()
{
    hkMemoryRouter* holder = hkMemoryRouter_getInstance();
    hkpWorld_Alloc* alloc = *(hkpWorld_Alloc**)((char*)holder + 0x10);
    void* b = alloc->vf04(0x44);
    *(unsigned short*)((char*)b + 4) = 0x44;
    void* ret = ((hkpPhysicsSystem*)b)->hkpPhysicsSystem_View();
    enumerateAllEntitiesInWorld(ret, ret);
    enumerateAllPhantomsInWorld(ret);
    enumerateAllConstraintsInWorld(this, ret);
    enumerateAllActionsInWorld(this, ret);
    return ret;
}

struct SmartC9
{
    NiRefObject* pointer;
    SmartC9(NiRefObject* p = 0) : pointer(p)
    {
        if (pointer)
            pointer->IncRefCount();
    }
    SmartC9(const SmartC9& other) : pointer(other.pointer)
    {
        if (pointer)
            pointer->IncRefCount();
    }
    ~SmartC9()
    {
        if (pointer)
            pointer->DecRefCount();
    }
    SmartC9& operator=(const SmartC9& other)
    {
        if (pointer != other.pointer)
        {
            if (pointer)
                pointer->DecRefCount();
            pointer = other.pointer;
            if (pointer)
                pointer->IncRefCount();
        }
        return *this;
    }
};
struct ListC9
{
    SmartC9 item;
    ListC9* next;
    ListC9(const SmartC9& p) : item(p), next(0)
    {}
// src: XBOX_PDB 0x00631540
    __declspec(noinline) void BSSimpleList_NiPointer_bhkAction_AddHead(const SmartC9& p)
    {
        if (!p.pointer)
            return;
        if (item.pointer)
        {
            ListC9* node = new ListC9(item);
            node->next = next;
            next = node;
        }
        item = p;
    }
};
struct OwnerC9Body
{
    int unk00, unk04, unk08;
    ListC9 list;
    void bhkEntityListener_AddEntity(NiRefObject* apEntity);
};
// Adds a reference-counted object to the owner's list, wrapping it in a SmartC9 and delegating to the list's insert routine.
// @fnv 0x00c9a460
// src: XBOX_RETAIL_PDB 0x00c9a460
// pdb: bhkEntityListener::AddEntity | bhkEntityListener.obj | retail, object-file gap fill, high
// pdb params: apEntity
// pdb locals: tempMemContext
void OwnerC9Body::bhkEntityListener_AddEntity(NiRefObject* apEntity)
{
    TlsGuard_t context;
    if (apEntity)
        list.BSSimpleList_NiPointer_bhkAction_AddHead(SmartC9(apEntity));
}

extern const float kFloat_m1_01012054;
extern const double g_d100_01017a40;
// pdb: structure BLENDKEY, size 0xc, 3 members
struct BLENDKEY
{
    float fTime; // src: XBOX_RETAIL_PDB +0x0 (old: fA)
    float fGain; // src: XBOX_RETAIL_PDB +0x4 (old: fB)
    float fVelGain; // src: XBOX_RETAIL_PDB +0x8 (old: fC)
    void Set(float a, float b, float c)
    {
        fTime = a;
        fGain = b;
        fVelGain = c;
    }
    void Set3(float a, float p)
    {
        float z = (float)(p / 100.0);
        fTime = a;
        fGain = z;
        fVelGain = z;
    }
};
static inline float Pct(float f)
{
    return (float)(f / 100.0);
}
static inline float Pct2(int f)
{
    return (float)(f / 100.0);
}


// Resets all entries to (-1, 0, 0) and zeroes the count and allocated capacity.
// @fnv 0x00c9a6e0
// src: GUESS 0x00c9a6e0 (confidence: medium)
void BlendKeyArrayReset::ResetEntriesAndCapacity()
{
    for (unsigned int i = 0; i < m_uiSize; i++)
    {
        float fZero = Pct(0.0f);
        m_pBase[i].Set(-1.0f, fZero, fZero);
    }
    m_uiSize = 0;
    m_uiESize = 0;
}

namespace fnv_SetElement {
extern float kFloat_m1_01012054;
extern double g_d100_01017a40;

class FNVVec3Elem
{
  public:
    bool Helper660(float* out);
    bool Helper620(float* out);
    float m_uiX;
    float m_uiY;
    float m_uiZ;
};

class FNVVec3Range
{
  public:
    void* unk00;
    FNVVec3Elem* m_pBase;
    unsigned int unk08;
    unsigned int m_uiSize;
    int m_iArrayLength;
    void SetElement(unsigned int index, FNVVec3Elem* v);
};

// @fnv 0x00c9a730
void FNVVec3Range::SetElement(unsigned int index, FNVVec3Elem* apElem)
{
    FNVVec3Elem dir;
    dir.m_uiX = kFloat_m1_01012054;
    double rest = 0.0 / g_d100_01017a40;
    if (index >= m_uiSize)
    {
        float r = (float)rest;
        dir.m_uiY = r;
        dir.m_uiZ = r;
        m_uiSize = index + 1;
        if (apElem->Helper660((float*)&dir))
            m_iArrayLength++;
    }
    else
    {
        float t = (float)rest;
        dir.m_uiY = t;
        dir.m_uiZ = t;
        bool ok = apElem->Helper660((float*)&dir);
        dir.m_uiX = kFloat_m1_01012054;
        float u = (float)rest;
        dir.m_uiY = u;
        dir.m_uiZ = u;
        if (ok)
        {
            if (m_pBase[index].Helper620((float*)&dir))
                m_iArrayLength++;
        }
        else
        {
            if (m_pBase[index].Helper660((float*)&dir))
                m_iArrayLength--;
        }
    }
    FNVVec3Elem* dst = &m_pBase[index];
    dst->m_uiX = apElem->m_uiX;
    dst->m_uiY = apElem->m_uiY;
    dst->m_uiZ = apElem->m_uiZ;
}
}  // namespace fnv_SetElement

float __cdecl NiInterpScalar_Linear(float t, float a, float b);
struct KeyPair
{
    float time;
    float first;
    float second;
};
struct KeyPairInterpolator
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18;
    int unk1C, unk20, unk24, unk28, unk2C, unk30;
    unsigned int lastIndex;
    int unk38;
    KeyPair* keys;
    int unk40, unk44;
    unsigned int count;
    bool bhkBlendController_CalculateGain(float afTime, float& arGain, float& arVelGain);
};
// Finds the keys bracketing time, advancing a cached index, and interpolates first and second between them via NiInterpScalar_Linear; returns false if there are no keys.
// @fnv 0x00c9a8c0
// src: XBOX_RETAIL_PDB 0x00c9a8c0
// pdb: bhkBlendController::CalculateGain | bhkBlendController.obj | retail, call graph, high
// pdb params: afTime, arGain, arVelGain
// pdb locals: inumKeys, inext, fvel1, fgain1, fdiff, flastTime, fnextTime, inumKeysM1, fnormTime, fgain2, fvel2
bool KeyPairInterpolator::bhkBlendController_CalculateGain(float afTime, float& arGain, float& arVelGain)
{
    if (count)
    {
        if (count == 1)
        {
            arGain = keys[0].first;
            arVelGain = keys[0].second;
            return true;
        }
        unsigned int last = count - 1;
        float previousTime = keys[lastIndex].time;
        if (afTime < previousTime)
        {
            lastIndex = 0;
            previousTime = keys[0].time;
        }
        float nextTime = previousTime;
        unsigned int next;
        next = lastIndex + 1;
        __assume(next <= last);
        for (; next <= last; ++next)
        {
            nextTime = keys[next].time;
            if (afTime <= nextTime)
                break;
            ++lastIndex;
            previousTime = nextTime;
        }
        float delta = nextTime - previousTime;
        float firstValue = keys[lastIndex].first;
        float secondValue = keys[lastIndex].second;
        if (delta != 0.0f)
        {
            float ratio = (afTime - previousTime) / delta;
            float nextFirst = keys[next].first;
            arGain = NiInterpScalar_Linear(ratio, firstValue, nextFirst);
            float nextSecond = keys[next].second;
            arVelGain = NiInterpScalar_Linear(ratio, secondValue, nextSecond);
        }
        else
        {
            arGain = firstValue;
            arVelGain = secondValue;
        }
        return true;
    }
    return false;
}

extern __declspec(thread) int g_tlsMemContext_012722b4;

struct TlsGuardS00c9_t
{
    int m_saved;

    TlsGuardS00c9_t()
    {
        m_saved = g_tlsMemContext_012722b4;
        g_tlsMemContext_012722b4 = 0x10;
    }

    ~TlsGuardS00c9_t()
    {
        g_tlsMemContext_012722b4 = m_saved;
    }
};

struct HeldSub_t
{
    void* NiObjectNET_GetController(const void* key);
    void NiObjectNET_RemoveController(void* pkControl);
};

struct bhkBlendController_View
{
    int unk00;
    int unk04;
    unsigned char m_08;
    unsigned char unk09;
    unsigned char unk0A;
    unsigned char unk0B;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    HeldSub_t* m_2c;

    bool bhkBlendController_ClearForceController();
};

extern int bhkForceController_ms_RTTI_012683f4;

// If the high bit of m_08 is set, look up bhkForceController_ms_RTTI_012683f4 in m_2c and call RemoveController on the found entry, returning true on success.
// @fnv 0x00c9ade0
// src: XBOX_RETAIL_PDB 0x00c9ade0
// pdb: bhkBlendController::ClearForceController | bhkBlendController.obj | retail, upstream name already matches, high
// pdb locals: bres, tempMemContext, pav, pcon
bool bhkBlendController_View::bhkBlendController_ClearForceController()
{
    TlsGuardS00c9_t guard;
    bool result = false;
    unsigned char flag = m_08 >> 7;
    unsigned char keep = flag;
    if ((flag & keep & 1) != 0)
    {
        HeldSub_t* sub = m_2c;
        void* entry = sub->NiObjectNET_GetController(&bhkForceController_ms_RTTI_012683f4);
        if (entry)
        {
            sub->NiObjectNET_RemoveController(entry);
            result = true;
        }
    }
    return result;
}

// @fnv 0x00c9e3e0
// src: GUESS 0x00c9e3e0 (confidence: high)
void __cdecl DoNothingCdeclStub(void)
{
    return;
}

#include <stdlib.h>
__declspec(noinline) bool __fastcall FilterHasSelectedLayer(bhkFilter* filter);

extern unsigned __int64 selected_target_masks[];

extern unsigned int g_auiLayerCollisionMatrix[];

__forceinline bool Mask135(unsigned int a, unsigned int b)
{
    return (g_auiLayerCollisionMatrix[(a >> 8) & 31] & (1 << ((b >> 8) & 31))) != 0;
}

// Returns whether values a and b pass a check using their low 7 layer bits, flag bits, and Mask135 or selected_target_masks lookups.
// @fnv 0x00c84740
// src: XBOX_DEBUG_PDB 0x00c84740
// pdb: bhkCollisionFilter::IsCollisionEnabled | bhkCollisionFilter.obj | debug, upstream name already matches, high
// pdb params: aInfoA, aInfoB
// pdb locals: ilayerB, isystemGroup, ilayerA, ipartB, ipartA, iflags, ilinkB, ilinkA
bool bhkCollisionFilter_IsCollisionEnabled(unsigned int aInfoA, unsigned int aInfoB)
{

    unsigned int cachedA = aInfoA;

    unsigned int cachedB = aInfoB;

    unsigned int layerA = cachedA & 0x7f;

    if (layerA != 40 && (((unsigned char)(cachedA >> 14) & 1) || ((unsigned char)(cachedB >> 14) & 1)))
        return false;

    if (!(cachedA & 0xffff0000) || !(cachedB & 0xffff0000))
        return true;

    unsigned int different = (cachedA ^ cachedB) & 0xffff0000;

    unsigned int layerB = cachedB & 0x7f;

    if (layerA == 8 && layerB == layerA && !different)
    {

        return Mask135(cachedA, cachedB);
    }

    if (layerA == 8 && layerB == layerA)
        return false;
    if (different)
        return (selected_target_masks[layerA] & (1ULL << layerB)) != 0;

    if ((cachedA & cachedB) & 0x8000)
    {

        if (!(selected_target_masks[layerA] & (1ULL << layerB)))
            return false;

        return abs(int((cachedA >> 8) & 31) - int((cachedB >> 8) & 31)) != 1;
    }

    if (!FilterHasSelectedLayer((bhkFilter*)&aInfoA) || !FilterHasSelectedLayer((bhkFilter*)&aInfoB))
        return false;

    return Mask135(cachedA, cachedB);
}

__declspec(noinline) bool __fastcall FilterHasSelectedLayer(bhkFilter* filter)
{
    unsigned int layer = filter->value & 127;
    return layer == 8 || layer == 29;
}

// @fnv 0x00c85d20
// src: XBOX_DEBUG_PDB 0x00c85d20
// pdb: bhkWorldObject::EnableCollision | bhkWorldObject.obj | debug, upstream name already matches, high
// pdb params: abTF
// pdb locals: ifilter
struct B0
{
    int a, b, c, d;
};
struct F
{
    unsigned a, b, c, d, e, f, g, bits;
};
struct O : B0, F
{
};
unsigned Apply(unsigned bits, char on)
{
    if (on == 0)
        bits |= 0x4000u;
    else
        bits &= ~0x4000u;
    return bits;
}
struct C
{
    void** vt;
    int x;
    O* object;
    void bhkWorldObject_EnableCollision(char abTF);
};
// src: XBOX_PDB 0x00c85d20
void C::bhkWorldObject_EnableCollision(char abTF)
{
    O* item = object;
    F* part = item;
    unsigned bits = part ? part->bits : 0;
    bits = Apply(bits, abTF);
    part = item;
    if (part)
        part->bits = bits;
    typedef void(__thiscall * Fn)(C*);
    ((Fn*)vt)[49](this);
}

extern "C" unsigned long __readfsdword(unsigned long);
extern volatile unsigned long g_uiTlsIndex;

struct bhkConstraint_MemoryCategoryScope
{
    int previous;
    bhkConstraint_MemoryCategoryScope(int* block) : previous(block[0x2b4 / 4])
    {
        block[0x2b4 / 4] = 16;
    }
    ~bhkConstraint_MemoryCategoryScope()
    {
        previous = 0;
    }
};

struct bhkConstraint_PendingAllocation
{
    void* pointer;
    bhkConstraint_PendingAllocation(void* value) : pointer(value)
    {}
    ~bhkConstraint_PendingAllocation()
    {
        pointer = 0;
    }
};

struct bhkConstraint_Allocator
{
    virtual void reserved();
    virtual void* allocate(unsigned int bytes);
};
hkMemoryRouter* hkMemoryRouter_getInstance();

struct bhkConstraint_CloneData
{
    int unknown00;
    void* first;
    void* second;
    void* third;
    void* fourth;
};
struct hkpConstraintInstance_Instance
{
    hkpConstraintInstance_Instance* hkpConstraintInstance_View(void* first, void* second, void* third, void* fourth);
};
struct hkReferencedObject_RefCounted
{
    void hkReferencedObject_removeReference();
};
struct bhkConstraint_Dispatch
{
    virtual void reserved00();
    virtual void reserved01();
    virtual void reserved02();
    virtual void reserved03();
    virtual void reserved04();
    virtual void reserved05();
    virtual void reserved06();
    virtual void reserved07();
    virtual void reserved08();
    virtual void reserved09();
    virtual void VirtualFunction10();
    virtual void ReplaceImpactData();
    virtual void reserved12();
    virtual void VirtualFunction13();
    virtual void reserved14();
    virtual void reserved15();
    virtual void reserved16();
    virtual void reserved17();
    virtual void reserved18();
    virtual void reserved19();
    virtual void reserved20();
    virtual void reserved21();
    virtual void VirtualFunction22();
    virtual void VirtualFunction23();
    virtual void VirtualFunction24();
    virtual void VirtualFunction25();
    virtual void VirtualFunction26();
    virtual void VirtualFunction27();
    virtual void VirtualFunction28();
    virtual void VirtualFunction29();
    virtual void reserved30();
    virtual void reserved31();
    virtual void reserved32();
    virtual void reserved33();
    virtual void reserved34();
    virtual void attach(hkpConstraintInstance_Instance*);
    virtual void reserved36();
    virtual void reserved37();
    virtual void reserved38();
    virtual void reserved39();
    virtual void reserved40();
    virtual void reserved41();
    virtual void reserved42();
    virtual void reserved43();
    virtual void reserved44();
    virtual void reserved45();
    virtual void reserved46();
    virtual void finish(int);
    void SpawnAndAttach(int arInfo);
};

// Allocates an instance from CloneData, attaches it to the dispatch, releases the refcount, and calls finish with the original data.
// @fnv 0x00c89dd0
// src: XBOX_RETAIL_PDB 0x00c89dd0
// pdb: bhkConstraint::Init | bhkConstraint.obj | retail, vtable slot, high
// pdb params: arInfo
// pdb locals: po, tempMemContext, cinfo
void bhkConstraint_Dispatch::SpawnAndAttach(int arInfo)
{
    bhkConstraint_Dispatch* owner = this;
    unsigned int slot = g_uiTlsIndex;
    int* block = (int*)((void**)__readfsdword(0x2c))[slot];
    bhkConstraint_MemoryCategoryScope memoryScope(block);
    bhkConstraint_CloneData* clone = arInfo ? (bhkConstraint_CloneData*)(arInfo - 4) : 0;
    hkMemoryRouter* holder = hkMemoryRouter_getInstance();
    bhkConstraint_Allocator* allocator = (bhkConstraint_Allocator*)holder->m_heap;
    void* memory = allocator->allocate(0x38);
    *(unsigned short*)((char*)memory + 4) = 0x38;
    hkpConstraintInstance_Instance* instance;
    {
        bhkConstraint_PendingAllocation pending(memory);
        void* argFourth = clone->fourth;
        void* argFirst = clone->third;
        void* argLast = clone->second;
        void* argThird = clone->first;
        instance = ((hkpConstraintInstance_Instance*)memory)->hkpConstraintInstance_View(argFirst, argFourth, argThird, argLast);
    }
    owner->attach(instance);
    ((hkReferencedObject_RefCounted*)instance)->hkReferencedObject_removeReference();
    owner->finish(arInfo);
    block[0x2b4 / 4] = memoryScope.previous;
}

#include <string.h>
struct bhkBlendCollisionObjectAddRotation_Matrix
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
};

struct bhkBlendCollisionObjectAddRotation_Transform
{
    void* __thiscall Multiply_0043f8d0(void* a, void* b, void* c, void* d);
};

struct bhkBlendCollisionObjectAddRotation_Result
{
    void* __thiscall Multiply_0043f8d0();
};

struct bhkBlendCollisionObjectAddRotation_Outer
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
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
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    bhkBlendCollisionObjectAddRotation_Transform unk68;
};

struct NiAVObject_Source
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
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
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;

    void __thiscall NiAVObject_UpdateWorldLoc();
};

struct UpdateWorldData_holder
{
    void* unk00;
    void* unk04;
    NiAVObject_Source* unk08;
    void* unk0C;
    int unk10;
    void* unk14;
    void* unk18;
    void* unk1C;
    void* unk20;
    void* unk24;
    void* unk28;
    bhkBlendCollisionObjectAddRotation_Matrix unk2C;

    void __thiscall UpdateNodeState(int value);
    void __thiscall bhkBlendCollisionObjectAddRotation_UpdateWorldData(int UpdateData);
};

// If unk10 is set, calls UpdateNodeState; otherwise calls NiAVObject_UpdateWorldLoc on unk08, then computes a transform and copies 9 ints into source at offset 0x68.
// @fnv 0x00c90030
// src: XBOX_RETAIL_PDB 0x00c90030
// pdb: bhkBlendCollisionObjectAddRotation::UpdateWorldData | bhkBlendCollisionObjectAddRotation.obj | retail, upstream name already matches, high
// pdb params: UpdateData
void __thiscall UpdateWorldData_holder::bhkBlendCollisionObjectAddRotation_UpdateWorldData(int UpdateData)
{
    bhkBlendCollisionObjectAddRotation_Matrix local00;
    bhkBlendCollisionObjectAddRotation_Matrix local24;

    if (unk10 != 0)
    {
        UpdateNodeState(UpdateData);
    }
    else if (unk08 != 0)
    {
        unk08->NiAVObject_UpdateWorldLoc();
    }

    NiAVObject_Source* source = unk08;
    bhkBlendCollisionObjectAddRotation_Outer* outer = *reinterpret_cast<bhkBlendCollisionObjectAddRotation_Outer**>(reinterpret_cast<char*>(source) + 0x18);

    void* result = outer->unk68.Multiply_0043f8d0(&local24, reinterpret_cast<char*>(source) + 0x34, &local00, &unk2C);

    bhkBlendCollisionObjectAddRotation_Result* resultObject = reinterpret_cast<bhkBlendCollisionObjectAddRotation_Result*>(result);

    void* matrix = resultObject->Multiply_0043f8d0();

    memcpy(reinterpret_cast<char*>(source) + 0x68, matrix, 9 * sizeof(int));
}

extern char NiTLargePrimitiveArray_UBLENDKEY_vtable[];

void* __cdecl NiMalloc(unsigned int size);

template <class T, class TAlloc> inline NiTLargeArray<T, TAlloc>::NiTLargeArray(unsigned int uiMaxSize, unsigned int uiGrowBy)
{
    m_uiMaxSize = uiMaxSize;
    m_uiGrowBy = uiGrowBy;
    m_uiSize = 0;
    m_uiESize = 0;
    if (m_uiMaxSize > 0)
        m_pBase = (T*)NiMalloc(sizeof(T) * m_uiMaxSize);
    else
        m_pBase = 0;
}

template <class T> inline NiTLargePrimitiveArray<T>::NiTLargePrimitiveArray(unsigned int uiMaxSize, unsigned int uiGrowBy)
    : NiTLargeArray<T, NiTMallocInterface<T> >(uiMaxSize, uiGrowBy)
{
}

struct BaseC9
{
    virtual void v00();
    int unk04[0xc];
    BaseC9();
    ~BaseC9();
};

struct bhkBlendController : BaseC9
{
    int unk34;
    NiTLargePrimitiveArray<BLENDKEY> m_kArray;
    float unk50;
    float unk54;
    int unk58;

    virtual void v00();
    bhkBlendController();
};

// Initializes the bhkBlendController object by zeroing unk34, setting unk50 and unk54 to -1.0f, and zeroing unk58.
// @fnv 0x00c9aeb0
// src: XBOX_RETAIL_PDB 0x00c9aeb0
// pdb: bhkBlendController::bhkBlendController | bhkBlendController.obj | retail, call graph, high
bhkBlendController::bhkBlendController()
{
    unk34 = 0;
    unk50 = -1.0f;
    unk54 = -1.0f;
    unk58 = 0;
}

extern int xNodeRTTI;

struct bhkBlendCollisionObject_View;
struct bhkBlendCollisionObject_Arr
{
    bhkBlendCollisionObject_View** data;
    unsigned short cap;
    unsigned short size;
    unsigned short esize;
    unsigned short grow;
    unsigned short GetSize() const
    {
        return size;
    }
    bhkBlendCollisionObject_View* GetAt(unsigned int i) const
    {
        return data[i];
    }
};

struct bhkBlendCollisionObject_View
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual bhkBlendCollisionObject_View* IsSceneNode();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    bhkBlendCollisionObject_View* collision;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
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
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    bhkBlendCollisionObject_Arr children;

    bhkBlendCollisionObject_View* GetbhkBlendCollisionObject(int* rtti);

    __forceinline bhkBlendCollisionObject_View* GetCollision()
    {
        bhkBlendCollisionObject_View* c = collision;
        if (!c)
            return 0;
        return c->GetbhkBlendCollisionObject(&g_kBlendCollisionRTTI9C_01267e64);
    }
    __forceinline bhkBlendCollisionObject_View* FirstNode()
    {
        bhkBlendCollisionObject_View* c = children.size > 0 ? children.data[0] : 0;
        if (!c)
            return 0;
        return c->GetbhkBlendCollisionObject(&xNodeRTTI);
    }
};

struct bhkBlendCollisionObject_Ptr
{
    bhkBlendCollisionObject_View* m_p;
    bhkBlendCollisionObject_Ptr(bhkBlendCollisionObject_View* p) : m_p(p)
    {}
    bhkBlendCollisionObject_Ptr& operator=(bhkBlendCollisionObject_View* p)
    {
        m_p = p;
        return *this;
    }
    operator bhkBlendCollisionObject_View*() const
    {
        return m_p;
    }
};

// Returns pkNode's collision object, else searches its first node, a child chosen by esize, and that child's children for one; returns null if none.
// @fnv 0x00c81c50
// src: XBOX_RETAIL_PDB 0x00c81c50
// pdb: bhkBlendCollisionObject::GetFirstCollisionObject | bhkBlendCollisionObject.obj | retail, upstream name already matches, high
// pdb params: apBip
// pdb locals: pc, pn, pav, I
void* __cdecl bhkBlendCollisionObject_GetFirstCollisionObject(bhkBlendCollisionObject_View* apBip)
{
    bhkBlendCollisionObject_Ptr pkResult = 0;
    if (apBip)
    {
        pkResult = apBip->GetCollision();
        if (!pkResult)
        {
            bhkBlendCollisionObject_View* pkParent = apBip;
            apBip = pkParent->FirstNode();
            if (apBip)
                pkResult = apBip->GetCollision();
            if (!pkResult)
            {
                apBip = pkParent->FirstNode();
                if (apBip)
                    pkResult = apBip->GetCollision();
            }
            if (!apBip)
                apBip = pkParent;
            if (!pkResult)
            {
                unsigned int idx = apBip->children.esize != 1;
                if (apBip->children.size > idx)
                {
                    apBip = apBip->children.data[idx];
                    if (apBip)
                    {
                        pkResult = apBip->GetCollision();
                        if (!pkResult)
                        {
                            bhkBlendCollisionObject_View* pkNodeNode = apBip->IsSceneNode();
                            if (pkNodeNode)
                            {
                                for (unsigned int i = 0; i < pkNodeNode->children.GetSize(); i++)
                                {
                                    pkResult = pkNodeNode->children.data[i]->GetCollision();
                                    if (pkResult)
                                        break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return pkResult;
}

struct C8AB30_Sub
{
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c();
    virtual void v20(), v24(), v28(), v2c(), v30(), v34(), v38(), v3c();
    virtual void v40(), v44(), v48(), v4c(), v50(), v54(), v58(), v5c();
    virtual void v60(), v64(), v68(), v6c(), v70(), v74(), v78(), v7c();
    virtual void v80(), v84(), v88(), v8c(), v90(), v94(), v98();
    virtual bool v9c(int a);
};

struct C8AB30_Mid
{
    int unk00;
    int unk04;
    int unk08;
    C8AB30_Sub* m_0c;
};

struct C8AB30_Ref
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    C8AB30_Mid* m_1c;
};

struct C8AB30_Cls
{
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c();
    virtual void v20(), v24(), v28(), v2c(), v30(), v34(), v38(), v3c();
    virtual void v40(), v44(), v48(), v4c(), v50(), v54(), v58(), v5c();
    virtual void v60(), v64(), v68(), v6c(), v70(), v74(), v78(), v7c();
    virtual void v80(), v84(), v88(), v8c(), v90(), v94(), v98(), v9c();
    virtual void vA0();

    int unk04;
    C8AB30_Ref* m_08;

    bool bhkAction_Add(int apWorld);
    bool bhkBinaryAction_Add(int apWorld);
};

// For nonzero a, returns Add(a) unless the sub-object's v9c(a) fails; for zero a, calls vA0() and returns false (requires this and m_08).
// @fnv 0x00c8ab30
// src: XBOX_RETAIL_PDB 0x00c8ab30
// pdb: bhkBinaryAction::Add | bhkBinaryAction.obj | retail, upstream name already matches, high
// pdb params: apWorld
// pdb locals: bres, pa, tempMemContext, prb
bool C8AB30_Cls::bhkBinaryAction_Add(int apWorld)
{
    TlsGuard_t kGuard;
    bool bResult = false;
    if (this != 0 && m_08 != 0)
    {
        if (apWorld != 0)
        {
            C8AB30_Ref* pRef = m_08;
            _ReadWriteBarrier();
            C8AB30_Mid* pMid = pRef ? pRef->m_1c : 0;
            _ReadWriteBarrier();
            bool bSubOk = true;
            if (pMid != 0)
            {
                C8AB30_Sub* pSub = pMid->m_0c;
                if (pSub != 0)
                    bSubOk = pSub->v9c(apWorld);
            }
            if (bSubOk)
                bResult = bhkAction_Add(apWorld);
        }
        else
        {
            vA0();
        }
    }
    return bResult;
}

extern float g_afByteToFloatTable[];

struct Z577
{
    unsigned char index;
    void __thiscall FindFloatTableIndex(float* value);
};

struct Y577
{
    unsigned char unk00[0xbd];
    Z577 z;
};

struct A577
{
    Y577* __thiscall hkpRigidBody_getStoredDynamicMotion_00ca86c0();
    unsigned char unk00[0x19d];
    unsigned char unk19d;
};

struct GetFloatValue_Class
{
    unsigned int unk00;
    unsigned int unk04;
    A577* unk08;

    float __thiscall GetFloatValue();
};

// Returns the g_afByteToFloatTable entry for a Z577's index (from the owner's hkpRigidBody_getStoredDynamicMotion result, or a local one filled via FindFloatTableIndex), else 0.0.
// @fnv 0x00c8cd20
// pdb: bhkLimitedHingeConstraint::~bhkLimitedHingeConstraint | bhkLimitedHingeConstraint.obj | retail, object-file run extension, low
// pdb note: debug build links it to bhkRigidBody::GetMaxAngularVelocity
float __thiscall GetFloatValue_Class::GetFloatValue()
{
    volatile float ret;
    if (this && this->unk08)
    {
        A577* owner = this->unk08;
        Y577* result = owner->hkpRigidBody_getStoredDynamicMotion_00ca86c0();
        Z577* z;
        Z577 local_z;
        if (result)
        {
            z = &result->z;
        }
        else
        {
            ret = g_afByteToFloatTable[owner->unk19d];
            local_z.FindFloatTableIndex((float*)&ret);
            z = &local_z;
        }
        ret = g_afByteToFloatTable[z->index];
        return ret;
    }
    ret = 0.0f;
    return ret;
}

extern __declspec(thread) int g_tlsMemContext;

struct bhkConstraint_Scope
{
    int saved;
    bhkConstraint_Scope()
    {
        saved = g_tlsMemContext;
        g_tlsMemContext = 0x10;
    }
    ~bhkConstraint_Scope()
    {
        g_tlsMemContext = saved;
    }
};

struct bhkConstraint_Res
{
    bool UpdateEntity_00c68d50(int key);
};

struct bhkConstraint_Owner
{
    int unk00;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int unk19c;
    int unk1a0;
    int unk1a4;
    int unk1a8;
    int unk1ac;
    int unk1b0;
    int unk1b4;
    int unk1b8;
    int unk1bc;
    int unk1c0;
    int unk1c4;
    int unk1c8;
    int unk1cc;
    int unk1d0;
    int unk1d4;
    int unk1d8;
    int unk1dc;
    int unk1e0;
    int unk1e4;
    int unk1e8;
    int unk1ec;
    int unk1f0;
    int unk1f4;
    int unk1f8;
    int unk1fc;
    int unk200;
    int unk204;
    int unk208;
    int unk20c;
    int unk210;
    int unk214;
    int unk218;
    int unk21c;
    int unk220;
    int unk224;
    int unk228;
    int unk22c;
    int unk230;
    int unk234;
    int unk238;
    int unk23c;
    int unk240;
    int unk244;
    int unk248;
    int unk24c;
    int unk250;
    int unk254;
    int unk258;
    int unk25c;
    int unk260;
    int unk264;
    int unk268;
    int unk26c;
    int unk270;
    int unk274;
    int unk278;
    int unk27c;
    int unk280;
    int unk284;
    int unk288;
    int unk28c;
    int unk290;
    int unk294;
    int unk298;
    int unk29c;
    int unk2a0;
    int unk2a4;
    int unk2a8;
    int unk2ac;
    int unk2b0;
    int unk2b4;
    int unk2b8;
    int unk2bc;
    int unk2c0;
    int unk2c4;
    int unk2c8;
    int unk2cc;
    int unk2d0;
    int unk2d4;
    int unk2d8;
    int unk2dc;
    int unk2e0;
    int unk2e4;
    int unk2e8;
    int unk2ec;
    int unk2f0;
    int unk2f4;
    int unk2f8;
    int unk2fc;
    int unk300;
    int unk304;
    int unk308;
    int unk30c;
    int unk310;
    int unk314;
    int unk318;
    int unk31c;
    int unk320;
    int unk324;
    int unk328;
    int unk32c;
    int unk330;
    int unk334;
    int unk338;
    int unk33c;
    int unk340;
    int unk344;
    int unk348;
    int unk34c;
    bhkConstraint_Res* unk350;
    bhkConstraint_Res* GetRes()
    {
        return unk350;
    }
};

struct bhkConstraint_View
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual bhkConstraint_Owner* getOwner();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void process(bhkConstraint_Res* r, int flag);
    int unk04;
    int unk08;
    bool bhkConstraint_Remove();
};

// Gets the owner's resource; if present, calls UpdateEntity on it with unk08, then process(res, 0), and returns UpdateEntity's result, else false.
// @fnv 0x00c89ec0
// src: XBOX_RETAIL_PDB 0x00c89ec0
// pdb: bhkConstraint::Remove | bhkConstraint.obj | retail, upstream name already matches, high
// pdb locals: bres, pbw, tempMemContext
bool bhkConstraint_View::bhkConstraint_Remove()
{
    bhkConstraint_Scope scope;
    bhkConstraint_Owner* owner = getOwner();
    bhkConstraint_Res* res = owner ? owner->GetRes() : 0;
    if (res)
    {
        bool r = res->UpdateEntity_00c68d50(unk08);
        process(res, 0);
        return r;
    }
    return false;
}

__declspec(noinline) int __stdcall bhkShape_CanShare(void* arCloneData);

struct ShareChildShape
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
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
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual bool V52(int a1);
};

struct ShareChildObject
{
    int unk0;
    int unk4;
    ShareChildShape* shape;
};

class ListShapeSharingView : public ListShapeViewer
{
  public:
    __forceinline hkpListShape* GetNode()
    {
        return this != 0 ? (hkpListShape*)phkObject : 0;
    }

    unsigned char bhkListShape_CanShare(int arCloneData);
};

// Returns CanShare(a1) ANDed with V52(a1) of each non-null child shape in the list, stopping early once the result is zero.
// @fnv 0x00c8b440
// src: XBOX_RETAIL_PDB 0x00c8b440
// pdb: bhkListShape::CanShare | bhkListShape.obj | retail, upstream name already matches, high
// pdb params: arCloneData
// pdb locals: bres, ishapes, I, ps
unsigned char ListShapeSharingView::bhkListShape_CanShare(int arCloneData)
{
    unsigned char result = (unsigned char)::bhkShape_CanShare((void*)arCloneData);
    while (true)
    {
        if (result == 0)
        {
            break;
        }
        int count;
        if (hkpListShape* pNode = GetNode())
        {
            count = static_cast<hkpShapeContainer*>(pNode)->GetNumChildShapes();
        }
        else
        {
            count = 0;
        }
        int i = 0;
        do
        {
            if (i >= count)
            {
                break;
            }
            if (hkpListShape* pNode = GetNode())
            {
                ShareChildObject* pObj = reinterpret_cast<ShareChildObject*>(const_cast<hkpShape*>(pNode->m_childInfo.m_data[i].m_pCollisionShape));
                if (pObj != 0)
                {
                    ShareChildShape* q = pObj->shape;
                    if (q != 0)
                    {
                        result &= (unsigned char)q->V52(arCloneData);
                    }
                }
            }
            i++;
        } while (result != 0);
        break;
    }
    return result;
}

struct c9b090_material
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14;
    float first, second;
};
struct c9b090_owner
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    NiObject* helper;
};
struct bhkBlendController_Target
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual float compute(float);
    unsigned int unk04;
    unsigned short flags, unk0a;
    unsigned int unk0c, unk10, unk14;
    float time;
    unsigned int unk1c;
    float lastTime;
    unsigned int unk24, unk28;
    c9b090_owner* object;
    unsigned int unk30, unk34, unk38, unk3c, unk40, unk44;
    void* data;
    unsigned int unk4c;
    float savedFirst, savedSecond;
    bool IsActive() const
    {
        return (flags >> 3) & 1;
    }
    bool MustReset() const
    {
        return (flags >> 6) & 1;
    }
    void bhkBlendController_Update(float* UpdateData);
};
// @fnv 0x00c9b090
// src: XBOX_RETAIL_PDB 0x00c9b090
// pdb: bhkBlendController::Update | bhkBlendController.obj | retail, upstream name already matches, high
// pdb params: UpdateData
// pdb locals: pcol, fgain, fscaledTime, fvelGain
void bhkBlendController_Target::bhkBlendController_Update(float* UpdateData)
{
    if (!object || !IsActive() || !data)
        return;
    if (object->helper)
    {
        c9b090_material* mat = (c9b090_material*)object->helper->DynamicCast((unsigned int const*)&g_kBlendCollisionRTTI9C_01267e64);
        if (mat)
        {
            float value = compute(*UpdateData);
            float first, second;
            if (((KeyPairInterpolator*)this)->bhkBlendController_CalculateGain(value, first, second))
            {
                if (savedFirst < 0.0f)
                {
                    savedFirst = mat->first;
                    savedSecond = mat->second;
                }
                mat->first = first;
                mat->second = second;
            }
            if (value == time && (flags & 6) == 4)
            {
                if (MustReset())
                    ((ClearKeys_Class*)this)->bhkBlendController_ClearKeys();
                ((bhkBlendController_View*)this)->bhkBlendController_ClearForceController();
                ((RestoreOriginalGains_Class*)this)->bhkBlendController_RestoreOriginalGains((int)mat);
                v90();
            }
            return;
        }
    }
    lastTime = *UpdateData;
}
