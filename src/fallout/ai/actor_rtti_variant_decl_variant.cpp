
// src/fallout/ai/actor_rtti_variant_decl_variant.cpp - declaration variant unit created 2026-10-26 by decl_variants.py for paused function 0x008c00e0: the skeleton of src/fallout/ai/actor_rtti_variant.cpp
// that unit declares it this way.

// src/fallout/ai/actor_rtti_variant.cpp - RTTI variant unit created 2026-10-24 by rtti_variants.py for paused functions whose original code needs
// polymorphic classes (TESBoundObject). The skeleton of src/fallout/ai/actor.cpp with those classes made polymorphic; move the functions to
// their real unit once its classes are.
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


struct ProcessArray
{
    int type, unknown04, unknown08, unknown0C, unknown10;
    int unknown14, unknown18, unknown1C, unknown20, unknown24;
    int unknown28, unknown2C, unknown30, unknown34, unknown38;
    ProcessArray(int, TESObjectREFR*, Actor*, int, int, int);
    Actor* GetFlags_0044ddc0_2();
    Actor* GetFormID_0084e3a0_2();
    void AddActor(Actor*);
};

struct CrimeLimit
{
    int* Setting_Int();
};
extern CrimeLimit iPickPocketWarnings;
struct CrimeCalendar
{
    float GetHour();
    char GetDay();
    int GetMonth();
    int Calendar_GetYear();
};
extern CrimeCalendar g_calendar_011de7b8;
struct CrimeQueue
{
    void AddObjectToList(ProcessArray*);
};
extern CrimeQueue g_processLists_011e0e80;

extern PlayerCharacter* g_thePlayer_011dea3c_2;
// @fnv 0x008c00e0
// src: XBOX_RETAIL_PDB 0x008c00e0
// pdb: Actor::PickpocketAlarm | Actor.obj | retail, upstream name already matches, high
// pdb params: apRef, apObj, ainumb
// pdb locals: bpers, pnpc, ptargactor, elevel, bsendwarning, pactor, pcrime, pdetect, battack, iday
void Actor::PickpocketAlarm(TESObjectREFR* apRef, int apObj, int ainumb)
{
    bool status = false;
    if ((Actor*)this != g_thePlayer_011dea3c_2)
        return;
    if (g_thePlayer_011dea3c_2->GetField230() < *iPickPocketWarnings.Setting_Int() && (Actor*)this == g_thePlayer_011dea3c_2)
        status = true;
    Actor* entry = dynamic_cast<Actor*>(apRef);
    if (entry->IsDead() || entry->IsDisabled())
    {
        entry->GetProcess()->SetIsWeaponReady(true);
        return;
    }
    if ((Actor*)this != g_thePlayer_011dea3c_2 && ActorValueOwner::GetActorValueAsInteger(static_cast<ActorValue::Index>(42)) == 100 && IsSneaking())
        return;
    ProcessArray* isLowLevel = 0;
    isLowLevel = new ProcessArray(1, apRef, (Actor*)this, apObj, ainumb, 0);
    Actor* target = (Actor*)apRef;
    bool crime = false;
    if ((isLowLevel && target == isLowLevel->GetFlags_0044ddc0_2()) || isLowLevel->GetFlags_0044ddc0_2()->TESObjectREFR_IsAnOwner(target, true))
        crime = true;
    DetectionViewData* base = target->GetProcess()->GetDetectionState(isLowLevel->GetFormID_0084e3a0_2(), BaseProcess::_DetectionListType::BY_ME);
    DETECTION_LEVEL victim = static_cast<DETECTION_LEVEL>(3);
    if (!base)
        target->GetProcess()->InsertIntoDetectionArray(target, victim);
    else
        base->level = victim;
    TESNPC* form = dynamic_cast<TESNPC*>(target->GetObjectReference());
    entry->GetProcess()->SetIsWeaponReady(true);
    target->GetExtraData()->AddOrCreateExtraItem(isLowLevel, g_calendar_011de7b8.GetHour());
    isLowLevel->AddActor((Actor*)this);
    g_processLists_011e0e80.AddObjectToList(isLowLevel);
    target->Actor_IncrementMinorCrimes();
    target->Actor_AddFactionMinorCrime(true, true);
    if (bAttackOnNextTheft)
    {
        bool alert = true;
        if (iThiefCrimeStamp > 0)
        {
            int day = iThiefCrimeStamp & 0x1ff;
            if (day != g_calendar_011de7b8.GetDay())
            {
                alert = false;
                bAttackOnNextTheft = false;
            }
        }
        if (alert)
        {
            this->Alert(g_thePlayer_011dea3c_2, 0, 1, 0, 0, 0, 1, 0);
            return;
        }
    }
    else
    {
        bAttackOnNextTheft = true;
        iThiefCrimeStamp =
            (g_calendar_011de7b8.GetMonth() << 9) | g_calendar_011de7b8.GetDay() | (g_calendar_011de7b8.Calendar_GetYear() << 13);
    }
    target->Actor_InitiatePickPocketWarning((Actor*)this);
}
