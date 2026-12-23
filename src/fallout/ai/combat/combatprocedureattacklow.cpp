#include "../../../../include/BGSSaveFormBuffer.h"
#include "../../../../include/BGSLoadFormBuffer.h"
#include "../../../../include/IDebugText.h"
#include "../../../../include/CombatProcedure.h"
#include "../../../../include/TESForm.h"
#include "../../../../include/CombatProcedureAttackLow.h"
#include "../../../../include/TESObjectWEAP.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/ai/combat/combatprocedureattacklow.cpp

// @fnv 0x009cbfd0
// src: XBOX_RETAIL_PDB 0x8273aa80 (was XBOX_PDB)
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

struct CombatProcedure_View7 // src: XBOX_DEBUG_PDB 0x82da0240 (old: FUN_009ca6c0_shell)
{
    void CombatProcedure_Destructor();
};

// src: GUESS 0x009ca6c0 (confidence: low)
void CombatProcedure_View7::CombatProcedure_Destructor()
{}

extern int CombatProcedureAttackLow_vftable; // src: EXE 0x01090aec (old: DAT_01090aec)

struct FUN_009cbb50_shell
{
    void SetVtableAndProcessState_009cbb50();
};

// @fnv 0x009cbb50
// src: GUESS 0x009cbb50 (confidence: low)
// pdb: CombatProcedureAttackLow::~CombatProcedureAttackLow | CombatProcedureAttackLow.obj | debug, object-file gap fill, medium
void FUN_009cbb50_shell::SetVtableAndProcessState_009cbb50()
{
    *(int*)this = (int)&CombatProcedureAttackLow_vftable;
    reinterpret_cast<CombatProcedure_View7*>(this)->CombatProcedure_Destructor();
}

struct FUN_009cbb20_shell
{
    void SetVtableAndProcessState_009cbb50();
    void* DestroyIfFlagged(unsigned int flags);
};
// Calls FUN_009cbb50, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x009cbb20
// pdb: CombatProcedureAttackLow::`scalar deleting destructor' | CombatProcedureAttackLow.obj | debug, vtable slot, medium
void* FUN_009cbb20_shell::DestroyIfFlagged(unsigned int flags)
{
    SetVtableAndProcessState_009cbb50();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern const char $SG2706[];
extern const char str_01090a98[];
extern const char str_010676a0[];
extern const char str_01090b50[];

struct CombatProcedureAttackLow_View3 : CombatProcedureAttackLow // src: XBOX_RETAIL_PDB 0x8273aed8 (old: FUN_009cbf10_shell)
{
    void DisplayAttackDebugText(IDebugText* apDebugText, DEBUGTEXT_LOCATION aeLocation, DEBUGTEXT_JUSTIFY aeJustify);
};

// Displays debug text for the combat procedure's state at offset 0x10, showing weapon full name and a float value when the state is 1.
// @fnv 0x009cbf10
// pdb: CombatProcedureAttackLow::DisplayDebugText | CombatProcedureAttackLow.obj | retail, string-set bridge, high
// pdb params: apDebugText, aeLocation, aeJustify
void CombatProcedureAttackLow_View3::DisplayAttackDebugText(IDebugText* apDebugText, DEBUGTEXT_LOCATION aeLocation,
                                                DEBUGTEXT_JUSTIFY aeJustify)
{
    switch (*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x10))
    {
    case 0:
        apDebugText->Print(aeLocation, aeJustify, $SG2706);
        break;

    case 1:
        apDebugText->Print(aeLocation, aeJustify, str_01090a98);

        apDebugText->Print(
            aeLocation, aeJustify, str_01090b50,
            *reinterpret_cast<TESObjectWEAP**>(reinterpret_cast<char*>(this) + 0x1c)
                ? (*reinterpret_cast<TESObjectWEAP**>(reinterpret_cast<char*>(this) + 0x1c))->TESFullName::GetFullName()
                : str_010676a0,
            *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x14));
        break;
    }
}

struct CombatProcedure_Helper
{
    void LoadGame(BGSLoadFormBuffer* apBuffer);
};


extern void* _DAT_01183028;

TESForm* __cdecl TESForm_GetFormByNumericID_2(unsigned int formID);

struct CombatProcedureAttackLow_View4 // src: XBOX_RETAIL_PDB 0x8273ab10 (old: FUN_009cc040_shell)
{
    char padding[0x10];
    int m_10;
    int m_14;
    int m_18;
    TESObjectWEAP* pWeapon;

    void CombatProcedureAttackLow_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// @fnv 0x009cc040
// src: XBOX_PDB 0x009cc040
// pdb: CombatProcedureAttackLow::LoadGame | CombatProcedureAttackLow.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
void CombatProcedureAttackLow_View4::CombatProcedureAttackLow_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    reinterpret_cast<CombatProcedure_Helper*>(this)->LoadGame(apLoadGameBuffer);

    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&m_10), 4u);
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&m_14), 4u);
    apLoadGameBuffer->ReadTypedData(static_cast<void*>(&m_18), 4u);

    pWeapon = dynamic_cast<TESObjectWEAP*>(TESForm_GetFormByNumericID_2(apLoadGameBuffer->ReadFormIdentifier()));
}

class AnimIdle;

struct HitData_View // src: XBOX_RETAIL_PDB 0x827267f0 (old: FUN_009b4d90)
{
    HitData_View();
    char pad[0x64];
};

struct FUN_008c1c60 : NiPointer<AnimIdle>
{
    ~FUN_008c1c60();
};

struct NiPointer_View16 : FUN_008c1c60 // src: XBOX_DEBUG_PDB 0x82c2f788 (old: FUN_008c1c30)
{
    NiPointer_View16(HitData_View* apPackage);
};

struct ItemChange_View6 // src: XBOX_DEBUG_PDB 0x82507e50 (old: FUN_004459e0)
{
    ~ItemChange_View6();
    float ItemChange_GetItemHealth(int aiFlag);
};

struct FUN_00645d00_base
{
    int iDummy;
};

struct FUN_009cbb70_actorbase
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

struct Actor_View6 : FUN_009cbb70_actorbase, FUN_00645d00_base // src: XBOX_DEBUG_PDB 0x82bfc418 (old: FUN_009cbb70_actor)
{
    int TESObjectREFR_GetSpace();
    ItemChange_View6* TESObjectREFR_GetInventoryItem_2(TESObjectWEAP* apObject, int aId);
    bool Actor_IsFleeing(int aiFlag);
    void Actor_HitMe(AnimIdle* apData, int cMeleeEffect);
    bool Actor_ShouldUseAmmo(TESObjectWEAP* apWeapon);
    int TESObjectREFR_GetInventoryObjectCount(void* apAmmo);
};

struct CombatState_View5 // src: XBOX_DEBUG_PDB 0x82d2c6c8 (old: FUN_0099a2d0_state)
{
    TESObjectWEAP* GetBestWeapon();
    float CombatState_GetCombatWeaponDPS(int aiType);
    void CombatState_SetInventoryDirty(bool abFlag);
    TESObjectWEAP* CombatState_GetCombatWeapon(int aiType);
};

struct FUN_00586150_ctrl
{
    CombatState_View5* CombatController_GetCombatState();
};

float& __fastcall Setting_Float_2(float* apSetting);
float RandomFloat(float afMin, float afMax);
void __cdecl HitData_InitializeHitData(AnimIdle* apPackage, Actor_View6* apActor, Actor_View6* apTarget, float afTime);
float __cdecl ActorValueOwner_GetWeaponAnimMult(FUN_00645d00_base* apActor, TESObjectWEAP* apWeapon, int aiFlag);
int BSMAX_00647b70(int a, int b);
int MinInt(int a, int b);
extern float DAT_011ce230;
extern float fCombatLowTargetHitPercent; // src: XBOX_RETAIL_PDB 0x83016a78 (old: DAT_011cfbb4)
extern const char DAT_01090b30[];

struct CombatProcedureAttackLow_View // src: XBOX_RETAIL_PDB 0x8273abb0 (old: FUN_009cbb70_shell)
{
    virtual ~CombatProcedureAttackLow_View();
    FUN_00586150_ctrl* pController;
    char padCur[8];
    int iState;
    float fTime;
    float fTimeCur;
    TESObjectWEAP* pWeapon;
    Actor_View6* CombatProcedure_GetAttacker();
    Actor_View6* CombatProcedure_GetTarget();
    void CombatProcedure_SetFailed(const char* apReason);
    void CombatProcedureAttackLow_Update();
};

// @fnv 0x009cbb70
// src: XBOX_PDB 0x009cbb70
// pdb: CombatProcedureAttackLow::Update | CombatProcedureAttackLow.obj | retail, string-set bridge, high
// pdb locals: eweaponType, ptarget, pcombatState, fhitPercent, pattacker, pweaponItem, spdata, pammo, iammoUsed, iammoCount
void CombatProcedureAttackLow_View::CombatProcedureAttackLow_Update()
{
    Actor_View6* kActor = CombatProcedure_GetAttacker();
    Actor_View6* pTarget = CombatProcedure_GetTarget();
    CombatState_View5* pState2 = pController->CombatController_GetCombatState();
    if (!pTarget || pTarget->TESObjectREFR_GetSpace() != kActor->TESObjectREFR_GetSpace())
    {
        CombatProcedure_SetFailed(DAT_01090b30);
        return;
    }

    if (iState == 0)
    {
        pWeapon = pState2->GetBestWeapon();
        int aIType = pWeapon ? pWeapon->TESObjectWEAP_GetCombatWeaponType() : 6;
        fTime = pState2->CombatState_GetCombatWeaponDPS(aIType);
        if (pWeapon)
        {
            ItemChange_View6* pItem = kActor->TESObjectREFR_GetInventoryItem_2(pWeapon, 0);
            if (!pItem)
            {
                pState2->CombatState_SetInventoryDirty(true);
                return;
            }
            fTimeCur = pItem->ItemChange_GetItemHealth(1);
            delete pItem;
        }
        iState = 1;
    }

    int iType = pWeapon ? pWeapon->TESObjectWEAP_GetCombatWeaponType() : 6;
    if (pWeapon && pWeapon != pState2->CombatState_GetCombatWeapon(iType))
    {
        pState2->CombatState_SetInventoryDirty(true);
        iState = 0;
        return;
    }

    float fChance3 = pTarget->Actor_IsFleeing(0) ? Setting_Float_2(&DAT_011ce230) : Setting_Float_2(&fCombatLowTargetHitPercent);
    if (RandomFloat(0.0f, 1.0f) < fChance3)
    {
        NiPointer_View16 spPackage(new HitData_View);
        HitData_InitializeHitData(spPackage, kActor, pTarget, fTime);
        pTarget->Actor_HitMe(spPackage, 0);
    }

    if (pWeapon && pWeapon->GetCurrentAmmo(reinterpret_cast<Actor*>(kActor)) && kActor->Actor_ShouldUseAmmo(pWeapon))
    {
        void* pAmmoA = pWeapon->GetCurrentAmmo(reinterpret_cast<Actor*>(kActor));
        int iCountCur = kActor->TESObjectREFR_GetInventoryObjectCount(pAmmoA);
        int iClip = ActorValueOwner_GetWeaponAnimMult(kActor, pWeapon, 0);
        iClip = BSMAX_00647b70(iClip, 1);
        iClip = MinInt(iClip, iCountCur);
        kActor->v095(pAmmoA, 0, iClip, 0, 0, 0, 0, 0, 1, 0);
        if (iClip == iCountCur)
        {
            pState2->CombatState_SetInventoryDirty(true);
            iState = 0;
        }
    }
}
