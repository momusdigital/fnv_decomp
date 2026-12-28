// src/staging/blk_00ce0000_o2_gs_nogs_variant_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/staging/blk_00ce0000_o2_gs_nogs_variant.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.

// src/staging/blk_00ce0000_o2_gs_nogs_variant.cpp - flag-variant unit created 2026-10-28 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHsc /Gy (unit src/staging/blk_00ce0000_o2.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.
// src/staging/blk_00ce0000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
#include "../../include/hkMemoryAllocator.h"
#include "../../include/hkMemoryRouter.h"
#include "../../include/hkVector4.h"
#include "../../include/MemoryManager.h"
#include "../../include/hkBaseObject.h"
#include "../../include/NiBinaryStream.h"
#include "../../include/NiStream.h"
#include "../../include/hkBool.h"
// 0x00cd9d10 takes hkVector4 in the mapper-utils and actor-unit bindings.
#include "../../include/hkVector4.h"
#include "../../include/hkReferencedObject.h"
#include "../../include/hkMultiThreadCheck.h"
#include "../../include/hkpBroadPhaseListener.h"
inline unsigned int NiBinaryStream::BinaryRead(void* buffer, unsigned int bytes, unsigned int* sizes, unsigned int count)
{
    unsigned int transferred = m_pfnRead(this, buffer, bytes, sizes, count);
    m_uiAbsoluteCurrentPos += transferred;
    return transferred;
}
inline unsigned int NiBinaryStream::BinaryWrite(const void* buffer, unsigned int bytes, unsigned int* sizes, unsigned int count)
{
    unsigned int transferred = m_pfnWrite(this, buffer, bytes, sizes, count);
    m_uiAbsoluteCurrentPos += transferred;
    return transferred;
}
extern int bhkSpringDamperConstraintMotor_vtable;
void __cdecl ConstructSpringDamperMotor();
struct ConstructSpringDamperMotor_Class {
    int vtable;
    ConstructSpringDamperMotor_Class();
};
struct hkpBinaryAction {
    int m_auiShapeKeys[6];
    hkReferencedObject* m_kPointA;
    hkReferencedObject* m_kPointB;
    void hkpBinaryAction__referenceBodies();
};
struct FindClass_Class {
    int __thiscall FindClass(int);
};
extern "C" void __cdecl hkStatisticsCollectorUtil_addClassContentsAll(int, int, int);
void __cdecl AddClassContentsForObject(int a, int b);
struct IsFieldEqual_Class {
    int IsFieldEqual();
};
unsigned short hkMath_min2_unsigned_short(unsigned short a, unsigned short b);
extern int hkaSkeletonMapper_vtable;
struct AssignFields_Class {
    int __thiscall AssignFields(int);
    void __thiscall hkaSkeletonMapperData_hkaSkeletonMapperData();
};
struct ConstructSkeletonMapper_Class {
    int m_kPointA;
    short m_kPointB;
    short m_iThirdValue;
    int m_iFourthElementInteger;
    int __thiscall ConstructSkeletonMapper(int a);
};
extern int getVtablehkReferencedObject;
void __cdecl finishLoadedObjecthkReferencedObject(int* a);
struct hkSingletonInitNode {
    int m_kPointA;
    int m_auiShapeKeys;
    int m_kPointB;
    int __thiscall hkSingletonInitNode_findByName(int name);
};
int __cdecl hkString_strCmp(int a, int b);
struct hkpSimulation_setFrameTimeMarker_Class {
    void hkpSimulation_setFrameTimeMarker(float f);
};
extern int hkPointToPathConstraintCinfo_vtable;
struct ConstructPointToPathCinfo_Class {
    int* vtbl;
    int m1;
    int m2;
    int m3;
    int m4;
    ConstructPointToPathCinfo_Class();
};
extern int hkBaseObject_vtable;
struct DestroyBaseObject_Class {
    void DestroyBaseObject();
};
// DestroySkeletonMapper: member function that (re)initialises the object.
//   - installs the base vtable pointer at [this],
//   - calls the constructor of the sub-object living at this+0x10,
//   - then installs the vtable pointer of the derived class at [this].
extern int hkaSkeletonMapper_vtable;
extern int hkBaseObject_vtable;
// Sub-object at +0x10; ReleaseMapperDataArrays is the game's constructor for it.
struct ReleaseMapperDataArrays_Class {
    void ReleaseMapperDataArrays();
};
struct DestroySkeletonMapper_Class {
    int* m_pVTable;          // +0x00
    int unk04;               // +0x04
    int unk08;               // +0x08
    int unk0C;               // +0x0C
    ReleaseMapperDataArrays_Class m_sub;  // +0x10
    void DestroySkeletonMapper();
};
struct FnvSpawnedObject;
struct FnvProbe {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    unsigned char* hkQuaternion_isOk(FnvSpawnedObject** ref);
    unsigned char* Check(FnvSpawnedObject** ref);
};
struct FnvSpawnedObject {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    FnvProbe m_10;
    FnvProbe m_20;
    unsigned char* Check(FnvSpawnedObject** ref);
};
bool __cdecl hkaSkeletonMapper_checkTransform(int type, FnvSpawnedObject* q);
void __cdecl MultiplyQsTransforms(int a1, int a2, int* a3, int a4);
void __cdecl hkaSkeletonMapper_mapExtractedMotion(int param_1, int param_2, int param_3);
void __cdecl hkaSkeletonMapper_mapPoseLocalSpace(int poseALocalSpaceOriginal, int poseBLocalSpaceInOut, int boneToTrackIndicesA, int boneToTrackIndicesB, int a5, int a6);
void __cdecl hkaSkeletonMapper_mapPoseLocalSpace_00ce4330(int a1, int a2, int a3, int a4);
struct FnvKeyRec {
    unsigned short m_iOwnerObjectOffset;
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
};
struct FindKeyRecord_Class {
    int unk00;
    int unk04;
    FnvKeyRec* m_pRecords;
    int m_uiItemCount;
};
void* __cdecl FindKeyRecord(unsigned short aKey, FindKeyRecord_Class* pBox);
void __cdecl bhkLimitedForceConstraintMotor_SaveBinary(void* arStream, void* arMotor);
struct bhkVelocityConstraintMotor {
    char unk00[0x14];
    unsigned int m_14;
    unsigned int m_18;
    unsigned char m_1c;
    void bhkVelocityConstraintMotor_SaveBinary(void* arStream);
};
struct CpuOpaque;
extern CpuOpaque bhkSpringDamperConstraintMotor_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01268740 (old: DAT_01268740/g_01268740)
CpuOpaque* __cdecl bhkSpringDamperConstraintMotor_GetRTTI();
struct SerializedObject { int base00,base04,base08,base0C,base10,word14,word18;void __thiscall bhkSpringDamperConstraintMotor_SaveBinary(int arStream); };
extern "C" void __cdecl bhkLimitedForceConstraintMotor_SaveBinary(int,SerializedObject*);
// Save a Havok-wrapped object: write its type id, then let a type-specific saver write the rest.
extern __declspec(thread) int g_iCF4BC0AllocTag;
struct CF4BC0AllocTagScope {
    int m_iSaved;

    CF4BC0AllocTagScope(int aiAllocationTag)
    {
        m_iSaved = g_iCF4BC0AllocTag;
        g_iCF4BC0AllocTag = aiAllocationTag;
    }
    ~CF4BC0AllocTagScope() { g_iCF4BC0AllocTag = m_iSaved; }
};
template <class T>
inline void CF4BC0BinaryStreamSave(NiBinaryStream& kOstr, const T* pValue, unsigned int uiNumEls = 1)
{
    unsigned int uiSize = sizeof(T);
    kOstr.BinaryWrite(pValue, uiNumEls * uiSize, &uiSize, 1);
}
template <class T>
inline void CF4BC0SaveBinary(NiStream& kStream, const T& value)
{
    CF4BC0BinaryStreamSave(*kStream.m_pkOstr, &value);
}
class CF4BC0Object {
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual unsigned int GetSaveType();
};
class CF4BC0Saver {
public:
    virtual void DeleteThis(bool bFree);
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void SaveBinary(NiStream& kStream);

    void SetObject(CF4BC0Object* apData);
};
CF4BC0Saver* __cdecl CF4BC0CreateSaver(unsigned int aiType);
void __cdecl bhkConstraintManager_SaveBinary(NiStream& arStream, CF4BC0Object* apData);
extern int hkpAction_vtable;
extern int hkBaseObject_vtable;
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();
struct SubObject_b3813 {
    int unk00;
    void Release();
};
struct Destroy_Class {
    int m_vptr;
    unsigned short m_uSize;
    unsigned short m_u06;
    int unk08;
    int unk0c;
    int unk10;
    SubObject_b3813 m_sub;

    Destroy_Class* Destroy(unsigned char acFlags);
};
struct ClearBit_Class {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    short unk24;
    unsigned short m_uiItemCount;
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
    unsigned int m_bits[1];
    void __thiscall ClearBit(unsigned int idx);
};
struct SetBit_Class {
    int unk00; int unk04; int unk08; int unk0C; int unk10; int unk14; int unk18; int unk1C; int unk20;
    short unk24; unsigned short counter;
    int unk28; int unk2C; int unk30; int unk34; int unk38; int unk3C; int unk40; int unk44; int unk48; int unk4C;
    unsigned int bits[8];
    void SetBit(unsigned int index);
};
struct InitFromSource_src
{
    int* m_00;
    int m_04;
};
int __cdecl CountBitsInWords(int* data, int count);
class InitFromSource_Class
{
public:
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int m_1c;
    int unk20;
    unsigned short unk24;
    unsigned short m_26;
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
    int m_50;

    void InitFromSource(InitFromSource_src* src);
};
struct cleanupLoadedObjecthkReferencedObject_Class {
    virtual void cleanupLoadedObjecthkReferencedObject(int);
};
void __cdecl cleanupLoadedObjecthkReferencedObject(cleanupLoadedObjecthkReferencedObject_Class* object);
extern int g_kDefaultStatisticsObject;
int* __cdecl Runtime_Getg_kDefaultStatisticsObjectAddress();
extern int getVtablehkReferencedObject;
int* __cdecl Runtime_GetgetVtablehkReferencedObjectAddress();
extern int g_pMultiThreadCheckCritSec;
extern "C" __declspec(dllimport) void __stdcall g_pEnterCriticalSection_00fdf05c(int value);
extern "C" __declspec(dllimport) void __stdcall __imp__LeaveCriticalSection(int value);
struct MarkForRead_Foo {
    int m_iWordAt00;
    short m_iWordAt04;
    unsigned short m_6;

    void __thiscall UpdateState(int a);
};
struct ClearHighFlagBit_Class {
    int m_00;
    unsigned short m_04;
    unsigned short m_06;
    void ClearHighFlagBit();
};
struct GetFirstQword_Class {
    unsigned int m_ucLowNibble;
    unsigned int m_ucHighNibble;
    unsigned __int64 GetFirstQword();
};
// Tail : thiscall member returning a bool.
//
// Original shape (24 bytes):
//   fld  dword ptr [ecx+0x18]
//   fld  dword ptr [ecx+0x14]
//   fucompp
//   fnstsw ax
//   test ah,0x44
//   jp   <not equal>
//   mov  eax,1
//   ret
//   <not equal>: xor eax,eax ; ret
//
// i.e. a plain float equality test between the two float members at +0x14 and
// +0x18 of the object, with the +0x18 member loaded first.
struct Tail_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    float m_14;
    float m_18;

    bool hkpSimulation_isSimulationAtPsi();
};
extern MemoryManager _g_memoryManager;
class CF4840Saver {
public:
    void* operator new(unsigned int size) { return _g_memoryManager.Allocate(size); }
    virtual void DeleteThis(bool bFree);
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};
struct Saver00 : CF4840Saver { Saver00() throw(); };
struct Saver01 : CF4840Saver { Saver01() throw(); };
struct Saver02 : CF4840Saver { Saver02() throw(); };
struct Saver03 : CF4840Saver { Saver03() throw(); };
struct Saver06 : CF4840Saver { Saver06() throw(); };
struct Saver07 : CF4840Saver { Saver07() throw(); };
struct Saver08 : CF4840Saver { Saver08() throw(); };
struct Saver09 : CF4840Saver { Saver09() throw(); };
struct Saver10 : CF4840Saver { Saver10() throw(); };
struct Saver12 : CF4840Saver { Saver12() throw(); };
struct Saver13 : CF4840Saver { Saver13() throw(); };
CF4840Saver* __cdecl CreateSaver(unsigned int aiType);
// Build the Havok object for a serialized node: find its creator, run it, keep the result and delete the creator.
extern __declspec(thread) int g_iF4A30AllocTag;
struct F4A30AllocTagScope {
    int m_iSaved;

    F4A30AllocTagScope(int aiAllocationTag)
    {
        m_iSaved = g_iF4A30AllocTag;
        g_iF4A30AllocTag = aiAllocationTag;
    }
    ~F4A30AllocTagScope() { g_iF4A30AllocTag = m_iSaved; }
};
class F4A30Result {
public:
    void RetainReference();
};
class F4A30Node {
public:
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    virtual void Unk0C();
    virtual void Unk10();
    virtual void Unk14();
    virtual void Unk18();
    virtual void Unk1C();
    virtual int GetTypeID();
};
class F4A30Creator {
public:
    virtual ~F4A30Creator();
    virtual void Create(int iFlags, void* pvContext);

    void Init(F4A30Node* apData);

    F4A30Result* m_pkResult;
};
F4A30Creator* __cdecl F4A30FindCreator(int aiType);
F4A30Result* bhkConstraintManager_Clone(F4A30Node* apData, void* arCloneData);
void __cdecl BuildMatrixFromRotationScaleAndPosition();
void __cdecl ForwardToBuildRotationMatrix();
class ReturnArgumentValue_Class {
public:
// @fnv 0x00ce5360
// src: GUESS 0x00ce5360 (confidence: low)
    virtual ~ReturnArgumentValue_Class() {}
    unsigned int ReturnArgumentValue(unsigned int arg);
};
// src: GUESS 0x00ce5360 (confidence: low)
unsigned int ReturnArgumentValue_Class::ReturnArgumentValue(unsigned int arg) {
    return reinterpret_cast<unsigned int>(this);
}
class DeleteObjectIfNotNull_Class {
public:
    virtual ~DeleteObjectIfNotNull_Class();
};
void __cdecl DeleteObjectIfNotNull(DeleteObjectIfNotNull_Class* pkObject);
struct CallFirstVirtualWithOne_vt {
    virtual void CallFirstVirtualWithOne_v0(int a);
    virtual void CallFirstVirtualWithOne_v1(int a);
};
void __cdecl CallVirtualMethodWithOne(CallFirstVirtualWithOne_vt* p);
struct Record {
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
};
static inline void WriteData(NiBinaryStream* s, void* data, int size)
{
    unsigned int count = size;
    s->BinaryWrite(data, size, &count, 1);
}
void bhkPoseArray_bhkPose_SaveBinary(NiStream* owner, Record* rec);
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
struct ArrayData {
    unsigned int* m_data;
    int m_iElementCount;
};
// @fnv 0x00cf0e90
// src: XBOX_RETAIL_PDB 0x00cf0e90
// pdb: bhkStream::SaveBinary | bhkStream.obj | retail, object-file gap fill, high
// pdb params: arStream, arArray
// pdb locals: isize, ielements, I, hke
extern "C" unsigned int __cdecl SaveUIntArray(NiStream& arStream, const ArrayData& arArray)
{
    unsigned int count = arArray.m_iElementCount;
    CF4BC0SaveBinary(arStream, count);

    unsigned int totalSize = count * sizeof(unsigned int);
    int i = 0;
    if ((int)count > 0) {
        do {
            unsigned int val = arArray.m_data[i];
            if ((unsigned char)arStream.m_bSaveLittleEndian != 1) {
                val = _byteswap_ulong(val);
            }
            CF4BC0SaveBinary(arStream, val);
            ++i;
        } while (i < (int)count);
    }

    return totalSize;
}
extern int bhkPositionConstraintMotor_vtable;
struct hkpPositionConstraintMotor {
    int m0;
    int m4;
    int m8;
    hkpPositionConstraintMotor(float);
};
struct ConstructPositionMotor_Class : hkpPositionConstraintMotor {
    ConstructPositionMotor_Class();
};
extern int bhkPositionConstraintMotor_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01268730 (old: DAT_01268730/g_01268730)
int* bhkPositionConstraintMotor_GetRTTI();
extern "C" void __cdecl bhkLimitedForceConstraintMotor_LoadBinary(void* arStream, void* arMotor);
struct SerializedRecord {
    unsigned int unk00, unk04, unk08, unk0c, unk10;
    unsigned int m_14, m_18, m_1c, m_20;
    void bhkPositionConstraintMotor_LoadBinary(NiStream* arStream);
};
struct CpuOpaque;
extern CpuOpaque bhkVelocityConstraintMotor_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01268738 (old: DAT_01268738/g_01268738)
CpuOpaque* __cdecl bhkVelocityConstraintMotor_GetRTTI();
template <class T>
inline void NiStreamSaveBinaryCF46(NiBinaryStream& kStream, const T& kValue)
{
    unsigned int uiSize = sizeof(T);
    kStream.BinaryWrite(&kValue, sizeof(T), &uiSize, 1);
}
void __cdecl bhkLimitedForceConstraintMotor_LoadBinary(NiStream* arStream, void* arMotor);
class hkObjCF46 {
public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int m_kPointA;
    int m_kPointB;

    void SaveToArchive(NiStream* ar);
};
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs) throw();
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs) throw();
unsigned int __cdecl GetCurrentThreadIdValue() throw();
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs) throw();
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs) throw();
unsigned int __cdecl GetCurrentThreadIdValue() throw();
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs) throw();
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs) throw();
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs) throw();
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs) throw();
struct CC9F10Shape {
    void hkReferencedObject_addReference();
};
struct ForwardAddReference_Class {
    void j_hkReferencedObject_addReference();
};
void __cdecl hkReferencedObject_removeReference(void);
void __cdecl j_hkReferencedObject_removeReference(void);
struct hkOwnerCF74;
// 0x00cf74b0 sorts by owner->m_d4, then the subindex at +0x08: an owner/subindex record.
struct OwnerSubindexEntry {
    hkOwnerCF74* m_pOwnerObject;
    int unk04;
    unsigned int m_08;
};
struct hkOwnerCF74 {
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30;
    int unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C, unk60, unk64;
    int unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk8C, unk90, unk94, unk98;
    int unk9C, unkA0, unkA4, unkA8, unkAC, unkB0, unkB4, unkB8, unkBC, unkC0, unkC4, unkC8, unkCC, unkD0;
    unsigned int m_d4;
};
int __cdecl hkpWorldBodyOperationQueueSortCmp(const OwnerSubindexEntry& a, const OwnerSubindexEntry& b);
struct hkQualityCF74 {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    unsigned short m_priority;
};
struct hkEntityCF74 {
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
    hkQualityCF74* m_quality;
};
struct hkPairCF74 {
    int unk00;
    hkEntityCF74* m_kPointA;
    hkEntityCF74* m_kPointB;
};
hkBool __cdecl LessThanPairPriority(const hkPairCF74& x, const hkPairCF74& y);
void* __cdecl ClearFlagAndReturnResult(void* pvUnused, bool* pbOut, void* pvResult);
void nullsub_7();
int __cdecl Runtime_GetC(int a, int b, int c);
void __stdcall nullsub_59(int, int, int, int, int);
extern int hkBaseObject_vtable;
struct SetVtable_Class {
    int* vtable;

    void __thiscall SetVtable();
};
extern int hkpReportContactMgr_vtable;
struct ConstructReportContactMgr_Class {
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
    unsigned short unkA8;
    unsigned short unkAA;
};
struct ConstructReportContactMgr_Class_00cfc5a0 {
    int* vtbl;
    unsigned short unk04;
    unsigned short unk06;
    int unk08;
    int unk0c;
    ConstructReportContactMgr_Class* unk10;
    ConstructReportContactMgr_Class* unk14;
    unsigned short unk18;

    ConstructReportContactMgr_Class_00cfc5a0(int a1, ConstructReportContactMgr_Class* a2, ConstructReportContactMgr_Class* a3);
};
void EmptyFunction();
// Per-thread profiler ring: TlsGetValue(index) -> buffer with head@+4 / end@+0xc,
// 0xc-byte events {tag, timestamp, pad}.
struct CE0020Event {
    const char* m_pTag;
    unsigned int m_uiEventId;
    int m_unk08;
};
struct CE0020Buffer {
    int m_unk00;
    CE0020Event* m_pHead;
    int m_unk08;
    CE0020Event* m_pRecordEnd;
};
extern unsigned int g_pMonitorStream_0126835c;
extern char str_TtEnblConstr[];
extern char g_CFFCF0TimerEnd_010c41f8[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
__forceinline void CE0020TimerMark(const char* pTag)
{
    CE0020Buffer* pBuffer = (CE0020Buffer*)TlsGetValue(g_pMonitorStream_0126835c);
    CE0020Event* pEvent = pBuffer->m_pHead;
    if (pEvent < pBuffer->m_pRecordEnd)
    {
        pEvent->m_pTag = pTag;
        _ReadWriteBarrier();
        volatile unsigned int uiStamp = (unsigned int)__rdtsc();
        pEvent->m_uiEventId = uiStamp;
        pBuffer->m_pHead = pEvent + 1;
    }
}
// 4-byte flags struct passed by value (bool first member).
class CE0020Flag {
public:
    bool m_bEnableState;
    unsigned char m_unk01;
    unsigned char m_unk02;
    unsigned char m_unk03;
};
class CE0020ZeroInfo {
public:
    int m_unk00;
    int m_iArrayLength;
};
class CE0020Holder {
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Fill(CE0020Flag kFlags, CE0020ZeroInfo* pInfo);
};
class CE0020Arrays {
public:
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18;
    float* m_pFloats;
};
class CE0020Target {
public:
    int unk00, unk04, unk08;
    CE0020Holder* m_pHolder;
    int unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C;
    CE0020Arrays* m_pArrayData;
};
class CE0020Subject {
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void EnableConstraints();
};
void __cdecl hkpWorldConstraintUtil_removeAndDeleteModifier(CE0020Target* pTarget, CE0020Subject* constraintOwner, int type);
void __cdecl hkpResponseModifier_enableConstraint(CE0020Target* instance, CE0020Subject* constraintOwner);
void __cdecl ConvertLocalPoseToModelPose();
void __cdecl ForwardToLocalPoseToModel();
template <class T>
inline void NiStreamLoadBinaryCF42(NiBinaryStream& kStream, T& kValue)
{
    unsigned int uiSize = sizeof(T);
    kStream.BinaryRead(&kValue, sizeof(T), &uiSize, 1);
}
class SerializableCF42;
void __cdecl bhkLimitedForceConstraintMotor_SaveBinary(NiStream& arStream, SerializableCF42* arMotor);
class SerializableCF42 {
public:
    int unk00, unk04, unk08, unk0C, unk10;
    unsigned int m_uiValue14;
    unsigned int m_uiValue18;
    unsigned int m_uiValue1C;
    unsigned int m_uiValue20;

    void bhkPositionConstraintMotor_SaveBinary(NiStream& arStream);
};
// bhkVelocityConstraintMotor ctor (hkpVelocityConstraintMotor chain):
// vptr(0), memSizeAndFlags(4), referenceCount(6), motor type(8), min/max force, tau, damping, velocity-clamp bool.
const void* bhkVelocityConstraintMotor_vtable[];
extern "C" void _ReadWriteBarrier();
class ConstructVelocityMotor_Class {
public:
    const void** m_vftable;              // 0x00
    unsigned short m_usMemSizeAndFlags;    // 0x04
    unsigned short m_sReferenceCount;     // 0x06
    unsigned char m_motorType;           // 0x08
    char unk09;
    char unk0A;
    char unk0B;
    float m_fMinForce;                    // 0x0c
    float m_fMaxForce;                    // 0x10
    float m_fTau;                         // 0x14
    float m_fMotorDamping;                     // 0x18
    char m_useVelocityClamp;             // 0x1c

    ConstructVelocityMotor_Class();
};
template <class T>
inline void NiStreamLoadBinaryCF44(NiBinaryStream& kStream, T& kValue)
{
    unsigned int uiSize = sizeof(T);
    kStream.BinaryRead(&kValue, sizeof(T), &uiSize, 1);
}
class SerializableCF44;
void __cdecl bhkLimitedForceConstraintMotor_LoadBinary(NiStream& arStream, SerializableCF44* arMotor);
class SerializableCF44 {
public:
    int unk00, unk04, unk08, unk0C, unk10;
    unsigned int m_uiValue14;
    unsigned int m_uiValue18;
    unsigned char m_ucValue1C;

    void bhkVelocityConstraintMotor_LoadBinary(NiStream& arStream);
};
class CF4BC0SaverLoader {
public:
    virtual void DeleteThis(bool bFree);
    virtual void Unk_01();
    virtual void LoadBinary(NiStream& kStream);
    virtual void SaveBinary(NiStream& kStream);
    hkReferencedObject* m_pPointer;
};
struct TagState { int oldTag; int newTag; };
__forceinline TagState GetTag(int tag) { TagState state={g_iCF4BC0AllocTag,tag}; return state; }
struct AllocScope { int saved; AllocScope(TagState t):saved(t.oldTag){g_iCF4BC0AllocTag=t.newTag;} ~AllocScope(){g_iCF4BC0AllocTag=saved;} };
hkReferencedObject* __cdecl bhkConstraintManager_LoadBinary(NiStream& arStream);
void DoNothingNoInline();
class hkRefObjCF70 : public hkBaseObject {
public:
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};
class ListenerCF70 : public hkRefObjCF70, public hkpBroadPhaseListener {
public:
    virtual void AddCollisionPair(void* pair);
    virtual void RemoveCollisionPair(void* pair);
};
class DestroyEmptyObject_Class {
public:
    int unk000, unk004, unk008, unk00C, unk010, unk014, unk018, unk01C, unk020, unk024, unk028, unk02C;
    int unk030, unk034, unk038, unk03C, unk040, unk044, unk048, unk04C, unk050, unk054, unk058, unk05C;
    int unk060, unk064, unk068, unk06C, unk070, unk074, unk078, unk07C, unk080, unk084, unk088, unk08C;
    int unk090, unk094, unk098, unk09C, unk0A0, unk0A4, unk0A8, unk0AC, unk0B0, unk0B4, unk0B8, unk0BC;
    int unk0C0, unk0C4, unk0C8, unk0CC, unk0D0, unk0D4, unk0D8, unk0DC, unk0E0, unk0E4, unk0E8, unk0EC;
    int unk0F0, unk0F4, unk0F8, unk0FC;
    ListenerCF70 m_kListener;

    ~DestroyEmptyObject_Class();
};
#include <xmmintrin.h>
extern const __m128 kQuadThree;
extern const __m128 kVectorHalf;
struct SimdReal {
    __m128 m_vValue;
    __forceinline SimdReal(__m128 r) : m_vValue(r) {}
    __forceinline operator __m128() const { return _mm_shuffle_ps(m_vValue, m_vValue, 0); }
};
static void NormalizeTwoVectors(hkVector4* a, hkVector4* b);
void CallerX(hkVector4* a, hkVector4* b);
struct SubMatrix {
    __m128 m_row[4];
    void hkRotation_set(const float* pQuat);
};
struct TransformOwner {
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
    int unkE8;
    int unkEC;
    SubMatrix m_matrix;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    __m128 m_vec140;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    __m128 m_quat170;
};
extern "C" TransformOwner* cf8b60_self(void);
extern "C" __m128* cf8b60_quat(void);
static void setRotationAroundCentreOfMass(TransformOwner* rb, __m128* newRotation);
void cf8b60_caller(void);
struct ResultByte { char value; __forceinline ResultByte(bool b) : value(b) {} };
struct ScalarValue {
    __m128 packed;
    __forceinline ScalarValue(__m128 x) : packed(x) {}
    __forceinline operator float() const { float f; _mm_store_ss(&f,packed); return f; }
};
struct VectorValue {
    __m128 packed;
    __forceinline void subtract(const VectorValue& a,const VectorValue& b) { packed=_mm_sub_ps(a.packed,b.packed); }
    __forceinline void cross(const VectorValue& a,const VectorValue& b) {
        packed=_mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a.packed,a.packed,201),_mm_shuffle_ps(b.packed,b.packed,210)),_mm_mul_ps(_mm_shuffle_ps(a.packed,a.packed,210),_mm_shuffle_ps(b.packed,b.packed,201)));
    }
    __forceinline ScalarValue dot(const VectorValue& b) const {
        __m128 products=_mm_mul_ps(packed,b.packed);
        __m128 first=_mm_add_ss(_mm_shuffle_ps(products,products,85),products);
        return ScalarValue(_mm_add_ss(_mm_shuffle_ps(products,products,170),first));
    }
};
extern double kDouble_0p0001;
ResultByte IntersectRayTriangle(float& outT,float& outU,float& outV,const VectorValue& position,const VectorValue& direction,const VectorValue& a,const VectorValue& b,const VectorValue& c,bool cull);

extern float g_fZeroE36120_01011d78;
extern const __m128 g_rotationOffset_010c71e0;
extern const __m128 kQuadThree;
extern const __m128 kVectorHalf;

struct BoolX {
    char value;
    __forceinline BoolX(bool b) throw() : value((char)b) {}
    __forceinline operator bool() const throw() { return value != 0; }
};
struct RotationX;

__forceinline hkSimdReal::hkSimdReal() {}
__forceinline hkSimdReal::hkSimdReal(float x) { m_vValue = _mm_load_ss(&x); }
__forceinline hkSimdReal::hkSimdReal(const __m128& x) : m_vValue(x) {}
__forceinline const __m128& hkSimdReal::getQuad() const { return m_vValue; }
__forceinline __m128 hkSimdReal::broadcast() const { return _mm_shuffle_ps(m_vValue,m_vValue,0); }
inline hkSimdReal __cdecl operator+(const hkSimdReal& a,const hkSimdReal& b) { return _mm_add_ss(a.getQuad(),b.getQuad()); }
__forceinline __m128& hkVector4::getQuad() { return m_vComponents; }
__forceinline const __m128& hkVector4::getQuad() const { return m_vComponents; }
__forceinline void hkVector4::setZero4() { m_vComponents=_mm_setzero_ps(); }
__forceinline void hkVector4::setMul4(const hkSimdReal& r,const hkVector4& x) { m_vComponents=_mm_mul_ps(r.broadcast(),x.m_vComponents); }
__forceinline hkSimdReal hkVector4::dot3(const hkVector4& x) const {
    __m128 squares = _mm_mul_ps(m_vComponents,x.m_vComponents);
    __m128 xy = _mm_add_ss(_mm_shuffle_ps(squares,squares,0x55),squares);
    return _mm_add_ss(_mm_shuffle_ps(squares,squares,0xaa),xy);
}
__forceinline hkSimdReal hkVector4::length3() const { return _mm_sqrt_ss(dot3(*this).getQuad()); }
__forceinline void hkVector4::setAddMul4(const hkVector4& a,const hkVector4& b,const hkVector4& r) { m_vComponents=_mm_add_ps(a.m_vComponents,_mm_mul_ps(b.m_vComponents,r.m_vComponents)); }
__forceinline void hkVector4::setBroadcast(const hkVector4& a,int lane) { if(lane==0) m_vComponents=_mm_shuffle_ps(a.m_vComponents,a.m_vComponents,0); else if(lane==1) m_vComponents=_mm_shuffle_ps(a.m_vComponents,a.m_vComponents,0x55); else if(lane==2) m_vComponents=_mm_shuffle_ps(a.m_vComponents,a.m_vComponents,0xaa); else if(lane==3) m_vComponents=_mm_shuffle_ps(a.m_vComponents,a.m_vComponents,0xff); }
__forceinline void hkVector4::broadcast(int lane) { if(lane==0) m_vComponents=_mm_shuffle_ps(m_vComponents,m_vComponents,0); else if(lane==1) m_vComponents=_mm_shuffle_ps(m_vComponents,m_vComponents,0x55); else if(lane==2) m_vComponents=_mm_shuffle_ps(m_vComponents,m_vComponents,0xaa); else if(lane==3) m_vComponents=_mm_shuffle_ps(m_vComponents,m_vComponents,0xff); }
__forceinline void hkVector4::setCross(const hkVector4& a,const hkVector4& b) {
    __m128 lhs=_mm_mul_ps(_mm_shuffle_ps(a.m_vComponents,a.m_vComponents,0xc9),_mm_shuffle_ps(b.m_vComponents,b.m_vComponents,0xd2));
    __m128 rhs=_mm_mul_ps(_mm_shuffle_ps(a.m_vComponents,a.m_vComponents,0xd2),_mm_shuffle_ps(b.m_vComponents,b.m_vComponents,0xc9));
    m_vComponents=_mm_sub_ps(lhs,rhs);
}
__forceinline hkSimdReal hkVector4::getSimdAt(int lane) const {
    if(lane==0) return _mm_shuffle_ps(m_vComponents,m_vComponents,0);
    if(lane==1) return _mm_shuffle_ps(m_vComponents,m_vComponents,0x55);
    if(lane==2) return _mm_shuffle_ps(m_vComponents,m_vComponents,0xaa);
    return _mm_shuffle_ps(m_vComponents,m_vComponents,0xff);
}
__forceinline void hkVector4::SetAllComponents(const hkSimdReal& x) { m_vComponents=x.broadcast(); }
__forceinline void hkVector4::addMul4(const hkSimdReal& s,const hkVector4& x) { m_vComponents=_mm_add_ps(m_vComponents,_mm_mul_ps(s.broadcast(),x.m_vComponents)); }
__forceinline void hkVector4::subMul4(const hkSimdReal& s,const hkVector4& x) { m_vComponents=_mm_sub_ps(m_vComponents,_mm_mul_ps(s.broadcast(),x.m_vComponents)); }
__forceinline void hkVector4::setXYZW(const hkVector4& xyz,const hkVector4& w) { m_vComponents=_mm_shuffle_ps(xyz.m_vComponents,_mm_unpackhi_ps(xyz.m_vComponents,w.m_vComponents),0xc4); }
__forceinline hkSimdReal hkVector4::dot4(const hkVector4& x) const {
    __m128 p=_mm_mul_ps(m_vComponents,x.m_vComponents);
    __m128 s=_mm_add_ps(_mm_shuffle_ps(p,p,0x4e),p);
    return _mm_add_ps(s,_mm_shuffle_ps(s,s,0xb1));
}
struct RotationX {
    hkVector4 vec;
    RotationX() {}
    RotationX(const RotationX& a) { vec=a.vec; }
    void operator=(const RotationX& a) { vec=a.vec; }
    void flipped(const hkVector4&);
    __forceinline const hkVector4& imag() const { return vec; }
    void SetRotationBetweenVectors_00cd9d10(const hkVector4&, const hkVector4&) throw();
    void setMulInverse(const RotationX&, const RotationX&) throw();
    void SetQuaternionProduct(const RotationX&) throw();
    void setMul(const RotationX&, const RotationX&) throw();
};
static __forceinline void RotateVector(hkVector4& out,const RotationX& q,const hkVector4& dir) {
    hkVector4 half; half.getQuad()=g_rotationOffset_010c71e0;
    hkVector4 w; w.setBroadcast(q.vec,3);
    hkVector4 coeff; coeff.setAddMul4(half,w,w);
    hkVector4 result; result.setMul4(dir,coeff);
    hkVector4 projection; projection.getQuad()=q.imag().dot3(dir).getQuad();
    projection.broadcast(0);
    result.addMul4(projection,q.imag());
    hkVector4 perpendicular; perpendicular.setCross(q.imag(),dir);
    result.addMul4(w,perpendicular);
    out.setAdd4(result,result);
}
static __forceinline __m128 reciprocalRootX(__m128 a) {
    __m128 r=_mm_rsqrt_ps(a);
    return _mm_mul_ps(_mm_mul_ps(_mm_set1_ps(0.5f),r),_mm_sub_ps(_mm_set1_ps(3.0f),_mm_mul_ps(_mm_mul_ps(r,a),r)));
}
// src: GUESS 0x00cd9d10 (confidence: low)
__declspec(noinline) void RotationX::SetRotationBetweenVectors_00cd9d10(const hkVector4& from,const hkVector4& to) throw() {
    __m128 dp=from.dot3(to).broadcast();
    __m128 nearOne=_mm_set1_ps(1.0f-1e-5f);
    __m128 nearNegative=_mm_set1_ps(-(1.0f-1e-3f));
    if(_mm_movemask_ps(_mm_cmpgt_ps(dp,nearOne))) {
        vec.getQuad()=_mm_set_ps(1.0f,0.0f,0.0f,0.0f);
    } else if(_mm_movemask_ps(_mm_cmplt_ps(dp,_mm_sub_ps(_mm_setzero_ps(),nearOne)))) {
        flipped(from);
    } else {
        __m128 half=_mm_set1_ps(0.5f);
        __m128 c=_mm_add_ps(half,_mm_mul_ps(half,dp));
        __m128 inv=reciprocalRootX(c);
        hkVector4 perpendicular; perpendicular.setCross(from,to);
        __m128 amount=_mm_mul_ps(half,inv);
        if(_mm_movemask_ps(_mm_cmplt_ps(dp,nearNegative))) {
            __m128 sineSquared=_mm_sub_ps(c,dp);
            __m128 lengthSquared=perpendicular.dot3(perpendicular).getQuad();
            __m128 lenInv=_mm_rsqrt_ss(lengthSquared);
            lenInv=_mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f),lenInv),_mm_sub_ss(_mm_set_ss(3.0f),_mm_mul_ss(_mm_mul_ss(lengthSquared,lenInv),lenInv)));
            lenInv=_mm_andnot_ps(_mm_cmpeq_ss(lengthSquared,_mm_setzero_ps()),lenInv);
            amount=_mm_mul_ps(reciprocalRootX(sineSquared),sineSquared);
            amount=_mm_mul_ps(_mm_shuffle_ps(lenInv,lenInv,0),amount);
        }
        perpendicular.getQuad()=_mm_mul_ps(perpendicular.getQuad(),amount);
        __m128 real=_mm_mul_ps(c,inv);
        vec.getQuad()=_mm_shuffle_ps(perpendicular.getQuad(),_mm_unpackhi_ps(perpendicular.getQuad(),real),0xc4);
    }
}
// src: COMMUNITY 0x00c66320
inline void RotationX::setMul(const RotationX& a,const RotationX& b) throw() {
    hkVector4 result; result.setCross(a.imag(),b.imag());
    result.addMul4(a.vec.getSimdAt(3),b.imag());
    result.addMul4(b.vec.getSimdAt(3),a.imag());
    hkVector4 d; d.SetAllComponents(a.vec.dot3(b.vec));
    hkVector4 real; real.setMul4(a.vec,b.vec); real.sub4(d);
    vec.setXYZW(result,real);
}
// src: GUESS 0x00ce0ca0 (confidence: medium)
inline void RotationX::SetQuaternionProduct(const RotationX& b) throw() {
    hkVector4 result; result.setCross(imag(),b.imag());
    result.addMul4(vec.getSimdAt(3),b.imag());
    result.addMul4(b.vec.getSimdAt(3),imag());
    hkVector4 d; d.SetAllComponents(imag().dot3(b.imag()));
    hkVector4 real; real.setMul4(vec,b.vec); real.sub4(d);
    vec.setXYZW(result,real);
}
// src: COMMUNITY 0x00c74ac0
inline void RotationX::setMulInverse(const RotationX& q0,const RotationX& q1) throw() {
    hkVector4 result; result.setCross(q1.imag(),q0.imag());
    result.subMul4(q0.vec.getSimdAt(3),q1.imag());
    result.addMul4(q1.vec.getSimdAt(3),q0.imag());
    hkVector4 real; real.SetAllComponents(q0.vec.dot4(q1.vec));
    vec.setXYZW(result,real);
}
struct PoseX { hkVector4 translation; RotationX rotation; hkVector4 scale;
    __forceinline const hkVector4& position() const { return translation; }
    __forceinline const RotationX& orient() const { return rotation; }
    __forceinline const hkVector4& sizing() const { return scale; }
};

template<class T> struct ArrayBaseX {
    T* data; int size, capacity;
    __forceinline int count() const throw() { return size; }
    __forceinline T* begin() throw() { return data; }
    __forceinline const T* begin() const throw() { return data; }
    __forceinline const T& operator[](int n) const throw() { return data[n]; }
};
template<class T> struct ArrayX : ArrayBaseX<T> {};
template<class T> struct AnimationRefX {
    T* pointer;
    __forceinline T* operator->() const throw() { return pointer; }
};
struct BoneX;
struct SkeletonX {
    int unk00, unk04;
    const char* name;
    ArrayX<short> parents;
    ArrayX<BoneX> bones;
    ArrayX<PoseX> reference;
};
struct RecordX { short a,b; PoseX offset; };
struct LinkX { short a,b,c,d; PoseX root,end; };
struct MapperX {
    int unk00,unk04,unk08,unk0c;
    AnimationRefX<const SkeletonX> first,second;
    ArrayX<RecordX> records;
    ArrayX<LinkX> links;
    ArrayX<short> unmapped;
    PoseX motion;
    BoolX keepLocal;
    int property;
    void __cdecl hkaSkeletonMapper_mapPoseLocalSpace(const PoseX*, PoseX*, const short*, const short*, bool) const;
};
extern void __cdecl ForwardToLocalPoseToModel(const PoseX*, const PoseX*, const short*, int, PoseX*) throw();
extern void __cdecl hkaSkeletonMapper_additivePoseFromCombinedPoseAndReferencePose(const PoseX*, const PoseX*, const short*, int, PoseX*) throw();
extern void __cdecl MultiplyQsTransforms(int, PoseX&, const PoseX&, const PoseX&) throw();

struct ClockEventX { const char* tag; unsigned stamp; int unused; };
struct ClockListX : ClockEventX { const char* split; };
struct ClockX {
    int unk00; char* current; int unk08; char* end;
    __forceinline void mark(const char* tag) throw() {
        if (current<end) {
            ClockEventX* event=(ClockEventX*)current;
            event->tag=tag;
            unsigned ticks;
            __asm {
                rdtsc
                mov dword ptr[ticks], eax
            }
            event->stamp=ticks;
            current=(char*)(event+1);
        }
    }
    __forceinline void begin(const char* tag,const char* split) throw() {
        if (current<end) {
            ClockListX* event=(ClockListX*)current;
            event->tag=tag; event->split=split;
            unsigned ticks;
            __asm {
                rdtsc
                mov dword ptr[ticks], eax
            }
            event->stamp=ticks;
            current=(char*)(event+1);
        }
    }
    static __forceinline ClockX& instance() throw() { return *(ClockX*)TlsGetValue(g_pMonitorStream_0126835c); }
};
template<class T> class StoredX {
    T value;
public:
    __forceinline StoredX() throw() {}
    __forceinline StoredX(T v) throw() : value(v) {}
    __forceinline void operator=(T v) throw() { value=v; }
    __forceinline operator T() const throw() { return value; }
    __forceinline T get() const throw() { return value; }
};
template<class T> __forceinline T* stackAllocateX(int n) {
    T** top=(T**)hkMemoryRouter_getInstance();
    T* result=*top;
    *top=(T*)((char*)result+((n*int(sizeof(T))+127)&~127));
    return result;
}
template<class T> struct BufferX {
    StoredX<T*> data;
    int debugSize;
    __forceinline BufferX(int n) throw() { data=stackAllocateX<T>(n); }
    __forceinline T* begin() throw() { return data; }
    __forceinline ~BufferX() throw() { *(T**)hkMemoryRouter_getInstance()=data.get(); }
};
// src: GUESS 0x00ce2a50 (confidence: low)
static __declspec(noinline) void NormalizeTwoVectors(hkVector4& a,hkVector4& b) throw() {
    hkVector4 al; al.getQuad()=a.dot3(a).broadcast();
    hkVector4 bl; bl.getQuad()=b.dot3(b).broadcast();
    hkVector4 packed;
    packed.getQuad()=_mm_shuffle_ps(al.getQuad(),_mm_unpackhi_ps(al.getQuad(),bl.getQuad()),0xc4);
    __m128 root=_mm_rsqrt_ps(packed.getQuad());
    __m128 correction=_mm_mul_ps(_mm_mul_ps(root,packed.getQuad()),root);
    __m128 inverse=_mm_mul_ps(_mm_mul_ps(kVectorHalf,root),_mm_sub_ps(kQuadThree,correction));
    a.mul4(hkSimdReal(_mm_shuffle_ps(inverse,inverse,0)));
    b.mul4(hkSimdReal(_mm_shuffle_ps(inverse,inverse,0xff)));
}

// @fnv 0x00ce3090
// src: XBOX_RETAIL_PDB 0x00ce3090
// pdb: hkaSkeletonMapper::mapPoseLocalSpace | hkaSkeletonMapper.obj | retail, upstream name already matches, high
// pdb params: poseALocalSpaceOriginal, poseBLocalSpaceInOut, boneToTrackIndicesA, boneToTrackIndicesB, additive
// pdb locals: assertBuf, ostr, numChainMappings, i, lengthA, endPosB, endPosA, shortestRotation
void __cdecl MapperX::hkaSkeletonMapper_mapPoseLocalSpace(const PoseX* poseALocalSpaceOriginal,PoseX* poseBLocalSpaceInOut,const short* boneToTrackIndicesA,const short* boneToTrackIndicesB,bool additive) const {
    {
        ClockX& timer=ClockX::instance();
        if(timer.current<timer.end) {
            ClockListX* event=(ClockListX*)timer.current;
            event->tag="LtMapPoseLocalSpace";
            event->split="Stinit";
            unsigned ticks;
            __asm {
                rdtsc
                mov dword ptr[ticks], eax
            }
            event->stamp=ticks;
            timer.current=(char*)(event+1);
        }
    }
    {
        ClockX& timer=ClockX::instance();
        if(timer.current<timer.end) {
            ClockEventX* event=(ClockEventX*)timer.current;
            event->tag="StsimpleMappings";
            
            unsigned ticks;
            __asm {
                rdtsc
                mov dword ptr[ticks], eax
            }
            event->stamp=ticks;
            timer.current=(char*)(event+1);
        }
    }
    const BoolX sparse=boneToTrackIndicesA&&boneToTrackIndicesB;
    BufferX<PoseX> scratch(first->bones.count());
    if (additive) ForwardToLocalPoseToModel(poseALocalSpaceOriginal,first->reference.begin(),boneToTrackIndicesA,first->bones.count(),scratch.begin());
    const PoseX* input=additive?scratch.begin():poseALocalSpaceOriginal;
    {
        const int total=records.count();
        for(int i=0;i<total;++i) {
            _mm_prefetch((const char*)&records[i]+128,_MM_HINT_NTA);
            const RecordX& r=records[i];
            int a=r.a,b=r.b;
            if(sparse) { a=boneToTrackIndicesA[a]; if(a<0) continue; b=boneToTrackIndicesB[b]; }
            MultiplyQsTransforms(property,poseBLocalSpaceInOut[b],r.offset,input[a]);
            _mm_prefetch((const char*)&input[a]+128,_MM_HINT_NTA);
            _mm_prefetch((const char*)&poseBLocalSpaceInOut[b]+128,_MM_HINT_NTA);
        }
    }
    {
        ClockX& timer=ClockX::instance();
        if(timer.current<timer.end) {
            ClockEventX* event=(ClockEventX*)timer.current;
            event->tag="StchainMappings";
            
            unsigned ticks;
            __asm {
                rdtsc
                mov dword ptr[ticks], eax
            }
            event->stamp=ticks;
            timer.current=(char*)(event+1);
        }
    }
    {
        const int total=links.count();
        for(int i=0;i<total;++i) {
            const LinkX& r=links[i];
            hkVector4 posA,posB;
            posA.setZero4(); posB.setZero4();
            hkSimdReal length=0.0f;
            bool valid=true;
            for(short bone=r.b;bone>r.a;bone=first->parents[bone]) {
                short track=sparse?boneToTrackIndicesA[bone]:bone;
                if(track<0) { valid=false; break; }
                const PoseX& t=input[track];
                hkVector4 prev(posA);
                RotateVector(posA,t.orient(),prev);
                posA.add4(t.position());
                length=length+t.position().length3();
            }
            if(sparse) { valid=valid&&boneToTrackIndicesA[r.a]>=0; if(!valid) continue; }
            hkVector4 scale; scale.setMul4(length,r.end.sizing());
            for(short bone=r.d;bone>r.c;bone=second->parents[bone]) {
                short track=sparse?boneToTrackIndicesB[bone]:bone;
                PoseX& t=poseBLocalSpaceInOut[track];
                t.translation.mul4(scale);
                hkVector4 prev(posB);
                RotateVector(posB,t.orient(),prev);
                posB.add4(t.position());
            }
            int a=r.a,c=r.c,b=r.b,d=r.d;
            if(sparse) { a=boneToTrackIndicesA[a];c=boneToTrackIndicesB[c];b=boneToTrackIndicesA[b];d=boneToTrackIndicesB[d]; }
            MultiplyQsTransforms(property,poseBLocalSpaceInOut[c],r.root,input[a]);
            NormalizeTwoVectors(posA,posB);
            RotationX shortest; shortest.SetRotationBetweenVectors_00cd9d10(posB,posA);
            RotationX offset; offset.vec=r.end.translation;
            RotationX applied; applied.setMulInverse(shortest,offset);
            poseBLocalSpaceInOut[c].rotation.SetQuaternionProduct(applied);
            poseBLocalSpaceInOut[d].rotation.setMul(r.end.rotation,input[b].rotation);
        }
    }
    if(additive) hkaSkeletonMapper_additivePoseFromCombinedPoseAndReferencePose(poseBLocalSpaceInOut,second->reference.begin(),boneToTrackIndicesB,second->bones.count(),poseBLocalSpaceInOut);
    {
        ClockX& timer=ClockX::instance();
        if(timer.current<timer.end) {
            ClockEventX* event=(ClockEventX*)timer.current;
            event->tag="lt";
            
            unsigned ticks;
            __asm {
                rdtsc
                mov dword ptr[ticks], eax
            }
            event->stamp=ticks;
            timer.current=(char*)(event+1);
        }
    }
}
