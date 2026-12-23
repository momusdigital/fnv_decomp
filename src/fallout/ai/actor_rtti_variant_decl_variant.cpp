
// src/fallout/ai/actor_rtti_variant_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout/ai/actor_rtti_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include "../../../include/Actor.h"
#include "../../../include/BaseProcess.h"
#include "../../../include/PlayerCharacter.h"
#include "../../../include/ExtraDataList.h"
#include "../../../include/TESNPC.h"

class DetectionViewData
{
  public:
    Actor* actor;
    DETECTION_LEVEL level;
};


struct Crime_View2 // src: XBOX_DEBUG_PDB 0x82dcd188 (old: FUN_009eb500)
{
    int type, unknown04, unknown08, unknown0C, unknown10;
    int unknown14, unknown18, unknown1C, unknown20, unknown24;
    int unknown28, unknown2C, unknown30, unknown34, unknown38;
    Crime_View2(int, TESObjectREFR*, Actor*, int, int, int);
    Actor* FUN_0044ddc0();
    Actor* TESForm_GetFormID();
    void AddActor(Actor*);
};

struct CrimeLimit
{
    int* Setting_Int();
};
extern CrimeLimit iPickPocketWarnings; // src: XBOX_RETAIL_PDB 0x83015b24 (old: g_011cd9f4)
struct CrimeCalendar
{
    float FUN_00867da0();
    char Calendar_GetDay();
    int Calendar_GetMonth();
    int Calendar_GetYear();
};
extern CrimeCalendar appCalendar_View; // src: XBOX_RETAIL_PDB 0x83077c94 (old: g_011de7b8)
struct CrimeQueue
{
    void AddObjectToList(Crime_View2*);
};
extern CrimeQueue ReferenceProcessLists_View; // src: XBOX_RETAIL_PDB 0x83079b50 (old: g_011e0e80)

extern PlayerCharacter* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
// @fnv 0x008c00e0
// src: XBOX_PDB 0x008c00e0
// pdb: Actor::PickpocketAlarm | Actor.obj | retail, upstream name already matches, high
// pdb params: apRef, apObj, ainumb
// pdb locals: bpers, pnpc, ptargactor, elevel, bsendwarning, pactor, pcrime, pdetect, battack, iday
void Actor::PickpocketAlarm(TESObjectREFR* apRef, int apObj, int ainumb)
{
    bool status = false;
    if ((Actor*)this != crt_pPlayer)
        return;
    if (crt_pPlayer->GetField230() < *iPickPocketWarnings.Setting_Int() && (Actor*)this == crt_pPlayer)
        status = true;
    Actor* entry = dynamic_cast<Actor*>(apRef);
    if (entry->IsDead() || entry->IsDisabled())
    {
        entry->GetProcess()->SetIsWeaponReady(true);
        return;
    }
    if ((Actor*)this != crt_pPlayer && ActorValueOwner::GetActorValueAsInteger(static_cast<ActorValue::Index>(42)) == 100 && IsSneaking())
        return;
    Crime_View2* isLowLevel = 0;
    isLowLevel = new Crime_View2(1, apRef, (Actor*)this, apObj, ainumb, 0);
    Actor* target = (Actor*)apRef;
    bool crime = false;
    if ((isLowLevel && target == isLowLevel->FUN_0044ddc0()) || isLowLevel->FUN_0044ddc0()->TESObjectREFR_IsAnOwner(target, true))
        crime = true;
    DetectionViewData* base = target->GetProcess()->GetDetectionState(isLowLevel->TESForm_GetFormID(), BaseProcess::_DetectionListType::BY_ME);
    DETECTION_LEVEL victim = static_cast<DETECTION_LEVEL>(3);
    if (!base)
        target->GetProcess()->InsertIntoDetectionArray(target, victim);
    else
        base->level = victim;
    TESNPC* form = dynamic_cast<TESNPC*>(target->GetObjectReference());
    entry->GetProcess()->SetIsWeaponReady(true);
    target->GetExtraData()->AddOrCreateExtraItem(isLowLevel, appCalendar_View.FUN_00867da0());
    isLowLevel->AddActor((Actor*)this);
    ReferenceProcessLists_View.AddObjectToList(isLowLevel);
    target->Actor_IncrementMinorCrimes();
    target->Actor_AddFactionMinorCrime(true, true);
    if (bAttackOnNextTheft)
    {
        bool alert = true;
        if (iThiefCrimeStamp > 0)
        {
            int day = iThiefCrimeStamp & 0x1ff;
            if (day != appCalendar_View.Calendar_GetDay())
            {
                alert = false;
                bAttackOnNextTheft = false;
            }
        }
        if (alert)
        {
            this->Alert(crt_pPlayer, 0, 1, 0, 0, 0, 1, 0);
            return;
        }
    }
    else
    {
        bAttackOnNextTheft = true;
        iThiefCrimeStamp =
            (appCalendar_View.Calendar_GetMonth() << 9) | appCalendar_View.Calendar_GetDay() | (appCalendar_View.Calendar_GetYear() << 13);
    }
    target->Actor_InitiatePickPocketWarning((Actor*)this);
}
