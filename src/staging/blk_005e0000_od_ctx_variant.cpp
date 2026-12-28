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
// blk_005e0000_od_ctx_variant.cpp: context variant of src/staging/blk_005e0000_od.cpp: its stripped skeleton, as these functions were checked
// against, for verified matches whose own declarations clash with the unit's current types.
// src/staging/blk_005e0000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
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
struct ConstructBoolSetting_GlobalObject
{
    unsigned char* Bool();
};
struct SetFlagByte_Class
{
    void SetFlagByte();
};
extern ConstructBoolSetting_GlobalObject bAllowScriptedAutosave;
extern void* travelSave_011de134;
bool Cmd_SystemSave_Execute();
extern "C" void __cdecl j_Deallocate_NiTNewInterface_V_NiPointer_VNiAVObject_SAXPAV_NiPointer_VNiAVObject_Z(int);
extern int _NiTArray_V_NiPointer_VNiTexture_vtable;
struct NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture
{
    int m0;
    int m4;
    void NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_dtor();
};
extern "C" void* NiTObjectArray_V_NiPointer_VNiTexture_vtable;
struct NiTObjectArray_NiPointer_NiTexture_NiTObjectArray_Class
{
    void* vtbl;
    void __thiscall NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture(void* a, void* b);
    NiTObjectArray_NiPointer_NiTexture_NiTObjectArray_Class* __thiscall NiTObjectArray_NiPointer_NiTexture_NiTObjectArray(void* a, void* b);
};
struct ActorCombatGroup;
struct NiTArray_TESModel_NiTMallocInterface_TESModel
{
    int m_vtbl;
    ActorCombatGroup** m_ptr;
    void NiTArray_TESModel_NiTMallocInterface_TESModel_dtor();
};
extern int NiTArray_PAVTESModel_vtable;
extern int NiTPrimitiveArray_PAVTESModel_vtable;
struct NiTPrimitiveArray_TESModel_View
{
    void* vtbl;
    void ConstructModelPointerArray_Class(int a, int b);
    void* NiTPrimitiveArray_TESModel_NiTPrimitiveArray(int a, int b);
};
struct QuantityData
{
    void SetQuantity(unsigned int);
    void hkStackMemory_deallocateStack(unsigned int p);
};
struct AddProfileTime_Class
{
    void AddProfileTime(float value);
};
struct IsScriptRunnerActive_Class
{
    bool ScriptRunner_IsRunning();
};
struct Stub
{
    void BGSPerkEntry_Destruct();
    void BGSQuestPerkEntry_Destruct();
};
struct TESFaction_RankDataView
{
    unsigned char* GetRankDataList();
    bool TESQuest_GetDisplayedInHUD();
};
struct Differs_Class
{
    bool __thiscall IsEqualLightingData(int a);
    bool __thiscall Differs(int a);
};
struct IsEqual_Class
{
    unsigned char IsEqual(int);
    bool IsUnequal(int a);
};
struct IsNotEqual_Class
{
    bool Equals(int);
    bool IsNotEqual(int arg);
};
extern int BSSimpleArray_F_0EAA_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    int* p;
    void Clear(bool);
    void ResetToGlobal();
};
extern int BSSimpleArray_UFootIK_Leg_DATA_FootIK_DATA_vtable;
struct _InitialSetup_Class_005ef910
{
    int __thiscall _InitialSetup_Class(int, int);
};
struct BSSimpleArray_FootIK_DATA_FootIK_Leg_DATA_1024
{
    BSSimpleArray_FootIK_DATA_FootIK_Leg_DATA_1024* __thiscall BSSimpleArray_FootIK_DATA_FootIK_Leg_DATA_1024_Construct();
};
void* __cdecl operator new(unsigned int);
struct Allocate_Class
{
    void* __thiscall BSSimpleArray_FootIK_DATA_FootIK_Leg_DATA_1024_Allocate(int a);
};
extern "C" void* __cdecl _Reallocate(void* p, size_t size);
struct Reallocate_Class
{
    void* __thiscall BSSimpleArray_FootIK_DATA_FootIK_Leg_DATA_1024_Reallocate(int n, int m);
};
extern int BSSimpleArray_ULookIK_Head_DATA_LookIK_DATA_vtable;
void BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024_InitialSetup(int, int);
struct BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024_View
{
    void BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024_InitialSetup(int, int);
    BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024_View* BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024_BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024();
};
struct BSSimpleArray_PathingLocation_1024_Allocate_Class
{
    void* __thiscall BSSimpleArray_PathingLocation_1024_Allocate(int param_2);
};
void* __cdecl Reallocate(void* p, unsigned int n);
struct BSSimpleArray_PathingLocation_1024_Reallocate_Class
{
    void* __thiscall BSSimpleArray_PathingLocation_1024_Reallocate(unsigned int n, unsigned int m);
};
extern int BSSimpleArray_UGrabIK_Arm_DATA_GrabIK_DATA_vtable;
struct _InitialSetup_Class_005efd40_2
{
    void* vtbl;
    void _InitialSetup_005efd40(int a, int b);
    _InitialSetup_Class_005efd40_2* BSSimpleArray_GrabIK_DATA_GrabIK_Arm_DATA_1024_Construct();
};
struct AllocateSixTimesSize_Class
{
    void* __thiscall AllocateSixTimesSize(int n);
};
extern "C" void* __cdecl _Reallocate(void* p, size_t n);
struct _Reallocate_Class
{
    void* __thiscall _Reallocate_005ef540(int a, int b);
};
struct GetPerception_Class : TESAttributes
{
    unsigned char TESAttributes_GetPerception();
};
struct GetEntryAt_Class
{
    int __thiscall GetEntryAt(int index);
};
struct SetBlend_Class
{
    void TESAnimGroup_SetBlend(unsigned char aucLevel);
};
struct SetByteAtOffset2B_Class
{
    void SetByteAtOffset2B(unsigned char v);
};
struct TESChallenge_GetRecurring_Class
{
    int TESChallenge_GetRecurring();
};
struct GetShortAtOffset64_Class
{
    unsigned int GetShortAtOffset64();
};
struct GetShortAtOffset66_Class
{
    unsigned int GetShortAtOffset66();
};
struct GetShortAtOffset68_Class
{
    unsigned int __thiscall GetShortAtOffset68();
};
struct HasFlag8_Class
{
    int HasFlag8();
};
void __cdecl ReleaseMemberStorage();
struct NiTArray_TESIdleForm_NiTMallocInterface_TESIdleForm
{
    void __thiscall NiTPrimitiveArray_TESIdleForm_Destruct();
    void __thiscall ReleaseMemberStorage();
};
struct Open_Class
{
    void __thiscall SettingCollection_SetIniPath(const char*);
    void __thiscall Open(const char* apFileName, bool abWrite);
};
struct InitToMinusOne_Class
{
    void* __thiscall InitToMinusOne();
};
struct SetEntryByte_Class
{
    int m0;
    int m4;
    int m8;
    int mc;
    int m10;
    int m14;
    void SetEntryByte(unsigned int index, unsigned char value);
};
extern int NiTArray_PAVTESTexture_vtable;
void __cdecl NiTMallocInterface_unsigned_int_Deallocate(void*);
struct NiTArray_TESTexture_NiTMallocInterface_TESTexture
{
    void* vtbl;
    void* m4;
    void __thiscall NiTArray_TESTexture_NiTMallocInterface_TESTexture_dtor();
};
int __cdecl AllocateStackBlocks512(void* a, int b);
struct ConstructQuantityBuffer_Class : NiBound
{
    ConstructQuantityBuffer_Class(void* a, int b);
};
void __cdecl _Deallocate(void*);
struct InitAndMaybeFree_Holder
{
    void* __thiscall InitAndMaybeFree(unsigned int);
};
struct NiTObjectArray_NiPointer_NiTexture
{
    void NiTObjectArray_NiPointer_NiTexture_dtor();
    void* __thiscall NiTObjectArray_NiPointer_NiTexture_Destroy(unsigned int flags);
};
void __cdecl Deallocate(void* p);
void __cdecl Deallocate(void* p);
struct NiTArray_TESModel_NiTMallocInterface_TESModel_View : NiTArray_TESModel_NiTMallocInterface_TESModel
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl Deallocate(void*);
struct NiTPrimitiveArray_TESModel
{
    void __thiscall NiTPrimitiveArray_TESModel_dtor();
    void* __thiscall NiTPrimitiveArray_TESModel_Destroy(unsigned int flags);
};
struct NiTArray_TESTexture_NiTMallocInterface_TESTexture_View
{
    void __thiscall NiTArray_TESTexture_NiTMallocInterface_TESTexture_dtor();
};
void __cdecl operator delete(void*);
struct ScalarDeletingDestructor_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiTPrimitiveArray_TESTexture
{
    void NiTPrimitiveArray_TESTexture_dtor();
};
void __cdecl Deallocate(void* p);
struct NiTPrimitiveArray_TESTexture_Destroy_Class
{
    void* __thiscall NiTPrimitiveArray_TESTexture_Destroy(unsigned int flags);
};
struct NiTArray_char_const_NiTMallocInterface_char_const_View
{
    void NiTArray_char_const_NiTMallocInterface_char_const_dtor();
};
struct NiTArray_char_const_NiTMallocInterface_char_const : NiTArray_char_const_NiTMallocInterface_char_const_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void*);
struct NiTPrimitiveArray_char_const_View
{
    void NiTPrimitiveArray_char_const_dtor();
};
struct NiTPrimitiveArray_char_const_Destroy_Class
{
    NiTPrimitiveArray_char_const_Destroy_Class* NiTPrimitiveArray_char_const_Destroy(unsigned int flags);
};
struct _Mem_20a4
{
    ~_Mem_20a4();
    _Mem_20a4* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void*);
struct BSSimpleArray_TESNPC_1024
{
    void BSSimpleArray_TESNPC_1024_dtor();
};
struct BSSimpleArray_TESNPC_1024_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void* __cdecl hkMemoryRouter_getInstance();
struct hkStackMemory_ref_class
{
    hkStackMemory_ref_class* GetItem_ref(void* a, void* b);
    void hkStackMemory_allocateStack();
};
void AllocateStackBlocks512(int a, int b);
struct hkStackMemory_holder
{
    void __thiscall hkStackMemory_getFreeStackSize();
};
unsigned int __cdecl hkAddByteOffset(void*, int);
struct hkStackMemory_View
{
    void* __thiscall hkStackMemory_allocateStack(int numBytes, int what);
};
void __cdecl SubtractFirstFromSecond(void*, void*);
struct getFreeStackSize_Class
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
    void __thiscall SwapScriptVariableEndian();
};
struct TESQuest_View : TESFaction_RankDataView
{
    void TESQuest_SetDisplayedInHUD(bool abVal);
};
struct Equals_Class
{
    bool Equals(int arg);
};
struct BSSimpleArray_unsigned_short_1024_InitialSetup_Class
{
    void __thiscall BSSimpleArray_unsigned_short_1024_InitialSetup(unsigned int, unsigned int);
};
struct ConstructShortArray_Class
{
    void* vtbl;
    ConstructShortArray_Class* __thiscall BSSimpleArray_short_1024_BSSimpleArray_short_1024();
};
struct BSSimpleArray_short_1024_GlobalObject_Deleting : ConstructNavMeshArray_GlobalObject
{
    ConstructNavMeshArray_GlobalObject* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void*);
struct BSSimpleArray_FootIK_DATA_FootIK_Leg_DATA_1024_View
{
    void __thiscall BSSimpleArray_FootIK_DATA_FootIK_Leg_DATA_1024_Destruct();
};
struct ScalarDeletingDestructor_Class_005ef5c0
{
    void* __thiscall BSSimpleArray_FootIK_DATA_FootIK_Leg_DATA_1024_ScalarDeletingDestructor(unsigned int flags);
};
struct BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024_Class
{
    void __thiscall BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024();
};
void __cdecl operator delete(void*);
struct ScalarDeletingDestructor_Class_005ef5f0
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void*);
struct LookIK_DATA_LookIK_Head_DATA_LookIK_Head_DATA_Class
{
    short m0;
    short m2;
    char pad4[24];
    float m1C;
    float m20;
    float m24;
    LookIK_DATA_LookIK_Head_DATA_LookIK_Head_DATA_Class* __thiscall LookIK_DATA_LookIK_Head_DATA_LookIK_Head_DATA();
};
struct SetValueAtIndex_Class
{
    void __thiscall SetValueAtIndex(unsigned int index, float value);
};
struct SetEntryValue_Class
{
    char _pad0[0x34];
    unsigned int m34;
    void* m38;
    void __thiscall SetEntryValue(unsigned int index, unsigned int value);
};
struct SetEntryFloat_Class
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
struct TESChallenge_View : TESChallenge
{
    int m_flags;
    void SetFlagAndMarkForSave(bool abVal);
};
struct SetCompletedRecurring_Class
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
    void SetCompletedRecurring_005f6060(bool show);
};
struct MarkCompleted_Class : public TESChallenge
{
    void SetFlag(bool set);
};
struct TESActorBase_View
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
struct ConstructIntSetting_GlobalObject
{
    int** Int();
};
extern ConstructIntSetting_GlobalObject iSoundLevelSilent;
extern ConstructIntSetting_GlobalObject iSoundLevelNormal;
extern ConstructIntSetting_GlobalObject iSoundLevelLoud;
struct TESCreature
{
    int* TESCreature_GetSoundLevelValue();
};
struct GetIndexForChild_Class
{
    unsigned int TESIdleForm_GetIndexForChild(unsigned int);
};
struct RemoveChildAtIndex_Class
{
    void RemoveChildAndRelinkNeighbors(unsigned int);
};
struct RemoveChild_Class
{
    void TESIdleForm_RemoveChild(unsigned int apChild);
};
char** __cdecl NiTObjectArray_NiPointer_NiTexture_NiTObjectArray_NiPointer_NiTexture(unsigned int);
struct NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_Class
{
    int* vtbl;
    char** data;
    unsigned short a;
    unsigned short b;
    unsigned short c;
    unsigned short d;
    unsigned short e;
    NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_Class* __thiscall NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture(unsigned short x, unsigned short y);
};
struct ConstructEntries_Class
{
    virtual void v0();
    virtual int v1(unsigned int);
    void ConstructEntries(int, unsigned int);
};
struct BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024_InitialSetup_Class
{
    void* vtbl;
    unsigned int m4;
    unsigned int m8;
    unsigned int mc;
    void BSSimpleArray_LookIK_DATA_LookIK_Head_DATA_1024_InitialSetup(unsigned int requested, unsigned int savedSize);
};
void* __cdecl CopyMemoryBlock(char* dst, const char* src, unsigned int size);
struct BSSimpleArray_MoveItems_0_Class
{
    void __thiscall BSSimpleArray_MoveItems_0(char* a, char* b, unsigned int count);
};
void* __cdecl CopyMemoryBlock(char* dst, const char* src, unsigned int size);
void* __cdecl CopyMemoryBlock(char* dst, const char* src, unsigned int count);
struct UpdateEntryValue_Class
{
    void __thiscall UpdateEntryValue_005eff10(char* dst, const char* src, unsigned int count);
};
struct FNStub
{
    char* __thiscall GetFullName();
};
extern TESSaveLoadGame* g_TESSaveLoadGame;
struct TESClass_SaveGameTES_Class
{
    void TESClass_SaveGameTES();
};
struct ConstructModelPointerArray_Class
{
    int m0;
    int m4;
    unsigned short m8;
    unsigned short ma;
    unsigned short mc;
    unsigned short me;
    ConstructModelPointerArray_Class(unsigned short, unsigned short);
};
struct SetOrReplace_Class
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
struct FootIK_DATA_FootIK_Leg_DATA_FootIK_Leg_DATA_Data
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
struct _InitialSetup_vt
{
    virtual void v0();
    virtual int Write(int);
};
struct _InitialSetup_Class : _InitialSetup_vt
{
    int iSize;
    int iPosition;
    int iDataLength;
    void ConstructSpawnItems(int, int);
    void __thiscall RecordRequestedSize(unsigned int requested, unsigned int savedSize);
};
void __cdecl hkDeallocateStack_char(void*);
struct ProcessAndTransformResult_Class
{
    void ProcessAndTransformResult();
};
void* __cdecl GetMemoryManager();
void hkDeallocateStack_char(void* p);
struct SwapEndianFields_Class
{
    void __thiscall SwapEndianFields();
};
struct BSSimpleArray_char_const_1024
{
    ~BSSimpleArray_char_const_1024();
};
struct BSSimpleArray_char_const_1024_View : public BSSimpleArray_char_const_1024
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
BSSimpleArray_char_const_1024::~BSSimpleArray_char_const_1024()
{}
struct GetStrength_Class : TESAttributes
{
    unsigned char GetStrength();
};
struct GetAgility_Class : TESAttributes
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
class FindByKey_Class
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
int __cdecl SubtractFirstFromSecond(unsigned int arg0, unsigned int arg1);
unsigned int __cdecl hkAddByteOffset(void* base, int offset);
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

    bool IsEqualLightingData(const LightingDataCmp* other);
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
// GetEntry : returns &m_pEntries[index] (element size 0x38)
struct GetEntry_item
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
struct GetEntry_Class
{
    int m_unk00;
    GetEntry_item* m_pEntries;
    GetEntry_item* GetEntry(int index);
};
struct BSSimpleArray_CombatSearchDoor_1024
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
extern Vec3Sub ZERO_011f426c;
struct RootCls_b9637
{
    virtual void unk00();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;

    RootCls_b9637();
    ~RootCls_b9637();
};
class TESAnimGroup : public RootCls_b9637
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

    TESAnimGroup(unsigned short asType);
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
class SetRecordFlagAndValue_Class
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
extern double kDouble_250;
struct SetRecordValue_rec
{
    unsigned char m_00[4];
    unsigned char m_04;
    unsigned char m_05[11];
};
struct SetRecordValue_Class
{
    char m_000[0x34];
    unsigned int m_34;
    SetRecordValue_rec* m_38;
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
struct TESAnimGroup_View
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
struct GetEntryByte0d_Class
{
    int m_i00;
    int m_i04;
    int m_i08;
    unsigned int m_uCount;
    int m_i10;
    F4c00Entry* m_pEntries;
    unsigned char GetEntryByte0d(unsigned int index);
};
struct IsJumpingLandAnim_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    unsigned short m10;
    bool TESAnimGroup_IsJumpingLandAnim();
};
extern "C" int __cdecl GetType_005f2440(unsigned short value);
class B5FA120Form
{
  public:
    int GetFormType();
    bool TESObjectWEAP_IsEmbeddedWeapon();
};
class B5FA120Checker
{
  public:
    bool TESCreature_CanWearItem(B5FA120Form* apItem);
};
struct TESContainer
{
    void TESCreature_CheckEmbeddedWeaponNodes(int ap3D);
    void* GetPosition_00717e50();
    void* GetItem_Class_006815c0();
    int GetFormType_00401170();
    unsigned char TESObjectWEAP_IsEmbeddedWeapon();
    int TESObjectWEAP_GetEmbeddedWeaponNode();
    void RemoveContainerObject(void* apCObj);
    void* BSstrcat_00726070();
};
int __cdecl BSUtilities_GetObjectByName(int a, int b);
class B5FC120Form
{
  public:
    virtual ~B5FC120Form();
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
class B5FC120Texture
{
  public:
    virtual ~B5FC120Texture();
    int unk04;
    int unk08;
};
// TESEyes destructor
class TESEyes_View : public B5FC120Form, public B5FC120FullName, public B5FC120Texture
{
  public:
    virtual ~TESEyes_View();
};
class C5FDB90Form
{
  public:
    virtual ~C5FDB90Form();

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
class C5FDB90Model
{
  public:
    virtual ~C5FDB90Model();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};
class C5FDB90Texture
{
  public:
    virtual ~C5FDB90Texture();

    int unk04;
    int unk08;
};
// TESHair
class TESHair_View : public C5FDB90Form, public C5FDB90FullName, public C5FDB90Model, public C5FDB90Texture
{
  public:
    virtual ~TESHair_View();
};
class TESIdleForm_baseA
{
  public:
    virtual void unk00();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    TESIdleForm_baseA();
    ~TESIdleForm_baseA();
};
class TESIdleForm_baseB
{
  public:
    virtual void unk00();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    TESIdleForm_baseB();
    ~TESIdleForm_baseB();
};
class TESIdleForm_memberC
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    TESIdleForm_memberC();
    ~TESIdleForm_memberC();
};
class TESIdleForm_memberD
{
  public:
    unsigned int unk00;
    TESIdleForm_memberD();
    ~TESIdleForm_memberD();
};
class TESIdleForm_View : public TESIdleForm_baseA, public TESIdleForm_baseB
{
  public:
    TESIdleForm_memberC m_30;
    unsigned int m_40;
    unsigned int m_44;
    unsigned int m_48;
    TESIdleForm_memberD m_4c;

    TESIdleForm_View();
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
class ThisMember_b3969
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    ThisMember_b3969(unsigned int aValue, bool aFlag);
    ~ThisMember_b3969();
};
class TESIdleManager : public ThisBase_b3969
{
  public:
    unsigned char m_14;
    ThisMember_b3969 m_18;

    TESIdleManager();
};
// Thiscall dtor, 98 bytes /MT /Od /GS /EHsc: body call on this (state 1),
// member sub-object at +0x18 released (state 0), then base sub-object dtor on this (state -1).
class TESIdleManager_base
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    ~TESIdleManager_base();
};
class TESIdleManager_child
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    ~TESIdleManager_child();
};
class TESIdleManager_View : public TESIdleManager_base
{
  public:
    TESIdleManager_child m_18;
    void Tidy();
    ~TESIdleManager_View();
};
struct C5E0200AutoMemHelper
{
    C5E0200AutoMemHelper(int memContext, bool overridable, const char* pcFile, int aiLine);
    ~C5E0200AutoMemHelper();

    int m_uiLogicalSize;
};
extern const char g_ac5E0200SourceFile[];
class C5E0200File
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
extern const NiRTTI_S ms_kRTTI_011f49d8;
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
struct GrabIK_DATA_Entry
{
    bool IsNotEqual(GrabIK_DATA_Entry* other);
};
struct GrabIK_DATA_Array
{
    void* unknown_00;
    void* unknown_04;
    unsigned int unknown_08;
    unsigned int unknown_0c;
    unsigned int GetFlags_0044ddc0_2();
};
struct GrabIK_DATA_EntryArray : GrabIK_DATA_Array
{
    GrabIK_DATA_Entry* GetAt(unsigned int index);
};
struct NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_StringArray : GrabIK_DATA_Array
{
    const char*& NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int index);
};
int __cdecl BSstrcmp(const char*, const char*);
struct GrabIK_DATA_Target
{
    unsigned char unknown_00;
    unsigned char unknown_01;
    unsigned short unknown_02;
    NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_StringArray strings_04;
    GrabIK_DATA_EntryArray entries_14;
    bool BGSRagdoll_GrabIK_Compare(GrabIK_DATA_Target* arData);
};
void* __cdecl operator new(unsigned int, void*);
struct SpawnItem : FootIK_DATA_FootIK_Leg_DATA_FootIK_Leg_DATA_Data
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
    ChallengeView** GetItem_Class_006815c0();
    ChallengeNode* BSstrcat_00726070();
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
    int GetStartsLocked_005f5930();
    int TESChallenge_GetUnlocked();
    unsigned int GetFormID_0084e3a0_2();
    int GetProgressValue_005e3fa0();
    int GetThreshold();
    int GetField54();
    unsigned int GetShortAtOffset64();
    int HasFlag8();
    void ClearField6C();
    void SetCompletedRecurring_005f6060(bool);
    void SetFlagAndMarkForSave(bool);
    int GetInterval_005f5f80();
};
struct ChallengeReward
{
    void RunScriptEffectStart(void*, int);
};
extern ChallengeNode g_kChallengeListHead;
extern ConstructBoolSetting_GlobalObject bShowChallengeUpdates;
extern void* g_thePlayer_011dea3c_2;
void __cdecl IncrementMiscStat_004d5c60(int);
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
    NavMeshStaticAvoidNode* GetAt_00691750(int index);
};
struct LookIK_DATA
{
    unsigned char m0;
    BSSimpleArray<const char*, 1024> m4;
    NodeArray m14;
    unsigned char BGSRagdoll_LookIK_Compare(LookIK_DATA* arData);
};
struct TESSound;
struct SoundDataHandler
{
    TESSound* GetSound(const char*);
};
extern PlayerCharacter* g_thePlayer;
extern SoundDataHandler* g_dataHandler_011c3f2c_2;
const char* __cdecl GetStringByIndex(const char*);
int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
TESSound* TESSound_GetPassThroughSound(const char* index);
extern const char* g_apIndexedStringTable[10];
const char* __cdecl GetStringByIndex(int index);

struct SetFormEditorID_Class
{
    ::BSStringT<char> m3c;
    bool SetString(const char* apEditorID);
};
extern const char $SG3295[];
struct TESSound_GetFormEditorID_Class
{
    char m0[0x3c];
    GO m3c;
    const char* __thiscall TESSound_GetFormEditorID();
};
struct TESSound_Class
{
    void TESSound_View();
};
struct TESForm_View : TESSound_Class
{
    void* ScalarDeletingDestructor(unsigned int flags);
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
struct TESSound_SoundFile
{
    void __thiscall TESFullName_Save();
};
struct TESSound_SOUND_DATA_SoundData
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
struct Save_Class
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
    TESSound_SoundFile unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    TESSound_SOUND_DATA_SoundData unk44;
    unsigned char unk68;

    void __thiscall BeginFormRecord();
    void __thiscall FinishFormRecord();
    void __thiscall WriteToStream();
};
class TESSound;
struct ContNode;
int __cdecl BSstricmp(char const* a, char const* b);
bool __fastcall IsEmpty_Class_008256d0(ContNode* node);
ContNode* __fastcall BSstrcat_00726070(ContNode* node);
struct TESModel_View
{
    int* TESModel_GetModel();
};
struct ListNodeHelper
{
    void** GetItem_Class_006815c0();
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
unsigned int __cdecl ComputeSoundNameHash_00ae9d80(const char*);
unsigned int __cdecl RandomUnsignedInt(unsigned int);
extern unsigned int g_auiRecentDialogueFileHashes[10];
extern char g_acRecentDialogueFileChoices[10];
extern char g_cRecentDialogueFileIndex;
bool FindDialogueFile(char* a1);
extern bool g_bArchiveInvalidation;
bool ArchiveManager_GetInvalidateOlderFiles();
int __cdecl GetFlagMask(unsigned int flags);
struct GetValueByIndex_Class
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
struct GetByte63_Class
{
    unsigned char GetByte63();
};
struct GetByte61_Class
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C;
    int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    int unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C;
    unsigned char unk60;
    unsigned char unk61;

    unsigned int GetByte61();
};
struct IsFlag2Set_Class_005e5380
{
    bool __thiscall IsFlag2Set();
};
struct InitializeForActor_entry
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
struct BuildIKPartList_Class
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
    InitializeForActor_entry m34;
    InitializeForActor_entry m54;
    InitializeForActor_entry m74;
    InitializeForActor_entry m94;
    InitializeForActor_entry mb4;
    InitializeForActor_entry md4;
    InitializeForActor_entry mf4;
    InitializeForActor_entry m114;
    InitializeForActor_entry m134;
    InitializeForActor_entry m154;
    InitializeForActor_entry m174;
    InitializeForActor_entry m194;
    InitializeForActor_entry m1b4;
    InitializeForActor_entry m1d4;
    InitializeForActor_entry m1f4;
    void __thiscall BGSBodyPartData_BuildIKPartList(G2* apOutList);
};
struct IsFlag2Set_Class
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
extern "C" __int64 g_iPerformanceFrequency;
extern "C" char g_nestedScriptRunFormat[];
extern "C" void* __fastcall FNV_GetObjectReference(void*);
__declspec(dllimport) long __stdcall QueryPerformanceCounter(__int64*);
__declspec(dllimport) long __stdcall QueryPerformanceFrequency(__int64*);
bool Interface_IsDebugTextVisible();
void Warning_005b5e40(const char* fmt, int a, int b);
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
    void ClearActionFlags();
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
    bool IsFormInitialized();
    SLoc* Script_CloneLocals();
    Clist* GetHeader_00500940();
    void AddProfileTime(float value);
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
class TESSound_View : public SoundBoundAnimBase, public TESSoundFile
{
  public:
    BSStringT<char> editorID;
    virtual ~TESSound_View();
};
void BSEndian(unsigned int*, EndianSizeTag<0>);
void BSEndian(unsigned short*, EndianSizeTag<0>);
struct InitTag5E35
{
};
void __cdecl BSEndian_00401080(int* p, InitTag5E35 tag);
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
    void BGSBodyPartData_View();
    void* ScalarDeletingDestructor(unsigned int flags);
};
class TESForm_holder
{
  public:
    virtual ~TESForm_holder();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};
class BGSBodyPartData_View : public TESForm_holder, public TESModel, public BGSPreloadable
{
  public:
    virtual ~BGSBodyPartData_View();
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
    unsigned int GetArrayCount();
};
struct Geometry55 : Object55
{
    Skin55* NiGeometry_GetSkinInstance();
};
struct Name55
{
    const char* SkyObject_GetNiNode();
};
extern const NiRTTI_S NiGeometry_ms_RTTI;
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
namespace BGSEntryPointFunction {


bool BGSEntryPointFunction_CheckFunctionArguments(int iArg0, int iArg1, void* pvArg2, void* pvArg3, unsigned char ucArg4, float** ppfValue,
                  Actor* pkActor);

// @fnv 0x005e5d20
// src: XBOX_RETAIL_PDB 0x005e5d20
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
namespace BGSEntryPointFunctionDataOneValue_View {

extern "C" const char BGSEntryPointFunctionDataOneValue_vtable[];

struct Base
{
    const char* m_pVtbl;

    Base* BGSEntryPointFunctionData_BGSEntryPointFunctionData();
};

struct Derived : Base
{
    float m_fValue;

    Derived* BGSEntryPointFunctionDataOneValue_Construct();
};

// @fnv 0x005e63f0
// src: XBOX_DEBUG_PDB 0x005e63f0
// pdb: BGSEntryPointFunctionDataOneValue::BGSEntryPointFunctionDataOneValue | BGSEntryPointFunction.obj | debug, call graph, medium
Derived* Derived::BGSEntryPointFunctionDataOneValue_Construct()
{
    BGSEntryPointFunctionData_BGSEntryPointFunctionData();
    m_pVtbl = BGSEntryPointFunctionDataOneValue_vtable;
    m_fValue = 0.0f;
    return this;
}

}
namespace BGSEntryPointFunctionData_BGSEntryPointFunctionData_Class {

extern "C" const char BGSEntryPointFunctionData_vtable[];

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
    m_pTable = BGSEntryPointFunctionData_vtable;
    return this;
}

}
extern void* BGSEntryPointFunctionDataLeveledList_vtable;
struct ConstructLeveledListFunctionData_Class_005e6510
{
    void* vtbl;
    int m4;
    void BGSEntryPointFunctionData_BGSEntryPointFunctionData();
    ConstructLeveledListFunctionData_Class_005e6510* ConstructLeveledListFunctionData();
};
extern int TESClass_vtable_01048bb4, TESClass_vtable_01048ba0, TESClass_vtable_01048b88, TESClass_vtable_01048b68, TESClass_vtable;
struct TESForm_Class
{
    void* table_00;
    unsigned int unknown_04, unknown_08, unknown_0c, unknown_10, unknown_14;
    TESForm_Class();
    ~TESForm_Class();
};
struct TESFullName_Class
{
    void* table_18;
    unsigned int unknown_1c, unknown_20;
    TESFullName_Class();
    ~TESFullName_Class();
};
struct TESDescription_View
{
    void* table_24;
    unsigned int unknown_28;
    TESDescription_View();
};
struct TESTexture_View
{
    void* table_2c;
    unsigned int unknown_30, unknown_34;
    TESTexture_View();
    ~TESTexture_View();
};
struct TESAttributes_View
{
    void* table_38;
    TESAttributes_View();
    ~TESAttributes_View();
};
struct TESClass_View : TESForm_Class, TESFullName_Class, TESDescription_View, TESTexture_View, TESAttributes_View
{
    TESClass_View();
    void SetFormType_004f15a0(int);
    void InitializeData();
};
struct BSSimpleArray_NavMeshInfo_const_1024
{
    virtual ~BSSimpleArray_NavMeshInfo_const_1024();
};
struct BGSPerkEntry_View : Stub
{
    virtual ~BGSPerkEntry_View();
};
struct IsEqual_EquivData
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

    bool IsEqual(const IsEqual_EquivData& other);
};
struct ConstructItems_Class
{
    virtual void v0();
    virtual int v4(unsigned int);
    void ConstructItems(int, unsigned int);
};
struct _InitialSetup_Class_005efd40 : ConstructItems_Class
{
    int m4;
    int m8;
    int mc;
    void _InitialSetup_005efd40(unsigned int requested, unsigned int savedSize);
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
struct IDLE_ANIM_ROOT
{
    LocalFormArray first;
    LocalFormArray second;
    LocalString name;
    LocalState state;
    IDLE_ANIM_ROOT(const char*);
};
// @fnv 0x005ff890
// src: XBOX_RETAIL_PDB 0x005ff890
// pdb: IDLE_ANIM_ROOT::IDLE_ANIM_ROOT | TESIdleManager.obj | retail, call graph, high
// pdb params: apIdleDir
IDLE_ANIM_ROOT::IDLE_ANIM_ROOT(const char* apIdleDir)
{
    name.Set(apIdleDir, 0);
    first.SetSize(1);
    first.SetGrowth(1);
    second.SetSize(1);
    second.SetGrowth(1);
    memset(&state, 0, sizeof(state));
}
