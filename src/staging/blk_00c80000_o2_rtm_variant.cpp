#include <xmmintrin.h>
typedef ::__m128 LocalM128;
#include "../../include/hkArray.h"
// src/staging/blk_00c80000_o2_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/staging/blk_00c80000_o2.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.


// src/staging/blk_00c80000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
#include "../../include/AutoMemContext.h"
#include "../../include/BSSimpleList.h"
#include "../../include/NiPointer.h"
#include "../../include/NiRefObject.h"
#include "../../include/NiRTTI.h"
#include "../../include/NiTLargeArray.h"
#include "../../include/NiTLargePrimitiveArray.h"
#include "../../include/ObstacleData.h"
#include "../../include/hkMemoryRouter.h"
#include "../../include/NiMatrix3.h"
#include "../../include/bhkBoxShape.h"
#include "../../include/bhkListShape.h"
#include "../../include/bhkTransformShape.h"
#include "../../include/bhkWorldObject.h"
#include "../../include/bhkWorld.h"
#include "../../include/hkpListShape.h"
#include "../../include/hkpShapeContainer.h"
#include "../../include/Pair.h"
// LocalVec: unit-local copy of the former shared stand-in Vec. This unit uses the stand-in's matrix/SpeedTree members (SetTransformedPoint/setRotatedDir transforms, Normalize/Compute), which NiPoint3 does not have.
#include <xmmintrin.h>
class Matrix;
class Scalar;
class Simd;
class Tok;
class Mask;
class Elem;
class Iter;
class CIter;
class CMutIter;
class Mat3;
class Mat4;
class hkVector4;
class hkQuaternion;

class LocalVec
{
public:
    union
    {
        struct
        {
            float x;
            float y;
            float z;
        };
        struct
        {
            void* m_pData;
            int m_iArrayLength;
            int m_iCapacity;
        };
    };

    LocalVec();
    LocalVec(float a, float b, float c);
    // Keep the implicit copy constructor, copy assignment and destructor trivial.

    void negative(const LocalVec& n);
    void inv(const Matrix& m, const LocalVec& n);
    void point(const Matrix& m, const LocalVec& b);
    void difference(const LocalVec& a, const LocalVec& b);
    Scalar dot(const LocalVec& n) const;
    Scalar at(int i) const;
    void set(float a, float b, float c, float d);

    Simd lengthSquared() const;
    void mul(const Simd& factor);
    void SetProduct(const Simd& factor, const LocalVec& v);

    void resize(unsigned n);
    Tok& operator[](unsigned i);
    void release(int elemSize);

    LocalVec& operator-=(const LocalVec& v);
    LocalVec& operator+=(const LocalVec& v);
    LocalVec operator*(float scale) const;
    LocalVec operator+(const LocalVec& v) const;
    LocalVec operator-(const LocalVec& v) const;
    float Squared() const;
    float Length() const;
    float Normalize();
    float Dot(const LocalVec& v) const;
    LocalVec Cross(const LocalVec& v) const;
    LocalVec ApplyScaled(float scale);
    LocalVec ApplyScaled(float scale) const;
    void ResizeElementVector(unsigned n, Tok value);
    LocalVec GetNegatedVector();
    LocalVec GetNegatedVector() const;
    LocalVec NiPoint3_UnitCross(const LocalVec& v);
    LocalVec NiPoint3_Cross(const LocalVec& v);
    LocalVec NiPoint3_Cross(const LocalVec& v) const;
    LocalVec ProjectileLaunched_00439e90(const LocalVec& v);
    LocalVec ProjectileLaunched_00439e90(const LocalVec& v) const;
    LocalVec SubtractIntoVector(const LocalVec& v);
    LocalVec SubtractIntoVector(const LocalVec& v) const;
    float Length_00457990();
    float Length_00457990() const;
    void Unitize_004a0c10();
    void GetItem_Class_006815c0();
    void ScaleComponents(float scale);
    LocalVec& AddTo_0063c8a0(const LocalVec& v);
    float BSMultiBound_QShape();
    float BSMultiBound_QShape() const;
    void SetQuaternionComponentsFromVector(const float* values);
    void MakeUnitLength_00a38560();
    void NiQuaternion_ToRotation(void* value);

    LocalVec& ScaleByInverse(float divisor);
    float NiPoint3_UnitizeGetLength();
    LocalVec* FastNavMeshTriLocation_GetLocation();
    bool HasEqualComponents(const LocalVec& v);

    LocalM128 get() const;
    void set(LocalM128 value);
    void operator=(const LocalM128& value);
    operator LocalM128() const;
    LocalM128& getQuad();
    const LocalM128& getQuad() const;
    LocalM128& quad();
    const LocalM128& quad() const;
    float& operator()(int component);
    const float& operator()(int component) const;
    void setZero4();
    void setSub4(const LocalVec& a, const LocalVec& b);
    void setAdd4(const LocalVec& a, const LocalVec& b);
    void setMul4(const LocalVec& a, const LocalVec& b);
    void setMul4(const Scalar& a, const LocalVec& b);
    void add4(const LocalVec& v);
    void mul4(const LocalVec& v);
    void mul4(const Scalar& value);
    void add3clobberW(const LocalVec& v);
    void sub3clobberW(const LocalVec& v);
    void setBroadcast3clobberW(const LocalVec& v, int component);
    Scalar horizontalAdd3() const;
    void setCross(const LocalVec& a, const LocalVec& b);
    Scalar dot3(const LocalVec& v) const;
    Scalar lengthSquared3() const;
    Scalar lengthInverse3() const;
    void normalize3();
    Scalar getSimdAt(int component) const;
    void setInterpolate4(const LocalVec& a, const LocalVec& b, const Scalar& fraction);
    void setAddMul4(const LocalVec& a, const LocalVec& b, const Scalar& scale);
    void setNeg4(const LocalVec& v);
    Mask compareLessThanZero4() const;
    void SetRotatedDirection(const hkQuaternion& rotation, const LocalVec& direction);
    void setRotatedTranslation(const hkQuaternion& rotation, const LocalVec& direction);
    void cross(const LocalVec& a, const LocalVec& b);
    Scalar squared() const;
    Scalar inverseLength() const;
    void normalize();
    void negate(const LocalVec& v);

    void SetTransformedPoint_00c7f640(const void* matrix, const hkVector4& point);
    void SetTransformedPoint_00c7f640(Mat4* matrix, void* point);
    void SetTransformedPoint_00c7f640(const void* matrix, const LocalVec* point);
    void SetTransformedPoint_00c7f640(const void* matrix, const void* point);
    void hkVector4_setRotatedDir(Mat3* matrix, void* point);
    void hkVector4_setRotatedDir(const void* matrix, const LocalVec* point);
    void CVec3_Normalize();
    void Compute(LocalVec* out, const LocalVec* v);
    LocalVec* ScaleSwizzled(LocalVec* out, float factor);
    void AddVector(LocalVec* out, const LocalVec* v);
    float Dot(const LocalVec& v);
    LocalVec* assignQuad_Class(const LocalVec* v);
    LocalVec* hkVector4_dot3(LocalVec* out, LocalVec* v);
    LocalVec* hkVector4_lengthInverse3(LocalVec* target);

    void queueOperation(Elem* value);
    void _Tidy();
    Iter begin();
    Iter end();
    CIter EraseElementRange(CIter first, CIter last);
    void m_vStrips_clear();
    unsigned int size() const;
    unsigned int capacity() const;
    void ClearAllElements();
    void B2EDestroyRange_Thunk(Elem* first, Elem* last);
    bool InitBuffer(unsigned int count);
    Elem* _Ucopy(Elem* first, Elem* last, Elem* out);
    LocalVec& CTreeEngine_SetLeafTextures(const LocalVec& v);
    CMutIter EraseStringRange(CMutIter first, CMutIter last);
    void clear_00acac40();
    LocalVec& AssignVector(const LocalVec& v);
};
#include "../../include/NiPoint3.h"
#include "../../include/NiTriShape.h"
#include "../../include/NiNode.h"
#include "../../include/NiAllocator.h"
#include "../../include/NiAVObject.h"
#include "../../include/AnimIdle.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiBinaryStream.h"
#include "../../include/NiColor.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiObject.h"
#include "../../include/NiPlane.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiStream.h"
#include "../../include/NiUpdateData.h"
#include "../../include/bhkBlendCollisionObject.h"
#include "../../include/bhkRefObject.h"
#include "../../include/hkReferencedObject.h"
// CopyActionCinfo_ScriptOutBlock_blk_o2_rtm_variant: local type (was include/ScriptOutBlock.h, which had no evidence of one real class); no method of it is bound to a named game function
class CopyActionCinfo_ScriptOutBlock_blk_o2_rtm_variant
{
public:
    int unk00;
    int unk04;
    void* unk08;
};
// CopyActionCinfo_ScriptOwnerBase_blk_o2_rtm_variant: local type (was include/ScriptOwnerBase.h, which had no evidence of one real class); its methods are 0x00c879e0 bhkAction::CopyCinfo
class CopyActionCinfo_ScriptOutBlock_blk_o2_rtm_variant;

class CopyActionCinfo_ScriptOwnerBase_blk_o2_rtm_variant
{
public:
    void bhkAction_CopyCinfo(CopyActionCinfo_ScriptOutBlock_blk_o2_rtm_variant* pOut);
};
// CopyActionCinfo_ScriptTarget_blk_o2_rtm_variant: local type (was include/ScriptTarget.h, which had no evidence of one real class); no method of it is bound to a named game function
class CopyActionCinfo_ScriptTarget_blk_o2_rtm_variant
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
void* __cdecl bhkBlendCollisionObject_GetFirstCollisionObject(void*);
float bhkBlendCollisionObject_GetBipBlendValue(void* apBip);
extern int g_aiShapeMaterialColorTable[];
void __cdecl bhkShape_GetMaterialColor(int aiIndex, void* apOut);
struct LinkObject_Class_00c87670 : NiObject
{
    void bhkSerializable_LinkObject(NiStream& arStream);
    void* m_pad_0x4;
    void* m_pad_0x8;
    void* m_field_0xc;
};
extern "C" void __cdecl operator delete(void*, unsigned int);
struct ScalarDeletingDestructor_Class_00c88a20
{
    void __thiscall WeaponObject();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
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
char bhkRigidBody_IsMotionTypeDynamic(int* areMotion);
extern MemoryManager g_memoryManager;
void FreeAlignedBlock(void* apBlock);
struct ResetEntriesAndCapacity_struct
{
    void ResetEntriesAndCapacity();
};
struct ClearKeys_Class
{
    void bhkBlendController_ClearKeys();
};
void __cdecl bhkBlendController_Destruct();
void __cdecl _delete(void* ptr, unsigned int size);
struct ScalarDeletingDestructor_Class_00c9af20
{
    void bhkBlendController_Destruct();
    void* ScalarDeletingDestructor(int flag);
};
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
struct ScalarDeletingDestructor_Class_00c81640
{
    void* __thiscall ScalarDeletingDestructor(bool flag);
};
extern NiPoint3 g_fBlurDefaultX;
int __stdcall bhkShape_CanShare(void* arCloneData);
extern "C" void __stdcall EnterCriticalSection(void*);
extern int g_kCloneCriticalSection;
extern void* g_pEnterCriticalSection;
void bhkSerializable_CloneCritLock();
extern int bhkWorldM_vtable;
struct S__Router_holder
{
    void* __thiscall S__Router_Class();
};
struct ScalarDeletingDestructor_Class_00c9a040
{
    void* __thiscall ScalarDeletingDestructor(bool b);
};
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
extern int NiTLargeArray_UBLENDKEY_vtable;
extern "C" void __cdecl NiFree(void*);
struct NiTLargeArray_BLENDKEY_NiTMallocInterface_BLENDKEY
{
    void* m_p0;
    void* m_p4;
    void* __thiscall ScalarDeletingDestructor(unsigned char b);
};
struct BSSimpleArray_bhkUtilFunctions_AVLevel_1024
{
    int* m_p0;
    int* m_p4;
    int* m_p8;
    int* m_pc;
    void* __thiscall ScalarDeletingDestructor(bool b);
};
struct bhkBlendController_Class
{
    static void operator delete(void* memory, unsigned int size);
    char m_data[0x5c];
    bhkBlendController_Class();
    ~bhkBlendController_Class();
    static void* operator new(unsigned int);
};
bhkBlendController_Class* bhkBlendController_CreateObject();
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
// 0x00c9eba0 is also bound as ShapePhantom::LinearCast; this callback interface is unrelated to TESForm-derived Script.
struct ShapeCastCallbackInterface
{
    void GetLocalData();
    void InvokeInterfaceCall(int a, int b, int c, int d);
};
extern int g_kSharedCriticalSection;
extern void(__stdcall* g_kSharedCriticalSection_enter)(int*);
extern void(__stdcall* g_kSharedCriticalSection_leave)(int*);
struct A51BF0Base
{
    static void* __cdecl operator new(unsigned int size);
};
struct bhkNiCollisionObject_View : A51BF0Base
{
    bhkNiCollisionObject_View();
};
extern int g_uiSharedDword;
extern char const* const WeaponObject_ms_RTTI_base;
struct DynCastHelper
{
    NiObject* __thiscall DynamicCast(unsigned int const* rtti);
};
int* __cdecl GetObjectByName_00c4b470(int, int, int);
float GetFloatProperty(int aiObject, char const* apName);
struct DestroyDisplayGeometry_Class
{
    int* m_p0;
    int* m_p4;
    int* m_p8;
    int* m_pc;
    void CallVirtualOnNestedPointer();
};
struct NiObjLB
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
    virtual void v2f();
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
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void LoadBinary(NiStream& stream);
};
struct LoadBinary_Class : NiObjLB
{
    virtual void LoadBinary(NiStream& arStream);
};
extern "C" void __stdcall LeaveCriticalSection(void*);
extern void(__stdcall* g_kCloneCriticalSection_leave)(void*);
void bhkSerializable_CloneCritUnlock();
struct NiRefObject_View
{
    void DestroyCountedConstraintWrapper();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
int __fastcall bhkConstraint_GethkEntityB(char* p, int edx);
struct ScalarDeletingDestructor_Class
{
    void bhkBinaryAction();
    void* ScalarDeletingDestructor(bool b);
};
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
struct bhkTransformShape_View
{
    void bhkShape_Link(bool);
    void InvokeCallbacksOnEntries();
    void ReleaseReferencedObjects();
    void bhkListShape_Link(bool abAttach);
};
extern int hkpShapeContainerD5E0_vtable;
struct hkpShapeContainer_View
{
    int* m_p0;
    hkpShapeContainer_View(char b);
    ~hkpShapeContainer_View();
};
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
struct ArenaMemoryManager : MemoryManager
{
    void* Allocate(unsigned int bytes);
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
        return static_cast<ArenaMemoryManager*>(&g_memoryManager)->Allocate(bytes);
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
void EnsureArenaAllocated(ArenaOwner* task_thread);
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
void bhkUtilFunctions_SetCOUseVel(bool abUseVel, WalkNode_cls* apObj);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct MM
{
    void Deallocate(void* apMem);
};
extern MM _g_memoryManager;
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
struct SpawnedAllocHolder
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* m_pAllocator;
};
struct SpawnedPtrArray
{
    void** m_pData;
    unsigned int m_uiCount;
    unsigned int m_uiCapacity;
};
extern "C" void _ReadWriteBarrier(void);
void* bhkUtilFunctions_FindConstrainedSystemRoot(void* apBody);
SpawnedAllocHolder* hkMemoryRouter_getInstance();
void ResizeAudioStream(void* mem, SpawnedPtrArray* array, unsigned int sizeElem);
void AppendSpawnedPtr(void* a1, SpawnedPtrArray* arr);
inline void* __cdecl operator new(unsigned int, void* placement)
{
    return placement;
}
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);
extern NiAllocator g_memoryManager_011f6238_2;
struct RefObject
{
    int unk00;
    volatile long referenceCount;
};
struct RefNode
{
    RefObject* item;
    RefNode* next;
    __forceinline RefNode(RefObject* p)
    {
        item = p;
        if (p)
            InterlockedIncrement(&p->referenceCount);
        next = 0;
    }
};
struct RefOwner
{
    RefObject* item;
    RefNode* head;
    void __thiscall Assign(int* param);
    void __thiscall AddTail(int* param);
};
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
// bhkBlendCollisionObject_GetRTTI : a one-line function - getter
extern int bhkBlendCollisionObject_GetRTTI_00c81570;
void* bhkBlendCollisionObject_GetRTTI();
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
void bhkBlendCollisionObject_SetStoredWorld(TreeNode_cls* apObject, unsigned int apWorld);
extern unsigned __int64 selected_target_masks[];
void SetSelectionMask(unsigned int uiIndexA, unsigned int uiIndexB, bool bSelected);
extern NiColor g_kBlackColor;
void __cdecl GetLayerColor(unsigned int layer, NiColor& rColor);
struct ObjA
{
    unsigned char m_flag;
    unsigned char unk01[0x1b];
    void* m_p1c;
};
extern "C" unsigned char __cdecl bhkCollisionFilter_IsCollisionEnabled(void* aInfoA, void* aInfoB);
ObjA* __stdcall bhkCollisionFilter_isCollisionEnabled(ObjA* p1, ObjA* p2, ObjA* p3);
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
unsigned char* __stdcall isCollisionEnabled(unsigned char* pResult, int a2, ChainNode* pChainA, ChainNode* pChainB, int a5,
                                      int a6);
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
unsigned char* __stdcall hkpRayCollidableFilter_isCollisionEnabled(unsigned char* pResult, NodeA* pNodeA, NodeB* pNodeB);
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
struct bhkShape_holder
{
    int m_auiShapeKeys;
    int m_pAuxiliaryObject;
    void* m_next;
    int __thiscall ApplyToNext(int* arProp);
};
extern void __cdecl hkpInertiaTensorComputer_computeShapeVolumeMassProperties(void* object, float value, int* data);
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
class BC85BA0RefObject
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
    virtual void RegisterWithWorld();
    void UpdateReference(bool abAttach);
};
class BC85BA0WorldObject : public BC85BA0RefObject
{
  public:
    void bhkWorldObject_RembhkShapeRef();
    void SetHkObjectUserData(bool abAttach);

    int unk04;
    BC85BA0HkObject* m_pkHkObject;
};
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
class C87710BinaryStream
{
  public:
    void* m_ppVirtualMethodTable;
    unsigned int m_uiStreamFlags;
    unsigned int (*m_pfnRead)(C87710BinaryStream* pkThis, void* pvBuffer, unsigned int uiBytes,
                              unsigned int* puiComponentSizes, unsigned int uiNumComponents);

    unsigned int BinaryRead(void* pvBuffer, unsigned int uiBytes, unsigned int* puiComponentSizes,
                            unsigned int uiNumComponents)
    {
        unsigned int uiRead = m_pfnRead(this, pvBuffer, uiBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiRead;
        return uiRead;
    }
};
class C87710Stream
{
  public:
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
    C87710BinaryStream* m_pUnderlyingStream;
};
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

    unsigned int bhkSerializable_LoadCInfo(C87710Stream& kStream);
};
class BC87850BinaryStream
{
  public:
    void* m_ppVirtualMethodTable;
    unsigned int m_uiStreamFlags;
    unsigned int(__cdecl* m_pfnRead)(BC87850BinaryStream*, void*, unsigned int, unsigned int*, unsigned int);
    unsigned int(__cdecl* m_pfnWrite)(BC87850BinaryStream*, const void*, unsigned int, unsigned int*, unsigned int);

    unsigned int BinaryWrite(const void* pvBuffer, unsigned int uiTotalBytes, unsigned int* puiComponentSizes,
                             unsigned int uiNumComponents)
    {
        unsigned int uiBytesWritten = m_pfnWrite(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiBytesWritten;
        return uiBytesWritten;
    }

    unsigned int BinaryRead(void* pvBuffer, unsigned int uiTotalBytes, unsigned int* puiComponentSizes,
                            unsigned int uiNumComponents)
    {
        unsigned int uiBytesRead = m_pfnRead(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiBytesRead;
        return uiBytesRead;
    }
};
class BC87850Stream
{
  public:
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
    unsigned int m_uiFileVersion;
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
    BC87850BinaryStream* m_pUnderlyingStream;
    BC87850BinaryStream* m_pBackingStream;
};
template <class T>
inline void BC87850BinaryStreamSave(BC87850BinaryStream& kOstr, const T* pValue, unsigned int uiNumEls = 1)
{
    unsigned int uiSize = sizeof(T);
    kOstr.BinaryWrite(pValue, uiNumEls * uiSize, &uiSize, 1);
}
template <class T> inline void BC87850SaveBinary(BC87850Stream& kStream, const T& value)
{
    BC87850BinaryStreamSave(*kStream.m_pBackingStream, &value);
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

    void BaseSaveBinary(BC87850Stream& kStream);
    void SaveSerializeData(BC87850Stream& arStream);
};
struct NiObjectData
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    void* m_pc;
    unsigned int m_uiFilterValue;
};
struct C87A10HavokObject
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* m_ulUserData;
};
class C87A10RefObject
{
  public:
    int unk00;
    int unk04;
    C87A10HavokObject* m_pPointer;

    void UpdateReference(bool abAttach);
};
class C87A10WorldObject : public C87A10RefObject
{
  public:
    void bhkAction_Link(bool abAttach);
};
extern int WeaponObject_ms_RTTI; // src: XBOX_RETAIL_PDB 0x0126817c (old: DAT_0126817c/g_0126817c/g_C7B140FilterRTTI)
void* __cdecl WeaponObject_GetRTTI();
// Constructor of a two-level Havok wrapper: attach the given Havok object (through its referenced-object base).
extern int g_iC88380RefObjectCount;
extern int g_iC88380WrapperCount;
class C88380ReferencedObject
{
  public:
    int m_iMemSizeAndFlags;
};
class C88380HavokBase
{
  public:
    virtual ~C88380HavokBase();
};
class C88380HavokObject : public C88380HavokBase, public C88380ReferencedObject
{
};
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
    void SetReferencedObject(C88380ReferencedObject* pkObject);
};
class bhkLimitedHingeConstraint_View : public C88380RefObject
{
  public:
    bhkLimitedHingeConstraint_View(C88380HavokObject* pkObject);
    virtual ~bhkLimitedHingeConstraint_View();
};
extern int bhkLimitedHingeConstraint_ms_RTTI; // src: XBOX_RETAIL_PDB 0x0126831c (old: DAT_0126831c/g_0126831c)
int* __cdecl bhkLimitedHingeConstraint_GetRTTI();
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
void __cdecl GetTransformRecursive(FNVTraversalNode* apObject, FNVTraversalNode* apRoot, FNVTraversalOutput* aWorldTransform);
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
struct hkConstraintCinfo_Child
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};
struct hkConstraintCinfo_Bin
{
    void* __vf;
    unsigned int m_uiPos;
    void* m_pfnRead;
    unsigned int(__cdecl* m_pfnWrite)(hkConstraintCinfo_Bin*, const void*, unsigned int, unsigned int*, unsigned int);
};
inline void SaveBinary_Save(hkConstraintCinfo_Bin* b, const void* buf, unsigned int bytes)
{
    unsigned int comp = bytes;
    unsigned int n = b->m_pfnWrite(b, buf, bytes, &comp, 1);
    b->m_uiPos += n;
}
struct hkConstraintCinfo_Stream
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
    virtual void v12(int a);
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
    hkConstraintCinfo_Bin* m_pBackingStream;
};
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
    void hkConstraintCinfo_SaveBinary(hkConstraintCinfo_Stream& kStream);
};
class C8A4B0BinaryStream
{
  public:
    void* m_ppVirtualMethodTable;
    unsigned int m_uiStreamFlags;
    unsigned int(__cdecl* m_pfnRead)(C8A4B0BinaryStream*, void*, unsigned int, unsigned int*, unsigned int);
    unsigned int(__cdecl* m_pfnWrite)(C8A4B0BinaryStream*, const void*, unsigned int, unsigned int*, unsigned int);

    unsigned int BinaryWrite(const void* p, unsigned int n, unsigned int* sizes, unsigned int count)
    {
        unsigned int written = m_pfnWrite(this, p, n, sizes, count);
        m_uiStreamFlags += written;
        return written;
    }
};
class C8A4B0Object;
class C8A4B0Stream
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
    virtual void SaveLinkID(C8A4B0Object* pkObject);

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
    C8A4B0BinaryStream* m_pBackingStream;
};
template <class T>
inline void C8A4B0BinaryStreamSave(C8A4B0BinaryStream& kOstr, const T* pValue, unsigned int uiNumEls = 1)
{
    unsigned int uiSize = sizeof(T);
    kOstr.BinaryWrite(pValue, uiNumEls * uiSize, &uiSize, 1);
}
template <class T> inline void C8A4B0SaveBinary(C8A4B0Stream& kStream, const T& value)
{
    C8A4B0BinaryStreamSave(*kStream.m_pBackingStream, &value);
}
class C8A4B0Shape
{
  public:
    void SaveSphere(C8A4B0Stream& kStream);
    void SaveBox(C8A4B0Stream& kStream);
    void SaveCapsule(C8A4B0Stream& kStream);

    int unk00;
    int unk04;
    char m_cType;
};
void __stdcall hkConstraintCinfo_SaveMotor(C8A4B0Shape* apMotor, C8A4B0Stream& arStream);
struct GlobalObject
{
    int unk00;
};
extern GlobalObject g_global;
GlobalObject* __cdecl bhkBinaryAction_GetRTTI();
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
class bhkBinaryAction_View : public CopyActionCinfo_ScriptOwnerBase_blk_o2_rtm_variant
{
  public:
    int unk00;
    int unk04;
    CopyActionCinfo_ScriptTarget_blk_o2_rtm_variant* m_pFlagTarget;
    void WriteScriptTargetInfo(CopyActionCinfo_ScriptOutBlock_blk_o2_rtm_variant* pOut);
};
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
extern int g_pReferencedObjectLockState;
int __cdecl hkReferencedObject_getLockCriticalSection(void);
class C90830ReferencedObject
{
  public:
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    C90830ReferencedObject()
    {
        m_sReferenceCount = 1;
    }
    virtual ~C90830ReferencedObject()
    {}
};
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
class hkReferencedObjectLock : public C90830ReferencedObject
{
  public:
    int m_iFadeIndex;
    int m_iArrayLength;
    C90830Stream m_kVertexStream;
    C90830CriticalSection m_kLock;

    hkReferencedObjectLock();
    virtual ~hkReferencedObjectLock();
};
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
extern int bhkWorldM_ms_RTTI_012681e8;
void* __cdecl bhkWorldM_GetRTTI();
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
struct NotEqual_Class
{
    float m_00;
    float m_04;
    float m_08;

    bool NotEqual(const NotEqual_Class* other) const;
};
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
void NiFree_00aa10f0(int value);
struct bhkBlendController_SubObject
{
    int m_00;

    virtual ~bhkBlendController_SubObject();
};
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
    bhkBlendController_SubObject m_38;

    virtual ~bhkBlendController_Class_00c9ad60();
};
bhkBlendController_SubObject::~bhkBlendController_SubObject()
{
    NiFree_00aa10f0(m_00);
}
// bhkBlendController_GetRTTI : a one-line function - getter
extern int bhkBlendController_GetRTTI_00c9add0;
void* bhkBlendController_GetRTTI();
struct bhkBlendController_BinStream
{
    int unk00;
    unsigned int m_uiStreamFlags;
    unsigned int(__cdecl* m_pfnRead)(bhkBlendController_BinStream*, void*, unsigned int, unsigned int*, unsigned int);
    unsigned int(__cdecl* m_pfnWrite)(bhkBlendController_BinStream*, const void*, unsigned int, unsigned int*, unsigned int);
    void Write(const void* pvBuffer, unsigned int uiBytes, unsigned int* puiComponentSize, unsigned int uiNumComponents)
    {
        m_uiStreamFlags += m_pfnWrite(this, pvBuffer, uiBytes, puiComponentSize, uiNumComponents);
    }
};
struct bhkBlendController_Stream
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
    char unk1e4;
    char unk1e5, unk1e6, unk1e7;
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
    bhkBlendController_BinStream* unk250;
};
struct bhkBlendController_Point
{
    float x, y, z;
    bhkBlendController_Point()
    {}
    bhkBlendController_Point(const bhkBlendController_Point& o) : x(o.x), y(o.y), z(o.z)
    {}
};
template <class T> inline void WriteBinaryArray(bhkBlendController_BinStream& kStream, const T* pkValue, unsigned int uiNumEls)
{
    unsigned int uiSize = sizeof(T);
    kStream.Write(pkValue, uiNumEls * sizeof(T), &uiSize, 1);
}
inline void SwapFloat(float& f)
{
    unsigned int u = *(unsigned int*)&f;
    *(unsigned int*)&f = _byteswap_ulong(u);
}
inline void SwapPoint(bhkBlendController_Point& p)
{
    SwapFloat(p.y);
    SwapFloat(p.x);
    SwapFloat(p.z);
}
struct NiTimeController_Base
{
    void __thiscall NiTimeController_SaveBinary(bhkBlendController_Stream& kStream);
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
    bhkBlendController_Point* unk3c;
    int unk40;
    int unk44;
    unsigned int unk48;
    void WriteToStream(bhkBlendController_Stream& arStream);
};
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
struct TreeResultData
{
    int unk00;
    int unk04;
    void* m_pIntegerData;
};
void __cdecl bhkUtilFunctions_GatherRigidBodies(TreeNode_cls* apObject, SpawnedPtrArray* arBodyA);
// Give the object an emissive material of the given color, notify listeners, then update it through the owner.
struct C11F0Color
{
    float r;
    float g;
    float b;
};
class C11F0Object;
extern bool g_bC11F0Debug;
extern void(__cdecl* g_pfnC11F0EmissiveChanged)(C11F0Object* pkObject, C11F0Color* pkColor);
void __cdecl C11F0DebugColor(int m_uiSoundID, C11F0Color* pkColor);
class C11F0Material
{
  public:
    C11F0Material();
    virtual ~C11F0Material();

    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem);

    void SetEmittance(const C11F0Color& kColor)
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
    C11F0Color m_kEmissive;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    unsigned int m_uiRevisionID;
    int unk48;
};
class C11F0Object
{
  public:
    void AttachProperty(C11F0Material* pkProperty);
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
    virtual void UpdateObject(C11F0Object* pkObject, bool bForce);
};
void bhkUtilFunctions_PrepareDebugGeom(C11F0Object* apDebugGeom, C11F0Owner* apParent, int aeMat, C11F0Color* arDefColor);
typedef int(__cdecl* NiBinaryStream_fn)(void* s, void* buf, unsigned int n, int* out, int flag);
template <class T> inline void NiBinaryStreamLoad(NiBinaryStream* kIstr, T* pValue, unsigned int uiNumEls = 1)
{
    int uiSize = sizeof(T);
    kIstr->BinaryRead(pValue, uiNumEls * uiSize, &uiSize, 1);
}
template <class T> inline void ReadBinaryValue(NiStream* kStream, T& value)
{
    NiBinaryStreamLoad(kStream->m_24c, &value);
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
unsigned char* __stdcall CallAndStoreResult(unsigned char* output, hkpRayShapeCollectionFilter* object, int unused,
                                            hkpRayShapeCollectionFilter_vtbl* caller, unsigned int value);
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
void __cdecl GetLayerColor(int shape, NiPoint3* out);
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
    BC88760Derived()
    {}
    virtual ~BC88760Derived();

    void CopyMemberData(BC88760Derived* apDest, BC88760CloningProcess& arCloneData);
    BC88760Derived* WeaponObject_CreateClone(BC88760CloningProcess& arCloneData);
};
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
void WeaponObject_UpdateChain(NiAVObject* apObject);
// LinkObject: resolve the two linked bodies and store their Havok entities in the constraint data.
class C8A910Stream
{
  public:
    void* GetLoadedObject();
};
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

    void LinkObjectBase(C8A910Stream& kStream);
    void bhkBinaryAction_LinkObject(C8A910Stream& kStream);
};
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
bhkListShape_View* __cdecl bhkListShape_CreateObject();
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
SpawnedAllocHolder* hkMemoryRouter_getInstance();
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
        SpawnedAllocHolder* router = hkMemoryRouter_getInstance();
        C8B8A0Alloc* allocator = (C8B8A0Alloc*)router->m_pAllocator;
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
class C8B9E0Heap
{
  public:
    void* Allocate(unsigned int uiSize);
};
extern C8B9E0Heap g_kC8B9E0Heap;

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
        SpawnedAllocHolder* holder = hkMemoryRouter_getInstance();
        ListAllocator* alloc = (ListAllocator*)holder->m_pAllocator;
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
    void bhkShape_SaveBinary(C8A4B0Stream* stream);
    void SaveListShape(C8A4B0Stream* arStream);
};
void __cdecl SaveUIntArray(C8A4B0Stream* stream, ShapeArray* array);
unsigned int* __cdecl SwapEndianBlocks(unsigned int* auiData);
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
void __cdecl FreeNodeC9A(void* pvNode);
class ObstacleManagerC9A
{
  public:
    int unk00;
    int unk04;
    int unk08;
    BSSimpleList<NiPointer<ObstacleData> > m_kObstacles;

    void bhkEntityListener_RemoveEntity(ObstacleData* apEntity);
};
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
void bhkBlendController_DoHit(SceneObject* apObject, float afTime, bool abQuad);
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
void bhkUtilFunctions_RemoveSpringConstraints(WalkNode_cls* apObject);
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
extern __declspec(thread) C817D0TlsBlock UpdateWorldDataTls;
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
void __cdecl bhkSerializable_LinkObject(int* arStream, unsigned int param_2);
void __cdecl bhkShape_LinkObject(int* param_1, unsigned int param_2);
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
void* __cdecl hkMemoryRouter_alignedAlloc(hkMemoryRouter_heap* b, unsigned int nbytes, unsigned int alignment);
struct BSAnimNotes_holder
{
    bool BSAnimNotes_IsEqual();
};
void __cdecl bhkCharacterProxy_IsEqual();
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
extern void __cdecl NiObject_Class();
extern int bhkRefObject_vtable;
struct Initialize_Class
{
    int* pVTable;
    int unk04;
    int unk08;
    Initialize_Class* Initialize();
};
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
extern int bhkRefObject_ms_RTTI;
int* __cdecl bhkRefObject_GetRTTI();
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
struct ScalarDeletingDestructor_Class_00c87dc0
{
    void __thiscall bhkRefObject_View();
    unsigned int __thiscall ScalarDeletingDestructor(unsigned char param_2);
};
extern "C" void __cdecl operator delete(void*, unsigned int);
void __cdecl DispatchToTarget();
void __cdecl bhkCollisionObject_RegisterStreamables();
void bhkNiCollisionObject_IsEqual();
void bhkCollisionObject_IsEqual();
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
        SpawnedAllocHolder* r = hkMemoryRouter_getInstance();
        Heap_c891* heap = (Heap_c891*)r->m_pAllocator;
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
extern void bhkSerializable_LoadBinary();
void bhkConstraint_LoadBinary();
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
        SpawnedAllocHolder* holder = hkMemoryRouter_getInstance();
        SetListShape_Alloc8b* alloc = (SetListShape_Alloc8b*)holder->m_pAllocator;
        hkReferencedObject_hkRefObj* b = (hkReferencedObject_hkRefObj*)alloc->AllocateMemoryBlock(static_cast<int>(size));
        b->m_usMemSizeAndFlags = (unsigned short)size;
        return b;
    }
    static void operator delete(void* p, unsigned int size)
    {
        SpawnedAllocHolder* holder = hkMemoryRouter_getInstance();
        SetListShape_Alloc8b* alloc = (SetListShape_Alloc8b*)holder->m_pAllocator;
        alloc->ReleaseBlock(p, static_cast<int>(size));
    }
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
extern int bhkBlendCollisionObjectAddRotation_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012681cc (old: DAT_012681cc/g_012681cc)
int __cdecl bhkBlendCollisionObjectAddRotation_GetRTTI();
void __cdecl bhkBlendCollisionObject_LoadBinary(int, int);
void __cdecl bhkBlendCollisionObjectAddRotation_LoadBinary(int param_1, int param_2);
struct bhkBlendCollisionObject_holder
{
    static void InitFromFlags();
};
void __cdecl bhkBlendCollisionObjectAddRotation_LinkObject();
extern "C" void __cdecl bhkBlendCollisionObject_RegisterStreamables();
void __cdecl bhkBlendCollisionObjectAddRotation_RegisterStreamables();
extern void __cdecl bhkBlendCollisionObject_SaveBinary();
void __cdecl bhkBlendCollisionObjectAddRotation_SaveBinary();
bool __cdecl bhkBlendCollisionObject_IsEqual(C815B0Constraint* apObject);
bool __cdecl bhkBlendCollisionObjectAddRotation_IsEqual(C815B0Constraint* apObject);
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
    C90160Matrix matrix;
    C90160Derived() : matrix(IDENTITY_011a9448_2)
    {}
    virtual ~C90160Derived();

    void bhkBlendCollisionObject_CopyMembers(C90160Derived* apDest, BC88760CloningProcess& arCloneData);
    C90160Derived* bhkBlendCollisionObjectAddRotation_CreateClone(BC88760CloningProcess& arCloneData);
};
void __cdecl nullsub_92();
void __cdecl nullsub_93();
int __cdecl retn_0_();
extern "C" int g_kDefaultStatisticsObject;
extern "C" const char* __cdecl hkStatisticsCollectorUtil_hasContents(void** value, void* object);
extern "C" void __cdecl hkStatisticsCollectorUtil_addClassContentsAll(void* obj, void* cls, void* collector);
struct FunctionContext
{
    void __thiscall hkReferencedObject_calcContentStatistics(void* collector, void* cls);
};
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
int __stdcall addToiImpl(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8);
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
struct BLENDKEY_IsEqual_Class
{
    float unk00;
    float unk04;
    float unk08;

    int __thiscall BLENDKEY_IsEqual(float* other);
};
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
void DoThreadShutdown(ArenaManagedOwner* task_thread);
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
struct bhkBlendCollisionObject_stream
{
    void* vtable;
    unsigned int m_04;
    unsigned int unk08;
    unsigned int(__cdecl* m_0c)(bhkBlendCollisionObject_stream* self, void* buffer, unsigned int size, unsigned int* sizes,
                                unsigned int count);
};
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
struct GethkWorldRw_Class
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* bhkWorldObject_GethkWorldRw();
};
struct C87c90HkRef
{
    void hkReferencedObject_addReference();
};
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
// GetData returns this secondary base at +4 of a polymorphic physics clone object, unlike shared Data.
struct PhysicsClonePayload
{
    int unk00;
};
// Layout: vtable, secondary payload, padding, Havok object pointers at 0x0c/0x10; shared Data has no vtable.
struct PhysicsCloneObjectPair : public Poly89730, public PhysicsClonePayload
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
    virtual PhysicsClonePayload* GetData(bool* pbTemporary);
    void bhkSerializable_CopyMembers(void* pDest, Process89730* arCloneData);
    void bhkConstraint_CopyMembers(void* pDest, Process89730* arCloneData);
};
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
extern "C" void _ReadWriteBarrier(void);
struct RegisterStreamables_Class_00c8aa80 : BaseThunk
{
    int unk00;
    int unk04;
    Mid* m_08;
    void bhkBinaryAction_RegisterStreamables(NiStream* arStream);
};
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
void DoNothingEmptyStub();
bool Object_ReturnTrue();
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
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* lpCriticalSection);
SpawnedAllocHolder* hkMemoryRouter_getInstance() throw();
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
        SpawnedAllocHolder* pHolder = hkMemoryRouter_getInstance();
        C99F10Allocator* pAlloc = (C99F10Allocator*)pHolder->m_pAllocator;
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
int __cdecl bhkUtilFunctions_GetMaterialValue(DispatchContainer* arBody);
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
bool HasActiveRB(ProbeObj* apScene);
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
void bhkUtilFunctions_SetLayer(WalkNode_c804* apObject, unsigned int aeLayer);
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
    DynCastHelper* unk1C;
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
NiObject* __cdecl bhkUtilFunctions_FindCollisionObjectBFSRec(WorkNode_cls* apObject, WorkStack_cls* apQueue, unsigned int auiMaxLevel, unsigned int auiCurLevel);
// ForceUpdateWorldData (unit_a1df186ed60f.cpp) - 95B, /MT /O2 /GS /EHsc /Gy
// v4: extern __declspec(thread) int DAT_tls_0x2c0 (probe-exact a1+64 8b 0d+8b 14 81+8b 82 c0020000);
//     uchar bitfield f6/f0 (probe-exact mov cl/shr/test forms); m_bits word AND per v3 match
extern __declspec(thread) int DAT_tls_0x2c0;
// TLS slot +0x2C0 (module index 0x126fd98)
struct bhkCollisionObject_holder
{
    int __thiscall bhkCollisionObject_NitohkTransform();
};
struct NiAVObject_holder
{
    int __thiscall NiAVObject_UpdateWorldLoc();
};
// ?UpdateWorldLoc@NiAVObject@@QAEXXZ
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
extern __declspec(thread) unsigned int t_uiMemContextC877;
inline unsigned int GetMemContextC877()
{
    return t_uiMemContextC877;
}
inline void SetMemContextC877(unsigned int m_uiGeometryShaderFlags)
{
    t_uiMemContextC877 = m_uiGeometryShaderFlags;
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
struct Input674
{
    void* vtable;
    unsigned int position;
    unsigned int(__cdecl* read)(Input674*, void*, unsigned int, unsigned int*, unsigned int);
    void Read(void* data, unsigned int bytes)
    {
        unsigned int size = bytes;
        position += read(this, data, bytes, &size, 1);
    }
};
struct Stream674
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
    Input674* input;
    Input674* Input()
    {
        return input;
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
        SpawnedAllocHolder* r = hkMemoryRouter_getInstance();
        Heap674* heap = (Heap674*)r->m_pAllocator;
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
    void bhkPositionConstraintMotor_LoadBinary(Stream674*);
};
struct bhkVelocityConstraintMotor : Base674
{
    int unk08, unk0C, unk10, unk14, unk18, unk1C;
    bhkVelocityConstraintMotor();
    void bhkVelocityConstraintMotor_LoadBinary(Stream674*);
};
struct ConstructSpringDamperMotor_Class : Base674
{
    int unk08, unk0C, unk10, unk14, unk18;
    ConstructSpringDamperMotor_Class();
    void SaveToArchive(Stream674*);
};
void* __stdcall hkConstraintCinfo_LoadMotor(Stream674* stream);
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
    void Append(SpawnedAllocHolder* holder, ShapeLocal* raw)
    {
        if (m_uiCount == (m_uiCapacity & 0x3fffffff))
            ResizeAudioStream(holder->m_pAllocator, this, 4);
        ConstructLocal(m_pData + m_uiCount, 1, (void*)raw);
        ++m_uiCount;
    }
};
struct LoadStreamLocal
{
    int unk00;
    unsigned int version;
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
    char filename;
    unsigned int GetLinkID();
    ShapeLocal* GetLoadedObject_00a63430();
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
    void bhkShape_LinkObject(LoadStreamLocal*);
    void LoadShapes(LoadStreamLocal*);
};
class bhkShape_Flags
{
  public:
    bool bhkShape_IsEqual(const bhkShape_Flags* apObject) const;
    bool bhkBvTreeShape_IsEqual(const bhkShape_Flags* apObject) const;
};
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct DestroyNiCollisionObject_Class
{
    void bhkNiCollisionObject_SetWorldObject(int);
};
struct bhkBlendCollisionObjectAddRotation_View
{
    virtual void CopyFrom_v0();
    virtual void CopyFrom_v1();
    int m_ref;
};
struct bhkBlendCollisionObjectAddRotation_Ptr
{
    bhkBlendCollisionObjectAddRotation_View* p;
    bhkBlendCollisionObjectAddRotation_Ptr(bhkBlendCollisionObjectAddRotation_View* q) : p(q)
    {
        if (p)
            InterlockedIncrement((long volatile*)&p->m_ref);
    }
    ~bhkBlendCollisionObjectAddRotation_Ptr()
    {
        if (p)
        {
            if (!InterlockedDecrement((long volatile*)&p->m_ref))
                p->CopyFrom_v1();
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
    bhkBlendCollisionObjectAddRotation_View* m_p10;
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
struct SpawnedAllocHolder;
SpawnedAllocHolder* __cdecl hkMemoryRouter_getInstance();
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
struct RefObjectC9
{
    virtual void Unknown();
    virtual void Destroy();
    volatile long refs;
    void IncRefCount()
    {
        InterlockedIncrement(&refs);
    }
    void DecRefCount()
    {
        if (InterlockedDecrement(&refs) == 0)
            Destroy();
    }
};
struct SmartC9
{
    RefObjectC9* pointer;
    SmartC9(RefObjectC9* p = 0) : pointer(p)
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
    void bhkEntityListener_AddEntity(RefObjectC9* apEntity);
};
extern const float kFloat_m1_01012054;
extern const double g_d100_01017a40;
struct C9A6E0Entry
{
    float fA;
    float fB;
    float fC;
    void Set(float a, float b, float c)
    {
        fA = a;
        fB = b;
        fC = c;
    }
    void Set3(float a, float p)
    {
        float z = (float)(p / 100.0);
        fA = a;
        fB = z;
        fC = z;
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
struct C9A6E0Array
{
    int unk00;
    C9A6E0Entry* m_pkEntryArray;
    int unk08;
    unsigned int m_uiCount;
    unsigned int m_uiAllocatedCapacity;
    void ResetEntriesAndCapacity();
};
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
void __cdecl DoNothingCdeclStub(void);
#include <stdlib.h>
struct CFilter
{
    unsigned int value;
    __declspec(noinline) bool CFilter_QBipLayer();
};
extern unsigned __int64 selected_target_masks[];
extern unsigned int g_auiLayerCollisionMatrix[];
__forceinline bool Mask135(unsigned int a, unsigned int b)
{
    return (g_auiLayerCollisionMatrix[(a >> 8) & 31] & (1 << ((b >> 8) & 31))) != 0;
}
bool bhkCollisionFilter_IsCollisionEnabled(unsigned int aInfoA, unsigned int aInfoB);
// src: XBOX_PDB 0x00624070
__declspec(noinline) bool CFilter::CFilter_QBipLayer()
{
    unsigned int layer = value & 127;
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
SpawnedAllocHolder* hkMemoryRouter_getInstance();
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
extern char NiTLargePrimitiveArray_UBLENDKEY_vtable[];
void* __cdecl NiMalloc(unsigned int size);
struct BaseC9
{
    virtual void v00();
    int unk04[0xc];
    BaseC9();
    ~BaseC9();
};
// Vftable 0x010c6b0c identifies NiTLargePrimitiveArray<BLENDKEY> (Gamebryo blend keys).
class BLENDKEY;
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
void* __cdecl bhkBlendCollisionObject_GetFirstCollisionObject(bhkBlendCollisionObject_View* apBip);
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
struct ShareChildEntry
{
    ShareChildObject* pObj;
    int unk4;
    int unk8;
    int unkC;
};

extern unsigned int bhkConstraint_ms_RTTI_0126818c;

extern float kFloat_0p001_01017d00;

extern int hkStiffSpringConstraintCinfo_vtable, hkConstraintCinfo_vtable;

struct FnvMat4
{
    LocalM128 m_uiX, m_uiY, m_uiZ, m_w;
};

struct ChildGroup;
struct Attachment;
struct DirectNode;

struct RuntimeObject
{

    virtual void v00();

    virtual void v01();

    virtual void v02();

    virtual ChildGroup* GetChildren();

    virtual void v04();

    virtual void v05();

    virtual void v06();

    virtual void v07();

    virtual int GetKind();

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

    virtual Attachment* GetAttachment();

    virtual void v38();

    virtual void Attach(unsigned);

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

    virtual DirectNode* GetFirst();

    virtual DirectNode* GetSecond();

    virtual void v53();

    virtual void v54();

    virtual void v55();

    virtual void v56();

    virtual void v57();

    virtual void v58();

    virtual void v59();

    virtual void v60();

    virtual void GetMatrix(FnvMat4*);
};



struct CastObject;

struct SceneObjectLocal : RuntimeObject
{

    int unk04, unk08, unk0c, unk10, unk14;

    SceneObjectLocal* unk18;

    CastObject* unk1c;

    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c,
        unk60, unk64, unk68, unk6c, unk70, unk74, unk78, unk7c, unk80, unk84, unk88, unk8c, unk90, unk94;

    float unk98;
};

struct Endpoint;

struct DirectNode
{
    int unk00, unk04;
    void* unk08;
    Endpoint* body;
    __forceinline void* GetOwner()
    {
        return unk08;
    }
};

struct AlternativeNode;

struct GraphicsObject : RuntimeObject
{

    int unk04;

    DirectNode* direct;
    __forceinline DirectNode* Gethk()
    {
        return direct;
    }

    AlternativeNode** alternate;

    __forceinline AlternativeNode* GetBody()
    {
        if (direct)
            return reinterpret_cast<AlternativeNode*>(direct->body);
        if (alternate)
            return *alternate;
        return 0;
    }
};

struct AlternativeNode : RuntimeObject
{

    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40,
        unk44, unk48, unk4c;

    LocalM128 position, unk60, unk70, unk80, rotation;

    AlternativeNode* hkpMalleableConstraintData_getWrappedConstraintData();
};

struct Endpoint : RuntimeObject
{

    int unk04;

    unsigned id;
};

struct CastObject
{
    int unk00, unk04, unk08, unk0c;
    void* body;
    CastObject* GetbhkBlendCollisionObject(const void*);
};

struct ResultData
{

    LocalM128 unk00, unk10, position, rotation;

    float unk40, distance;
};

struct Context
{

    void* vtable;

    ResultData* synthesized;

    unsigned type, firstId, secondId;

    void EnsureHelperAllocated();

    void SetChildObject(int);

    __forceinline Context() : synthesized(0), type(1), firstId(0), secondId(0)
    {
        vtable = &hkStiffSpringConstraintCinfo_vtable;
    }

    ~Context()
    {
        vtable = &hkConstraintCinfo_vtable;
        SetChildObject(0);
    }
};

void* __cdecl Object_DispatchCommandFour(unsigned);

struct bhkConstraint : RuntimeObject
{

    long refs;

    void IncRefCount()
    {
        InterlockedIncrement(&refs);
    }

    void DecRefCount();

    unsigned unk08, unk0c;

    static void* operator new(unsigned n)
    {
        return Object_DispatchCommandFour(n);
    }
    static void operator delete(void* memory, unsigned size);

    bhkConstraint(const Context&);
};

typedef bhkConstraint Result;

struct ReleaseHandle
{
    void ImageSpaceManager_View();
};

struct Handle
{
    Result* m_pObject;
    __forceinline Handle(Result* p) : m_pObject(p)
    {
        if (p)
            InterlockedIncrement(&p->refs);
    }
    __forceinline ~Handle()
    {
        reinterpret_cast<ReleaseHandle*>(this)->ImageSpaceManager_View();
    }
};

// Exe 0x00c80ce0: unit-local ListNode view; declarations and layout are preserved.
struct BlkListNodeView
{

    CastObject* item;

    BlkListNodeView* next;

    void AddTail(const Handle&);

    void AppendRetainedObject(const Handle&);
};

struct Parent
{
    int unk00, unk04, unk08, unk0c, unk10;
    BlkListNodeView entries;
};

struct ChildGroup
{

    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c,
        unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c, unk60, unk64, unk68, unk6c, unk70, unk74, unk78, unk7c,
        unk80, unk84, unk88, unk8c, unk90, unk94, unk98, unk9c;

    SceneObjectLocal** children;

    unsigned short capacity, count;
};

struct Attachment
{

    unsigned unk000;

    unsigned unk004;

    unsigned unk008;

    unsigned unk00c;

    unsigned unk010;

    unsigned unk014;

    unsigned unk018;

    unsigned unk01c;

    unsigned unk020;

    unsigned unk024;

    unsigned unk028;

    unsigned unk02c;

    unsigned unk030;

    unsigned unk034;

    unsigned unk038;

    unsigned unk03c;

    unsigned unk040;

    unsigned unk044;

    unsigned unk048;

    unsigned unk04c;

    unsigned unk050;

    unsigned unk054;

    unsigned unk058;

    unsigned unk05c;

    unsigned unk060;

    unsigned unk064;

    unsigned unk068;

    unsigned unk06c;

    unsigned unk070;

    unsigned unk074;

    unsigned unk078;

    unsigned unk07c;

    unsigned unk080;

    unsigned unk084;

    unsigned unk088;

    unsigned unk08c;

    unsigned unk090;

    unsigned unk094;

    unsigned unk098;

    unsigned unk09c;

    unsigned unk0a0;

    unsigned unk0a4;

    unsigned unk0a8;

    unsigned unk0ac;

    unsigned unk0b0;

    unsigned unk0b4;

    unsigned unk0b8;

    unsigned unk0bc;

    unsigned unk0c0;

    unsigned unk0c4;

    unsigned unk0c8;

    unsigned unk0cc;

    unsigned unk0d0;

    unsigned unk0d4;

    unsigned unk0d8;

    unsigned unk0dc;

    unsigned unk0e0;

    unsigned unk0e4;

    unsigned unk0e8;

    unsigned unk0ec;

    unsigned unk0f0;

    unsigned unk0f4;

    unsigned unk0f8;

    unsigned unk0fc;

    unsigned unk100;

    unsigned unk104;

    unsigned unk108;

    unsigned unk10c;

    unsigned unk110;

    unsigned unk114;

    unsigned unk118;

    unsigned unk11c;

    unsigned unk120;

    unsigned unk124;

    unsigned unk128;

    unsigned unk12c;

    unsigned unk130;

    unsigned unk134;

    unsigned unk138;

    unsigned unk13c;

    unsigned unk140;

    unsigned unk144;

    unsigned unk148;

    unsigned unk14c;

    unsigned unk150;

    unsigned unk154;

    unsigned unk158;

    unsigned unk15c;

    unsigned unk160;

    unsigned unk164;

    unsigned unk168;

    unsigned unk16c;

    unsigned unk170;

    unsigned unk174;

    unsigned unk178;

    unsigned unk17c;

    unsigned unk180;

    unsigned unk184;

    unsigned unk188;

    unsigned unk18c;

    unsigned unk190;

    unsigned unk194;

    unsigned unk198;

    unsigned unk19c;

    unsigned unk1a0;

    unsigned unk1a4;

    unsigned unk1a8;

    unsigned unk1ac;

    unsigned unk1b0;

    unsigned unk1b4;

    unsigned unk1b8;

    unsigned unk1bc;

    unsigned unk1c0;

    unsigned unk1c4;

    unsigned unk1c8;

    unsigned unk1cc;

    unsigned unk1d0;

    unsigned unk1d4;

    unsigned unk1d8;

    unsigned unk1dc;

    unsigned unk1e0;

    unsigned unk1e4;

    unsigned unk1e8;

    unsigned unk1ec;

    unsigned unk1f0;

    unsigned unk1f4;

    unsigned unk1f8;

    unsigned unk1fc;

    unsigned unk200;

    unsigned unk204;

    unsigned unk208;

    unsigned unk20c;

    unsigned unk210;

    unsigned unk214;

    unsigned unk218;

    unsigned unk21c;

    unsigned unk220;

    unsigned unk224;

    unsigned unk228;

    unsigned unk22c;

    unsigned unk230;

    unsigned unk234;

    unsigned unk238;

    unsigned unk23c;

    unsigned unk240;

    unsigned unk244;

    unsigned unk248;

    unsigned unk24c;

    unsigned unk250;

    unsigned unk254;

    unsigned unk258;

    unsigned unk25c;

    unsigned unk260;

    unsigned unk264;

    unsigned unk268;

    unsigned unk26c;

    unsigned unk270;

    unsigned unk274;

    unsigned unk278;

    unsigned unk27c;

    unsigned unk280;

    unsigned unk284;

    unsigned unk288;

    unsigned unk28c;

    unsigned unk290;

    unsigned unk294;

    unsigned unk298;

    unsigned unk29c;

    unsigned unk2a0;

    unsigned unk2a4;

    unsigned unk2a8;

    unsigned unk2ac;

    unsigned unk2b0;

    unsigned unk2b4;

    unsigned unk2b8;

    unsigned unk2bc;

    unsigned unk2c0;

    unsigned unk2c4;

    unsigned unk2c8;

    unsigned unk2cc;

    unsigned unk2d0;

    unsigned unk2d4;

    unsigned unk2d8;

    unsigned unk2dc;

    unsigned unk2e0;

    unsigned unk2e4;

    unsigned unk2e8;

    unsigned unk2ec;

    unsigned unk2f0;

    unsigned unk2f4;

    unsigned unk2f8;

    unsigned unk2fc;

    unsigned unk300;

    unsigned unk304;

    unsigned unk308;

    unsigned unk30c;

    unsigned unk310;

    unsigned unk314;

    unsigned unk318;

    unsigned unk31c;

    unsigned unk320;

    unsigned unk324;

    unsigned unk328;

    unsigned unk32c;

    unsigned unk330;

    unsigned unk334;

    unsigned unk338;

    unsigned unk33c;

    unsigned unk340;

    unsigned unk344;

    unsigned unk348;

    unsigned unk34c;

    unsigned value;
};

void __cdecl hkpResponseModifier_disableConstraint(DirectNode*, void*);

static __forceinline int kind(AlternativeNode* p)
{
    return p->GetKind();
}

static __forceinline Endpoint* getFirst(GraphicsObject* p)
{
    DirectNode* d = p->GetFirst();
    return d ? d->body : 0;
}

static __forceinline Endpoint* getSecond(GraphicsObject* p)
{
    DirectNode* d = p->GetSecond();
    return d ? d->body : 0;
}

static __forceinline float length3(LocalM128 value)
{

    LocalM128 n = _mm_mul_ps(value, value);

    LocalM128 sq = _mm_shuffle_ps(n, n, 0x55);

    sq = _mm_add_ss(sq, n);

    n = _mm_shuffle_ps(n, n, 0xaa);

    n = _mm_add_ss(n, sq);

    float f;
    _mm_store_ss(&f, _mm_sqrt_ss(n));
    return f;
}

struct SceneModeGuard
{

    int m_saved;

    SceneModeGuard()
    {
        m_saved = g_tlsBlock.m_2b4;
        g_tlsBlock.m_2b4 = 0x10;
    }

    ~SceneModeGuard()
    {
        g_tlsBlock.m_2b4 = m_saved;
    }
};

// @fnv 0x00c80ce0
// src: XBOX_RETAIL_PDB 0x00c80ce0
// pdb: bhkUtilFunctions::ReplaceConstraints | bhkUtilFunctions.obj | retail, upstream name already matches, high
// pdb params: apObject, aeType
// pdb locals: pco, prb, tempMemContext, pnode, pactCon, pcon, pivotB, prbB, prbA, pivotA, pdata, pwrapped, rbBTransf, flen, pw, rbATransf, pspring, cinfo, posA, posB, ui
void __cdecl bhkUtilFunctions_ReplaceConstraints(SceneObjectLocal* apObject, int aeType)
{

    SceneModeGuard mode;

    if (!apObject || aeType != 8)
        return;

    if (apObject->unk1c)
    {

        CastObject* v = apObject->unk1c->GetbhkBlendCollisionObject(&ms_kRTTI_012043f8_2);

        Parent* parent = v ? (Parent*)v->body : 0;

        if (parent)
        {

            BlkListNodeView* entries = &parent->entries;

            for (; entries && entries->item; entries = entries->next)
            {

                GraphicsObject* current = (GraphicsObject*)entries->item->GetbhkBlendCollisionObject(&bhkConstraint_ms_RTTI_0126818c);

                if (current != 0)
                {

                    Endpoint* first = 0;

                    Endpoint* context = 0;

                    LocalM128 pos[1], rot[1];

                    switch (kind(current->GetBody()))
                    {

                    case 7: {

                        AlternativeNode* node = current->GetBody();

                        pos[0] = node->position;
                        rot[0] = node->rotation;

                        first = getFirst(current);
                        context = getSecond(current);

                        break;
                    }

                    case 2: {

                        AlternativeNode* node = current->GetBody();

                        pos[0] = node->position;
                        rot[0] = node->rotation;

                        first = getFirst(current);
                        context = getSecond(current);

                        break;
                    }

                    case 13: {

                        AlternativeNode* node = current->GetBody()->hkpMalleableConstraintData_getWrappedConstraintData();

                        if (kind(node) == 7)
                        {

                            pos[0] = node->position;
                            rot[0] = node->rotation;

                            first = getFirst(current);
                            context = getSecond(current);
                        }

                        if (kind(node) == 2)
                        {

                            pos[0] = node->position;
                            rot[0] = node->rotation;

                            first = getFirst(current);
                            context = getSecond(current);
                        }

                        break;
                    }

                    default:
                        continue;
                    }

                    if (first && context)
                    {

                        Context second;

                        second.EnsureHelperAllocated();

                        second.firstId = first->id;
                        second.secondId = context->id;

                        if (second.synthesized)
                        {
                            second.synthesized->position = pos[0];
                            second.synthesized->rotation = rot[0];
                        }

                        FnvMat4 firstRecord, secondRecord;

                        LocalM128 transformedFirst[1], transformedSecond[1];

                        first->GetMatrix(&firstRecord);

                        context->GetMatrix(&secondRecord);

                        reinterpret_cast<LocalVec*>(&transformedFirst)->SetTransformedPoint_00c7f640(&firstRecord, static_cast<const void*>(&pos));

                        reinterpret_cast<LocalVec*>(&transformedSecond)->SetTransformedPoint_00c7f640(&secondRecord, static_cast<const void*>(&rot));

                        transformedFirst[0] = _mm_sub_ps(transformedFirst[0], transformedSecond[0]);

                        float distance = length3(transformedFirst[0]);

                        if (distance == 0.0f)
                            distance = kFloat_0p001_01017d00;

                        if (second.synthesized)
                            second.synthesized->distance = distance;

                        Result* cast = new Result(second);

                        Attachment* attach = first->GetAttachment();

                        unsigned idx = attach ? attach->value : 0;
                        if (current->Gethk()->GetOwner())
                            hkpResponseModifier_disableConstraint(current->Gethk(), current->Gethk()->GetOwner());

                        if (entries->next)
                            entries->next->AddTail(cast);

                        else
                            entries->AppendRetainedObject(cast);

                        if (cast)
                            cast->Attach(idx);
                    }
                }
            }
        }
    }

    ChildGroup* children = apObject->GetChildren();

    if (children)
        for (unsigned i = 0; i < children->count; ++i)
            bhkUtilFunctions_ReplaceConstraints(children->children[i], 8);
}

namespace BlendTransformDetail {
typedef ::__m128 LocalM128;
using ::_mm_load_ss;
using ::_mm_shuffle_ps;
using ::_mm_sub_ps;
using ::_mm_mul_ps;
using ::_mm_add_ps;
struct VecLocal
{
    LocalM128 v;
    VecLocal& operator=(const VecLocal& b)
    {
        v = b.v;
        return *this;
    }
};
struct QuatLocal : VecLocal
{
    void SetFromRotation_00cb26e0(const struct RotLocal&);
    void D3D_ComputeClearColor(const QuatLocal&, const QuatLocal&, float);
    void hkQuaternion_normalize();
};
struct RotLocal
{
    VecLocal columns[3];
    void hkRotation_set(const QuatLocal&);
};
struct TransLocal
{
    RotLocal rotation;
    VecLocal position;
};
struct MatrixLocal
{
    float m[3][3];
};
struct SceneTransLocal
{
    MatrixLocal rotation;
    NiPoint3 position;
    float scale;
};
struct SceneLocal
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30;
    SceneTransLocal local, world;
    void NiAVObject_UpdateWorldLoc();
};
struct BodyLocal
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
    virtual void GetPosition(VecLocal&);
    virtual void GetRotation(QuatLocal&);

    void SetLinearVelocity(const VecLocal&);
    void SetAngularVelocity(const VecLocal&);
    void bhkRigidBody_ApplyKeyframe(const VecLocal&, const QuatLocal&, float, float);
};
struct TargetLocal
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    unsigned int count;
};
struct LockLocal
{
    unsigned int owner, count;
    void BSSpinLock_Lock(char*);
    void Unlock()
    {
        if (--count == 0)
            owner = 0;
    }
};
extern LockLocal g_kPhysicsSyncLock;
extern float g_fAccumulatedDeltaTime;
extern float GAME_TO_HAVOK_SCALE_01267e6c;
extern VecLocal g_vZero_01267e30;
extern LocalM128 ones_010ec7f0;
void VisitAndFetchThree(RotLocal*, const MatrixLocal*);
extern "C" void __cdecl GethkTransform(MatrixLocal*, RotLocal*);
void SetNiPoint3FromHkVector4_00458620(NiPoint3*, VecLocal*);
struct BlendLocal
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
    virtual void Reset();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void Publish(SceneTransLocal*);

    int unk04;
    SceneLocal* scene;
    unsigned short flags, unk0e;
    BodyLocal* body;
    unsigned int unk14;
    float heirGain, velGain;
    unsigned int motion;
    TargetLocal* target;
    unsigned int unk28;
    void bhkCollisionObject_SetMotionType(unsigned int, BodyLocal*, bool);
    void bhkCollisionObject_hktoNiTransform();
    void bhkBlendCollisionObject_UpdateAddedToWorld();
    void bhkBlendCollisionObject_hktoNiTransform();
};
extern "C" unsigned long __readfsdword(unsigned long);
struct TlsModeLocal
{
    int value;
};
struct TlsLocal : ThreadTlsBlock
{
    int unk2b8, unk2bc;
    TlsModeLocal mode;
};
inline TlsModeLocal& GetBlendMode()
{
    return ((TlsLocal*)&g_tls)->mode;
}
// @fnv 0x00c81e30
// src: XBOX_RETAIL_PDB 0x00c81e30
// pdb: bhkBlendCollisionObject::hktoNiTransform | bhkBlendCollisionObject.obj | retail, upstream name already matches, high
// pdb locals: bmotiontypeChanged, etransType, fdelta, prb, pobj, emt, bblendPos, pos, bonePos, rbRot, hkr, boneRot, rot, finvDelta, nit, rbPos, hkt, pw
void BlendLocal::bhkBlendCollisionObject_hktoNiTransform()
{
    SceneLocal* node = scene;
    BodyLocal* rigid = body;
    bool forced = (flags & 0x100) != 0;
    float timestep = g_fAccumulatedDeltaTime;
    unsigned int desiredMotion = 1;
    int mode;
    TlsModeLocal* tls;
    if (heirGain == 0.0f)
    {
        int state = GetBlendMode().value;
        tls = &GetBlendMode();
        if (state == 1)
        {
            node->NiAVObject_UpdateWorldLoc();
            return;
        }
        mode = velGain == 0.0f || forced ? 1 : 0;
    }
    else if (heirGain == 1.0f)
    {
        tls = &GetBlendMode();
        mode = GetBlendMode().value == 2 ? 1 : 2;
        desiredMotion = 4;
    }
    else
    {
        tls = &GetBlendMode();
        mode = GetBlendMode().value == 2 ? 1 : 0;
    }
    bool changed = false;
    if (motion != desiredMotion)
    {
        if (motion == 4)
            Reset();
        else if (rigid)
        {
            rigid->SetLinearVelocity(g_vZero_01267e30);
            rigid->SetAngularVelocity(g_vZero_01267e30);
        }
        g_kPhysicsSyncLock.BSSpinLock_Lock(0);
        bhkCollisionObject_SetMotionType(desiredMotion, rigid, false);
        g_kPhysicsSyncLock.Unlock();
        motion = desiredMotion;
        changed = true;
    }
    switch (mode)
    {
    case 0: {
        node->NiAVObject_UpdateWorldLoc();
        SceneTransLocal& world = node->world;
        NiPoint3& worldPosition = world.position;
        VecLocal position;
        position.v.m128_f32[0] = worldPosition.x * GAME_TO_HAVOK_SCALE_01267e6c;
        position.v.m128_f32[1] = worldPosition.y * GAME_TO_HAVOK_SCALE_01267e6c;
        position.v.m128_f32[2] = worldPosition.z * GAME_TO_HAVOK_SCALE_01267e6c;
        position.v.m128_f32[3] = 0.0f;
        RotLocal converted;
        VisitAndFetchThree(&converted, &world.rotation);
        QuatLocal desiredRotation;
        desiredRotation.SetFromRotation_00cb26e0(converted);
        VecLocal currentPosition;
        rigid->GetPosition(currentPosition);
        QuatLocal currentRotation;
        rigid->GetRotation(currentRotation);
        VecLocal blendedPosition;
        float blend = heirGain;
        LocalM128 t = _mm_load_ss(&blend);
        t = _mm_shuffle_ps(t, t, 0);
        blendedPosition.v =
            _mm_add_ps(_mm_mul_ps(_mm_sub_ps(ones_010ec7f0, t), currentPosition.v), _mm_mul_ps(position.v, t));
        QuatLocal blendedRotation;
        blendedRotation.D3D_ComputeClearColor(currentRotation, desiredRotation, heirGain);
        blendedRotation.hkQuaternion_normalize();
        TransLocal output;
        output.position = forced ? blendedPosition : position;
        output.rotation.hkRotation_set(blendedRotation);
        GethkTransform(&world.rotation, &output.rotation);
        SetNiPoint3FromHkVector4_00458620(&worldPosition, &output.position);
        if (tls->value == 0)
            Publish(&world);
        float inverseTimestep = timestep != 0.0f ? 1.0f / timestep : 1.0f;
        float gain = forced ? 1.0f : velGain;
        rigid->bhkRigidBody_ApplyKeyframe(blendedPosition, blendedRotation, inverseTimestep, gain);
        break;
    }
    case 1:
        bhkCollisionObject_hktoNiTransform();
        break;
    case 2:
        Reset();
        break;
    }
    if (changed && target && target->count <= 0)
        bhkBlendCollisionObject_UpdateAddedToWorld();
}
}

struct LayerGain
{
    float fHeir;
    float fVel;
};
extern LayerGain g_akC819A0Ranges_011b06d8[];

struct HkObjBase
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};
struct HkCollidable
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    unsigned int m_uiFilterInfo;
};
struct HkWorldObj : HkObjBase, HkCollidable
{
    void Update_00c9c1d0();
};

struct WorldObj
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
    virtual void SetBlendTarget(int target);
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
    virtual bool SetMotionType(int motion);

    int unk04;
    HkWorldObj* m_pkHkObj;
    int unk0C;
    unsigned int m_uiValue1;

    void Object_DoNothing();

    unsigned int GetFilterInfo()
    {
        HkCollidable* c = m_pkHkObj;
        return c ? c->m_uiFilterInfo : 0;
    }
    static bool IsBlendLayer(unsigned int uiInfo)
    {
        unsigned int uiLayer = uiInfo & 0x7f;
        return uiLayer == 8 || uiLayer == 0x1d;
    }
};

struct TimeCtrl
{
    int unk00;
    int unk04;
    unsigned short m_usFlags;
};

struct SceneObj
{
    TimeCtrl* GetController(const int* rtti);
};

extern int g_kPSRTTI_RigidBody_012681c0;
extern int g_kBlendControllerRTTI_012681f0;

struct BlendCollObj
{
    int unk00;
    int unk04;
    SceneObj* m_pkSceneObject;
    unsigned short m_usFlags;
    unsigned short unk0E;
    WorldObj* m_spWorldObject;
    int unk14;
    float m_fHeirGain;
    float m_fVelGain;
    int m_iMotion;
    int m_iBlendTarget;

    void bhkBlendCollisionObject_ForceUpdateWorldData();
    void bhkBlendCollisionObject_SynchronizeMotionType();
    void bhkBlendCollisionObject_SetMotionType(int aeType, DynCastHelper* apObject, bool abAllowActivate);
};

// @fnv 0x00c823b0
// src: XBOX_RETAIL_PDB 0x00c823b0
// pdb: bhkBlendCollisionObject::SetMotionType | bhkBlendCollisionObject.obj | retail, upstream name already matches, high
// pdb params: aeType, apObject, abAllowActivate
// pdb locals: fgain, fvelGain, prb, ifilter, epart, fdefGain, pav, pcon
void BlendCollObj::bhkBlendCollisionObject_SetMotionType(int aeType, DynCastHelper* apObject, bool abAllowActivate)
{
    WorldObj* pkBody = apObject == 0 ? 0 : (WorldObj*)apObject->DynamicCast((unsigned int const*)&g_kPSRTTI_RigidBody_012681c0);
    float fHeir = bhkRigidBody_IsMotionTypeDynamic(&aeType) ? 0.0f : 1.0f;
    float fVel = fHeir;
    if (pkBody || (pkBody = m_spWorldObject) != 0)
    {
        unsigned int uiInfo = pkBody->GetFilterInfo();
        if (WorldObj::IsBlendLayer(uiInfo))
        {
            unsigned int uiIdx = (uiInfo >> 8) & 0x1f;
            float fScale = g_akC819A0Ranges_011b06d8[uiIdx].fHeir;
            if (fScale > 1.0f)
            {
                fHeir = 1.0f;
                fVel = 1.0f;
            }
            else
            {
                fVel = g_akC819A0Ranges_011b06d8[uiIdx].fVel * fHeir;
                fHeir = fHeir * fScale;
            }
            m_usFlags &= 0xfdff;
            if (bhkRigidBody_IsMotionTypeDynamic(&aeType))
            {
                if (abAllowActivate)
                {
                    HkWorldObj* pkHk = pkBody->m_pkHkObj;
                    if (pkHk)
                    {
                        pkBody->Object_DoNothing();
                        pkHk->Update_00c9c1d0();
                        pkBody->Object_DoNothing();
                    }
                }
                if (m_pkSceneObject)
                {
                    TimeCtrl* pkCtrl = m_pkSceneObject->GetController(&g_kBlendControllerRTTI_012681f0);
                    if (pkCtrl)
                        pkCtrl->m_usFlags &= 0xfff7;
                }
            }
        }
        else if (!pkBody->SetMotionType(aeType) && bhkRigidBody_IsMotionTypeDynamic(&aeType))
        {
            fHeir = 1.0f;
            fVel = 1.0f;
        }
    }
    m_fVelGain = fVel;
    m_fHeirGain = fHeir;
    if (m_iMotion != aeType && !(bool)(m_usFlags >> 6 & 1) && !(bool)(pkBody->m_uiValue1 >> 6 & 1))
        bhkBlendCollisionObject_ForceUpdateWorldData();
    bhkBlendCollisionObject_SynchronizeMotionType();
    WorldObj* pkWorld = m_spWorldObject;
    if (pkWorld)
    {
        if (WorldObj::IsBlendLayer(pkWorld->GetFilterInfo()) && m_iBlendTarget)
            pkWorld->SetBlendTarget(m_iBlendTarget);
    }
}

extern int g_kBlendCollisionRTTI9C_01267e64;
struct PhysicsInfo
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
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    unsigned char motionType;
};
struct PhysicsLink
{
    int unk00, unk04;
    PhysicsInfo* info;
};
struct SharedBody
{
    virtual void slot00();
    virtual void release();
    volatile long references;
    PhysicsInfo* info;
};
struct BodyReference
{
    SharedBody* body;
    BodyReference(SharedBody* value) : body(value)
    {
        if (body)
            InterlockedIncrement(&body->references);
    }
    ~BodyReference()
    {
        if (body)
        {
            if (InterlockedDecrement(&body->references) == 0)
                body->release();
        }
    }
};
struct Controller892 : TargetController
{
    virtual void slot90();
    virtual void slot94();
    virtual void setTarget(void*);
};
struct Scene892 : SceneObject
{
    void AttachTarget(void*);
};
struct Shape892
{
    int unk00, unk04;
    Scene892* scene;
    unsigned short flags;
    unsigned short unk0E;
    SharedBody* body;
    int unk14;
    float scale18, scale1C;
    int mode;
    volatile Pair values;
    Shape892* GetbhkBlendCollisionObject(int*);
    void bhkNiCollisionObject_SetWorldObject(SharedBody*);
    void WeaponObject_UpdateConstraints(int, int, int, int);
    void WeaponObject_Init(int, int, int, Shape892*, int);
};
// @fnv 0x00c892c0
// src: XBOX_RETAIL_PDB 0x00c892c0
// pdb: WeaponObject::Init | WeaponObject.obj | retail, upstream name already matches, high
// pdb params: aOwnerFilter, apOwner3d, apObject, apReplaceObject, abDefaultKeyframed
// pdb locals: tempMemContext, spweaponBody, pblendObject, psceneObject, pmyBody, pcon
void Shape892::WeaponObject_Init(int aOwnerFilter, int apOwner3d, int apObject, Shape892* apReplaceObject, int abDefaultKeyframed)
{
    TlsFlagGuard context;
    if (apOwner3d && apObject && apReplaceObject)
    {
        flags |= 0x41;
        int value;
        const Shape892* settings = apReplaceObject->GetbhkBlendCollisionObject(&g_kBlendCollisionRTTI9C_01267e64);
        if (settings)
        {
            scale18 = settings->scale18;
            scale1C = settings->scale1C;
            value = settings->values.a;
            values.a = value;
            value = settings->values.b;
            values.b = value;
            value = settings->mode;
            mode = value;
        }
        else
        {
            scale1C = scale18 = 1.0f;
            mode = 4;
        }
        BodyReference saved(apReplaceObject->body);
        apReplaceObject->bhkNiCollisionObject_SetWorldObject(0);
        Scene892* scene = apReplaceObject->scene;
        scene->AttachTarget(this);
        bhkNiCollisionObject_SetWorldObject(saved.body);
        WeaponObject_UpdateConstraints(1, aOwnerFilter, apOwner3d, abDefaultKeyframed);
        if (body)
        {
            int motion = body->info ? body->info->motionType : 5;
            if (bhkRigidBody_IsMotionTypeDynamic(&motion))
            {
                scale1C = scale18 = 0.0f;
                mode = 1;
            }
        }
        Controller892* controller = static_cast<Controller892*>(scene->NiObjectNET_GetController(&g_kBlendControllerRTTI_012681f0));
        if (!controller)
            controller = reinterpret_cast<Controller892*>(new bhkBlendController_Class);
        controller->flags |= 8;
        controller->setTarget(scene);
    }
}

struct EventE610
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    void* m_pvSource;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    const void* m_pkPair;
    int unk4c;
    LocalM128 m_vContactPosition;
    LocalM128 m_vHitNormal;
};

class ListenerE610
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void OnEvent(EventE610& kEvent);
};

struct WorldE610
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
    ListenerE610* m_pkListener;
};

struct EntityE610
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
    WorldE610* m_pkWorld;
};

// 0x00c9e610 reads an entity link using the byte at 0x10; shared Pair has only two integers (8 bytes).
struct CollisionEntityLink
{
    int unk00;
    int unk04;
    EntityE610* m_apkEntities[2];
    char m_cEntityOffset;
    EntityE610* GetEntity() const
    {
        return *(EntityE610* const*)((const char*)m_apkEntities + m_cEntityOffset);
    }
};

// @fnv 0x00c9e610
// src: XBOX_RETAIL_PDB 0x00c9e610
// pdb: bhkWaterPhantomCallbackShape::phantomEnterEvent | bhkWaterPhantomCallbackShape.obj | retail, upstream name already matches, high
// pdb params: collidableA, collidableB, __formal
// pdb locals: pwobjb, pworld, point
void __stdcall bhkWaterPhantomCallbackShape_phantomEnterEvent(void* collidableA, const CollisionEntityLink* collidableB, void* pvUnused)
{
    EventE610 kEvent;
    kEvent.m_pvSource = collidableA;
    kEvent.m_pkPair = collidableB;
    EntityE610* pkEntity = collidableB->GetEntity();
    WorldE610* pkWorld = pkEntity ? pkEntity->m_pkWorld : 0;
    pkWorld->m_pkListener->OnEvent(kEvent);
}

union __declspec(intrin_type) __declspec(align(16)) WaterLeaveVector
{
    struct
    {
        float x, y, z, w;
    };
    signed char bytes[16];
};

struct WaterLeaveListener
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void OnEvent(void* pkEvent);
};

struct WaterLeaveUserWorld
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
    WaterLeaveListener* m_pkListener;
};

struct WaterLeavePhysicsWorld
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
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    int unkfc;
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
    WaterLeaveUserWorld* m_pkUserWorld;

    WaterLeaveUserWorld* WaterLeaveGetUserWorld() const
    {
        return m_pkUserWorld;
    }
};

struct WaterLeaveWorldObject
{
    void* vptr;
    int m_usMemSizeAndFlags;
    WaterLeavePhysicsWorld* m_pOwningWorld;
    struct UserObject
    {
        int unk00;
        int unk04;
        int unk08;
        int unk0c;
        unsigned int m_uiValue1;
    }* m_ulUserData;
};

struct WaterLeaveCollidable
{
    void* m_pCollisionShape;
    unsigned int m_uiCollisionShapeKey;
    void* m_pMotionState;
    void* m_parent;
    signed char m_iOwnerOffset;
    char m_uiForceCollideOntoPpu;
    short m_uiShapeSizeOnSpu;
    unsigned int m_broadPhaseId;
    signed char m_cBroadPhaseType;

    void* getOwner() const
    {
        return const_cast<char*>(reinterpret_cast<const char*>(this)) + m_iOwnerOffset;
    }
};

struct __declspec(align(16)) WaterLeaveContact
{
    WaterLeaveVector position;
    WaterLeaveVector separatingNormal;
    void* rootCollidableA;
    unsigned int shapeKeyA;
    unsigned int shapeKeysA[8];
    WaterLeaveCollidable* rootCollidableB;
    unsigned int shapeKeyB;
    unsigned int shapeKeysB[8];
};

inline WaterLeaveUserWorld* WaterLeaveGetUserWorld(WaterLeaveWorldObject* pkObject)
{
    WaterLeavePhysicsWorld* pkWorld = pkObject->m_pOwningWorld;
    return pkWorld ? pkWorld->WaterLeaveGetUserWorld() : 0;
}

// @fnv 0x00c9e670
// src: XBOX_RETAIL_PDB 0x00c9e670
// pdb: bhkWaterPhantomCallbackShape::phantomLeaveEvent | bhkWaterPhantomCallbackShape.obj | retail, upstream name already matches, high
// pdb params: collidableA, collidableB
// pdb locals: pwobjb, pbhkrba, pworld, point
void __stdcall bhkWaterPhantomCallbackShape_phantomLeaveEvent(void* collidableA, WaterLeaveCollidable* collidableB)
{
    WaterLeaveContact kEvent;
    kEvent.rootCollidableA = collidableA;
    kEvent.rootCollidableB = collidableB;
    WaterLeaveUserWorld* pkWorld =
        WaterLeaveGetUserWorld(static_cast<WaterLeaveWorldObject*>(collidableB->getOwner()));
    if (pkWorld)
        pkWorld->m_pkListener->OnEvent(&kEvent);

    if (collidableB->m_cBroadPhaseType == 1)
    {
        WaterLeaveWorldObject* pkOwner = static_cast<WaterLeaveWorldObject*>(collidableB->getOwner());
        if (pkOwner)
        {
            WaterLeaveWorldObject::UserObject* pkUser = pkOwner->m_ulUserData;
            if (pkUser)
                pkUser->m_uiValue1 &= ~8u;
        }
    }
}

union __declspec(align(16)) NormalE700
{
    float components[4];
    unsigned char bytes[16];
};

struct BoolE700
{
    char m_cBooleanValue;
    BoolE700()
    {}
    BoolE700(bool b)
    {
        m_cBooleanValue = b;
    }
    operator bool() const
    {
        return m_cBooleanValue != 0;
    }
};

struct RayInputE700;

struct RayOutputE700
{
    NormalE700 m_vHitNormal;
    float m_fHitFraction;
    int m_iExtraInfo;
    int m_unk18;
    int m_unk1c;
    unsigned int m_uiShapeKeys[8];
    int m_uiShapeKeyIndex;
    RayOutputE700() : m_fHitFraction(1.0f), m_iExtraInfo(-1)
    {
        m_uiShapeKeys[0] = 0xffffffff;
        m_uiShapeKeyIndex = 0;
    }
    BoolE700 HasHit() const;
};

class ShapeE700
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
    virtual BoolE700 CastRay(const RayInputE700& kInput, RayOutputE700& kOutput) const;
};

struct ContainerShapeE700
{
    void* vtbl;
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    unsigned int m_ulUserData;
    int m_type;
    const ShapeE700* m_pkChild;
};

struct CdBodyE700;

struct ParentE700
{
    const ContainerShapeE700* m_pkShape;
    unsigned int m_uiCollisionShapeKey;
    const void* m_pvMotion;
};

struct CdBodyE700
{
    const void* m_pkShape;
    unsigned int m_uiCollisionShapeKey;
    const void* m_pvMotion;
    const ParentE700* m_pParentNode;
};

class RayHitCollectorE700
{
  public:
    virtual void AddRayHit(const CdBodyE700& kBody, const RayOutputE700& kOutput);
};

// @fnv 0x00c9e700
// src: XBOX_RETAIL_PDB 0x00c9e700
// pdb: bhkWaterPhantomCallbackShape::castRayWithCollector | bhkWaterPhantomCallbackShape.obj | retail, upstream name already matches, high
// pdb params: input, cdBody, collector
// pdb locals: pparentBody, tempMemContext, pshape, pmotion, pboundingShape, pbvshape, rco
void __stdcall bhkWaterPhantomCallbackShape_castRayWithCollector(const RayInputE700& input, const CdBodyE700& cdBody, RayHitCollectorE700* collector)
{
    ScopedMemoryCategory kScope;
    const ParentE700* pkParent = cdBody.m_pParentNode;
    if (pkParent)
    {
        const ContainerShapeE700* pkShape = pkParent->m_pkShape;
        if (pkParent->m_pvMotion && pkShape && pkShape->m_type == 0x1b)
        {
            const ShapeE700* pkChild = pkShape->m_pkChild;
            if (pkChild)
            {
                RayOutputE700 kOutput;
                pkChild->CastRay(input, kOutput);
                if (kOutput.HasHit())
                    collector->AddRayHit(cdBody, kOutput);
            }
        }
    }
}

namespace RigidCinfoSimd {
typedef ::__m128 LocalM128;
using ::_mm_load_ps;
using ::_mm_store_ps;
}

struct __declspec(align(16)) Vector482
{
    RigidCinfoSimd::LocalM128 value;
};

struct Config482
{

    unsigned unk00;

    unsigned unk04;

    unsigned unk08;

    unsigned unk0c;

    unsigned unk10;

    unsigned unk14;

    unsigned unk18;

    unsigned unk1c;

    unsigned unk20;

    unsigned unk24;

    unsigned unk28;

    unsigned unk2c;

    unsigned unk30;

    unsigned unk34;

    unsigned unk38;

    unsigned unk3c;

    unsigned unk40;

    unsigned unk44;

    unsigned unk48;

    unsigned unk4c;

    Vector482 inertia;

    unsigned unk60;

    unsigned unk64;

    unsigned unk68;

    unsigned unk6c;

    unsigned unk70;

    unsigned unk74;

    unsigned unk78;

    unsigned unk7c;

    Vector482 centerOfMass;

    float mass, linearDamping, angularDamping;

    unsigned unk9c, unka0, unka4;

    float maxLinearVelocity, maxAngularVelocity;

    unsigned unkb0, unkb4, unkb8, unkbc;
};

struct Info482
{
    unsigned unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    Config482 config;
};

struct MotionInterface482
{

    virtual void Method0();
    virtual void Method1();
    virtual void Method2();
    virtual void Method3();
    virtual void Method4();

    virtual void GetInertia(Vector482*);
};

struct Motion482 : MotionInterface482
{

    unsigned unk04;

    unsigned unk08;

    unsigned unk0c;

    unsigned unk10;

    unsigned unk14;

    unsigned unk18;

    unsigned unk1c;

    unsigned unk20;

    unsigned unk24;

    unsigned unk28;

    unsigned unk2c;

    unsigned unk30;

    unsigned unk34;

    unsigned unk38;

    unsigned unk3c;

    unsigned unk40;

    unsigned unk44;

    unsigned unk48;

    unsigned unk4c;

    unsigned unk50;

    unsigned unk54;

    unsigned unk58;

    unsigned unk5c;

    unsigned unk60;

    unsigned unk64;

    unsigned unk68;

    unsigned unk6c;

    unsigned unk70;

    unsigned unk74;

    unsigned unk78;

    unsigned unk7c;

    unsigned unk80;

    unsigned unk84;

    unsigned unk88;

    unsigned unk8c;

    Vector482 centerOfMass;

    unsigned unka0, unka4, unka8, unkac, unkb0;

    float linearDamping, angularDamping;

    float GetMassValue_00c86430();
};

struct Collidable482
{
};

struct Body482
{

    unsigned unk00, unk04, unk08, unk0c;

    Collidable482 collidable;

    Collidable482* GetCollidable()
    {
        return &collidable;
    }

    void hkpRigidBody_getCinfo(Config482*);

    Motion482* hkpRigidBody_getStoredDynamicMotion_00ca86c0();
};

struct WrapperInterface482
{
    virtual void Method();
};

struct Wrapper482 : WrapperInterface482
{

    unsigned unk04;

    Body482* body;

    void bhkWorldObject_CopyCinfo(Info482*);

    float bhkRigidBody_GethkMaxLinearVelocity();

    float GetFloatValue();

    void bhkRigidBody_CopyCinfo(Info482*);
};

// @fnv 0x00c8cfd0
// src: XBOX_RETAIL_PDB 0x00c8cfd0
// pdb: bhkRigidBody::CopyCinfo | bhkRigidBody.obj | retail, upstream name already matches, high
// pdb params: arInfo
// pdb locals: pc, pmotion
void Wrapper482::bhkRigidBody_CopyCinfo(Info482* arInfo)
{

    bhkWorldObject_CopyCinfo(arInfo);

    if (body)
    {

        body->hkpRigidBody_getCinfo(&arInfo->config);

        Motion482* motion = body ? body->hkpRigidBody_getStoredDynamicMotion_00ca86c0() : 0;

        if (motion)
        {

            arInfo->config.mass = motion->GetMassValue_00c86430();

            RigidCinfoSimd::_mm_store_ps((float*)arInfo->config.centerOfMass.value.m128_u8,
                                         RigidCinfoSimd::_mm_load_ps((float*)motion->centerOfMass.value.m128_u8));

            arInfo->config.linearDamping = motion->linearDamping;

            arInfo->config.angularDamping = motion->angularDamping;

            motion->GetInertia(&arInfo->config.inertia);

            RigidCinfoSimd::_mm_store_ps((float*)arInfo->config.centerOfMass.value.m128_u8,
                                         RigidCinfoSimd::_mm_load_ps((float*)motion->centerOfMass.value.m128_u8));
        }

        if (body && body->GetCollidable())
        {

            arInfo->config.maxLinearVelocity = bhkRigidBody_GethkMaxLinearVelocity();

            arInfo->config.maxAngularVelocity = GetFloatValue();
        }
    }
}

namespace WorldPositionDetail {
typedef ::__m128 LocalM128;
using ::_mm_sub_ps;
using ::_mm_and_ps;
using ::_mm_cmple_ps;
using ::_mm_set_ps1;
using ::_mm_movemask_ps;

extern "C" double fabs(double);

extern LocalM128 absMask_01017d10;
extern float kFloat_0p5_01016248;

struct WorldWrapAdjust : AdjustVector_Class
{
    void AdjustVector(float*);
};

__declspec(noinline) void WorldWrapAdjust::AdjustVector(float* p)
{
    AdjustVector_00c9a070_2(p[0], p[0], fHi[0], fLo[0]);
    AdjustVector_00c9a070_2(p[1], p[1], fHi[1], fLo[1]);
    AdjustVector_00c9a070_2(p[2], p[2], fHi[2], fLo[2]);
}
struct PositionTarget
{
    void bhkWorld_SethkOrigin(float* arOrigin);
};

struct MotionBounds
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
    LocalM128 m_60;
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
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    float m_b0[3];

    bool bhkWorldM_CheckForMove(LocalM128* arPos);
};

// @fnv 0x00c9a1f0
// src: XBOX_RETAIL_PDB 0x00c9a1f0
// pdb: bhkWorldM::CheckForMove | bhkWorldM.obj | retail, upstream name already matches, high
// pdb params: arPos
// pdb locals: pos
bool MotionBounds::bhkWorldM_CheckForMove(LocalM128* arPos)
{
    bool hit = false;
    LocalM128 base = m_60;
    LocalM128 input = *arPos;
    LocalM128 d = _mm_sub_ps(input, base);
    for (unsigned int i = 0; i < 3; ++i)
    {
        if (hit)
            break;
        float t = (float)fabs(((float*)&d)[i]);
        hit = (t >= m_b0[i]);
    }
    if (hit)
    {
        d = input;
        ((WorldWrapAdjust*)this)->AdjustVector((float*)&d);
        LocalM128 diff = _mm_sub_ps(d, base);
        LocalM128 absdiff = _mm_and_ps(diff, absMask_01017d10);
        LocalM128 cmp = _mm_cmple_ps(absdiff, _mm_set_ps1(kFloat_0p5_01016248));
        unsigned int mask = _mm_movemask_ps(cmp) & 7;
        bool result = mask != 7;
        if (result)
            ((PositionTarget*)this)->bhkWorld_SethkOrigin((float*)&d);
        hit = result;
    }
    return hit;
}

}
