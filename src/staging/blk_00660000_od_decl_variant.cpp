
// src/staging/blk_00660000_od_decl_variant.cpp - declaration variant unit created 2026-10-26 by decl_variants.py for paused function 0x0066e100: the skeleton of src/staging/blk_00660000_od.cpp
// with declarations corrected to what the original code does (unit: struct G2 : public DetailedActorPathHandler_List { void AddHead(Detectio -> struct G2 : public DetailedActorPathHandler_List { void AddHead(Detectio). Move the function to its real unit once
// that unit declares it this way.

// src/staging/blk_00660000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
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
struct ForwardCopyConstructEntry_Class
{
    void __thiscall CopyConstructEntry_Thunk(int a, int b);
};
extern "C" void __cdecl UninitializedCopyVectorElements(void*, void*, void*, void*);
void __cdecl ForwardIteratorRangeCopy(void* a1, void* a2, void* a3, void* a4);
extern "C" void __cdecl CopyConstructRange_006603a0(void* a, void* b, void* c, void* d);
void __cdecl ForwardIteratorRangeMove(void* a, void* b, void* c, void* d);
extern "C" int __cdecl ConstructInPlace(int, int);
struct ForwardConstructInPlace_Class
{
    int __thiscall ConstructInPlace_Thunk(int a, int b);
};
extern "C" void __cdecl CopyConstructElement(int, int);
struct ForwardCopyConstructElement_Class
{
    void __thiscall CopyConstructElement_Thunk(int a, int b);
};
extern const char* const BSFaceGenMorphDataHair_ms_RTTI_base;
struct GetArg1Ptr_Class
{
    const char* const* GetArg1Ptr();
};
extern "C" void* __cdecl NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectTREE_NiPointer_BSTreeModel_NiTMapBase(void*);
extern int _NiTPointerMap_PAVTESObjectTREE_vtable;
struct NiTPointerMap_TESObjectTREE_NiPointer_BSTreeModel
{
    void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectTREE_NiPointer_BSTreeModel_NiTMapBase(int a);
    void* __thiscall Set(int a);
};
struct Identity_Class
{
    int __thiscall Identity(int a);
};
extern Setting fTreeSizeConversion;
float BSTreeManager_GetSizeConversion();
extern "C" void* __cdecl BSTreeManager_GetInstance(int);
struct Flt
{
    operator unsigned int();
};
unsigned int __cdecl GetFltValueAtOffset16();
struct IsFlag8Set_Class
{
    bool IsFlag8Set() const;
};
bool ActionPoints_IsThrownAttackAction(int type);
extern int TESPackageData_vtable;
struct InitializePackageDataBase_Class
{
    int* vtbl;
    InitializePackageDataBase_Class();
};
extern int TESPackageData_vtable;
struct DestroyTESPackageData_Class_0067ad70
{
    void DestroyTESPackageData();
};
extern int ActorPackageData_vtable;
ActorPackageData::ActorPackageData()
{}
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" int ActorPackageData_vtable;
#else
extern "C" int ActorPackageData_vtable;
#endif
struct SetM_Class
{
    int m;
    void __thiscall SetM();
};
struct PackageLocation_SetLocObjectType_Class
{
    unsigned char b;
    int a;
    int c;
    void PackageLocation_SetLocObjectType(int d);
};
struct Init_Class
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
struct BSFaceGenMorphData
{
    void __thiscall SetVTableAndDestroy();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
void __cdecl _delete(void*, unsigned int);
extern const char* g_apsCustomMorphText[];
const char* BSFaceGenManager_GetCustomMorphText(int i);
struct StatisticalArray
{
    int _pad[3];
    int m_base;
    unsigned int __thiscall GetCountOf56ByteElements();
    int __thiscall GetElementChecked(unsigned int);
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56();
void __cdecl Deallocate(void* p);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectTREE_NiPointer_BSTreeModel
{
    void __thiscall DestroyMap_Class();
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
struct AdvanceWithInnerResult_Holder
{
    Inner0080* p;
    void __thiscall AdvanceState(int a);
    void __thiscall CallInnerFuncAndForward(int a);
};
void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void* dest, int value, unsigned int count);
extern int $SG6086;
struct NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectTREE_NiPointer_BSTreeModel_NiTMapBase_Class
{
    int* vtbl;
    int count;
    int* data;
    int zero;
    void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectTREE_NiPointer_BSTreeModel_NiTMapBase(int a);
};
struct InterfacedClass
{
    void __thiscall DestroyRefrTreeNodeMap_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl _Deallocate(void*);
struct InitAndMaybeDeallocate_Holder
{
    void* __thiscall InitAndMaybeDeallocate(unsigned int);
};
void __cdecl ReleaseEntries();
void __cdecl Deallocate(void*);
struct DeleteEntryContainer_Class
{
    void __thiscall ReleaseEntries();
    void* __thiscall DeleteEntryContainer(unsigned int flags);
};
struct T_
{
    void SetValue(void*);
};
struct hkContactPoint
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
struct DestroyHavokVector4Array_Class : Date
{
    ~DestroyHavokVector4Array_Class();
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
struct hkArrayBase_hkVector4_clearAndDeallocate_Class
{
    void* p;
    unsigned int pad;
    unsigned int state;
    void __thiscall DestroyRange();
    void __thiscall hkArrayBase_hkVector4_clearAndDeallocate(void* a);
};
struct hkMemoryAllocator_bufFree_hkpRootCdBodyPair_Class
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
struct ClearEffectsAndRegisterOwner_Class
{
    void __thiscall ClearEffectsAndRegisterOwner();
    void* __thiscall DeleteActorCause(unsigned int flags);
};
struct SandboxSetLocationIsLinkedRef_Class
{
    unsigned short flags;
    void SandboxSetLocationIsLinkedRef(bool set);
};
struct SandboxSetAllowEating_Class
{
    void __thiscall SandboxSetAllowEating(bool a);
};
struct SandboxSetAllowSleeping_Class
{
    unsigned short m_0024;
    void SandboxSetAllowSleeping(bool a);
};
struct SandboxSetAllowConversation_Class
{
    void __thiscall SandboxSetAllowConversation(bool b);
};
struct SandboxSetAllowIdleMarkers_Class
{
    void __thiscall SandboxSetAllowIdleMarkers(bool a);
};
struct SandboxSetAllowFurniture_Class
{
    void __thiscall SandboxSetAllowFurniture(bool bSet);
};
struct SetFlag20_Class
{
    void __thiscall SetFlag20(bool b);
};
struct SetFlag100_Class
{
    unsigned short wFlags;  // +0x22
    void __thiscall SetFlag100(bool bSet);
};
struct DestroyTESPackageData_Class
{
    virtual ~DestroyTESPackageData_Class();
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
extern int TESPatrolPackageData_vtable;
struct ConstructTESPatrolPackageData_Class : public InitializePackageDataBase_Class
{
    unsigned char b;
    unsigned char c;
    ConstructTESPatrolPackageData_Class();
};
template <int N> struct EndianSizeTag
{
};
void __cdecl BSEndian(unsigned char* p, EndianSizeTag<1>);
void __cdecl BSEndian(unsigned char* p, EndianSizeTag<2>);
struct PACK_LOC_FILE
{
    void __thiscall PACK_LOC_FILE_Endian();
};
struct TESDialoguePackageData_View
{
    int pad[4];
    unsigned char flag;
    int pad2[3];
    TESDialoguePackageData_View();
};
void __cdecl BSEndian(unsigned char* p, EndianSizeTag<1>);
struct PACK_DIALOGUE_DATA
{
    unsigned char b0;
    unsigned char b4;
    unsigned char b0c;
    unsigned char b14;
    void __thiscall PACK_DIALOGUE_DATA_Endian();
};
extern int bhkCapsuleShape_vtable;
extern int ms_uiInstances;
struct bhkCapsuleShape : bhkConvexShape
{
    int* vtbl;
    bhkCapsuleShape(int a);
};
struct ConstructIntSetting_GlobalObject
{
    int* Int();
};
struct Pair8
{
    ConstructIntSetting_GlobalObject* a;
    ConstructIntSetting_GlobalObject* b;
};
int FindPairValue(int a, Pair8* b, int c);
struct TESPackage_View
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
struct ConstructWithFourValues_Class
{
    int pad[9];
    ConstructWithFourValues_Class(int a, int b, int c, int d);
};
struct LockFreeMap_TESObjectREFR_BSTreeNode_AllocateInterface_Class
{
    int pad;
    int* data;
    ConstructWithFourValues_Class* __thiscall LockFreeMap_TESObjectREFR_BSTreeNode_AllocateInterface(int index);
};
void* __cdecl operator new(unsigned int);
struct DetectionViewData;
struct DetailedActorPathHandler_List
{
    void* padding[2];

    void RemoveAll();
};
struct G2 : public DetailedActorPathHandler_List
{
    void AddHead(DetectionViewData** value);
    bool IsEmpty();
    struct DetectionGroup*& GetItem_Class_006815c0();
    G2* BSstrcat_00726070();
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
struct TESUseWeaponPackageData_View
{
    int m_auiShapeKeys[9];

    TESUseWeaponPackageData_View();
};
struct GetOrCreateUseWeaponPackageData_Class
{
    unsigned char m_auiShapeKeys[0x28];
    TESUseWeaponPackageData_View* m_pObject;

    TESUseWeaponPackageData_View* __thiscall GetOrCreateUseWeaponPackageData();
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
char* __cdecl CopyCheckedIteratorRange(C0190Iterator first, C0190Iterator last, C0190Iterator dest);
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
extern "C" void __cdecl CopyConstructRange_006603a0(void* a, void* b, void* c, void* d)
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
struct ReleaseEntries_Item
{
    int unk00;
    int unk04;
    int Dispose(int flags);
};
struct ReleaseEntries_Entry
{
    int unk00;
    ReleaseEntries_Item* m_item;
};
void __cdecl TESFile_FreeDecompressedBuffer(void* p);
void __cdecl _TlsFree(void* p);
struct ImageSpaceManager
{
    int unk00;
    void* m_04;
    ReleaseEntries_Entry* m_08;

    unsigned int GetCount();
    void ReleaseEntries();
};
extern const double g_dblConst;
extern int g_timerA;
extern int g_timerB;
extern unsigned char g_counter;
float* __fastcall Float_00403e20(void* obj);
int* __fastcall Setting_Int(void* obj);
struct BSTreeNode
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
extern int g_uiConditionFunctionState_011ca278;
extern int g_thePlayer_011dea3c_2;
int __cdecl ActionPoints_GetAttackAction(int a);
float __cdecl ActionPoints_GetCost(int a);
void __cdecl HandleEntryPoint(int a, int b, int c, float* d);
float __cdecl ActionPoints_GetWeaponAttackActionPoints(SpawnedObject* obj);
extern "C" int __cdecl WaitForSingleObjectEx(void*);
struct ActorCause : public ClearEffectsAndRegisterOwner_Class
{
    void __thiscall ActorCause_DecRefCount();
};
struct G2;
extern G2 g_kB66E810List;
DetectionViewData* __cdecl ActorCause_GetActorCauseByID(int aiActorCauseID);
struct SaveItemCls
{
    void __thiscall SaveDetectionState(BGSSaveFormBuffer* buffer);
};
struct SaveNodeCls
{
    SaveItemCls** __thiscall GetItem_Class_006815c0();
    SaveNodeCls* __thiscall BSstrcat_00726070();
};
struct DetClassCls
{
    void* m_00;
    SaveNodeCls* m_04;
    unsigned char m_08[12];
    unsigned int m_14;
    void __thiscall WriteToSaveBuffer(BGSSaveFormBuffer* buffer);
};
extern double _gModifierZero_01012060;
extern double g_d100_01017a40;
class StatsGetterCls
{
  public:
    int* GetValuePtr();
};
extern StatsGetterCls iXPDeathRewardHealthThreshold;
bool __cdecl IsScaledValueAboveThreshold(float a, float b);
void __cdecl BSEndian_00407a90(void* p, bool flag);
void __cdecl BSEndian_00401080(void* p, bool flag);
struct SpawnedFlag
{
    bool m_bValue;
};
struct PACK_USE_WEAPON_DATA_PKW2
{
    void PACK_USE_WEAPON_DATA_PKW2_Endian();
};
// NiTMap destructor: remove all entries, then the base map destructor frees the hash table.
class F5FC0MapBase
{
  public:
    virtual ~F5FC0MapBase();
    void RemoveAll();

    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
};
class DestroyMap_Class : public F5FC0MapBase
{
  public:
    virtual ~DestroyMap_Class();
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
    signed char GetGameHour_0086a460();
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
struct E640Cls : DetClassCls
{
    void __thiscall ActorCause_InitLoadGame(BGSSaveFormBuffer* apLoadGameBuffer);
};
struct S__Context_Context
{
    void __thiscall ConstructInPlace_Thunk(int dest, int src);
    void __thiscall AllocatorDestroy28Byte(int element);
};
int __cdecl S__Context(int first, int last, int dest, S__Context_Context* context);
struct Elem6605
{
    char m_data[0x58];
};
struct Alloc6605
{
    void CopyConstructElement_Thunk(Elem6605* pDest, const Elem6605& kSrc);
    void AllocatorDestroy88Byte(Elem6605* pElem);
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
            _Al.AllocatorDestroy88Byte(_Next);
        throw;
    }
    return _Dest;
}
}

float __cdecl ActionPoints_GetCost(int value);
float* __fastcall Float_00403e20(void* object);
extern unsigned char fActionPointsRunAndGunMult;
float __cdecl GetRequiredAPForAction(int value, bool unscaled);
extern NiPoint3 ZERO_011f426c;
struct SaveNodeExtended : SaveNodeCls
{
    bool IsEmpty_Class_008256d0();
    void RemoveHead();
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
    DetectionEntry*& GetItem_Class_006815c0();
    DetectionEntryList* BSstrcat_00726070();
    void RemoveMatchingItem(DetectionEntry* const& entry);
};
struct DetectionGroup
{
    unsigned int owner;
    DetectionEntryList* entries;
    bool ActorCause_IsValid();
    unsigned int Modelloader_GetReferencedThis();
    DetectionEntryList* BSstrcat_00726070();
    void ClearAndReset();
};
// @fnv 0x0066e100
// src: XBOX_RETAIL_PDB 0x0066e100
// pdb: ActorCause::ClearActor | ActorCause.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: plist, pcause, bfound, pdetection, pstate
void __cdecl ActorCause_ClearActor(unsigned int apActor)
{
    G2* node = &g_kB66E810List;
    while (node && !node->IsEmpty())
    {
        DetectionGroup* group = node->GetItem_Class_006815c0();
        node = node->BSstrcat_00726070();
        if (group && group->ActorCause_IsValid())
        {
            if (group->Modelloader_GetReferencedThis() == apActor)
                group->ClearAndReset();
            DetectionEntryList* child = group->BSstrcat_00726070();
            bool removed = false;
            while (!removed && child && child->GetItem_Class_006815c0())
            {
                DetectionEntry* entry = child->GetItem_Class_006815c0();
                child = child->BSstrcat_00726070();
                if (entry->key == apActor)
                {
                    group->BSstrcat_00726070()->RemoveMatchingItem(entry);
                    delete entry;
                    removed = true;
                }
            }
        }
    }
}
