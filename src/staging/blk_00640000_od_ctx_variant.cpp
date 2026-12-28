#include "../../include/SettingT.h"

// blk_00640000_od_ctx_variant.cpp: context variant of src/staging/blk_00640000_od.cpp: its stripped skeleton, as these functions were checked
// against, for verified matches whose own declarations clash with the unit's current types.
// src/staging/blk_00640000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
// Isolate legacy support declarations that overlap the shared headers.
#include "../../include/layout_support.h"
#define FNV64_BSSIMPLELIST_DEFINED
#include "../../include/BSSimpleArray.h"
#include "../../include/SETTING_VALUE.h"
#include "../../include/SkyShaderProperty.h"
#include "../../include/ActorValueOwner.h"
#include "../../include/BSFaceGenManager.h"
#include "../../include/BSFaceGenModel.h"
#include "../../include/BSFaceGenModelExtraData.h"
#include "../../include/GameSettingCollection.h"
#include "../../include/NiGeometry.h"
#include "../../include/NiGeometryData.h"
#include "../../include/NiObject.h"
#include "../../include/NiObjectNET.h"
#include "../../include/NiSkinInstance.h"
#include "../../include/NiSkinPartition.h"
#include "../../include/NiTriBasedGeom.h"
#include "../../include/StartMenu.h"
#include "../../include/NiTStringTemplateMap.h"
#include "../../include/GO.h"
#include "../../include/NiRefObject.h"
#include "../../include/Pair.h"
#include "../../include/Setting.h"
#include "../../include/PathingSolution.h"
#include "../../include/BGSTerrainManager.h"
struct SetValue_Class
{
    void SetValue(float value);
};
struct Sun_StopSunOcclusion_Class
{
    void Sun_StopSunOcclusion();
};
struct ConstructGameFloatSetting_GlobalObject
{
    float* Float();
};
ConstructGameFloatSetting_GlobalObject fFollowWalkZoneMult;
float ScaleByGlobalFloat(float value);
extern Setting fFollowMatchSpeedZoneWidth;
extern double kDouble_0p5_01011588;
float AddScaledSetting(float a);
struct BSSimpleArray_NavMeshTriangle_1024_InitialSetup_Helper
{
    void BSSimpleArray_NavMeshTriangle_1024_InitialSetup(int, int);
};
extern int BSSimpleArray_UFollowerDist_vtable;
struct ConstructFollowerDistArray_Class
{
    void* vftable;
    void* BSSimpleArray_FollowerDist_1024_BSSimpleArray_FollowerDist_1024(int a);
};
extern int BSSimpleArray_UFollowerDist_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    int* p;
    void Clear(bool);
    void ResetPointer();
};
void ConstructNavMeshArray_GlobalObject::Clear(bool b)
{
    delete[] p;
    if (b)
        p = 0;
}
struct BGSProjectile_GetExplosionTimer_Class
{
    float BGSProjectile_GetExplosionTimer();
};
struct GetShortAtOffset1C0_Class
{
    unsigned short GetShortAtOffset1C0();
};
struct IsFlagSet_Class
{
    bool __thiscall IsFlagSet() const;
};
struct GetField14C_Class
{
    float GetField14C();
};
struct GetField150Float_Class
{
    float GetField150Float();
};
struct GetField154_Class
{
    float GetField154();
};
struct GetByteAt0x62_Class
{
    unsigned char GetByteAt0x62();
};
struct IsEmpty_Class
{
    int GetFieldAtOffset10();
    bool IsEmpty();
};
struct ForwardAssignToCopy_Class
{
    void __thiscall ApplyToCopy(int a, int b);
    void __thiscall ApplyToCopy_Thunk(int a, int b);
};
struct GetValueComponents_Class
{
    void Value_0064dda0();
    void GetValueComponents();
};
struct GetFieldAtOffset10_Class
{
    int __thiscall GetFieldAtOffset10();
};
struct FaceGenData_Iterator_ClearsData_Class
{
    void InitAndReturn();
    void* FaceGenData_Iterator_ClearsData();
};
struct ConstructMagicModelHitEffect_CF
{
    void Init();
};
void ConstructMagicModelHitEffect_CF::Init()
{}
ConstructMagicModelHitEffect_CF* __fastcall InitAndReturn(ConstructMagicModelHitEffect_CF* p);
extern "C" void __cdecl GetMaxCountFor16ByteElements();
struct GetCount_Class_0064de90
{
    void __thiscall GetCount();
};
struct Apply_Class
{
    void Insert(int, int, int, int);
    void Insert_0064df50(int a, int b, int c, int d);
};
extern "C" void __cdecl DestroyElementsInRange(int, int, int);
struct ForwardToHelper_Class
{
    void __thiscall ForwardToHelper(int, int);
};
extern "C" void __cdecl Array_AllocateElements16Checked(int, int);
struct Reserve_Class
{
    void __thiscall Reserve_0064df30(int a);
};
extern "C" void __cdecl ForwardUninitializedCopy(void* a, void* b, void* c, void* d);
struct CopyRangeToUninitialized16Byte_Class
{
    void __thiscall CopyRangeToUninitialized16Byte(void* a, void* b, void* c);
};
struct PrintLoadBufferDebugMessage_holder
{
    void PrintDebugMessage_Thunk(int* p);
};
void DestroyRange16ByteElements(int* a, int* b, PrintLoadBufferDebugMessage_holder* c);
extern "C" void __cdecl CopyConstructBlock(void*, void*);
struct ForwardCopyConstructBlock_Class
{
    void __thiscall CopyConstructBlock_Thunk(void* a, void* b);
};
extern "C" void __cdecl ForwardUninitializedFill(int, int, int, int);
void __cdecl ForwardToHandler(int a, int b, int c, int d);
struct DecalStub
{
    void NiMaterialProperty_SetChanged(int);
    float m_f;
    void NiMaterialProperty_SetShine(float c);
};
struct IsMatrixDifferent_Class
{
    bool IsMatrixEqual(int);
    bool operator==(int other);
};
struct AddToA_Class
{
    int a;
    int b;
    void AddToA();
};
struct GetMaxCountFor60ByteElements_Class
{
    void __thiscall GetMaxCountFor60ByteElements();
};
struct Count_Class
{
    void __thiscall Count_00657fd0();
};
extern "C" void __cdecl DestroyFloatRange(int a1, int a2, int a3);
struct DestroyResidualRange_Class
{
    void DestroyResidualRange(int a1, int a2);
};
extern "C" void __cdecl Array_AllocateElements60Checked(int a, int b);
struct Alloc_Class
{
    void __thiscall Alloc_00658020(int a);
};
struct GetMaxCountFor136ByteElements_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void __thiscall GetMaxCountFor136ByteElements();
};
struct GetCount_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    void __thiscall GetCount();
};
extern "C" void __cdecl DestroyResidualRange_00658c60(int, int, int);
struct DestroyVectorElementRange_Class
{
    void __thiscall DestroyVectorElementRange(int a, int b);
};
void __cdecl AllocateModelElementArray(int a, int b);
struct Grow_Class
{
    void __thiscall Grow(int a);
};
struct GetSize_Class
{
    unsigned int GetShortAtOffsetA() const;
};
extern "C" void __cdecl ConstructModelEntryMap_Class(int, int);
extern int BSTCaseInsensitiveStringMap_V_NiPointer_VEntry_BSFaceGenModelMap_vtable;
struct Initialize_Class
{
    void* vtbl;
    void ConstructModelEntryMap_Class(int a, int b);
    Initialize_Class* __thiscall Initialize(int a, unsigned char b);
};
extern "C" void* __cdecl NiFreeAlias(void*);
struct NiTStringMap_NiPointer_BSFaceGenModelMap_Entry
{
    void __thiscall NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry();
    void __thiscall NiTStringMap_NiPointer_BSFaceGenModelMap_Entry_Destruct();
};
struct ConstructWithoutInit_Class
{
    void DoNothing();
    ConstructWithoutInit_Class();
};
struct NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar_Class
{
    int __thiscall NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar(char a, int b);
};
struct DestroyEntryThroughVisitor_Class
{
    void __thiscall operator()(void*);
};
void Object_InvokeCallbackForRange(void* a, void* b, DestroyEntryThroughVisitor_Class* c);
struct DeleteItemThroughVisitor_Class
{
    void __thiscall DeleteItemThroughVisitor(void*);
};
void __cdecl ForEachItem(void* obj, void* end, DeleteItemThroughVisitor_Class* item);
extern int _NiTMap_PBDV_NiPointer_VEntry_BSFaceGenModelMap_vtable;
struct InitArray_Class
{
    void InitArray(int);
};
struct Construct_Class
{
    int* m;
    Construct_Class* Construct(int a);
};
extern "C" void* g_pfnCloseHandle;
struct CallImportOnFieldAt8_Class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void CallImportOnFieldAt8();
};
struct GetCountOf56ByteElements_Class
{
    int __thiscall GetCountOf56ByteElements();
};
struct GetFieldAtOffset10_Class_0065cc50
{
    int GetFieldAtOffset10();
};
struct GetCount_Class_0065cea0
{
    int __thiscall GetCount();
};
struct ConstructClearedIterator_Class
{
    void FaceGenData_Iterator_Clears();
    void* ConstructClearedIterator();
};
struct ClearIteratorBase_Class_0065cfb0
{
    void __thiscall VBQ_Clear_Class();
    void __thiscall ClearIteratorBase();
};
struct FaceGenData_Iterator_Clears_Class
{
    void FaceGenData_Iterator_ClearsData();
    void* FaceGenData_Iterator_Clears();
};
void __cdecl DispatchDestroy12ByteRange(int, int, int);
struct DestroyRange12ByteElements_Class
{
    void __thiscall DestroyRange12ByteElements(int a, int b);
};
struct GetMaxCountFor12ByteElements_Class_0065e020
{
    void __thiscall GetMaxCountFor12ByteElements();
};
struct CountItems_Class
{
    void __thiscall CountItems();
};
extern "C" void __cdecl Array_AllocateElements12Checked(int, int);
struct Alloc_Class_0065dbb0
{
    void __thiscall Alloc_0065dbb0(int arg);
};
extern "C" void __cdecl DestroyRangeWithAllocator(int, int, int);
struct DestroyStoredElementRange_Class
{
    void CallWithThisOffset(int a, int b);
};
extern "C" void __cdecl AllocateArrayOf8ByteElements(int, int);
struct AllocateEightByteElements_Class
{
    void __thiscall AllocateEightByteElements(int a);
};
extern "C" void __cdecl DispatchDestroy32ByteRange(int a, int b, int c);
struct DestroyRange32ByteElements_Class
{
    void DestroyRange32ByteElements(int a, int b);
};
extern "C" void __cdecl AllocateArrayOf32ByteElements(int, int);
struct Alloc_Class_0065dd50
{
    void __thiscall Alloc_0065dd50(int a);
};
struct GetMaxSizeFor44ByteVector_Class
{
    void __thiscall GetMaxSizeFor44ByteVector();
};
extern "C" void __cdecl GetMaxCountFor44ByteElements(void*);
extern "C" void __cdecl Object_AllocateElementStorage(int, int);
struct AllocateElementsViaAllocator_Class
{
    void __thiscall AllocateElementsViaAllocator(int a);
};
struct GetCount_Class_0065dde0
{
    void GetMaxCountFor52ByteElements();
    void GetCount();
};
extern "C" void __cdecl DestroyValueRange(int, int, int);
struct DestroyVectorContentsRange_Class
{
    void DestroyVectorContentsRange(int a, int b);
};
extern "C" void __cdecl DestroyEntryRange(int, int, int);
struct DestroyRange56ByteElements_Class
{
    void DestroyRange56ByteElements(int a, int b);
};
extern "C" void __cdecl AllocateArrayOf56ByteElements(int, int);
struct Alloc_Class_0065deb0
{
    void __thiscall Alloc_0065deb0(int arg);
};
extern "C" void __cdecl DispatchDestroy28ByteRange(void*, void*, void*);
struct DestroyRange28ByteElements_Class
{
    void __thiscall DestroyRange28ByteElements(void* b, void* c);
};
void __cdecl AllocateArrayOf28ByteElements(int a, int b);
struct allocate_Class
{
    void __thiscall allocate(int a);
};
struct max_size_Class_0065df60
{
    void GetMaxCountFor88ByteElements();
    void max_size();
};
extern "C" void __cdecl CallWithByteResult(int, int, int);
struct Store_Class
{
    void __thiscall CallWithByteResult_Thunk(int a, int b);
};
struct allocate_Class_0065dfb0
{
    void __thiscall allocate(int a);
};
extern "C" void __cdecl AllocateArrayOf88ByteItems(int a, int b);
struct IsNotIdentical_Class
{
    bool __thiscall FaceGenData_Iterator_AreIdentical(int);
    bool __thiscall IsNotIdentical(int);
};
struct FaceGenData_Iterator_Set_Class
{
    int __thiscall FaceGenData_Iterator_Set_(int a, int b);
    int __thiscall FaceGenData_Iterator_Set(int a, int b);
};
struct PrintLoadBufferDebugMessage_Class
{
    void __thiscall Destroy(void* p);
};
void Object_DestroyElementRange(void* a, void* b, PrintLoadBufferDebugMessage_Class* c);
struct PrintLoadBufferDebugMessage_Class_0065e9a0
{
    void __thiscall PrintDebugMessage_Thunk(void*);
};
void __cdecl DestroyEach8ByteElement(void* a, void* b, void* c);
struct AllocatorDestroy52Byte_Class_0065ea00
{
    void __thiscall AllocatorDestroy52Byte(void*);
};
void __cdecl DestroyEach52ByteElement(void* first, void* last, AllocatorDestroy52Byte_Class_0065ea00* obj);
struct AllocatorDestroy88Byte_Class_0065ea60
{
    void __thiscall AllocatorDestroy88Byte(void*);
};
void DestroyEach88ByteElement(void* p, void* e, void* obj);
extern "C" void __cdecl DestroyInPlace32Byte(int);
struct AllocatorDestroy32Byte_Class
{
    void __thiscall AllocatorDestroy32Byte(int arg);
};
extern "C" void __cdecl DestroyInPlace44Byte(void*);
struct AllocatorDestroy44Byte_Class
{
    void __thiscall AllocatorDestroy44Byte(void* a);
};
extern "C" void __cdecl DestroyInPlace56Byte(int);
struct AllocatorDestroy56Byte_Class
{
    void __thiscall AllocatorDestroy56Byte(int a);
};
void DestroyInPlace28Byte(int a);
struct AllocatorDestroy28Byte_Class
{
    void AllocatorDestroy28Byte(int a);
};
void __cdecl DestroyInPlace88Byte(void* a);
struct AllocatorDestroy88Byte_Class
{
    void __thiscall AllocatorDestroy88Byte(void* a);
};
struct DestroyVector6Byte_Class_0065ee70
{
    void __thiscall DestroyVector6Byte_Class();
};
struct DestroyMemberAt4_Class
{
    void __thiscall DestroyMemberAt4();
};
extern "C" void __cdecl CallInterfaceWithResult(int, int, int);
struct std_vector_float_std_allocator_float_Destroy_Class
{
    void __thiscall std_vector_float_std_allocator_float_Destroy(int a, int b);
};
extern "C" void __cdecl DestroyMiniValueRange(int, int, int);
struct DestroyRange6ByteElements_Class
{
    void __thiscall DestroyRange6ByteElements(int a, int b);
};
struct GetMaxCountFor6ByteElements_Class_0065f7c0
{
    void GetMaxCountFor6ByteElements();
};
struct GetMaxSizeFor6ByteVector_Class
{
    void GetMaxSizeFor6ByteVector();
};
extern "C" void __cdecl AllocateArrayOf6ByteItems(int a, int b);
struct AllocateSixByteElements_Class
{
    void __thiscall AllocateSixByteElements(int a);
};
extern "C" void* __cdecl AllocateChecked(void*, void*);
struct std_allocator_char_allocate_Class
{
    void* __thiscall std_allocator_char_allocate(void* arg);
};
extern "C" void __cdecl UninitializedCopyShortPoints(int, int, int, int);
struct CopyElementRangeToDest_Class
{
    void __thiscall CopyElementRangeToDest(int a1, int a2, int a3);
};
extern "C" void __cdecl CopyByteRangeWithAllocator(int, int, int, int);
struct _Ucopy_Class
{
    void __thiscall _Ucopy(int a, int b, int c);
};
extern "C" void _NiFreeAlias(void*);
extern void* NiTMapBase_V_DFALL_V_NiTMapItem_PBDV_NiPointer_VEntry_BSFaceGenModelMap_vtable;
struct NiTMapBase_DFALL_NiTMapItem_char_const_NiPointer_BSFaceGenModelMap_Entry_char_const_NiPointer_BSFaceGenModelMap_Entry_View : public NiTPointerMap<int, int>
{
    void NiTMapBase_DFALL_NiTMapItem_char_const_NiPointer_BSFaceGenModelMap_Entry_char_const_NiPointer_BSFaceGenModelMap_Entry_Destruct();
};
struct Flt
{
    operator unsigned int();
};
struct UpdateQueries_Class
{
    void __thiscall UpdateQueries();
};
struct Sun_View
{
    void Sun_StartSunOcclusion();
};
extern Setting fAVDUnarmedDamageMult;
extern Setting fAVDUnarmedDamageBase;
float AiFormulas_AVDeriveUnarmedDamage(GameSettingCollection* apActor, int aiWhich);
struct IsGreaterThan_Class_00644350
{
    bool IsGreaterThan(int a);
};
int CompareObjects(int a, int b);
void* __cdecl operator new(unsigned int size, void* placement);
struct BSSimpleArray_NavMeshTriangle_1024_ConstructItems_Class
{
    void __thiscall BSSimpleArray_NavMeshTriangle_1024_ConstructItems(char* items, unsigned int count);
};
struct PerActivitySettings_PerActivitySettings_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    void* __thiscall PerActivitySettings_PerActivitySettings(int a, int b, int c, int d);
};
ConstructGameFloatSetting_GlobalObject fBlockSkillBase;
ConstructGameFloatSetting_GlobalObject fBlockSkillMult;
float CombatFormulas_CalcBlock(int aiSkill);
void __cdecl ClampUInt(unsigned int* p, unsigned int low, unsigned int high);
extern double g_d100;
extern Setting fMagicMedicineSkillBase;
extern Setting fMagicMedicineSkillMult;
float __cdecl CalculateMagicMedicine(ActorValueOwner* p);
struct NiPixelData
{
    int __thiscall NiPixelData_GetPixels(int, int);
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct GetEntryAt_Class
{
    void* __thiscall GetEntryAt(unsigned int a);
};
struct Caller
{
    void __thiscall Increment();
};
struct Tgt
{
    Pair m;
    int* __thiscall CopyPairAfterCallback(int* p1, int p2);
};
struct GetMaxCountFor16ByteElements_Holder
{
    unsigned int __thiscall GetMaxCountFor16ByteElements() const;
};
struct GetPointerSpanCount_Class_0064e300
{
    int __thiscall GetPointerSpanCount();
};
extern "C" void __cdecl Runtime_CopyToUninitializedStorage(int a, int b, int c, void* d);
struct FillUninitialized16ByteElements_Class
{
    void* __thiscall FillUninitialized16ByteElements(int a, int b, int c);
};
char __cdecl std_Move_cat_unsigned_char(int*, int*);
void __cdecl DestroyRange16ByteElements(int, int, int, char);
extern "C" void __cdecl DestroyElementsInRange(int, int, int);
// @fnv 0x0064e3f0
// src: GUESS 0x0064e3f0 (confidence: low)
extern "C" void __cdecl DestroyElementsInRange(int a, int b, int c)
{
    char v = std_Move_cat_unsigned_char(&a, &b);
    DestroyRange16ByteElements(a, b, c, v);
}
int __cdecl CallWithFlag(int* p);
void __cdecl FillElementRange(int a, int b, int c);
void __cdecl FillRangeWithValue(int a, int b, int c);
struct FillElementRange_Class
{
    int m0;
    int m1;
    int m2;
    int m3;
};
void FillElementRange(FillElementRange_Class* a, FillElementRange_Class* b, FillElementRange_Class* c);
struct CopyStructRange_Class
{
    int f0;
    int f4;
    int f8;
    int fC;
};
CopyStructRange_Class* __cdecl CopyStructRange(CopyStructRange_Class* a, CopyStructRange_Class* b, CopyStructRange_Class* c);
struct CopyBlocksBackward_Block
{
    int m0;
    int m4;
    int m8;
    int mC;
};
void* __cdecl CopyBlocksBackward(void* a, CopyBlocksBackward_Block* b, CopyBlocksBackward_Block* c);
struct GenerateRandomSymmetricCoords_Holder
{
    void __thiscall GenerateRandomSymmetricCoords();
};
void __cdecl RandomizeFaceCoord(float a1, int a2, int a3);
struct GetMaxCountFor60ByteElements_Class_00658100
{
    unsigned int __thiscall GetMaxCountFor60ByteElements();
};
struct GetMaxCountFor136ByteElements_Dummy
{
    unsigned __thiscall GetMaxCountFor136ByteElements();
};
unsigned char __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl Object_InvokeCallbackForRange(int, int, int, unsigned char);
void DestroyFloatRange(int a1, int a2, int a3);
void __cdecl operator delete(void* p);
struct BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry_View
{
    void __thiscall BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry();
};
struct ScalarDeletingDestructor_Class_00658d00
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void _Deallocate(void*);
struct ScalarDeletingDestructor_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
void __cdecl operator delete(void* p);
struct NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_View
{
    void __thiscall NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ScalarDeletingDestructor_Class_00658f00 : public NiTStringMap_NiPointer_BSFaceGenModelMap_Entry
{
    ScalarDeletingDestructor_Class_00658f00* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct CopyPairTo_Class
{
    void* __thiscall CopyPairTo(void* p, int q);
};
struct DestroyMemberThunk_Class
{
    void DestroyMemberThunk();
};
void __cdecl operator delete(void*);
struct DeleteMapValueObject_Class
{
    void* __thiscall DeleteMapValueObject(unsigned int flags);
};
extern int NiTStringMap_V_NiPointer_VEntry_BSFaceGenModelMap_vtable;
struct ConstructModelEntryMap_Class
{
    void* vptr;
    void __thiscall InitializeWithGlobal(int a, unsigned char b);
    ConstructModelEntryMap_Class(int a, unsigned char b);
};
void _Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_char_const_NiPointer_BSFaceGenModelMap_Entry_char_const_NiPointer_BSFaceGenModelMap_Entry
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
extern int _NiTStringTemplateMap_V_NiTMap_PBDV_NiPointer_VEntry_BSFaceGenModelMap_vtable;
struct InitializeWithGlobal_Class
{
    void* m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    unsigned char m_10;
    void* __thiscall InitializeWithGlobal(int a, unsigned char b);
};
struct Destroy_Class
{
    void __thiscall Destroy(int a);
};
void __cdecl CallDestroyWithoutFree(int a);
struct DeleteEntryObject_Class_006593b0
{
    void __thiscall DeleteEntryObject(int a);
};
void __cdecl CallDeletingDestructorNoFree(int a);
void __cdecl operator delete(void*);
struct Destroy_Class_00659380
{
    void __thiscall DestroyEmptyBase_Class();
    void* __thiscall Destroy(unsigned int flags);
};
void __cdecl Deallocate(void*);
struct DestroyEmptyEntry_Class_00659440
{
    void __thiscall DestroyEmptyEntry_Class();
};
struct DeleteEntryObject_Class
{
    void* __thiscall DeleteEntryObject(unsigned int flags);
};
struct NarrowString
{
    char* p;
    ~NarrowString();
};
struct FaceGenMatrixStorage
{
    ~FaceGenMatrixStorage();
};
struct DestroyEmptyBase_Class_006593e0
{
    FaceGenMatrixStorage m_iWordAt00;
    char m_20[28];
    NarrowString m_40;
    ~DestroyEmptyBase_Class_006593e0();
};
extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void*, long, long, const char*);
struct InitSemaphore_Holder
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    InitSemaphore_Holder* __thiscall InitSemaphore(int a, int b);
};
struct GetPointerByFlag_Holder
{
    char _pad[16];
    void* m_10;
    void* m_14;
    void* __thiscall GetPointerByFlag(bool);
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct GetElementChecked_Holder
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    int __thiscall GetElementChecked(unsigned int param);
};
struct TextureBasis
{
    unsigned int GetCount();
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56();
struct Holder : TextureBasis
{
    int GetItem(unsigned int);
};
struct CopyDataAfterCallback_Holder
{
    Pair data;
    void __thiscall FaceGenData_Iterator_IncBy6();
    void* __thiscall CopyDataAfterCallback(void* p, int q);
};
struct deallocate_helper
{
    void deallocate(void* p, unsigned int n);
};
struct ClearStorage_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    void __thiscall ClearStorage();
};
void __cdecl DestroyItemRange(int a1, int a2, void* a3);
struct DestroyRange44ByteElements_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void __thiscall DestroyRange44ByteElements(int a1, int a2);
};
struct SetIteratorDataAndOwner_Out
{
    void __thiscall FaceGenData_Iterator_Set(int, void*);
};
struct std_vector_float_std_allocator_float_Make_iter_Class
{
    SetIteratorDataAndOwner_Out* __thiscall std_vector_float_std_allocator_float_Make_iter(SetIteratorDataAndOwner_Out* a1, int a2, int a3);
};
struct GetMaxCountFor12ByteElements_Class
{
    int __thiscall GetMaxCountFor12ByteElements();
};
struct GetMaxCountFor8ByteElements_Holder
{
    int __thiscall GetMaxCountFor8ByteElements();
};
struct GetMaxCountFor32ByteElements_Class
{
    int __thiscall GetMaxCountFor32ByteElements();
};
struct GetMaxCountFor44ByteElements_Class
{
    unsigned int GetMaxCountFor44ByteElements();
};
struct GetPositiveValue_Holder
{
    int GetPositiveValue();
};
struct GetMaxCountFor28ByteElements_Class
{
    unsigned int GetMaxCountFor28ByteElements();
};
struct GetMaxCountFor88ByteElements_Class
{
    unsigned __thiscall GetMaxCountFor88ByteElements();
};
unsigned char __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl DestroyEach52ByteElement(int, int, int, unsigned char);
void DestroyValueRange(int a, int b, int c);
unsigned char __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl DestroyEach56ByteElement(int, int, int, int);
void __cdecl DestroyEntryRange(int a, int b, int c);
void __cdecl DestroyEach32ByteElement(int a1, int a2, AllocatorDestroy32Byte_Class* a3);
void __cdecl DestroyEach44ByteElement(char* a, char* b, AllocatorDestroy44Byte_Class* c);
void DestroyEach56ByteElement(int _First, int _Last, AllocatorDestroy56Byte_Class* _Dest);
void DestroyEach28ByteElement(int a, int b, AllocatorDestroy28Byte_Class* c);
struct CopyFields_Class
{
    void __thiscall CopyFields(void* p);
};
char* __cdecl CopyElements28Byte(char* a, char* b, char* c);
struct CopyAssignMorphRecord_Class
{
    void __thiscall CopyAssignMorphRecord_Class_0065eb90(int);
};
int CopyElements88Byte(int param_1, int param_2, int param_3);
struct DeleteStringElement32Byte_Class
{
    void __thiscall DeleteStringElement32Byte(int b);
};
void __cdecl DestroyInPlace32Byte(int a);
struct DeleteElement44Byte_Class_0065ec40
{
    void DeleteElement44Byte(int a);
};
void DestroyInPlace44Byte(DeleteElement44Byte_Class_0065ec40* self, int a);
struct DeleteElement52Byte_Class
{
    void DeleteElement52Byte(int a);
};
void __cdecl DestroyInPlace52Byte(DeleteElement52Byte_Class* self);
struct DeleteElement28Byte_Class
{
    void DeleteElement28Byte(int a);
};
void DestroyInPlace28Byte(int a);
struct DeleteElement88Byte_Class
{
    void __thiscall DeleteElement88Byte(int a);
};
void __cdecl DestroyInPlace88Byte(int a);
struct AssignVectorContents_Sub
{
    void __thiscall AssignVectorContents(const AssignVectorContents_Sub*);
};
struct CopyFields_Owner
{
    float m_iWordAt00;
    AssignVectorContents_Sub m_iWordAt04;
    CopyFields_Owner& __thiscall CopyFields(const CopyFields_Owner&);
};
void __cdecl operator delete(void*);
struct DeleteElement56Byte_Class
{
    void __thiscall DestroyVectorMemberAt20_Class();
    void* __thiscall DeleteElement56Byte(unsigned int flags);
};
struct DeleteElement28Byte_Class_0065ecd0
{
    void* __thiscall DeleteElement28Byte(unsigned int flags);
};
void __cdecl operator delete(void* p);
struct DeleteElement88Byte_Class_0065ed00
{
    void __thiscall DestroyThreeVectorArray();
    void* __thiscall DeleteElement88Byte(unsigned int flags);
};
void DestroyByteVector_Class();
void __stdcall DestroyThreeVectorArray_Helper(void*, unsigned int, int, void (*)());
struct DestroyThreeVectorArray_Class
{
    char m_auiShapeKeys[16];
    char m_aiIndexedValues[72];
    void DestroyThreeVectorArray();
};
struct GetPointerSpanCount_Class
{
    int _0;
    int _4;
    int _8;
    int m_iThirdValue;
    int _10;
    int m_14;
    int GetPointerSpanCount();
};
struct capacity_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    int m_10;
    int m_14;
    int GetPointerRangeLengthOrZero();
};
struct GetMaxCountFor6ByteElements_Class
{
    unsigned int GetMaxCountFor6ByteElements();
};
struct std_allocator_char_max_size_Class
{
    unsigned int __thiscall std_allocator_char_max_size() const;
};
unsigned char __cdecl std_Move_cat_unsigned_char(void* a, void* b);
void __cdecl DestroyEach6ByteElement(void* a, void* b, void* c, unsigned char d);
void __cdecl DestroyMiniValueRange(void* a, void* b, void* c);
struct S__Alloc_Class_0065fb10
{
    void __thiscall S__Alloc_Class(const S__Alloc_Class_0065fb10& other);
};
struct AssignFields_Holder
{
    float m_iWordAt00;
    S__Alloc_Class_0065fb10 m_iWordAt04;
    AssignFields_Holder& __thiscall AssignFields(const AssignFields_Holder& other);
};
int __cdecl C44E4A0MemMoveS_00ec7ce3(void* a1, unsigned int a2, void* a3, unsigned int a4);
char* MoveByteRangeReturnEnd(char* a1, char* a2, char* a3);
void __cdecl DestroyEach6ByteElement(char* _First, char* _Last, PrintLoadBufferDebugMessage_holder* _Dest);
extern "C" void __cdecl Runtime_CopyCheckedRange(int a, int b, int c, int d, int e, int f);
struct UninitializedCopyCheckedRange_Class
{
    void __thiscall UninitializedCopyCheckedRange(int a, int b, int c, int d, int e);
};
struct UninitializedCopyVectorRange_Class
{
    void __thiscall UninitializedCopyVectorRange(int a, int b, int c, int d, int e);
};
extern "C" void __cdecl CopyCheckedIteratorRange(int a, int b, int c, int d, int e, int f);
struct NiRTTI;
struct NiProperty;
struct PropHelper
{
    void* GetProperty(unsigned int);
};
void* DynamicCastByRTTI(const NiRTTI*, NiProperty*);
extern int g_kEmptyFixedString_011f49e0;
extern const char* const SkyShaderProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012005b8 (old: DAT_012005b8/g_012005b8)
struct RemoveTextures_Class
{
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
    int i;
    int j;
    int k;
    int l;
    int m;
    int n;
    int o;
    int p;
    void Sun_RemoveTextures();
};
struct Arr16
{
    void BSSimpleArray_NavMeshTriangle_1024_ConstructItems(int a, int b);
};
struct BSSimpleArray_NavMeshTriangle_1024_InitialSetup_Class
{
    virtual void v0();
    virtual int v1(int a);
    void BSSimpleArray_NavMeshTriangle_1024_InitialSetup(unsigned int a, unsigned int b);
};
struct Clear_Class_00657e60
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall Clear();
};
struct FillMemory_Class
{
    float* GetElementPointerChecked(unsigned int a) const;
};
int __cdecl _memcmp(const void* a, const void* b, unsigned int n);
struct TidyVector44Byte_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    void __thiscall TidyVector44Byte();
};
struct TidyVector56Byte_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall TidyVector56Byte();
};
struct TidyVector28Byte_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    void* m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    void __thiscall TidyVector28Byte();
};
struct EGMDeltaList;
int __fastcall size_00657bc0(EGMDeltaList*);
struct AssignVectorContents_Elem
{
    short a, b, c;
};
AssignVectorContents_Elem* __cdecl CopyVectorElementsForward(AssignVectorContents_Elem*, AssignVectorContents_Elem*, AssignVectorContents_Elem*);
struct AssignVectorContents_Vec
{
    void* unk00;
    void* _Myfirstiter;
    deallocate_helper _Alval;
    AssignVectorContents_Elem* _Myfirst;
    AssignVectorContents_Elem* _Mylast;
    AssignVectorContents_Elem* _Myend;
    void ClearVector6Byte();
    bool AllocateStorage6ByteElements(unsigned int);
    AssignVectorContents_Elem* CopyElementRangeToDest(AssignVectorContents_Elem*, AssignVectorContents_Elem*, AssignVectorContents_Elem*);
    AssignVectorContents_Vec* AssignVectorContents(AssignVectorContents_Vec* _Right);
};
struct TidyVector6Byte_Class
{
    void* m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void* m_iThirdValue;
    int m_10;
    int m_14;
    void TidyVector6Byte();
};
struct SetAnimHeadCulled_Class
{
    void __thiscall BSFaceGenAnimationData_SetAnimHeadCulled(unsigned char abCulled);
};
void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* dst, int value, unsigned int size);
struct InitArray_cls2
{
    void* m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    InitArray_cls2* InitArray(int count);
};
struct TidyVector12Byte_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall TidyVector12Byte();
};
struct Tidy_Class_0065f240
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_auiShapeKeys;
    int m_buf;
    int m_iElementCount;
    int m_cap;
    void Clear();
};
extern StartMenu sPartCrippledByPlayerMessage;
extern StartMenu sFrenziedByPlayerMessage;
int __cdecl _sprintf_s(char* buffer, unsigned int sizeOfBuffer, char const* format, ...);
void __cdecl FormatMenuText(int menuType, char const* text, char* buffer, unsigned int bufferSize);
struct NiPixelData_View
{
    int __thiscall NiPixelData_GetWidth(int uiMipmapLevel, int uiFace);
};
struct GetHeight_Class
{
    int __thiscall NiPixelData_GetHeight(int uiMipmapLevel, int uiFace);
};
// pdb: class Calendar, size 0x1c (here 0x3c), 7 members
struct Calendar : public BGSTerrainManager
{
    int GetDaysPassed();
    void __thiscall ScaleAll(float value);
};
void BSFaceGenManager_ScaleFaceCoord(float afScaleAmount, Calendar* apCoordToScale, bool abNoTextureScale);
struct Helper62d0
{
    void* operator=(const void*);
};
struct NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_arg
{
    int m_iWordAt00;
    char* m_iWordAt04;
    Helper62d0 m_8;
};
struct NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_View
{
    void __thiscall AssignString(NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_arg* pkItem, char* pcKey, GO val);
};
int __cdecl strcpy_s(char*, unsigned int, char*);
int __cdecl strlen(char*);
void* __cdecl _NiMalloc(unsigned int);
extern unsigned int g_uiSharedDword;
struct BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry : NiTStringMap_NiPointer_BSFaceGenModelMap_Entry
{
    ~BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry();
};
struct ClearAndFree_Class
{
    void __thiscall ClearAndFree();
};
struct ClearAndFreeBuffer_Class
{
    void __thiscall ClearAndFreeBuffer();
};
struct RemoveAll_Class_0065da00
{
    void RemoveAll();
};
struct GetMaxSizeFor8ByteVector_Class
{
    int a0;
    int a4;
    int GetMaxSizeFor8ByteVector();
};
struct GetCount_Class_0065dc40
{
    int CallNestedMethod();
};
struct Count_Class_0065de60
{
    int m_iWordAt00;
    int m_iWordAt04;
    int GetPositiveValue_Thunk();
};
struct max_size_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    unsigned int max_size();
};
void* __cdecl DestroyInPlace56Byte(unsigned int a);
struct CIdvFilenameDestructorHelper
{
    void __thiscall NarrowString();
};
struct NarrowFilenameAt4_Class
{
    void __thiscall NarrowString_Thunk();
};
struct CIdvFilenameDtorHelper
{
    void Dtor();
};
struct DestroyFilenameAt10_Class
{
    void Dtor_Thunk();
};
struct GetAllocatorLimitMinusTerminator_Class
{
    unsigned int std_allocator_char_max_size();
};
struct GetNestedValue_Class
{
    int m0;
    int m4;
    GetAllocatorLimitMinusTerminator_Class m8;
    unsigned int GetNestedValue();
};
extern const char str_DFallout3PlatformsCommonCodeFallout;
struct AutoMemContext_View
{
    int state;
    AutoMemContext_View(int memContext, int overridable, const char* source, int aiLine);
    ~AutoMemContext_View();
};
struct GetFieldAtOffset44_Class
{
    float GetFieldAtOffset44_value();
};
struct ImageSpaceManager
{
    GetFieldAtOffset44_Class* RenderEffect_value();
};
struct Sun
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    ImageSpaceManager unk28;
    float Sun_GetSunOcclusionPercent();
};
struct GetLinkedValueFloat_Value
{
    int GetMinLevel_00441110();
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
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    float unk6c;
};
struct NiAVObject_Link
{
    GetLinkedValueFloat_Value* NiAVObject_GetProperty();
};
struct ImageSpaceManager_Container
{
    NiAVObject_Link* Modelloader_GetReferencedThis(int index);
};
struct GetLinkedValueFloat_Class
{
    unsigned int unk00, unk04, unk08, unk0c, unk10;
    ImageSpaceManager_Container unk14;
    float GetLinkedValueFloat();
};
extern double kDouble_24;
extern double _gModifierZero_01012060;
float __cdecl RandomFloat_00476b70(float afMin, float afMax);
float __cdecl AiFormulas_RandomHour(float afMin, float afMax);
extern ConstructGameFloatSetting_GlobalObject fDispTargetCharBase;
extern Setting fDispTargetCharMult;
extern Setting fDispTargetCharOffset;
extern Setting fDispTargetKarmaMult;
extern Setting fDispActorRespBase;
extern ConstructGameFloatSetting_GlobalObject fDispActorRespMult;
extern ConstructGameFloatSetting_GlobalObject fDispTargetRaceMult;
extern ConstructGameFloatSetting_GlobalObject fDispTargetFactionMult;
extern ConstructGameFloatSetting_GlobalObject fDispTargetFactionRankBase;
extern Setting fDispTargetWeaponBase;
extern ConstructGameFloatSetting_GlobalObject fDispTargetDiseaseBase;
int AiFormulas_GetActorDispositiontoTarget(int aiActorBaseDisp, int aiCharismaTarget, int aiResponActor, int aiKarmaTarget, int aiRaceReactionTarget, int aiFactionReactionTarget, int aiFactionRankTarget, int aiWeaponStatusTarget, int aiDiseaseStatusTarget, int aiTargetMod, bool abcreature);
extern Setting fAVDPoisonResistEnduranceOffset;
extern Setting fAVDPoisonResistEnduranceMult;
extern Setting fAVDRadResistEnduranceOffset;
extern Setting fAVDRadResistEnduranceMult;
struct ActorValueOwner_View
{
    double GetClampedActorFloatValue(int aiWhich);
};
float __cdecl AiFormulas_AVDeriveResistance(ActorValueOwner_View* apActor, int aiWhich);
class IsGreaterThan_Class
{
  public:
    int m_iWordAt00;
    float m_iWordAt04;
    float m_8;
    unsigned char IsGreaterThan(IsGreaterThan_Class* other);
};
struct ActorValueOwner_AVOwnerStub
{
    virtual float GetAV0(int index);
    virtual float GetBaseAV(int index);
    virtual float GetAV2(int index);
    virtual float GetCurAV(int index);
    float GetScaledAV(int aiWhich);
};
struct ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting
{
    float* Float();
};
extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting fKnockdownBaseHealthThreshold;
extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting fKnockdownCurrentHealthThreshold;
extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting fKnockdownAgilBase;
extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting fKnockdownAgilMult;
extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting fKnockdownDamageBase;
extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting gs_fKnockdownDamageMult;
extern ActorValueOwner_ShouldDamageKnockdownTarget_FloatSetting gs_fKnockdownChance;
unsigned int DialogueRandom();
bool ActorValueOwner_ShouldDamageKnockdownTarget(ActorValueOwner_AVOwnerStub* owner, int value);
extern double _gModifierZero_01012060;
extern double kDouble_0p01;
extern double g_d100_01017a40;
struct CombatFormulas
{
    virtual void unk00();
    virtual float unk04(int arg);
};
struct CombatFormulas_Flag
{
    unsigned char Check();
};
float __cdecl CombatFormulas_CalcTargetedLimbDamage(CombatFormulas* apTarget, CombatFormulas_Flag* apBodyPart, float afHealthDamage);
class SettingValue
{
  public:
    float* GetValue();
};
extern SettingValue fBloodSplatterCountBase;
extern SettingValue fBloodSplatterCountDamageBase;
extern SettingValue fBloodSplatterCountDamageMult;
extern SettingValue fBloodSplatterCountRandomMargin;
float __cdecl RandomFloat_00476b70(float afMin, float afMax);
int __cdecl MaxI_00647b70(int a, int b);
int __cdecl ComputeScaledSettingSum(float scale);
// Scale a value by the remaining fraction (max - current) / max, clamped to [0, 1].
float __cdecl E50Max(float fA, float fB);
float __cdecl E50Min(float fA, float fB);
float __cdecl ScaleByInverseRatio(float fValue, float fScaledValue, float fCurrentAmountNext);
struct GamePlayFormulas_Setting
{
    float* __thiscall Float_00403e20();
};
extern GamePlayFormulas_Setting fSpeechChallengeMultiplier;
extern GamePlayFormulas_Setting fSpeechChallengeSpeechBase;
extern GamePlayFormulas_Setting fSpeechChallengeDispositionMultiplier;
extern GamePlayFormulas_Setting fSpeechChallengeDispositionBase;
extern GamePlayFormulas_Setting fSpeechAutoSuccessThreshold;
extern double g_d100_01017a40;
extern double kDouble_0p5_01011588;
int __cdecl GamePlayFormulas_GetSpeechChallengeChance(float afPlayerSpeech, float afTargetDisposition, int aiTopicDifficulty);
extern int g_pFixedStringFAD;
int __cdecl Get_Ni_FAD();
extern double _gModifierZero_01012060;
extern double g_maxLen_01012070;
struct BSFaceGenAnimationData_View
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
    virtual float vf94(int index);

    int __thiscall BSFaceGenAnimationData_GetCurrentExpression();
};
inline void BSFaceGenAnimationData_View::vf04()
{}
inline void BSFaceGenAnimationData_View::vf08()
{}
inline void BSFaceGenAnimationData_View::vf0c()
{}
inline void BSFaceGenAnimationData_View::vf10()
{}
inline void BSFaceGenAnimationData_View::vf14()
{}
inline void BSFaceGenAnimationData_View::vf18()
{}
inline void BSFaceGenAnimationData_View::vf1c()
{}
inline void BSFaceGenAnimationData_View::vf20()
{}
inline void BSFaceGenAnimationData_View::vf24()
{}
inline void BSFaceGenAnimationData_View::vf28()
{}
inline void BSFaceGenAnimationData_View::vf2c()
{}
inline void BSFaceGenAnimationData_View::vf30()
{}
inline void BSFaceGenAnimationData_View::vf34()
{}
inline void BSFaceGenAnimationData_View::vf38()
{}
inline void BSFaceGenAnimationData_View::vf3c()
{}
inline void BSFaceGenAnimationData_View::vf40()
{}
inline void BSFaceGenAnimationData_View::vf44()
{}
inline void BSFaceGenAnimationData_View::vf48()
{}
inline void BSFaceGenAnimationData_View::vf4c()
{}
inline void BSFaceGenAnimationData_View::vf50()
{}
inline void BSFaceGenAnimationData_View::vf54()
{}
inline void BSFaceGenAnimationData_View::vf58()
{}
inline void BSFaceGenAnimationData_View::vf5c()
{}
inline void BSFaceGenAnimationData_View::vf60()
{}
inline void BSFaceGenAnimationData_View::vf64()
{}
inline void BSFaceGenAnimationData_View::vf68()
{}
inline void BSFaceGenAnimationData_View::vf6c()
{}
inline void BSFaceGenAnimationData_View::vf70()
{}
inline void BSFaceGenAnimationData_View::vf74()
{}
inline void BSFaceGenAnimationData_View::vf78()
{}
inline void BSFaceGenAnimationData_View::vf7c()
{}
inline void BSFaceGenAnimationData_View::vf80()
{}
inline void BSFaceGenAnimationData_View::vf84()
{}
inline void BSFaceGenAnimationData_View::vf88()
{}
inline void BSFaceGenAnimationData_View::vf8c()
{}
inline void BSFaceGenAnimationData_View::vf90()
{}
inline float BSFaceGenAnimationData_View::vf94(int)
{
    return 0.0f;
}
// src: XBOX_PDB 0x0064bda0
int __thiscall BSFaceGenAnimationData_View::BSFaceGenAnimationData_GetCurrentExpression()
{
    int result = -1;

    {
        float bestValue = 0.0f;

        {
            int index = -1;

            for (; index < 15; ++index)
            {
                float value = this->vf94(index);

                if (value > _gModifierZero_01012060 && value >= _gModifierZero_01012060 && value <= g_maxLen_01012070 && value > bestValue)
                {
                    bestValue = value;
                    result = index;
                }
            }
        }
    }

    return result;
}
struct BSSpinLock_lock
{
    void BSSpinLock_Lock(int);
    void BSSpinLock_Unlock();
};
struct UpdateEyeTracking_Class
{
    bool BSFaceGenAnimationData_UpdateEyeTracking(float afTime, int apHeadNode);
    int BSFaceGenAnimationData_GetCurrentExpression();
    void ModifyEyeHeadingAndPitchBasedOnExpression(int deltaY, float* deltaX, float* limit, float elapsed);
    void SetEyeHeadingAndPitch(float x, float y);
};
struct Float_setting
{
    float* Float_00403e20();
};
extern Float_setting fTrackSpeed;
void __cdecl BSClamp_float(float* value, float minimum, float maximum);
struct S__Member_Class
{
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual void vfn_c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1c();
    virtual void vfn_20();
    virtual void vfn_24();
    virtual void vfn_28();
    virtual void vfn_2c();
    virtual void vfn_30();
    virtual void vfn_34();
    virtual void vfn_38();
    virtual void vfn_3c();
    virtual void vfn_40();
    virtual void vfn_44();
    virtual void vfn_48();
    virtual void vfn_4c();
    virtual void vfn_50();
    virtual void vfn_54();
    virtual void vfn_58();
    virtual void vfn_5c();
    virtual void vfn_60();
    virtual void vfn_64();
    virtual void vfn_68();
    virtual void vfn_6c();
    virtual void vfn_70();
    virtual void vfn_74();
    virtual void vfn_78();
    virtual void vfn_7c();
    virtual void vfn_80();
    virtual void vfn_84();
    virtual void vfn_88();
    virtual void vfn_8c();
    virtual void vfn_90();
    virtual int vfn_94();
    virtual int vfn_98();
};
struct S__Member_Base
{
    int unk04;
    S__Member_Base();
    virtual ~S__Member_Base();
};
struct S__Member_Ptr
{
    S__Member_Class* unk00;
    S__Member_Ptr(S__Member_Class* p);
    ~S__Member_Ptr();
    S__Member_Ptr& operator=(S__Member_Class* p);
    operator S__Member_Class*() const;
};
struct S__Member_Member
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    S__Member_Member();
    ~S__Member_Member();
};
struct BSFaceGenImage : S__Member_Base
{
    S__Member_Ptr unk08;
    S__Member_Member unk0c;
    int unk24;
    int unk28;
    BSFaceGenImage(S__Member_Class* a);
    virtual ~BSFaceGenImage();
};
extern unsigned char g_bTintMipMaps;
unsigned char __cdecl BSShaderManager_GetTintMipMaps();
class ConstIter64D
{
  public:
    ConstIter64D();

    int* m_pMyCont;
    int* m_pPtr;
};
class Iter64D : public ConstIter64D
{
  public:
    Iter64D();
};
// begin (0x0044a170), end (0x0065f550), and erase (0x0064dc50) identify an iterator container.
class IteratorRangeSequence
{
  public:
    Iter64D begin();
    Iter64D end();
    Iter64D erase(ConstIter64D kFirst, ConstIter64D kLast);
    void ClearAllElements();
};
struct PairDword
{
    int a;
    int b;
    bool IsNotIdentical(PairDword* other);
};
extern "C" int __cdecl ForwardCopyRangeReturningEnd(int, int, int);
class Combine_Class
{
  public:
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    PairDword* std_vector_float_std_allocator_float_Make_iter(PairDword* out, int a, int b);
    void ForwardToHelper(int a, int b);
    PairDword Combine(int p1, int p2, int p3, int p4);
};
struct Vec2i
{
    int x;
    int y;
};
// Exe 0x0064e430: unit-local Vector4f view; declarations and layout are preserved.
struct BlkVector4fView
{
    int a;
    int b;
    int c;
    int d;
};
struct Ret8
{
    int x;
    int y;
    Ret8()
    {}
    Ret8(const Ret8& other)
    {
        x = other.x;
        y = other.y;
    }
};
class ApplyToCopy_Class
{
  public:
    Vec2i* GetFirst(Vec2i* out);
    Vec2i* GetSecond(Vec2i* out);
    Ret8 Combine(Vec2i b, Vec2i a);
    void Apply(Vec2i c, int a1, BlkVector4fView* q);
    void ApplyToCopy(int a1, const BlkVector4fView* a2);
};
struct Value_target
{
    char pad_00[0x10];
    unsigned int m_10;
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct Value_Class
{
    unsigned int m_iWordAt00;
    unsigned int m_iWordAt04;
    unsigned char __thiscall CheckValid();
    Value_target* __thiscall GetTarget();
    unsigned int __thiscall Value_0064dda0();
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct Increment_Container
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    unsigned int end;
};
struct Increment_Elem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};
struct Increment_Iter
{
    int unk00;
    Increment_Elem* ptr;
    bool ActorCause_IsValid();
    Increment_Container* FaceGenData_Iterator_FaceGenData_GetUnk00();
    Increment_Iter* Increment();
};
namespace std {
struct exception
{
    virtual ~exception() throw();
    const char* _Mywhat; // src: XBOX_RETAIL_PDB +0x4 (old: message)
    bool _Mydofree; // src: XBOX_RETAIL_PDB +0x8 (old: ownsMessage)
};
struct bad_alloc : public exception
{
    bad_alloc(const char* = 0) throw();
};
}
// @fnv 0x0064e430
// src: GUESS 0x0064e430 (confidence: high)
extern "C" void __cdecl Array_AllocateElements16Checked(int count, int unused)
{
    if ((unsigned int)count <= 0u)
        count = 0;
    else if (0xffffffffu / (unsigned int)count < 16u)
        throw std::bad_alloc();
    ::operator new((unsigned int)count * 16u);
}
struct C64E550CheckedTag
{
};
struct C64E550PtrCategory
{
};
struct C64E550Element;
struct C64E550Allocator;
C64E550PtrCategory C64E550PtrCat(void* first, void* dest);
void C64E550UninitCopy(C64E550Element* first, C64E550Element* last, C64E550Element* dest, C64E550Allocator* alloc,
                       C64E550PtrCategory category, C64E550CheckedTag tag);
void Runtime_CopyToUninitializedStorage(C64E550Element* first, C64E550Element* last, C64E550Element* dest, C64E550Allocator* alloc);
void __cdecl ForwardToHandler(int a, int b, void* c, void* d, unsigned char r, unsigned char flag);
unsigned char __cdecl std_Move_cat_unsigned_char(void* p);
int __cdecl CallWithFlag(int* p);
struct ForwardUninitializedCopy_flag
{
    bool m_flag;
};
// @fnv 0x0064e630
// src: GUESS 0x0064e630 (confidence: low)
extern "C" void __cdecl ForwardUninitializedCopy(void* a, void* b, void* c, void* d)
{
    ForwardUninitializedCopy_flag aa = {};
    unsigned char zz = std_Move_cat_unsigned_char(&c);
    ForwardToHandler(CallWithFlag((int*)&a), CallWithFlag((int*)&b), c, d, zz, aa.m_flag);
}
extern "C" void __cdecl CopyBlocksBackwardReturningStart(void* a1, void* a2, void* a3, unsigned char a4, unsigned char a5,
                                     unsigned char a6);
struct SpawnedFlagBox
{
    unsigned char v;
};
// @fnv 0x0064e6c0
// src: GUESS 0x0064e6c0 (confidence: medium)
extern "C" void __cdecl ForwardCopyBackward(void* a1, void* a2, void* a3, unsigned char a4)
{
    SpawnedFlagBox flagA3 = {};
    unsigned char flagB;
    flagB = std_Move_cat_unsigned_char(&a1, &a3);
    CopyBlocksBackwardReturningStart(a1, a2, a3, a4, flagB, flagA3.v);
}
struct CopyBlocksBackwardReturningStart_Block
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
};
struct CopyBlocksBackwardReturningStart_TagBase
{
};
struct CopyBlocksBackwardReturningStart_TagA : CopyBlocksBackwardReturningStart_TagBase
{
};
struct CopyBlocksBackwardReturningStart_TagB
{
};
struct CopyBlocksBackwardReturningStart_TagC
{
};
void* __cdecl CopyBlocksBackward(CopyBlocksBackwardReturningStart_Block* a, CopyBlocksBackwardReturningStart_Block* b, int c, CopyBlocksBackwardReturningStart_TagA t1,
                                 CopyBlocksBackwardReturningStart_TagB t2, CopyBlocksBackwardReturningStart_TagC t3);
CopyBlocksBackwardReturningStart_Block* __cdecl CopyBlocksBackwardReturningStart(CopyBlocksBackwardReturningStart_Block* first, CopyBlocksBackwardReturningStart_Block* last, CopyBlocksBackwardReturningStart_Block* dest);
struct CopyConstructBlock_Blk
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};
void __cdecl CopyConstructBlock(void* where, CopyConstructBlock_Blk* src);
extern "C" void __cdecl UninitializedCopyWithRollback(int a, int b, int c, int d, int e, int f);
struct FlagBox5317
{
    unsigned char v;
};
// @fnv 0x0064e920
// src: GUESS 0x0064e920 (confidence: low)
extern "C" void __cdecl ForwardUninitializedFill(int a, int b, int c, int d)
{
    FlagBox5317 flag1 = {};
    unsigned char flag2 = std_Move_cat_unsigned_char((void*)&a, (void*)&c);
    UninitializedCopyWithRollback(CallWithFlag((int*)&a), CallWithFlag((int*)&b), c, d, flag2, flag1.v);
}
struct CopyFrom_Other
{
    virtual int v00();
    virtual int v01();
    virtual int v02();
    virtual float v03();
    unsigned int __thiscall TESMain_GetThread(int flag);
    float __thiscall BSFaceGenKeyframeMultiple_GetQuantity(unsigned int index);
};
struct CopyFrom_Class
{
    virtual int v00();
    virtual int v01();
    virtual int v02();
    virtual int v03();
    virtual void v04(float value);
    virtual int v05();
    virtual int v06();
    virtual int v07();
    virtual int v08();
    virtual int v09();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual void v20(unsigned int value);
    int unk04;
    int unk08;
    int unk0c;
    unsigned int m_uiItemCount;
    void __thiscall SetQuantity_0064a4d0(unsigned int index, float value);
    CopyFrom_Class* __thiscall CopyFrom(CopyFrom_Other* aOther);
};
struct RemoveAll_Class
{
    void RemoveAll_00438af0();
};
struct BSFaceGenModelMap_View
{
    virtual void unk00();
    BSTCaseInsensitiveStringMap_NiPointer_BSFaceGenModelMap_Entry m_04;

    virtual ~BSFaceGenModelMap_View();
};
struct PathingSolutionBase
{
    int unk04;
    PathingSolutionBase();
    ~PathingSolutionBase();
    virtual void Release()
    {}
};
struct BSFaceGenModelMap_Entry : PathingSolutionBase
{
    NiPointer<PathingSolution> m_pPathingSolution;
    BSFaceGenModelMap_Entry();
};
struct BSFaceGenModelMap_Elem;
struct ImageSpaceManager_Slot
{
    int unk00;
    ImageSpaceManager_Slot(int);
    ~ImageSpaceManager_Slot();
    void Reset_Class_0066b0d0(int);
    BSFaceGenModelMap_Elem* Modelloader_GetReferencedThis();
};
struct BSFaceGenModelMap_Elem
{
    int unk00;
    int unk04;
    ImageSpaceManager_Slot slot08;
    int BSstrcat_00726070();
};
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges_List
{
    int GetFirstPos_004b9ba0();
    void NiTMap_Ptr_GetNext(int* pos, int* out, ImageSpaceManager_Slot* slot);
    void RemoveKey(int item);
};
void __cdecl BSFaceGenManager_LockFaceGenAccess();
void __cdecl BSFaceGenManager_UnlockFaceGenAccess();
struct BSFaceGenModelMap_Owner
{
    int unk00;
    NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges_List list04;
    void BSFaceGenModelMap_RemoveAllUnusedModels();
};
struct ModelHelper
{
    void EnsureMorphData();
};
struct InnerPointer
{
    ModelHelper* Modelloader_GetReferencedThis();
};
struct ModelRecord
{
    int unk00, unk04;
    InnerPointer model;
    unsigned time;
};
struct NPX
{
    ModelRecord* ptr;
    NPX(int);
    ~NPX();
    ModelRecord* Modelloader_GetReferencedThis();
};
struct FileNames
{
    const char* GetFloatValue();
    const char* BSFaceGenModel_GetString();
};
unsigned BSstrlen(const char*);
void BSFaceGenManager_LockFaceGenAccess();
void BSFaceGenManager_UnlockFaceGenAccess();
unsigned gm_GetTickCount();
struct CacheMap
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    bool NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_GetAt(const char*, NPX&);
};
struct Target
{
    int unk00;
    CacheMap map;
    bool dirty;
    void BSFaceGenModelMap_VerifyData(ModelRecord*);
    bool BSFaceGenModelMap_LoadEGMData(FileNames*);
};
struct EditAtPositionAndReturnIterator_Holder
{
    void __thiscall Fin();
};
// Method binds to iterator-distance helper 0x006580b0; this one-word cursor fragment is not an eight-byte pair.
struct EntryOffsetCursor
{
    int m_iWordAt00;
    void* __thiscall Method(void* p);
};
struct EditAtPositionAndReturnIterator_Blk
{
    int m_iWordAt00;
    int m_iWordAt04;
};
struct EditAtPositionAndReturnIterator_Class
{
    int __thiscall Check();
    void* __thiscall Get1(void* out);
    EditAtPositionAndReturnIterator_Holder* __thiscall Get3(void* out, void* a, void* x);
    void __thiscall Apply(int a, int b, int c, int d);
    void* __thiscall EditAtPositionAndReturnIterator(void* a, EntryOffsetCursor b, int c, int d);
};
struct ReserveEntries_Sub_08
{
    int Alloc(unsigned int count);
};
extern "C" void __cdecl ThrowVectorTooLong_0065f640(void);
class ReserveEntries_Class
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;

    unsigned int Count();
    bool ReserveEntries(unsigned int idx);
};
struct Clear_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    void __thiscall Clear();
};
struct Clear_callee_a
{
    void __thiscall DestroyResidualRange(int a1, int a2);
};
struct Clear_callee_b
{
    void __thiscall deallocate_0064df10(int a1, int a2);
};
void __cdecl ThrowVectorTooLong_0065f640_2();
struct SubPool_08
{
    int m_00;
    char* Grow(unsigned int index);
};
struct AllocateResidualStorage_Class
{
    int m_00;
    int m_04;
    SubPool_08 m_08;
    char* m_0c;
    char* m_10;
    char* m_14;
    unsigned int GetCount();
    bool AllocateResidualStorage(unsigned int index);
};
struct AllocateElementStorage_sub
{
    int unk00;
    unsigned int __thiscall Alloc(unsigned int n);
};
struct AllocateElementStorage_Class
{
    int unk00;
    int unk04;
    AllocateElementStorage_sub m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;

    unsigned int __thiscall Count();
    static void __cdecl Grow();
    bool __thiscall AllocateElementStorage(unsigned int a);
};
class SpanEntry;
class GetEntryOffset_Class
{
  public:
    int unk00;
    SpanEntry* m_pEntries;

    bool CheckState();
    bool CheckEntry(GetEntryOffset_Class* other);
    int GetEntryOffset(GetEntryOffset_Class* other);
};
struct FNV_MapKey
{
    int value;
    FNV_MapKey(const FNV_MapKey&);
    ~FNV_MapKey();
    void Assign(FNV_MapKey*);
};
struct FNV_MapNode
{
    FNV_MapNode* next;
    int id;
    FNV_MapKey key;
};
struct FNV_HashMap
{
    virtual void Reserved();
    virtual int Hash(int id);
    virtual bool Equals(int id, int existing);
    virtual void Init(FNV_MapNode* node, int id, FNV_MapKey key);
    unsigned int unk04;
    FNV_MapNode** buckets;
    int count;
    bool keepExisting;
    FNV_MapNode* CreateObjectAtOffsetC();
    void InsertOrUpdate(int id, FNV_MapKey key);
};
struct Hldr0044
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void std_bad_alloc_bad_alloc(int a);
};
extern "C" void __stdcall __CxxThrowException_00ec7894(Hldr0044* p, void* dat);
extern "C" void __cdecl FormHeap_Allocate(int scaled);
extern "C" int g_kBadAllocThrowInfo;
// @fnv 0x00658c10
// src: GUESS 0x00658c10 (confidence: medium)
// pdb: std::_Destroy_range<std::allocator<FanLinCtlS> > | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: _First, _Last, _Al
extern "C" void __cdecl Array_AllocateElements60Checked(int a, int b)
{
    Hldr0044 h;

    if ((unsigned)a <= 0)
    {
        a = 0;
    }
    else
    {
        if (0xFFFFFFFFu / (unsigned)a < 60)
        {
            h.std_bad_alloc_bad_alloc(0);
            __CxxThrowException_00ec7894(&h, &g_kBadAllocThrowInfo);
        }
    }

    FormHeap_Allocate(a * 60);
}
class Base_b9895
{
  public:
    Base_b9895();
    ~Base_b9895();

    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};
class ConstructMatrixWithDimensions_Class : public Base_b9895
{
  public:
    void unk_Alloc(int size);

    int m_18;
    int m_1c;

    ConstructMatrixWithDimensions_Class(int a, int b);
};
struct ClearAllElements_Elem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;

    void ClearAllElements();
    ~ClearAllElements_Elem();
};
struct DestroyEgtData_Class
{
    int unk00;
    ClearAllElements_Elem m_aiIndexedValues[2];

    ~DestroyEgtData_Class();
};
struct PacketEntry
{
    unsigned int identifier;
    unsigned int state;
    unsigned int offset;
    unsigned int length;
    unsigned int mode;
    unsigned int flags;
    PacketEntry();
    ~PacketEntry();
};
struct PacketScope
{
    unsigned int key;
    unsigned int state;
    unsigned int start;
    unsigned int end;
    unsigned int flags;
    unsigned int context;
    unsigned int owner;
    PacketScope(unsigned int selector);
    ~PacketScope();
};
void __cdecl fffReadEgtFile(PacketScope* fname, void* basisKey, PacketEntry* symm, PacketEntry* asym);
struct ConstructEgtDataFromFile_Class
{
    unsigned int mode;
    PacketEntry entries[2];
    ConstructEgtDataFromFile_Class(unsigned int selector);
};
struct DestroyEgtModeSets_elem
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    void Init();
    ~DestroyEgtModeSets_elem();
};
class DestroyEgtModeSets_Class
{
  public:
    int m_00;
    DestroyEgtModeSets_elem m_04[2];
    ~DestroyEgtModeSets_Class();
};
void* BSFaceGenModelExtraData_GetTag();
class OwnerBase
{
  public:
    virtual ~OwnerBase();
    int m_iWordAt04;
    int m_8;

    OwnerBase(void* p);
};
class SubMember
{
  public:
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;

    SubMember(bool flag);
    ~SubMember();
    void Apply(int value);
};
class BSFaceGenModelExtraData_View : public OwnerBase
{
  public:
    SubMember m_iThirdValue;

    BSFaceGenModelExtraData_View(int a);
    virtual ~BSFaceGenModelExtraData_View();
};
struct ClearIteratorBase_Class
{
    ~ClearIteratorBase_Class();
};
struct vector_FutVect4TC_int_std_allocator_FutVect4TC_int_Class : ClearIteratorBase_Class
{
    ~vector_FutVect4TC_int_std_allocator_FutVect4TC_int_Class();
    void ClearStorage();
};
// Container default constructor: base storage takes a default allocator, then reserve nothing.
class C5C820Allocator
{
  public:
    C5C820Allocator();
    C5C820Allocator(const C5C820Allocator& kOther);
};
class C5C820Storage
{
  public:
    C5C820Storage(C5C820Allocator kAlloc);
    ~C5C820Storage();
    void* m_pFirst;
    void* m_pLast;
    void* m_pRecordEnd;
};
class std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float_View : public C5C820Storage
{
  public:
    std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float_View();
    void Buy(unsigned int uiCapacity);
};
struct ClearIteratorBase_base
{
    int unk00;
    ~ClearIteratorBase_base();
};
struct std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float : ClearIteratorBase_base
{
    void ClearAndFree();
    ~std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float();
};
class ScopeBase_c960
{
  public:
    ~ScopeBase_c960();
    int unk04;
};
class std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS : public ScopeBase_c960
{
  public:
    ~std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS();
    void unk08();
};
struct std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Mem
{
    ~std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Mem();
};
struct vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Class
{
    std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Mem m_mem;
    void TidyVector44Byte();
    ~vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Class();
};
struct GetItem_Class_006815c0
{
    void* object;
    GetItem_Class_006815c0();
    ~GetItem_Class_006815c0();
};
struct ConstructAllocatorCopy_Class
{
    unsigned int value;
    ConstructAllocatorCopy_Class(const ConstructAllocatorCopy_Class&);
    unsigned int allocate(int flag);
};
struct ConstructChangeFlags_Class
{
    unsigned int value;
    ConstructChangeFlags_Class(void* owner);
    ~ConstructChangeFlags_Class();
    static void* operator new(unsigned int, unsigned int);
    static void operator delete(void*, unsigned int);
};
struct ConstructContainerWithProxy_Class : GetItem_Class_006815c0
{
    ConstructAllocatorCopy_Class member;
    ConstructContainerWithProxy_Class(ConstructAllocatorCopy_Class argument);
};

struct ConstructVectorWithAllocator_Class
{
    ConstructVectorWithAllocator_Class(GetItem_Class_006815c0 value);
    ~ConstructVectorWithAllocator_Class();
};
struct std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_View : ConstructVectorWithAllocator_Class
{
    std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_View();
    void __thiscall AllocateElementStorage(int value);
};
// Container default constructor: base storage takes a default allocator, then reserve nothing.
class C5CB60Allocator
{
  public:
    C5CB60Allocator();
    C5CB60Allocator(const C5CB60Allocator& kOther);
};
class C5CB60Storage
{
  public:
    C5CB60Storage(C5CB60Allocator kAlloc);
    ~C5CB60Storage();
    void* m_pFirst;
    void* m_pLast;
    void* m_pRecordEnd;
};
class std_vector_FffTriStatMorphS_std_allocator_FffTriStatMorphS : public C5CB60Storage
{
  public:
    std_vector_FffTriStatMorphS_std_allocator_FffTriStatMorphS();
    void Buy(unsigned int uiCapacity);
};
struct ClearIteratorBase_Base
{
    ~ClearIteratorBase_Base();
};
struct DestroyVector28Byte_Class : ClearIteratorBase_Base
{
    void TidyVector28Byte();
    ~DestroyVector28Byte_Class();
};
struct B65CD70ConstIterator
{
    float* m_pfData;
    int m_iArrayCapacity;
};
struct B65CD70Iterator : public B65CD70ConstIterator
{
};
// clear(): erase(begin(), end())
class B65CD70Vector
{
  public:
    B65CD70Iterator begin();
    B65CD70Iterator end();
    B65CD70Iterator erase(B65CD70ConstIterator kFirst, B65CD70ConstIterator kLast);

    void ClearAllElements();
};
class C65CE40List
{
  public:
    ~C65CE40List();

    int unk00;
    int unk04;
};
class DestroyElementList_Class : public C65CE40List
{
  public:
    ~DestroyElementList_Class();

    void RemoveAll();
};
struct FNVPair8
{
    unsigned int lo;
    unsigned int hi;
};
class std_vector_FffModeTexS_std_allocator_FffModeTexS_clear_Class
{
  public:
    FNVPair8* CallWithSelf(FNVPair8* out);
    FNVPair8* SetIteratorDataAndOwner(FNVPair8* out);
    void BuildAndComparePair(FNVPair8* out, FNVPair8 y, FNVPair8 x);
    void std_vector_FffModeTexS_std_allocator_FffModeTexS_clear();
};
struct ReserveItems_sub
{
    int m_iWordAt00;
    void* __thiscall Alloc(unsigned int n);
};
extern "C" void __cdecl ThrowVectorTooLong();
struct ReserveItems_Class
{
    int m_00;
    int m_04;
    ReserveItems_sub m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    unsigned int CountItems();
    bool ReserveItems(unsigned int n);
};
void __cdecl ClearSharedBuffers();
struct ReserveBuffers_sub
{
    int unk00;
    void* Reserve(unsigned int count);
};
struct ReserveBuffers_Class
{
    unsigned int unk00;
    unsigned int unk04;
    ReserveBuffers_sub m_08;
    char* m_0c;
    char* m_10;
    char* m_14;

    unsigned int GetCount();
    bool ReserveBuffers(unsigned int count);
};
struct AllocateElements_Element
{
    int __thiscall AllocateEightByteElements(unsigned int a);
};
struct AllocateElements_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    AllocateElements_Element m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;

    unsigned int __thiscall GetMaxSizeFor8ByteVector();
    bool __thiscall AllocateElements(unsigned int a);
};
extern void __cdecl ThrowVectorTooLong();
struct AllocateStorage32ByteElements_sub
{
    int unk00;
    int Alloc(int n);
};
extern "C" void __cdecl ThrowVectorTooLong();
struct AllocateStorage32ByteElements_Class
{
    int unk00;
    int unk04;
    AllocateStorage32ByteElements_sub m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    unsigned int GetCount();
    bool AllocateStorage32ByteElements(int n);
};
struct AllocateBuffer_Pool
{
    int unk00;
    char* AllocateElementsViaAllocator(unsigned n);
};
void __cdecl ThrowVectorTooLong();
struct AllocateBuffer_Class
{
    int unk00;
    int unk04;
    AllocateBuffer_Pool unk08;
    char* unk0c;
    char* unk10;
    char* unk14;
    unsigned GetMaxSizeFor44ByteVector();
    bool AllocateBuffer(unsigned n);
};
class AllocateElementStorage_Pool
{
  public:
    unsigned int unk00;
    unsigned int Alloc(unsigned int count);
};
class AllocateElementStorage_Class_0065d4e0
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    AllocateElementStorage_Pool m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;

    unsigned int GetCount();
    bool AllocateElementStorage(unsigned int n);
};
void AllocateElementStorage_GrowFail();
struct AllocateEntries_sub
{
    int m_iWordAt00;
    unsigned char* Alloc(unsigned int index);
};
void ThrowVectorTooLong_reserve();
struct AllocateEntries_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    AllocateEntries_sub m_8;
    unsigned char* m_iThirdValue;
    unsigned char* m_10;
    unsigned char* m_14;
    unsigned int Count();
    bool AllocateEntries(unsigned int index);
};
struct Lay_d8e0_Pair
{
    int m_00;
    int m_04;
    bool IsLess(Lay_d8e0_Pair* other);
};
extern "C" int __cdecl Lay_d8e0_Combine(int a, int b, int c);
struct BuildAndComparePair_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    void Build(Lay_d8e0_Pair* out, int a, int b);
    void Store(int a, int b);
    Lay_d8e0_Pair* BuildAndComparePair(Lay_d8e0_Pair* out, int a1, int a2, int a3, int a4);
};
struct D980Elem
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
};
struct D980Alloc
{
    D980Elem* allocate(unsigned int n);
};
void __cdecl ThrowVectorTooLong();
struct D980Vector
{
    int unk00;
    int unk04;
    D980Alloc _Alval;
    D980Elem* _Myfirst;
    D980Elem* _Mylast;
    D980Elem* _Myend;

    unsigned int max_size();
    bool AllocateVectorCapacity(unsigned int _Capacity);
};
struct FaceGenData_Iterator_IncBy6_target
{
    char pad_00[0x10];
    unsigned int m_10;
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct FaceGenData_Iterator_IncBy6_Class
{
    unsigned int m_iWordAt00;
    unsigned int m_iWordAt04;
    unsigned char __thiscall CheckValid();
    FaceGenData_Iterator_IncBy6_target* __thiscall GetTarget();
    FaceGenData_Iterator_IncBy6_Class* __thiscall FaceGenData_Iterator_IncBy6();
};
struct GetMaxCountFor52ByteElements_Class
{
    unsigned int GetMaxCountFor52ByteElements();
};
struct FaceGenData_Iterator_AreIdentical_Class
{
    int unk00;
    int unk04;
    bool ActorCause_IsValid();
    bool LightRefData_IsEqual(FaceGenData_Iterator_AreIdentical_Class* other);
    bool FaceGenData_Iterator_AreIdentical(FaceGenData_Iterator_AreIdentical_Class* other);
};
struct LengthErrorB9431
{
    virtual void v0();
    int m_iWordAt04;
    int m_8;
    LengthErrorB9431(int msg);
    ~LengthErrorB9431() throw();
};
void* __cdecl Object_AllocateElementStorage(unsigned int count);
struct Runtime_AllocateElementArray52Checked_Err
{
    virtual void vf00();
    int unk04;
    int unk08;
    Runtime_AllocateElementArray52Checked_Err(int code);
    ~Runtime_AllocateElementArray52Checked_Err();
};
void* __cdecl operator new(unsigned int size);
void* __cdecl Runtime_AllocateElementArray52Checked(unsigned int n);
struct LengthErrB9739
{
    virtual void v0();
    int m_iWordAt04;
    int m_8;
    LengthErrB9739(int msg);
    ~LengthErrB9739() throw();
};
void* __cdecl AllocateArrayOf88ByteItems(unsigned int count);
unsigned char __cdecl std_Move_cat_unsigned_char(void* a, void* b);
struct EmptyTag
{
};
int __cdecl CallWithFlag(int*);
int __cdecl CopyElements88Byte(int, int, int, EmptyTag, EmptyTag, EmptyTag);
int __cdecl UninitCopy65E_0065e7c0(int first, int last, int destination);
class DestroyByteVector_base
{
  public:
    ~DestroyByteVector_base();
    int unk04;
};
class DestroyByteVector_Class : public DestroyByteVector_base
{
  public:
    ~DestroyByteVector_Class();
    void unk08();
};
struct CopyFields_Alloc
{
    void deallocate(void* p, unsigned int n);
};
char* __cdecl C65F700Unlink_0065f8c0(char* first, char* last, char* dest);
struct CopyFields_Vec
{
    void* unk00;
    void* _Myfirstiter;
    CopyFields_Alloc _Alval;
    char* _Myfirst;
    char* _Mylast;
    char* _Myend;

    unsigned int size() const;
    unsigned int capacity() const;
    void clear();
    void _Destroy(char* first, char* last);
    char* _Ucopy(char* first, char* last, char* dest);
    bool _Buy(unsigned int n);
    CopyFields_Vec& CopyFields(const CopyFields_Vec& _Right);
};
struct Pair8_b6530
{
    int lo;
    int hi;
};
struct AssignVectorContents_Vec_callees_b6530
{
    Pair8_b6530* CallWithSelf(Pair8_b6530* out);
    Pair8_b6530* SetIteratorDataAndOwner(Pair8_b6530* out);
    void EraseElementRange(Pair8_b6530* out, Pair8_b6530 a, Pair8_b6530 b);
};
struct C65F700Node;
struct C65F700Iterator
{
    void* m_pvContainer;
    C65F700Node* m_pkNode;

    bool operator==(const C65F700Iterator& kOther);
};
C65F700Node* C65F700Unlink(C65F700Node* pitLast, C65F700Node* pkHead, C65F700Node* pitFirst);
class C65F700List
{
  public:
    C65F700Iterator MakeIterator(void* pvContainer, C65F700Node* pkNode);
    void FreeRange(C65F700Node* pitFirst, C65F700Node* pkHead);

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    C65F700Node* m_pkHead;

    C65F700Iterator UnlinkEqualIteratorRange(void* pvFirstCont, C65F700Node* pitFirst, void* pvLastCont, C65F700Node* pitLast);
};
struct C65F700Unlink_PtrTag
{
    char v;
};
struct C65F700Unlink_ChkTag
{
    char v;
};
struct C65F700Unlink_IterTag
{
    char v;
    C65F700Unlink_IterTag()
    {}
};
C65F700Unlink_PtrTag __cdecl std_Move_cat_unsigned_char(char** first, char** dest);
C65F700Unlink_IterTag __cdecl return_value(char** first, char** dest);
char* __cdecl CallWithFlag(char** p);
char* __cdecl MoveByteRangeReturnEnd(char* first, char* last, char* dest, C65F700Unlink_IterTag a, C65F700Unlink_PtrTag b,
                           C65F700Unlink_ChkTag c);
char* __cdecl C65F700Unlink_0065f8c0_2(char* first, char* last, char* dest);
extern void DestroyByteVector_Class();
extern void ConstructVectorCopy_Class();
void __stdcall ConstructArrayCopies(void* dst, void* src, unsigned int size, unsigned int count, void (*copyCtor)(),
                            void (*dtor)());
struct CopyFieldsAndConstructElementArray_Class
{
    float m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    CopyFieldsAndConstructElementArray_Class* CopyFieldsAndConstructElementArray(CopyFieldsAndConstructElementArray_Class* src);
};
int __cdecl return_value(int a);
int __cdecl CopyTripleShorts(int a, int b, int r, bool z, bool y, bool x);
int __cdecl CallWithFlag(int* p);
struct FNVFlag7675
{
    bool v;
};
int __cdecl ComputeIndexAndCall(int a, int b, int c);
// Candidate: CallWithFlag
//   int CallWithFlag(int* p) { bool flag; return GetString(p, flag); }
int __cdecl NiGlobalStringTable_GetString(int* kHandle, bool flag);
int __cdecl CallWithFlag(int* p);
struct _DummyTag
{
};
struct DeclaredMoveTail_Tag
{
};
struct DeclaredMoveTail_Dest
{
    int* m_ptr;
    unsigned int m_iElementCount;
};
_DummyTag __cdecl std_Move_cat_unsigned_char(DeclaredMoveTail_Dest* dest);
void __cdecl ForwardIteratorRangeCopy(int first, int last, DeclaredMoveTail_Dest dest, _DummyTag cat, DeclaredMoveTail_Tag tag);
void __cdecl DeclaredMoveTail_0065ff90(int first, int last, DeclaredMoveTail_Dest dest);
#include "../../include/NiMemObject.h"
struct BSFaceGenKeyframeMultiple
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
    virtual bool IsCopyable();
    int value04, value08, value0c, value10;
    BSFaceGenKeyframeMultiple(const BSFaceGenKeyframeMultiple&);
};
struct CloneComponent
{
    int value00, value04, value08, value0c, value10;
    CloneComponent* CopyFrom(CloneComponent*);
};
struct LinkedList
{
    int head, tail, count;
    void* Modelloader_GetReferencedThis();
    BSFaceGenKeyframeMultiple*& AddEight(void*);
    void* DereferenceIfNotNull(void*);
    void NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(void* const&);
};
struct CloneVector
{
    float x, y, z;
};
struct BSFaceGenAnimationData : NiMemObject
{
    int value00, value04, value08;
    BSFaceGenKeyframeMultiple* extra;
    CloneComponent member10, member24, member38, member4c, member60, member74;
    LinkedList list88;
    CloneComponent member94, membera8;
    LinkedList listbc;
    CloneComponent memberc8, memberdc;
    LinkedList listf0;
    CloneComponent memberfc, member110;
    CloneVector vector124;
    int value130;
    int value134;
    int value138;
    int value13c;
    int value140;
    int value144;
    int value148;
    int value14c;
    int value150;
    int value154;
    int value158;
    int value15c;
    int value160;
    int value164;
    int value168;
    int value16c;
    int value170;
    int value174;
    int value178;
    int value17c;
    int value180;
    int value184;
    unsigned char flag188;
    unsigned char flag189;
    unsigned char flag18a;
    unsigned char flag18b;
    unsigned char flag18c;
    unsigned char flag18d;
    unsigned char flag18e;
    unsigned char flag18f;
    unsigned char flag190;
    unsigned char flag191;
    unsigned char flag192;
    unsigned char flag193;
    int value194;
    int value198;
    int value19c;
    int value1a0;
    int value1a4;
    int value1a8;
    int value1ac;
    int value1b0;
    int value1b4;
    int value1b8;
    int value1bc;
    BSFaceGenAnimationData();
    BSFaceGenAnimationData* BSFaceGenAnimationData_CreateCopyBS();
};
template <class T> struct FGPointer
{
    T* m_pObject;

    FGPointer(T* apObject);
    ~FGPointer();
    operator T*() const;
};
struct FGPixelFormat
{
    int unk00;
};
struct FGRGBA
{
    unsigned char r;
    unsigned char g;
    unsigned char b;
    unsigned char a;
};
struct FGPixels
{
    FGRGBA* GetPixels(int aiMipmap, int aiFace);
    unsigned int GetWidth(int uiMipmapLevel, int uiFace);
    unsigned int GetHeight(int uiMipmapLevel, int uiFace);
};
struct FGPixelData
{
    FGPixels* GetData();
};
struct FGSourceTexture
{
    int unk00;
};
struct FGColor
{
    float r;
    float g;
    float b;
    float a;
};
struct FGImage
{
    int unk00;
    int unk04;
    int unk08;

    bool IsEmpty();
    void Resize(unsigned int auiCount, FGColor* apFill);
    FGColor* GetAt(unsigned int auiIndex);
};
extern const FGPixelFormat g_kFGPixelFormatRGBA32;
FGPixelData* __cdecl FGConvertPixelData(FGSourceTexture* apTex, const FGPixelFormat* arFormat);
struct FGOwner
{
    int unk00;
    int unk04;
    FGPointer<FGSourceTexture> m_spTexture;
    FGImage m_kImage;

    FGImage* GetOrConvertImage();
};
class Obj653;
class Handle653
{
  public:
    Handle653(int iValue);
    ~Handle653();
    Obj653* Get() const;

    Obj653* m_pPointer;
};
class Owner653
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    Handle653 m_kHandle;
};
class Ref653
{
  public:
    int unk00;
    int unk04;
    Owner653* m_pkOwnerManager;

    Obj653* GetHandleObject();
};
struct ConstructResidualVector_Class : ConstructVectorWithAllocator_Class
{
    ConstructResidualVector_Class();
};
// Destructor: clear the contents, then the base container is destroyed.
class E7AF0Base
{
  public:
    ~E7AF0Base();

    void* m_pResource;
    unsigned int m_uiSize;
};
class DestroyResidualVector_Class : public E7AF0Base
{
  public:
    ~DestroyResidualVector_Class();
    void Clear();
};
void* __cdecl operator new(unsigned int uiSize);
class C658CA0BadAlloc
{
  public:
    C658CA0BadAlloc(const char* pcMessage = 0);
    virtual ~C658CA0BadAlloc();

    const char* m_pcWhat;
    int m_iDoFree;
};
struct C658CA0Element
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
};
C658CA0Element* __cdecl AllocateModelElementArray(unsigned int ItemUpdateArray, C658CA0Element*);
struct NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Node
{
    NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Node* next;
    void* data;
};
struct NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Base
{
    virtual ~NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Base();
};
struct NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry : NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Base
{
    unsigned int count;
    NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry_Node** buckets;
    int unk0c;
    unsigned char flag;
    ~NiTStringTemplateMap_NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_NiPointer_BSFaceGenModelMap_Entry();
};
void __cdecl NiFree(void* p);
struct NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_ObjectCleanupBase
{
    virtual ~NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_ObjectCleanupBase();
};
struct NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry : NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry_ObjectCleanupBase
{
    void RemoveAll_00438af0();
    virtual ~NiTMap_char_const_NiPointer_BSFaceGenModelMap_Entry();
};
struct DeleteMapValue_Class
{
    void __thiscall DeleteMapValue(DeleteMapValueObject_Class* obj);
};
struct std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_View : ConstructVectorWithAllocator_Class
{
    std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_View();
    void AllocateBuffer(unsigned int flag);
};
class B65CCA0List
{
  public:
    B65CCA0List();
    B65CCA0List(const B65CCA0List& kOther);

    void* m_pvHandle;
};
class B65CCA0Base
{
  public:
    B65CCA0Base(B65CCA0List kList);
    ~B65CCA0Base();

    int unk04;
};
class ConstructModeVector_Class : public B65CCA0Base
{
  public:
    ConstructModeVector_Class();

    void Reset(int iFlags);
};
unsigned char* __cdecl return_value(unsigned char* out, int* a1, int* a2);
void __cdecl CopyRange28ByteReturnEnd(int a, int b, int c, unsigned char d, unsigned char e, unsigned char f);
struct FlagA
{
    bool v;
};
void __cdecl ForwardCopy28ByteRange(int a, int b, int c);
struct RangeCheckedTag65E
{
};
struct ScalarPtrTag65E
{
};
struct NonscalarPtrTag65E
{
    NonscalarPtrTag65E();
};
typedef int* Iter65E;
ScalarPtrTag65E __cdecl IterCat65E(Iter65E& kFirst, Iter65E& kDest);
NonscalarPtrTag65E __cdecl PtrCat65E(Iter65E& kFirst, Iter65E& kDest);
Iter65E __cdecl CheckedBase65E(Iter65E& kIter);
void __cdecl UninitCopy65E(Iter65E pFirst, Iter65E pLast, Iter65E pDest, NonscalarPtrTag65E kPtrCat,
                           ScalarPtrTag65E kIterCat, RangeCheckedTag65E kTag);
void __cdecl UninitializedCopy(Iter65E kFirst, Iter65E kLast, Iter65E kDest);
struct std_bad_alloc_bad_alloc_Class
{
    int unk00;
    int unk04;
    int unk08;
    void* __thiscall std_bad_alloc_bad_alloc(void** a);
};
void __cdecl AllocateArrayOf8ByteElements(int param_1, int);
struct B65E760Item
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};
struct B65E760IterCategory
{
};
struct B65E760ScalarTag
{
};
struct B65E760CheckedTag
{
};
B65E760Item* __cdecl B65E760Unchecked(B65E760Item** ppkIter);
B65E760Item* __cdecl CopyElements28Byte(B65E760Item* pkCurrentObject, B65E760Item* pkLast, B65E760Item* pkDest,
                                  B65E760IterCategory kCategory, B65E760ScalarTag kScalar, B65E760CheckedTag kChecked);
B65E760Item* __cdecl CopyRange28ByteReturnEnd(B65E760Item* pkCurrentObject, B65E760Item* pkLast, B65E760Item* pkDest);
struct DestroyVector6Byte_Class : ClearIteratorBase_Class
{
    ~DestroyVector6Byte_Class();
};
// Copy-style range helper: unwrap both iterators and forward them with the iterator-category and range tags.
struct EA0RangeTag
{
};
struct EA0CategoryTag
{
};
char* EA0Unwrap(char** ppcIter);
EA0CategoryTag EA0Category(char** ppcFirst, char** ppcDest);
char* EA0CopyImpl(char* pcFirst, char* pcLast, char* pcDest, int iCount, EA0CategoryTag kCategory, EA0RangeTag kRange);
char* CopyByteRangeWithAllocator(char* pcFirst, char* pcLast, char* pcDest, int iCount);
struct ConstructByteVector_Class : ConstructVectorWithAllocator_Class
{
    ConstructByteVector_Class();
};
namespace c820 {
struct RCTag
{
};
struct InTag
{
};
struct FwdTag : InTag
{
};
struct BiTag : FwdTag
{
};
struct RaTag : BiTag
{
};
struct PtrCat
{
};
typedef AssignVectorContents_Elem* It;
PtrCat __cdecl std_Move_cat_unsigned_char(It& a, It& b);
RaTag __cdecl return_value(const It& a, const It& b);
It __cdecl ComputeIndexAndCall(int first, int last, It dest, RaTag cat, PtrCat pc, RCTag rc);
}
AssignVectorContents_Elem* __cdecl CopyVectorElementsForward(AssignVectorContents_Elem* first, AssignVectorContents_Elem* last, AssignVectorContents_Elem* dest);
namespace de {
struct RCTag
{
};
struct PtrCat
{
};
PtrCat __cdecl std_Move_cat_unsigned_char(int& a, int& b);
int __cdecl CopyRange(int first, int last, int dest, int al, PtrCat pc, RCTag rc);
}
// @fnv 0x0065fde0
// src: GUESS 0x0065fde0 (confidence: medium)
extern "C" void __cdecl UninitializedCopyShortPoints(int first, int last, int dest, int al)
{
    using namespace de;
    de::CopyRange(CallWithFlag(&first), CallWithFlag(&last), dest, al, de::std_Move_cat_unsigned_char(first, dest), RCTag());
}
struct TagA
{
    char v;
};
TagA* __cdecl return_value(TagA* flag, int* a, int* b);
int __cdecl CopyRangeReturnEnd16Byte(int a, int b, int c, TagA d, unsigned char e, TagA f);
// @fnv 0x0064e380
// src: GUESS 0x0064e380 (confidence: low)
extern "C" int __cdecl ForwardCopyRangeReturningEnd(int arg1, int arg2, int arg3)
{
    TagA flag1 = {};
    char flag2 = std_Move_cat_unsigned_char(&arg1, &arg3);
    TagA flag3;

    return CopyRangeReturnEnd16Byte(CallWithFlag(&arg1), CallWithFlag(&arg2), arg3, *return_value(&flag3, &arg1, &arg3), flag2,
                        flag1);
}
int __cdecl CallWithFlag(int* p);
struct Tag
{
};
void __cdecl SpawnCallee6(int a1, int a2, int a3, Tag a4, Tag a5, Tag a6);
int __cdecl CopyRangeReturnEnd16Byte(int a1, int a2, int a3);
void __cdecl ConstructArrayWithRollback(char* dst, unsigned int count, void* value, ForwardCopyConstructBlock_Class* obj);
struct Elem64e9
{
    char m_data[0x10];
};
struct Alloc64e9
{
    void CopyConstructBlock_Thunk(Elem64e9* pDest, const Elem64e9& kSrc);
    void PrintDebugMessage_Thunk(Elem64e9* pElem);
};
struct NonscalarTag64e9
{
};
struct CheckedTag64e9
{
};
Elem64e9* __cdecl UninitializedCopyWithRollback(Elem64e9* _First, Elem64e9* _Last, Elem64e9* _Dest, Alloc64e9& _Al, NonscalarTag64e9,
                               CheckedTag64e9);
class BSFaceGenBaseMorphExtraData : public NiMemObject
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    BSFaceGenBaseMorphExtraData(NiTriBasedGeom* apMesh, int apAdditionalVertices, int aiAdditionalVerticesCount);
};
struct VecItem1C
{
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18;
};
struct VecItemAllocator
{
    unsigned int m_00;
    VecItem1C* allocate(unsigned int _Count);
};
struct VecItemVector
{
    unsigned int m_00;
    unsigned int m_04;
    VecItemAllocator _Alval;
    VecItem1C* _Myfirst;
    VecItem1C* _Mylast;
    VecItem1C* _Myend;

    unsigned int max_size() const;
    static void _Xlen();
    bool Reset(unsigned int _Capacity);
};
struct S__Alloc_Elem
{
    short a;
    short b;
    short c;
};
struct S__Alloc_Alloc
{
    S__Alloc_Alloc(const S__Alloc_Alloc&);
};
struct S__Alloc_Iter
{
    S__Alloc_Elem* ptr;
    void* cont;
};
struct S__Alloc_Base
{
    int unk00;
    int unk04;
    S__Alloc_Alloc _Alval;
    S__Alloc_Elem* _Myfirst;
    S__Alloc_Elem* _Mylast;
    S__Alloc_Elem* _Myend;
    S__Alloc_Base(S__Alloc_Alloc al);
    ~S__Alloc_Base();
    unsigned int size_00657bc0() const;
    bool AllocateStorage6ByteElements(unsigned int n);
    S__Alloc_Iter Begin() const;
    S__Alloc_Iter GetF() const;
    S__Alloc_Elem* UninitializedCopyCheckedRange(S__Alloc_Iter first, S__Alloc_Iter last, S__Alloc_Elem* dest);
    void TidyVector6Byte();
};
struct S__Alloc_Class : S__Alloc_Base
{
    S__Alloc_Class(const S__Alloc_Class& other);
};
struct BSFaceGenImage_Base
{
    virtual void Slot00();
    unsigned int unk04;
    ~BSFaceGenImage_Base();
};
struct BSFaceGenImage_ObjectPointer
{
    void* m_object;
    BSFaceGenImage_ObjectPointer& operator=(void* object);
    ~BSFaceGenImage_ObjectPointer();
};
// Three buffer pointers and destructor 0x0065c7c0 identify slot-ID storage rather than a four-float SIMD value.
struct SlotIdStorage
{
    void* m_pHeadNode;
    void* m_last;
    void* m_kRayEnd;
    void ClearAllElements();
    ~SlotIdStorage();
};
struct BSFaceGenImage_View : BSFaceGenImage_Base
{
    BSFaceGenImage_ObjectPointer m_object;
    SlotIdStorage m_iSlotIds;
    ~BSFaceGenImage_View();
};
struct ItE4E0
{
    int* m_ptr;
};
struct RangeTagE4E0
{
};
struct CatTagE4E0
{
};
struct PtrCatE4E0
{
    PtrCatE4E0()
    {}
};
CatTagE4E0 __cdecl std_Move_cat_unsigned_char(const ItE4E0& it);
PtrCatE4E0 __cdecl return_value(const ItE4E0& a, const ItE4E0& b);
int* __cdecl CallWithFlag(ItE4E0& it);
void __cdecl ForwardCopyBackward(int* pFirst, int* pLast, ItE4E0 kDest, PtrCatE4E0 kPtrCat, CatTagE4E0 kCat,
                          RangeTagE4E0 kRange);
void __cdecl CopyInsertedRangeBackward(ItE4E0 kFirst, ItE4E0 kLast, ItE4E0 kDest);
struct Allocator65C750
{
    Allocator65C750();
    Allocator65C750(const Allocator65C750& kOther);
    int unk00;
};
struct Base65C750
{
    Base65C750(Allocator65C750 kAllocator);
    ~Base65C750();
    int unk00;
};
struct std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int_View : public Base65C750
{
    std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int_View();
    void Init(int iCount);
};
struct ItQ
{
    int* p;
    int c;
};
struct ConstructVectorCopy_Class : ConstructVectorWithAllocator_Class
{
    int unk00;
    int unk04;
    int m_al;
    int* m_pHeadNode;
    int* m_last;
    int* m_kRayEnd;
    int GetFieldAtOffset10();
    bool AllocateElementStorage(unsigned int n);
    ItQ GetF();
    ItQ Begin();
    int* UninitializedCopyVectorRange(ItQ f, ItQ l, int* d);
    void Tidy();
    ConstructVectorCopy_Class(ConstructVectorCopy_Class& r);
};
class FloatSource
{
  public:
    float GetTargetRadius_006a78f0();
};
struct FloatGetterGlobal
{
    float* Float_00403e20();
};
extern FloatGetterGlobal fDamageGunWeapCondBase, fDamageGunWeapCondMult;
float CombatFormulas_CalcExplosionDamage(FloatSource* pExplosion);
namespace std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_ctor {

struct GetItem_Class_006815c0
{
    GetItem_Class_006815c0();
    GetItem_Class_006815c0(const GetItem_Class_006815c0& other);
};

struct ConstructVectorWithAllocator_Class
{
    ConstructVectorWithAllocator_Class(GetItem_Class_006815c0 al) throw();
    ~ConstructVectorWithAllocator_Class();
    void AllocateStorage32ByteElements(int value);
};

struct std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_View : ConstructVectorWithAllocator_Class
{
    std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_View();
};

// @fnv 0x0065c8f0
// src: XBOX_DEBUG_PDB 0x0065c8f0
// pdb: std::vector<FffTriVtxLabelS,std::allocator<FffTriVtxLabelS> >::vector<FffTriVtxLabelS,std::allocator<FffTriVtxLabelS> > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_View::std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_View() : ConstructVectorWithAllocator_Class(GetItem_Class_006815c0())
{
    AllocateStorage32ByteElements(0);
}

}
namespace ConstructVectorWithAllocator_ctor {

struct ConstructAllocatorCopy_Class
{
    ConstructAllocatorCopy_Class(const ConstructAllocatorCopy_Class& other);
};

struct RebindAllocator
{
    RebindAllocator(const ConstructAllocatorCopy_Class& other);
    ~RebindAllocator();
};

struct ConstructContainerWithProxy_Class
{
    int unk00;
    int unk04;
    ConstructContainerWithProxy_Class(RebindAllocator al) throw();
};

struct ConstructVectorWithAllocator_Class : ConstructContainerWithProxy_Class
{
    ConstructAllocatorCopy_Class alval;
    ConstructVectorWithAllocator_Class(ConstructAllocatorCopy_Class al) throw();
};

// @fnv 0x0065d3a0
// src: GUESS 0x0065d3a0 (confidence: medium)
ConstructVectorWithAllocator_Class::ConstructVectorWithAllocator_Class(ConstructAllocatorCopy_Class al) throw() : ConstructContainerWithProxy_Class(al), alval(al)
{}

}
struct Elem6_f380
{
    short a, b, c;
};
struct Alloc_f380
{
    Elem6_f380* AllocateSixByteElements(unsigned int n);
};
void __cdecl ThrowVectorTooLong();
struct VecF380
{
    int unk00;
    int unk04;
    Alloc_f380 _Alval;
    Elem6_f380* _Myfirst;
    Elem6_f380* _Mylast;
    Elem6_f380* _Myend;
    unsigned int GetMaxSizeFor6ByteVector() const;
    bool AllocateStorage6ByteElements(unsigned int _Capacity);
};
#include <math.h>
using ::SettingT;
extern SettingT<GameSettingCollection> fSneakBaseValue;
extern SettingT<GameSettingCollection> fSneakMaxDistance;
extern SettingT<GameSettingCollection> fSneakSoundLosMult;
extern SettingT<GameSettingCollection> fSneakLightMult;
extern SettingT<GameSettingCollection> fSneakSoundsMult;
extern SettingT<GameSettingCollection> fSneakSleepBonus;
extern SettingT<GameSettingCollection> fSneakAlertMod;
extern SettingT<GameSettingCollection> fSneakPerceptionSkillMin;
extern SettingT<GameSettingCollection> fSneakPerceptionSkillMax;
extern SettingT<GameSettingCollection> fSneakExteriorDistanceMult;
extern SettingT<GameSettingCollection> fSneakDistanceAttenuationExponent;
extern SettingT<GameSettingCollection> fSneakCombatMod;
extern ConstructGameFloatSetting_GlobalObject fSneakActionMult;
extern ConstructGameFloatSetting_GlobalObject fDetectionSneakLightMod;
float PrjMax_00404010(float, float);
int __cdecl AiFormulas_GetDetectedEvent(int aiPercep, int aiLineofSite, float afDistance, int aiBlindess, int aiLightLevel, bool absleeping, bool abAlert,
                         bool abInCombat, int aiActionSound, int aiVisual, bool abExterior);
struct BSSimpleArray_FollowerDist_1024 : ConstructNavMeshArray_GlobalObject
{
    virtual ~BSSimpleArray_FollowerDist_1024();
};
struct BGSLoadGameBuffer;
void __cdecl PrintDebugMessage(BGSLoadGameBuffer*);
struct PrintLoadBufferDebugMessage_Class_0065e9a0_2
{
    void __thiscall PrintDebugMessage_Thunk(BGSLoadGameBuffer* p);
};
void __cdecl DestroyInPlace52Byte(void*);
struct AllocatorDestroy52Byte_Class
{
    void __thiscall AllocatorDestroy52Byte(void* a);
};

void* __cdecl operator new(unsigned int size, unsigned int allocation);
void __cdecl operator delete(void* object, unsigned int allocation);

// @fnv 0x0065dc90
// src: GUESS 0x0065dc90 (confidence: medium)
ConstructContainerWithProxy_Class::ConstructContainerWithProxy_Class(ConstructAllocatorCopy_Class argument) : GetItem_Class_006815c0(), member(argument)
{
    object = new (member.allocate(1)) ConstructChangeFlags_Class(this);
}
