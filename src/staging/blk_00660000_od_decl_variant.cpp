
// src/staging/blk_00660000_od_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00660000_od.cpp: functions whose original source file is not known yet
#include "../../include/Actor.h"
#include "../../include/Setting.h"
#include "../../include/BGSSaveFormBuffer.h"
#include "../../include/bhkConvexShape.h"
#include "../../include/ActorPackageData.h"
#include "../../include/AutoMemHelper.h"
#include "../../include/BGSLoadGameBuffer.h"
#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/BGSSaveLoadChangesMap.h"
#include "../../include/SL.h"
#include "../../include/TESForm.h"
#include "../../include/TESPackage.h"
#include "../../include/PackageList.h"
#include "../../include/NiPoint3.h"
#include "../../include/bhkCharacterController.h"
void __cdecl CopyConstructEntry(int a, int b);
struct FUN_006601f0_Class
{
    void __thiscall CopyConstructEntry_Thunk(int a, int b);
};
extern "C" void __cdecl stdext_unchecked_uninitialized_copy_5(void*, void*, void*, void*);
void __cdecl Runtime_ForwardCall_00660210(void* a1, void* a2, void* a3, void* a4);
extern "C" void __cdecl stdext_unchecked_uninitialized_copy_6(void* a, void* b, void* c, void* d);
void __cdecl Runtime_ForwardCall_00660230(void* a, void* b, void* c, void* d);
extern "C" int __cdecl ConstructInPlace(int, int);
struct FUN_00660300_Class
{
    int __thiscall ConstructInPlace_Thunk(int a, int b);
};
extern "C" void __cdecl CopyConstructElement(int, int);
struct FUN_00660320_Class
{
    void __thiscall CopyConstructElement_Thunk(int a, int b);
};
extern const char* const BSFaceGenMorphDataHair_ms_RTTI_arg1;
struct FUN_00661d30_cls
{
    const char* const* GetArg1Ptr();
};
extern "C" void* __cdecl NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectTREE_NiPointer_BSTreeModel_NiTMapBase(void*);
extern int NiTPointerMap_vftable_9; // src: EXE 0x01066434 (old: DAT_01066434)
struct NiTPointerMap_View21 // src: XBOX_RETAIL_PDB 0x824696e0 (old: FUN_00665c50)
{
    void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectTREE_NiPointer_BSTreeModel_NiTMapBase(int a);
    void* __thiscall Set(int a);
};
struct FUN_00665f10_class
{
    int __thiscall Identity(int a);
};
extern Setting originalRuntimeFloatSetting1297;
float BSTreeManager_GetSizeConversion();
extern "C" void* __cdecl BSTreeManager_GetInstance(int);
struct Flt
{
    operator unsigned int();
};
unsigned int __cdecl GetFltValueAtOffset16();
struct FUN_0066dd80_Class
{
    bool IsFlag8Set() const;
};
bool ActionPoints_IsThrownAttackAction(int type);
extern int TESPackageData_vftable; // src: EXE 0x01068884 (old: DAT_01068884)
struct FUN_0067ad20_Class
{
    int* vtbl;
    FUN_0067ad20_Class();
};
extern int TESPackageData_vftable; // src: EXE 0x01068884 (old: DAT_01068884)
struct FUN_0067ad70_Class
{
    void SetVtableAndProcessState_0067ad70();
};
extern int ActorPackageData_vftable; // src: EXE 0x01068aa4 (old: DAT_01068aa4)
ActorPackageData::ActorPackageData()
{}
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" int ActorPackageData_vftable; // src: EXE 0x01068aa4 (old: DAT_01068aa4)
#else
extern "C" int ActorPackageData_vftable; // src: EXE 0x01068aa4 (old: DAT_01068aa4)
#endif
struct ActorPackageData_View2 // src: XBOX_DEBUG_PDB 0x828a8a80 (old: FUN_0067d970_Class)
{
    int m;
    void __thiscall SetM();
};
struct FUN_0067f4b0_class
{
    unsigned char b;
    int a;
    int c;
    void PackageLocation_SetLocObjectType(int d);
};
struct NiTMapBase_View40 // src: XBOX_DEBUG_PDB 0x82888880 (old: FUN_00666020)
{
    void* vtbl;
    int a;
    void* b;
    void RemoveAll();
    void Init();
};
extern "C" void _NiFreeAlias(void*);
struct S6
{
    short a;
    short b;
    short c;
};
S6* __cdecl CopyTripleShorts(S6* a1, S6* a2, S6* a3);
struct BSFaceGenMorphData_View // src: XBOX_DEBUG_PDB 0x828814c8 (old: FUN_00661d40_shell)
{
    void __thiscall SetVTableAndDestroy();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
void __cdecl _delete(void*, unsigned int);
extern const char* DAT_0119b49c[];
const char* BSFaceGenManager_GetCustomMorphText(int i);
struct StatisticalArray
{
    int _pad[3];
    int m_base;
    unsigned int __thiscall EvaluateValue_0065cc30();
    int __thiscall std_vector_OperatorIndex_4(unsigned int);
};
unsigned int __cdecl FUN_00ec7c56();
void __cdecl Deallocate(void* p);
struct NiTPointerMap_View22 // src: XBOX_RETAIL_PDB 0x82469750 (old: FUN_00665c80_Class)
{
    void __thiscall NiTPointerMap_Destructor_10();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct Inner0080
{
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual int Func(int a, int b);
};
struct FUN_00665f20_Holder
{
    Inner0080* p;
    void __thiscall AdvanceState(int a);
    void __thiscall CallInnerFuncAndForward(int a);
};
void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void* dest, int value, unsigned int count);
extern int $SG6086;
struct FUN_00665f50_Class
{
    int* vtbl;
    int count;
    int* data;
    int zero;
    void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectTREE_NiPointer_BSTreeModel_NiTMapBase(int a);
};
struct LockFreeMap_View8 // src: XBOX_DEBUG_PDB 0x82888fd0 (old: FUN_006661b0_Class)
{
    void __thiscall LockFreeMap_Destructor_3();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl _Deallocate(void*);
struct NiTMapBase_View162 // src: XBOX_RETAIL_PDB 0x82469398 (old: FUN_00666270_Holder)
{
    void* __thiscall InitAndMaybeDeallocate(unsigned int);
};
void __cdecl ThreadSpecificInterfaceManager_Destructor();
void __cdecl Deallocate(void*);
struct ThreadSpecificInterfaceManager_View // src: XBOX_DEBUG_PDB 0x82889cf0 (old: FUN_00666570_Class)
{
    void __thiscall ThreadSpecificInterfaceManager_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct T_
{
    void SetValue(void*);
};
struct hkContactPoint_View // src: XBOX_DEBUG_PDB 0x828918c0 (old: FUN_0066c9c0_Class)
{
    T_ a;
    T_ b;
    void hkContactPoint_set(T_& position, T_& normal, float dist);
};
// pdb: class Date, size 0x4 (here 0x1), 2 members
struct Date
{
    ~Date();
};
struct hkArray_View5 : Date // src: XBOX_DEBUG_PDB 0x82892d58 (old: FUN_0066da50)
{
    ~hkArray_View5();
    void hkArray_hkVector4_hkContainerHeapAllocator_clearAndDeallocate();
};
struct H_A100
{
    void* GetSizeMasked();
};
struct H_6db70
{
    void hkMemoryAllocator_bufFree_hkpRootCdBodyPair(void* a, void* b);
};
struct FUN_0066dae0_Class
{
    void* p;
    unsigned int pad;
    unsigned int state;
    void __thiscall DestroyRange();
    void __thiscall hkArrayBase_hkVector4_clearAndDeallocate(void* a);
};
struct FUN_0066db70_Class
{
    virtual void v0()
    {}
    virtual void v1()
    {}
    virtual void v2()
    {}
    virtual void v3()
    {}
    virtual void v4(int, int)
    {}
    void __thiscall hkMemoryAllocator_bufFree_hkpRootCdBodyPair(int a, int b);
};
void __cdecl Deallocate(void* p);
struct ActorCause_View2 // src: XBOX_DEBUG_PDB 0x82893d88 (old: FUN_0066df40_Class)
{
    void __thiscall ClearEffectsAndRegisterOwner();
    void* __thiscall ActorCause_ScalarDeletingDestructor(unsigned int flags);
};
struct FUN_00671a70_Class
{
    unsigned short flags;
    void SandboxSetLocationIsLinkedRef(bool set);
};
struct FUN_00671ad0_Class
{
    void __thiscall SandboxSetAllowEating(bool a);
};
struct FUN_00671b30_Class
{
    unsigned short m_0024;
    void SandboxSetAllowSleeping(bool a);
};
struct FUN_00671b90_Class
{
    void __thiscall SandboxSetAllowConversation(bool b);
};
struct FUN_00671bf0_Class
{
    void __thiscall SandboxSetAllowIdleMarkers(bool a);
};
struct FUN_00671c50_Class
{
    void __thiscall SandboxSetAllowFurniture(bool bSet);
};
struct FUN_00671cb0_Class
{
    void __thiscall SetFlag20(bool b);
};
struct FUN_0067ac70_Class
{
    unsigned short wFlags;  // +0x22
    void __thiscall SetFlag100(bool bSet);
};
struct FUN_0067ad70_cls
{
    virtual ~FUN_0067ad70_cls();
    void* __thiscall DestroyAndFree(unsigned int);
};
void __cdecl _Deallocate(void*);
struct FUNObj
{
    void __thiscall PackageLocation_SaveGame(void*);
};
struct Holder
{
    int _0;
    FUNObj* q;
    void __thiscall SaveToBuffer(void*);
};
extern int TESPatrolPackageData_vftable; // src: EXE 0x010689e4 (old: DAT_010689e4)
struct TESPatrolPackageData_View : public FUN_0067ad20_Class // src: XBOX_RETAIL_PDB 0x8247c9a8 (old: FUN_0067c3f0_Class)
{
    unsigned char b;
    unsigned char c;
    TESPatrolPackageData_View();
};
template <int N> struct EndianSizeTag
{
};
void __cdecl BSEndian(unsigned char* p, EndianSizeTag<1>);
void __cdecl BSEndian(unsigned char* p, EndianSizeTag<2>);
struct PACK_LOC_FILE // src: XBOX_DEBUG_PDB 0x828aae48 (old: FUN_0067eff0_Class)
{
    void __thiscall PACK_LOC_FILE_Endian();
};
struct TESDialoguePackageData_View2 // src: XBOX_RETAIL_PDB 0x8247b820 (old: FUN_0067b170)
{
    int pad[4];
    unsigned char flag;
    int pad2[3];
    TESDialoguePackageData_View2();
};
void __cdecl BSEndian(unsigned char* p, EndianSizeTag<1>);
struct PACK_DIALOGUE_DATA // src: XBOX_DEBUG_PDB 0x828a51d8 (old: FUN_0067b100_Class)
{
    unsigned char b0;
    unsigned char b4;
    unsigned char b0c;
    unsigned char b14;
    void __thiscall PACK_DIALOGUE_DATA_Endian();
};
extern int bhkCapsuleShape_vftable; // src: EXE 0x01066e2c (old: DAT_01066e2c)
extern int bhkCapsuleShape_iCount; // src: XBOX_RETAIL_PDB 0x830feadc (old: DAT_01268324)
struct bhkCapsuleShape_View6 : bhkConvexShape // src: EXE 0x01066e2c (old: FUN_0066d6a0)
{
    int* vtbl;
    bhkCapsuleShape_View6(int a);
};
struct GlobalObject_0045cfe0
{
    int* Int();
};
struct Pair8
{
    GlobalObject_0045cfe0* a;
    GlobalObject_0045cfe0* b;
};
int FindPairValue(int a, Pair8* b, int c);
struct TESPackage_View11 // src: XBOX_DEBUG_PDB 0x824c9a58 (old: FUN_00672c40_Class)
{
    int GetPackType();
    void SetDialogueFOV(float afFov);
};
// @fnv 0x00660400
template <class T> struct BSSimpleList;
// src: GUESS 0x00660400 (confidence: medium)
BSSimpleList<int>* BSSimpleList_GetNext_Thunk(BSSimpleList<int>* a)
{
    return a->GetNext();
}
void* __cdecl operator new(unsigned int);
struct FUN_0044d000
{
    int pad[9];
    FUN_0044d000(int a, int b, int c, int d);
};
struct FUN_00665e30_Class
{
    int pad;
    int* data;
    FUN_0044d000* __thiscall LockFreeMap_TESObjectREFR_BSTreeNode_AllocateInterface(int index);
};
void* __cdecl operator new(unsigned int);
struct DetectionViewData;
struct List_009e03e0
{
    void* padding[2];

    void RemoveAll();
};
struct G2 : public List_009e03e0
{
    void AddHead(DetectionViewData** value);
    bool IsEmpty();
    struct DetectionGroup*& FUN_006815c0();
    G2* FUN_00726070();
};
struct DetectionViewData
{
    void* formId;
    SL* list;
    unsigned char data[12];
    unsigned int value;
    int padding[3];

    DetectionViewData();
    void DetectionState_LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
    void ActorCause_LoadGameBGS(BGSLoadGameBuffer* buffer);
};
void* __cdecl operator new(unsigned int);
void __cdecl ReportAssertionViolation(char const*, int);
struct TESUseWeaponPackageData_View2 // src: XBOX_DEBUG_PDB 0x828a7838 (old: FUN_0067caa0)
{
    int m_auiShapeKeys[9];

    TESUseWeaponPackageData_View2();
};
struct FUN_00672d10_Class
{
    unsigned char m_auiShapeKeys[0x28];
    TESUseWeaponPackageData_View2* m_pObject;

    TESUseWeaponPackageData_View2* __thiscall GetOrCreateUseWeaponPackageData();
};
struct C0130Iterator
{
    void* m_pkContainer;
    char* m_pPtr;
};
struct C0130ScalarPtrTag
{
};
struct C0130RangeCheckedTag
{
};
C0130ScalarPtrTag __cdecl C0130PtrCat(C0130Iterator& first, C0130Iterator& dest);
char* __cdecl C0130CheckedBase(C0130Iterator& iter);
char* __cdecl C0130CopyOpt(char* first, char* last, C0130Iterator dest, C0130ScalarPtrTag ptrCat,
                           C0130RangeCheckedTag checked);
char* __cdecl Runtime_CopyCheckedRange(C0130Iterator first, C0130Iterator last, C0130Iterator dest);
struct C0190Iterator
{
    void* m_pkContainer;
    char* m_pPtr;
};
struct C0190ScalarPtrTag
{
};
struct C0190RangeCheckedTag
{
};
C0190ScalarPtrTag __cdecl C0190PtrCat(C0190Iterator& first, C0190Iterator& dest);
char* __cdecl C0190CheckedBase(C0190Iterator& iter);
char* __cdecl C0190CopyOpt(char* first, char* last, C0190Iterator dest, C0190ScalarPtrTag ptrCat,
                           C0190RangeCheckedTag checked);
char* __cdecl stdext_unchecked_uninitialized_copy_4(C0190Iterator first, C0190Iterator last, C0190Iterator dest);
void __cdecl BSSimpleList_GetNext_Thunk(void* a1, unsigned char flag);
void __cdecl CallWithUninitializedFlag(void* a1);
void* operator new(unsigned int uiSize, void* pvWhere);
struct C6602B0Entry
{
    short m_sA;
    short m_sB;
    short m_sC;
};
void CopyConstructEntry(C6602B0Entry* pkDest, const C6602B0Entry& kValue);
extern "C" bool __cdecl std_Move_cat_unsigned_char(void* a, void* b);
extern "C" void* __cdecl CallWithFlag(void* a);
extern "C" void __cdecl CopyConstructRange(void* a1, void* a2, void* a3, void* a4, bool a5, bool a6);
struct SpawnedFlagBox
{
    bool v;
};
// @fnv 0x006603a0
// src: GUESS 0x006603a0 (confidence: medium)
extern "C" void __cdecl stdext_unchecked_uninitialized_copy_6(void* a, void* b, void* c, void* d)
{
    SpawnedFlagBox flagA3 = {};
    bool flagB;
    flagB = std_Move_cat_unsigned_char(&a, &c);
    CopyConstructRange(CallWithFlag(&a), CallWithFlag(&b), c, d, flagB, flagA3.v);
}

// std::_Construct for a 0x58-byte element: copy-construct in place.

void* __cdecl operator new(unsigned int uiSize, void* pvMem);
void __cdecl operator delete(void* pvObject, void* pvMem);
struct C60490Element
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

    C60490Element(const C60490Element& kOther);
};
void __cdecl CopyConstructElement(C60490Element* pkPtr, const C60490Element& kVal);
struct FUN_006665c0_Item
{
    int unk00;
    int unk04;
    int Dispose(int flags);
};
struct FUN_006665c0_Entry
{
    int unk00;
    FUN_006665c0_Item* m_item;
};
void __cdecl OperatorDelete(void* p);
void __cdecl _TlsFree(void* p);
struct BSStringT_View26 // src: XBOX_DEBUG_PDB 0x824a1420 (old: FUN_006665c0_cls)
{
    int unk00;
    void* m_04;
    FUN_006665c0_Entry* m_08;

    unsigned int GetCount();
    void ThreadSpecificInterfaceManager_Destructor();
};
extern const double g_dblConst;
extern int g_timerA;
extern int g_timerB;
extern unsigned char g_counter;
float* __fastcall Setting_Float_2(void* obj);
int* __fastcall Setting_Int(void* obj);
struct BSTreeNode_View // src: XBOX_DEBUG_PDB 0x82891a60 (old: FUN_0066ca50_cls)
{
    int unk00;
    int unk01;
    int unk02;
    int unk03;
    int unk04;
    int unk05;
    int unk06;
    int unk07;
    int unk08;
    int unk09;
    int unk10;
    int unk11;
    int unk12;
    int unk13;
    int unk14;
    int unk15;
    int unk16;
    int unk17;
    int unk18;
    int unk19;
    int unk20;
    int unk21;
    int unk22;
    int unk23;
    int unk24;
    int unk25;
    int unk26;
    int unk27;
    int unk28;
    int unk29;
    int unk30;
    int unk31;
    int unk32;
    int unk33;
    int unk34;
    int unk35;
    int unk36;
    int unk37;
    int unk38;
    int unk39;
    int unk40;
    int unk41;
    int unk42;
    int unk43;
    int unk44;
    int unk45;
    int unk46;
    int unk47;
    int unk48;
    int unk49;
    int unk50;
    int unk51;
    int unk52;
    int unk53;
    int unk54;
    int unk55;
    int unk56;
    int unk57;
    int unk58;
    int unk59;
    int unk60;
    float m_f4;

    bool BSTreeNode_CheckForCollision(float afTime);
};
struct SpawnedObject
{
    int GetRefPtr();
    bool IsReady() const;
    float GetValue();
};
extern int pFists; // src: XBOX_RETAIL_PDB 0x8306a35c (old: DAT_011ca278)
extern int crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
int __cdecl ActionPoints_GetAttackAction(int a);
float __cdecl ActionPoints_GetCost(int a);
void __cdecl BGSEntryPoint_HandleEntryPoint(int a, int b, int c, float* d);
float __cdecl ActionPoints_GetWeaponAttackActionPoints(SpawnedObject* obj);
extern "C" int __cdecl crt_WaitForSingleObjectEx(void*);
struct ActorCause_View6 : public ActorCause_View2 // src: XBOX_RETAIL_PDB 0x824713e8 (old: S_0066e2b0_Class)
{
    void __thiscall ActorCause_DecRefCount();
};
struct G2;
extern G2 ActorCause_kCauseList; // src: XBOX_RETAIL_PDB 0x8306dd74 (old: g_011d6124)
DetectionViewData* __cdecl ActorCause_GetActorCauseByID(int aiActorCauseID);
struct SaveItemCls
{
    void __thiscall SaveDetectionState(BGSSaveFormBuffer* buffer);
};
struct SaveNodeCls
{
    SaveItemCls** __thiscall FUN_006815c0();
    SaveNodeCls* __thiscall FUN_00726070();
};
struct DetClassCls
{
    void* m_00;
    SaveNodeCls* m_04;
    unsigned char m_08[12];
    unsigned int m_14;
    void __thiscall WriteToSaveBuffer(BGSSaveFormBuffer* buffer);
};
extern double DAT_01012060;
extern double DAT_01017a40;
class StatsGetterCls
{
  public:
    int* GetValuePtr();
};
extern StatsGetterCls iXPDeathRewardHealthThreshold; // src: XBOX_RETAIL_PDB 0x8301e710 (old: DAT_011d6458)
bool __cdecl IsScaledValueAboveThreshold(float a, float b);
void __cdecl BSEndian_00407a90(void* p, bool flag);
void __cdecl BSEndian_2(void* p, bool flag);
struct SpawnedFlag
{
    bool m_bValue;
};
struct PACK_USE_WEAPON_DATA_PKW2 // src: XBOX_DEBUG_PDB 0x828a7688 (old: FUN_0067ca10_cls)
{
    void PACK_USE_WEAPON_DATA_PKW2_Endian();
};
// NiTMap destructor: remove all entries, then the base map destructor frees the hash table.
class NiTMapBase_View13 // src: XBOX_DEBUG_PDB 0x82888880 (old: F5FC0MapBase)
{
  public:
    virtual ~NiTMapBase_View13();
    void RemoveAll();

    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
};
class NiTPointerMap_View53 : public NiTMapBase_View13 // src: XBOX_DEBUG_PDB 0x82888840 (old: FUN_00665fc0)
{
  public:
    virtual ~NiTPointerMap_View53();
};
// Forward the position for the given key (obtained through a stateless helper) to the erase routine.
class D9B0Container;
struct D9B0Locate
{
    void* Find(D9B0Container* pkContainer, int iKey);
};
class D9B0Container
{
  public:
    void EraseAt(void* pvPosition);
    void EraseByKey(int iKey);
};
// Save: write the header value, every queued item, then patch the item count in at the reserved position.
class E6D0Item
{
  public:
    void Save(BGSSaveFormBuffer* pkBuffer);
};
class E6D0Node
{
  public:
    E6D0Item** GetItem();
    E6D0Node* GetNext();
};
extern int g_iE6D0Header;
extern E6D0Node g_kE6D0Items;
void ActorCause_SaveActorCausesList(BGSSaveFormBuffer* apSaveGameBuffer);
struct ComparisonEntry
{
    int PackageLocation_GetLocType();
    int GetSecondByte();
    signed char Main_GameReset();
    signed char FUN_0086a460();
};
struct ComparisonOwner
{
    ComparisonEntry* TESPackage_GetPackageSchedule();
    int CompareTo(ComparisonEntry* other);
};
TESForm* __cdecl TESForm_GetFormByNumericID(void* p);
struct E640Item
{
    void __thiscall ResolveActorFormId();
};
struct ActorCause_View3 : DetClassCls // src: XBOX_RETAIL_PDB 0x82470b60 (old: E640Cls)
{
    void __thiscall ActorCause_InitLoadGame(BGSSaveFormBuffer* apLoadGameBuffer);
};
struct S_00660510_Context
{
    void __thiscall ConstructInPlace_Thunk(int dest, int src);
    void __thiscall ForwardCall_0065ea40(int element);
};
int __cdecl std__Uninit_copy_2(int first, int last, int dest, S_00660510_Context* context);
struct Elem6605
{
    char m_data[0x58];
};
struct Alloc6605
{
    void CopyConstructElement_Thunk(Elem6605* pDest, const Elem6605& kSrc);
    void ForwardCall_0065ea60(Elem6605* pElem);
};
struct NonscalarTag6605
{
};
struct CheckedTag6605
{
};
namespace std6605 {
// @fnv 0x006605d0
Elem6605* __cdecl CopyConstructRange(Elem6605* _First, Elem6605* _Last, Elem6605* _Dest, Alloc6605& _Al,
                                     NonscalarTag6605, CheckedTag6605)
{
    Elem6605* _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
            _Al.CopyConstructElement_Thunk(_Dest, *_First);
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
            _Al.ForwardCall_0065ea60(_Next);
        throw;
    }
    return _Dest;
}
}

float __cdecl ActionPoints_GetCost(int value);
float* __fastcall Setting_Float_2(void* object);
extern unsigned char DAT_011d5f88;
float __cdecl GetRequiredAPForAction(int value, bool unscaled);
extern NiPoint3 DAT_011f426c;
struct SaveNodeExtended : SaveNodeCls
{
    bool FUN_008256d0();
    void FUN_0063f7b0();
    ~SaveNodeExtended();
};
struct DetClassExtended : DetClassCls
{
    void ClearAndReset();
};

struct DetectionEntry
{
    unsigned int key;
};
struct DetectionEntryList
{
    DetectionEntry* item;
    DetectionEntryList* next;
    DetectionEntry*& FUN_006815c0();
    DetectionEntryList* FUN_00726070();
    void RemoveMatchingItem(DetectionEntry* const& entry);
};
struct DetectionGroup
{
    unsigned int owner;
    DetectionEntryList* entries;
    bool ActorCause_IsValid();
    unsigned int Modelloader_GetReferencedThis();
    DetectionEntryList* FUN_00726070();
    void ClearAndReset();
};
// @fnv 0x0066e100
// src: COMMUNITY 0x0066e100
// pdb: ActorCause::ClearActor | ActorCause.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: plist, pcause, bfound, pdetection, pstate
void __cdecl ActorCause_ClearActor(unsigned int apActor)
{
    G2* node = &ActorCause_kCauseList;
    while (node && !node->IsEmpty())
    {
        DetectionGroup* group = node->FUN_006815c0();
        node = node->FUN_00726070();
        if (group && group->ActorCause_IsValid())
        {
            if (group->Modelloader_GetReferencedThis() == apActor)
                group->ClearAndReset();
            DetectionEntryList* child = group->FUN_00726070();
            bool removed = false;
            while (!removed && child && child->FUN_006815c0())
            {
                DetectionEntry* entry = child->FUN_006815c0();
                child = child->FUN_00726070();
                if (entry->key == apActor)
                {
                    group->FUN_00726070()->RemoveMatchingItem(entry);
                    delete entry;
                    removed = true;
                }
            }
        }
    }
}
