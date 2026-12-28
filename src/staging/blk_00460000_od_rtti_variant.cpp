
// src/staging/blk_00460000_od_rtti_variant.cpp - RTTI variant unit created 2026-10-24 by rtti_variants.py for paused functions whose original code needs
// polymorphic classes (TESForm). The skeleton of src/staging/blk_00460000_od.cpp with those classes made polymorphic; move the functions to
// their real unit once its classes are.

// src/staging/blk_00460000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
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

struct GetByteAt618_Class
{
    unsigned char GetByteAt618();
};
struct InterfaceManager_GetHUDEffects_Class
{
    void* InterfaceManager_GetHUDEffects();
};
struct GetBGSDebrisList_Class
{
    void* TESDataHandler_GetDebrisList();
};
struct GetOffset70Ptr_Class
{
    void* GetOffset70Ptr();
};
struct SetByteAt428_Class
{
    void SetByteAt428(unsigned char value);
};
struct NiTLargePrimitiveArray_TESForm
{
    void __thiscall NiTLargeArray_TESForm_NiTMallocInterface_TESForm_Destruct();
    void __thiscall NiTLargePrimitiveArray_TESForm_Destruct();
};
struct SetByteAtOffsetF4_Class
{
    void __thiscall SetByteAtOffsetF4(unsigned char param);
};
struct SetValue_Class_0046dce0
{
    void TESGlobal_SetValue(float value);
};
void __cdecl MakeFilePathSecure(char* p, unsigned int a, char const* b, char const* c, char const* d, char const* e);
void __cdecl makepath(char* p, unsigned int a, char const* b, char const* c, char const* d, char const* e);
struct SetByteField_Class
{
    void __thiscall SetByteField(int value);
};
struct Special_Class
{
    bool TESObjectWEAP_IsEmbeddedWeapon();
};
struct Arr
{
    unsigned int* GetAt(int);
};
struct NiTexturingProperty
{
    unsigned int GetSecondElement();
};
struct GetMaskedShifted_Class
{
    unsigned short GetMaskedShifted(unsigned short a, unsigned short b);
};
struct GetZero_Class
{
    int __thiscall GetZero();
};
struct HasFlag_Class
{
    bool HasFlag(signed char flag);
};
extern int NiTPrimitiveArray_PAVTESObjectCELL_vtable;
struct NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR
{
    int m_vft;
    void ConstructCellArray_Class(int a, int b);
    NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR(int a, int b);
};
extern int NiTPrimitiveArray_PAVBGSAddonNode_vtable;
struct ConstructAddonNodeArray_Class
{
    void* vtbl;
    void __thiscall ConstructAddonNodeArrayBase(int a, int b);
    ConstructAddonNodeArray_Class(int a, int b);
};
void* __fastcall ImpactImpactMap_NewItem(void*);
struct NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_NewItem_Class
{
    void* __fastcall NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_NewItem();
};
struct SetField3DC_Class
{
    void SetField3DC(float value);
};
struct TESFile_IsEndianSwapped_Class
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
struct NiTArray_unsigned_int_NiTMallocInterface_unsigned_int
{
    const char* p;
    ActorCombatGroup* q;
    void __thiscall NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_dtor();
};
extern "C" void* BGSAmmoForm_vtable;
struct BFC_s
{
    BFC_s();
};
struct ClearInstanceData_Class
{
    void ClearInstanceData();
};
struct BGSAmmoForm : BFC_s
{
    void* vtbl;
    BGSAmmoForm();
};
struct IsFlag2Set_Class
{
    bool IsFlag2Set();
};
struct IsTerminalStage_Class
{
    bool DestructibleObjectStage_GetCapDamage();
};
struct IsFlag4Set_Class
{
    bool IsFlag4Set();
};
struct BSFadeNode_View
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
struct BSRandom
{
    unsigned int BSRandom_UnsignedInt();
};
struct Explosion_SetSourceWeapon_Class
{
    void Explosion_SetSourceWeapon(int value);
};
struct Sky_GetMode_Class
{
    unsigned int __thiscall Sky_GetMode();
};
struct InitArrayHolder_holder
{
    void __thiscall InitArrayHolder(int a);
};
extern int _NiTMap_PAVTESObjectREFR_vtable;
struct Construct_holder
{
    int m_iWordAt00;
    Construct_holder* __thiscall Construct(int a);
};
struct bhkNiCollisionObject_View
{
    int NiPathInterpolator_GetBit(int);
    int bhkNiCollisionObject_IsReset();
};
struct NiPathInterpolator_GetBit_Class
{
    bool __thiscall NiPathInterpolator_GetBit(unsigned short flags);
};
struct S47
{
    void __thiscall AddFormChange(int);
    void __thiscall TESActorBaseData_SetBaseDisposition(short);
};
struct SetPCMurder_Class
{
    void SetFactionFlag(int, char);
    void TESFaction_SetPCMurder(int abVal);
};
struct SetPCAttack_Class
{
    void __thiscall SetFactionFlag(int b, int a);
    void __thiscall TESFaction_SetPCAttack(bool abVal);
};
struct SetAttackDamage_Class
{
    void SetAttackDamage_0047ff50(unsigned short value);
};
extern "C" void __cdecl NiFreeAlias(void*);
extern void* NiTMapBase_V_NiTPointerAllocator_I_vtable;
struct DestroyFileMapBase_Class : public NiTPointerMap<int, int>
{
    void StubAfterFileMapDestructor();
};
extern "C" void __cdecl _NiFreeAlias(void*);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectREFR_vtable;
struct DestroyReferenceMapBase_Class : NiTPointerMap<int, int>
{
    void __thiscall DestroyReferenceMapBase();
};
struct NiTArray_TESObjectCELL_NiTMallocInterface_TESObjectCELL
{
    void __thiscall DestroyCellPointerArray();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiTArray_BGSAddonNode_NiTMallocInterface_BGSAddonNode
{
    void __thiscall DestroyAddonNodeArray();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiTLargeArray_TESForm_NiTMallocInterface_TESForm : public NiTLargePrimitiveArray_TESForm
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void* p)
{
    _NiFreeAlias(p);
}
struct NiTLargeArray_TESForm_NiTMallocInterface_TESForm_View : public NiTLargePrimitiveArray_TESForm
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_TESFile_unsigned_int_TESFile
{
    void __thiscall DestroyFileMapRemoveAll_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_TESFile_View : public DestroyFileMapBase_Class
{
    void* __thiscall ScalarDeletingDestructor_004747c0(unsigned int flags);
};
void __cdecl Deallocate(void*);
void ReleaseFileMapStorage();
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_TESFile_unsigned_int_TESFile_View
{
    void ReleaseFileMapStorage();
    void* ScalarDeletingDestructor(unsigned int flags);
};
struct NiTPrimitiveArray_unsigned_int
{
    void __thiscall NiTPrimitiveArray_unsigned_int_dtor();
};
void __cdecl Deallocate(void*);
struct ScalarDeletingDestructor_Class : public NiTPrimitiveArray_unsigned_int
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct DeleteDestructibleStage_Class
{
    void* __thiscall DeleteDestructibleStage(unsigned int flags);
    void __thiscall DestructibleObjectStage_Destruct();
};
void __cdecl Deallocate(void*);
struct BSSimpleArray_NiNode_1024
{
    void __thiscall BSSimpleArray_NiNode_1024_Destruct();
};
struct BSSimpleArray_NiNode_1024_View
{
    void* __thiscall BSSimpleArray_NiNode_1024_ScalarDeletingDestructor(unsigned int flags);
};
struct NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_unsigned_int_TESObjectREFR_unsigned_int_View : DestroyReferenceMapBase_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

void BGSImpactDataSet_ClearDefaultImpactDataSet();
void __cdecl BGSEncounterZone_ClearNoZone();
template <int N> struct EndianSizeTag
{
};
void __cdecl BSEndian(unsigned char*, EndianSizeTag<0>);
void __cdecl BSEndian(unsigned int*, EndianSizeTag<3>);
struct TwoValues
{
    void __thiscall TwoValues_Endian();
};
struct BGSSaveLoadGame_GetThreadAllowChanges_TlsBlock
{
    unsigned char pad[0x294];
    int flag;
};
extern __declspec(thread) BGSSaveLoadGame_GetThreadAllowChanges_TlsBlock BGSSaveLoadGame_GetThreadAllowChanges_00462480;
extern int __tls_index;
struct BGSSaveLoadGame_GetThreadAllowChanges_Class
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
extern char const g_kTextureInfoControllerRTTI_arg1[];
struct AddTexture_Class
{
    void __thiscall TESDataHandler_PrintTextureInfo(KFModel* a, int b, int c, int d, int e);
};
extern int NiTArray_PAVTESObjectCELL_vtable;
// @fnv 0x0046ffd0
// src: GUESS 0x0046ffd0 (confidence: high)
#include "../../include/NiTMallocInterface.h"
// src: GUESS 0x0046ffd0 (confidence: low)
void __thiscall NiTArray_TESObjectCELL_NiTMallocInterface_TESObjectCELL::DestroyCellPointerArray()
{
    *(void**)this = (void*)&NiTArray_PAVTESObjectCELL_vtable;
    NiTMallocInterface<void*>::Deallocate(*(void***)((char*)this + 4));
}
struct NiTPointerListBase_DFALL_NiTListItem_NiAVObject_NiAVObject_AddHead_Class : NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_NewItem_Class
{
    void __thiscall NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead(void* p);
    void __thiscall NiTPointerListBase_DFALL_NiTListItem_NiAVObject_NiAVObject_AddHead(int* p);
};
struct TESFile_SetActive_Class
{
    char m_auiShapeKeys[0x3e8];
    int m_flags;
    void __thiscall TESFile_SetActive(bool enabled);
};
struct SetFlag40_Class
{
    void __thiscall SetFlag40(bool set);
};
void* memset(void*, int, unsigned int);
extern int kSeekFromStart;
extern unsigned int g_uiGroupRecordTag;
struct MyForm
{
    unsigned int uiID;
    char _rest[0x14];
    void Endian();
};
struct SettingCollection_Setting_Twin
{
    bool GetBooleanValue();
};
SettingCollection_Setting_Twin* NiSystemDesc_GetSystemDesc();
struct LoadFormAndUpdateFlag_Class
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
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_TESFile
{
    void __thiscall DestroyFilePointerMap_Class();
    void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_TESFile_ScalarDeletingDestructor(unsigned int flags);
};
extern int NiTMapBase_V_DFALL_V_NiTMapItem_IPAVTESFile_vtable;
void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
struct ConstructFileMapBase_Class
{
    void* vtbl;
    int count;
    void* data;
    int pad;
    ConstructFileMapBase_Class(int n);
};
struct ConstructPointerArray_Helper
{
    void __thiscall ConstructPointerArray_Class(unsigned int a, unsigned int b);
};
struct NiTPrimitiveArray_unsigned_int_View
{
    const char* m0;
    NiTPrimitiveArray_unsigned_int_View* __thiscall NiTPrimitiveArray_unsigned_int_NiTPrimitiveArray(unsigned int a, unsigned int b);
};
void __cdecl _Deallocate(void*);
struct NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
struct GetAmmoForm_Class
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
struct BGSDestructibleObjectForm_GetStage_Data
{
    int _00;
    unsigned char count;
    unsigned char _pad[3];
    void** items;
};
struct SAVE_DESTRUCTIBLE_OBJECT_DATA
{
    int field0;
    unsigned char field4;
    unsigned char field5;
    SAVE_DESTRUCTIBLE_OBJECT_DATA* __thiscall Endian();
};
struct DestructibleObjectStage_DestructibleObjectStage_Class
{
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned int d4;
    unsigned int d8;
    unsigned int dc;
    unsigned int d10;
    unsigned int d14;
    DestructibleObjectStage_DestructibleObjectStage_Class* DestructibleObjectStage_DestructibleObjectStage();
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
struct InitArrayHolder_holder2
{
    void* __thiscall InitArrayHolder(int a);
};
struct bhkCollisionObject
{
    bool __thiscall bhkCollisionObject_QUseVel();
};
struct Actor;
struct LH
{
    bool IsInList(Actor*&);
};
struct IsActorInList_Class
{
    int _0;
    Script* m4;
    bool __thiscall IsActorInList(Actor* actor);
};
struct GetNumDLCs_Class
{
    int GetNumDLCs();
};
struct BSSimpleListTESRaceSize
{
    int GetSize();
    BSSimpleList<TESForm*>* GetNext();
};
struct BGSAmmoForm_View
{
    TESForm* GetForm();
};
struct GetAmmoFormList_Class
{
    Script* GetScript();
};
struct GetAmmoHelper_Class
{
    TESForm* GetFormOrScriptForm();
};
struct NiObject_GlobalObject;
struct UpdateDamageStageNodes_Class
{
    void BSRangeNode_SetCurrent(unsigned char);
};
bool __cdecl NiObject_IsKindOf(NiObject_GlobalObject*, NiAVObject*);
extern NiObject_GlobalObject BSDamageStage_ms_RTTI;
void __cdecl BGSDestructibleObjectForm_UpdateDamageStageNodes(NiAVObject*, int);
void __cdecl BGSDestructibleObjectForm_UpdateDamageStageNodes(NiAVObject* apRoot, int aiStageIndex);
struct SAVE_DESTRUCTIBLE_OBJECT_STAGE
{
    void __thiscall SAVE_DESTRUCTIBLE_OBJECT_STAGE_Endian();
};
struct SetFlags_Class
{
    signed char m_flags;
    void SetFlags(signed char mask, bool set);
};
struct ConstructCellArray_Class
{
    void* vtbl;
    ActorCombatGroup** p;
    unsigned short a;
    unsigned short c;
    unsigned short d;
    unsigned short f;
    ConstructCellArray_Class(unsigned short x, unsigned short y);
};
struct B2_4fe
{
    B2_4fe();
    ~B2_4fe();
    char d[0x20];
};
struct DestructibleObjectStage_holder
{
    char m_iWordAt00[0x14];
    B2_4fe* m_cByteAtOffset1;
    void DestructibleObjectStage_CreateReplacementModel();
};
struct GetBipedPointer_NPC : TESForm
{
    unsigned char m_npc[0x15c];
    void* biped;
};
struct GetBipedPointer_ARMO : TESForm
{
    unsigned char m_armor[0xbc];
    void* biped;
};
void* GetBipedPointer(TESForm* form);
struct NiTexturingProperty_View
{
    unsigned int GetElementAt2();
};
struct GetDecalMapCount_Class
{
    unsigned int NiTexturingProperty_GetDecalMapCount();
};
struct IsFieldEqual_Class
{
    char m_iWordAt00[0x38];
    int m_38;
    char IsFieldEqual(int param_2);
};
extern int NiTArray_PAVBGSAddonNode_vtable;
extern int BGSClipRoundsForm_vtable;
// pdb: class Date, size 0x4, 2 members
struct Date
{
    virtual ~Date();
    virtual int v0();
};
struct BGSClipRoundsForm_View : Date
{
    ~BGSClipRoundsForm_View();
};
struct IsFlag80Clear_Class
{
    bool IsFlag80Clear();
};
struct SetPCAnEnemy_Class
{
    void SetFactionFlag(int, char);
    void SetPCAnEnemy(int value);
};
class InvokeAndAccumulate_Class
{
  public:
    int m_00;
    int m_04;
    int(__cdecl* m_08)(InvokeAndAccumulate_Class* self, int a, int b, int c, int d);
    int InvokeAndAccumulate(int a1, int a2, int a3, int a4);
};
int __cdecl ConvertFromUni(int a);
extern int NiTLargeArray_PAVTESForm_vtable;
extern void* __cdecl Allocate_0096afc0(unsigned int count);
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
extern SettingCollection_Setting_Twin* g_pSystemDesc;
SettingCollection_Setting_Twin* __cdecl NiSystemDesc_GetSystemDesc();
class Base_b9207
{
  public:
    virtual ~Base_b9207();
    unsigned int unk04;
    unsigned int unk08;
};
class DestroyFilePointerMap_Class : public Base_b9207
{
  public:
    virtual ~DestroyFilePointerMap_Class();
    void DoCleanup();
};
struct DestructibleObjectData_member
{
    ~DestructibleObjectData_member();
};
struct DestructibleObjectData
{
    int unk00;
    unsigned char ucCount;
    DeleteDestructibleStage_Class** ppItems;
    int unk0C;
    DestructibleObjectData_member member;
    ~DestructibleObjectData();
};
class DestructibleObjectStage_View
{
  public:
    virtual void vSlot00();
    virtual void vSlot04();
    virtual void vSlot08();
    virtual void vSlot0C();
    virtual int vSlot10(int arg);
};
class DestructibleObjectStage
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    DestructibleObjectStage_View* m_14;

    void DestructibleObjectStage_Destruct();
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
    unsigned int GetParentCell_008d6f30_2();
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
    unsigned int GetArrayCount();
    CollectionItem* NiNode_GetAt(unsigned int);
};
extern unsigned char BSBlastNode_ms_RTTI;
bool __cdecl NiObject_IsKindOf(const void*, CollectionItem*);
void __cdecl CreateProjectileRef(int, OutputRenderer*, OutputRenderer*, unsigned int, InstanceData12, InstanceData36);
struct ActorProcessor
{
    int ProcessCollectionTree(CollectionItem*, int, unsigned int, OutputRenderer*);
};
extern unsigned char BSDebrisNode_ms_RTTI;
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
    unsigned int GetArrayCount();
    Node* NiNode_GetAt(unsigned int i);
};
struct Context
{
    float GetScale_00567400();
    int GetParentCell_008d6f30_2(int value);
};
struct Receiver
{
    void SpawnDebris(int apCell);
};
extern unsigned char __cdecl NiObject_IsKindOf(const void* descriptor, Node* node);
struct Walk
{
    int WalkTree(Node* node, Receiver* receiver, unsigned int mode, Context* context, void* extra);
};
struct BGSDestructibleObjectForm_Sound;
struct BGSDestructibleObjectForm_Space;
struct ExtraDataList_Handle
{
    float GetLevel();
    void SetLevel(float afHealth);
    void PlayAt(BGSDestructibleObjectForm_Sound* apModelSwap, BGSDestructibleObjectForm_Space* apModelSwapForm);
};
struct BSFile_Ref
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
    ExtraDataList_Handle* GetHandle();
    BGSDestructibleObjectForm_Space* GetReferenceSpace();
};
struct BGSDestructibleObjectForm_Stage
{
    unsigned char unk00;
    unsigned char percent;
    unsigned char unk02;
    unsigned char unk03;
    int value;
    int unk08;
    int unk0C;
    int unk10;
    BGSDestructibleObjectForm_Sound* sound;
};
struct BGSDestructibleObjectForm_Data
{
    unsigned int total;
    unsigned char count;
    unsigned char unk05;
    unsigned char unk06;
    unsigned char unk07;
    BGSDestructibleObjectForm_Stage** stages;
};
float __cdecl GetConditionPercent_00476b20(float value);
struct BGSDestructibleObjectForm_owner
{
    int IsFlagged();
};
struct NiNode_item
{
    BGSDestructibleObjectForm_owner* GetOwner();
    unsigned int GetCount();
    struct BGSDestructibleObjectForm_node* GetChild(unsigned int i);
};
struct BSSimpleArray_BGSBodyPart_1024_arg
{
    void Update(NiNode_item** out);
};
struct BGSDestructibleObjectForm_node
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual NiNode_item* v0c();
};
struct BGSDestructibleObjectForm_View
{
    void BGSDestructibleObjectForm_FindModelSwapNodes(BGSDestructibleObjectForm_node* apRoot, BSSimpleArray_BGSBodyPart_1024_arg* arNodeArray);
};
BGSDestructibleObjectForm_owner* SceneHelperA();
bool __cdecl SceneHelperB(BGSDestructibleObjectForm_owner* a, BGSDestructibleObjectForm_owner* b);
extern "C" NiFixedString* g_pkNodeNameModelSwapNode;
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
struct SpawnedItem_SpawnedItem
{
    unsigned char unk00;
    unsigned char unk01;
    unsigned char unk02;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    SpawnedItem_SpawnedItem();
    static void* operator new(unsigned int size) throw()
    {
        return FormHeap_Allocate(size);
    }
};
void* __cdecl operator new(unsigned int size);
struct TESModelTextureSwap;
typedef void(__thiscall* CopyMethod)(TESModelTextureSwap*, const TESModelTextureSwap*);
typedef void*(__thiscall* ReleaseMethod)(TESModelTextureSwap*, int);
struct EffectMethods
{
    void* unk00;
    void* unk04;
    CopyMethod copy08;
    void* unk0c;
    ReleaseMethod release10;
};
struct TESModelTextureSwap
{
    EffectMethods* methods;
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    TESModelTextureSwap();
};
struct CopyInterface
{
    virtual void unknown00();
    virtual void unknown04();
    virtual void CopyFrom(const TESModelTextureSwap* other);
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
    TESModelTextureSwap* effect14;
    void DestructibleObjectStage_Copy(const EffectData* apCopy);
};
class DestroyReferenceUIntMap_MapBase
{
  public:
    virtual ~DestroyReferenceUIntMap_MapBase();
    int m_uiHashSize;
    void** m_ppkHashTable;
    int m_uiCount;
};
class DestroyReferenceUIntMap_Map : public DestroyReferenceUIntMap_MapBase
{
  public:
    virtual ~DestroyReferenceUIntMap_Map();
    void RemoveAll();
};
struct TESFaction_View
{
    TESFaction_View* GetDiffuseColor();
    TESFaction_View** GetItem_Class_006815c0();
    TESFaction_View* Actor_GetActorBase(TESFaction_View* a, int b);
    int GetFactionRank();
    TESFaction_View* BSstrcat_00726070();
    void TESFaction_SetPCAttack(int abVal);
    void TESFaction_SetPCMurder(int abVal);
    void SetPCAnEnemy(int v);
    void TESActorBaseData_SetPCFactionFlags(int aeflag);
};
extern TESFaction_View* g_thePlayer_011dea3c_2;
struct TESAttackDamageForm_View : BaseFormComponent
{
    virtual void CompareComponent_v1();
    virtual void CompareComponent_v2();
    virtual void CompareComponent_v3();
    virtual unsigned short GetAttackDamage();
    bool __thiscall IsAttackDamageDifferent(BaseFormComponent* apCompareFC);
};
extern double g_d100_01017a40;
extern const float kFloat_m1_01012054;
struct Standin77900
{
    float GetRadiusBSUnits();
};
struct GetHourlyWeightedTime_Entry
{
    char cType;
    unsigned char ucHour;
    char pad02[2];
    unsigned int ItemUpdateArray;
    Standin77900* pData;
};
struct GetHourlyWeightedTime_Table
{
    unsigned int uiTotal;
    unsigned char ucEntries;
    char pad05[3];
    GetHourlyWeightedTime_Entry** ppEntries;
};
struct BGSOpenCloseForm_NamedObject
{
    NiFixedString& GetName();
};
extern Setting bAnimateDoorPhysics;
int CompareEvent(const char*, const char*);
bool AILinearTaskThreadManager_ShouldQueue3DTask();
struct BGSOpenCloseForm_World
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
struct BGSOpenCloseForm_Cell;
BGSOpenCloseForm_World* __fastcall TESObjectCELL_GetbhkWorld(BGSOpenCloseForm_Cell* cell);
struct TaskQueueInterface_TaskQueue
{
    static TaskQueueInterface_TaskQueue* GetInstance();
    void HandlerRegistration(NiNode* ap3D);
};
struct BGSOpenCloseForm_Ref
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
    BGSOpenCloseForm_Cell* GetParentCell();
};
bool BGSOpenCloseForm_HandleAnimEndHavok(BGSOpenCloseForm_Ref* apAnimRef, BGSOpenCloseForm_NamedObject* apEndSeq);
bhkCollisionObject* __cdecl bhkUtilFunctions_FindNextCollisionObject(NiNode*);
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

// GetExtCellDataFromFileByEditorID (0x00461cf0, 1340 bytes) -- TESFile record scan.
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
    bool IsEmpty_Class_008256d0();
    void** GetItem_Class_006815c0();
    VoiceStr* BSstrcat_00726070();
};

// pdb: class DialogueResponse, size 0x2c (here 0x1), 9 members
class DialogueResponse
{
  public:
    VoiceStr* GetVoiceFilePath();
};

struct TESWorldSpace_View
{
    bool TESWorldSpace_GetExtCellDataFromFileByEditorID(char*, int*, int*);
};


TESForm* TESForm_GetFormByNumericID(unsigned int);
int FindFormEnumIndex(unsigned int);
int __cdecl BSstricmp(const char*, const char*);
void __cdecl TESFile_FreeDecompressedBuffer(void*);

extern "C" char str_DFallout3PlatformsCommonCodeFallout[];
extern DialogueResponse* g_dataHandler_011c3f2c_2;
extern int kGroupFormType_01187020;
extern int kGroupRecordSignature;
extern int kGroupRecordType;

struct TESFileArray
{
    char pad[0x218];
    unsigned int mCount;
    TESFile* mFiles[1];
    int TESDataHandler_GetExtCellDataFromFileByEditorID(char*, int*, int*);
};

// @fnv 0x00461cf0
// src: XBOX_RETAIL_PDB 0x00461cf0
// pdb: TESDataHandler::GetExtCellDataFromFileByEditorID | TESDataHandler.obj | retail, upstream name already matches, high
// pdb params: apCellID, aiOutX, aiOutY
// pdb locals: pcellworld, tempMemContext, boptimized, i, pworldlist, pworld, pfile, bfound, pFORM, badvanced, ifileindex, iformID, pformfile, chunk, isize, pfileID, data, bgoodform, formtype
int TESFileArray::TESDataHandler_GetExtCellDataFromFileByEditorID(char* apCellID, int* aiOutX, int* aiOutY)
{
    AutoMemContext ctx(0x16, true, (char*)str_DFallout3PlatformsCommonCodeFallout, 0x1041);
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
            VoiceStr* p = g_dataHandler_011c3f2c_2->GetVoiceFilePath();
            while (p && !p->IsEmpty_Class_008256d0())
            {
                void* v = *p->GetItem_Class_006815c0();
                p = p->BSstrcat_00726070();
                if (((TESWorldSpace_View*)v)->TESWorldSpace_GetExtCellDataFromFileByEditorID(apCellID, aiOutX, aiOutY))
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
                        if (hdr->type == (unsigned int)kGroupFormType_01187020)
                        {
                            if (hdr->fC == 0 && hdr->f8 == (unsigned int)kGroupRecordType)
                            {
                                got = true;
                                read = f->TESFile_NextForm(true);
                            }
                            else
                            {
                                read = f->NextGroup_00473660();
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
                            if (hdr->type == (unsigned int)kGroupRecordType)
                            {
                                unsigned int id = hdr->fC;
                                unsigned int hi = id >> 24;
                                TESFile* w = f->GetFileByIndex(hi + 1);
                                if (!w)
                                    w = f;
                                id &= 0xffffff;
                                id |= (unsigned int)(unsigned char)w->GetFileCompileIndex_00473250() << 24;
                                result = (int)dynamic_cast<TESWorldSpace*>(TESForm_GetFormByNumericID(id));
                                read2 = f->TESFile_NextForm(true);
                            }
                            else if (hdr->type == (unsigned int)kGroupRecordSignature)
                            {
                                int chunk = f->TESFile_GetTESChunk();
                                if (chunk == 0x44494445)
                                {
                                    unsigned int len = f->GetField25C() + 1;
                                    char* ptr = (char*)operator new(len);
                                    memset(ptr, 0, len);
                                    f->TESFile_GetChunkData(ptr, 0);
                                    if (BSstricmp(ptr, apCellID) == 0)
                                    {
                                        got = true;
                                        while (chunk)
                                        {
                                            if (chunk == 0x434c4358)
                                            {
                                                XCLC v;
                                                memset(&v, 0, sizeof(v));
                                                f->TESFile_GetChunkData(&v, sizeof(v));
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
                                    TESFile_FreeDecompressedBuffer(ptr);
                                }
                                read2 = f->TESFile_NextForm(true);
                            }
                            else
                            {
                                bool flag = false;
                                if (hdr->type == (unsigned int)kGroupFormType_01187020)
                                {
                                    switch (hdr->fC)
                                    {
                                    case 0:
                                        if (hdr->f8 == (unsigned int)kGroupRecordType)
                                        {
                                            read2 = f->TESFile_NextForm(true);
                                            flag = true;
                                        }
                                        else
                                        {
                                            unsigned char c = (unsigned char)FindFormEnumIndex(hdr->f8);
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
                                        read2 = f->NextGroup_00473660();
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
