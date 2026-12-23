#include "../../../../include/BSSimpleArray.h"
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/ai/combat/hitdata.cpp

#include "../../../../include/Actor.h"
#include "../../../../include/BGSBodyPart.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/Setting.h"

struct FUN_009b7040_shell
{
    float GetField168();
};

// @fnv 0x009b7040
float FUN_009b7040_shell::GetField168()
{
    return *(float*)((char*)this + 0x168);
}

struct TESObjectWEAP_View41 // src: XBOX_DEBUG_PDB 0x82d87a58 (old: FUN_009b73b0_shell)
{
    char GetByteAtOffset() const;
};

// @fnv 0x009b73b0
char TESObjectWEAP_View41::GetByteAtOffset() const
{
    return *(char*)((char*)this + 0x1c8);
}

struct FUN_009b7840_shell
{
    void RaiseMaxValue(float a);
};

// If a exceeds the float at offset 0x5c, stores a there, keeping the larger of the two.
// @fnv 0x009b7840
// pdb: HitData::HitData | HitData.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSWeightedRandom<BGSBodyPart *>::BSWeightedRandom<BGSBodyPart *>
void FUN_009b7840_shell::RaiseMaxValue(float afValue)
{
    if (afValue > *((float*)((char*)this + 0x5c)))
    {
        *((float*)((char*)this + 0x5c)) = afValue;
    }
}

// Returns true for the index values 0, 1, 2, 16, 17, 20 and 21, and false for any other value.
// @fnv 0x0066de30
// src: XBOX_PDB 0x0066de30
bool ActionPoints_IsMeleeAttackAction(int a)
{
    switch (a)
    {
    case 0:
    case 1:
    case 2:
    case 16:
    case 17:
    case 20:
    case 21:
        return true;
    default:
        return false;
    }
}

extern float DAT_011f4270;
extern float DAT_011f4274;

extern NiPoint3 _NiPoint3_ZERO;

// HitData is 0x64 bytes; keep its local definition until include/HitData.h is available.
// pdb: class HitData, size 0x64, 21 members
class HitData
{
  public:
    void* pAggressor; // src: XBOX_RETAIL_PDB +0x0 (old: m_pAggressor)
    void* pTarget;
    void* pSourceRef; // src: XBOX_RETAIL_PDB +0x8 (old: m_pSourceReference)
    unsigned int eAttackSkill; // src: XBOX_RETAIL_PDB +0xc (old: m_uiHitLocation)
    unsigned int eDamageLimb; // src: XBOX_RETAIL_PDB +0x10 (old: m_uiHitFlags)
    float fHealthDamage; // src: XBOX_RETAIL_PDB +0x14 (old: m_fDamage)
    float fTotalDamage; // src: XBOX_RETAIL_PDB +0x18 (old: m_fArmorDamage)
    float fFatigueDamage; // src: XBOX_RETAIL_PDB +0x1c (old: m_fHealthDamage)
    float fTargetedLimbDamage; // src: XBOX_RETAIL_PDB +0x20 (old: m_fLimbDamage)
    float fPercentBlocked; // src: XBOX_RETAIL_PDB +0x24 (old: m_fFatigueDamage)
    float fArmorDamage; // src: XBOX_RETAIL_PDB +0x28 (old: m_fSneakAttackMultiplier)
    float fDamageToWeapon; // src: XBOX_RETAIL_PDB +0x2c (old: m_fCriticalHitMultiplier)
    void* pWeapon;
    float fWeaponHealth; // src: XBOX_RETAIL_PDB +0x34 (old: m_fWeaponDamage)
    NiPoint3 kHitLocation; // src: XBOX_RETAIL_PDB +0x38 (old: vOffset1)
    NiPoint3 kHitDirection; // src: XBOX_RETAIL_PDB +0x44 (old: vOffset2)
    void* pCriticalEffect; // src: XBOX_RETAIL_PDB +0x50 (old: m_pHitDataObjectAtOffset50)
    void* pVATSCommand; // src: XBOX_RETAIL_PDB +0x54 (old: m_pHitDataObjectAtOffset54)
    unsigned int uiFlags;
    float fBonusMult; // src: XBOX_RETAIL_PDB +0x5c (old: m_fHitValueAtOffset5C)
    int iRefCount; // src: XBOX_RETAIL_PDB +0x60 (old: BackgroundTask)
    void HitData_ClearData();
    void Copy_009b4ec0(const HitData& src);
};

// @fnv 0x009b4dc0
// src: XBOX_RETAIL_PDB 0x827256c0 (was XBOX_PDB)
void HitData::HitData_ClearData()
{
    pAggressor = 0;
    pTarget = 0;
    pSourceRef = 0;
    eAttackSkill = 0x4d;
    eDamageLimb = 0xffffffff;
    fHealthDamage = 0.0f;
    fTotalDamage = 0.0f;
    fFatigueDamage = 0.0f;
    fTargetedLimbDamage = 0.0f;
    fPercentBlocked = 0.0f;
    fArmorDamage = 0.0f;
    fDamageToWeapon = 0.0f;
    kHitLocation = _NiPoint3_ZERO;
    kHitDirection = _NiPoint3_ZERO;
    pWeapon = 0;
    fWeaponHealth = 0.0f;
    pCriticalEffect = 0;
    pVATSCommand = 0;
    uiFlags = 0;
    iRefCount = 0;
    fBonusMult = 0.0f;
}

struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Clear(bool a);
};

extern int DAT_0108f9e8;

struct BSSimpleArray_View173 // src: XBOX_RETAIL_PDB 0x82726ba0 (old: FUN_009b7970_shell)
{
    void InitializeAndClear();
};

// @fnv 0x009b7970
void BSSimpleArray_View173::InitializeAndClear()
{
    *reinterpret_cast<int*>(this) = (int)&DAT_0108f9e8;
    reinterpret_cast<BSSimpleArray_View*>(this)->Clear(true);
}

struct Projectile_View20 // src: XBOX_DEBUG_PDB 0x82d87570 (old: FUN_009b7010_shell)
{
    NiPoint3& Projectile_GetMovementDirection(NiPoint3& akDest);
};
// Copies the NiPoint3 stored at offset 0x104 of this object into akDest and returns it.
// @fnv 0x009b7010
// src: COMMUNITY 0x009b7010
NiPoint3& Projectile_View20::Projectile_GetMovementDirection(NiPoint3& akDest)
{
    akDest = *reinterpret_cast<const NiPoint3*>(reinterpret_cast<const char*>(this) + 0x104);
    return akDest;
}

struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int a, unsigned int b);
};
struct FUN_009b7940_shell
{
    int* vtable;
    void BSSimpleArray_float_1024_InitialSetup(unsigned int a, unsigned int b);
    FUN_009b7940_shell* Initialize();
};
// Sets the vtable to DAT_0108f9e8, calls FUN_006b3eb0 with 0, 0, and returns this.
// @fnv 0x009b7940
FUN_009b7940_shell* FUN_009b7940_shell::Initialize()
{
    vtable = &DAT_0108f9e8;
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}


struct WeightedResultList
{
    BSSimpleArray<void*, 1024> kResults;
    BSSimpleArray<void*, 1024> kWeights;
    int m_iTotalWeight;
    void BSWeightedRandom_BGSBodyPart_AddWeightedResult(BGSBodyPart* aResult, unsigned int aiWeight);
};
// @fnv 0x009b7990
// src: XBOX_PDB 0x009b7990
void WeightedResultList::BSWeightedRandom_BGSBodyPart_AddWeightedResult(BGSBodyPart* aResult, unsigned int aiWeight)
{
    m_iTotalWeight += aiWeight;
    kWeights.Add((void*&)aiWeight);
    kResults.Add((void*&)aResult);
}

extern "C" void __cdecl Deallocate(void*);
struct VATS_COMMAND_View3 // src: XBOX_DEBUG_PDB 0x82d9f948 (old: FUN_009ca4c0_shell)
{
    void VATS_COMMAND_dtor();
};
// If the pointer at offset 0x14 is set, deallocates it and clears that field.
// @fnv 0x009ca4c0
// src: XBOX_DEBUG_PDB 0x009ca4c0
// pdb: VATS_COMMAND::~VATS_COMMAND | VATS.obj | debug, call graph, high
void VATS_COMMAND_View3::VATS_COMMAND_dtor()
{
    if (*(void**)((char*)this + 0x14))
    {
        void* p = *(void**)((char*)this + 0x14);
        Deallocate(p);
        *(void**)((char*)this + 0x14) = 0;
    }
}

struct BaseS
{
    char data[12];
    BaseS();
};
struct HitData_View // src: XBOX_RETAIL_PDB 0x827267f0 (old: FUN_009b4d90)
{
    char _pad[56];
    BaseS m1;
    BaseS m2;
    HitData_View();
};
// Constructs the object by calling FUN_009b4dc0 on this.
// @fnv 0x009b4d90
// src: XBOX_RETAIL_PDB 0x827267f0
HitData_View::HitData_View()
{
    ((HitData*)this)->HitData_ClearData();
}

// @fnv 0x009b4ec0
// src: XBOX_PDB 0x009b4ec0
void HitData::Copy_009b4ec0(const HitData& src)
{
    pAggressor = src.pAggressor;
    pTarget = src.pTarget;
    pSourceRef = src.pSourceRef;
    eAttackSkill = src.eAttackSkill;
    eDamageLimb = src.eDamageLimb;
    fHealthDamage = src.fHealthDamage;
    fTotalDamage = src.fTotalDamage;
    fFatigueDamage = src.fFatigueDamage;
    fTargetedLimbDamage = src.fTargetedLimbDamage;
    fPercentBlocked = src.fPercentBlocked;
    fArmorDamage = src.fArmorDamage;
    fDamageToWeapon = src.fDamageToWeapon;
    kHitLocation = src.kHitLocation;
    kHitDirection = src.kHitDirection;
    pWeapon = src.pWeapon;
    fWeaponHealth = src.fWeaponHealth;
    pCriticalEffect = src.pCriticalEffect;
    pVATSCommand = src.pVATSCommand;
    uiFlags = src.uiFlags;
    fBonusMult = src.fBonusMult;
}

struct SpawnObj
{
    unsigned int unk00;
    unsigned char flag4;
};

struct SpawnLocal
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    float unk14;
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
    SpawnLocal();
    void EffectSetting_SetFlag(unsigned int a, bool b);
};

void __cdecl HitData_InitializeHitData_2(SpawnLocal* apData, SpawnObj* apVATSCommand);

// @fnv 0x009b4fe0
// src: COMMUNITY 0x009b4fe0
// pdb: HitData::PredictVATSCommandHealthDamage | HitData.obj | retail, upstream name already matches, high
// pdb params: apVATSCommand
// pdb locals: hitData, bsuccess
float __cdecl HitData_PredictVATSCommandHealthDamage(SpawnObj* apVATSCommand)
{
    if (apVATSCommand == 0)
    {
        return 0.0f;
    }
    SpawnLocal L;
    L.EffectSetting_SetFlag(0x800, true);
    L.EffectSetting_SetFlag(0x1000, true);
    unsigned char saved = apVATSCommand->flag4;
    apVATSCommand->flag4 = 1;
    HitData_InitializeHitData_2(&L, apVATSCommand);
    apVATSCommand->flag4 = saved;
    return L.unk14;
}

struct SpawnedSub
{
    unsigned int unk00[4];
    SpawnedSub();
};

struct SpawnedBase
{
    SpawnedBase();
    ~SpawnedBase()
    {}
};

struct BSWeightedRandom_View2 : SpawnedBase // src: XBOX_DEBUG_PDB 0x82d88148 (old: FUN_009b7870)
{
    unsigned int unk00[4];
    SpawnedSub m10;
    unsigned int m20;
    BSWeightedRandom_View2();
};

// Initializes the object by setting m20 to 0.
// @fnv 0x009b7870
// src: XBOX_DEBUG_PDB 0x82d88148
BSWeightedRandom_View2::BSWeightedRandom_View2()
{
    m20 = 0;
}

void __cdecl ApplyPerkModifiers(int aeEntry, Actor* apActor, ...);
float __cdecl GetWeaponDPS(void* apOwner, void* apWeapon);
float& __fastcall Setting_Float_2(float* apSetting);
unsigned int __cdecl crt_Random();
extern unsigned int pFists; // src: XBOX_RETAIL_PDB 0x8306a35c (old: DAT_011ca278)
extern int fVATSCriticalChanceBonus; // src: XBOX_RETAIL_PDB 0x83016e08 (old: DAT_011ce46c)
extern int fCombatSneakAttackBonusMult; // src: XBOX_RETAIL_PDB 0x83017c78 (old: DAT_011ce858)
extern int fCombatUnarmedCritDamageMult; // src: XBOX_RETAIL_PDB 0x83017ccc (old: DAT_011ce57c)
extern const double DAT_01012060;

struct TESObjectWEAP_View2 // src: XBOX_DEBUG_PDB 0x82d87a58 (old: FUN_009b7060_weapon)
{
    unsigned short GetShortAtOffset1C0();
    bool GetByteAtOffset();
    unsigned int GetField1CC();
};

// Actor.h does not yet declare the detection query at 0x0088b880.
// Keep only that external method declaration here until it is shared.
struct ActorDetectionQuery
{
    bool Actor_LineOfSight(int, Actor*, int, int, int);
};

struct FUN_009b7060_shell
{
    Actor* pSource;
    Actor* pTarget;
    char pad[0x14 - 0x08];
    float afDamageAmount;
    char padCur[0x30 - 0x18];
    TESObjectWEAP_View2* pWeapon;
    char kad[0x50 - 0x34];
    unsigned int uiValue;
    int iValue;
    bool EffectSetting_IsFlagSetAny(int aeFlag);
    void EffectSetting_SetFlag(int aeFlag, bool abSet);
    void HitData_CheckCriticalStrike();
};

// @fnv 0x009b7060
// src: XBOX_RETAIL_PDB 0x82726090
// pdb: HitData::CheckCriticalStrike | HitData.obj | retail, call graph, low
// pdb locals: fchance, fcriticalBonus, idieRoll, icurrentdetection, blineSight, puseWeapon
void FUN_009b7060_shell::HitData_CheckCriticalStrike()
{
    if (pTarget && reinterpret_cast<MagicTarget*>((char*)pTarget + 0x94)->CanReceiveMagicEffects())
        return;
    if (EffectSetting_IsFlagSetAny(0x800))
        return;

    float fLimbDamage4 = 0.0f;
    float fCritChance =
        GetWeaponDPS(pSource ? (char*)pSource + 0xa4 : 0, pWeapon ? pWeapon : (TESObjectWEAP_View2*)pFists);
    ApplyPerkModifiers(1, pSource, pWeapon ? pWeapon : (TESObjectWEAP_View2*)pFists, pTarget, &fCritChance);
    ApplyPerkModifiers(0x24, pTarget, pWeapon ? pWeapon : (TESObjectWEAP_View2*)pFists, pSource, &fCritChance);
    if (iValue)
        fCritChance += Setting_Float_2((float*)&fVATSCriticalChanceBonus);
    fCritChance *= 10.0;

    if (pSource && pSource->IsPlayerRef() && pTarget && pTarget->IsActor() &&
        !pTarget->HasHealth(false) && pSource->Actor_IsSneaking() &&
        !pTarget->IsCombatTargetHostile(pSource))
    {
        bool cDetected = reinterpret_cast<ActorDetectionQuery*>(pTarget)->Actor_LineOfSight(0, pSource, 1, 0, 0);
        int iDetection = pTarget->CalculateDetectionLevel(0, pSource, &cDetected, false, 0, false, 0);
        if (iDetection <= 0)
        {
            fCritChance *= Setting_Float_2((float*)&fCombatSneakAttackBonusMult);
            EffectSetting_SetFlag(0x400, true);
        }
    }

    int iNewRoll = crt_Random() % 1000;
    if (iNewRoll < (int)fCritChance)
    {
        EffectSetting_SetFlag(4, true);
        TESObjectWEAP_View2* pCritWeapon = pWeapon ? pWeapon : (TESObjectWEAP_View2*)pFists;
        if (pCritWeapon)
        {
            fLimbDamage4 =
                pWeapon ? (double)pWeapon->GetShortAtOffset1C0() : afDamageAmount * Setting_Float_2((float*)&fCombatUnarmedCritDamageMult);
            ApplyPerkModifiers(2, pSource, pCritWeapon, pTarget, &fLimbDamage4);
            if (fLimbDamage4 > DAT_01012060)
                afDamageAmount += fLimbDamage4;
            EffectSetting_SetFlag(8, pCritWeapon->GetByteAtOffset());
            uiValue = pCritWeapon->GetField1CC();
        }
    }
}

namespace fnv_009b73d0 {
struct Item;
struct Process;
struct ActorBase;
struct Parts;
struct Part;
struct Process
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual Item* GetItem();
};
struct ActorBase
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual Parts* GetParts();
};
struct Item
{
    Parts* Flags();
    float Health(int);
};
struct Parts
{
    bool Special();
    Part* Find(int);
};
struct Part
{
    bool Valid();
    unsigned char Chance();
    bool Critical();
    signed char ValueIndex();
};
// Record behind the hit data's +0x54 pointer (VATS queued action); HitData_DetermineOutcome (0x009b73d0) reads only the
// shot count byte at +0x08. Not the console-command Command.
struct VATSQueuedAction
{
    int unk00;
    int unk04;
    unsigned char count;
};
struct Weapon
{
    bool Check();
};
extern Setting fCombatDamageBonusMeleeSneakingMult; // src: XBOX_RETAIL_PDB 0x83017c90 (old: originalRuntimeFloatSetting748)
extern Setting fCombatDamageBonusSneakingMult; // src: XBOX_RETAIL_PDB 0x83017c84 (old: g_011cf794)
extern Weapon* pFists; // src: XBOX_RETAIL_PDB 0x8306a35c (old: DAT_011ca278)
void Compute(ActorValueOwner*, Weapon*, int, int, int, bool, bool*, bool*);
struct Hit
{
    Actor* source;
    Actor* target;
    void* ref;
    int skill;
    int limb;
    float health;
    float total;
    float fatigue;
    float limbDamage;
    float blocked;
    float armor;
    float weaponDamage;
    Weapon* weapon;
    float weaponHealth;
    NiPoint3 offset1;
    NiPoint3 offset2;
    void* critical;
    VATSQueuedAction* command;
    unsigned flags;
    float bonus;
    int refs;
    bool GetFlag(unsigned);
    void SetFlag(unsigned, bool);
    void HitData_DetermineOutcome();
};
// @fnv 0x009b73d0
// src: XBOX_RETAIL_PDB 0x827263d8
// pdb: HitData::DetermineOutcome | HitData.obj | retail, call graph, high
// pdb locals: bexplodeAbsolute, fcurrentHealth, balwaysExplode, fshotMultiplier, iexplodeChance, ptargetWeaponItem, ptargetWeapon, pbodyPartData, pbodyPart, econditionAV, flimbCondition, bexplode, bdismember
void Hit::HitData_DetermineOutcome()
{
    if (!target || !target->IsActor())
        return;
    if (reinterpret_cast<MagicTarget*>((char*)target + 0x94)->CanReceiveMagicEffects())
        return;
    if (bonus > 0.0)
    {
        if (bonus >= 1.0 && GetFlag(0x400))
        {
            if (!weapon || weapon->Check())
                bonus *= *fCombatDamageBonusMeleeSneakingMult.Float();
            else
                bonus *= *fCombatDamageBonusSneakingMult.Float();
        }
        health *= bonus;
        if (source && !source->IsCreature() && skill == 45)
            fatigue *= bonus;
        total *= bonus;
    }
    float count = 1.0f;
    if (command && command->count > 1)
        count = command->count;
    int current = 0;
    bool guaranteed = false;
    bool criticalFlagX = false;
    if (limb == 14)
    {
        Item* item_ = reinterpret_cast<Process*>(target->BSShaderNoLightingProperty_GetBaseTexture())->GetItem();
        Parts* flags_ = item_ ? item_->Flags() : 0;
        if (flags_)
        {
            float itemHealth4 = item_->Health(0);
            if (itemHealth4 - limbDamage <= 0.0)
            {
                if (target->IsCreature() || flags_->Special())
                    SetFlag(0x200, true);
                else
                    SetFlag(0x100, true);
            }
        }
    }
    else if (limb != -1)
    {
        Parts* partsX = reinterpret_cast<ActorBase*>(target->Base())->GetParts();
        if (partsX)
        {
            Part* part = partsX->Find(limb);
            if (part && part->Valid())
            {
                current = part->Chance();
                criticalFlagX = part->Critical();
                guaranteed = criticalFlagX && current >= 100;
                int index7 = part->ValueIndex();
                float valueVal = target->GetCurrentActorValue(static_cast<ActorValue::Index>(index7));
                if (valueVal > 0.0 && valueVal - limbDamage <= 0.0)
                    SetFlag(0x80, true);
            }
        }
    }
    float chance9 = target->GetCurrentActorValue(static_cast<ActorValue::Index>(16));
    if (chance9 - health * count <= 0.0)
    {
        SetFlag(0x10, true);
        if (limb != -1)
        {
            bool explodeTmp = false;
            bool dismember8 = guaranteed;
            if (!dismember8)
                Compute(static_cast<ActorValueOwner*>(target), weapon ? weapon : (skill == 45 ? pFists : 0),
                        current, 0, 0, criticalFlagX, &explodeTmp, &dismember8);
            if (explodeTmp)
                SetFlag(0x20, true);
            if (dismember8)
                SetFlag(0x40, true);
        }
    }
}
}  // namespace fnv_009b73d0

struct BSSimpleArray_View13 // src: XBOX_DEBUG_PDB 0x824f3b68 (old: FUN_00438690)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    ~BSSimpleArray_View13();
};

struct BSSimpleArray_View216 // src: XBOX_DEBUG_PDB 0x82d88210 (confidence: medium) (old: Base_009b78e0)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    ~BSSimpleArray_View216();
};

struct BSWeightedRandom_View3 : BSSimpleArray_View216 // src: XBOX_RETAIL_PDB 0x82726c08 (old: FUN_009b78e0)
{
    BSSimpleArray_View13 m10;
    int m20;
    ~BSWeightedRandom_View3();
};

// @fnv 0x009b78e0
// src: XBOX_RETAIL_PDB 0x82726c08
BSWeightedRandom_View3::~BSWeightedRandom_View3()
{}

namespace n9b {
struct Tgt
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
    virtual bool v40();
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
    virtual int v52();
};
struct Mgr
{
    Tgt* BSShaderNoLightingProperty_GetBaseTexture();
};
struct Info
{
    int m_iWordAt00;
    unsigned char m_iWordAt04;
    char pad[7];
    Tgt* m_iThirdValue;
};
struct Ctx
{
    char pad[0x54];
    Info* m_54;
};
}
extern n9b::Mgr* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
bool __cdecl ActionPoints_IsMeleeAttackAction(int v);
void __cdecl HitData_InitializeHitData_4(n9b::Ctx* ctx, n9b::Mgr* mgr, n9b::Tgt* t, int v, bool flag);
// @fnv 0x009b5050
// src: XBOX_RETAIL_PDB 0x82727b50
// pdb: HitData::InitializeHitData | HitData.obj | retail, call graph (shared callers), high
// pdb params: apData, apVATSCommand
// pdb locals: bpowerAttack
void __cdecl HitData_InitializeHitData_2(n9b::Ctx* apData, n9b::Info* apVATSCommand)
{
    if (!apData || !apVATSCommand || !apVATSCommand->m_iThirdValue)
        return;
    apData->m_54 = apVATSCommand;
    bool flag = ActionPoints_IsMeleeAttackAction(apVATSCommand->m_iWordAt00) && apVATSCommand->m_iWordAt04;
    HitData_InitializeHitData_4(apData, crt_pPlayer, apVATSCommand->m_iThirdValue->v40() ? apVATSCommand->m_iThirdValue : 0, crt_pPlayer->BSShaderNoLightingProperty_GetBaseTexture()->v52(), flag);
}
