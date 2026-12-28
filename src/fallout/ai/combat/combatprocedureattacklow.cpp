#include "../../../../include/BGSSaveFormBuffer.h"
#include "../../../../include/BGSLoadFormBuffer.h"
#include "../../../../include/IDebugText.h"
#include "../../../../include/CombatProcedure.h"
#include "../../../../include/TESForm.h"
#include "../../../../include/CombatProcedureAttackLow.h"
#include "../../../../include/TESObjectWEAP.h"

// src/fallout/ai/combat/combatprocedureattacklow.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/ai/combat/combatprocedureattacklow.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// @fnv 0x009cbfd0
// src: XBOX_RETAIL_PDB 0x009cbfd0
// pdb: CombatProcedureAttackLow::SaveGame | CombatProcedureAttackLow.obj | retail, vtable slot, high
// pdb params: apSaveGameBuffer
void CombatProcedureAttackLow::CombatProcedureAttackLow_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    CombatProcedure::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveData(reinterpret_cast<char*>(this) + 0x10, 4, 0);
    apSaveGameBuffer->SaveData(reinterpret_cast<char*>(this) + 0x14, 4, 0);
    apSaveGameBuffer->SaveData(reinterpret_cast<char*>(this) + 0x18, 4, 0);
    apSaveGameBuffer->SerializeFormData(*reinterpret_cast<TESObjectWEAP**>(reinterpret_cast<char*>(this) + 0x1c), 0);
}

struct DestroyRangedBase_Class
{
    void DestroyRangedBase();
};

// src: GUESS 0x009ca6c0 (confidence: low)
void DestroyRangedBase_Class::DestroyRangedBase()
{}

extern int CombatProcedureAttackLow_vtable;

struct CombatProcedureAttackLow_Class
{
    void CombatProcedureAttackLow_Destruct();
};

// @fnv 0x009cbb50
// src: XBOX_DEBUG_PDB 0x009cbb50
// pdb: CombatProcedureAttackLow::~CombatProcedureAttackLow | CombatProcedureAttackLow.obj | debug, object-file gap fill, medium
void CombatProcedureAttackLow_Class::CombatProcedureAttackLow_Destruct()
{
    *(int*)this = (int)&CombatProcedureAttackLow_vtable;
    reinterpret_cast<DestroyRangedBase_Class*>(this)->DestroyRangedBase();
}

struct CombatProcedureAttackLow_View
{
    void CombatProcedureAttackLow_Destruct();
    void* DestroyIfFlagged(unsigned int flags);
};
// Calls CombatProcedureAttackLow::~CombatProcedureAttackLow, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x009cbb20
// pdb: CombatProcedureAttackLow::`scalar deleting destructor' | CombatProcedureAttackLow.obj | debug, vtable slot, medium
void* CombatProcedureAttackLow_View::DestroyIfFlagged(unsigned int flags)
{
    CombatProcedureAttackLow_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern const char $SG2706[];
extern const char str_ATTACKING[];
extern const char str_Unarmed[];
extern const char str_WeaponDPS[];

struct DisplayDebugText_Class : CombatProcedureAttackLow
{
    void DisplayAttackDebugText(IDebugText* apDebugText, DEBUGTEXT_LOCATION aeLocation, DEBUGTEXT_JUSTIFY aeJustify);
};

// Displays debug text for the combat procedure's state at offset 0x10, showing weapon full name and a float value when the state is 1.
// @fnv 0x009cbf10
// src: XBOX_RETAIL_PDB 0x009cbf10
// pdb: CombatProcedureAttackLow::DisplayDebugText | CombatProcedureAttackLow.obj | retail, string-set bridge, high
// pdb params: apDebugText, aeLocation, aeJustify
void DisplayDebugText_Class::DisplayAttackDebugText(IDebugText* apDebugText, DEBUGTEXT_LOCATION aeLocation,
                                                DEBUGTEXT_JUSTIFY aeJustify)
{
    switch (*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x10))
    {
    case 0:
        apDebugText->Print(aeLocation, aeJustify, $SG2706);
        break;

    case 1:
        apDebugText->Print(aeLocation, aeJustify, str_ATTACKING);

        apDebugText->Print(
            aeLocation, aeJustify, str_WeaponDPS,
            *reinterpret_cast<TESObjectWEAP**>(reinterpret_cast<char*>(this) + 0x1c)
                ? (*reinterpret_cast<TESObjectWEAP**>(reinterpret_cast<char*>(this) + 0x1c))->TESFullName::GetFullName()
                : str_Unarmed,
            *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x14));
        break;
    }
}

struct CombatProcedure_Helper
{
    void LoadGame(BGSLoadFormBuffer* apBuffer);
};


extern void* FNV_RTTI_TESForm;

TESForm* __cdecl GetFormByNumericID_004839c0(unsigned int formID);

struct LoadGame_Class
{
    char padding[0x10];
    int m_10;
    int m_14;
    int m_18;
    TESObjectWEAP* pWeapon;

    void CombatProcedureAttackLow_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// @fnv 0x009cc040
// src: XBOX_RETAIL_PDB 0x009cc040
// pdb: CombatProcedureAttackLow::LoadGame | CombatProcedureAttackLow.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
void LoadGame_Class::CombatProcedureAttackLow_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    reinterpret_cast<CombatProcedure_Helper*>(this)->LoadGame(apLoadGameBuffer);

    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&m_10), 4u);
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&m_14), 4u);
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&m_18), 4u);

    pWeapon = dynamic_cast<TESObjectWEAP*>(GetFormByNumericID_004839c0(apLoadGameBuffer->ReadFormIdentifier()));
}

class AnimIdle;

struct ConstructHitData_Class
{
    ConstructHitData_Class();
    char pad[0x64];
};

struct NiPointer_HitData : NiPointer<AnimIdle>
{
    ~NiPointer_HitData();
};

struct ConstructScriptRunLock_Class : NiPointer_HitData
{
    ConstructScriptRunLock_Class(ConstructHitData_Class* apPackage);
};

struct ItemChange_View
{
    ~ItemChange_View();
    float ItemChange_GetItemHealth(int aiFlag);
};

struct ActorValueOwner_GetWeaponAnimMult_base
{
    int iDummy;
};

struct CombatProcedureAttackLow_actorbase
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
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095(void* apAmmo, int a2, int aiCount, int a4, int a5, int a6, int a7, int a8, int a9, int a10);
    char pad[0xa4 - 4];
};

struct Actor_actor : CombatProcedureAttackLow_actorbase, ActorValueOwner_GetWeaponAnimMult_base
{
    int TESObjectREFR_GetSpace();
    ItemChange_View* TESObjectREFR_GetInventoryItem(TESObjectWEAP* apObject, int aId);
    bool Actor_IsFleeing(int aiFlag);
    void Actor_HitMe(AnimIdle* apData, int cMeleeEffect);
    bool Actor_ShouldUseAmmo(TESObjectWEAP* apWeapon);
    int GetInventoryItemCount_00575610(void* apAmmo);
};

struct CombatState_state
{
    TESObjectWEAP* GetBestWeapon();
    float GetCombatWeaponDPS_0097ac90(int aiType);
    void SetAttacker(bool abFlag);
    TESObjectWEAP* GetCombatWeapon_0097c150(int aiType);
};

struct CombatController_GetCombatState_ctrl
{
    CombatState_state* CombatController_GetCombatState();
};

float& __fastcall Float_00403e20(float* apSetting);
float RandomFloat(float afMin, float afMax);
void __cdecl HitData_InitializeHitData(AnimIdle* apPackage, Actor_actor* apActor, Actor_actor* apTarget, float afTime);
float __cdecl ActorValueOwner_GetWeaponAnimMult(ActorValueOwner_GetWeaponAnimMult_base* apActor, TESObjectWEAP* apWeapon, int aiFlag);
int MaxI_00647b70(int a, int b);
int MinInt(int a, int b);
extern float fCombatLowFleeingTargetHitPercent;
extern float fCombatLowTargetHitPercent;
extern const char str_TargetIsInDifferentSpace[];

struct CombatProcedure_View
{
    virtual ~CombatProcedure_View();
    CombatController_GetCombatState_ctrl* pController;
    char padCur[8];
    int iState;
    float fTime;
    float fTimeCur;
    TESObjectWEAP* pWeapon;
    Actor_actor* CombatProcedure_GetAttacker();
    Actor_actor* CombatProcedure_GetTarget();
    void CombatProcedure_SetFailed(const char* apReason);
    void CombatProcedureAttackLow_Update();
};

// @fnv 0x009cbb70
// src: XBOX_RETAIL_PDB 0x009cbb70
// pdb: CombatProcedureAttackLow::Update | CombatProcedureAttackLow.obj | retail, string-set bridge, high
// pdb locals: eweaponType, ptarget, pcombatState, fhitPercent, pattacker, pweaponItem, spdata, pammo, iammoUsed, iammoCount
void CombatProcedure_View::CombatProcedureAttackLow_Update()
{
    Actor_actor* kActor = CombatProcedure_GetAttacker();
    Actor_actor* pTarget = CombatProcedure_GetTarget();
    CombatState_state* pState2 = pController->CombatController_GetCombatState();
    if (!pTarget || pTarget->TESObjectREFR_GetSpace() != kActor->TESObjectREFR_GetSpace())
    {
        CombatProcedure_SetFailed(str_TargetIsInDifferentSpace);
        return;
    }

    if (iState == 0)
    {
        pWeapon = pState2->GetBestWeapon();
        int aIType = pWeapon ? pWeapon->TESObjectWEAP_GetCombatWeaponType() : 6;
        fTime = pState2->GetCombatWeaponDPS_0097ac90(aIType);
        if (pWeapon)
        {
            ItemChange_View* pItem = kActor->TESObjectREFR_GetInventoryItem(pWeapon, 0);
            if (!pItem)
            {
                pState2->SetAttacker(true);
                return;
            }
            fTimeCur = pItem->ItemChange_GetItemHealth(1);
            delete pItem;
        }
        iState = 1;
    }

    int iType = pWeapon ? pWeapon->TESObjectWEAP_GetCombatWeaponType() : 6;
    if (pWeapon && pWeapon != pState2->GetCombatWeapon_0097c150(iType))
    {
        pState2->SetAttacker(true);
        iState = 0;
        return;
    }

    float fChance3 = pTarget->Actor_IsFleeing(0) ? Float_00403e20(&fCombatLowFleeingTargetHitPercent) : Float_00403e20(&fCombatLowTargetHitPercent);
    if (RandomFloat(0.0f, 1.0f) < fChance3)
    {
        ConstructScriptRunLock_Class spPackage(new ConstructHitData_Class);
        HitData_InitializeHitData(spPackage, kActor, pTarget, fTime);
        pTarget->Actor_HitMe(spPackage, 0);
    }

    if (pWeapon && pWeapon->GetCurrentAmmo(reinterpret_cast<Actor*>(kActor)) && kActor->Actor_ShouldUseAmmo(pWeapon))
    {
        void* pAmmoA = pWeapon->GetCurrentAmmo(reinterpret_cast<Actor*>(kActor));
        int iCountCur = kActor->GetInventoryItemCount_00575610(pAmmoA);
        int iClip = ActorValueOwner_GetWeaponAnimMult(kActor, pWeapon, 0);
        iClip = MaxI_00647b70(iClip, 1);
        iClip = MinInt(iClip, iCountCur);
        kActor->v095(pAmmoA, 0, iClip, 0, 0, 0, 0, 0, 1, 0);
        if (iClip == iCountCur)
        {
            pState2->SetAttacker(true);
            iState = 0;
        }
    }
}
