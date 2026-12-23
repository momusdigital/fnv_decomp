#include "../../include/BSStringT.h"
// staging/blk_005e0000_od_ctx_variant.cpp: Derived, Holder (4 functions)

#include <string.h>
#include "../../include/BSSimpleList.h"
#include "../../include/NiTMallocInterface.h"
#include "../../include/Actor.h"
#include "../../include/PlayerCharacter.h"
#include "../../include/BSSimpleArray.h"
#include "../../include/Script.h"
#include "../../include/TESActorBaseData.h"
#include "../../include/TESSaveLoadGame.h"
// Functions of src/staging/blk_005e0000_od.cpp, kept apart from it (build/units.json gives the flags they build with)
// against, for verified matches whose own declarations clash with the unit's current types.
// src/staging/blk_005e0000_od.cpp: functions whose original source file is not known yet
#include "../../include/hkMemoryRouter.h"
#include "../../include/BGSPreloadable.h"
#include "../../include/GO.h"
#include "../../include/NavMeshPtr.h"
#include "../../include/NiBound.h"
#include "../../include/NiPoint3.h"
#include "../../include/TESAttributes.h"
#include "../../include/TESModel.h"
#include "../../include/TESSoundFile.h"
#include "../../include/TESSound__SOUND_DATA.h"
#include "../../include/BGSBodyPartData.h"
#include "../../include/TESForm.h"
#include "../../include/TESChallenge.h"
#include "../../include/TESSound.h"
struct SettingT_View // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObject_0045cf30)
{
    unsigned char* Bool();
};
struct FUN_00851d70_shell
{
    void SetFlagByte();
};
extern SettingT_View bAllowScriptedAutosave; // src: XBOX_RETAIL_PDB 0x83028ba0 (old: g_011de29c)
extern void* pSaveLoadManager; // src: XBOX_RETAIL_PDB 0x8307746c (old: DAT_011de134)
bool Cmd_SystemSave_Execute();
extern "C" void __cdecl j_Deallocate_NiTNewInterface_V_NiPointer_VNiAVObject_SAXPAV_NiPointer_VNiAVObject_Z(int);
extern int NiTArray_vftable_10; // src: EXE 0x0103d3e8 (old: DAT_0103d3e8)
struct NiTArray_View77 // src: XBOX_DEBUG_PDB 0x827a35c8 (old: FUN_005e02e0)
{
    int m0;
    int m4;
    void NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_dtor();
};
extern "C" void* g_NiTObjectArray_vftable; // src: EXE 0x0103d3f0 (old: DAT_0103d3f0)
struct FUN_005e0310_class
{
    void* vtbl;
    void __thiscall NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture(void* a, void* b);
    FUN_005e0310_class* __thiscall NiTObjectArray_NiPointer_NiTexture_NiTObjectArray(void* a, void* b);
};
struct ActorCombatGroup;
struct NiTArray_View78 // src: XBOX_DEBUG_PDB 0x827a39a0 (old: FUN_005e0340Class)
{
    int m_vtbl;
    ActorCombatGroup** m_ptr;
    void NiTArray_TESModel_NiTMallocInterface_TESModel_dtor();
};
extern int NiTArray_vftable_11; // src: EXE 0x0103d3f8 (old: DAT_0103d3f8)
extern int NiTPrimitiveArray_vftable_7; // src: EXE 0x0103d400 (old: DAT_0103d400)
struct NiTPrimitiveArray_View18 // src: XBOX_DEBUG_PDB 0x827a3a48 (old: FUN_005e0370_Class)
{
    void* vtbl;
    void NiTArray_Constructor_8(int a, int b);
    void* NiTPrimitiveArray_TESModel_NiTPrimitiveArray(int a, int b);
};
struct QuantityData
{
    void SetQuantity(unsigned int);
    void hkStackMemory_deallocateStack(unsigned int p);
};
struct FUN_005e1140_Class
{
    void FUN_005e1140(float value);
};
struct FUN_005e2850_class
{
    bool ScriptRunner_IsRunning();
};
struct Stub
{
    void BGSPerkEntry_Destructor();
    void BGSQuestPerkEntry_Destructor();
};
struct TESFaction_RankDataView
{
    unsigned char* GetRankDataList();
    bool TESQuest_GetDisplayedInHUD();
};
struct FootIK_DATA_FootIK_Leg_DATA // src: XBOX_RETAIL_PDB 0x82402030 (old: FUN_005ec8f0_class)
{
    bool __thiscall FootIK_DATA_FootIK_Leg_DATA_OperatorEquals(int a);
    bool __thiscall FootIK_DATA_FootIK_Leg_DATA_OperatorNotEquals(int a);
};
struct LookIK_DATA_LookIK_Head_DATA // src: XBOX_DEBUG_PDB 0x827ba718 (old: FUN_005ecd10_cls)
{
    unsigned char IsEqual(int);
    bool IsUnequal(int a);
};
struct GrabIK_DATA_GrabIK_Arm_DATA // src: XBOX_DEBUG_PDB 0x827bac10 (old: FUN_005ed1b0_Class)
{
    bool Equals(int);
    bool IsNotEqual(int arg);
};
extern int BSSimpleArray_vftable_10; // src: EXE 0x010472e4 (old: DAT_010472e4)
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    int* p;
    void Clear(bool);
    void ResetToGlobal();
};
extern int BSSimpleArray_vftable_11; // src: EXE 0x010472f8 (old: DAT_010472f8)
struct FUN_005ef910_class
{
    int __thiscall FUN_005ef910(int, int);
};
struct FUN_005eefc0_class
{
    FUN_005eefc0_class* __thiscall FUN_005eefc0();
};
void* __cdecl operator new(unsigned int);
struct FUN_005ef150_class
{
    void* __thiscall FUN_005ef150(int a);
};
extern "C" void* __cdecl _Reallocate(void* p, size_t size);
struct FUN_005ef180_Class
{
    void* __thiscall FUN_005ef180(int n, int m);
};
extern int BSSimpleArray_vftable_12; // src: EXE 0x0104730c (old: DAT_0104730c)
void BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024_InitialSetup(int, int);
struct BSSimpleArray_View68 // src: XBOX_DEBUG_PDB 0x827bdc58 (old: FUN_005ef1a0_Class)
{
    void BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024_InitialSetup(int, int);
    BSSimpleArray_View68* BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024_BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024();
};
struct FUN_005ef330_Class
{
    void* __thiscall BSSimpleArray_PathingLocation_1024_Allocate(int param_2);
};
void* __cdecl Reallocate(void* p, unsigned int n);
struct FUN_005ef360_class
{
    void* __thiscall BSSimpleArray_PathingLocation_1024_Reallocate(unsigned int n, unsigned int m);
};
extern int BSSimpleArray_vftable_13; // src: EXE 0x01047320 (old: DAT_01047320)
struct FUN_005efd40_class
{
    void* vtbl;
    void FUN_005efd40(int a, int b);
    FUN_005efd40_class* FUN_005ef380();
};
struct FUN_005ef510_Class
{
    void* __thiscall AllocateSixTimesSize(int n);
};
extern "C" void* __cdecl _Reallocate(void* p, size_t n);
struct FUN_005ef540_class
{
    void* __thiscall FUN_005ef540(int a, int b);
};
struct FUN_005f1210_shell : TESAttributes
{
    unsigned char FUN_005f1210();
};
struct FUN_005f3710_Class
{
    int __thiscall GetEntryAt(int index);
};
struct FUN_005f4b70_Class
{
    void TESAnimGroup_SetBlend(unsigned char aucLevel);
};
struct FUN_005f4b90_Class
{
    void SetByteAtOffset2B(unsigned char v);
};
struct FUN_005f5f60_class
{
    int TESChallenge_GetRecurring();
};
struct FUN_005f5fa0_cls
{
    unsigned int GetShortAtOffset64();
};
struct FUN_005f5fc0_class
{
    unsigned int GetShortAtOffset66();
};
struct FUN_005f5fe0_class
{
    unsigned int __thiscall GetShortAtOffset68();
};
struct TESChallenge_View5 // src: XBOX_DEBUG_PDB 0x827c8908 (old: FUN_005f60c0_Class)
{
    int HasFlag8();
};
void __cdecl ReleaseMemberStorage();
struct NiTPrimitiveArray_View8 // src: XBOX_DEBUG_PDB 0x827d8cb8 (old: FUN_005ffbd0_cls)
{
    void __thiscall ForwardCall_005ffbd0();
    void __thiscall ReleaseMemberStorage();
};
struct FUN_005e0830
{
    void __thiscall SettingCollection_SetIniPath(const char*);
    void __thiscall Open(const char* apFileName, bool abWrite);
};
struct FUN_005efc60_class
{
    void* __thiscall InitToMinusOne();
};
struct FUN_005f4bd0_class
{
    int m0;
    int m4;
    int m8;
    int mc;
    int m10;
    int m14;
    void SetEntryByte(unsigned int index, unsigned char value);
};
extern int NiTArray_vftable_12; // src: EXE 0x0103d408 (old: DAT_0103d408)
void __cdecl NiTMallocInterface_unsigned_int_Deallocate(void*);
struct NiTArray_View122 // src: XBOX_DEBUG_PDB 0x827a3a98 (old: Standin005e03a0)
{
    void* vtbl;
    void* m4;
    void __thiscall NiTArray_TESTexture_NiTMallocInterface_TESTexture_dtor();
};
int __cdecl hkAllocateStack_2(void* a, int b);
struct hkLocalBuffer : NiBound // src: XBOX_DEBUG_PDB 0x827a4600 (old: FUN_005e05d0)
{
    hkLocalBuffer(void* a, int b);
};
void __cdecl _Deallocate(void*);
struct NiTArray_View117 // src: XBOX_DEBUG_PDB 0x827a4b58 (old: Holder005e0620)
{
    void* __thiscall InitAndMaybeFree(unsigned int);
};
struct NiTObjectArray_View4 // src: XBOX_DEBUG_PDB 0x8279f460 (old: FUN_005dd810_Class)
{
    void NiTObjectArray_NiPointer_NiTexture_dtor();
    void* __thiscall NiTObjectArray_NiPointer_NiTexture_Destroy(unsigned int flags);
};
void __cdecl Deallocate(void* p);
void __cdecl Deallocate(void* p);
struct NiTArray_View81 : NiTArray_View78 // src: XBOX_DEBUG_PDB 0x827a4be8 (old: FUN_005e0680_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl Deallocate(void*);
struct NiTPrimitiveArray_View7 // src: XBOX_DEBUG_PDB 0x8279f3e8 (old: FUN_005dd7b0_class)
{
    void __thiscall NiTPrimitiveArray_TESModel_dtor();
    void* __thiscall NiTPrimitiveArray_TESModel_Destroy(unsigned int flags);
};
struct NiTArray_View79 // src: XBOX_DEBUG_PDB 0x827a3a98 (old: FUN_005e03a0_Class)
{
    void __thiscall NiTArray_TESTexture_NiTMallocInterface_TESTexture_dtor();
};
void __cdecl operator delete(void*);
struct NiTArray_View82 // src: XBOX_DEBUG_PDB 0x827a4c78 (old: FUN_005e06e0_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiTPrimitiveArray_View38 // src: XBOX_DEBUG_PDB 0x8279f410 (old: FUN_005dd7d0_Class)
{
    void NiTPrimitiveArray_TESTexture_dtor();
};
void __cdecl Deallocate(void* p);
struct NiTPrimitiveArray_View40 // src: XBOX_DEBUG_PDB 0x827a4cc0 (old: FUN_005e0710_Class)
{
    void* __thiscall NiTPrimitiveArray_TESTexture_Destroy(unsigned int flags);
};
struct NiTArray_View80 // src: XBOX_DEBUG_PDB 0x827a3b90 (old: FUN_005e0460_class)
{
    void NiTArray_char_const_NiTMallocInterface_char_const_dtor();
};
struct NiTArray_View83 : NiTArray_View80 // src: XBOX_DEBUG_PDB 0x827a4d08 (old: FUN_005e0740_class)
{
    void* __thiscall NiTArray_ScalarDeletingDestructor_14(unsigned int flags);
};
void __cdecl operator delete(void*);
struct NiTPrimitiveArray_View39 // src: XBOX_DEBUG_PDB 0x8279f438 (old: FUN_005dd7f0_class)
{
    void NiTPrimitiveArray_char_const_dtor();
};
struct NiTPrimitiveArray_View41 // src: XBOX_DEBUG_PDB 0x827a4d50 (old: FUN_005e0770_class)
{
    NiTPrimitiveArray_View41* NiTPrimitiveArray_char_const_Destroy(unsigned int flags);
};
struct _Mem_20a4
{
    ~_Mem_20a4();
    _Mem_20a4* __thiscall BSSimpleArray_ScalarDeletingDestructor_7(unsigned int flags);
};
void __cdecl operator delete(void*);
struct BSSimpleArray_View244 // src: XBOX_DEBUG_PDB 0x827a4458 (old: FUN_005e0590_shell)
{
    void BSSimpleArray_TESNPC_1024_dtor();
};
struct BSSimpleArray_View245 // src: XBOX_RETAIL_PDB 0x823f10b8 (old: FUN_005e0800_class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void* __cdecl hkMemoryRouter_getInstance();
struct NiPoint3_View160 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: ref_006815c0_class)
{
    NiPoint3_View160* NiPoint3_Constructor(void* a, void* b);
    void hkStackMemory_allocateStack();
};
void hkAllocateStack_2(int a, int b);
struct hkStackMemory_View2 // src: XBOX_DEBUG_PDB 0x827a60f0 (old: FUN_005e0b10_holder)
{
    void __thiscall hkStackMemory_getFreeStackSize();
};
unsigned int __cdecl hkAddByteOffset_005e0b50(void*, int);
struct hkStackMemory_View4 // src: XBOX_DEBUG_PDB 0x827a6070 (old: S_005e0ad0)
{
    void* __thiscall hkStackMemory_allocateStack(int numBytes, int what);
};
void __cdecl hkGetByteOffset_2(void*, void*);
struct hkStackMemory_View // src: XBOX_DEBUG_PDB 0x827a60f0 (old: FUN_005e0b10_Cls)
{
    NavMeshPtr m0;
    char _pad[7];
    NavMeshPtr m8;
    void __thiscall hkStackMemory_getFreeStackSize();
};
template <int N> struct EndianSizeTag
{
    unsigned char v;
};
void __cdecl BSEndian(unsigned char*, EndianSizeTag<0>);
void __cdecl TESFile_TransformReferencedInt64(void*, EndianSizeTag<0>);
struct T2870
{
    void __thiscall SCRIPT_LOCAL_Endian();
};
struct TESQuest_View5 : TESFaction_RankDataView // src: XBOX_DEBUG_PDB 0x827b9978 (old: FUN_005ec700_shell)
{
    void TESQuest_SetDisplayedInHUD(bool abVal);
};
struct FUN_005ed160_Class
{
    bool Equals(int arg);
};
struct FUN_00692290_class
{
    void __thiscall BSSimpleArray_unsigned_short_1024_InitialSetup(unsigned int, unsigned int);
};
struct BSSimpleArray_View246 // src: XBOX_DEBUG_PDB 0x827bd4f8 (old: FUN_005eee30_class)
{
    void* vtbl;
    BSSimpleArray_View246* __thiscall BSSimpleArray_short_1024_BSSimpleArray_short_1024();
};
struct BSSimpleArray_View482 : BSSimpleArray_View // src: XBOX_RETAIL_PDB 0x82403b40 (old: GlobalObject_00869f00_Deleting)
{
    BSSimpleArray_View* __thiscall BSSimpleArray_ScalarDeletingDestructor_10(unsigned int flags);
};
void __cdecl operator delete(void*);
struct BSSimpleArray_View247 // src: XBOX_DEBUG_PDB 0x827bd8f0 (old: FUN_005eeff0_shell)
{
    void __thiscall BSSimpleArray_Destructor_6();
};
struct FUN_005ef5c0_class
{
    void* __thiscall FUN_005ef5c0(unsigned int flags);
};
struct BSSimpleArray_View249 // src: XBOX_DEBUG_PDB 0x827bdca0 (old: FUN_005ef1d0_class)
{
    void __thiscall BSSimpleArray_Destructor_7();
};
void __cdecl operator delete(void*);
struct BSSimpleArray_View251 // src: XBOX_RETAIL_PDB 0x82403c10 (old: FUN_005ef5f0_class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void*);
struct FUN_005efa40_class
{
    short m0;
    short m2;
    char pad4[24];
    float m1C;
    float m20;
    float m24;
    FUN_005efa40_class* __thiscall LookIK_DATA_LookIK_Head_DATA_LookIK_Head_DATA();
};
struct FUN_005f29f0_Class
{
    void __thiscall SetValueAtIndex(unsigned int index, float value);
};
struct FUN_005f2a30_Class
{
    char _pad0[0x34];
    unsigned int m34;
    void* m38;
    void __thiscall SetEntryValue(unsigned int index, unsigned int value);
};
struct FUN_005f2b20_Class
{
    int m0;
    int m4;
    int m8;
    int mc;
    int m10;
    int m14;
    int m18;
    int m1c;
    int m20;
    int m24;
    int m28;
    int m2c;
    int m30;
    unsigned int m34;
    int m38;
    void __thiscall SetEntryFloat(unsigned int a, float b);
};
struct TESChallenge_View3 : TESChallenge // src: XBOX_DEBUG_PDB 0x827c8880 (old: FUN_005f6000_Class)
{
    int m_flags;
    void SetFlagAndMarkForSave(bool abVal);
};
struct TESChallenge_View4 // src: XBOX_DEBUG_PDB 0x827c7ce8 (old: FUN_005f6060_class)
{
    int m0;
    int m4;
    int m8;
    int mc;
    int m10;
    int m14;
    int m18;
    int m1c;
    int m20;
    int m24;
    int m28;
    int m2c;
    int m30;
    int m34;
    int m38;
    int m3c;
    int m40;
    int m44;
    int m48;
    int m4c;
    int m50;
    int m54;
    int m58;
    int m5c;
    int m60;
    int m64;
    int m68;
    int m6c;
    int m70;
    void MarkForSave();
    void FUN_005f6060(bool show);
};
struct SetUnlocked : public TESChallenge
{
    void SetFlag(bool set);
};
struct TESActorBase_View12 // src: XBOX_RETAIL_PDB 0x8240dce8 (old: FUN_005f74b0_cls)
{
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void Target(int, int);
    void __thiscall TargetWithFloatArg(int aiWhich, float b);
};
struct Inner74e0
{
    virtual void i0();
    virtual void i1();
    virtual int __thiscall i2(int);
};
struct Outer74e0
{
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void u33();
    virtual void u34();
    virtual void u35();
    virtual void u36();
    virtual void u37();
    virtual void u38();
    virtual void u39();
    virtual void u40();
    virtual void u41();
    virtual void u42();
    virtual void u43();
    virtual void u44();
    virtual void u45();
    virtual void u46();
    virtual void u47();
    virtual void u48();
    virtual void u49();
    virtual void u50();
    virtual void u51();
    virtual void u52();
    virtual void u53();
    virtual void u54();
    virtual void u55();
    virtual void u56();
    virtual void u57();
    virtual void u58();
    virtual void u59();
    virtual void u60();
    virtual void u61();
    virtual void u62();
    virtual void u63();
    virtual void u64();
    virtual void u65();
    virtual void u66();
    virtual void u67();
    virtual void u68();
    virtual void u69();
    virtual void u70();
    virtual void u71();
    virtual void u72();
    virtual void u73();
    virtual void u74();
    virtual void u75();
    virtual void u76();
    virtual void u77();
    virtual void u78();
    virtual void u79();
    virtual void u80();
    virtual void u81();
    virtual void u82();
    virtual void u83();
    virtual void u84();
    virtual void u85();
    virtual void u86();
    virtual void u87();
    virtual void u88();
    virtual void u89();
    virtual void u90();
    virtual void u91();
    virtual void u92();
    virtual void u93();
    virtual void u94();
    virtual void u95();
    virtual void u96();
    virtual void u97();
    virtual void u98();
    virtual void u99();
    virtual void u100();
    virtual void __thiscall targ(int, int);
    char _pad[252];
    Inner74e0 fld100;
    void __thiscall ForwardToTarget(int, int);
};
struct GlobalObject_0045cfe0
{
    int** Int();
};
extern GlobalObject_0045cfe0 iSoundLevelSilent; // src: XBOX_RETAIL_PDB 0x83015134 (old: g_011cd3b4)
extern GlobalObject_0045cfe0 iSoundLevelNormal; // src: XBOX_RETAIL_PDB 0x83015140 (old: g_011cd538)
extern GlobalObject_0045cfe0 iSoundLevelLoud; // src: XBOX_RETAIL_PDB 0x8301514c (old: g_011cdde0)
struct TESCreature_View12 // src: XBOX_DEBUG_PDB 0x827cfd18 (old: FUN_005fbeb0_shell)
{
    int* TESCreature_GetSoundLevelValue();
};
struct TESIdleForm_View13 // src: XBOX_DEBUG_PDB 0x827d5720 (old: FUN_005ff520_shell)
{
    unsigned int TESIdleForm_GetIndexForChild(unsigned int);
};
struct TESIdleForm_View4 // src: XBOX_DEBUG_PDB 0x827d5698 (old: FUN_005ff560_shell)
{
    void RemoveChildAndRelinkNeighbors(unsigned int);
};
struct TESIdleForm_View14 // src: XBOX_DEBUG_PDB 0x827d59a8 (old: FUN_005ff5d0_class)
{
    void TESIdleForm_RemoveChild(unsigned int apChild);
};
char** __cdecl NiTObjectArray_NiPointer_NiTexture_NiTObjectArray_NiPointer_NiTexture(unsigned int);
struct FUN_005e08e0_class
{
    int* vtbl;
    char** data;
    unsigned short a;
    unsigned short b;
    unsigned short c;
    unsigned short d;
    unsigned short e;
    FUN_005e08e0_class* __thiscall NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture(unsigned short x, unsigned short y);
};
struct FUN_005ef9a0_shell
{
    virtual void v0();
    virtual int v1(unsigned int);
    void ConstructEntries(int, unsigned int);
};
struct FUN_005efb30_class
{
    void* vtbl;
    unsigned int m4;
    unsigned int m8;
    unsigned int mc;
    void BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024_InitialSetup(unsigned int requested, unsigned int savedSize);
};
void* __cdecl FUN_00ec7230(char* dst, const char* src, unsigned int size);
struct FUN_005efdd0_class
{
    void __thiscall BSSimpleArray_MoveItems_0(char* a, char* b, unsigned int count);
};
void* __cdecl FUN_00ec7230(char* dst, const char* src, unsigned int size);
void* __cdecl FUN_00ec7230(char* dst, const char* src, unsigned int count);
struct FUN_005eff10_class
{
    void __thiscall FUN_005eff10(char* dst, const char* src, unsigned int count);
};
struct FNStub
{
    char* __thiscall GetFullName();
};
extern TESSaveLoadGame* g_TESSaveLoadGame;
struct TESClass_View2 // src: XBOX_RETAIL_PDB 0x8240a6a0 (old: FUN_005f6f70_Class)
{
    void TESClass_SaveGameTES();
};
struct NiTArray_View84 // src: XBOX_DEBUG_PDB 0x827a5658 (old: FUN_005e0950)
{
    int m0;
    int m4;
    unsigned short m8;
    unsigned short ma;
    unsigned short mc;
    unsigned short me;
    NiTArray_View84(unsigned short, unsigned short);
};
struct FUN_005ef6a0Class
{
    virtual void v0();
    virtual void* v4(int);
    virtual void v8();
    virtual void* v12(void*, int);
    void* p;
    int pad;
    int idx;
    void SetOrReplace(int a, int b);
};
struct FUN_005ef7f0_Data
{
    short x0;
    short x2;
    short x4;
    char x6;
    float x8;
    float xc;
    float x10;
    float x14;
    float x18;
    float x1c;
    void* __thiscall FootIK_DATA_FootIK_Leg_DATA_FootIK_Leg_DATA();
};
struct FUN_005ef910_vt
{
    virtual void v0();
    virtual int Write(int);
};
struct FUN_005ef910 : FUN_005ef910_vt
{
    int iSize;
    int iPosition;
    int iDataLength;
    void ConstructSpawnItems(int, int);
    void __thiscall RecordRequestedSize(unsigned int requested, unsigned int savedSize);
};
void __cdecl hkDeallocateStack_char(void*);
struct hkLocalBuffer_View // src: XBOX_DEBUG_PDB 0x827a4658 (confidence: medium) (old: FUN_005e0600_Class)
{
    void hkLocalBuffer_Destructor();
};
void* __cdecl hkMemoryRouter_getInstance_2();
void hkDeallocateStack_char(void* p);
struct PART_DATA // src: XBOX_DEBUG_PDB 0x827ab9c0 (confidence: medium) (old: FUN_005e3fe0_class)
{
    void __thiscall SwapEndianFields();
};
struct BSSimpleArray_View67 // src: XBOX_DEBUG_PDB 0x827bd190 (old: FUN_005eee10)
{
    ~BSSimpleArray_View67();
};
struct BSSimpleArray_View250 : public BSSimpleArray_View67 // src: XBOX_RETAIL_PDB 0x82403ad8 (old: FUN_005ef560_Class)
{
    void* BSSimpleArray_ScalarDeletingDestructor_9(unsigned int flags);
};
BSSimpleArray_View67::~BSSimpleArray_View67()
{}
struct TESAttributes_View3 : TESAttributes // src: XBOX_DEBUG_PDB 0x827c2100 (old: FUN_005f11f0_shell)
{
    unsigned char GetStrength();
};
struct TESAttributes_View4 : TESAttributes // src: XBOX_DEBUG_PDB 0x827c21f0 (old: FUN_005f1290_shell)
{
    unsigned char GetAttributeValue10();
};
// FindByKey: list search over a cursor list at this+0x10c.
class FNVCursor
{
  public:
    bool IsEnd();
    void** Value();
    FNVCursor* Next();
};
class FNVObject
{
  public:
    void* Key();
};
int __cdecl FNVCompare(void* key, void* a1);
class FUN_005e0860_cls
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
    FNVCursor m_kNode;
    bool FindByKey(void* a1, FNVObject** a2);
};
int __cdecl hkGetByteOffset_2(unsigned int arg0, unsigned int arg1);
unsigned int __cdecl hkAddByteOffset_005e0b50(void* base, int offset);
struct ObjectHeader
{
    unsigned int flags;
};
struct Component
{
    unsigned int state;
};
struct CompleteObject : ObjectHeader, Component
{
};
struct VirtualReader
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
    virtual Component* readEntry(bool* success);
    CompleteObject* ReadCompleteObject();
};
struct LightingDataCmp
{
    short s00;
    short s02;
    short s04;
    unsigned char b06;
    unsigned char unk07;
    float f08;
    float f0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    float f24;
    float f28;
    float f2C;
    float f30;
    float f34;

    bool FootIK_DATA_FootIK_Leg_DATA_OperatorEquals(const LightingDataCmp* other);
};
struct Entry38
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
};
struct StrArray
{
    void* vtbl;
    char** data;
    int unk08;
    int unk0C;
    unsigned int GetSize();
    char*& GetAt(unsigned int index);
    void Clear(bool);
    void SetSize(unsigned int, bool);
};
struct EntryArray
{
    void* vtbl;
    Entry38* data;
    int unk08;
    int unk0C;
    unsigned int GetSize();
    Entry38* GetEntry(unsigned int index);
    void Clear(bool);
    void SetEntryCount(unsigned int, bool);
};
int strcpy_s(char* dst, unsigned int size, const char* src);
// 0x005ecb30 copies seven floats and two arrays (0x40 bytes); shared Data is a 0x10-byte skill/category record.
struct FloatStringEntryRecord
{
    unsigned char flag;
    float f04;
    float f08;
    float f0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    StrArray strings;
    EntryArray entries;
    void AssignEntriesStringsAndFloats(FloatStringEntryRecord* other);
};
// FUN_005eedc0 : returns &m_pEntries[index] (element size 0x38)
struct FUN_005eedc0_item
{
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0C;
    int m_i10;
    int m_i14;
    int m_i18;
    int m_i1C;
    int m_i20;
    int m_i24;
    int m_i28;
    int m_i2C;
    int m_i30;
    int m_i34;
};
struct FUN_005eedc0_cls
{
    int m_unk00;
    FUN_005eedc0_item* m_pEntries;
    FUN_005eedc0_item* GetIndexedValue_005eedc0(int index);
};
struct FUN_005efa80_cls
{
    virtual void v0();
    virtual void* v4(void* a);
    virtual void v8();
    virtual void* vC(void* a, void* b);
    void* m_04;
    unsigned int m_08;
    void* m_0c;
    void Helper(void* a, void* b, unsigned int c);
    void Finish();
    void BSSimpleArray_PathingLocation_1024_ReallocateBuffer(void* a1, unsigned int a2);
};
void* operator new(unsigned int uiSize, void* pvMem);
void operator delete(void* pvMem, void* pvPlace);
struct EFBC0Item
{
    EFBC0Item();

    short m_sValue0;
    short m_sValue1;
    short m_sValue2;
};
class EFBC0Array
{
  public:
    void ConstructItems(EFBC0Item* pkItems, unsigned int ItemUpdateArray);
};
struct Vec3Sub
{
    unsigned int x;
    unsigned int y;
    unsigned int z;
    Vec3Sub();
};
extern Vec3Sub DAT_011f426c;
struct NiRefObject_View14 // src: XBOX_DEBUG_PDB 0x825b1fb8 (old: RootCls_b9637)
{
    virtual void unk00();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;

    NiRefObject_View14();
    ~NiRefObject_View14();
};
class TESAnimGroup_View2 : public NiRefObject_View14 // src: EXE 0x010484e8 (old: FUN_005f21c0_cls)
{
  public:
    virtual void unk00();
    int unk18;
    Vec3Sub m_1c;
    unsigned char unk28;
    unsigned char unk29;
    unsigned char unk2a;
    unsigned char unk2b;
    unsigned char unk2c;
    int unk30;
    int unk34;
    int unk38;

    TESAnimGroup_View2(unsigned short asType);
    void SetAnimGroupType(unsigned short a);
};
struct PairRecord16
{
    unsigned int unk00;
    unsigned char m_flag;
    unsigned char unk05;
    unsigned short unk06;
    unsigned int m_uiFilterValue;
    unsigned int unk0C;
};
class FUN_005f2a70_cls
{
  public:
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
    unsigned int m_uiItemCount;
    PairRecord16* m_pRecords;

    void SetRecordFlagAndValue(unsigned int index, unsigned char flag, unsigned int value);
};
extern double DAT_010484f0;
struct FUN_005f2ac0_rec
{
    unsigned char m_00[4];
    unsigned char m_04;
    unsigned char m_05[11];
};
struct TESAnimGroup_View6 // src: XBOX_DEBUG_PDB 0x827c45e8 (old: FUN_005f2ac0_cls)
{
    char m_000[0x34];
    unsigned int m_34;
    FUN_005f2ac0_rec* m_38;
    void __thiscall SetRecordValue(unsigned int idx, float f);
};
struct Ext
{
    float GetMult();
};
struct Ref;
struct SndInfo
{
    int m00;
    int m04;
    int m08;
    int m0C;
    int m10;
    int m14;
    int m18;
    int m1C;
    int m20;
};
struct SndForm
{
    SndInfo GetInfo();
    int GetSoundId(int flags);
    int GetId2(int flags);
};
struct AudioPlaybackHandle
{
    int m0;
    int m4;
    int m8;
    AudioPlaybackHandle();
    ~AudioPlaybackHandle();
    AudioPlaybackHandle& operator=(const AudioPlaybackHandle& o);
    void SetPos(float afX, float afY, float afZ);
    void SetVolume(float v);
    void SetNode(void* node);
    void SetFreq(float afNewFrequency);
    void Play(bool abLoopPlayback);
};
struct SndList
{
    SndForm* GetSoundByEditorID(int idx);
};
struct SndTable
{
    SndForm* GetSoundByEditorID(int idx);
};
struct Holder
{
    ~Holder();
    SndTable* GetTable();
};
struct StrHolder
{
    char* GetStr();
};
struct StrElem
{
    int m0;
    int m4;
    StrHolder* Get();
};
struct ArrHolder
{
    StrElem* GetArr();
};
struct Proc
{
    SndForm* GetSoundByEditorID();
};
struct Ref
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
    virtual void v2D();
    virtual void v2E();
    virtual void v2F();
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
    virtual void v3A();
    virtual void v3B();
    virtual void v3C();
    virtual void v3D();
    virtual void v3E();
    virtual void v3F();
    virtual bool IsActor();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4A();
    virtual void v4B();
    virtual void v4C();
    virtual void v4D();
    virtual void v4E();
    virtual void v4F();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5A();
    virtual void v5B();
    virtual void v5C();
    virtual void v5D();
    virtual void v5E();
    virtual void v5F();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6A();
    virtual void v6B();
    virtual void v6C();
    virtual void v6D();
    virtual void v6E();
    virtual void v6F();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void* GetNode();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual Ext* GetExt();
    virtual void v7A();
    virtual void v7B();
    virtual void v7C();
    virtual NiPoint3* GetPos();
    virtual void v7E();
    virtual void v7F();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual bool IsAlive();
    bool IsSomething();
    void HandleRef(Ref* apRef);
    SndList* GetSndList();
    Holder* GetHolder(int aePart);
    Proc* GetProc();
};
union EntryData
{
    float f;
    unsigned int u;
};
struct Entry
{
    float fTime_2;
    unsigned char ucType;
    EntryData data;
    SndForm* pForm;
};
extern Ref* g_pPlayer;
extern double g_dPercent;
extern float g_fVolume;
extern double g_dZero;
int __cdecl GetFlagBits(int v);
bool __cdecl SoundDistanceTest(SndForm* apSound, NiPoint3 aLoc, float aMod);
void __cdecl ImpactMixer_PlayFootstep(Ref* apRef, int aiFootType);
void __cdecl ImpactMixer_PlayEquipSound(Ref* apRef, int aiType);
void __cdecl ShakeCamera(float f, NiPoint3* pos3);
double __cdecl StrToD(const char* s);
struct TESAnimGroup_View // src: XBOX_DEBUG_PDB 0x827c3ae0 (old: FUN_005f2b60_cls)
{
    unsigned int GetCount();
    Entry* GetAt(unsigned int i);
    int GetKind();
    void ProcessSoundEntries(Ref* ref, float fFrom, float fTo, Script* script);
};
// GetEntryByte0d: lookup of a per-entry byte value by index.
// The class holds a count of entries at +0x0c and a pointer to a table of
// 16-byte entries at +0x14; the byte read from each entry sits at +0x0d.
struct F4c00Entry
{
    int m_i00;
    int m_i04;
    int m_i08;
    unsigned char m_uc0c;
    unsigned char m_uc0d;
    unsigned char m_uc0e;
    unsigned char m_uc0f;
};
struct FUN_005f4c00_cls
{
    int m_i00;
    int m_i04;
    int m_i08;
    unsigned int m_uCount;
    int m_i10;
    F4c00Entry* m_pEntries;
    unsigned char GetEntryByte0d(unsigned int index);
};
struct TESAnimGroup_View8 // src: XBOX_DEBUG_PDB 0x827c6e98 (old: FUN_005f4db0_cls)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    unsigned short m10;
    bool TESAnimGroup_IsJumpingLandAnim();
};
extern "C" int __cdecl FUN_005f2440(unsigned short value);
class TESObjectWEAP_View5 // src: XBOX_DEBUG_PDB 0x82555be0 (old: B5FA120Form)
{
  public:
    int GetFormType();
    bool TESObjectWEAP_IsEmbeddedWeapon();
};
class TESCreature_View6 // src: XBOX_DEBUG_PDB 0x827cd7e0 (old: B5FA120Checker)
{
  public:
    bool TESCreature_CanWearItem(TESObjectWEAP_View5* apItem);
};
struct FUN_005fbdd0_cls
{
    void TESCreature_CheckEmbeddedWeaponNodes(int ap3D);
    void* FOHUDEffectManager_GetPacker();
    void* FUN_006815c0();
    int TESForm_GetFormType();
    unsigned char TESObjectWEAP_IsEmbeddedWeapon();
    int TESObjectWEAP_GetEmbeddedWeaponNode();
    void TESContainer_RemoveContainerObject(void* apCObj);
    void* FUN_00726070();
};
int __cdecl BSUtilities_GetObjectByName(int a, int b);
class TESForm_View24 // src: XBOX_RETAIL_PDB 0x822cd648 (old: B5FC120Form)
{
  public:
    virtual ~TESForm_View24();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};
class B5FC120FullName
{
  public:
    virtual ~B5FC120FullName();
    int unk04;
    int unk08;
};
class TESTexture_View // src: XBOX_DEBUG_PDB 0x825a5c48 (old: B5FC120Texture)
{
  public:
    virtual ~TESTexture_View();
    int unk04;
    int unk08;
};
// TESEyes destructor
class TESEyes_View2 : public TESForm_View24, public B5FC120FullName, public TESTexture_View // src: XBOX_DEBUG_PDB 0x827cff70 (old: FUN_005fc120)
{
  public:
    virtual ~TESEyes_View2();
};
class TESForm_View29 // src: XBOX_RETAIL_PDB 0x822cd648 (old: C5FDB90Form)
{
  public:
    virtual ~TESForm_View29();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};
class C5FDB90FullName
{
  public:
    virtual ~C5FDB90FullName();

    int unk04;
    int unk08;
};
class TESModel_View5 // src: XBOX_RETAIL_PDB 0x822d0850 (old: C5FDB90Model)
{
  public:
    virtual ~TESModel_View5();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};
class TESTexture_View2 // src: XBOX_DEBUG_PDB 0x825a5c48 (old: C5FDB90Texture)
{
  public:
    virtual ~TESTexture_View2();

    int unk04;
    int unk08;
};
// TESHair
class TESHair_View : public TESForm_View29, public C5FDB90FullName, public TESModel_View5, public TESTexture_View2 // src: XBOX_RETAIL_PDB 0x824107b8 (old: FUN_005fdb90)
{
  public:
    virtual ~TESHair_View();
};
class TESForm_View85 // src: XBOX_RETAIL_PDB 0x822cdf20 (old: FUN_005fe040_baseA)
{
  public:
    virtual void unk00();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    TESForm_View85();
    ~TESForm_View85();
};
class TESModelAnim_View // src: XBOX_DEBUG_PDB 0x827d36f0 (old: FUN_005fe040_baseB)
{
  public:
    virtual void unk00();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    TESModelAnim_View();
    ~TESModelAnim_View();
};
class FUN_005fe040_memberC
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    FUN_005fe040_memberC();
    ~FUN_005fe040_memberC();
};
class BSStringT_View59 // src: XBOX_DEBUG_PDB 0x824a5118 (old: FUN_005fe040_memberD)
{
  public:
    unsigned int unk00;
    BSStringT_View59();
    ~BSStringT_View59();
};
class TESIdleForm_View2 : public TESForm_View85, public TESModelAnim_View // src: XBOX_RETAIL_PDB 0x824114e8 (old: FUN_005fe040)
{
  public:
    FUN_005fe040_memberC m_30;
    unsigned int m_40;
    unsigned int m_44;
    unsigned int m_48;
    BSStringT_View59 m_4c;

    TESIdleForm_View2();
    virtual void unk_Vfn();
    void unk_Init(unsigned int aSize);
    void unk_Finish();
};
class ThisBase_b3969
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    ThisBase_b3969(int aValue, bool aFlag);
    ~ThisBase_b3969();
};
class NiTPrimitiveArray_View53 // src: XBOX_RETAIL_PDB 0x82412610 (old: ThisMember_b3969)
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    NiTPrimitiveArray_View53(unsigned int aValue, bool aFlag);
    ~NiTPrimitiveArray_View53();
};
class TESIdleManager_View7 : public ThisBase_b3969 // src: XBOX_DEBUG_PDB 0x827d67d8 (old: FUN_005ffaf0)
{
  public:
    unsigned char m_14;
    NiTPrimitiveArray_View53 m_18;

    TESIdleManager_View7();
};
// Thiscall dtor, 98 bytes /MT /Od /GS /EHsc: body call on this (state 1),
// member sub-object at +0x18 released (state 0), then base sub-object dtor on this (state -1).
class BSTCaseInsensitiveStringMap_View6 // src: XBOX_DEBUG_PDB 0x827d8278 (old: FUN_005ffb60_base)
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    ~BSTCaseInsensitiveStringMap_View6();
};
class FUN_005ffb60_child
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    ~FUN_005ffb60_child();
};
class TESIdleManager_View3 : public BSTCaseInsensitiveStringMap_View6 // src: XBOX_DEBUG_PDB 0x827d6890 (old: FUN_005ffb60_cls)
{
  public:
    FUN_005ffb60_child m_18;
    void Tidy();
    ~TESIdleManager_View3();
};
struct AutoMemContext_View2 // src: XBOX_DEBUG_PDB 0x824a7ff8 (old: C5E0200AutoMemHelper)
{
    AutoMemContext_View2(int memContext, bool overridable, const char* pcFile, int aiLine);
    ~AutoMemContext_View2();

    int m_uiLogicalSize;
};
extern const char g_ac5E0200SourceFile[];
class SettingCollection_View // src: XBOX_RETAIL_PDB 0x8243b1d0 (old: C5E0200File)
{
  public:
    virtual void VFunc00();
    virtual void VFunc04();
    virtual void VFunc08();
    virtual void VFunc0C();
    virtual void VFunc10();
    virtual void VFunc14();
    virtual void VFunc18();
    virtual void Process();
    virtual void VFunc20();
    virtual void Prepare();

    bool Open(const char* pcFileName, bool bWrite);
    bool j_ReadSettingsFromFile_SettingCollection_VSetting_QEAA_NPEBD_Z(const char* pcFileName);
};
struct NiRTTI_S;
struct SkinInst_S;
struct TriGeom_S;
struct Node_S;
struct AVObj_S
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual Node_S* IsSceneNode();
    virtual void v10();
    virtual void v14();
    virtual TriGeom_S* IsTriBasedGeom();
};
struct Node_S : AVObj_S
{
    unsigned int GetChildCount();
    AVObj_S* GetAt(unsigned int);
};
struct TriGeom_S : AVObj_S
{
    SkinInst_S* GetSkinInstance();
};
struct SkinPartObj_S
{
    void SetPartitionVisible(unsigned int partId, bool show);
};
SkinPartObj_S* NiDynamicCast(const NiRTTI_S* rtti, SkinInst_S* obj);
extern const NiRTTI_S BSDismemberSkinInstance_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8310604c (old: g_011f49d8)
void BGSBodyPart_ShowLimb(int aeLimb, AVObj_S* root);
struct CompareEntry
{
    bool Differs(CompareEntry*);
};
struct CompareArray
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    unsigned int Size();
    CompareEntry* At(unsigned int);
};
struct CompareStrings
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    unsigned int Size();
    const char*& At(unsigned int);
};
int CompareText(const char*, const char*);
struct CompareData
{
    unsigned char flag;
    float f04;
    float f08;
    float f0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    CompareStrings strings;
    CompareArray entries;
    bool BGSRagdoll_FootIK_Compare(CompareData* arData);
};
struct GrabIK_DATA_GrabIK_Arm_DATA_View // src: XBOX_DEBUG_PDB 0x827bac10 (old: Entry005ed1e0)
{
    bool IsNotEqual(GrabIK_DATA_GrabIK_Arm_DATA_View* other);
};
struct ItemChange_View34 // src: XBOX_DEBUG_PDB 0x824b0950 (old: Array005ed1e0)
{
    void* unknown_00;
    void* unknown_04;
    unsigned int unknown_08;
    unsigned int unknown_0c;
    unsigned int FUN_0044ddc0();
};
struct EntryArray005ed1e0 : ItemChange_View34
{
    GrabIK_DATA_GrabIK_Arm_DATA_View* FUN_0069ccf0(unsigned int index);
};
struct StringArray005ed1e0 : ItemChange_View34
{
    const char*& FUN_00877a30(unsigned int index);
};
int __cdecl BSstrcmp(const char*, const char*);
struct GrabIK_DATA_View // src: XBOX_DEBUG_PDB 0x827bac50 (old: Target005ed1e0)
{
    unsigned char unknown_00;
    unsigned char unknown_01;
    unsigned short unknown_02;
    StringArray005ed1e0 strings_04;
    EntryArray005ed1e0 entries_14;
    bool BGSRagdoll_GrabIK_Compare(GrabIK_DATA_View* arData);
};
void* __cdecl operator new(unsigned int, void*);
struct SpawnItem : FUN_005ef7f0_Data
{
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    SpawnItem();
};
void* __cdecl operator new(unsigned int uiSize, void* pvMem);
void __cdecl operator delete(void* pvObject, void* pvMem);
struct E5EF9A0Entry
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

    E5EF9A0Entry();
};
class E5EF9A0Allocator
{
  public:
    void ConstructEntries(E5EF9A0Entry* pkArray, unsigned int ItemUpdateArray);
};
struct ChallengeView;
struct ChallengeNode
{
    ChallengeView** FUN_006815c0();
    ChallengeNode* FUN_00726070();
};
struct ChallengeName
{
    const char* TESModel_GetModel();
    int unk00;
    int unk04;
    int unk08;
};
struct ChallengeDescription
{
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual const char* GetText(int, unsigned int);
    int unk04;
};
struct ChallengeView : TESChallenge
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    ChallengeName name;
    ChallengeDescription description;
    ChallengeNode rewards;
    int TESChallenge_GetCompleted();
    int TESChallenge_GetRecurring();
    int TESChallenge_GetStartsLocked();
    int TESChallenge_GetUnlocked();
    unsigned int TESForm_GetFormID();
    int FUN_005e3fa0();
    int FUN_006286d0();
    int GetField54();
    unsigned int GetShortAtOffset64();
    int HasFlag8();
    void ClearField6C();
    void FUN_005f6060(bool);
    void SetFlagAndMarkForSave(bool);
    int FUN_005f5f80();
};
struct ChallengeReward
{
    void RunScriptEffectStart(void*, int);
};
extern ChallengeNode DAT_011cb448;
extern SettingT_View bShowChallengeUpdates; // src: XBOX_RETAIL_PDB 0x8301284c (old: g_011cb4d4)
extern void* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
void __cdecl FUN_004d5c60(int);
int __cdecl BSsprintf(char*, int, const char*, ...);
const char* __cdecl TESTexture_GetTextureName(ChallengeView*, int);
bool __cdecl QueueUIMessage(const char*, int, const char*, const char*, float, bool);
void __cdecl Interface_PlayMenuSound(int);
void __cdecl TESChallengeManager_LoadChallenges();
bool __cdecl IncrementScriptedChallenge(ChallengeView* source, int amount);
int __cdecl BSstrcmp(const char*, const char*);
#include "../../include/NavMeshStaticAvoidNode.h"
struct NodeArray : BSSimpleArray<NavMeshStaticAvoidNode*, 1024>
{
    NavMeshStaticAvoidNode* FUN_00691750(int index);
};
struct LookIK_DATA_View // src: XBOX_DEBUG_PDB 0x827ba758 (old: FUN_005ece50_class)
{
    unsigned char m0;
    BSSimpleArray<const char*, 1024> m4;
    NodeArray m14;
    unsigned char BGSRagdoll_LookIK_Compare(LookIK_DATA_View* arData);
};
struct TESSound;
struct SoundDataHandler
{
    TESSound* GetSound(const char*);
};
extern PlayerCharacter* g_thePlayer;
extern SoundDataHandler* pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
const char* __cdecl GetStringByIndex(const char*);
int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
TESSound* TESSound_GetPassThroughSound(const char* index);
extern const char* TESSound_pPassthroughSoundNames[10]; // src: XBOX_RETAIL_PDB 0x8300f640 (confidence: medium) (old: DAT_01196d40)
const char* __cdecl GetStringByIndex(int index);

struct TESSound_View2 // src: XBOX_RETAIL_PDB 0x823f9d80 (old: FUN_005e2c10_shell)
{
    ::BSStringT<char> m3c;
    bool SetString(const char* apEditorID);
};
extern const char $SG3295[];
struct FUN_005e2c30_class
{
    char m0[0x3c];
    GO m3c;
    const char* __thiscall TESSound_GetFormEditorID();
};
struct TESSound_View4 // src: XBOX_DEBUG_PDB 0x827a9a10 (old: FUN_005e2ca0_s)
{
    void TESSound_Destructor();
};
struct TESSound_View3 : TESSound_View4 // src: XBOX_RETAIL_PDB 0x823f9e88 (old: FUN_005e2c70_s)
{
    void* TESSound_ScalarDeletingDestructor(unsigned int flags);
};
struct SoundData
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
void __cdecl TESForm_AddChunk_3(unsigned int aeChunkID, unsigned char aiData);
void __cdecl AppendChunk(unsigned int chunkId, void* data, unsigned int size);
unsigned char __cdecl TESForm_QEndianSwapOnSave();
struct FUN_005e2fa0_SoundFile
{
    void __thiscall TESFullName_Save_2();
};
struct TESSound_SOUND_DATA // src: XBOX_DEBUG_PDB 0x827a9ea0 (old: FUN_005e2fa0_SoundData)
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
    void __thiscall SwapEndian();
};
struct TESSound_View5 // src: XBOX_RETAIL_PDB 0x823f95e0 (old: FUN_005e2fa0_standin)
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
    FUN_005e2fa0_SoundFile unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    TESSound_SOUND_DATA unk44;
    unsigned char unk68;

    void __thiscall BeginFormRecord();
    void __thiscall FinishFormRecord();
    void __thiscall WriteToStream();
};
class TESSound;
struct ContNode;
int __cdecl BSstricmp(char const* a, char const* b);
bool __fastcall FUN_008256d0(ContNode* node);
ContNode* __fastcall FUN_00726070(ContNode* node);
struct TESModel_View6 // src: XBOX_RETAIL_PDB 0x822d0070 (old: FUN_00408da0_Class)
{
    int* TESModel_GetModel();
};
struct ListNodeHelper
{
    void** FUN_006815c0();
};
class DataHandler
{
  public:
    BSSimpleList<TESSound*>* hkpMotion_getLinearVelocity();
};
extern DataHandler* g_dataHandler;
TESSound* __cdecl TESSound_FindSoundByFilename(char const* apFilename);
int strcpy_s(char* dst, unsigned int size, const char* src);
int strcat_s(char* dst, unsigned int size, const char* src);
bool __cdecl ArchiveManager_GetInvalidateOlderFiles();
bool __cdecl ArchiveManager_GetRandomFileNameForDirectory(const char*, char*, int);
BSSimpleList<char*>* __cdecl FileFinder_BuildFileList(const char*, char*, int, int);
unsigned int __cdecl DialogueRandom();
unsigned int __cdecl BSGameSound_GetNameHash(const char*);
unsigned int __cdecl RandomUnsignedInt(unsigned int);
extern unsigned int DAT_011caf04[10];
extern char DAT_011caf2c[10];
extern char DAT_011caf36;
bool FindDialogueFile(char* a1);
extern bool ArchiveManager_bInvalidateOlderFiles; // src: XBOX_RETAIL_PDB 0x8308de8e (old: DAT_011acdf9)
bool ArchiveManager_GetInvalidateOlderFiles();
int __cdecl GetFlagMask(unsigned int flags);
struct BGSBodyPartData_View2 // src: XBOX_RETAIL_PDB 0x823faf48 (old: FUN_005e50f0_Obj)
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
    int unk34[16];
    int GetValueByIndex(int index);
};
struct BGSBodyPart_View // src: XBOX_DEBUG_PDB 0x827add20 (old: FUN_005e5190_Class)
{
    unsigned char GetByte63();
};
struct Obj5e5300
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C;
    int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    int unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C;
    unsigned char unk60;
    unsigned char unk61;

    unsigned int GetByte61();
};
struct BGSBodyPart_View3 // src: XBOX_DEBUG_PDB 0x827ae520 (old: FUN_005e5380_shell)
{
    bool __thiscall IsFlag2Set();
};
struct FUN_0066e010_entry
{
    int m0;
    int m4;
    int m8;
    int mc;
    int m10;
    int m14;
    int m18;
    int m1c;
    int m20;
    int m24;
    int m28;
    int m2c;
    int m30;
};
struct G2
{
    void AddHead(int*);
};
struct BGSBodyPartData_View3 // src: XBOX_RETAIL_PDB 0x823fb7f8 (old: FUN_005e5320_class)
{
    int m0;
    int m4;
    int m8;
    int mc;
    int m10;
    int m14;
    int m18;
    int m1c;
    int m20;
    int m24;
    int m28;
    int m2c;
    int m30;
    FUN_0066e010_entry m34;
    FUN_0066e010_entry m54;
    FUN_0066e010_entry m74;
    FUN_0066e010_entry m94;
    FUN_0066e010_entry mb4;
    FUN_0066e010_entry md4;
    FUN_0066e010_entry mf4;
    FUN_0066e010_entry m114;
    FUN_0066e010_entry m134;
    FUN_0066e010_entry m154;
    FUN_0066e010_entry m174;
    FUN_0066e010_entry m194;
    FUN_0066e010_entry m1b4;
    FUN_0066e010_entry m1d4;
    FUN_0066e010_entry m1f4;
    void __thiscall BGSBodyPartData_BuildIKPartList(G2* apOutList);
};
struct BGSBodyPart_View2 // src: XBOX_DEBUG_PDB 0x827ae520 (old: FUN_005e5380_Class)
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
    unsigned char unk60;

    bool __thiscall IsFlag2Set();
};
// 0x005e0d20 - ScriptRunner::Run-like: nested-run guard, climate-list loop,
// per-run expression object (ctor 0x593490 / dtor 0x483710), optional timing.
extern "C" __int64 DAT_011caec8;
extern "C" char g_nestedScriptRunFormat[];
extern "C" void* __fastcall FNV_GetObjectReference(void*);
__declspec(dllimport) long __stdcall QueryPerformanceCounter(__int64*);
__declspec(dllimport) long __stdcall QueryPerformanceFrequency(__int64*);
bool Interface_IsDebugTextVisible();
void crt_Warning(const char* fmt, int a, int b);
struct Clist
{
    char m0[8];
    unsigned int m8;
    char mC[5];
    unsigned char m11;
};
struct CL8
{
    unsigned char b0;
    unsigned char b1;
    float f4;
};
struct SLoc
{
    ~SLoc();
    char p0[0x10];
    CL8* m10;
    void ScriptLocals_ClearActionFlags();
};
struct Vt130
{
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual int v130();
};
struct A8 : Vt130
{
    bool TESForm_GetInitialized();
    SLoc* Script_CloneLocals();
    Clist* FUN_00500940();
    void FUN_005e1140(float value);
};
struct Big79
{
    Big79();
    ~Big79();
    char m[0x710];
};
struct Runner
{
    int m0;
    void* m4;
    SLoc* m8;
    int mC;
    int m10;
    A8* m14;
    int m18;
    int m1C;
    int m20;
    int m24;
    char pad28[0xa1 - 0x28];
    bool m_a1;

    bool GetNextLine(A8* apScript, int* aeNextExp, unsigned int* auiDataOffset, int* aiLineSize, int* appRefObject, bool abSkip);
    bool EvaluateLine(A8* apScript, int aeExp, void* apFunctionOwner, int* aiLineSize, unsigned int auiDataOffset, int* aiSkipLines, int auiCurrentLine, int abEndian,
                      int abActionInit);
    bool RunScript(A8* a1, void* a2, SLoc* a3, int a4, bool a5, char a6, char a7, float a8);
};
// Stand-in for the native TESBoundAnimObject base subobject (size 0x30).
class SoundBoundAnimBase
{
  public:
    virtual ~SoundBoundAnimBase();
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
};
// Native TESSound destructor; both bases and the string member own their lifetimes.
class TESSound_Destructor : public SoundBoundAnimBase, public TESSoundFile
{
  public:
    BSStringT<char> editorID;
    virtual ~TESSound_Destructor();
};
void BSEndian(unsigned int*, EndianSizeTag<0>);
void BSEndian(unsigned short*, EndianSizeTag<0>);
struct InitTag5E35
{
};
void __cdecl BSEndian_2(int* p, InitTag5E35 tag);
void __cdecl BSEndian_00407a90(short* p, InitTag5E35 tag);
// 0x005e3510 swaps an int at +4 and shorts at +8/+A in a 0xC-byte record; shared Data has a different layout.
struct IntegerShortPairEndianRecord
{
    int unk00;
    int m_04;
    short m_08;
    short m_0A;

    void SwapMemberByteOrder();
};
void __cdecl operator delete(void*);
struct DeletingObject
{
    void BGSBodyPartData_Destructor();
    void* BGSBodyPartData_ScalarDeletingDestructor(unsigned int flags);
};
class TESForm_View46 // src: EXE 0x0101c794 (old: FUN_00483630_holder)
{
  public:
    virtual ~TESForm_View46();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};
class BGSBodyPartData_Destructor : public TESForm_View46, public TESModel, public BGSPreloadable
{
  public:
    virtual ~BGSBodyPartData_Destructor();
};
struct Skin55;
struct Part55
{
    void SetEntryStateByKey(unsigned short partition, bool visible);
};
struct Node55;
struct BaseObject55
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual Node55* IsSceneNode();
};
struct Object55 : BaseObject55
{
    Object55* NiAVObject_GetParent();
};
struct Skin55 : BaseObject55
{
};
struct Node55 : Object55
{
    Object55* NiNode_GetAt(unsigned int i);
    unsigned int NiNode_GetArrayCount();
};
struct Geometry55 : Object55
{
    Skin55* NiGeometry_GetSkinInstance();
};
struct Name55
{
    const char* SkyObject_GetNiNode();
};
extern const NiRTTI_S NiGeometry_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83106140 (old: DAT_011f4acc)
extern "C" void* __cdecl NiObject_DynamicCast(const NiRTTI_S*, BaseObject55*);
extern "C" Object55* __cdecl BSUtilities_GetObjectByName(Object55*, const char*);
struct Body55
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
    Name55* names[15];
    void BGSBodyPartData_HideChildLimbs(Object55* apParentObj, Object55* root, int aeParent, Object55* apObj);
};
namespace s5e5d20 {


bool BGSEntryPointFunction_CheckFunctionArguments(int iArg0, int iArg1, void* pvArg2, void* pvArg3, unsigned char ucArg4, float** ppfValue,
                  Actor* pkActor);

// @fnv 0x005e5d20
// src: XBOX_RETAIL_PDB 0x005e5d20 (was COMMUNITY)
// pdb: BGSEntryPointFunction::MultiplyValueFunction | BGSEntryPointFunction.obj | retail, object-file run extension, high
// pdb params: apPerkOwner, aeFunctionType, acArgumentCount, apFunctionArgument, apData
// pdb locals: pvalue, pfunctionData
void BGSEntryPointFunction_MultiplyValueFunction(void* apPerkOwner, void* aeFunctionType, unsigned char acArgumentCount, float** apFunctionArgument, Actor* apData)
{
    if (!BGSEntryPointFunction_CheckFunctionArguments(0, 1, apPerkOwner, aeFunctionType, acArgumentCount, apFunctionArgument, apData))
        return;
    float* pfValue = *apFunctionArgument;
    Actor* pkTarget = apData;
    *pfValue = pkTarget->CombatTimer_GetTargetTime() * *pfValue;
}

}
namespace s5e63f0 {

extern "C" const char BGSEntryPointFunctionDataOneValue_vftable[]; // src: EXE 0x010462c0 (old: DAT_010462c0)

struct Base
{
    const char* m_pVtbl;

    Base* BGSEntryPointFunctionData_BGSEntryPointFunctionData();
};

struct Derived : Base
{
    float m_fValue;

    Derived* BGSEntryPointFunctionDataOneValue_Constructor();
};

// @fnv 0x005e63f0
// src: XBOX_DEBUG_PDB 0x827b0bf8
// pdb: BGSEntryPointFunctionDataOneValue::BGSEntryPointFunctionDataOneValue | BGSEntryPointFunction.obj | debug, call graph, medium
Derived* Derived::BGSEntryPointFunctionDataOneValue_Constructor()
{
    BGSEntryPointFunctionData_BGSEntryPointFunctionData();
    m_pVtbl = BGSEntryPointFunctionDataOneValue_vftable;
    m_fValue = 0.0f;
    return this;
}

}
namespace s5e6420 {

extern "C" const char BGSEntryPointFunctionData_vftable[]; // src: EXE 0x010462e0 (old: DAT_010462e0)

struct Holder
{
    const char* m_pTable;

    Holder* BGSEntryPointFunctionData_BGSEntryPointFunctionData();
};

// @fnv 0x005e6420
// src: EXE 0x005e6420
// pdb: BGSEntryPointFunctionDataOneValue::`scalar deleting destructor' | BGSEntryPointFunction.obj | debug, object-file gap fill, medium
Holder* Holder::BGSEntryPointFunctionData_BGSEntryPointFunctionData()
{
    m_pTable = BGSEntryPointFunctionData_vftable;
    return this;
}

}
extern void* BGSEntryPointFunctionDataLeveledList_vftable; // src: EXE 0x01046320 (old: DAT_01046320)
struct BGSEntryPointFunctionDataLeveledList_View // src: XBOX_DEBUG_PDB 0x827b0e38 (old: FUN_005e6510_cls)
{
    void* vtbl;
    int m4;
    void BGSEntryPointFunctionData_BGSEntryPointFunctionData();
    BGSEntryPointFunctionDataLeveledList_View* BGSEntryPointFunctionDataLeveledList_Constructor();
};
extern int TESClass_vftable, TESClass_vftable_18, TESClass_vftable_24, TESClass_vftable_2c, TESClass_vftable_38; // src: EXE 0x01048bb4 (old: DAT_01048bb4)
struct TESForm_View // src: XBOX_RETAIL_PDB 0x822cdf20 (old: FUN_00483370)
{
    void* table_00;
    unsigned int unknown_04, unknown_08, unknown_0c, unknown_10, unknown_14;
    TESForm_View();
    ~TESForm_View();
};
struct TESFullName_View // src: XBOX_DEBUG_PDB 0x824a4238 (old: FUN_00402d00)
{
    void* table_18;
    unsigned int unknown_1c, unknown_20;
    TESFullName_View();
    ~TESFullName_View();
};
struct TESDescription_View // src: XBOX_RETAIL_PDB 0x822cab70 (old: FUN_00482c50)
{
    void* table_24;
    unsigned int unknown_28;
    TESDescription_View();
};
struct TESTexture_View4 // src: XBOX_RETAIL_PDB 0x822d5730 (old: FUN_0048e270)
{
    void* table_2c;
    unsigned int unknown_30, unknown_34;
    TESTexture_View4();
    ~TESTexture_View4();
};
struct TESAttributes_View // src: XBOX_DEBUG_PDB 0x8258c4d8 (old: FUN_0047ff70)
{
    void* table_38;
    TESAttributes_View();
    ~TESAttributes_View();
};
struct TESClass_View : TESForm_View, TESFullName_View, TESDescription_View, TESTexture_View4, TESAttributes_View // src: XBOX_RETAIL_PDB 0x8240a9c0 (old: FUN_005f6610)
{
    TESClass_View();
    void TESForm_SetFormType(int);
    void InitializeData();
};
struct BSSimpleArray_View66 // src: XBOX_DEBUG_PDB 0x827a3e18 (old: FUN_005e07d0)
{
    virtual ~BSSimpleArray_View66();
};
struct BGSQuestPerkEntry_View : Stub // src: XBOX_DEBUG_PDB 0x827b5100 (old: FUN_005e9830)
{
    virtual ~BGSQuestPerkEntry_View();
};
struct EquivData_5ecd10
{
    short sValue00;
    short sValue02;
    float fValue04;
    float fValue08;
    float fValue0C;
    float fValue10;
    float fValue14;
    float fValue18;
    float fValue1C;
    float fValue20;
    float fValue24;

    bool IsEqual(const EquivData_5ecd10& other);
};
struct FUN_005efbc0_s
{
    virtual void v0();
    virtual int v4(unsigned int);
    void ConstructItems(int, unsigned int);
};
struct FUN_005efd40_s : FUN_005efbc0_s
{
    int m4;
    int m8;
    int mc;
    void FUN_005efd40(unsigned int requested, unsigned int savedSize);
};

struct LocalFormArray
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    LocalFormArray();
    ~LocalFormArray();
    void SetSize(unsigned int);
    void SetGrowth(int);
};
struct LocalString
{
    char* data;
    unsigned short size, capacity;
    LocalString();
    ~LocalString();
    bool Set(const char*, unsigned int);
};
struct LocalState
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    int unk18, unk1c, unk20, unk24, unk28, unk2c;
};
struct IDLE_ANIM_ROOT_View // src: XBOX_RETAIL_PDB 0x82412d68 (old: FUN_005ff890)
{
    LocalFormArray first;
    LocalFormArray second;
    LocalString name;
    LocalState state;
    IDLE_ANIM_ROOT_View(const char*);
};
// @fnv 0x005ff890
// src: XBOX_RETAIL_PDB 0x82412d68
// pdb: IDLE_ANIM_ROOT::IDLE_ANIM_ROOT | TESIdleManager.obj | retail, call graph, high
// pdb params: apIdleDir
IDLE_ANIM_ROOT_View::IDLE_ANIM_ROOT_View(const char* apIdleDir)
{
    name.Set(apIdleDir, 0);
    first.SetSize(1);
    first.SetGrowth(1);
    second.SetSize(1);
    second.SetGrowth(1);
    memset(&state, 0, sizeof(state));
}
