
// src/fallout/ai/combat/combatcovermap.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/ai/combat/combatcovermap.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/CombatCoverMap.h"

// Calls CombatCoverMap_View, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x00983100
// src: EXE 0x00983100
// pdb: CombatCoverMap::`scalar deleting destructor' | CombatCoverMap.obj | retail, vtable slot, high
void* CombatCoverMap::ScalarDeletingDestructor(unsigned int flags)
{
    CombatCoverMap_View();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct SetByteAtOffset_Class
{
    unsigned char m_auc_16[0x17];
    void SetByteAtOffset(unsigned char param);
};

// @fnv 0x00983400
void SetByteAtOffset_Class::SetByteAtOffset(unsigned char param)
{
    m_auc_16[0x16] = param;
}

extern "C" void __cdecl Deallocate(void*);
struct DestroyIfFlagged_Class
{
    void __thiscall ReservedCoverLocation_View();
    void* __thiscall DestroyIfFlagged(unsigned int flags);
};
// @fnv 0x00983250
// pdb: ReservedCoverLocation::`scalar deleting destructor' | CombatCoverMap.obj | debug, object-file gap fill, medium
void* __thiscall DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int flags)
{
    ReservedCoverLocation_View();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct StageHolder
{
    bool __thiscall GetDone();
};
// pdb: class Calendar, size 0x1c (here 0x1), 7 members
struct Calendar
{
    unsigned int __thiscall GetDaysPassed();
};
struct TESWorldSpace;
extern TESWorldSpace* BGSSaveLoadGlobalDataWorldspacePtr;
struct CombatCoverMap_holder
{
    void __thiscall CombatCoverMap_ReserveCoverLocation(int, StageHolder*);
};
struct CombatState
{
    char _pad[0x1c4];
    int m_1c4;
    void __thiscall CombatState_ReserveCoverLocation(StageHolder*);
};
// If a1 is non-null and not done, calls ReserveCoverLocation with m_1c4 and a1 on the object returned by GetDaysPassed.
// @fnv 0x009a0510
// src: XBOX_DEBUG_PDB 0x009a0510
// pdb: CombatState::ReserveCoverLocation | CombatState.obj | debug, call graph (shared callers), high
// pdb params: apCoverLocation
void __thiscall CombatState::CombatState_ReserveCoverLocation(StageHolder* apCoverLocation)
{
    if (apCoverLocation && !apCoverLocation->GetDone())
        ((CombatCoverMap_holder*)((Calendar*)BGSSaveLoadGlobalDataWorldspacePtr)->GetDaysPassed())
            ->CombatCoverMap_ReserveCoverLocation(m_1c4, apCoverLocation);
}

class TESWorldSpace;
namespace fnv_TryReserveCoverLocation {
struct StageHolder
{
    bool __thiscall GetDone();
};
struct Calendar
{
    unsigned int __thiscall GetDaysPassed();
};
struct GetOrCreateCoverItem_Class
{
    bool __thiscall GetOrCreateCoverItem(int, StageHolder*);
};
extern TESWorldSpace* BGSSaveLoadGlobalDataWorldspacePtr;
struct CombatState_View
{
    bool __thiscall CombatState_TryReserveCoverLocation(StageHolder*);
};
// Returns true if the stage holder is null or done, otherwise delegates to GetOrCreateCoverItem with the days passed and the holder.
// @fnv 0x009a0560
// src: XBOX_DEBUG_PDB 0x009a0560
// pdb: CombatState::TryReserveCoverLocation | CombatState.obj | debug, upstream name already matches, high
// pdb params: apCoverLocation
bool __thiscall CombatState_View::CombatState_TryReserveCoverLocation(StageHolder* apCoverLocation)
{
    if (apCoverLocation && !apCoverLocation->GetDone())
        return ((GetOrCreateCoverItem_Class*)((Calendar*)BGSSaveLoadGlobalDataWorldspacePtr)->GetDaysPassed())
            ->GetOrCreateCoverItem(*(int*)((char*)this + 0x1C4), apCoverLocation);
    return true;
}
}  // namespace fnv_TryReserveCoverLocation

namespace fnv_UnreserveCoverLocation {
struct StageHolder
{
    bool GetDone();
};
struct UnreserveCoverLocation_Class
{
    void __thiscall CombatCoverMap_UnreserveCoverLocation(int, StageHolder*);
};
struct Calendar
{
    UnreserveCoverLocation_Class* GetDaysPassed();
};
extern Calendar* BGSSaveLoadGlobalDataWorldspacePtr;
struct UnreserveCoverLocation_Class_009a05b0
{
    unsigned char pad[0x1c4];
    int fld1c4;
    void __thiscall CombatState_UnreserveCoverLocation(StageHolder*);
};
// If a1 is non-null and done, passes fld1c4 and a1 to UnreserveCoverLocation via the worldspace save-load global's days-passed object.
// @fnv 0x009a05b0
// src: XBOX_DEBUG_PDB 0x009a05b0
// pdb: CombatState::UnreserveCoverLocation | CombatState.obj | debug, call graph (shared callers), high
// pdb params: apCoverLocation
void __thiscall UnreserveCoverLocation_Class_009a05b0::CombatState_UnreserveCoverLocation(StageHolder* apCoverLocation)
{
    if (apCoverLocation && apCoverLocation->GetDone())
    {
        BGSSaveLoadGlobalDataWorldspacePtr->GetDaysPassed()->CombatCoverMap_UnreserveCoverLocation(fld1c4, apCoverLocation);
    }
}
}  // namespace fnv_UnreserveCoverLocation

struct StageHolder;
struct MapMember
{
    void AcquireLock();
    void BSReadWriteLock_UnlockWrite();
};
struct HolderLookup
{
    bool GetAt_00853130(unsigned int key, void** value);
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(unsigned int key, void* value);
};
struct CreatedShell
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    CreatedShell();
    void SetByteAtOffset(unsigned char value);
    void AddItem(int value, StageHolder* holder);
};
struct HolderStatus
{
    bool GetDone();
    void PackageSchedule_SetStartDayOfWeek(unsigned char value);
};
// @fnv 0x00983280
// src: XBOX_RETAIL_PDB 0x00983280
// pdb: CombatCoverMap::ReserveCoverLocation | CombatCoverMap.obj | retail, upstream name already matches, high
// pdb params: apCombatController, apCombatCoverLocation
// pdb locals: preservedLocation
void CombatCoverMap_holder::CombatCoverMap_ReserveCoverLocation(int apCombatController, StageHolder* apCombatCoverLocation)
{
    ((MapMember*)((char*)this + 0x14))->AcquireLock();
    void* pCreatedShell = 0;
    if (!((HolderLookup*)this)->GetAt_00853130(*(unsigned int*)((char*)apCombatCoverLocation + 0x68), &pCreatedShell))
    {
        pCreatedShell = new CreatedShell();
        ((CreatedShell*)pCreatedShell)->SetByteAtOffset(((HolderStatus*)apCombatCoverLocation)->GetDone());
        ((HolderLookup*)this)->NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(*(unsigned int*)((char*)apCombatCoverLocation + 0x68), pCreatedShell);
    }
    ((CreatedShell*)pCreatedShell)->AddItem(apCombatController, apCombatCoverLocation);
    ((HolderStatus*)apCombatCoverLocation)->PackageSchedule_SetStartDayOfWeek(1);
    ((MapMember*)((char*)this + 0x14))->BSReadWriteLock_UnlockWrite();
}

struct ConstructCoverReservationArray_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    ConstructCoverReservationArray_Class* __thiscall BSSimpleArray_CoverReservation_1024_BSSimpleArray_CoverReservation_1024();
    ConstructCoverReservationArray_Class()
    {
        BSSimpleArray_CoverReservation_1024_BSSimpleArray_CoverReservation_1024();
    }
    ~ConstructCoverReservationArray_Class()
    {}
};

struct Init_GlobalObject_00633c90
{
    int unk00;
    Init_GlobalObject_00633c90(int);
    ~Init_GlobalObject_00633c90()
    {}
};

struct ConstructReservedCoverLocation_Class : ConstructCoverReservationArray_Class
{
    int unk10;
    unsigned char unk14;
    unsigned char unk15;
    unsigned char unk16;
    unsigned char unk17;
    Init_GlobalObject_00633c90 unk18;
    ConstructReservedCoverLocation_Class();
};

// @fnv 0x00983380
// src: GUESS 0x00983380 (confidence: medium)
// pdb: ReservedCoverLocation::ReservedCoverLocation | CombatCoverMap.obj | debug, object-file run extension, low
ConstructReservedCoverLocation_Class::ConstructReservedCoverLocation_Class() : unk10(0), unk14(0), unk15(0), unk16(0), unk18(0)
{}

struct Arg2
{
    char pad[0x68];
    void* unk68;

    bool Main_GameReset();
    void PackageSchedule_SetStartDayOfWeek(bool);
};

struct Lock
{
    void Enter();
    void Leave();
};

struct CoverItem : SetByteAtOffset_Class
{
    char unk17[5];
    CoverItem();
    bool RegisterEvent(void* arg1, Arg2* arg2);
};

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat
{
    char pad[0x14];
    Lock lock;

    bool GetAt_00853130(void* key, CoverItem** out);
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(void* key, CoverItem* val);

    bool GetOrCreateCoverItem(void* arg1, Arg2* arg2);
};

// Locks, looks up or creates a CoverItem for arg2->unk68, runs RegisterEvent on it, stores the result via arg2->PackageSchedule_SetStartDayOfWeek, and returns it.
// @fnv 0x00983420
// pdb: CombatCoverMap::TryReserveCoverLocation | CombatCoverMap.obj | debug, object-file run extension, low
// pdb params: apCombatController, apCombatCoverLocation
// pdb locals: preservedLocation, bresult
bool NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat::GetOrCreateCoverItem(void* arg1, Arg2* arg2)
{
    lock.Enter();
    CoverItem* pItem = 0;
    if (!GetAt_00853130(arg2->unk68, &pItem))
    {
        pItem = new CoverItem();
        pItem->SetByteAtOffset(arg2->Main_GameReset());
        NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(arg2->unk68, pItem);
    }
    bool kRet = pItem->RegisterEvent(arg1, arg2);
    arg2->PackageSchedule_SetStartDayOfWeek(kRet);
    lock.Leave();
    return kRet;
}

struct Chain
{
    int GetFlaggedValue(bool bModValue);
};
struct Pair3Pool
{
    int BSstrcat_00726070();
};
struct SrcNode
{
    Chain* GetFlags_0044ddc0_2();
    bool HasEffect(int which);
};
struct MemberVt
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
    virtual void v17();
    virtual void v18();
    virtual void v19();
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
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void* GetB();
    virtual void* GetA();
};
struct Actor
{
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
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    MemberVt* m68;
    float Actor_GetCurrentAmmoClipPercent();
};
extern const double _gModifierZero_01012060;
// Gets two values from m68's members and returns their ratio, or 1.0 when either member is null or the divisor equals _gModifierZero_01012060.
// @fnv 0x008a88f0
// src: XBOX_RETAIL_PDB 0x008a88f0
// pdb: Actor::GetCurrentAmmoClipPercent | Actor.obj | retail, upstream name already matches, high
// pdb locals: pammoItem, pweaponItem, fshotsPerClip, fcurrentShots, pweapon
float Actor::Actor_GetCurrentAmmoClipPercent()
{
    Pair3Pool* ywqVal = (Pair3Pool*)m68->GetA();
    if (ywqVal != 0)
    {
        SrcNode* qzxVal = (SrcNode*)m68->GetB();
        if (qzxVal != 0)
        {
            Chain* ccq4 = qzxVal->GetFlags_0044ddc0_2();
            float ofq = (float)ccq4->GetFlaggedValue(qzxVal->HasEffect(2));
            float fc = (float)ywqVal->BSstrcat_00726070();
            if ((double)ofq == _gModifierZero_01012060)
            {
                return 1.0f;
            }
            return fc / ofq;
        }
    }
    return 1.0f;
}

class CoverMapValue
{
  public:
    ~CoverMapValue();
};

struct CoverMapTarget
{
    virtual void unk00();
};

struct CoverMapOwner
{
    CoverMapTarget* GetTarget();
};

struct CoverMapBase
{
    virtual void Unk00();
    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
    ~CoverMapBase();
    void* GetFirstPos();
    void GetNext(void*& pos, unsigned int& uiKey, CoverMapValue*& pValue);
    void RemoveAll();
};

struct CoverMapVirtualTarget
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
    virtual void v17();
    virtual void v18();
    virtual void v19();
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
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void Detach(CoverMapOwner* owner);
};

class CoverMapOwnerEx
{
  public:
    CoverMapVirtualTarget* GetTarget();
};

struct CombatCoverMap_View : CoverMapBase
{
    CoverMapPointer<CoverMapOwnerEx> m_spOwner;
    virtual void Unk00();
    ~CombatCoverMap_View();
};

// Deletes every value in the hash table, clears it, then detaches the owner's target if one is set.
// @fnv 0x00983130
// src: XBOX_DEBUG_PDB 0x00983130
// pdb: CombatCoverMap::~CombatCoverMap | CombatCoverMap.obj | debug, object-file gap fill, medium
// pdb locals: it, ikey, preservedLocation
CombatCoverMap_View::~CombatCoverMap_View()
{
    void* pos = GetFirstPos();
    while (pos)
    {
        unsigned int uiKey = 0;
        CoverMapValue* pValue = 0;
        GetNext(pos, uiKey, pValue);
        delete pValue;
    }
    RemoveAll();
    if (m_spOwner && ((CoverMapOwnerEx*)m_spOwner)->GetTarget())
    {
        ((CoverMapOwnerEx*)m_spOwner)->GetTarget()->Detach((CoverMapOwner*)(CoverMapOwnerEx*)m_spOwner);
    }
}

struct CoverItemCalls
{
    bool ReservedCoverLocation_CanReserveCoverLocation(unsigned int apCombatController);
};

struct CoverTargetCalls
{
    bool CoverReservationInfo_FindCoverReservation(unsigned int apCoverLocation, unsigned int apCombatController, float afActorRadius, CoverItem* apReservedCoverLocation, unsigned char abHideCover, unsigned char abLeftEdge);
};

struct CoverLockCalls
{
    void BSReadWriteLock_LockForRead();
    void BSReadWriteLock_UnlockRead();
};

struct TryUseCoverItem_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    CoverLockCalls lock;

    bool GetAt_00853130(void* key, CoverItem** out);
    bool TryUseCoverItem(unsigned int key, unsigned int p2, unsigned int p3, float x, void* target, unsigned char d,
                         unsigned char e);
};

// @fnv 0x009835d0
// pdb: ReservedCoverLocation::ReserveCoverLocation | CombatCoverMap.obj | retail, object-file run extension, low
// pdb note: debug build links it to CombatCoverMap::CanReserveCoverLocation
// pdb params: apCombatController, apCombatCoverLocation
// pdb locals: icoverSegmentMask, i, coverReservation
bool TryUseCoverItem_Class::TryUseCoverItem(unsigned int key, unsigned int p2, unsigned int p3, float fValue, void* target,
                                       unsigned char d, unsigned char e)
{
    bool ok = true;
    CoverItem* item;

    lock.BSReadWriteLock_LockForRead();
    item = 0;
    if (GetAt_00853130((void*)key, &item))
    {
        if (!((CoverItemCalls*)item)->ReservedCoverLocation_CanReserveCoverLocation(p3))
        {
            ok = false;
        }
    }
    if (ok)
    {
        ok = ((CoverTargetCalls*)target)->CoverReservationInfo_FindCoverReservation(p2, p3, fValue, item, d, e);
    }
    lock.BSReadWriteLock_UnlockRead();
    return ok;
}

struct CoverReservationUnreserveCalls
{
    bool ReservedCoverLocation_UnreserveCoverLocation(void* apCombatController, Arg2* apCombatCoverLocation);
};

struct CoverMapUnreserveReceiver : NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat
{
    void RemoveKey(void* value);
    void CombatCoverMap_UnreserveCoverLocation(void* apCombatController, Arg2* apCombatCoverLocation);
};

// Looks up the item at arg2->unk68, calls its callback, and on success calls DestroyIfFlagged and removes the keyed entry.
// @fnv 0x00983520
// src: XBOX_RETAIL_PDB 0x00983520
// pdb: CombatCoverMap::UnreserveCoverLocation | CombatCoverMap.obj | retail, upstream name already matches, high
// pdb params: apCombatController, apCombatCoverLocation
// pdb locals: preservedLocation
void CoverMapUnreserveReceiver::CombatCoverMap_UnreserveCoverLocation(void* apCombatController, Arg2* apCombatCoverLocation)
{
    if (apCombatCoverLocation->unk68 == 0)
    {
    }
    else
    {
        this->lock.Enter();
        CoverItem* item = 0;
        if (this->GetAt_00853130(apCombatCoverLocation->unk68, &item))
        {
            if (((CoverReservationUnreserveCalls*)item)->ReservedCoverLocation_UnreserveCoverLocation(apCombatController, apCombatCoverLocation))
            {
                CoverItem* b = item;
                CoverItem* a = b;
                a != 0 ? ((DestroyIfFlagged_Class*)a)->DestroyIfFlagged(1) : 0;
                this->RemoveKey(apCombatCoverLocation->unk68);
            }
            apCombatCoverLocation->PackageSchedule_SetStartDayOfWeek(false);
        }
        this->lock.Leave();
    }
}
