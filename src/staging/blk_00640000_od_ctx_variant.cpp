#include "../../include/SettingT.h"

// Functions of src/staging/blk_00640000_od.cpp, kept apart from it (build/units.json gives the flags they build with)
// against, for verified matches whose own declarations clash with the unit's current types.
// src/staging/blk_00640000_od.cpp: functions whose original source file is not known yet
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
struct NiAVObject_View51 // src: XBOX_DEBUG_PDB 0x8283ba08 (old: FUN_006427a0_Class)
{
    void SetValue(float value);
};
struct Sun_View3 // src: XBOX_DEBUG_PDB 0x8283bb10 (old: FUN_00642890_Class)
{
    void Sun_StopSunOcclusion();
};
struct GlobalObject_0040e0b0
{
    float* Float();
};
GlobalObject_0040e0b0 fFollowWalkZoneMult;
float ScaleByGlobalFloat(float value);
extern Setting originalRuntimeFloatSetting289;
extern double DAT_01011588;
float AddScaledSetting(float a);
struct Helper_00644400
{
    void BSSimpleArray_NavMeshTriangle_1024_InitialSetup(int, int);
};
extern int BSSimpleArray_vftable_18; // src: EXE 0x0104f3e8 (old: DAT_0104f3e8)
struct FUN_006442b0_class
{
    void* vftable;
    void* BSSimpleArray_FollowerDist_1024_BSSimpleArray_FollowerDist_1024(int a);
};
extern int BSSimpleArray_vftable_18; // src: EXE 0x0104f3e8 (old: DAT_0104f3e8)
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    int* p;
    void Clear(bool);
    void ResetPointer();
};
void BSSimpleArray_View::Clear(bool b)
{
    delete[] p;
    if (b)
        p = 0;
}
struct FUN_00644790_class
{
    float BGSProjectile_GetExplosionTimer();
};
struct FUN_00645c20_Class
{
    unsigned short GetShortAtOffset1C0();
};
struct FUN_00645c80_Class
{
    bool __thiscall IsFlagSet() const;
};
struct FUN_00645ca0_Class
{
    float GetField14C();
};
struct FUN_00645cc0_class
{
    float GetField150Float();
};
struct FUN_00645ce0_class
{
    float GetField154();
};
struct FUN_00647ac0_Class
{
    unsigned char GetByteAt0x62();
};
struct FUN_0064db00_class
{
    int GetFieldAtOffset10();
    bool ForwardCall_0064db00();
};
struct FUN_0064db50_class
{
    void __thiscall ApplyToCopy(int a, int b);
    void __thiscall ApplyToCopy_Thunk(int a, int b);
};
struct FUN_0064dbd0_Class
{
    void std__Vector_const_iterator_OperatorMultiply();
    void ForwardCall_0064dbd0();
};
struct FUN_0064dc30_class
{
    int __thiscall GetFieldAtOffset10();
};
struct FUN_0064de50_class
{
    void InitAndReturn();
    void* FaceGenData_Iterator_ClearsData();
};
struct CF_0081c630
{
    void Init();
};
void CF_0081c630::Init()
{}
CF_0081c630* __fastcall InitAndReturn(CF_0081c630* p);
extern "C" void __cdecl std_allocator_max_size();
struct FUN_0064de90_class
{
    void __thiscall max_size_0064de90();
};
struct std_vector_View37 // src: XBOX_DEBUG_PDB 0x82850b28 (confidence: medium) (old: FUN_0064deb0_Class)
{
    void Insert(int, int, int, int);
    void ForwardToFUN0064df50(int a, int b, int c, int d);
};
extern "C" void __cdecl std__Destroy_range(int, int, int);
struct FUN_0064dee0_Class
{
    void __thiscall ForwardToHelper(int, int);
};
extern "C" void __cdecl Array_AllocateElements16Checked(int, int);
struct FUN_0064df30_class
{
    void __thiscall ForwardCall_0064df30(int a);
};
extern "C" void __cdecl stdext__Unchecked_uninitialized_move_2(void* a, void* b, void* c, void* d);
struct FUN_0064e480_Class
{
    void __thiscall std_vector__Umove_2(void* a, void* b, void* c);
};
struct FUN_0065e9a0_holder
{
    void PrintDebugMessage_Thunk(int* p);
};
void std__Destroy_range_2(int* a, int* b, FUN_0065e9a0_holder* c);
extern "C" void __cdecl CopyConstructBlock(void*, void*);
struct FUN_0064e7d0_class
{
    void __thiscall CopyConstructBlock_Thunk(void* a, void* b);
};
extern "C" void __cdecl stdext_unchecked_uninitialized_copy(int, int, int, int);
void __cdecl ForwardToHandler(int a, int b, int c, int d);
struct DecalStub
{
    void NiMaterialProperty_SetChanged(int);
    float m_f;
    void NiMaterialProperty_SetShine(float c);
};
struct FR2MatrixVTC_View11 // src: XBOX_RETAIL_PDB 0x8245af10 (old: FUN_00657880_class)
{
    bool OperatorAssign(int);
    bool operator==(int other);
};
struct FUN_00657be0_class
{
    int a;
    int b;
    void AddToA();
};
struct std_allocator_View4 // src: XBOX_DEBUG_PDB 0x83013300 (old: FUN_00658100)
{
    void __thiscall max_size();
};
struct FUN_00657fd0
{
    void __thiscall Method_00657fd0();
};
extern "C" void __cdecl std__Destroy_range_3(int a1, int a2, int a3);
struct std_vector_View90 // src: XBOX_DEBUG_PDB 0x8286c268 (old: FUN_00657ff0_Class)
{
    void _Destroy(int a1, int a2);
};
extern "C" void __cdecl Array_AllocateElements60Checked(int a, int b);
struct FUN_00658020_Class
{
    void __thiscall ForwardCall_00658020(int a);
};
struct FUN_00658130
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void __thiscall std_allocator_max_size_3();
};
struct FUN_00658040
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    void __thiscall Call_00658040();
};
extern "C" void __cdecl std__Destroy_range_4(int, int, int);
struct std_vector_View91 // src: XBOX_DEBUG_PDB 0x8286c2e8 (old: FUN_00658060_Class)
{
    void __thiscall _Destroy(int a, int b);
};
void __cdecl std__Allocate(int a, int b);
struct FUN_00658090_Class
{
    void __thiscall ForwardCall_00658090(int a);
};
struct FUN_00658930_class
{
    unsigned int GetShortAtOffsetA() const;
};
extern "C" void __cdecl NiTStringMap_Constructor_2(int, int);
extern int g_BSTCaseInsensitiveStringMap_vftable; // src: EXE 0x01065870 (old: DAT_01065870)
struct NiTStringMap_View2 // src: XBOX_DEBUG_PDB 0x8286f290 (old: FUN_00658aa0_class)
{
    void* vtbl;
    void NiTStringMap_Constructor_2(int a, int b);
    NiTStringMap_View2* __thiscall Initialize(int a, unsigned char b);
};
extern "C" void* __cdecl NiFreeAlias(void*);
struct NiTStringMap_View3 // src: XBOX_DEBUG_PDB 0x8286e3b0 (old: FUN_00658d30_class)
{
    void __thiscall NiTStringTemplateMap_Destructor_4();
    void __thiscall NiTStringMap_Destructor();
};
struct FUN_00659170
{
    void DoNothing();
    FUN_00659170();
};
struct FUN_00659210_Class
{
    int __thiscall NiTStringTemplateMap_NiTMap_char_const_TESForm_TESForm_HashChar(char a, int b);
};
struct FUN_006592f0
{
    void __thiscall operator()(void*);
};
void Object_InvokeCallbackForRange(void* a, void* b, FUN_006592f0* c);
struct FUN_00659310_
{
    void __thiscall ForwardCall_00659310(void*);
};
void __cdecl ForEachItem(void* obj, void* end, FUN_00659310_* item);
extern int NiTMap_vftable_24; // src: EXE 0x010658b0 (old: DAT_010658b0)
struct FUN_00659490_cls
{
    void InitArray(int);
};
struct FUN_00659460_cls
{
    int* m;
    FUN_00659460_cls* Construct(int a);
};
extern "C" void* DAT_00fdf07c;
struct FUN_00659540_class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void ForwardCall_00659540();
};
struct FUN_0065cc30_class
{
    int __thiscall EvaluateValue_0065cc30();
};
struct FUN_0065cc50_Class
{
    int GetFieldAtOffset10();
};
struct FUN_0065cea0_class
{
    int __thiscall GetPointerSpanCount_0065cea0();
};
struct FUN_0065cf90_class
{
    void FaceGenData_Iterator_Clears();
    void* EvaluateValue_0065cf90();
};
struct FUN_0065cfb0_Class
{
    void __thiscall FUN_0065d6e0();
    void __thiscall ForwardCall_0065cfb0();
};
struct FUN_0065db40_class
{
    void FaceGenData_Iterator_ClearsData();
    void* FaceGenData_Iterator_Clears();
};
void __cdecl std__Destroy_range_5(int, int, int);
struct FUN_0065db60_class
{
    void __thiscall std_vector__Destroy_3(int a, int b);
};
struct FUN_0065e020_class
{
    void __thiscall std_allocator_max_size_4();
};
struct FUN_0065db90_class
{
    void __thiscall ForwardCall_0065db90();
};
extern "C" void __cdecl Array_AllocateElements12Checked(int, int);
struct FUN_0065dbb0_class
{
    void __thiscall ForwardCall_0065dbb0(int arg);
};
extern "C" void __cdecl std__Destroy_range_6(int, int, int);
struct FUN_0065dbf0_class
{
    void CallWithThisOffset(int a, int b);
};
extern "C" void __cdecl std__Allocate_2(int, int);
struct FUN_0065dc20_class
{
    void __thiscall ForwardCall_0065dc20(int a);
};
extern "C" void __cdecl std__Destroy_range_7(int a, int b, int c);
struct FUN_0065dc60Class
{
    void std_vector__Destroy_4(int a, int b);
};
extern "C" void __cdecl std__Allocate_3(int, int);
struct FUN_0065dd50_Class
{
    void __thiscall ForwardCall_0065dd50(int a);
};
struct FUN_0065dd70_Class
{
    void __thiscall Helper_0065dd70();
};
extern "C" void __cdecl std_allocator_max_size_7(void*);
extern "C" void __cdecl Object_AllocateElementStorage(int, int);
struct FUN_0065ddc0_class
{
    void __thiscall ForwardCall_0065ddc0(int a);
};
struct std_allocator // src: XBOX_DEBUG_PDB 0x83021938 (old: FUN_0065dde0_Class)
{
    void max_size();
    void ForwardCall_0065dde0();
};
extern "C" void __cdecl std__Destroy_range_9(int, int, int);
struct std_vector_View101 // src: XBOX_DEBUG_PDB 0x82876820 (old: FUN_0065de00_Class)
{
    void _Destroy(int a, int b);
};
extern "C" void __cdecl std__Destroy_range_10(int, int, int);
struct std_vector_View102 // src: XBOX_DEBUG_PDB 0x828768a0 (old: FUN_0065de80_Class)
{
    void _Destroy(int a, int b);
};
extern "C" void __cdecl std__Allocate_4(int, int);
struct FUN_0065deb0_Class
{
    void __thiscall ForwardCall_0065deb0(int arg);
};
extern "C" void __cdecl std__Destroy_range_11(void*, void*, void*);
struct std_vector_View103 // src: XBOX_DEBUG_PDB 0x82876968 (old: FUN_0065df10_class)
{
    void __thiscall _Destroy(void* b, void* c);
};
void __cdecl std__Allocate_5(int a, int b);
struct FUN_0065df40_class
{
    void __thiscall ForwardCall_0065df40(int a);
};
struct std_allocator_View // src: XBOX_DEBUG_PDB 0x8287b548 (old: FUN_0065df60_class)
{
    void max_size();
    void ForwardCall_0065df60();
};
extern "C" void __cdecl CallWithByteResult(int, int, int);
struct FUN_0065df80_class
{
    void __thiscall CallWithByteResult_Thunk(int a, int b);
};
struct FUN_0065dfb0_Class
{
    void __thiscall ForwardCall_0065dfb0(int a);
};
extern "C" void __cdecl std__Allocate_6(int a, int b);
struct FUN_0065dfd0_class
{
    bool __thiscall FaceGenData_Iterator_AreIdentical(int);
    bool __thiscall IsNotIdentical(int);
};
struct FUN_0065e000_class
{
    int __thiscall FaceGenData_Iterator_Set_(int a, int b);
    int __thiscall FaceGenData_Iterator_Set(int a, int b);
};
struct FUN_0065e9a0
{
    void __thiscall Destroy(void* p);
};
void Object_DestroyElementRange(void* a, void* b, FUN_0065e9a0* c);
struct FUN_0065e9a0_t
{
    void __thiscall PrintDebugMessage_Thunk(void*);
};
void __cdecl std__Destroy_range_12(void* a, void* b, void* c);
struct FUN_0065ea00_class
{
    void __thiscall ForwardCall_0065ea00(void*);
};
void __cdecl std__Destroy_range_15(void* first, void* last, FUN_0065ea00_class* obj);
struct FUN_0065ea60_class
{
    void __thiscall ForwardCall_0065ea60(void*);
};
void std__Destroy_range_18(void* p, void* e, void* obj);
extern "C" void __cdecl Object_ForwardCall_0065eb00(int);
struct FUN_0065e9c0_class
{
    void __thiscall ForwardCall_0065e9c0(int arg);
};
extern "C" void __cdecl Object_ForwardCall_0065eb10(void*);
struct FUN_0065e9e0_Class
{
    void __thiscall ForwardCall_0065e9e0(void* a);
};
extern "C" void __cdecl Runtime_ForwardCall_0065eb30(int);
struct FUN_0065ea20_Class
{
    void __thiscall ForwardCall_0065ea20(int a);
};
void Object_ForwardCall_0065eb40(int a);
struct FUN_0065ea40_class
{
    void ForwardCall_0065ea40(int a);
};
void __cdecl Runtime_ForwardCall_0065eb50(void* a);
struct FUN_0065ea60_cls
{
    void __thiscall ForwardCall_0065ea60(void* a);
};
struct std_vector_View106 // src: XBOX_DEBUG_PDB 0x8287ade0 (old: FUN_0065ee70_class)
{
    void __thiscall std_vector_Destructor_6();
};
struct FUN_0065ee30_class
{
    void __thiscall ForwardCall_0065ee30();
};
extern "C" void __cdecl CallInterfaceWithResult(int, int, int);
struct FUN_0065f2b0_class
{
    void __thiscall std_vector_float_std_allocator_float_Destroy(int a, int b);
};
extern "C" void __cdecl std__Destroy_range_19(int, int, int);
struct std_vector_View107 // src: XBOX_DEBUG_PDB 0x828786d8 (old: FUN_0065f400_class)
{
    void __thiscall _Destroy(int a, int b);
};
struct std_allocator_View7 // src: XBOX_DEBUG_PDB 0x82879088 (old: FUN_0065f7c0_Class)
{
    void max_size();
};
struct FUN_0065f580_Class
{
    void ForwardCall_0065f580();
};
extern "C" void __cdecl std__Allocate_7(int a, int b);
struct FUN_0065f6c0_class
{
    void __thiscall ForwardCall_0065f6c0(int a);
};
extern "C" void* __cdecl AllocateChecked(void*, void*);
struct FUN_0065f7a0_Class
{
    void* __thiscall std_allocator_char_allocate(void* arg);
};
extern "C" void __cdecl stdext_unchecked_uninitialized_copy_2(int, int, int, int);
struct FUN_0065f890_class
{
    void __thiscall std_vector__Ucopy(int a1, int a2, int a3);
};
extern "C" void __cdecl stdext_unchecked_uninitialized_copy_3(int, int, int, int);
struct FUN_0065f930_Class
{
    void __thiscall std_vector__Ucopy_2(int a, int b, int c);
};
extern "C" void _NiFreeAlias(void*);
extern void* NiTMapBase_vftable_38; // src: EXE 0x010658d0 (old: DAT_010658d0)
struct NiTMapBase_View160 : public NiTPointerMap<int, int> // src: XBOX_DEBUG_PDB 0x8286e4d8 (old: FUN_00658e70_cls)
{
    void NiTMapBase_Destructor_21();
};
struct Flt
{
    operator unsigned int();
};
struct FUN_00b64d60_Class
{
    void __thiscall UpdateQueries();
};
struct Sun_View2 // src: XBOX_DEBUG_PDB 0x8283bac0 (old: FUN_00642860_Class)
{
    void Sun_StartSunOcclusion();
};
extern Setting fAVDUnarmedDamageMult; // src: XBOX_RETAIL_PDB 0x83016098 (old: originalRuntimeFloatSetting332)
extern Setting originalRuntimeFloatSetting333;
float AiFormulas_AVDeriveUnarmedDamage(GameSettingCollection* apActor, int aiWhich);
struct FUN_00644350_Class
{
    bool IsGreaterThan(int a);
};
int CompareObjects(int a, int b);
void* __cdecl operator new(unsigned int size, void* placement);
struct FUN_00644490_Class
{
    void __thiscall BSSimpleArray_NavMeshTriangle_1024_ConstructItems(char* items, unsigned int count);
};
struct FUN_006444e0_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    void* __thiscall PerActivitySettings_PerActivitySettings(int a, int b, int c, int d);
};
GlobalObject_0040e0b0 fBlockSkillBase;
GlobalObject_0040e0b0 fBlockSkillMult;
float CombatFormulas_CalcBlock(int aiSkill);
void __cdecl ClampUInt(unsigned int* p, unsigned int low, unsigned int high);
extern double g_d100;
extern Setting fMagicMedicineSkillBase; // src: XBOX_RETAIL_PDB 0x83019eb8 (old: g_011d17d0)
extern Setting fMagicMedicineSkillMult; // src: XBOX_RETAIL_PDB 0x83019ec4 (old: originalRuntimeFloatSetting1216)
float __cdecl CalculateMagicMedicine(ActorValueOwner* p);
struct NiPixelData_View7 // src: XBOX_DEBUG_PDB 0x8263abd8 (confidence: medium) (old: S_0064dac0)
{
    int __thiscall NiPixelData_GetPixels(int, int);
};
unsigned int __cdecl FUN_00ec7c56(void);
struct FUN_0064db20_Class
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
struct std_allocator_View3 // src: XBOX_DEBUG_PDB 0x82851578 (old: FUN_0064e2d0_Holder)
{
    unsigned int __thiscall std_allocator_max_size() const;
};
struct std_vector_View79 // src: XBOX_DEBUG_PDB 0x828513d0 (old: FUN_0064e300_Class)
{
    int __thiscall std_vector_capacity();
};
extern "C" void __cdecl Runtime_CopyToUninitializedStorage(int a, int b, int c, void* d);
struct std_vector_View80 // src: XBOX_DEBUG_PDB 0x828514c0 (old: FUN_0064e340_class)
{
    void* __thiscall std_vector__Ufill_2(int a, int b, int c);
};
char __cdecl std_Move_cat_unsigned_char(int*, int*);
void __cdecl std__Destroy_range_2(int, int, int, char);
extern "C" void __cdecl std__Destroy_range(int, int, int);
// @fnv 0x0064e3f0
// src: GUESS 0x0064e3f0 (confidence: high)
extern "C" void __cdecl std__Destroy_range(int a, int b, int c)
{
    char v = std_Move_cat_unsigned_char(&a, &b);
    std__Destroy_range_2(a, b, c, v);
}
int __cdecl CallWithFlag(int* p);
void __cdecl std__Fill_2(int a, int b, int c);
void __cdecl std_fill(int a, int b, int c);
struct FUN_0064e680_S
{
    int m0;
    int m1;
    int m2;
    int m3;
};
void std__Fill_2(FUN_0064e680_S* a, FUN_0064e680_S* b, FUN_0064e680_S* c);
struct FUN_0064e7f0_S
{
    int f0;
    int f4;
    int f8;
    int fC;
};
FUN_0064e7f0_S* __cdecl CopyStructRange(FUN_0064e7f0_S* a, FUN_0064e7f0_S* b, FUN_0064e7f0_S* c);
struct FUN_0064e980_Block
{
    int m0;
    int m4;
    int m8;
    int mC;
};
void* __cdecl CopyBlocksBackward(void* a, FUN_0064e980_Block* b, FUN_0064e980_Block* c);
struct FanGenCtlsGrpC_View3 // src: XBOX_DEBUG_PDB 0x83011d60 (old: Holder00aad6b0)
{
    void __thiscall FanGenCtlsGrpC_geneticRandomSymmetrical();
};
void __cdecl Object_ProcessState_00652fc0(float a1, int a2, int a3);
struct std_allocator_View2 // src: XBOX_DEBUG_PDB 0x83013300 (old: Class_00658100)
{
    unsigned int __thiscall max_size();
};
struct Dummy658130
{
    unsigned __thiscall std_allocator_max_size_3();
};
unsigned char __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl Object_InvokeCallbackForRange(int, int, int, unsigned char);
void std__Destroy_range_3(int a1, int a2, int a3);
void __cdecl operator delete(void* p);
struct BSTCaseInsensitiveStringMap_View8 // src: XBOX_DEBUG_PDB 0x8286de58 (old: FUN_00658bb0_Class)
{
    void __thiscall BSTCaseInsensitiveStringMap_Destructor();
};
struct BSTCaseInsensitiveStringMap_View9 // src: XBOX_RETAIL_PDB 0x82459c48 (old: FUN_00658d00_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void _Deallocate(void*);
struct NiTMapBase_View161 // src: XBOX_RETAIL_PDB 0x82458b68 (old: FUN_00658ea0_cls)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
void __cdecl operator delete(void* p);
struct NiTMap_View55 // src: XBOX_DEBUG_PDB 0x8286e498 (old: FUN_00658ed0_Class)
{
    void __thiscall NiTMap_Destructor_18();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiTStringTemplateMap_View14 : public NiTStringMap_View3 // src: XBOX_RETAIL_PDB 0x82458c58 (old: FUN_00658f00_Class)
{
    NiTStringTemplateMap_View14* __thiscall NiTStringTemplateMap_ScalarDeletingDestructor_4(unsigned int flags);
};
struct S_006590c0
{
    void* __thiscall CopyPairTo(void* p, int q);
};
struct FUN_006a68b0_Class
{
    void ForwardCall_006a68b0();
};
void __cdecl operator delete(void*);
struct DFALL_AllocNode_View2 // src: XBOX_RETAIL_PDB 0x8236b6d8 (old: FUN_00659140_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
extern int NiTStringMap_vftable_3; // src: EXE 0x010658f0 (old: DAT_010658f0)
struct NiTStringMap_View4 // src: XBOX_DEBUG_PDB 0x8286f290 (old: FUN_00659230)
{
    void* vptr;
    void __thiscall InitializeWithGlobal(int a, unsigned char b);
    NiTStringMap_View4(int a, unsigned char b);
};
void _Deallocate(void*);
struct NiTStringMap_View10 // src: XBOX_DEBUG_PDB 0x8286f3e8 (old: S_006592c0)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
extern int NiTStringTemplateMap_vftable_3; // src: EXE 0x01065890 (old: DAT_01065890)
struct FUN_00659330_class
{
    void* m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    unsigned char m_10;
    void* __thiscall InitializeWithGlobal(int a, unsigned char b);
};
struct FanLinCtlS_View2 // src: XBOX_DEBUG_PDB 0x8286f6d8 (confidence: medium) (old: FUN_00659380_cls)
{
    void __thiscall ScalarDeletingDestructor(int a);
};
void __cdecl Object_ForwardCall_00659360(int a);
struct FanFgResidualS_View // src: XBOX_DEBUG_PDB 0x8286f720 (confidence: medium) (old: FUN_006593b0_class)
{
    void __thiscall ScalarDeletingDestructor(int a);
};
void __cdecl Runtime_ForwardCall_00659370(int a);
void __cdecl operator delete(void*);
struct FanLinCtlS // src: XBOX_DEBUG_PDB 0x8286f6d8 (confidence: medium) (old: FUN_00659380_class)
{
    void __thiscall FanLinCtlS_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl Deallocate(void*);
struct FanFgResidualS_View3 // src: XBOX_RETAIL_PDB 0x8245acd8 (confidence: medium) (old: FUN_00659440_Class)
{
    void __thiscall FanFgResidualS_Destructor();
};
struct FanFgResidualS // src: XBOX_DEBUG_PDB 0x8286f720 (confidence: medium) (old: FUN_006593b0_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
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
struct FanLinCtlS_View4 // src: XBOX_DEBUG_PDB 0x8286f768 (confidence: medium) (old: FUN_006593e0_Class)
{
    FaceGenMatrixStorage m_iWordAt00;
    char m_20[28];
    NarrowString m_40;
    ~FanLinCtlS_View4();
};
extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void*, long, long, const char*);
struct FUN_00659500_Holder
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    FUN_00659500_Holder* __thiscall InitSemaphore(int a, int b);
};
struct FUN_0065b3e0_Holder
{
    char _pad[16];
    void* m_10;
    void* m_14;
    void* __thiscall GetPointerByFlag(bool);
};
unsigned int __cdecl FUN_00ec7c56(void);
struct std_vector_View94 // src: XBOX_DEBUG_PDB 0x82874430 (old: FUN_0065cc70_Holder)
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    int __thiscall std_vector_OperatorIndex(unsigned int param);
};
struct TextureBasis
{
    unsigned int GetPointerSpanCount_0065cea0();
};
unsigned int __cdecl FUN_00ec7c56();
struct Holder : TextureBasis
{
    int std_vector_OperatorIndex_2(unsigned int);
};
struct Holder65cf50
{
    Pair data;
    void __thiscall FaceGenData_Iterator_IncBy6();
    void* __thiscall CopyDataAfterCallback(void* p, int q);
};
struct FUN_0064df10_helper
{
    void deallocate(void* p, unsigned int n);
};
struct FUN_0065d150_class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    void __thiscall ClearStorage();
};
void __cdecl std__Destroy_range_8(int a1, int a2, void* a3);
struct FUN_0065dd90_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void __thiscall std_vector__Destroy_5(int a1, int a2);
};
struct _Out_0044a170
{
    void __thiscall FaceGenData_Iterator_Set(int, void*);
};
struct FUN_0065ded0_Class
{
    _Out_0044a170* __thiscall std_vector_float_std_allocator_float_Make_iter(_Out_0044a170* a1, int a2, int a3);
};
struct FUN_0065e020_Cls
{
    int __thiscall std_allocator_max_size_4();
};
struct FUN_0065e050_Holder
{
    int __thiscall std_allocator_max_size_5();
};
struct FUN_0065e080_S
{
    int __thiscall std_allocator_max_size_6();
};
struct FUN_0065e0b0_Class
{
    unsigned int std_allocator_max_size_7();
};
struct FUN_0065e110_Holder
{
    int GetPositiveValue();
};
struct std_allocator_View8 // src: XBOX_DEBUG_PDB 0x8287b510 (old: S_0065e140)
{
    unsigned int max_size();
};
struct std_allocator_View6 // src: XBOX_DEBUG_PDB 0x8287b548 (old: FUN_0065e170_Cls)
{
    unsigned __thiscall max_size();
};
unsigned char __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl std__Destroy_range_15(int, int, int, unsigned char);
void std__Destroy_range_9(int a, int b, int c);
unsigned char __cdecl std_Move_cat_unsigned_char(void*, void*);
void __cdecl std__Destroy_range_16(int, int, int, int);
void __cdecl std__Destroy_range_10(int a, int b, int c);
void __cdecl std__Destroy_range_13(int a1, int a2, FUN_0065e9c0_class* a3);
void __cdecl std__Destroy_range_14(char* a, char* b, FUN_0065e9e0_Class* c);
void std__Destroy_range_16(int _First, int _Last, FUN_0065ea20_Class* _Dest);
void std__Destroy_range_17(int a, int b, FUN_0065ea40_class* c);
struct FffModeGS_View5 // src: XBOX_DEBUG_PDB 0x82878070 (confidence: medium) (old: S_0065eb60)
{
    void __thiscall OperatorAssign(void* p);
};
char* __cdecl std__Copy_opt_5(char* a, char* b, char* c);
struct FffModeTexS_View4 // src: XBOX_DEBUG_PDB 0x828780c0 (confidence: medium) (old: S_0065eb90)
{
    void __thiscall FUN_0065eb90(int);
};
int std__Copy_opt_6(int param_1, int param_2, int param_3);
struct FUN_0065ec10_class
{
    void __thiscall FUN_0065ec10(int b);
};
void __cdecl Object_ForwardCall_0065eb00(int a);
struct FUN_0065ec40_class
{
    void FUN_0065ec40(int a);
};
void Object_ForwardCall_0065eb10(FUN_0065ec40_class* self, int a);
struct FffTriDiffMorphS_View // src: XBOX_DEBUG_PDB 0x8287ab50 (confidence: medium) (old: FUN_0065ec70_class)
{
    void ScalarDeletingDestructor(int a);
};
void __cdecl Object_ForwardCall_0065eb20(FffTriDiffMorphS_View* self);
struct FffModeGS // src: XBOX_DEBUG_PDB 0x8287abe0 (confidence: medium) (old: FUN_0065ecd0_Class)
{
    void ScalarDeletingDestructor(int a);
};
void Object_ForwardCall_0065eb40(int a);
struct FffModeTexS_View2 // src: XBOX_DEBUG_PDB 0x8287ac28 (old: FUN_0065ed00_Class)
{
    void __thiscall ScalarDeletingDestructor(int a);
};
void __cdecl Runtime_ForwardCall_0065eb50(int a);
struct Sub_0065eed0
{
    void __thiscall AssignVectorContents(const Sub_0065eed0*);
};
struct FffModeGS_View4 // src: XBOX_DEBUG_PDB 0x82878070 (confidence: medium) (old: Owner_0065eb60)
{
    float m_iWordAt00;
    Sub_0065eed0 m_iWordAt04;
    FffModeGS_View4& __thiscall OperatorAssign(const FffModeGS_View4&);
};
void __cdecl operator delete(void*);
struct FffTriStatMorphS // src: XBOX_DEBUG_PDB 0x8287ab98 (confidence: medium) (old: FUN_0065eca0_class)
{
    void __thiscall FffTriStatMorphS_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct FffModeGS_View // src: XBOX_DEBUG_PDB 0x8287abe0 (confidence: medium) (old: FUN_0065ecd0_class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void* p);
struct FffModeTexS // src: XBOX_DEBUG_PDB 0x8287ac28 (old: FUN_0065ed00_class)
{
    void __thiscall FffModeTexS_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void std_vector_Destructor_7();
void __stdcall FUN_0065ee50_Helper(void*, unsigned int, int, void (*)());
struct FffModeTexS_View3 // src: XBOX_RETAIL_PDB 0x82461a08 (old: FUN_0065ee50_S)
{
    char m_auiShapeKeys[16];
    char m_aiIndexedValues[72];
    void FffModeTexS_Destructor();
};
struct std_vector_View144 // src: XBOX_DEBUG_PDB 0x82878550 (old: S_0065f2e0)
{
    int _0;
    int _4;
    int _8;
    int m_iThirdValue;
    int _10;
    int m_14;
    int capacity();
};
struct FUN_0065f4b0_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    int m_10;
    int m_14;
    int GetPointerRangeLengthOrZero();
};
struct std_allocator_View9 // src: XBOX_DEBUG_PDB 0x82879088 (old: S_0065f7c0)
{
    unsigned int max_size();
};
struct FUN_0065f7f0_Class
{
    unsigned int __thiscall std_allocator_char_max_size() const;
};
unsigned char __cdecl std_Move_cat_unsigned_char(void* a, void* b);
void __cdecl std__Destroy_range_20(void* a, void* b, void* c, unsigned char d);
void __cdecl std__Destroy_range_19(void* a, void* b, void* c);
struct std_vector_View110 // src: XBOX_RETAIL_PDB 0x82461be0 (old: FUN_0065fb10_Class)
{
    void __thiscall std_vector_Constructor_4(const std_vector_View110& other);
};
struct FffModeGS_View3 // src: XBOX_DEBUG_PDB 0x8287db20 (confidence: medium) (old: FUN_0065fa80_Holder)
{
    float m_iWordAt00;
    std_vector_View110 m_iWordAt04;
    FffModeGS_View3& __thiscall FffModeGS_Constructor(const FffModeGS_View3& other);
};
int __cdecl FUN_00ec7ce3(void* a1, unsigned int a2, void* a3, unsigned int a4);
char* std__Copy_opt_7(char* a1, char* a2, char* a3);
void __cdecl std__Destroy_range_20(char* _First, char* _Last, FUN_0065e9a0_holder* _Dest);
extern "C" void __cdecl Runtime_CopyCheckedRange(int a, int b, int c, int d, int e, int f);
struct FUN_0065ff30_Class
{
    void __thiscall std_vector__Ucopy_3(int a, int b, int c, int d, int e);
};
struct FUN_0065ff60_class
{
    void __thiscall std_vector__Ucopy_4(int a, int b, int c, int d, int e);
};
extern "C" void __cdecl stdext_unchecked_uninitialized_copy_4(int a, int b, int c, int d, int e, int f);
struct NiRTTI;
struct NiProperty;
struct PropHelper
{
    void* GetProperty(unsigned int);
};
void* DynamicCastByRTTI(const NiRTTI*, NiProperty*);
extern int DAT_011f49e0;
extern const char* const SkyShaderProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012005b8 (old: DAT_012005b8/g_012005b8)
struct Sun_View4 // src: XBOX_RETAIL_PDB 0x8243e1a8 (old: FUN_00642940_class)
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
struct FUN_00644400_Class
{
    virtual void v0();
    virtual int v1(int a);
    void BSSimpleArray_NavMeshTriangle_1024_InitialSetup(unsigned int a, unsigned int b);
};
struct std_vector_View87 // src: XBOX_DEBUG_PDB 0x8286beb0 (old: FUN_00657e60_Class)
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall std_vector__Tidy_2();
};
struct FR2MatrixVTC_View9 // src: XBOX_DEBUG_PDB 0x827e6f90 (old: H_0060b3b0)
{
    float* GetElementPointerChecked(unsigned int a) const;
};
int __cdecl _memcmp(const void* a, const void* b, unsigned int n);
struct std_vector_View97 // src: XBOX_DEBUG_PDB 0x82875528 (old: FUN_0065d460_Class)
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    void __thiscall std_vector__Tidy_5();
};
struct std_vector_View98 // src: XBOX_DEBUG_PDB 0x828758e8 (old: FUN_0065d660_Class)
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall std_vector__Tidy_6();
};
struct std_vector_View99 // src: XBOX_DEBUG_PDB 0x82875cc0 (old: FUN_0065d860_class)
{
    int m_iWordAt00;
    int m_iWordAt04;
    void* m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    void __thiscall std_vector__Tidy_7();
};
struct EGMDeltaList;
int __fastcall Object_GetPointerSpanCount_00657bc0(EGMDeltaList*);
struct Elem_65eed0
{
    short a, b, c;
};
Elem_65eed0* __cdecl stdext_unchecked_copy_3(Elem_65eed0*, Elem_65eed0*, Elem_65eed0*);
struct std_vector_View15 // src: XBOX_RETAIL_PDB 0x82461b90 (old: Vec_65eed0)
{
    void* unk00;
    void* _Myfirstiter;
    FUN_0064df10_helper _Alval;
    Elem_65eed0* _Myfirst;
    Elem_65eed0* _Mylast;
    Elem_65eed0* _Myend;
    void std_vector_clear_2();
    bool std_vector__Buy_6(unsigned int);
    Elem_65eed0* std_vector__Ucopy(Elem_65eed0*, Elem_65eed0*, Elem_65eed0*);
    std_vector_View15* AssignVectorContents(std_vector_View15* _Right);
};
struct std_vector_View108 // src: XBOX_DEBUG_PDB 0x8287b2e8 (old: FUN_0065f430_class)
{
    void* m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void* m_iThirdValue;
    int m_10;
    int m_14;
    void std_vector__Tidy_9();
};
struct BSFaceGenAnimationData_View5 // src: XBOX_RETAIL_PDB 0x8244ff90 (old: FUN_0064cc90_Class)
{
    void __thiscall BSFaceGenAnimationData_SetAnimHeadCulled(unsigned char abCulled);
};
void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* dst, int value, unsigned int size);
struct FUN_00659490_cls2
{
    void* m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    FUN_00659490_cls2* InitArray(int count);
};
struct std_vector_View96 // src: XBOX_DEBUG_PDB 0x82874bd8 (old: FUN_0065d050)
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall _Tidy();
};
struct FUN_0065f240
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_auiShapeKeys;
    int m_buf;
    int m_iElementCount;
    int m_cap;
    void Clear();
};
extern StartMenu sPartCrippledByPlayerMessage; // src: XBOX_RETAIL_PDB 0x8301d28c (old: g_011d30b4)
extern StartMenu sFrenziedByPlayerMessage; // src: XBOX_RETAIL_PDB 0x8301d298 (old: g_011d41a4)
int __cdecl _sprintf_s(char* buffer, unsigned int sizeOfBuffer, char const* format, ...);
void __cdecl FormatMenuText(int menuType, char const* text, char* buffer, unsigned int bufferSize);
struct NiPixelData_View2 // src: XBOX_DEBUG_PDB 0x8284fd28 (old: FUN_0064da80_Class)
{
    int __thiscall NiPixelData_GetWidth(int uiMipmapLevel, int uiFace);
};
struct NiPixelData_View3 // src: XBOX_DEBUG_PDB 0x8284fdc0 (old: FUN_0064daa0_Class)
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
struct FUN_00658ad0_arg
{
    int m_iWordAt00;
    char* m_iWordAt04;
    Helper62d0 m_8;
};
struct NiTStringTemplateMap_View12 // src: XBOX_RETAIL_PDB 0x8289c798 (old: FUN_00658ad0_class)
{
    void __thiscall AssignString(FUN_00658ad0_arg* pkItem, char* pcKey, GO val);
};
int __cdecl strcpy_s(char*, unsigned int, char*);
int __cdecl strlen(char*);
void* __cdecl _NiMalloc(unsigned int);
extern unsigned int _data_011c16bc;
struct BSTCaseInsensitiveStringMap_View7 : NiTStringMap_View3 // src: XBOX_DEBUG_PDB 0x8286de58 (old: FUN_00658bb0)
{
    ~BSTCaseInsensitiveStringMap_View7();
};
struct FUN_0065d240_class
{
    void __thiscall ClearAndFree();
};
struct FUN_0065d560_Class
{
    void __thiscall ClearAndFreeBuffer();
};
struct std_vector_View100 // src: XBOX_DEBUG_PDB 0x82876098 (old: FUN_0065da00_class)
{
    void std_vector__Tidy_8();
};
struct FUN_0065dbd0_Class
{
    int a0;
    int a4;
    int ForwardCall_0065dbd0();
};
struct FUN_0065dc40_Class
{
    int CallNestedMethod();
};
struct FUN_0065de60_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int GetPositiveValue_Thunk();
};
struct FUN_0065def0_class
{
    int m_iWordAt00;
    int m_iWordAt04;
    unsigned int ForwardCall_0065def0();
};
void* __cdecl Runtime_ForwardCall_0065eb30(unsigned int a);
struct CIdvFilenameDestructorHelper
{
    void __thiscall NarrowString();
};
struct FUN_0065ed30_class
{
    void __thiscall NarrowString_Thunk();
};
struct CIdvFilenameDtorHelper
{
    void Dtor();
};
struct FUN_0065ed50_Class
{
    void Dtor_Thunk();
};
struct FUN_0044a9d0_Class
{
    unsigned int std_allocator_char_max_size();
};
struct FUN_0065f6e0_Class
{
    int m0;
    int m4;
    FUN_0044a9d0_Class m8;
    unsigned int GetNestedValue();
};
extern const char DAT_0104f2ac;
struct AutoMemContext_View3 // src: XBOX_DEBUG_PDB 0x824a7ff8 (old: FUN_00404eb0)
{
    int state;
    AutoMemContext_View3(int memContext, int overridable, const char* source, int aiLine);
    ~AutoMemContext_View3();
};
struct FUN_00508050
{
    float FUN_00508050_value();
};
struct BSStringT_View50 // src: XBOX_DEBUG_PDB 0x824a1420 (old: FUN_00559450)
{
    FUN_00508050* FUN_00559450_value();
};
struct Sun_View // src: XBOX_DEBUG_PDB 0x8283ba20 (old: FUN_006427c0_Class)
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    BSStringT_View50 unk28;
    float Sun_GetSunOcclusionPercent();
};
struct Value_006428b0
{
    int FUN_00441110();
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
struct NiAVObject_View70 // src: XBOX_RETAIL_PDB 0x82214a80 (old: Link_006428b0)
{
    Value_006428b0* NiAVObject_GetProperty();
};
struct BSStringT_View38 // src: XBOX_DEBUG_PDB 0x824a1420 (old: Container_006428b0)
{
    NiAVObject_View70* Modelloader_GetReferencedThis(int index);
};
struct Sun_View5 // src: XBOX_RETAIL_PDB 0x824470e0 (old: Object_006428b0)
{
    unsigned int unk00, unk04, unk08, unk0c, unk10;
    BSStringT_View38 unk14;
    float GetLinkedValueFloat();
};
extern double DAT_010356d8;
extern double DAT_01012060;
float __cdecl RandomFloat_2(float afMin, float afMax);
float __cdecl AiFormulas_RandomHour(float afMin, float afMax);
extern GlobalObject_0040e0b0 fDispTargetCharBase; // src: XBOX_RETAIL_PDB 0x8301520c (old: g_011cddec)
extern Setting fDispTargetCharMult; // src: XBOX_RETAIL_PDB 0x83015218 (old: originalRuntimeFloatSetting112)
extern Setting fDispTargetCharOffset; // src: XBOX_RETAIL_PDB 0x83015290 (old: originalRuntimeFloatSetting117)
extern Setting fDispTargetKarmaMult; // src: XBOX_RETAIL_PDB 0x83015224 (old: originalRuntimeFloatSetting113)
extern Setting originalRuntimeFloatSetting114;
extern GlobalObject_0040e0b0 fDispActorRespMult; // src: XBOX_RETAIL_PDB 0x8301523c (old: g_011cdc28)
extern GlobalObject_0040e0b0 fDispTargetRaceMult; // src: XBOX_RETAIL_PDB 0x83015248 (old: g_011cdfa8)
extern GlobalObject_0040e0b0 fDispTargetFactionMult; // src: XBOX_RETAIL_PDB 0x83015254 (old: g_011cddc4)
extern GlobalObject_0040e0b0 fDispTargetFactionRankBase; // src: XBOX_RETAIL_PDB 0x83015260 (old: g_011cd890)
extern Setting fDispTargetWeaponBase; // src: XBOX_RETAIL_PDB 0x83015278 (old: originalRuntimeFloatSetting116)
extern GlobalObject_0040e0b0 fDispTargetDiseaseBase; // src: XBOX_RETAIL_PDB 0x83015284 (old: g_011cd438)
int AiFormulas_GetActorDispositiontoTarget(int aiActorBaseDisp, int aiCharismaTarget, int aiResponActor, int aiKarmaTarget, int aiRaceReactionTarget, int aiFactionReactionTarget, int aiFactionRankTarget, int aiWeaponStatusTarget, int aiDiseaseStatusTarget, int aiTargetMod, bool abcreature);
extern Setting DAT_011cdf78;
extern Setting fAVDPoisonResistEnduranceMult; // src: XBOX_RETAIL_PDB 0x83016068 (old: DAT_011cdf44)
extern Setting fAVDRadResistEnduranceOffset; // src: XBOX_RETAIL_PDB 0x8301608c (old: DAT_011cde50)
extern Setting fAVDRadResistEnduranceMult; // src: XBOX_RETAIL_PDB 0x83016080 (old: DAT_011cdce8)
struct ActorValueOwner_View4 // src: XBOX_RETAIL_PDB 0x82471da0 (old: FUN_0066ef50_Class)
{
    double ActorValueOwner_GetClampedActorFloatValue(int aiWhich);
};
float __cdecl AiFormulas_AVDeriveResistance(ActorValueOwner_View4* apActor, int aiWhich);
class FUN_00644350_cls
{
  public:
    int m_iWordAt00;
    float m_iWordAt04;
    float m_8;
    unsigned char IsGreaterThan(FUN_00644350_cls* other);
};
struct ActorValueOwner_View // src: XBOX_RETAIL_PDB 0x82471da0 (old: AVOwnerStub_646400)
{
    virtual float GetAV0(int index);
    virtual float GetBaseAV(int index);
    virtual float GetAV2(int index);
    virtual float GetCurAV(int index);
    float GetScaledAV(int aiWhich);
};
struct Setting_View34 // src: XBOX_DEBUG_PDB 0x824a60f0 (old: FloatSetting_646400)
{
    float* Float();
};
extern Setting_View34 originalRuntimeFloatSetting762;
extern Setting_View34 fKnockdownCurrentHealthThreshold; // src: XBOX_RETAIL_PDB 0x83017db0 (old: originalRuntimeFloatSetting763)
extern Setting_View34 fKnockdownAgilBase; // src: XBOX_RETAIL_PDB 0x83017204 (old: g_011ce78c)
extern Setting_View34 fKnockdownAgilMult; // src: XBOX_RETAIL_PDB 0x83017210 (old: g_011ce064)
extern Setting_View34 fKnockdownDamageBase; // src: XBOX_RETAIL_PDB 0x8301721c (old: g_011ceecc)
extern Setting_View34 gs_011cecd0;
extern Setting_View34 fKnockdownChance; // src: XBOX_RETAIL_PDB 0x83017234 (old: gs_011ce808)
unsigned int DialogueRandom();
bool ActorValueOwner_ShouldDamageKnockdownTarget(ActorValueOwner_View* owner, int value);
extern double DAT_01012060;
extern double DAT_01016408;
extern double DAT_01017a40;
struct FUN_00647a30_Obj
{
    virtual void unk00();
    virtual float unk04(int arg);
};
struct FUN_00647a30_Flag
{
    unsigned char Check();
};
float __cdecl CombatFormulas_CalcTargetedLimbDamage(FUN_00647a30_Obj* apTarget, FUN_00647a30_Flag* apBodyPart, float afHealthDamage);
class SettingValue
{
  public:
    float* GetValue();
};
extern SettingValue fBloodSplatterCountBase; // src: XBOX_RETAIL_PDB 0x83017c3c (old: g_011cee24)
extern SettingValue fBloodSplatterCountDamageBase; // src: XBOX_RETAIL_PDB 0x83017c48 (old: g_011cf314)
extern SettingValue fBloodSplatterCountDamageMult; // src: XBOX_RETAIL_PDB 0x83017c54 (old: g_011ced28)
extern SettingValue fBloodSplatterCountRandomMargin; // src: XBOX_RETAIL_PDB 0x83017c60 (old: g_011ceb38)
float __cdecl RandomFloat_2(float afMin, float afMax);
int __cdecl BSMAX_00647b70(int a, int b);
int __cdecl ComputeScaledSettingSum(float scale);
// Scale a value by the remaining fraction (max - current) / max, clamped to [0, 1].
float __cdecl E50Max(float fA, float fB);
float __cdecl E50Min(float fA, float fB);
float __cdecl ScaleByInverseRatio(float fValue, float fScaledValue, float fCurrentAmountNext);
struct Setting_View49 // src: XBOX_DEBUG_PDB 0x824a60f0 (old: S_00648ea0_Setting)
{
    float* __thiscall Setting_Float_2();
};
extern Setting_View49 fSpeechChallengeMultiplier; // src: XBOX_RETAIL_PDB 0x830196a0 (old: DAT_011d0c90)
extern Setting_View49 fSpeechChallengeSpeechBase; // src: XBOX_RETAIL_PDB 0x830196b8 (old: DAT_011d07c0)
extern Setting_View49 DAT_011d1110;
extern Setting_View49 DAT_011d0a24;
extern Setting_View49 fSpeechAutoSuccessThreshold; // src: XBOX_RETAIL_PDB 0x83019694 (old: DAT_011d00f0)
extern double DAT_01017a40;
extern double DAT_01011588;
int __cdecl GamePlayFormulas_GetSpeechChallengeChance(float afPlayerSpeech, float afTargetDisposition, int aiTopicDifficulty);
extern int BSFaceGenAnimationData_pTag; // src: XBOX_RETAIL_PDB 0x8306d704 (old: DAT_011d5744)
int __cdecl Get_Ni_FAD();
extern double DAT_01012060;
extern double DAT_01012070;
struct BSFaceGenAnimationData_View4 // src: XBOX_RETAIL_PDB 0x8244fbd8 (old: FUN_0064bda0_Class)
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
    virtual void NiGPUProgramCache_Clear();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void PrintInfo();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void hkpCharacterMotion_applyForce();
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
inline void BSFaceGenAnimationData_View4::vf04()
{}
inline void BSFaceGenAnimationData_View4::vf08()
{}
inline void BSFaceGenAnimationData_View4::vf0c()
{}
inline void BSFaceGenAnimationData_View4::vf10()
{}
inline void BSFaceGenAnimationData_View4::vf14()
{}
inline void BSFaceGenAnimationData_View4::vf18()
{}
inline void BSFaceGenAnimationData_View4::vf1c()
{}
inline void BSFaceGenAnimationData_View4::vf20()
{}
inline void BSFaceGenAnimationData_View4::vf24()
{}
inline void BSFaceGenAnimationData_View4::NiGPUProgramCache_Clear()
{}
inline void BSFaceGenAnimationData_View4::vf2c()
{}
inline void BSFaceGenAnimationData_View4::vf30()
{}
inline void BSFaceGenAnimationData_View4::vf34()
{}
inline void BSFaceGenAnimationData_View4::PrintInfo()
{}
inline void BSFaceGenAnimationData_View4::vf3c()
{}
inline void BSFaceGenAnimationData_View4::vf40()
{}
inline void BSFaceGenAnimationData_View4::vf44()
{}
inline void BSFaceGenAnimationData_View4::vf48()
{}
inline void BSFaceGenAnimationData_View4::vf4c()
{}
inline void BSFaceGenAnimationData_View4::vf50()
{}
inline void BSFaceGenAnimationData_View4::vf54()
{}
inline void BSFaceGenAnimationData_View4::vf58()
{}
inline void BSFaceGenAnimationData_View4::hkpCharacterMotion_applyForce()
{}
inline void BSFaceGenAnimationData_View4::vf60()
{}
inline void BSFaceGenAnimationData_View4::vf64()
{}
inline void BSFaceGenAnimationData_View4::vf68()
{}
inline void BSFaceGenAnimationData_View4::vf6c()
{}
inline void BSFaceGenAnimationData_View4::vf70()
{}
inline void BSFaceGenAnimationData_View4::vf74()
{}
inline void BSFaceGenAnimationData_View4::vf78()
{}
inline void BSFaceGenAnimationData_View4::vf7c()
{}
inline void BSFaceGenAnimationData_View4::vf80()
{}
inline void BSFaceGenAnimationData_View4::vf84()
{}
inline void BSFaceGenAnimationData_View4::vf88()
{}
inline void BSFaceGenAnimationData_View4::vf8c()
{}
inline void BSFaceGenAnimationData_View4::vf90()
{}
inline float BSFaceGenAnimationData_View4::vf94(int)
{
    return 0.0f;
}
// src: XBOX_PDB 0x0064bda0
int __thiscall BSFaceGenAnimationData_View4::BSFaceGenAnimationData_GetCurrentExpression()
{
    int result = -1;

    {
        float bestValue = 0.0f;

        {
            int index = -1;

            for (; index < 15; ++index)
            {
                float value = this->vf94(index);

                if (value > DAT_01012060 && value >= DAT_01012060 && value <= DAT_01012070 && value > bestValue)
                {
                    bestValue = value;
                    result = index;
                }
            }
        }
    }

    return result;
}
struct BSSpinLock // src: XBOX_DEBUG_PDB 0x824ba590 (old: FUN_0040fbf0_lock)
{
    void BSSpinLock_Lock(int);
    void BSSpinLock_Unlock();
};
struct BSFaceGenAnimationData_View // src: XBOX_RETAIL_PDB 0x8244fbd8 (old: FUN_0064be40_shell)
{
    bool BSFaceGenAnimationData_UpdateEyeTracking(float afTime, int apHeadNode);
    int BSFaceGenAnimationData_GetCurrentExpression();
    void ModifyEyeHeadingAndPitchBasedOnExpression(int deltaY, float* deltaX, float* limit, float elapsed);
    void SetEyeHeadingAndPitch(float x, float y);
};
struct Setting_View13 // src: XBOX_DEBUG_PDB 0x824a60f0 (old: FUN_00403e20_setting)
{
    float* Setting_Float_2();
};
extern Setting_View13 BSFaceGenAnimationData_fTrackSpeed; // src: XBOX_RETAIL_PDB 0x8301d384 (old: DAT_011d5924)
void __cdecl BSClamp_float(float* value, float minimum, float maximum);
struct S_0064ccf0_Obj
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
struct NiRefObject_View16 // src: XBOX_DEBUG_PDB 0x825b1fb8 (old: S_0064ccf0_Base)
{
    int unk04;
    NiRefObject_View16();
    virtual ~NiRefObject_View16();
};
struct NiPointer_View82 // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: S_0064ccf0_Ptr)
{
    S_0064ccf0_Obj* unk00;
    NiPointer_View82(S_0064ccf0_Obj* p);
    ~NiPointer_View82();
    NiPointer_View82& operator=(S_0064ccf0_Obj* p);
    operator S_0064ccf0_Obj*() const;
};
struct std_vector_View136 // src: XBOX_DEBUG_PDB 0x82874070 (old: S_0064ccf0_Member)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    std_vector_View136();
    ~std_vector_View136();
};
struct BSFaceGenImage_View : NiRefObject_View16 // src: EXE 0x010653c4 (old: FUN_0064ccf0)
{
    NiPointer_View82 unk08;
    std_vector_View136 unk0c;
    int unk24;
    int unk28;
    BSFaceGenImage_View(S_0064ccf0_Obj* a);
    virtual ~BSFaceGenImage_View();
};
extern unsigned char DAT_011f94b0;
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
extern "C" int __cdecl stdext_unchecked_copy(int, int, int);
class std_vector_View18 // src: XBOX_DEBUG_PDB 0x828503c8 (old: FUN_0064dc50_cls)
{
  public:
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    PairDword* std_vector_float_std_allocator_float_Make_iter(PairDword* out, int a, int b);
    void ForwardToHelper(int a, int b);
    PairDword std_vector_erase_2(int p1, int p2, int p3, int p4);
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
class std_vector_View9 // src: XBOX_DEBUG_PDB 0x828503c8 (old: FUN_0064dcf0_cls)
{
  public:
    Vec2i* GetFirst(Vec2i* out);
    Vec2i* GetSecond(Vec2i* out);
    Ret8 Combine(Vec2i b, Vec2i a);
    void Apply(Vec2i c, int a1, BlkVector4fView* q);
    void ApplyToCopy(int a1, const BlkVector4fView* a2);
};
struct FUN_0064dda0_target
{
    char pad_00[0x10];
    unsigned int m_10;
};
unsigned int __cdecl FUN_00ec7c56(void);
struct FUN_0064dda0_cls
{
    unsigned int m_iWordAt00;
    unsigned int m_iWordAt04;
    unsigned char __thiscall CheckValid();
    FUN_0064dda0_target* __thiscall GetTarget();
    unsigned int __thiscall std__Vector_const_iterator_OperatorMultiply();
};
unsigned int __cdecl FUN_00ec7c56(void);
struct S_0064ddf0_Container
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    unsigned int end;
};
struct S_0064ddf0_Elem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};
struct S_0064ddf0_Iter
{
    int unk00;
    S_0064ddf0_Elem* ptr;
    bool ActorCause_IsValid();
    S_0064ddf0_Container* FaceGenData_Iterator_FaceGenData_GetUnk00();
    S_0064ddf0_Iter* Increment();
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
struct FUN_0064e630_flag
{
    bool m_flag;
};
// @fnv 0x0064e630
// src: GUESS 0x0064e630 (confidence: medium)
extern "C" void __cdecl stdext__Unchecked_uninitialized_move_2(void* a, void* b, void* c, void* d)
{
    FUN_0064e630_flag aa = {};
    unsigned char zz = std_Move_cat_unsigned_char(&c);
    ForwardToHandler(CallWithFlag((int*)&a), CallWithFlag((int*)&b), c, d, zz, aa.m_flag);
}
extern "C" void __cdecl std__Copy_backward_opt_2(void* a1, void* a2, void* a3, unsigned char a4, unsigned char a5,
                                     unsigned char a6);
struct SpawnedFlagBox
{
    unsigned char v;
};
// @fnv 0x0064e6c0
// src: GUESS 0x0064e6c0 (confidence: medium)
extern "C" void __cdecl std__Move_backward_opt(void* a1, void* a2, void* a3, unsigned char a4)
{
    SpawnedFlagBox flagA3 = {};
    unsigned char flagB;
    flagB = std_Move_cat_unsigned_char(&a1, &a3);
    std__Copy_backward_opt_2(a1, a2, a3, a4, flagB, flagA3.v);
}
struct S_0064e860_Block
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
};
struct S_0064e860_TagBase
{
};
struct S_0064e860_TagA : S_0064e860_TagBase
{
};
struct S_0064e860_TagB
{
};
struct S_0064e860_TagC
{
};
void* __cdecl CopyBlocksBackward(S_0064e860_Block* a, S_0064e860_Block* b, int c, S_0064e860_TagA t1,
                                 S_0064e860_TagB t2, S_0064e860_TagC t3);
S_0064e860_Block* __cdecl std__Copy_backward_opt_2(S_0064e860_Block* first, S_0064e860_Block* last, S_0064e860_Block* dest);
struct S_0064e8c0_Blk
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};
void __cdecl CopyConstructBlock(void* where, S_0064e8c0_Blk* src);
extern "C" void __cdecl std__Uninit_copy(int a, int b, int c, int d, int e, int f);
struct FlagBox5317
{
    unsigned char v;
};
// @fnv 0x0064e920
// src: GUESS 0x0064e920 (confidence: medium)
extern "C" void __cdecl stdext_unchecked_uninitialized_copy(int a, int b, int c, int d)
{
    FlagBox5317 flag1 = {};
    unsigned char flag2 = std_Move_cat_unsigned_char((void*)&a, (void*)&c);
    std__Uninit_copy(CallWithFlag((int*)&a), CallWithFlag((int*)&b), c, d, flag2, flag1.v);
}
struct BSFaceGenKeyframeMultiple_View // src: XBOX_DEBUG_PDB 0x8279f188 (old: FUN_0064fcd0_Other)
{
    virtual int v00();
    virtual int v01();
    virtual int v02();
    virtual float v03();
    unsigned int __thiscall TESMain_GetThread(int flag);
    float __thiscall BSFaceGenKeyframeMultiple_GetQuantity(unsigned int index);
};
struct BSFaceGenKeyframeMultiple_View2 // src: XBOX_RETAIL_PDB 0x82453288 (old: FUN_0064fcd0_Self)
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
    BSFaceGenKeyframeMultiple_View2* __thiscall CopyFrom(BSFaceGenKeyframeMultiple_View* aOther);
};
struct FUN_00438af0_cls
{
    void FUN_00438af0();
};
struct BSFaceGenModelMap_View3 // src: EXE 0x01065678 (old: FUN_0064fe10_cls)
{
    virtual void unk00();
    BSTCaseInsensitiveStringMap_View7 m_04;

    virtual ~BSFaceGenModelMap_View3();
};
struct PathingSolutionBase
{
    int unk04;
    PathingSolutionBase();
    ~PathingSolutionBase();
    virtual void Release()
    {}
};
struct BSFaceGenModelMap_Entry : PathingSolutionBase // src: EXE 0x0106569c (old: FUN_00650100)
{
    NiPointer<PathingSolution> m_pPathingSolution;
    BSFaceGenModelMap_Entry();
};
struct S_006503b0_Elem;
struct S_006503b0_Slot
{
    int unk00;
    S_006503b0_Slot(int);
    ~S_006503b0_Slot();
    void FUN_0066b0d0(int);
    S_006503b0_Elem* Modelloader_GetReferencedThis();
};
struct S_006503b0_Elem
{
    int unk00;
    int unk04;
    S_006503b0_Slot slot08;
    int FUN_00726070();
};
struct NiTMapBase_View4 // src: XBOX_DEBUG_PDB 0x82b75690 (confidence: medium) (old: S_006503b0_List)
{
    int FUN_004b9ba0();
    void NiTMap_Ptr_GetNext(int* pos, int* out, S_006503b0_Slot* slot);
    void RemoveKey(int item);
};
void __cdecl BSFaceGenManager_LockFaceGenAccess();
void __cdecl BSFaceGenManager_UnlockFaceGenAccess();
struct BSFaceGenModelMap_View4 // src: XBOX_RETAIL_PDB 0x82458df8 (old: S_006503b0_Owner)
{
    int unk00;
    NiTMapBase_View4 list04;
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
struct Holder_657c50
{
    void __thiscall Fin();
};
// Method binds to iterator-distance helper 0x006580b0; this one-word cursor fragment is not an eight-byte pair.
struct EntryOffsetCursor
{
    int m_iWordAt00;
    void* __thiscall Method(void* p);
};
struct Blk_657c50
{
    int m_iWordAt00;
    int m_iWordAt04;
};
struct FUN_00657c50_cls
{
    int __thiscall Check();
    void* __thiscall Get1(void* out);
    Holder_657c50* __thiscall Get3(void* out, void* a, void* x);
    void __thiscall Apply(int a, int b, int c, int d);
    void* __thiscall std_vector_insert(void* a, EntryOffsetCursor b, int c, int d);
};
struct Sub_657cd0_08
{
    int Alloc(unsigned int count);
};
extern "C" void __cdecl Grow_65f640(void);
class FUN_00657cd0_cls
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
struct std_vector_View86 // src: XBOX_DEBUG_PDB 0x8286bcd0 (old: FUN_00657d50_cls)
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    void __thiscall std_vector__Tidy();
};
struct std_vector_View85 // src: XBOX_DEBUG_PDB 0x8286c268 (old: FUN_00657d50_callee_a)
{
    void __thiscall _Destroy(int a1, int a2);
};
struct FUN_00657d50_callee_b
{
    void __thiscall FUN_0064df10(int a1, int a2);
};
void __cdecl OverflowAbort_0065f640();
struct SubPool_08
{
    int m_00;
    char* Grow(unsigned int index);
};
struct FUN_00657dd0_cls
{
    int m_00;
    int m_04;
    SubPool_08 m_08;
    char* m_0c;
    char* m_10;
    char* m_14;
    unsigned int GetCount();
    bool std_vector__Buy(unsigned int index);
};
struct FUN_00657ee0_sub
{
    int unk00;
    unsigned int __thiscall Alloc(unsigned int n);
};
struct FUN_00657ee0_cls
{
    int unk00;
    int unk04;
    FUN_00657ee0_sub m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;

    unsigned int __thiscall Count();
    static void __cdecl Grow();
    bool __thiscall AllocateElementStorage(unsigned int a);
};
class SpanEntry;
class FUN_006580b0_cls
{
  public:
    int unk00;
    SpanEntry* m_pEntries;

    bool CheckState();
    bool CheckEntry(FUN_006580b0_cls* other);
    int GetEntryOffset(FUN_006580b0_cls* other);
};
struct FNV_MapKey
{
    int value;
    FNV_MapKey(const FNV_MapKey&);
    ~FNV_MapKey();
    void FUN_006e5cc0(FNV_MapKey*);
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
    FNV_MapNode* InvokeVirtualMethod_006c63e0();
    void InsertOrUpdate(int id, FNV_MapKey key);
};
struct Hldr0044
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void std_bad_alloc_bad_alloc(int a);
};
extern "C" void __stdcall FUN_00ec7894(Hldr0044* p, void* dat);
extern "C" void __cdecl FormHeap_Allocate(int scaled);
extern "C" int DAT_01140ef8;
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
            FUN_00ec7894(&h, &DAT_01140ef8);
        }
    }

    FormHeap_Allocate(a * 60);
}
class std_vector_View76 // src: XBOX_DEBUG_PDB 0x8250eec8 (old: Base_b9895)
{
  public:
    std_vector_View76();
    ~std_vector_View76();

    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};
class FR2MatrixVTC_View5 : public std_vector_View76 // src: XBOX_DEBUG_PDB 0x8286e850 (old: FUN_00659000)
{
  public:
    void unk_Alloc(int size);

    int m_18;
    int m_1c;

    FR2MatrixVTC_View5(int a, int b);
};
struct std_vector_View56 // src: XBOX_DEBUG_PDB 0x82874500 (old: FUN_0065cd70_Elem)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;

    void ClearAllElements();
    ~std_vector_View56();
};
struct EGMData_View2 // src: XBOX_RETAIL_PDB 0x82462f80 (old: FUN_00659600)
{
    int unk00;
    std_vector_View56 m_aiIndexedValues[2];

    ~EGMData_View2();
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
struct EGTData_View2 // src: XBOX_DEBUG_PDB 0x8286fad8 (old: FUN_00659670)
{
    unsigned int mode;
    PacketEntry entries[2];
    EGTData_View2(unsigned int selector);
};
struct std_vector_View40 // src: XBOX_DEBUG_PDB 0x82874688 (old: FUN_00659710_elem)
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    void Init();
    ~std_vector_View40();
};
class EGTData_View3 // src: XBOX_DEBUG_PDB 0x8286fbc8 (old: FUN_00659710_cls)
{
  public:
    int m_00;
    std_vector_View40 m_04[2];
    ~EGTData_View3();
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
class FUN_0065be60 : public OwnerBase
{
  public:
    SubMember m_iThirdValue;

    FUN_0065be60(int a);
    virtual ~FUN_0065be60();
};
struct FUN_0065cfb0
{
    ~FUN_0065cfb0();
};
struct std_vector_View44 : FUN_0065cfb0 // src: XBOX_DEBUG_PDB 0x828740b0 (old: FUN_0065c7c0)
{
    ~std_vector_View44();
    void ClearStorage();
};
// Container default constructor: base storage takes a default allocator, then reserve nothing.
class NiPoint3_View176 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: C5C820Allocator)
{
  public:
    NiPoint3_View176();
    NiPoint3_View176(const NiPoint3_View176& kOther);
};
class C5C820Storage
{
  public:
    C5C820Storage(NiPoint3_View176 kAlloc);
    ~C5C820Storage();
    void* m_pFirst;
    void* m_pLast;
    void* m_pRecordEnd;
};
class std_vector_View45 : public C5C820Storage // src: XBOX_DEBUG_PDB 0x828740e0 (old: FUN_0065c820)
{
  public:
    std_vector_View45();
    void Buy(unsigned int uiCapacity);
};
struct FUN_0065cfb0_base
{
    int unk00;
    ~FUN_0065cfb0_base();
};
struct std_vector_View46 : FUN_0065cfb0_base // src: XBOX_DEBUG_PDB 0x82874120 (old: FUN_0065c890_cls)
{
    void ClearAndFree();
    ~std_vector_View46();
};
class ScopeBase_c960
{
  public:
    ~ScopeBase_c960();
    int unk04;
};
class std_vector_View47 : public ScopeBase_c960 // src: XBOX_DEBUG_PDB 0x82874190 (old: FUN_0065c960_cls)
{
  public:
    ~std_vector_View47();
    void unk08();
};
struct Mem_65ca30
{
    ~Mem_65ca30();
};
struct std_vector_View49 // src: XBOX_DEBUG_PDB 0x82874200 (old: FUN_0065ca30)
{
    Mem_65ca30 m_mem;
    void std_vector__Tidy_5();
    ~std_vector_View49();
};
struct NiPoint3_View // src: XBOX_DEBUG_PDB 0x824c1dd0 (old: FUN_006815c0)
{
    void* object;
    NiPoint3_View();
    ~NiPoint3_View();
};
struct FUN_0065de30
{
    unsigned int value;
    FUN_0065de30(const FUN_0065de30&);
    unsigned int ForwardCall_0044abd0(int flag);
};
struct CFilter_View2 // src: XBOX_DEBUG_PDB 0x825c54f0 (old: FUN_008c71b0)
{
    unsigned int value;
    CFilter_View2(void* owner);
    ~CFilter_View2();
    static void* operator new(unsigned int, unsigned int);
    static void operator delete(void*, unsigned int);
};
struct FUN_0065dc90 : NiPoint3_View
{
    FUN_0065de30 member;
    FUN_0065dc90(FUN_0065de30 argument);
};

struct FUN_0065d3a0
{
    FUN_0065d3a0(NiPoint3_View value);
    ~FUN_0065d3a0();
};
struct std_vector_View50 : FUN_0065d3a0 // src: XBOX_DEBUG_PDB 0x82874230 (old: FUN_0065ca90)
{
    std_vector_View50();
    void __thiscall std_vector__Buy_3(int value);
};
// Container default constructor: base storage takes a default allocator, then reserve nothing.
class NiPoint3_View177 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: C5CB60Allocator)
{
  public:
    NiPoint3_View177();
    NiPoint3_View177(const NiPoint3_View177& kOther);
};
class C5CB60Storage
{
  public:
    C5CB60Storage(NiPoint3_View177 kAlloc);
    ~C5CB60Storage();
    void* m_pFirst;
    void* m_pLast;
    void* m_pRecordEnd;
};
class std_vector_View52 : public C5CB60Storage // src: XBOX_DEBUG_PDB 0x828742a0 (old: FUN_0065cb60)
{
  public:
    std_vector_View52();
    void Buy(unsigned int uiCapacity);
};
struct FUN_0065cfb0_Base
{
    ~FUN_0065cfb0_Base();
};
struct std_vector_View55 : FUN_0065cfb0_Base // src: XBOX_DEBUG_PDB 0x82874500 (old: FUN_0065cd10)
{
    void std_vector__Tidy_7();
    ~std_vector_View55();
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
class std_vector_View12 // src: XBOX_DEBUG_PDB 0x82875b48 (old: B65CD70Vector)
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
class std_vector_View57 : public C65CE40List // src: XBOX_DEBUG_PDB 0x82874688 (old: FUN_0065ce40)
{
  public:
    ~std_vector_View57();

    void RemoveAll();
};
struct FNVPair8
{
    unsigned int lo;
    unsigned int hi;
};
class std_vector_View13 // src: XBOX_RETAIL_PDB 0x824622e0 (confidence: medium) (old: FUN_0065cef0_cls)
{
  public:
    FNVPair8* CallWithSelf(FNVPair8* out);
    FNVPair8* SetIteratorDataAndOwner(FNVPair8* out);
    void BuildAndComparePair(FNVPair8* out, FNVPair8 y, FNVPair8 x);
    void std_vector_FffModeTexS_std_allocator_FffModeTexS_clear();
};
struct FUN_0065cfd0_sub
{
    int m_iWordAt00;
    void* __thiscall Alloc(unsigned int n);
};
extern "C" void __cdecl ThrowVectorTooLong();
struct FUN_0065cfd0_cls
{
    int m_00;
    int m_04;
    FUN_0065cfd0_sub m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    unsigned int CountItems();
    bool ReserveItems(unsigned int n);
};
void __cdecl ClearSharedBuffers();
struct FUN_0065d0d0_sub
{
    int unk00;
    void* Reserve(unsigned int count);
};
struct FUN_0065d0d0_cls
{
    unsigned int unk00;
    unsigned int unk04;
    FUN_0065d0d0_sub m_08;
    char* m_0c;
    char* m_10;
    char* m_14;

    unsigned int GetCount();
    bool ReserveBuffers(unsigned int count);
};
struct S_0065d1c0_Element
{
    int __thiscall ForwardCall_0065dc20(unsigned int a);
};
struct S_0065d1c0_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    S_0065d1c0_Element m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;

    unsigned int __thiscall ForwardCall_0065dbd0();
    bool __thiscall AllocateElements(unsigned int a);
};
extern void __cdecl ThrowVectorTooLong();
struct FUN_0065d2b0_sub
{
    int unk00;
    int Alloc(int n);
};
extern "C" void __cdecl ThrowVectorTooLong();
struct FUN_0065d2b0_cls
{
    int unk00;
    int unk04;
    FUN_0065d2b0_sub m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    unsigned int GetCount();
    bool std_vector__Buy_2(int n);
};
struct S_0065d3e0_Pool
{
    int unk00;
    char* ForwardCall_0065ddc0(unsigned n);
};
void __cdecl ThrowVectorTooLong();
struct S_0065d3e0_Class
{
    int unk00;
    int unk04;
    S_0065d3e0_Pool unk08;
    char* unk0c;
    char* unk10;
    char* unk14;
    unsigned Helper_0065dd70();
    bool AllocateBuffer(unsigned n);
};
class FUN_0065d4e0_Pool
{
  public:
    unsigned int unk00;
    unsigned int Alloc(unsigned int count);
};
class FUN_0065d4e0_cls
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    FUN_0065d4e0_Pool m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;

    unsigned int GetCount();
    bool std_vector__Buy_3(unsigned int n);
};
void FUN_0065d4e0_GrowFail();
struct FUN_0065d5e0_sub
{
    int m_iWordAt00;
    unsigned char* Alloc(unsigned int index);
};
void FUN_0065f640_reserve();
struct FUN_0065d5e0_cls
{
    int m_iWordAt00;
    int m_iWordAt04;
    FUN_0065d5e0_sub m_8;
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
struct FUN_0065d8e0_cls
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
    bool std_vector__Buy_5(unsigned int _Capacity);
};
struct FUN_0065dae0_target
{
    char pad_00[0x10];
    unsigned int m_10;
};
unsigned int __cdecl FUN_00ec7c56(void);
struct FUN_0065dae0_cls
{
    unsigned int m_iWordAt00;
    unsigned int m_iWordAt04;
    unsigned char __thiscall CheckValid();
    FUN_0065dae0_target* __thiscall GetTarget();
    FUN_0065dae0_cls* __thiscall FaceGenData_Iterator_IncBy6();
};
struct std_allocator_View5 // src: XBOX_DEBUG_PDB 0x83021938 (old: FUN_0065e0e0_cls)
{
    unsigned int max_size();
};
struct S_0065e1a0
{
    int unk00;
    int unk04;
    bool ActorCause_IsValid();
    bool LightRefData_IsEqual(S_0065e1a0* other);
    bool FaceGenData_Iterator_AreIdentical(S_0065e1a0* other);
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
struct S_0065e550_Err
{
    virtual void vf00();
    int unk04;
    int unk08;
    S_0065e550_Err(int code);
    ~S_0065e550_Err();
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
void* __cdecl std__Allocate_6(unsigned int count);
unsigned char __cdecl std_Move_cat_unsigned_char(void* a, void* b);
struct EmptyTag
{
};
int __cdecl CallWithFlag(int*);
int __cdecl std__Copy_opt_6(int, int, int, EmptyTag, EmptyTag, EmptyTag);
int __cdecl std__Copy_opt_4(int first, int last, int destination);
class FUN_0065f060_base
{
  public:
    ~FUN_0065f060_base();
    int unk04;
};
class std_vector_View58 : public FUN_0065f060_base // src: XBOX_DEBUG_PDB 0x8286c090 (old: FUN_0065f060)
{
  public:
    ~std_vector_View58();
    void unk08();
};
struct Alloc_65f0c0
{
    void deallocate(void* p, unsigned int n);
};
char* __cdecl Copy_65f8c0(char* first, char* last, char* dest);
struct std_vector_View5 // src: XBOX_RETAIL_PDB 0x82461a58 (old: Vec_65f0c0)
{
    void* unk00;
    void* _Myfirstiter;
    Alloc_65f0c0 _Alval;
    char* _Myfirst;
    char* _Mylast;
    char* _Myend;

    unsigned int size() const;
    unsigned int capacity() const;
    void clear();
    void _Destroy(char* first, char* last);
    char* _Ucopy(char* first, char* last, char* dest);
    bool _Buy(unsigned int n);
    std_vector_View5& std_vector_OperatorAssign(const std_vector_View5& _Right);
};
struct Pair8_b6530
{
    int lo;
    int hi;
};
struct std_vector_View35 // src: XBOX_DEBUG_PDB 0x82878aa0 (old: Vec_65eed0_callees_b6530)
{
    Pair8_b6530* CallWithSelf(Pair8_b6530* out);
    Pair8_b6530* SetIteratorDataAndOwner(Pair8_b6530* out);
    void std_vector_erase_4(Pair8_b6530* out, Pair8_b6530 a, Pair8_b6530 b);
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
struct S_0065f8c0_PtrTag
{
    char v;
};
struct S_0065f8c0_ChkTag
{
    char v;
};
struct S_0065f8c0_IterTag
{
    char v;
    S_0065f8c0_IterTag()
    {}
};
S_0065f8c0_PtrTag __cdecl std_Move_cat_unsigned_char(char** first, char** dest);
S_0065f8c0_IterTag __cdecl return_value(char** first, char** dest);
char* __cdecl CallWithFlag(char** p);
char* __cdecl std__Copy_opt_7(char* first, char* last, char* dest, S_0065f8c0_IterTag a, S_0065f8c0_PtrTag b,
                           S_0065f8c0_ChkTag c);
char* __cdecl stdext_unchecked_copy_4(char* first, char* last, char* dest);
extern void std_vector_Destructor_7();
extern void std_vector_Constructor_5();
void __stdcall FUN_00ecaebb(void* dst, void* src, unsigned int size, unsigned int count, void (*copyCtor)(),
                            void (*dtor)());
struct FUN_0065fab0_cls
{
    float m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    FUN_0065fab0_cls* CopyFieldsAndConstructElementArray(FUN_0065fab0_cls* src);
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
//   int CallWithFlag(int* p) { bool flag; return FUN_0043b1d0(p, flag); }
int __cdecl NiGlobalStringTable_GetString(int* kHandle, bool flag);
int __cdecl CallWithFlag(int* p);
struct _DummyTag
{
};
struct S_0065ff90_Tag
{
};
struct S_0065ff90_Dest
{
    int* m_ptr;
    unsigned int m_iElementCount;
};
_DummyTag __cdecl std_Move_cat_unsigned_char(S_0065ff90_Dest* dest);
void __cdecl Runtime_ForwardCall_00660210(int first, int last, S_0065ff90_Dest dest, _DummyTag cat, S_0065ff90_Tag tag);
void __cdecl Runtime_ProcessRangeWithCallFlags_0065ff90(int first, int last, S_0065ff90_Dest dest);
#include "../../include/NiMemObject.h"
struct BSFaceGenKeyframeMultiple_View3 // src: EXE 0x0106544c (old: FUN_0064ec10_obj)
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
    BSFaceGenKeyframeMultiple_View3(const BSFaceGenKeyframeMultiple_View3&);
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
    BSFaceGenKeyframeMultiple_View3*& AddEight(void*);
    void* DereferenceIfNotNull(void*);
    void NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(void* const&);
};
struct CloneVector
{
    float x, y, z;
};
struct BSFaceGenAnimationData_View2 : NiMemObject // src: XBOX_RETAIL_PDB 0x82451240 (old: FUN_00649680)
{
    int value00, value04, value08;
    BSFaceGenKeyframeMultiple_View3* extra;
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
    BSFaceGenAnimationData_View2();
    BSFaceGenAnimationData_View2* BSFaceGenAnimationData_CreateCopyBS();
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
class BSFaceGenModel_View15 // src: XBOX_RETAIL_PDB 0x82457bd0 (old: Ref653)
{
  public:
    int unk00;
    int unk04;
    Owner653* m_pkOwnerManager;

    Obj653* GetHandleObject();
};
struct std_vector_View83 : FUN_0065d3a0 // src: XBOX_DEBUG_PDB 0x8286b880 (old: FUN_00657a80)
{
    std_vector_View83();
};
// Destructor: clear the contents, then the base container is destroyed.
class E7AF0Base
{
  public:
    ~E7AF0Base();

    void* m_pResource;
    unsigned int m_uiSize;
};
class std_vector_View39 : public E7AF0Base // src: XBOX_DEBUG_PDB 0x8286b8c0 (old: FUN_00657af0)
{
  public:
    ~std_vector_View39();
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
C658CA0Element* __cdecl std__Allocate(unsigned int ItemUpdateArray, C658CA0Element*);
struct Node_658d50
{
    Node_658d50* next;
    void* data;
};
struct NiTMap_View110 // src: XBOX_DEBUG_PDB 0x8286e498 (old: Base_658d50)
{
    virtual ~NiTMap_View110();
};
struct NiTStringTemplateMap_View13 : NiTMap_View110 // src: XBOX_DEBUG_PDB 0x8286e3d8 (old: FUN_00658d50)
{
    unsigned int count;
    Node_658d50** buckets;
    int unk0c;
    unsigned char flag;
    ~NiTStringTemplateMap_View13();
};
void __cdecl NiFree(void* p);
struct NiTMapBase_View254 // src: XBOX_DEBUG_PDB 0x8286e4d8 (old: ObjectCleanupBase658e10)
{
    virtual ~NiTMapBase_View254();
};
struct NiTMap_View54 : NiTMapBase_View254 // src: XBOX_DEBUG_PDB 0x8286e498 (old: FUN_00658e10)
{
    void FUN_00438af0();
    virtual ~NiTMap_View54();
};
struct DFALL_View3 // src: XBOX_DEBUG_PDB 0x8293aa80 (confidence: medium) (old: FUN_00659080_Class)
{
    void __thiscall DFALL_Deallocate_2(DFALL_AllocNode_View2* obj);
};
struct std_vector_View48 : FUN_0065d3a0 // src: XBOX_DEBUG_PDB 0x828741c0 (old: FUN_0065c9c0)
{
    std_vector_View48();
    void AllocateBuffer(unsigned int flag);
};
class NiPoint3_View169 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: B65CCA0List)
{
  public:
    NiPoint3_View169();
    NiPoint3_View169(const NiPoint3_View169& kOther);

    void* m_pvHandle;
};
class B65CCA0Base
{
  public:
    B65CCA0Base(NiPoint3_View169 kList);
    ~B65CCA0Base();

    int unk04;
};
class std_vector_View54 : public B65CCA0Base // src: XBOX_DEBUG_PDB 0x828744c0 (old: FUN_0065cca0_cls)
{
  public:
    std_vector_View54();

    void Reset(int iFlags);
};
unsigned char* __cdecl return_value(unsigned char* out, int* a1, int* a2);
void __cdecl std__Copy_opt_3(int a, int b, int c, unsigned char d, unsigned char e, unsigned char f);
struct FlagA
{
    bool v;
};
void __cdecl stdext_unchecked_copy_2(int a, int b, int c);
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
struct FUN_0044d6c0_class
{
    int unk00;
    int unk04;
    int unk08;
    void* __thiscall std_bad_alloc_bad_alloc(void** a);
};
void __cdecl std__Allocate_2(int param_1, int);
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
B65E760Item* __cdecl std__Copy_opt_5(B65E760Item* pkCurrentObject, B65E760Item* pkLast, B65E760Item* pkDest,
                                  B65E760IterCategory kCategory, B65E760ScalarTag kScalar, B65E760CheckedTag kChecked);
B65E760Item* __cdecl std__Copy_opt_3(B65E760Item* pkCurrentObject, B65E760Item* pkLast, B65E760Item* pkDest);
struct std_vector_View105 : FUN_0065cfb0 // src: XBOX_DEBUG_PDB 0x8287ade0 (old: FUN_0065ee70)
{
    ~std_vector_View105();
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
char* stdext_unchecked_uninitialized_copy_3(char* pcFirst, char* pcLast, char* pcDest, int iCount);
struct std_vector_View84 : FUN_0065d3a0 // src: XBOX_DEBUG_PDB 0x8286b8f0 (old: FUN_00657b50)
{
    std_vector_View84();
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
typedef Elem_65eed0* It;
PtrCat __cdecl std_Move_cat_unsigned_char(It& a, It& b);
RaTag __cdecl return_value(const It& a, const It& b);
It __cdecl ComputeIndexAndCall(int first, int last, It dest, RaTag cat, PtrCat pc, RCTag rc);
}
Elem_65eed0* __cdecl stdext_unchecked_copy_3(Elem_65eed0* first, Elem_65eed0* last, Elem_65eed0* dest);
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
extern "C" void __cdecl stdext_unchecked_uninitialized_copy_2(int first, int last, int dest, int al)
{
    using namespace de;
    de::CopyRange(CallWithFlag(&first), CallWithFlag(&last), dest, al, de::std_Move_cat_unsigned_char(first, dest), RCTag());
}
struct TagA
{
    char v;
};
TagA* __cdecl return_value(TagA* flag, int* a, int* b);
int __cdecl std__Copy_opt_2(int a, int b, int c, TagA d, unsigned char e, TagA f);
// @fnv 0x0064e380
// src: GUESS 0x0064e380 (confidence: medium)
extern "C" int __cdecl stdext_unchecked_copy(int arg1, int arg2, int arg3)
{
    TagA flag1 = {};
    char flag2 = std_Move_cat_unsigned_char(&arg1, &arg3);
    TagA flag3;

    return std__Copy_opt_2(CallWithFlag(&arg1), CallWithFlag(&arg2), arg3, *return_value(&flag3, &arg1, &arg3), flag2,
                        flag1);
}
int __cdecl CallWithFlag(int* p);
struct Tag
{
};
void __cdecl SpawnCallee6(int a1, int a2, int a3, Tag a4, Tag a5, Tag a6);
int __cdecl std__Copy_opt_2(int a1, int a2, int a3);
void __cdecl ConstructArrayWithRollback(char* dst, unsigned int count, void* value, FUN_0064e7d0_class* obj);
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
Elem64e9* __cdecl std__Uninit_copy(Elem64e9* _First, Elem64e9* _Last, Elem64e9* _Dest, Alloc64e9& _Al, NonscalarTag64e9,
                               CheckedTag64e9);
class BSFaceGenBaseMorphExtraData_View2 : public NiMemObject // src: XBOX_RETAIL_PDB 0x82466d68 (old: FUN_006624c0)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    BSFaceGenBaseMorphExtraData_View2(NiTriBasedGeom* apMesh, int apAdditionalVertices, int aiAdditionalVerticesCount);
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
    bool std_vector__Buy_4(unsigned int _Capacity);
};
struct S_0065fb10_Elem
{
    short a;
    short b;
    short c;
};
struct S_0065fb10_Alloc
{
    S_0065fb10_Alloc(const S_0065fb10_Alloc&);
};
struct S_0065fb10_Iter
{
    S_0065fb10_Elem* ptr;
    void* cont;
};
struct std_vector_View4 // src: XBOX_RETAIL_PDB 0x82461740 (old: S_0065fb10_Base)
{
    int unk00;
    int unk04;
    S_0065fb10_Alloc _Alval;
    S_0065fb10_Elem* _Myfirst;
    S_0065fb10_Elem* _Mylast;
    S_0065fb10_Elem* _Myend;
    std_vector_View4(S_0065fb10_Alloc al);
    ~std_vector_View4();
    unsigned int Object_GetPointerSpanCount_00657bc0() const;
    bool std_vector__Buy_6(unsigned int n);
    S_0065fb10_Iter std_vector_begin() const;
    S_0065fb10_Iter std_vector_end() const;
    S_0065fb10_Elem* std_vector__Ucopy_3(S_0065fb10_Iter first, S_0065fb10_Iter last, S_0065fb10_Elem* dest);
    void std_vector__Tidy_9();
};
struct std_vector_View109 : std_vector_View4 // src: XBOX_RETAIL_PDB 0x82461be0 (old: FUN_0065fb10)
{
    std_vector_View109(const std_vector_View109& other);
};
struct Base64ce20
{
    virtual void Slot00();
    unsigned int unk04;
    ~Base64ce20();
};
struct ObjectPointer64ce20
{
    void* m_object;
    ObjectPointer64ce20& operator=(void* object);
    ~ObjectPointer64ce20();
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
struct BSFaceGenImage_View2 : Base64ce20 // src: EXE 0x010653c4 (old: FUN_0064ce20)
{
    ObjectPointer64ce20 m_object;
    SlotIdStorage m_iSlotIds;
    ~BSFaceGenImage_View2();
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
void __cdecl std__Move_backward_opt(int* pFirst, int* pLast, ItE4E0 kDest, PtrCatE4E0 kPtrCat, CatTagE4E0 kCat,
                          RangeTagE4E0 kRange);
void __cdecl stdext__Unchecked_move_backward_2(ItE4E0 kFirst, ItE4E0 kLast, ItE4E0 kDest);
struct NiPoint3_View165 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: Allocator65C750)
{
    NiPoint3_View165();
    NiPoint3_View165(const NiPoint3_View165& kOther);
    int unk00;
};
struct Base65C750
{
    Base65C750(NiPoint3_View165 kAllocator);
    ~Base65C750();
    int unk00;
};
struct std_vector_View43 : public Base65C750 // src: XBOX_DEBUG_PDB 0x82874070 (old: FUN_0065c750)
{
    std_vector_View43();
    void Init(int iCount);
};
struct ItQ
{
    int* p;
    int c;
};
struct std_vector_View3 : FUN_0065d3a0 // src: XBOX_DEBUG_PDB 0x8286c090 (old: FUN_0065fc10)
{
    int unk00;
    int unk04;
    int m_al;
    int* m_pHeadNode;
    int* m_last;
    int* m_kRayEnd;
    int GetFieldAtOffset10();
    bool AllocateElementStorage(unsigned int n);
    ItQ std_vector_end();
    ItQ std_vector_begin();
    int* std_vector__Ucopy_4(ItQ f, ItQ l, int* d);
    void std_vector__Tidy_3();
    std_vector_View3(std_vector_View3& r);
};
class FloatSource
{
  public:
    float FUN_006a78f0();
};
struct FloatGetterGlobal
{
    float* Setting_Float_2();
};
extern FloatGetterGlobal fDamageGunWeapCondMult, fDamageGunWeapCondBase; // src: XBOX_RETAIL_PDB 0x83016b14 (old: DAT_011cfb5c)
float CombatFormulas_CalcExplosionDamage(FloatSource* pExplosion);
namespace ctor_0065c8f0 {

struct NiPoint3_View // src: XBOX_DEBUG_PDB 0x824c1dd0 (old: FUN_006815c0)
{
    NiPoint3_View();
    NiPoint3_View(const NiPoint3_View& other);
};

struct FUN_0065d3a0
{
    FUN_0065d3a0(NiPoint3_View al) throw();
    ~FUN_0065d3a0();
    void std_vector__Buy_2(int value);
};

struct std_vector_View92 : FUN_0065d3a0 // src: XBOX_DEBUG_PDB 0x82874150 (old: FUN_0065c8f0)
{
    std_vector_View92();
};

// @fnv 0x0065c8f0
// src: XBOX_DEBUG_PDB 0x82874150
// pdb: std::vector<FffTriVtxLabelS,std::allocator<FffTriVtxLabelS> >::vector<FffTriVtxLabelS,std::allocator<FffTriVtxLabelS> > | BSFaceGenModel.obj | debug, call graph, medium
std_vector_View92::std_vector_View92() : FUN_0065d3a0(NiPoint3_View())
{
    std_vector__Buy_2(0);
}

}
namespace ctor_0065d3a0 {

struct FUN_0065de30
{
    FUN_0065de30(const FUN_0065de30& other);
};

struct RebindAllocator
{
    RebindAllocator(const FUN_0065de30& other);
    ~RebindAllocator();
};

struct FUN_0065dc90
{
    int unk00;
    int unk04;
    FUN_0065dc90(RebindAllocator al) throw();
};

struct FUN_0065d3a0 : FUN_0065dc90
{
    FUN_0065de30 alval;
    FUN_0065d3a0(FUN_0065de30 al) throw();
};

// @fnv 0x0065d3a0
FUN_0065d3a0::FUN_0065d3a0(FUN_0065de30 al) throw() : FUN_0065dc90(al), alval(al)
{}

}
struct Elem6_f380
{
    short a, b, c;
};
struct Alloc_f380
{
    Elem6_f380* ForwardCall_0065f6c0(unsigned int n);
};
void __cdecl ThrowVectorTooLong();
struct std_vector_View72 // src: XBOX_RETAIL_PDB 0x82461740 (old: VecF380)
{
    int unk00;
    int unk04;
    Alloc_f380 _Alval;
    Elem6_f380* _Myfirst;
    Elem6_f380* _Mylast;
    Elem6_f380* _Myend;
    unsigned int ForwardCall_0065f580() const;
    bool std_vector__Buy_6(unsigned int _Capacity);
};
#include <math.h>
using ::SettingT;
extern SettingT<GameSettingCollection> fSneakBaseValue; // src: XBOX_RETAIL_PDB 0x83015020 (old: originalRuntimeFloatSetting86)
extern SettingT<GameSettingCollection> fSneakMaxDistance; // src: XBOX_RETAIL_PDB 0x8301502c (old: originalRuntimeFloatSetting87)
extern SettingT<GameSettingCollection> fSneakSoundLosMult; // src: XBOX_RETAIL_PDB 0x8301505c (old: originalRuntimeFloatSetting90)
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting92;
extern SettingT<GameSettingCollection> fSneakSoundsMult; // src: XBOX_RETAIL_PDB 0x83015080 (old: originalRuntimeFloatSetting93)
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting97;
extern SettingT<GameSettingCollection> fSneakAlertMod; // src: XBOX_RETAIL_PDB 0x830150d4 (old: originalRuntimeFloatSetting98)
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting99;
extern SettingT<GameSettingCollection> fSneakPerceptionSkillMax; // src: XBOX_RETAIL_PDB 0x830150ec (old: originalRuntimeFloatSetting100)
extern SettingT<GameSettingCollection> fSneakExteriorDistanceMult; // src: XBOX_RETAIL_PDB 0x830150f8 (old: originalRuntimeFloatSetting101)
extern SettingT<GameSettingCollection> fSneakDistanceAttenuationExponent; // src: XBOX_RETAIL_PDB 0x83015104 (old: originalRuntimeFloatSetting102)
extern SettingT<GameSettingCollection> fSneakCombatMod; // src: XBOX_RETAIL_PDB 0x830154a0 (old: originalRuntimeFloatSetting150)
extern GlobalObject_0040e0b0 fSneakActionMult; // src: XBOX_RETAIL_PDB 0x83015098 (old: g_011cd080)
extern GlobalObject_0040e0b0 fDetectionSneakLightMod; // src: XBOX_RETAIL_PDB 0x830150a4 (old: g_011cdb84)
float BSMAX_2(float, float);
int __cdecl AiFormulas_GetDetectedEvent(int aiPercep, int aiLineofSite, float afDistance, int aiBlindess, int aiLightLevel, bool absleeping, bool abAlert,
                         bool abInCombat, int aiActionSound, int aiVisual, bool abExterior);
struct BSSimpleArray_View72 : BSSimpleArray_View // src: XBOX_RETAIL_PDB 0x82449460 (old: FUN_006443d0)
{
    virtual ~BSSimpleArray_View72();
};
struct BGSLoadGameBuffer;
void __cdecl PrintDebugMessage(BGSLoadGameBuffer*);
struct FUN_0065e9a0_Class
{
    void __thiscall PrintDebugMessage_Thunk(BGSLoadGameBuffer* p);
};
void __cdecl Object_ForwardCall_0065eb20(void*);
struct FUN_0065ea00_Class
{
    void __thiscall ForwardCall_0065ea00(void* a);
};

void* __cdecl operator new(unsigned int size, unsigned int allocation);
void __cdecl operator delete(void* object, unsigned int allocation);

// @fnv 0x0065dc90
FUN_0065dc90::FUN_0065dc90(FUN_0065de30 argument) : NiPoint3_View(), member(argument)
{
    object = new (member.ForwardCall_0044abd0(1)) CFilter_View2(this);
}
