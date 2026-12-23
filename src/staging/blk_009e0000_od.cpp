// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define ConstructElements BSSimpleArray__ConstructItems_3


// src/staging/blk_009e0000_od.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/ActorPackageData.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiTMallocInterface.h"
#include "../../include/PathingLocation.h"
#include "../../include/PathingRequest.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESPackage.h"

extern "C" void* TrespassPackage_vftable; // src: EXE 0x010939ec (old: DAT_010939ec)

struct TrespassPackage_View6 : TESPackage // src: EXE 0x010939ec (old: FUN_009f91b0)
{
    TrespassPackage_View6();
};

// @fnv 0x009f91b0
// src: XBOX_RETAIL_PDB 0x8275fed0
// pdb: TrespassPackage::TrespassPackage | TrespassPackage.obj | debug, call graph, medium
TrespassPackage_View6::TrespassPackage_View6()
{
    *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x80) = 0.0f;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x84) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x88) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x8c) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x90) = -1;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x94) = 3;
}

struct NiTArray_View29 // src: XBOX_DEBUG_PDB 0x82dcaf98 (old: FUN_009e9c10)
{
    void NiTArray_Destructor_16();
    void Call();
};

// @fnv 0x009e9c10
// pdb: NiTPrimitiveArray<Actor *>::~NiTPrimitiveArray<Actor *> | DetailedActorPathHandler.obj | debug, object-file gap fill, medium
void NiTArray_View29::Call()
{
    NiTArray_Destructor_16();
}

extern "C" void* TrespassPackage_vftable; // src: EXE 0x010939ec (old: DAT_010939ec)

struct GuardActorPackageData_View // src: XBOX_DEBUG_PDB 0x82dd74f0 (old: FUN_009f2970_Class)
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void GuardActorPackageData_SetTarget(void* apActor);
};
// @fnv 0x009f2970
// src: COMMUNITY 0x009f2970
// pdb: GuardActorPackageData::SetWarnedActor | GuardPackage.obj | debug, call graph, high
// pdb params: apActor
void GuardActorPackageData_View::GuardActorPackageData_SetTarget(void* apActor)
{
    m_8 = apActor;
    ((TESObjectREFR*)m_8)->TESObjectREFR_SetTargeted(true);
}

extern "C" void* DAT_01093614;
struct BSSimpleArray_View177 // src: XBOX_DEBUG_PDB 0x82ddd510 (old: FUN_009f61b0)
{
    void* vtbl;
    void ResetAndWrite(int, int);
    BSSimpleArray_View177();
};
// Sets the vtable pointer to DAT_01093614 and calls ResetAndWrite with 0, 0.
// @fnv 0x009f61b0
// src: XBOX_DEBUG_PDB 0x82ddd510
// pdb: BSSimpleArray<SandBoxChoiceListItem,1024>::BSSimpleArray<SandBoxChoiceListItem,1024> | SandBoxPackage.obj | debug, object-file run extension, low
BSSimpleArray_View177::BSSimpleArray_View177()
{
    vtbl = &DAT_01093614;
    ResetAndWrite(0, 0);
}

extern "C" void* DAT_01093614;
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Clear(bool);
};
struct BSSimpleArray_View452 : BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x82ddd558 (old: FUN_009f61e0)
{
    void BSSimpleArray_SandBoxChoiceListItem_1024_dtor();
};
// @fnv 0x009f61e0
// src: XBOX_DEBUG_PDB 0x009f61e0
// pdb: BSSimpleArray<SandBoxChoiceListItem,1024>::~BSSimpleArray<SandBoxChoiceListItem,1024> | SandBoxPackage.obj | debug, call graph (shared callers), high
void BSSimpleArray_View452::BSSimpleArray_SandBoxChoiceListItem_1024_dtor()
{
    *(void**)this = &DAT_01093614;
    Clear(true);
}

extern "C" void* Deallocate(void*);

struct BSSimpleArray_View175 // src: XBOX_DEBUG_PDB 0x82dca388 (old: FUN_009e9a20_Class)
{
    void BSSimpleArray_Destructor_48();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls BSSimpleArray_Destructor_48, then frees this via Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x009e9a20
// src: XBOX_RETAIL_PDB 0x8274f0e8
// pdb: BSSimpleArray<DetailedActorPathHandler::ActorAvoidanceData,1024>::`scalar deleting destructor' | DetailedActorPathHandler.obj | retail, vtable slot, high
void* BSSimpleArray_View175::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_Destructor_48();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct SpectatorThreatInfo_View // src: XBOX_DEBUG_PDB 0x82dde8c0 (old: FUN_009f9180_Class)
{
    void SpectatorThreatInfo_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls SpectatorThreatInfo_Destructor, then deletes this when flags has bit 1 set, and returns this.
// @fnv 0x009f9180
// src: XBOX_DEBUG_PDB 0x82de2388
void* SpectatorThreatInfo_View::ScalarDeletingDestructor(unsigned int flags)
{
    SpectatorThreatInfo_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct BSSimpleArray_View176 // src: XBOX_DEBUG_PDB 0x82dca7c8 (old: FUN_009e9b20_Class)
{
    virtual void v0();
    virtual int Write(unsigned int size);
    void ConstructElements(int size, unsigned int saved);
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    void InitBuffer(unsigned int requested, unsigned int savedSize);
};

// @fnv 0x009e9b20
void BSSimpleArray_View176::InitBuffer(unsigned int requested, unsigned int savedSize)
{
    m_iWordAt04 = 0;
    m_8 = 0;
    m_iThirdValue = 0;
    if (savedSize > requested)
        requested = savedSize;
    if (requested > 0)
    {
        m_iWordAt04 = Write(requested);
        m_iThirdValue = requested;
    }
    if (savedSize > 0)
    {
        ConstructElements(m_iWordAt04, savedSize);
        m_8 = savedSize;
    }
}

struct BSSimpleArray_TESObjectREFR_1024
{
    BSSimpleArray_TESObjectREFR_1024();
    ~BSSimpleArray_TESObjectREFR_1024();
    void* pBase;
    void* pEnd;
    unsigned int ItemUpdateArray;
    unsigned int uiCapacity;
    unsigned int uiGrowSize;
    TESObjectREFR* m_pBuffer;
};
struct PatrolActorPackageData_View2 : ActorPackageData // src: EXE 0x01093418 (old: FUN_009f29a0)
{
    void* m_iWordAt04;
    void* m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    void* m_18;
    BSSimpleArray_TESObjectREFR_1024 refs;
    PatrolActorPackageData_View2();
    virtual ~PatrolActorPackageData_View2();
};
// Initializes the package data fields to null.
// @fnv 0x009f29a0
// src: XBOX_DEBUG_PDB 0x82dd7530
// pdb: PatrolActorPackageData::PatrolActorPackageData | PatrolPackage.obj | debug, call graph, low
PatrolActorPackageData_View2::PatrolActorPackageData_View2()
{
    m_iWordAt04 = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
}

void* __cdecl FUN_00ec7230(char* dst, const char* src, unsigned int len);

struct BSSimpleArray_View464 // src: XBOX_DEBUG_PDB 0x82de1f70 (old: FUN_009f8fa0_Class)
{
    void CopyElements(char* apDestAddr, char* apSrcAddr, unsigned int aiCount);
};

// Copies count elements of 0x34 bytes from src to dst, iterating forward when dst < src and backward otherwise to handle overlap.
// @fnv 0x009f8fa0
// pdb: BSSimpleArray<SpectatorThreatInfo,1024>::_MoveItems | SpectatorPackage.obj | debug, call graph, high
// pdb params: apDestAddr, apSrcAddr, aiCount
// pdb locals: i
void BSSimpleArray_View464::CopyElements(char* apDestAddr, char* apSrcAddr, unsigned int aiCount)
{
    if (aiCount <= 0)
        return;
    if (apDestAddr < apSrcAddr)
    {
        for (unsigned int i = 0; i < aiCount; ++i)
            FUN_00ec7230(apDestAddr + i * 0x34, apSrcAddr + i * 0x34, 0x34);
    }
    else if (apDestAddr > apSrcAddr)
    {
        for (int i = (int)aiCount - 1; i >= 0; --i)
            FUN_00ec7230(apDestAddr + i * 0x34, apSrcAddr + i * 0x34, 0x34);
    }
}

struct BSSimpleArray_View182 // src: XBOX_RETAIL_PDB 0x8275da58 (old: FUN_009f90f0_Class)
{
    unsigned int m_iWordAt04;
    unsigned int m_8;
    unsigned int m_iThirdValue;
    virtual ~BSSimpleArray_View182();
    virtual unsigned int Write(unsigned int);
    void BSSimpleArray_SpectatorThreatInfo_1024__ConstructItems(unsigned int, unsigned int);
    void BSSimpleArray_SpectatorThreatInfo_1024_Initialize(unsigned int requested, unsigned int savedSize);
};

// @fnv 0x009f90f0
// src: COMMUNITY 0x009f90f0
// pdb: BSSimpleArray<SpectatorThreatInfo,1024>::_DeallocateBuffer | SpectatorPackage.obj | debug, object-file run extension, low
void BSSimpleArray_View182::BSSimpleArray_SpectatorThreatInfo_1024_Initialize(unsigned int uiRequestedSize, unsigned int savedSize)
{
    m_iWordAt04 = 0;
    m_8 = 0;
    m_iThirdValue = 0;
    if (savedSize > uiRequestedSize)
    {
        uiRequestedSize = savedSize;
    }
    if (uiRequestedSize > 0)
    {
        m_iWordAt04 = Write(uiRequestedSize);
        m_iThirdValue = uiRequestedSize;
    }
    if (savedSize > 0)
    {
        BSSimpleArray_SpectatorThreatInfo_1024__ConstructItems(m_iWordAt04, savedSize);
        m_8 = savedSize;
    }
}

struct Elem9f6340
{
    int v;
};
struct BSSimpleArray_View47 // src: XBOX_DEBUG_PDB 0x82ddd788 (old: Host9f6340)
{
    int iSize;
    int iPosition;
    int iDataLength;
    virtual void v0();
    virtual int Write(unsigned int);
    void BSSimpleArray_SandBoxChoiceListItem_1024_ConstructItems(int, int);
    void ResetAndWrite(unsigned int requested, unsigned int savedSize);
};

// @fnv 0x009f65f0
void BSSimpleArray_View47::ResetAndWrite(unsigned int requested, unsigned int savedSize)
{
    iSize = 0;
    iPosition = 0;
    iDataLength = 0;
    if (savedSize > requested)
        requested = savedSize;
    if (requested > 0)
    {
        iSize = Write(requested);
        iDataLength = requested;
    }
    if (savedSize > 0)
    {
        BSSimpleArray_SandBoxChoiceListItem_1024_ConstructItems(iSize, savedSize);
        iPosition = savedSize;
    }
}

struct FUN_009e99f0_Class
{
    void* m_iWordAt00;
    float m_iWordAt04;
    void* AssignFromSource(const void* src);
};
// Copies a pointer and a float from src into the object's fields and returns this.
// @fnv 0x009e99f0
void* FUN_009e99f0_Class::AssignFromSource(const void* apSource)
{
    m_iWordAt00 = *(void**)apSource;
    m_iWordAt04 = *(float*)((char*)apSource + 4);
    return this;
}

extern float DAT_01015f5c;
struct DetailedActorPathHandler_ActorAvoidanceData_View // src: XBOX_DEBUG_PDB 0x82dc5278 (old: FUN_009e9af0_Class)
{
    int m_iWordAt00;
    float m_iWordAt04;
    DetailedActorPathHandler_ActorAvoidanceData_View();
};
// Initializes the object's integer field to 0 and its float field to DAT_01015f5c.
// @fnv 0x009e9af0
// src: XBOX_DEBUG_PDB 0x82dc5278
DetailedActorPathHandler_ActorAvoidanceData_View::DetailedActorPathHandler_ActorAvoidanceData_View()
{
    m_iWordAt00 = 0;
    m_iWordAt04 = DAT_01015f5c;
}

extern int NiTPrimitiveArray_vftable_17; // src: EXE 0x01092928 (old: DAT_01092928)
struct FUN_009e9c90
{
    FUN_009e9c90(int a, int b);
};
struct NiTPrimitiveArray_View47 : FUN_009e9c90 // src: XBOX_DEBUG_PDB 0x82dcaed8 (old: FUN_009e9bb0)
{
    int* vtbl;
    NiTPrimitiveArray_View47(int a, int b);
};
// Calls the base constructor with a and b, then sets vtbl to point at NiTPrimitiveArray_vftable_17.
// @fnv 0x009e9bb0
// src: XBOX_DEBUG_PDB 0x82dcaed8
NiTPrimitiveArray_View47::NiTPrimitiveArray_View47(int a, int b) : FUN_009e9c90(a, b)
{
    vtbl = &NiTPrimitiveArray_vftable_17;
}

extern "C" void* Deallocate(void*);

struct NiTPrimitiveArray_View9 // src: XBOX_DEBUG_PDB 0x82dcaed8 (old: GlobalObject_009e9bb0)
{
    virtual void v0();
    void Call();
    void* ReleaseIfFlagged(unsigned int flags);
};

// Calls Call(), then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x009e9be0
// pdb: NiTPrimitiveArray<Actor *>::`scalar deleting destructor' | DetailedActorPathHandler.obj | debug, vtable slot, medium
void* NiTPrimitiveArray_View9::ReleaseIfFlagged(unsigned int flags)
{
    Call();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern int NiTArray_vftable_26; // src: EXE 0x01092930 (old: DAT_01092930)

// @fnv 0x009e9c30
// src: XBOX_DEBUG_PDB 0x82dcaf98
// pdb: NiTArray<Actor *,NiTMallocInterface<Actor *> >::~NiTArray<Actor *,NiTMallocInterface<Actor *> > | DetailedActorPathHandler.obj | debug, object-file gap fill, medium
void NiTArray_View29::NiTArray_Destructor_16()
{
    *(void**)this = &NiTArray_vftable_26;
    NiTMallocInterface<Actor*>::Deallocate(*(Actor***)((char*)this + 4));
}

void __cdecl _Deallocate(void*);

struct NiTArray_View108 : NiTArray_View29 // src: XBOX_DEBUG_PDB 0x82dcafd8 (old: FUN_009e9c60_Class)
{
    void* NiTArray_ScalarDeletingDestructor_26(unsigned int flags);
};

// Calls FUN_009e9c30, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x009e9c60
// src: XBOX_DEBUG_PDB 0x82dcafd8
// pdb: NiTArray<Actor *,NiTMallocInterface<Actor *> >::`scalar deleting destructor' | DetailedActorPathHandler.obj | debug, vtable slot, medium
void* NiTArray_View108::NiTArray_ScalarDeletingDestructor_26(unsigned int flags)
{
    NiTArray_Destructor_16();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int NiTArray_vftable_26; // src: EXE 0x01092930 (old: DAT_01092930)

struct FUN_009e9c90_Class
{
    void* vtbl;
    void* m_iWordAt04;
    unsigned short m_8;
    unsigned short m_kPointA;
    unsigned short m_iThirdValue;
    unsigned short m_usTrailingValue;
    FUN_009e9c90_Class(unsigned short a, unsigned short b);
};

// @fnv 0x009e9c90
FUN_009e9c90_Class::FUN_009e9c90_Class(unsigned short a, unsigned short b)
{
    vtbl = &NiTArray_vftable_26;
    m_8 = a;
    m_usTrailingValue = b;
    m_kPointA = 0;
    m_iThirdValue = 0;
    if (m_8 > 0)
        m_iWordAt04 = NiTMallocInterface<Actor*>::Allocate(m_8);
    else
        m_iWordAt04 = 0;
}

extern int BackUpPackage_vftable; // src: EXE 0x01092d84 (old: DAT_01092d84)
struct BackUpPackage_View : TESPackage // src: EXE 0x01092d84 (old: FUN_009ed330)
{
    ~BackUpPackage_View();
};
// @fnv 0x009ed330
// src: XBOX_DEBUG_PDB 0x82dcfd00
BackUpPackage_View::~BackUpPackage_View()
{}

struct FUN_009e99a0_Entry
{
    unsigned int m_uiKey;
    unsigned int m_uiCurrentValue;
    void SetValue(unsigned int value);
};

class BSSimpleArray_View38 // src: XBOX_RETAIL_PDB 0x8274fbf8 (old: FUN_009e99a0_cls)
{
  public:
    unsigned int m_uiUnk00;
    FUN_009e99a0_Entry* m_pEntries;
    unsigned int m_uiUnk08;
    unsigned int m_uiUnk0C;

    int GetCount();
    void RegisterEntry(FUN_009e99a0_Entry* entry, int flag);
    int BSSimpleArray_DetailedActorPathHandler_ActorAvoidanceData_1024_Add(unsigned int value);
};

// @fnv 0x009e99a0
// src: COMMUNITY 0x009e99a0
int BSSimpleArray_View38::BSSimpleArray_DetailedActorPathHandler_ActorAvoidanceData_1024_Add(unsigned int value)
{
    int iIndex = GetCount();
    RegisterEntry(m_pEntries + iIndex, 1);
    m_pEntries[iIndex].SetValue(value);
    return iIndex;
}

class ProcessLists_View71 // src: XBOX_DEBUG_PDB 0x82dcd2d8 (old: FUN_009eb620_cls)
{
  public:
    int ProcessLists_GetCrimeNumber();
};

// @fnv 0x009eb620
// src: XBOX_PDB 0x009eb620
int ProcessLists_View71::ProcessLists_GetCrimeNumber()
{
    return (*(int*)((char*)this + 0x103b8))++;
}

struct Calendar_View2 // src: XBOX_RETAIL_PDB 0x8260e7f0 (old: S_009eb8a0_Time)
{
    int Calendar_GetMonth();
    char Calendar_GetDay();
    int Calendar_GetYear();
};
struct Setting_View57 // src: XBOX_DEBUG_PDB 0x824b2150 (confidence: medium) (old: S_009eb8a0_Setting)
{
    int* Setting_Int();
};
extern Calendar_View2 appCalendar; // src: XBOX_RETAIL_PDB 0x83077c94 (old: DAT_011de7b8)
extern Setting_View57 iCoolDownTimerSetting; // src: XBOX_RETAIL_PDB 0x83015b54 (old: DAT_011cd39c)
struct Crime_View15 // src: XBOX_RETAIL_PDB 0x82753aa8 (old: S_009eb8a0_Cls)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    BSSimpleList<TESObjectREFR*> list;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    bool Crime_ShouldCrimeBeRemoved();
};
// @fnv 0x009eb8a0
// src: COMMUNITY 0x009eb8a0
// pdb: Crime::ShouldCrimeBeRemoved | AlarmPackage.obj | retail, upstream name already matches, high
// pdb locals: idate, bflag, plist, bdead, pact
bool Crime_View15::Crime_ShouldCrimeBeRemoved()
{
    int now4 = (appCalendar.Calendar_GetMonth() << 9) | appCalendar.Calendar_GetDay() | (appCalendar.Calendar_GetYear() << 13);
    bool result5 = false;
    if (now4 - unk30 >= *iCoolDownTimerSetting.Setting_Int())
    {
        result5 = true;
    }
    else if (unk00 < 1)
    {
        result5 = true;
    }
    else
    {
        BSSimpleList<TESObjectREFR*>* pList = &list;
        if (!pList || pList->IsEmpty())
        {
            result5 = true;
        }
        else
        {
            bool bAllValid = true;
            while (pList && pList->GetItem() && bAllValid)
            {
                TESObjectREFR* o = pList->GetItem();
                if (!o->HasHealth(false))
                    bAllValid = false;
                pList = pList->GetNext();
            }
            if (bAllValid)
                result5 = true;
        }
    }
    return result5;
}

// BackUpPackage_GetBackUpPoint: thiscall member, one stack out-pointer (ret 4).
// Copies the 12-byte value struct at this+0x80 into *pOut and returns pOut.

class BackUpPackage_View2 // src: XBOX_RETAIL_PDB 0x827550b8 (old: FUN_009ed350_cls)
{
  public:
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
    int m_i38;
    int m_i3C;
    int m_i40;
    int m_i44;
    int m_i48;
    int m_i4C;
    int m_i50;
    int m_i54;
    int m_i58;
    int m_i5C;
    int m_i60;
    int m_i64;
    int m_i68;
    int m_i6C;
    int m_i70;
    int m_i74;
    int m_i78;
    int m_i7C;
    NiPoint3 m_v80;
    NiPoint3* BackUpPackage_GetBackUpPoint(NiPoint3* pOut);
};

// Copies the vector at offset 0x80 into pOut and returns pOut.
// @fnv 0x009ed350
// src: XBOX_RETAIL_PDB 0x827550b8
NiPoint3* BackUpPackage_View2::BackUpPackage_GetBackUpPoint(NiPoint3* pOut)
{
    *pOut = m_v80;
    return pOut;
}

struct BSSoundHandle_View // src: XBOX_DEBUG_PDB 0x824c4938 (old: GlobalObject_0041a250)
{
    BSSoundHandle_View();
    int unk00;
    int unk04;
    int unk08;
};

struct DialoguePackage_View3 : TESPackage // src: EXE 0x01092f6c (old: FUN_009edbc0)
{
    BSSoundHandle_View unk80;
    int unk8c;
    float unk90;
    int unk94;
    bool unk98;
    int unk9c;
    bool unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    bool unkbc;
    bool unkbd;
    bool unkbe;
    bool unkbf;
    bool unkc0;
    bool unkc1;
    bool unkc2;
    int unkc4;
    int unkc8;
    bool unkcc;
    DialoguePackage_View3();
    virtual ~DialoguePackage_View3();
};

// @fnv 0x009edbc0
// src: XBOX_RETAIL_PDB 0x827559f0
// pdb: DialoguePackage::DialoguePackage | DialoguePackage.obj | debug, call graph, medium
DialoguePackage_View3::DialoguePackage_View3()
{
    unka8 = 0;
    unkac = 0;
    unka4 = 0;
    unk90 = 0.0f;
    unk8c = 0;
    unk94 = 0;
    unkb0 = 0;
    unkb8 = 0;
    unk98 = false;
    unkbd = false;
    unkbe = false;
    unkbf = false;
    unkc0 = false;
    unkbc = true;
    unkc1 = false;
    unk9c = 0;
    unkb4 = 0;
    unkc4 = 0;
    unkc8 = 50;
    unka0 = false;
    unkb8 = 0;
    unkc2 = false;
    unkcc = true;
}


struct SpawnedMember
{
    SpawnedMember();
};

struct EscortActorPackageData_View : ActorPackageData // src: EXE 0x01093188 (old: FUN_009f0900_cls)
{
    int m_04;
    int m_08;
    int m_0c;
    int m_10;

    EscortActorPackageData_View();
};

// @fnv 0x009f0900
// src: XBOX_RETAIL_PDB 0x82757940
// pdb: DialoguePackage::~DialoguePackage | DialoguePackage.obj | retail, object-file run extension, low
EscortActorPackageData_View::EscortActorPackageData_View()
{
    ((SpawnedMember*)&this->m_10)->SpawnedMember::SpawnedMember();
    this->m_04 = 0;
    this->m_08 = 0;
    this->m_0c = 0;
}


// The 0xEC-byte request matches the cover request size; its 0x006dad40 setter writes at +0xB0, beyond PathingRequest.
class CoverSearchRequest : public PathingRequest
{
  public:
    void SetDestination(const NiPoint3& apRef);

    unsigned char coverData[0x3C];
};

class PathResult9F6
{
  public:
    int unk00;
};

void __cdecl Pathing_GetCoverPoints(CoverSearchRequest* apRequest, PathResult9F6* apReturnArray);

class Pather9F6
{
  public:
    void SearchPackage_FindCoverToSearch(NiPoint3 kStart, NiPoint3 kEnd, TESObjectCELL* pkCell, TESWorldSpace* pkWorld);

    int unk000, unk004, unk008, unk00C, unk010, unk014, unk018, unk01C;
    int unk020, unk024, unk028, unk02C, unk030, unk034, unk038, unk03C;
    int unk040, unk044, unk048, unk04C, unk050, unk054, unk058, unk05C;
    int unk060, unk064, unk068, unk06C, unk070, unk074, unk078, unk07C;
    int unk080, unk084, unk088, unk08C, unk090, unk094, unk098, unk09C;
    int unk0A0, unk0A4;
    CoverSearchRequest m_kRequest;
    PathResult9F6 m_kResult;
};

// Builds a pathing request from start/end points, cell and world, sets a 1000.0 center radius, and runs it into m_kResult.
// @fnv 0x009f6830
// src: XBOX_RETAIL_PDB 0x8275ce48
// pdb: SearchPackage::FindCoverToSearch | SearchPackage.obj | debug, object-file gap fill, medium
// pdb params: apPoint, apDest, apCell, pworld
void Pather9F6::SearchPackage_FindCoverToSearch(NiPoint3 kStart, NiPoint3 kEnd, TESObjectCELL* pkCell,
                                 TESWorldSpace* pkWorld)
{
    m_kRequest.SetOrigin(&PathingLocation(kStart, pkCell, pkWorld));
    m_kRequest.SetDestination(kEnd);
    m_kRequest.SetCenterRadius(1000.0f);
    Pathing_GetCoverPoints(&m_kRequest, &m_kResult);
}

struct GameReference
{
    virtual void unknownVirtual_0();
    virtual void unknownVirtual_1();
    virtual void unknownVirtual_2();
    virtual void unknownVirtual_3();
    virtual void unknownVirtual_4();
    virtual void unknownVirtual_5();
    virtual void unknownVirtual_6();
    virtual void unknownVirtual_7();
    virtual void unknownVirtual_8();
    virtual void unknownVirtual_9();
    virtual void unknownVirtual_a();
    virtual void unknownVirtual_b();
    virtual void unknownVirtual_c();
    virtual void unknownVirtual_d();
    virtual void unknownVirtual_e();
    virtual void unknownVirtual_f();
    virtual void unknownVirtual_10();
    virtual void unknownVirtual_11();
    virtual void unknownVirtual_12();
    virtual void unknownVirtual_13();
    virtual void unknownVirtual_14();
    virtual void unknownVirtual_15();
    virtual void unknownVirtual_16();
    virtual void unknownVirtual_17();
    virtual void unknownVirtual_18();
    virtual void unknownVirtual_19();
    virtual void unknownVirtual_1a();
    virtual void unknownVirtual_1b();
    virtual void unknownVirtual_1c();
    virtual void unknownVirtual_1d();
    virtual void unknownVirtual_1e();
    virtual void unknownVirtual_1f();
    virtual void unknownVirtual_20();
    virtual void unknownVirtual_21();
    virtual void unknownVirtual_22();
    virtual void unknownVirtual_23();
    virtual void unknownVirtual_24();
    virtual void unknownVirtual_25();
    virtual void unknownVirtual_26();
    virtual void unknownVirtual_27();
    virtual void unknownVirtual_28();
    virtual void unknownVirtual_29();
    virtual void unknownVirtual_2a();
    virtual void unknownVirtual_2b();
    virtual void unknownVirtual_2c();
    virtual void unknownVirtual_2d();
    virtual void unknownVirtual_2e();
    virtual void unknownVirtual_2f();
    virtual void unknownVirtual_30();
    virtual void unknownVirtual_31();
    virtual void unknownVirtual_32();
    virtual void unknownVirtual_33();
    virtual void unknownVirtual_34();
    virtual void unknownVirtual_35();
    virtual void unknownVirtual_36();
    virtual void unknownVirtual_37();
    virtual void unknownVirtual_38();
    virtual void unknownVirtual_39();
    virtual void unknownVirtual_3a();
    virtual void unknownVirtual_3b();
    virtual void unknownVirtual_3c();
    virtual void unknownVirtual_3d();
    virtual void unknownVirtual_3e();
    virtual void unknownVirtual_3f();
    virtual void unknownVirtual_40();
    virtual void unknownVirtual_41();
    virtual void unknownVirtual_42();
    virtual void unknownVirtual_43();
    virtual void unknownVirtual_44();
    virtual void unknownVirtual_45();
    virtual void unknownVirtual_46();
    virtual void unknownVirtual_47();
    virtual void unknownVirtual_48();
    virtual void unknownVirtual_49();
    virtual void unknownVirtual_4a();
    virtual void unknownVirtual_4b();
    virtual void unknownVirtual_4c();
    virtual void unknownVirtual_4d();
    virtual void unknownVirtual_4e();
    virtual void unknownVirtual_4f();
    virtual void unknownVirtual_50();
    virtual void unknownVirtual_51();
    virtual void unknownVirtual_52();
    virtual void unknownVirtual_53();
    virtual void unknownVirtual_54();
    virtual void unknownVirtual_55();
    virtual void unknownVirtual_56();
    virtual void unknownVirtual_57();
    virtual void unknownVirtual_58();
    virtual void unknownVirtual_59();
    virtual void unknownVirtual_5a();
    virtual void unknownVirtual_5b();
    virtual void unknownVirtual_5c();
    virtual void unknownVirtual_5d();
    virtual void unknownVirtual_5e();
    virtual void unknownVirtual_5f();
    virtual void unknownVirtual_60();
    virtual void unknownVirtual_61();
    virtual void unknownVirtual_62();
    virtual void unknownVirtual_63();
    virtual void unknownVirtual_64();
    virtual void unknownVirtual_65();
    virtual void unknownVirtual_66();
    virtual void unknownVirtual_67();
    virtual void unknownVirtual_68();
    virtual void unknownVirtual_69();
    virtual void unknownVirtual_6a();
    virtual void unknownVirtual_6b();
    virtual void unknownVirtual_6c();
    virtual void unknownVirtual_6d();
    virtual void unknownVirtual_6e();
    virtual void unknownVirtual_6f();
    virtual void unknownVirtual_70();
    virtual void unknownVirtual_71();
    virtual void unknownVirtual_72();
    virtual void unknownVirtual_73();
    virtual void unknownVirtual_74();
    virtual void unknownVirtual_75();
    virtual void unknownVirtual_76();
    virtual void unknownVirtual_77();
    virtual void unknownVirtual_78();
    virtual void unknownVirtual_79();
    virtual void unknownVirtual_7a();
    virtual void unknownVirtual_7b();
    virtual void unknownVirtual_7c();
    virtual void unknownVirtual_7d();
    virtual void unknownVirtual_7e();
    virtual void unknownVirtual_7f();
    virtual void unknownVirtual_80();
    virtual void unknownVirtual_81();
    virtual void unknownVirtual_82();
    virtual void unknownVirtual_83();
    virtual void unknownVirtual_84();
    virtual void unknownVirtual_85();
    virtual void unknownVirtual_86();
    virtual void unknownVirtual_87();
    virtual void unknownVirtual_88();
    virtual void unknownVirtual_89();
    virtual void unknownVirtual_8a();
    virtual void unknownVirtual_8b();
    virtual void unknownVirtual_8c();
    virtual void unknownVirtual_8d();
    virtual void unknownVirtual_8e();
    virtual void unknownVirtual_8f();
    virtual void unknownVirtual_90();
    virtual void unknownVirtual_91();
    virtual void unknownVirtual_92();
    virtual void unknownVirtual_93();
    virtual void unknownVirtual_94();
    virtual void unknownVirtual_95();
    virtual void unknownVirtual_96();
    virtual void unknownVirtual_97();
    virtual void unknownVirtual_98();
    virtual void unknownVirtual_99();
    virtual void unknownVirtual_9a();
    virtual void unknownVirtual_9b();
    virtual void unknownVirtual_9c();
    virtual void unknownVirtual_9d();
    virtual void unknownVirtual_9e();
    virtual void unknownVirtual_9f();
    virtual void unknownVirtual_a0();
    virtual void unknownVirtual_a1();
    virtual void unknownVirtual_a2();
    virtual void unknownVirtual_a3();
    virtual void unknownVirtual_a4();
    virtual void unknownVirtual_a5();
    virtual void unknownVirtual_a6();
    virtual void unknownVirtual_a7();
    virtual void unknownVirtual_a8();
    virtual void unknownVirtual_a9();
    virtual void unknownVirtual_aa();
    virtual void unknownVirtual_ab();
    virtual void unknownVirtual_ac();
    virtual void unknownVirtual_ad();
    virtual void unknownVirtual_ae();
    virtual void unknownVirtual_af();
    virtual void unknownVirtual_b0();
    virtual void unknownVirtual_b1();
    virtual void unknownVirtual_b2();
    virtual void unknownVirtual_b3();
    virtual void unknownVirtual_b4();
    virtual void unknownVirtual_b5();
    virtual void unknownVirtual_b6();
    virtual void unknownVirtual_b7();
    virtual void unknownVirtual_b8();
    virtual void unknownVirtual_b9();
    virtual void unknownVirtual_ba();
    virtual void unknownVirtual_bb();
    virtual void unknownVirtual_bc();
    virtual void unknownVirtual_bd();
    virtual void unknownVirtual_be();
    virtual void unknownVirtual_bf();
    virtual void unknownVirtual_c0();
    virtual void unknownVirtual_c1();
    virtual void unknownVirtual_c2();
    virtual void unknownVirtual_c3();
    virtual void unknownVirtual_c4();
    virtual void unknownVirtual_c5();
    virtual void unknownVirtual_c6();
    virtual void unknownVirtual_c7();
    virtual void unknownVirtual_c8();
    virtual void unknownVirtual_c9();
    virtual void unknownVirtual_ca();
    virtual void unknownVirtual_cb();
    virtual void unknownVirtual_cc();
    virtual void unknownVirtual_cd();
    virtual void unknownVirtual_ce();
    virtual void unknownVirtual_cf();
    virtual void unknownVirtual_d0();
    virtual void unknownVirtual_d1();
    virtual void unknownVirtual_d2();
    virtual void unknownVirtual_d3();
    virtual void unknownVirtual_d4();
    virtual void unknownVirtual_d5();
    virtual void unknownVirtual_d6();
    virtual void unknownVirtual_d7();
    virtual void unknownVirtual_d8();
    virtual void unknownVirtual_d9();
    virtual void unknownVirtual_da();
    virtual void unknownVirtual_db();
    virtual void unknownVirtual_dc();
    virtual void unknownVirtual_dd();
    virtual void unknownVirtual_de();
    virtual void unknownVirtual_df();
    virtual void unknownVirtual_e0();
    virtual void unknownVirtual_e1();
    virtual void unknownVirtual_e2();
    virtual void unknownVirtual_e3();
    virtual void unknownVirtual_e4();
    virtual void unknownVirtual_e5();
    virtual void unknownVirtual_e6();
    virtual void unknownVirtual_e7();
    virtual void unknownVirtual_e8();
    virtual void unknownVirtual_e9();
    virtual void unknownVirtual_ea();
    virtual void unknownVirtual_eb();
    virtual void unknownVirtual_ec();
    virtual void unknownVirtual_ed();
    virtual void unknownVirtual_ee();
    virtual void unknownVirtual_ef();
    virtual void unknownVirtual_f0();
    virtual void unknownVirtual_f1();
    virtual void unknownVirtual_f2();
    virtual void unknownVirtual_f3();
    virtual void unknownVirtual_f4();
    virtual void unknownVirtual_f5();
    virtual void unknownVirtual_f6();
    virtual void unknownVirtual_f7();
    virtual void unknownVirtual_f8();
    virtual void unknownVirtual_f9();
    virtual void unknownVirtual_fa();
    virtual void unknownVirtual_fb();
    virtual void unknownVirtual_fc();
    virtual void unknownVirtual_fd();
    virtual void unknownVirtual_fe();
    virtual void unknownVirtual_ff();
    virtual void unknownVirtual_100();
    virtual void unknownVirtual_101();
    virtual void unknownVirtual_102();
    virtual void unknownVirtual_103();
    virtual void unknownVirtual_104();
    virtual void unknownVirtual_105();
    virtual void unknownVirtual_106();
    virtual void unknownVirtual_107();
    virtual void unknownVirtual_108();
    virtual void unknownVirtual_109();
    virtual void unknownVirtual_10a();
    virtual GameReference* GetLinkedReference();
    void TESObjectREFR_SetTargeted(bool enabled);
};
struct ReferenceLinkController
{
    GameReference* source;
    GameReference* linked;
    unsigned int unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28;
    bool enabled;
    bool hasLinkedReference;
    void SpectatorThreatInfo_Update();
    void SpectatorThreatInfo_SetupThreatFromActorToCombatTarget(GameReference* aSource);
};
// @fnv 0x009f6c20
// src: XBOX_DEBUG_PDB 0x009f6c20
// pdb: SpectatorThreatInfo::SetupThreatFromActorToCombatTarget | SpectatorPackage.obj | debug, call graph, high
// pdb params: aSource
void ReferenceLinkController::SpectatorThreatInfo_SetupThreatFromActorToCombatTarget(GameReference* aSource)
{
    source = aSource;
    linked = aSource->GetLinkedReference();
    enabled = true;
    hasLinkedReference = linked != 0;
    source->TESObjectREFR_SetTargeted(true);
    if (linked)
        linked->TESObjectREFR_SetTargeted(true);
    SpectatorThreatInfo_Update();
}

struct FUN_0045cec0
{
    void* Modelloader_GetReferencedThis();
    void FUN_0066b0d0(int release);
    ~FUN_0045cec0();
};
struct Reference
{
    virtual void slot_000();
    virtual void slot_004();
    virtual void slot_008();
    virtual void slot_00c();
    virtual void slot_010();
    virtual void slot_014();
    virtual void slot_018();
    virtual void slot_01c();
    virtual void slot_020();
    virtual void slot_024();
    virtual void slot_028();
    virtual void slot_02c();
    virtual void slot_030();
    virtual void slot_034();
    virtual void slot_038();
    virtual void slot_03c();
    virtual void slot_040();
    virtual void slot_044();
    virtual void slot_048();
    virtual void slot_04c();
    virtual void slot_050();
    virtual void slot_054();
    virtual void slot_058();
    virtual void slot_05c();
    virtual void slot_060();
    virtual void slot_064();
    virtual void slot_068();
    virtual void slot_06c();
    virtual void slot_070();
    virtual void slot_074();
    virtual void slot_078();
    virtual void slot_07c();
    virtual void slot_080();
    virtual void slot_084();
    virtual void slot_088();
    virtual void slot_08c();
    virtual void slot_090();
    virtual void slot_094();
    virtual void slot_098();
    virtual void slot_09c();
    virtual void slot_0a0();
    virtual void slot_0a4();
    virtual void slot_0a8();
    virtual void slot_0ac();
    virtual void slot_0b0();
    virtual void slot_0b4();
    virtual void slot_0b8();
    virtual void slot_0bc();
    virtual void slot_0c0();
    virtual void slot_0c4();
    virtual void slot_0c8();
    virtual void slot_0cc();
    virtual void slot_0d0();
    virtual void slot_0d4();
    virtual void slot_0d8();
    virtual void slot_0dc();
    virtual void slot_0e0();
    virtual void slot_0e4();
    virtual void NotifyOwner(void* owner);
    Reference* NiAVObject_GetParent();
};
struct SpectatorThreatInfo_View2 // src: XBOX_DEBUG_PDB 0x82dde8c0 (old: FUN_009f6c90)
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1c;
    void* unk20;
    void* unk24;
    void* unk28;
    void* unk2c;
    FUN_0045cec0 ref;
    ~SpectatorThreatInfo_View2();
};
// If ref holds an object, notifies that object's owner with ref and then releases ref with argument 0.
// @fnv 0x009f6c90
// src: XBOX_DEBUG_PDB 0x82dde8c0
// pdb: SpectatorThreatInfo::~SpectatorThreatInfo | SpectatorPackage.obj | debug, object-file gap fill, medium
SpectatorThreatInfo_View2::~SpectatorThreatInfo_View2()
{
    if (ref.Modelloader_GetReferencedThis())
    {
        if (((Reference*)ref.Modelloader_GetReferencedThis())->NiAVObject_GetParent())
        {
            ((Reference*)ref.Modelloader_GetReferencedThis())->NiAVObject_GetParent()->NotifyOwner(ref.Modelloader_GetReferencedThis());
        }
        ref.FUN_0066b0d0(0);
    }
}

class BSSimpleArray_View40 // src: XBOX_DEBUG_PDB 0x82de1f70 (old: FUN_009f9040_cls)
{
  public:
    virtual void v0();
    virtual void* v1(int a);
    virtual void v2();
    virtual void* v3(void* cur, int a);
    void* m_iWordAt04;
    void* m_8;
    unsigned int m_iThirdValue;
    void CopyBlock(void* apDestAddr, void* apSrcAddr, unsigned int aiCount);
    void Reset();
    void BSSimpleArray_SpectatorThreatInfo_1024__ReallocateBuffer(int aiNewSize, unsigned int aiCopyCount);
};

// @fnv 0x009f9040
// src: XBOX_RETAIL_PDB 0x009f9040
// pdb: BSSimpleArray<SpectatorThreatInfo,1024>::_ReallocateBuffer | SpectatorPackage.obj | retail, call graph, high
// pdb params: aiNewSize, aiCopyCount
// pdb locals: pnewBuffer
void BSSimpleArray_View40::BSSimpleArray_SpectatorThreatInfo_1024__ReallocateBuffer(int aiNewSize, unsigned int aiCopyCount)
{
    if (m_iWordAt04 != 0)
    {
        if (aiCopyCount == m_iThirdValue)
        {
            m_iWordAt04 = v3(m_iWordAt04, aiNewSize);
        }
        else
        {
            void* pNewBuffer = v1(aiNewSize);
            CopyBlock(pNewBuffer, m_iWordAt04, aiCopyCount);
            Reset();
            m_iWordAt04 = pNewBuffer;
        }
    }
    else
    {
        m_iWordAt04 = v1(aiNewSize);
        m_iThirdValue = aiNewSize;
    }
}

struct Crime_View4;
struct ItemCls;
struct MidCls;
struct DestCls
{
    void RemoveMatchingItem(Crime_View4* const&);
};
struct MidCls
{
    DestCls* ExtraDataList_GetPlayerCrimeList();
};
struct SrcCls
{
    virtual void unknownVirtual_0();
    virtual void unknownVirtual_1();
    virtual void unknownVirtual_2();
    virtual void unknownVirtual_3();
    virtual void unknownVirtual_4();
    virtual void unknownVirtual_5();
    virtual void unknownVirtual_6();
    virtual void unknownVirtual_7();
    virtual void unknownVirtual_8();
    virtual void unknownVirtual_9();
    virtual void unknownVirtual_10();
    virtual void unknownVirtual_11();
    virtual void unknownVirtual_12();
    virtual void unknownVirtual_13();
    virtual void unknownVirtual_14();
    virtual void unknownVirtual_15();
    virtual void unknownVirtual_16();
    virtual void unknownVirtual_17();
    virtual void unknownVirtual_18();
    virtual void unknownVirtual_19();
    virtual void unknownVirtual_20();
    virtual void unknownVirtual_21();
    virtual void unknownVirtual_22();
    virtual void unknownVirtual_23();
    virtual void unknownVirtual_24();
    virtual void unknownVirtual_25();
    virtual void unknownVirtual_26();
    virtual void unknownVirtual_27();
    virtual void unknownVirtual_28();
    virtual void unknownVirtual_29();
    virtual void unknownVirtual_30();
    virtual void unknownVirtual_31();
    virtual void unknownVirtual_32();
    virtual void unknownVirtual_33();
    virtual void unknownVirtual_34();
    virtual void unknownVirtual_35();
    virtual void unknownVirtual_36();
    virtual void unknownVirtual_37();
    virtual void unknownVirtual_38();
    virtual void unknownVirtual_39();
    virtual void unknownVirtual_40();
    virtual void unknownVirtual_41();
    virtual void unknownVirtual_42();
    virtual void unknownVirtual_43();
    virtual void unknownVirtual_44();
    virtual void unknownVirtual_45();
    virtual void unknownVirtual_46();
    virtual void unknownVirtual_47();
    virtual void unknownVirtual_48();
    virtual void unknownVirtual_49();
    virtual void unknownVirtual_50();
    virtual void unknownVirtual_51();
    virtual void unknownVirtual_52();
    virtual void unknownVirtual_53();
    virtual void unknownVirtual_54();
    virtual void unknownVirtual_55();
    virtual void unknownVirtual_56();
    virtual void unknownVirtual_57();
    virtual void unknownVirtual_58();
    virtual void unknownVirtual_59();
    virtual void unknownVirtual_60();
    virtual void unknownVirtual_61();
    virtual void unknownVirtual_62();
    virtual void unknownVirtual_63();
    virtual bool VCall100();
    MidCls* BSFile_GetDevice();
};
struct ItemCls
{
    void TESFaction_SetPCAnEnemy(int);
    bool Actor_IsAlarmed();
    void Actor_EndInterruptPackage(int);
    MidCls* BSFile_GetDevice();
};
// Exe 0x009eb660: unit-local ListNode view; declarations and layout are preserved.
struct BlkListNodeView
{
    void* m_item;
    BlkListNodeView* m_next;
    bool FUN_008256d0();
    void** FUN_006815c0();
    BlkListNodeView* FUN_00726070();
    void FUN_00470470();
    void* BSSimpleList_ScalarDeletingDestructor(unsigned int);
    ~BlkListNodeView();
};
struct ListMember
{
    int lm00;
    int lm04;
    int lm08;
    int lm0c;
    int lm10;
    int lm14;
    int lm18;
    void FUN_00470470();
    ~ListMember();
};
struct DHCls
{
    bool TESDataHandler_GetClearingData();
};
struct GlobalCls
{
    void ProcessLists_RemoveCrimeGlobalCrimeList(Crime_View4*);
    bool ProcessLists_IsEnemyFactionofOtherCrime(ItemCls*, Crime_View4*);
    BlkListNodeView* ProcessLists_GetActorsProcessCrimeAlarm(Crime_View4*, int);
};
extern DHCls* pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
extern GlobalCls ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)

struct Crime_View4 // src: XBOX_RETAIL_PDB 0x82754e90 (old: FUN_009eb660)
{
    int f00;
    int f04;
    SrcCls* f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    ListMember m1c;
    BlkListNodeView* m38;
    void Crime_ClearActorKnowList();
    SrcCls* FUN_0044ddc0();
    ~Crime_View4();
};

// @fnv 0x009eb660
// src: XBOX_RETAIL_PDB 0x82754e90
// pdb: Crime::~Crime | AlarmPackage.obj | debug, object-file run extension, low
// pdb locals: plist, prespond, pref, pfac, pact, pcrimelist
Crime_View4::~Crime_View4()
{
    if (pDataHandler != 0 && !pDataHandler->TESDataHandler_GetClearingData())
    {
        SrcCls* pACopy;
        BlkListNodeView* pA3;
        BlkListNodeView* pB6;
        ItemCls* node5;
        DestCls* itemB;
        SrcCls* destA8;
        DestCls* destB_;
        ItemCls* item6;
        Crime_ClearActorKnowList();
        ReferenceProcessLists.ProcessLists_RemoveCrimeGlobalCrimeList(this);
        if (f08 != 0)
        {
            if (f08->BSFile_GetDevice()->ExtraDataList_GetPlayerCrimeList() != 0)
                f08->BSFile_GetDevice()->ExtraDataList_GetPlayerCrimeList()->RemoveMatchingItem(this);
        }
        pB6 = m38;
        while (pB6 != 0 && !pB6->FUN_008256d0())
        {
            node5 = (ItemCls*)*pB6->FUN_006815c0();
            if (!ReferenceProcessLists.ProcessLists_IsEnemyFactionofOtherCrime(node5, this))
                node5->TESFaction_SetPCAnEnemy(0);
            pB6 = pB6->FUN_00726070();
        }
        pACopy = FUN_0044ddc0();
        if (pACopy != 0)
        {
            if (pACopy->VCall100())
            {
                destA8 = pACopy;
                itemB = destA8->BSFile_GetDevice()->ExtraDataList_GetPlayerCrimeList();
                if (itemB != 0)
                    itemB->RemoveMatchingItem(this);
            }
        }
        pA3 = ReferenceProcessLists.ProcessLists_GetActorsProcessCrimeAlarm(this, 1);
        while (pA3 != 0)
        {
            item6 = (ItemCls*)*pA3->FUN_006815c0();
            if (item6->Actor_IsAlarmed())
                item6->Actor_EndInterruptPackage(0);
            destB_ = item6->BSFile_GetDevice()->ExtraDataList_GetPlayerCrimeList();
            if (destB_ != 0)
                destB_->RemoveMatchingItem(this);
        }
    }
    if (m38 != 0)
    {
        m38->FUN_00470470();
        delete m38;
    }
    m1c.FUN_00470470();
}

void Pathing_FindPointOnNavMesh(void*, void*, NiPoint3*, float, NiPoint3*);
// @fnv 0x009ed380
// src: COMMUNITY 0x009ed380
// pdb: BackUpPackage::CalculateBackUpPointInterior | BackUpPackage.obj | retail, upstream name already matches, high
// pdb params: apActor, aptarget
// pdb locals: direction, loc, actloc, fdistance, fleepoint, pCell
NiPoint3 BackUpPackage_CalculateBackUpPointInterior(TESObjectREFR* apActor, TESObjectREFR* aptarget)
{
    NiPoint3 result = NiPoint3::ZERO;
    if (aptarget && apActor)
    {
        NiPoint3 cell = *static_cast<const TESObjectREFR*>(aptarget)->GetPos();
        NiPoint3 distance = *static_cast<const TESObjectREFR*>(apActor)->GetPos();
        float targetPos = 300.0f;
        NiPoint3 sourcePos = distance - cell;
        sourcePos.NiPoint3_Unitize_2();
        sourcePos = distance + sourcePos * targetPos;
        result = sourcePos;
        void* direction = apActor->GetParentCellStub();
        Pathing_FindPointOnNavMesh(apActor->TESObjectREFR_GetWorldSpace(), direction, &sourcePos, 200.0f, &result);
    }
    return result;
}

namespace fnv_009ed4b0 {


void __cdecl Pathing_FindPointOnNavMesh(TESWorldSpace* apWorldSpace, ParentCellStub* apCell, NiPoint3* aLocation, float aRadius, NiPoint3* apRetPt);

// @fnv 0x009ed4b0
// src: XBOX_DEBUG_PDB 0x009ed4b0
// pdb: BackUpPackage::CalculateBackUpPointExterior | BackUpPackage.obj | debug, call graph, high
// pdb params: apActor, aptarget
// pdb locals: direction, loc, actloc, fdistance, Backuppoint, pCell
NiPoint3 __cdecl BackUpPackage_CalculateBackUpPointExterior(TESObjectREFR* apActor, TESObjectREFR* aptarget)
{
    NiPoint3 result5 = NiPoint3::ZERO;
    if (aptarget && apActor)
    {
        NiPoint3 sourcePos = *static_cast<const TESObjectREFR*>(aptarget)->GetPos();
        NiPoint3 targetPosX = *static_cast<const TESObjectREFR*>(apActor)->GetPos();
        float distance2 = 300.0f;
        NiPoint3 _dir = targetPosX - sourcePos;
        _dir.Unitize();
        _dir = targetPosX + _dir * distance2;
        result5 = _dir;
        ParentCellStub* cellB = apActor->GetParentCellStub();
        Pathing_FindPointOnNavMesh(apActor->TESObjectREFR_GetWorldSpace(), cellB, &_dir, 200.0f, &result5);
        if (result5.HasEqualComponents(_dir))
        {
        }
    }
    return result5;
}
}  // namespace fnv_009ed4b0

namespace fnv_009f6900 {
struct Waypoint
{
    Waypoint(const Waypoint&);
    ~Waypoint();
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

    NiPoint3 PathingLocation_GetLocation();
};
struct Route
{
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty();
    unsigned FUN_0044ddc0();
    Waypoint& FUN_009a3280(unsigned);
};
NiPoint3 __cdecl HighProcess_ComputeRandomPoint(NiPoint3, float, float, int);
void __cdecl Pathing_FindPointOnNavMesh(void*, void*, const NiPoint3*, float, NiPoint3*);
struct Pather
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
    unsigned index;
    int unk090;
    NiPoint3 destination;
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
    Route route;
    void SearchPackage_FindCoverToSearch(NiPoint3, NiPoint3, void*, void*);
    NiPoint3 SearchPackage_CalculateLocationToExamine(TESObjectREFR*);
};
// Returns a path point for ref: initialises destination when zero, advances the route waypoint index, or computes a point near destination.
// @fnv 0x009f6900
// src: XBOX_DEBUG_PDB 0x009f6900
// pdb: SearchPackage::CalculateLocationToExamine | SearchPackage.obj | debug, call graph, high
// pdb params: apActor
// pdb locals: point, pcoverloc
NiPoint3 Pather::SearchPackage_CalculateLocationToExamine(TESObjectREFR* apActor)
{
    NiPoint3 result = destination;
    if (destination.HasEqualComponents(NiPoint3::ZERO))
    {
        destination = HighProcess_ComputeRandomPoint(*static_cast<const TESObjectREFR*>(apActor)->GetPos(), 800.0f, 1000.0f, 0);
        Pathing_FindPointOnNavMesh(apActor->TESObjectREFR_GetWorldSpace(), apActor->GetParentCellStub(), static_cast<const TESObjectREFR*>(apActor)->GetPos(), 300.0f, &destination);
        return destination;
    }
    if (route.NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
        SearchPackage_FindCoverToSearch(*static_cast<const TESObjectREFR*>(apActor)->GetPos(), destination, apActor->GetParentCellStub(), apActor->TESObjectREFR_GetWorldSpace());
    if (!route.NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty() && index < route.FUN_0044ddc0())
    {
        Waypoint waypoint(route.FUN_009a3280(index));
        index = index + 1;
        result = waypoint.PathingLocation_GetLocation();
    }
    else
    {
        result = HighProcess_ComputeRandomPoint(destination, 800.0f, 300.0f, 0);
        Pathing_FindPointOnNavMesh(apActor->TESObjectREFR_GetWorldSpace(), apActor->GetParentCellStub(), &result, 300.0f, &result);
    }
    return result;
}
}  // namespace fnv_009f6900

struct Actor_View18;
extern Actor_View18* _g_thePlayer;

struct ExtraDataList_View218 // src: XBOX_RETAIL_PDB 0x822722e0 (old: FUN_0041ce10_Holder)
{
    void ExtraDataList_ClearTrespassPackage(void* obj);
};
ExtraDataList_View218* __fastcall BSFile_GetDevice(Actor_View18* player);

struct TrespassPackage_View7 : TESPackage // src: EXE 0x010939ec (old: FUN_009f9450)
{
    virtual ~TrespassPackage_View7();
};

// Destructor that, if _g_thePlayer is set, gets its holder via FUN_005d43c0 and calls ExtraDataList_ClearTrespassPackage on this object.
// @fnv 0x009f9450
// src: XBOX_DEBUG_PDB 0x82de26c8
// pdb: TrespassPackage::~TrespassPackage | TrespassPackage.obj | debug, object-file run extension, low
TrespassPackage_View7::~TrespassPackage_View7()
{
    if (_g_thePlayer)
    {
        BSFile_GetDevice(_g_thePlayer)->ExtraDataList_ClearTrespassPackage(this);
    }
}

struct FUN_006e6da0
{
    int a, b;
};
void* __cdecl operator new(unsigned int uiSize, FUN_006e6da0* pPlace);
inline void __cdecl operator delete(void*, FUN_006e6da0*)
{}
class DetailedActorPathHandler_ActorAvoidanceData // src: XBOX_DEBUG_PDB 0x82dc5278 (old: FUN_009e9af0)
{
  public:
    DetailedActorPathHandler_ActorAvoidanceData();
    int unk0, unk4;
};
class ArrX
{
  public:
    void ConstructElements(FUN_006e6da0* pData, unsigned int ItemUpdateArray);
};
// @fnv 0x009e9a50
// src: XBOX_DEBUG_PDB 0x82dca7c8
void ArrX::ConstructElements(FUN_006e6da0* pData, unsigned int ItemUpdateArray)
{
    for (unsigned int i = 0; i < ItemUpdateArray; i++)
    {
        new (&pData[i]) DetailedActorPathHandler_ActorAvoidanceData;
    }
}

struct ActorMover_View // src: EXE 0x0109223c (old: FUN_009dad00)
{
    ActorMover_View(void*);
    virtual ~ActorMover_View();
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
};
extern const float DAT_01012054;
struct PlayerMover_View : ActorMover_View // src: EXE 0x0109297c (old: FUN_009e9d00)
{
    NiPoint3 position;
    int unk94;
    int unk98;
    float unk9c;
    PlayerMover_View(void*);
    virtual ~PlayerMover_View();
};
// Constructor that initializes position to zero, sets unk94 and unk98 to 0, and assigns unk9c from DAT_01012054.
// @fnv 0x009e9d00
// src: XBOX_DEBUG_PDB 0x82dcb1b0
// pdb: PlayerMover::PlayerMover | PlayerMover.obj | debug, object-file run extension, low
// pdb params: apActor
PlayerMover_View::PlayerMover_View(void* arg) : ActorMover_View(arg)
{
    position = NiPoint3::ZERO;
    unk94 = 0;
    unk9c = DAT_01012054;
    unk98 = 0;
}


// member at +0x20, initialised by BSSimpleArray_View177
struct SandBoxLocation
{
    void* m_vtbl;
    int unk04;
    int unk08;
    int unk0c;
    void BSSimpleArray_Constructor_27();
};

class SandBoxActorPackageData_View : public ActorPackageData // src: EXE 0x010935f8 (old: FUN_009f3900)
{
  public:
    int m_04;
    int m_08;
    float m_0c;
    int m_10;
    float m_14;
    float m_18;
    int m_1c;
    SandBoxLocation m_kPathingLocation;
    int m_30;
    bool m_34;
    bool m_35;
    bool m_36;
    bool m_37;
    int unk38;
    int m_3c;
    char m_40;
    int m_44;
    int unk48;
    int m_4c;
    float m_50;
    float m_54;
    int m_58;
    unsigned char m_5c[6];
    SandBoxActorPackageData_View();
};

// Constructor that sets the vtable, calls m_kPathingLocation.BSSimpleArray_Constructor_27(), initialises fields (some to -1, m_40 to 0x7f) and fills m_5c with 0x80.
// @fnv 0x009f3900
// src: XBOX_RETAIL_PDB 0x8275baf0
// pdb: SandBoxActorPackageData::SandBoxActorPackageData | SandBoxPackage.obj | debug, call graph, low
// pdb locals: i
SandBoxActorPackageData_View::SandBoxActorPackageData_View()
{
    m_kPathingLocation.BSSimpleArray_Constructor_27();
    m_08 = -1;
    m_0c = 0.0f;
    m_14 = 0.0f;
    m_18 = 0.0f;
    m_30 = 0;
    m_1c = -1;
    m_34 = true;
    m_35 = false;
    m_36 = false;
    m_37 = false;
    m_3c = 0;
    m_44 = 0;
    m_40 = 0x7f;
    m_10 = 0;
    m_04 = 0;
    m_4c = 0;
    m_50 = 0.0f;
    m_54 = 0.0f;
    m_58 = -1;
    for (int i = 0; i < 6; i++)
        m_5c[i] = 0x80;
}

struct BSSimpleArray_View453 : BSSimpleArray_View452 // src: XBOX_RETAIL_PDB 0x8275ba88 (old: FUN_009f61e0_Class)
{
    void* BSSimpleArray_ScalarDeletingDestructor_115(unsigned int flags);
};

// Initializes the object, deallocates it if the low bit of flags is set, and returns this.
// @fnv 0x009f6430
// src: XBOX_RETAIL_PDB 0x8275ba88
// pdb: BSSimpleArray<SandBoxChoiceListItem,1024>::`scalar deleting destructor' | SandBoxPackage.obj | retail, vtable slot, high
void* BSSimpleArray_View453::BSSimpleArray_ScalarDeletingDestructor_115(unsigned int flags)
{
    BSSimpleArray_SandBoxChoiceListItem_1024_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}
