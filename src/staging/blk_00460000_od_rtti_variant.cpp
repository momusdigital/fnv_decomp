
// src/staging/blk_00460000_od_rtti_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00460000_od.cpp: functions whose original source file is not known yet
#include "../../include/BGSChangeFlags.h"
#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/TESActorBaseData.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiPointer.h"
#include "../../include/Setting.h"
#include "../../include/Script.h"
#include "../../include/BSSimpleArray.h"
#include "../../include/NiTMallocInterface.h"
#include "../../include/NiTPointerMap.h"
#include "../../include/BGSDestructibleObjectForm.h"
#include "../../include/BSFile.h"
#include "../../include/NavMesh.h"
#include "../../include/PathingRequest.h"
#include "../../include/AutoMemContext.h"
#include "../../include/BaseFormComponent.h"
#include "../../include/NiObject.h"
#include "../../include/NiNode.h"
#include "../../include/NiUpdateData.h"
#include "../../include/TESAttackDamageForm.h"
#include "../../include/BGSEncounterZone.h"
#include "../../include/TESForm.h"
#include "../../include/BGSImpactDataSet.h"
#include "../../include/TESObject.h"
#include "../../include/TESWorldSpace.h"

struct FUN_004600f0_class
{
    unsigned char GetByteAt618();
};
struct FUN_00460fb0_class
{
    void* InterfaceManager_GetHUDEffects();
};
struct FUN_00460fd0_class
{
    void* TESDataHandler_GetDebrisList();
};
struct FUN_004610f0_Class
{
    void* GetOffset70Ptr();
};
struct FUN_00462e60_Class
{
    void SetByteAt428(unsigned char value);
};
struct NiTLargeArray_View // src: XBOX_DEBUG_PDB 0x82566fd8 (old: FUN_00464f40_class)
{
    void __thiscall NiTLargeArray_Destructor();
    void __thiscall ForwardCall_00464f40();
};
struct FUN_0046dcc0_class
{
    void __thiscall SetByteAtOffsetF4(unsigned char param);
};
struct FUN_0046dce0_class
{
    void TESGlobal_SetValue(float value);
};
void __cdecl FUN_00ec825b(char* p, unsigned int a, char const* b, char const* c, char const* d, char const* e);
void __cdecl makepath(char* p, unsigned int a, char const* b, char const* c, char const* d, char const* e);
struct FUN_0046e880_Class
{
    void __thiscall SetByteField(int value);
};
struct TESObjectWEAP_View14 // src: XBOX_DEBUG_PDB 0x82555be0 (old: FUN_0046e8c0_class)
{
    bool TESObjectWEAP_IsEmbeddedWeapon();
};
struct Arr
{
    unsigned int* GetAt(int);
};
struct FUN_0046eb00_Class
{
    unsigned int GetSecondElement();
};
struct NiTexturingProperty_View4 // src: XBOX_DEBUG_PDB 0x825560e0 (old: FUN_0046ebf0_Class)
{
    unsigned short GetMaskedShifted(unsigned short a, unsigned short b);
};
struct FUN_0046fdf0_class
{
    int __thiscall GetZero();
};
struct FUN_0046fe90_Class
{
    bool HasFlag(signed char flag);
};
extern int NiTPrimitiveArray_vftable; // src: EXE 0x01019a1c (old: DAT_01019a1c)
struct NiTPrimitiveArray_View5 // src: XBOX_RETAIL_PDB 0x822af3b8 (old: FUN_00470040_class)
{
    int m_vft;
    void NiTArray_Constructor(int a, int b);
    NiTPrimitiveArray_View5(int a, int b);
};
extern int g_NiTPrimitiveArray_vftable; // src: EXE 0x01019a2c (old: DAT_01019a2c)
struct NiTPrimitiveArray_View10 // src: XBOX_RETAIL_PDB 0x822b3620 (old: FUN_004700a0)
{
    void* vtbl;
    void __thiscall NiTArray_Constructor_2(int a, int b);
    NiTPrimitiveArray_View10(int a, int b);
};
void* __fastcall ImpactImpactMap_NewItem(void*);
struct FUN_004705c0_cls
{
    void* __fastcall NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_NewItem();
};
struct FUN_00471110_Class
{
    void SetField3DC(float value);
};
struct FUN_00471de0_class
{
    bool TESFile_IsEndianSwapped();
};
struct P03MM
{
    void* Allocate(unsigned int);
};
P03MM* __cdecl MemoryManager_Instance();
void* __cdecl AllocateProduct(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
struct ActorCombatGroup;
struct NiTArray_View59 // src: XBOX_DEBUG_PDB 0x82576af8 (old: FUN_00474760_This)
{
    const char* p;
    ActorCombatGroup* q;
    void __thiscall NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_dtor();
};
extern "C" void* BGSAmmoForm_vftable; // src: EXE 0x0101a3b8 (old: DAT_0101a3b8)
struct BFC_s
{
    BFC_s();
};
struct FUN_008c6060_shell
{
    void FUN_008c6060();
};
struct BGSAmmoForm_View : BFC_s // src: EXE 0x0101a3b8 (old: FUN_004748f0)
{
    void* vtbl;
    BGSAmmoForm_View();
};
struct DestructibleObjectStage_View2 // src: XBOX_DEBUG_PDB 0x82578f88 (old: FUN_00475a90_cls)
{
    bool IsFlag2Set();
};
struct FUN_00476a00_cls
{
    bool DestructibleObjectStage_GetCapDamage();
};
struct FUN_00476a20_Class
{
    bool IsFlag4Set();
};
struct BSFadeNode_View4 // src: XBOX_DEBUG_PDB 0x8257a5e8 (old: FUN_00476ae0_class)
{
    void SetTaskFlag(bool a);
    void BSFadeNode_SetFadingFlag(bool aFade);
};
// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
struct TaskQueueInterface
{
    void SetTaskFlagDWord(bool enabled, unsigned int flag);
    void SetTaskFlag(bool enabled);
};
struct MersenneTwister
{
    unsigned int GetRandomUInt(unsigned int);
};
struct BSRandom_View3 // src: XBOX_RETAIL_PDB 0x8286b230 (old: FUN_00476be0_Class)
{
    unsigned int BSRandom_UnsignedInt();
};
struct FUN_00476c70_Class
{
    void Explosion_SetSourceWeapon(int value);
};
struct FUN_00476c90_Class
{
    unsigned int __thiscall Sky_GetMode();
};
struct FUN_004791f0_holder
{
    void __thiscall InitArrayHolder(int a);
};
extern int NiTMap_vftable_3; // src: EXE 0x0101a8fc (old: DAT_0101a8fc)
struct FUN_00479190_holder
{
    int m_iWordAt00;
    FUN_00479190_holder* __thiscall Construct(int a);
};
struct FUN_00573eb0_Class
{
    int NiPathInterpolator_GetBit(int);
    int bhkNiCollisionObject_IsReset();
};
struct FUN_0047b4d0_Class
{
    bool __thiscall NiPathInterpolator_GetBit(unsigned short flags);
};
struct S47
{
    void __thiscall TESActorBaseData_AddFormChange(int);
    void __thiscall TESActorBaseData_SetBaseDisposition(short);
};
struct TESFaction_View2 // src: XBOX_DEBUG_PDB 0x82589aa0 (old: FUN_0047ebb0_Class)
{
    void FUN_005fc970(int, char);
    void TESFaction_SetPCMurder(int abVal);
};
struct TESFaction_View3 // src: XBOX_DEBUG_PDB 0x82589ad8 (old: FUN_0047ebd0_Class)
{
    void __thiscall FUN_005fc970(int b, int a);
    void __thiscall TESFaction_SetPCAttack(bool abVal);
};
struct FUN_0047ff50_class
{
    void FUN_0047ff50(unsigned short value);
};
extern "C" void __cdecl NiFreeAlias(void*);
extern void* NiTMapBase_vftable_3; // src: EXE 0x0101a364 (old: DAT_0101a364)
struct NiTMapBase_View98 : public NiTPointerMap<int, int> // src: XBOX_DEBUG_PDB 0x825760b0 (confidence: medium) (old: FUN_00474630)
{
    void NiTMapBase_Destructor_3();
};
extern "C" void __cdecl _NiFreeAlias(void*);
extern int NiTMapBase_vftable_5; // src: EXE 0x0101a91c (old: DAT_0101a91c)
struct NiTMapBase_View100 : NiTPointerMap<int, int> // src: XBOX_DEBUG_PDB 0x82580638 (old: FUN_004792c0_Class)
{
    void __thiscall NiTMapBase_Destructor_4();
};
struct FUN_0045d930_class
{
    void __thiscall NiTArray_Destructor();
    void* __thiscall NiTArray_ScalarDeletingDestructor(unsigned int flags);
};
struct NiTArray_View2 // src: XBOX_DEBUG_PDB 0x82566050 (old: FUN_0045d950_Class)
{
    void __thiscall NiTArray_Destructor_2();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiTLargeArray_View3 : public NiTLargeArray_View // src: XBOX_DEBUG_PDB 0x82569b90 (old: FUN_004703e0_class)
{
    void* __thiscall NiTLargeArray_ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void* p)
{
    _NiFreeAlias(p);
}
struct NiTLargePrimitiveArray_View6 : public NiTLargeArray_View // src: XBOX_DEBUG_PDB 0x82569bd8 (old: FUN_00470410_class)
{
    void* __thiscall NiTLargePrimitiveArray_ScalarDeletingDestructor(unsigned int flags);
};
struct NiTMap_View15 // src: XBOX_RETAIL_PDB 0x822bb5e8 (old: FUN_004746d0_Class)
{
    void __thiscall NiTMap_Destructor_3();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct FUN_004747c0_Class : public NiTMapBase_View98
{
    void* __thiscall FUN_004747c0(unsigned int flags);
};
void __cdecl Deallocate(void*);
void UpdateState_00474730();
struct NiTMapBase_View15 // src: XBOX_RETAIL_PDB 0x822bb3a8 (old: FUN_004747f0_class)
{
    void UpdateState_00474730();
    void* ScalarDeletingDestructor(unsigned int flags);
};
struct NiTPrimitiveArray_View26 // src: XBOX_DEBUG_PDB 0x82574860 (old: FUN_00473f00_class)
{
    void __thiscall NiTPrimitiveArray_unsigned_int_dtor();
};
void __cdecl Deallocate(void*);
struct NiTPrimitiveArray_View28 : public NiTPrimitiveArray_View26 // src: XBOX_DEBUG_PDB 0x82576e30 (old: FUN_00474850_class)
{
    void* __thiscall NiTPrimitiveArray_ScalarDeletingDestructor_3(unsigned int flags);
};
struct DestructibleObjectStage // src: XBOX_DEBUG_PDB 0x825783d8 (old: FUN_004752e0_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall DestructibleObjectStage_Destructor();
};
void __cdecl Deallocate(void*);
struct BSSimpleArray_View239 // src: XBOX_DEBUG_PDB 0x8257fbc0 (old: FUN_00479140_class)
{
    void __thiscall BSSimpleArray_Destructor_2();
};
struct FUN_00479160_class
{
    void* __thiscall FUN_00479160(unsigned int flags);
};
struct NiTMapBase_View101 : NiTMapBase_View100 // src: XBOX_RETAIL_PDB 0x822c02a0 (old: FUN_004792f0_Class)
{
    void* __thiscall NiTMapBase_ScalarDeletingDestructor_4(unsigned int flags);
};

void BGSImpactDataSet_ClearDefaultImpactDataSet();
void __cdecl BGSEncounterZone_ClearNoZone();
template <int N> struct EndianSizeTag
{
};
void __cdecl BSEndian(unsigned char*, EndianSizeTag<0>);
void __cdecl BSEndian(unsigned int*, EndianSizeTag<3>);
struct TwoValues_View2 // src: XBOX_DEBUG_PDB 0x827b1380 (old: S_00462230)
{
    void __thiscall TwoValues_Endian();
};
struct TlsBlock462480
{
    unsigned char pad[0x294];
    int flag;
};
extern __declspec(thread) TlsBlock462480 g_tls462480;
extern int __tls_index;
struct BGSSaveLoadGame_View8 // src: XBOX_DEBUG_PDB 0x825484b0 (old: FUN_00462480_Class)
{
    unsigned char __thiscall BGSSaveLoadGame_GetThreadAllowChanges();
};
extern __declspec(thread) unsigned int TLS_PAD[166];
struct S69570
{
    unsigned char BGSSaveLoadGame_GetLoadingMovedRefs();
};
// pdb: class KFModel, size 0x14 (here 0x1), 5 members
struct KFModel
{
    void* GetControllerSequence();
};
void* __cdecl DynamicCastByRTTI(void const*, void*);
extern char const NiSourceCubeMap_ms_RTTI_arg1[];
struct FUN_0046e8e0_This
{
    void __thiscall TESDataHandler_PrintTextureInfo(KFModel* a, int b, int c, int d, int e);
};
extern int NiTArray_vftable; // src: EXE 0x01019a14 (old: DAT_01019a14)
// @fnv 0x0046ffd0
// src: XBOX_DEBUG_PDB 0x82565910
#include "../../include/NiTMallocInterface.h"
// src: GUESS 0x0046ffd0 (confidence: low)
void __thiscall FUN_0045d930_class::NiTArray_Destructor()
{
    *(void**)this = (void*)&NiTArray_vftable;
    NiTMallocInterface<void*>::Deallocate(*(void***)((char*)this + 4));
}
struct FUN_004700d0_class : FUN_004705c0_cls
{
    void __thiscall NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead(void* p);
    void __thiscall NiTPointerListBase_DFALL_NiTListItem_NiAVObject_NiAVObject_AddHead(int* p);
};
struct FUN_00471d90_class
{
    char m_auiShapeKeys[0x3e8];
    int m_flags;
    void __thiscall TESFile_SetActive(bool enabled);
};
struct FUN_00471e10_class
{
    void __thiscall SetFlag40(bool set);
};
void* memset(void*, int, unsigned int);
extern int DAT_010a2480;
extern unsigned int DAT_01187014;
struct MyForm
{
    unsigned int uiID;
    char _rest[0x14];
    void FORM_Endian();
};
struct SettingCollection_View4 // src: XBOX_DEBUG_PDB 0x824a7958 (old: Twin_008d0360)
{
    bool GetBooleanValue();
};
SettingCollection_View4* NiSystemDesc_GetSystemDesc();
struct FUN_00471e60_shell
{
    char _pad0[0x10];
    BSFile* pFile;
    char _pad14[0x22c];
    MyForm kForm;
    char _pad258[0x41];
    bool bFlag;
    void SetFlag40(bool);
    void LoadFormAndUpdateFlag();
};
void __cdecl _Deallocate(void*);
struct FUN_00474500_Class
{
    void __thiscall FUN_004745d0();
    void* __thiscall FUN_00474500(unsigned int flags);
};
extern int NiTMapBase_vftable_4; // src: EXE 0x0101a384 (old: DAT_0101a384)
void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
struct NiTMapBase_View99 // src: XBOX_DEBUG_PDB 0x82576168 (old: FUN_00474660_class)
{
    void* vtbl;
    int count;
    void* data;
    int pad;
    NiTMapBase_View99(int n);
};
struct NiTArray_View62 // src: XBOX_DEBUG_PDB 0x82577088 (old: FUN_00474880_Helper)
{
    void __thiscall NiTArray_Constructor_3(unsigned int a, unsigned int b);
};
struct NiTPrimitiveArray_View27 // src: XBOX_RETAIL_PDB 0x822bb668 (old: FUN_00474790_Class)
{
    const char* m0;
    NiTPrimitiveArray_View27* __thiscall NiTPrimitiveArray_unsigned_int_NiTPrimitiveArray(unsigned int a, unsigned int b);
};
void __cdecl _Deallocate(void*);
struct NiTArray_View60 // src: XBOX_DEBUG_PDB 0x82576de8 (old: FUN_00474820_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
struct BGSAmmoForm_View4 // src: XBOX_DEBUG_PDB 0x82577608 (old: FUN_00474a00_shell)
{
    void* p;
    void* q;
    void* GetAmmoForm();
};
struct QueueObj
{
    QueueObj(int);
};
struct S751
{
    S751* __thiscall Initialize();
};
struct FUN_00476a40_Data
{
    int _00;
    unsigned char count;
    unsigned char _pad[3];
    void** items;
};
struct SAVE_DESTRUCTIBLE_OBJECT_DATA_View // src: XBOX_DEBUG_PDB 0x8257dc18 (old: FUN_004781b0_This)
{
    int field0;
    unsigned char field4;
    unsigned char field5;
    SAVE_DESTRUCTIBLE_OBJECT_DATA_View* __thiscall SAVE_DESTRUCTIBLE_OBJECT_DATA_Constructor();
};
struct DestructibleObjectStage_View4 // src: XBOX_DEBUG_PDB 0x8257ee18 (old: FUN_00478f70_s)
{
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned int d4;
    unsigned int d8;
    unsigned int dc;
    unsigned int d10;
    unsigned int d14;
    DestructibleObjectStage_View4* DestructibleObjectStage_DestructibleObjectStage();
};
struct AX
{
    void __thiscall BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};
extern int vftable__ShadowSceneArray;
struct S
{
    void* vf;
    S* __thiscall ConstructShadowSceneArray();
};
void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void* p, int v, unsigned int n);
struct FUN_004791f0_holder2
{
    void* __thiscall InitArrayHolder(int a);
};
struct bhkCollisionObject_View8 // src: XBOX_DEBUG_PDB 0x82583fc0 (old: FUN_0047b470_This)
{
    bool __thiscall bhkCollisionObject_QUseVel();
};
struct Actor;
struct LH
{
    bool IsInList(Actor*&);
};
struct FUN_0047ba80_This
{
    int _0;
    Script* m4;
    bool __thiscall IsActorInList(Actor* actor);
};
struct FUN_0046fe10_Class
{
    int GetNumDLCs();
};
struct BSSimpleListTESRaceSize
{
    int GetSize();
    BSSimpleList<TESForm*>* GetNext();
};
struct BGSAmmoForm_View3 // src: XBOX_DEBUG_PDB 0x82577608 (old: FUN_00474a00)
{
    TESForm* GetForm();
};
struct BGSAmmoForm_View5 // src: XBOX_DEBUG_PDB 0x82577668 (old: FUN_00474a40)
{
    Script* GetScript();
};
struct BGSAmmoForm_View2 // src: XBOX_RETAIL_PDB 0x822bdde8 (old: FUN_00474920_shell)
{
    TESForm* GetFormOrScriptForm();
};
struct NiRTTI_View;
struct FUN_00476ec0_Class
{
    void BSRangeNode_SetCurrent(unsigned char);
};
bool __cdecl NiObject_IsKindOf(NiRTTI_View*, NiAVObject*);
extern NiRTTI_View BSDamageStage_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8308fd8c (old: g_01202e8c)
void __cdecl BGSDestructibleObjectForm_UpdateDamageStageNodes(NiAVObject*, int);
void __cdecl BGSDestructibleObjectForm_UpdateDamageStageNodes(NiAVObject* apRoot, int aiStageIndex);
struct SAVE_DESTRUCTIBLE_OBJECT_STAGE // src: XBOX_DEBUG_PDB 0x8257db68 (old: FUN_00478130_class)
{
    void __thiscall SAVE_DESTRUCTIBLE_OBJECT_STAGE_Endian();
};
struct FUN_00462e10_Class
{
    signed char m_flags;
    void SetFlags(signed char mask, bool set);
};
struct NiTArray_View57 // src: XBOX_DEBUG_PDB 0x8256dc70 (old: FUN_004704e0)
{
    void* vtbl;
    ActorCombatGroup** p;
    unsigned short a;
    unsigned short c;
    unsigned short d;
    unsigned short f;
    NiTArray_View57(unsigned short x, unsigned short y);
};
struct B2_4fe
{
    B2_4fe();
    ~B2_4fe();
    char d[0x20];
};
struct DestructibleObjectStage_View3 // src: XBOX_DEBUG_PDB 0x8257e160 (old: FUN_00478570_holder)
{
    char m_iWordAt00[0x14];
    B2_4fe* m_cByteAtOffset1;
    void DestructibleObjectStage_CreateReplacementModel();
};
struct FUN_0047bac0_NPC : TESForm
{
    unsigned char m_npc[0x15c];
    void* biped;
};
struct FUN_0047bac0_ARMO : TESForm
{
    unsigned char m_armor[0xbc];
    void* biped;
};
void* GetBipedPointer(TESForm* form);
struct FUN_0046eb20_Class
{
    unsigned int GetElementAt2();
};
struct NiTexturingProperty_View3 // src: XBOX_DEBUG_PDB 0x825560a8 (old: FUN_0046ebd0_Class)
{
    unsigned int NiTexturingProperty_GetDecalMapCount();
};
struct FUN_0046fdd0_Class
{
    char m_iWordAt00[0x38];
    int m_38;
    char IsFieldEqual(int param_2);
};
extern int g_NiTArray_vftable; // src: EXE 0x01019a24 (old: DAT_01019a24)
extern int BGSClipRoundsForm_vftable; // src: EXE 0x0101a644 (old: DAT_0101a644)
// pdb: class Date, size 0x4, 2 members
struct Date
{
    virtual ~Date();
    virtual int v0();
};
struct BGSClipRoundsForm_View2 : Date // src: EXE 0x0101a644 (old: FUN_004750e0)
{
    ~BGSClipRoundsForm_View2();
};
struct FUN_0047bcf0_class
{
    bool IsFlag80Clear();
};
struct TESFaction_View // src: XBOX_DEBUG_PDB 0x82589a68 (old: FUN_0047eb90_Class)
{
    void FUN_005fc970(int, char);
    void TESFaction_SetPCAnEnemy(int value);
};
class FUN_00462dc0_cls
{
  public:
    int m_00;
    int m_04;
    int(__cdecl* m_08)(FUN_00462dc0_cls* self, int a, int b, int c, int d);
    int InvokeAndAccumulate(int a1, int a2, int a3, int a4);
};
int __cdecl ConvertFromUni(int a);
extern int NiTLargeArray_vftable; // src: EXE 0x01019a34 (old: DAT_01019a34)
extern void* __cdecl FUN_0096afc0(unsigned int count);
struct ResourceDescriptor
{
    void* vtable;
    void* resource;
    unsigned int count;
    unsigned int capacity;
    void* manager;
    unsigned int options;

    ResourceDescriptor* __thiscall NiTLargeArray_TESForm_NiTMallocInterface_TESForm_NiTLargeArray(unsigned int initialCount, unsigned int initialOptions);
};
extern SettingCollection_View4* NiSystemDesc_ms_pkSystemDesc; // src: XBOX_RETAIL_PDB 0x83091928 (old: g_011f6078)
SettingCollection_View4* __cdecl NiSystemDesc_GetSystemDesc();
class Base_b9207
{
  public:
    virtual ~Base_b9207();
    unsigned int unk04;
    unsigned int unk08;
};
class FUN_004745d0 : public Base_b9207
{
  public:
    virtual ~FUN_004745d0();
    void DoCleanup();
};
struct FUN_00475220_member
{
    ~FUN_00475220_member();
};
struct DestructibleObjectData // src: XBOX_DEBUG_PDB 0x82578320 (old: FUN_00475220)
{
    int unk00;
    unsigned char ucCount;
    DestructibleObjectStage** ppItems;
    int unk0C;
    FUN_00475220_member member;
    ~DestructibleObjectData();
};
class FUN_00475310_obj
{
  public:
    virtual void vSlot00();
    virtual void vSlot04();
    virtual void vSlot08();
    virtual void vSlot0C();
    virtual int vSlot10(int arg);
};
class DestructibleObjectStage_View // src: XBOX_DEBUG_PDB 0x82578420 (old: FUN_00475310_cls)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    FUN_00475310_obj* m_14;

    void DestructibleObjectStage_Destructor();
};
struct InstanceData36
{
    unsigned int values[9];
};
struct InstanceData12
{
    unsigned int values[3];
};
struct OutputRenderer
{
    unsigned int FUN_008d6f30();
};
struct ChildRange;
struct CollectionItem
{
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual ChildRange* GetChildren();
    bool BSRangeNode_SetCurrent(unsigned char);
    InstanceData36* NiAVObject_GetWorldRotate();
    InstanceData12* NiAVObject_GetWorldTranslate();
};
struct ChildRange
{
    unsigned int NiNode_GetArrayCount();
    CollectionItem* NiNode_GetAt(unsigned int);
};
extern unsigned char BSBlastNode_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8308fd7c (old: DAT_01202e7c)
bool __cdecl NiObject_IsKindOf(const void*, CollectionItem*);
void __cdecl CreateProjectileRef(int, OutputRenderer*, OutputRenderer*, unsigned int, InstanceData12, InstanceData36);
struct ActorProcessor
{
    int ProcessCollectionTree(CollectionItem*, int, unsigned int, OutputRenderer*);
};
extern unsigned char BSDebrisNode_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8308fd84 (old: DAT_01202e84)
struct NodeChildren;
struct Node
{
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Unknown2();
    virtual NodeChildren* GetChildren();
    unsigned char BSRangeNode_SetCurrent(unsigned char mode);
    int NiAVObject_GetWorldTranslate(void* extra, float value);
};
struct NodeChildren
{
    unsigned int NiNode_GetArrayCount();
    Node* NiNode_GetAt(unsigned int i);
};
struct Context
{
    float TESObjectREFR_GetScale_2();
    int FUN_008d6f30(int value);
};
struct Receiver
{
    void BGSDebris_SpawnDebris(int apCell);
};
extern unsigned char __cdecl NiObject_IsKindOf(const void* descriptor, Node* node);
struct Walk
{
    int WalkTree(Node* node, Receiver* receiver, unsigned int mode, Context* context, void* extra);
};
struct FUN_00477090_Sound;
struct FUN_00477090_Space;
struct ExtraDataList_View24 // src: XBOX_RETAIL_PDB 0x82271b88 (old: FUN_00477090_Handle)
{
    float GetLevel();
    void SetLevel(float afHealth);
    void PlayAt(FUN_00477090_Sound* apModelSwap, FUN_00477090_Space* apModelSwapForm);
};
struct FUN_00477090_Ref
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void RefreshSound(int a, int b);
    ExtraDataList_View24* GetHandle();
    FUN_00477090_Space* GetReferenceSpace();
};
struct FUN_00477090_Stage
{
    unsigned char unk00;
    unsigned char percent;
    unsigned char unk02;
    unsigned char unk03;
    int value;
    int unk08;
    int unk0C;
    int unk10;
    FUN_00477090_Sound* sound;
};
struct FUN_00477090_Data
{
    unsigned int total;
    unsigned char count;
    unsigned char unk05;
    unsigned char unk06;
    unsigned char unk07;
    FUN_00477090_Stage** stages;
};
float __cdecl FUN_00476b20(float value);
struct FUN_00477230_owner
{
    int IsFlagged();
};
struct NiNode_View4 // src: XBOX_DEBUG_PDB 0x824fb838 (old: FUN_00477230_item)
{
    FUN_00477230_owner* GetOwner();
    unsigned int GetCount();
    struct FUN_00477230_node* GetChild(unsigned int i);
};
struct FUN_00477230_arg
{
    void Update(NiNode_View4** out);
};
struct FUN_00477230_node
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual NiNode_View4* v0c();
};
struct BGSDestructibleObjectForm_View5 // src: XBOX_RETAIL_PDB 0x822c09b8 (old: FUN_00477230_cls)
{
    void BGSDestructibleObjectForm_FindModelSwapNodes(FUN_00477230_node* apRoot, FUN_00477230_arg* arNodeArray);
};
FUN_00477230_owner* SceneHelperA();
bool __cdecl SceneHelperB(FUN_00477230_owner* a, FUN_00477230_owner* b);
extern "C" NiFixedString* DAT_011c61d8;
NiFixedString* __cdecl get_g_ModelSwapNode();
extern const double kFnvListDivisor;
extern const float kFnvListDefault;
class FnvShapeObject
{
  public:
    float unk_Measure();
    float unk_Weight();
};
struct FnvShapeEntry
{
    unsigned char unk00;
    unsigned char m_b01;
    unsigned short unk02;
    unsigned int unk04;
    FnvShapeObject* m_obj08;
};
struct FnvShapeList
{
    unsigned int unk00;
    unsigned char m_count04;
    unsigned char unk05;
    unsigned short unk06;
    FnvShapeEntry** m_entries08;
};
struct ManagedSceneEntry
{
    unsigned int state;
    unsigned int identifier;
    unsigned int priority;
    unsigned int flags;
    unsigned int timestamp;

    __forceinline ManagedSceneEntry()
    {
        reinterpret_cast<S751*>(this)->Initialize();
    }
};
void* __cdecl FormHeap_Allocate(unsigned int size);
struct DestructibleObjectStage_View5 // src: XBOX_DEBUG_PDB 0x8257ee18 (old: SpawnedItem_b10003)
{
    unsigned char unk00;
    unsigned char unk01;
    unsigned char unk02;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    DestructibleObjectStage_View5();
    static void* operator new(unsigned int size) throw()
    {
        return FormHeap_Allocate(size);
    }
};
void* __cdecl operator new(unsigned int size);
struct TESModelTextureSwap_View4;
typedef void(__thiscall* CopyMethod)(TESModelTextureSwap_View4*, const TESModelTextureSwap_View4*);
typedef void*(__thiscall* ReleaseMethod)(TESModelTextureSwap_View4*, int);
struct EffectMethods
{
    void* unk00;
    void* unk04;
    CopyMethod copy08;
    void* unk0c;
    ReleaseMethod release10;
};
struct TESModelTextureSwap_View4 // src: XBOX_RETAIL_PDB 0x822d1470 (old: FUN_0048a3d0)
{
    EffectMethods* methods;
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    TESModelTextureSwap_View4();
};
struct CopyInterface
{
    virtual void unknown00();
    virtual void unknown04();
    virtual void CopyFrom(const TESModelTextureSwap_View4* other);
};
struct EffectData
{
    unsigned char flags00;
    unsigned char flags01;
    unsigned char flags02;
    int count04;
    int count08;
    int count0c;
    int count10;
    TESModelTextureSwap_View4* effect14;
    void DestructibleObjectStage_Copy(const EffectData* apCopy);
};
class NiTMapBase_View81 // src: XBOX_DEBUG_PDB 0x82580638 (old: B479260MapBase)
{
  public:
    virtual ~NiTMapBase_View81();
    int m_uiHashSize;
    void** m_ppkHashTable;
    int m_uiCount;
};
class NiTMap_View17 : public NiTMapBase_View81 // src: XBOX_DEBUG_PDB 0x825805f8 (old: FUN_00479260_Map)
{
  public:
    virtual ~NiTMap_View17();
    void RemoveAll();
};
struct FUN_0047ead0_cls
{
    FUN_0047ead0_cls* FUN_005d8a70();
    FUN_0047ead0_cls** FUN_006815c0();
    FUN_0047ead0_cls* FUN_004181e0(FUN_0047ead0_cls* a, int b);
    int GetFactionRank();
    FUN_0047ead0_cls* FUN_00726070();
    void TESFaction_SetPCAttack(int abVal);
    void TESFaction_SetPCMurder(int abVal);
    void TESFaction_SetPCAnEnemy(int v);
    void TESActorBaseData_SetPCFactionFlags(int aeflag);
};
extern FUN_0047ead0_cls* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
struct TESAttackDamageForm_View : BaseFormComponent // src: XBOX_RETAIL_PDB 0x822c7b70 (old: FUN_0047fe80_class)
{
    virtual void FUN_0047fe80_v1();
    virtual void FUN_0047fe80_v2();
    virtual void FUN_0047fe80_v3();
    virtual unsigned short GetAttackDamage();
    bool __thiscall IsAttackDamageDifferent(BaseFormComponent* apCompareFC);
};
extern double DAT_01017a40;
extern const float DAT_01012054;
struct BGSExplosion_View10 // src: XBOX_RETAIL_PDB 0x822bf4a8 (old: Standin77900)
{
    float BGSExplosion_GetRadiusBSUnits();
};
struct FUN_00477a50_Entry
{
    char cType;
    unsigned char ucHour;
    char pad02[2];
    unsigned int ItemUpdateArray;
    BGSExplosion_View10* pData;
};
struct FUN_00477a50_Table
{
    unsigned int uiTotal;
    unsigned char ucEntries;
    char pad05[3];
    FUN_00477a50_Entry** ppEntries;
};
struct NamedObject_47ab40
{
    NiFixedString& GetName();
};
extern Setting bAnimateDoorPhysics; // src: XBOX_RETAIL_PDB 0x82ffb60c (old: g_011c4c64)
int FUN_00ec6da0(const char*, const char*);
bool AILinearTaskThreadManager_ShouldQueue3DTask();
struct World_47ab40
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
    virtual void AddObject(NiNode* node, bool a, bool b, int c, int d);
};
struct Cell_47ab40;
World_47ab40* __fastcall TESObjectCELL_GetbhkWorld(Cell_47ab40* cell);
struct TaskQueueInterface_View5 // src: XBOX_DEBUG_PDB 0x8252d308 (old: TaskQueue_47ab40)
{
    static TaskQueueInterface_View5* GetInstance();
    void HandlerRegistration(NiNode* ap3D);
};
struct TESObjectREFR_View240 // src: XBOX_DEBUG_PDB 0x824d57d0 (old: Ref_47ab40)
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v00a();
    virtual void v00b();
    virtual void v00c();
    virtual void v00d();
    virtual void v00e();
    virtual void v00f();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v01a();
    virtual void v01b();
    virtual void v01c();
    virtual void v01d();
    virtual void v01e();
    virtual void v01f();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v02a();
    virtual void v02b();
    virtual void v02c();
    virtual void v02d();
    virtual void v02e();
    virtual void v02f();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v03a();
    virtual void v03b();
    virtual void v03c();
    virtual void v03d();
    virtual void v03e();
    virtual void v03f();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v04a();
    virtual void v04b();
    virtual void v04c();
    virtual void v04d();
    virtual void v04e();
    virtual void v04f();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v05a();
    virtual void v05b();
    virtual void v05c();
    virtual void v05d();
    virtual void v05e();
    virtual void v05f();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v06a();
    virtual void v06b();
    virtual void v06c();
    virtual void v06d();
    virtual void v06e();
    virtual void v06f();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual NiNode* Get3D();
    Cell_47ab40* GetParentCell();
};
bool BGSOpenCloseForm_HandleAnimEndHavok(TESObjectREFR_View240* apAnimRef, NamedObject_47ab40* apEndSeq);
bhkCollisionObject_View8* __cdecl bhkUtilFunctions_FindNextCollisionObject(NiNode*);
void __cdecl bhkUtilFunctions_SetCOUseVel(int, void*);
struct RefWithGetNiNode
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
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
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
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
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
    virtual void v6a();
    virtual void v6b();
    virtual void v6c();
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual NiNode* GetNiNode();
};
void __cdecl BGSOpenCloseForm_SnapHavokTo3D(RefWithGetNiNode* apRef);
struct ItemForm
{
    unsigned int FNV_GetFormType();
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
    virtual bool IsQuestItem();
};
struct ActorStub;
struct ScriptOwnerStub
{
    bool IsActorInList(ActorStub* actor);
};
ScriptOwnerStub* GetBipedPointer(ItemForm* form);
struct WeapStub : ItemForm
{
    bool HasModsCheck();
    int GetModsValue();
    int GetWeaponType();
};
struct BipedFlagsStub
{
    int flags;
    bool IsPowerArmorCheck();
};
struct ListStub
{
    void* item;
    ListStub* next;
    void* GetHead();
};
struct ArmorStub : ItemForm
{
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
    BipedFlagsStub bipedModel;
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
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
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
    ListStub list154;
    bool GetArmorWeight();
};
struct PlayerStub;
extern PlayerStub* g_thePlayer;
void __cdecl ApplyPerkModifiers(int id, PlayerStub* actor, ...);
extern double _gModifierZero;
bool __cdecl IsItemEquivalent(ItemForm* a, ItemForm* b);

// FUN_00461cf0 (0x00461cf0, 1340 bytes) -- TESFile record scan.
// Vtable-free; member of the file-list holder (count at +0x218, array at +0x21c).

struct TESRecordHeader
{
    unsigned int type;
    unsigned int f4;
    unsigned int f8;
    unsigned int fC;
};


// XCLC chunk payload: two dwords swapped by the endian pass plus a trailing bool.
struct XCLC
{
    unsigned int x;
    unsigned int y;
    unsigned char z;
    XCLC();
    void TwoValues_Endian();
};


class VoiceStr
{
  public:
    bool FUN_008256d0();
    void** FUN_006815c0();
    VoiceStr* FUN_00726070();
};

// pdb: class DialogueResponse, size 0x2c (here 0x1), 9 members
class DialogueResponse
{
  public:
    VoiceStr* GetVoiceFilePath();
};

struct TESWorldSpace_View6 // src: XBOX_RETAIL_PDB 0x823a02b8 (old: FUN_00585940_shell)
{
    bool TESWorldSpace_GetExtCellDataFromFileByEditorID(char*, int*, int*);
};


TESForm* TESForm_GetFormByNumericID(unsigned int);
int TESForm_GetFormTypeFromFormString(unsigned int);
int __cdecl BSstricmp(const char*, const char*);
void __cdecl OperatorDelete(void*);

extern "C" char DAT_010186b8[];
extern DialogueResponse* pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
extern int DAT_01187020;
extern int DAT_011872b4;
extern int DAT_01187314;

struct TESFileArray
{
    char pad[0x218];
    unsigned int mCount;
    TESFile* mFiles[1];
    int TESDataHandler_GetExtCellDataFromFileByEditorID(char*, int*, int*);
};

// @fnv 0x00461cf0
// src: XBOX_PDB 0x00461cf0
// pdb: TESDataHandler::GetExtCellDataFromFileByEditorID | TESDataHandler.obj | retail, upstream name already matches, high
// pdb params: apCellID, aiOutX, aiOutY
// pdb locals: pcellworld, tempMemContext, boptimized, i, pworldlist, pworld, pfile, bfound, pFORM, badvanced, ifileindex, iformID, pformfile, chunk, isize, pfileID, data, bgoodform, formtype
int TESFileArray::TESDataHandler_GetExtCellDataFromFileByEditorID(char* apCellID, int* aiOutX, int* aiOutY)
{
    AutoMemContext ctx(0x16, true, (char*)DAT_010186b8, 0x1041);
    int result = 0;
    *aiOutX = 0;
    *aiOutY = 0;
    if (apCellID && *apCellID)
    {
        bool found = false;
        for (unsigned int i = 0; i < mCount; i++)
        {
            if (mFiles[i] && mFiles[i]->GetOptimizedFile())
            {
                found = true;
                break;
            }
        }
        if (found)
        {
            VoiceStr* p = pDataHandler->GetVoiceFilePath();
            while (p && !p->FUN_008256d0())
            {
                void* v = *p->FUN_006815c0();
                p = p->FUN_00726070();
                if (((TESWorldSpace_View6*)v)->TESWorldSpace_GetExtCellDataFromFileByEditorID(apCellID, aiOutX, aiOutY))
                {
                    result = (int)v;
                    break;
                }
            }
        }
        else
        {
            for (unsigned int j = 0; j < mCount; j++)
            {
                TESFile* f = mFiles[j];
                if (f && f->TESFile_OpenTES(0, 0))
                {
                    TESRecordHeader* hdr = f->GetRecordHeader();
                    bool got = false;
                    while (hdr && !got)
                    {
                        bool read = false;
                        if (hdr->type == (unsigned int)DAT_01187020)
                        {
                            if (hdr->fC == 0 && hdr->f8 == (unsigned int)DAT_01187314)
                            {
                                got = true;
                                read = f->TESFile_NextForm(true);
                            }
                            else
                            {
                                read = f->TESFile_NextGroup_2();
                            }
                        }
                        else
                        {
                            read = f->TESFile_NextForm(true);
                        }
                        if (read)
                            hdr = f->GetRecordHeader();
                        else
                            hdr = 0;
                    }
                    if (got)
                    {
                        hdr = f->GetRecordHeader();
                        got = false;
                        while (hdr && !got)
                        {
                            bool read2 = false;
                            if (hdr->type == (unsigned int)DAT_01187314)
                            {
                                unsigned int id = hdr->fC;
                                unsigned int hi = id >> 24;
                                TESFile* w = f->GetFileByIndex(hi + 1);
                                if (!w)
                                    w = f;
                                id &= 0xffffff;
                                id |= (unsigned int)(unsigned char)w->GetCompileIndex() << 24;
                                result = (int)dynamic_cast<TESWorldSpace*>(TESForm_GetFormByNumericID(id));
                                read2 = f->TESFile_NextForm(true);
                            }
                            else if (hdr->type == (unsigned int)DAT_011872b4)
                            {
                                int chunk = f->TESFile_GetTESChunk();
                                if (chunk == 0x44494445)
                                {
                                    unsigned int len = f->GetField25C() + 1;
                                    char* ptr = (char*)operator new(len);
                                    memset(ptr, 0, len);
                                    f->TESFile_GetChunkData_2(ptr, 0);
                                    if (BSstricmp(ptr, apCellID) == 0)
                                    {
                                        got = true;
                                        while (chunk)
                                        {
                                            if (chunk == 0x434c4358)
                                            {
                                                XCLC v;
                                                memset(&v, 0, sizeof(v));
                                                f->TESFile_GetChunkData_2(&v, sizeof(v));
                                                if (f->IsEndianConversionRequired())
                                                    v.TwoValues_Endian();
                                                *aiOutX = v.x;
                                                *aiOutY = v.y;
                                                chunk = 0;
                                            }
                                            else if (f->TESFile_NextChunk())
                                            {
                                                chunk = f->TESFile_GetTESChunk();
                                            }
                                            else
                                            {
                                                chunk = 0;
                                            }
                                        }
                                    }
                                    OperatorDelete(ptr);
                                }
                                read2 = f->TESFile_NextForm(true);
                            }
                            else
                            {
                                bool flag = false;
                                if (hdr->type == (unsigned int)DAT_01187020)
                                {
                                    switch (hdr->fC)
                                    {
                                    case 0:
                                        if (hdr->f8 == (unsigned int)DAT_01187314)
                                        {
                                            read2 = f->TESFile_NextForm(true);
                                            flag = true;
                                        }
                                        else
                                        {
                                            unsigned char c = (unsigned char)TESForm_GetFormTypeFromFormString(hdr->f8);
                                            if (c > 0x41)
                                            {
                                                read2 = false;
                                                flag = true;
                                            }
                                        }
                                        break;
                                    case 1:
                                    case 4:
                                    case 5:
                                        read2 = f->TESFile_NextForm(true);
                                        flag = true;
                                        break;
                                    case 6:
                                        read2 = f->TESFile_NextGroup_2();
                                        flag = true;
                                        break;
                                    }
                                }
                                if (0)
                                {
                                }
                            }
                            if (read2)
                                hdr = f->GetRecordHeader();
                            else
                                hdr = 0;
                        }
                    }
                    f->TESFile_CloseTES();
                    if (!got)
                        result = 0;
                    else
                        break;
                }
            }
        }
    }
    return result;
}
