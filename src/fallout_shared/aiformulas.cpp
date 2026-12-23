// fallout_shared/aiformulas.cpp: AIFormulas (22 functions)

#include "../../include/Actor.h"
#include "../../include/ActorValueOwner.h"
#include "../../include/ExtraFollower.h"
#include "../../include/NiPoint3.h"
#include "../../include/SettingT_GameSettingCollection_.h"
#include "../../include/TESClass.h"
#include "../../include/TESForm.h"
#include "../../include/TESNPC.h"
#include "../../include/TESPackage.h"

extern SettingT_GameSettingCollection_ fAVDSkillPrimaryBonusMult; // src: XBOX_RETAIL_PDB 0x83016050 (old: originalRuntimeFloatSetting326)
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting314;
float __cdecl floorf(float);
float __cdecl ceilf(float);
class AIFormulas
{
  public:
    static float __cdecl AiFormulas_CalculateDerivedSkillValue(float, float, float);
};
#include "../../include/ActorValue.h"
namespace ActorValue
{
    float __cdecl ActorValue_ClampActorValue(Index, float);
}

// Returns base plus the attribute and luck contributions, each scaled by a runtime float setting and passed through a helper.
// @fnv 0x00643c20
// src: XBOX_RETAIL_PDB 0x82448eb0
// pdb: AiFormulas::CalculateDerivedSkillValue | AiFormulas.obj | retail, object-file run extension, high
// pdb params: afSkillBase, afPrimaryAttribute, afLuck
// pdb locals: fresult
float __cdecl AIFormulas::AiFormulas_CalculateDerivedSkillValue(float afSkillBase, float afPrimaryAttribute, float afLuck)
{
    float result = afSkillBase;
    result += floorf(afPrimaryAttribute * fAVDSkillPrimaryBonusMult.Float()->f);
    result += ceilf(afLuck * originalRuntimeFloatSetting314.Float()->f);
    return result;
}

extern SettingT_GameSettingCollection_ fDetectionLargeActorThreshold; // src: XBOX_RETAIL_PDB 0x83015e28 (old: originalRuntimeFloatSetting293)

// Returns 1 if afHeightOrLength is not above the runtime float setting, otherwise the integer quotient of afHeightOrLength divided by that setting.
// @fnv 0x00642e80
// src: XBOX_PDB 0x00642e80
// pdb: AiFormulas::GetActorDetectionSize | AiFormulas.obj | debug, upstream name already matches, high
// pdb params: afHeightOrLength
// pdb locals: iresult
int __cdecl AiFormulas_GetActorDetectionSize(float afHeightOrLength)
{
    int iresult = 1;
    if (afHeightOrLength > fDetectionLargeActorThreshold.Float()->f)
    {
        iresult = static_cast<int>(afHeightOrLength / fDetectionLargeActorThreshold.Float()->f);
    }
    return iresult;
}

extern SettingT_GameSettingCollection_ fSandboxDurationRangeMult; // src: XBOX_RETAIL_PDB 0x83015cc8 (old: originalRuntimeFloatSetting277)
extern SettingT_GameSettingCollection_ fSandboxEnergyMult; // src: XBOX_RETAIL_PDB 0x83015c8c (old: originalRuntimeFloatSetting272)
extern SettingT_GameSettingCollection_ fSandboxDurationBase; // src: XBOX_RETAIL_PDB 0x83015c50 (old: originalRuntimeFloatSetting268)
extern SettingT_GameSettingCollection_* DAT_0119b194[];
extern SettingT_GameSettingCollection_* DAT_0119b1ac[];
float __cdecl RandomFloat(float, float);
// Computes a base duration from settings scaled by energy level and proc index, then returns a random duration within a jittered min/max range.
// @fnv 0x006435c0
// src: COMMUNITY 0x006435c0
// pdb: AiFormulas::ComputeRandomSandboxSubProcessDuration | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: aiEngergyLevel, aiProcIndex
// pdb locals: fenergyMult, fdurationMax, fdurationMin, fbaseDuration, fenergy, fduration
float AiFormulas_ComputeRandomSandboxSubProcessDuration(int aiEngergyLevel, int aiProcIndex)
{
    float fenergyMult;
    float fdurationMax;
    float fdurationMin;
    float fbaseDuration;
    float fenergy;
    float fduration;
    fenergy = (float)aiEngergyLevel;
    fbaseDuration = fSandboxDurationBase.Float()->f * DAT_0119b194[aiProcIndex]->Float()->f;
    fenergyMult = fSandboxEnergyMult.Float()->f * DAT_0119b1ac[aiProcIndex]->Float()->f;
    fbaseDuration = (1 + fenergy * fenergyMult) * fbaseDuration;
    fdurationMin = (1 - fSandboxDurationRangeMult.Float()->f) * fbaseDuration;
    fdurationMax = (1 + fSandboxDurationRangeMult.Float()->f) * fbaseDuration;
    fduration = RandomFloat(fdurationMin, fdurationMax);
    return fduration;
}

extern int DAT_0119b144[];
extern SettingT_GameSettingCollection_* DAT_0119b17c[];

// Looks up the primary attribute and base value for a skill index from DAT_0119b144 and the setting table DAT_0119b17c, writing them to the output pointers.
// @fnv 0x00643bf0
// src: XBOX_RETAIL_PDB 0x82448e58
// pdb: AiFormulas::AVGetDerivedSkillPrimaryAttributeAndBase | AiFormulas.obj | debug, call graph (shared callers), medium
// pdb params: aiSkill, aiPrimaryAttribute, afBase
void __cdecl AiFormulas_AVGetDerivedSkillPrimaryAttributeAndBase(int aiSkill, int* aiPrimaryAttribute, float* afBase)
{
    *aiPrimaryAttribute = DAT_0119b144[aiSkill];
    *afBase = DAT_0119b17c[aiSkill]->Float()->f;
}

void __cdecl FUN_00ec6f20(int a, int b, int c, int d);
struct BSSimpleArray_View309 // src: XBOX_DEBUG_PDB 0x8293e5f8 (old: FUN_006c8980_stand)
{
    int pad;
    int a;
    int b;
    void BSSimpleArray_Sort_0(int fn);
};
// Calls FUN_00ec6f20 with the object's a and b fields, 0x10 and fn.
// @fnv 0x006c8980
// src: COMMUNITY 0x006c8980
void BSSimpleArray_View309::BSSimpleArray_Sort_0(int fn)
{
    FUN_00ec6f20(a, b, 0x10, fn);
}

void __cdecl AiFormulas_CalculateDerivedFatigue(int*, float);

// @fnv 0x00643820
// src: COMMUNITY 0x00643820
// pdb: AiFormulas::AVDeriveFatigue | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, aiWhich
// pdb locals: fendurance
void __cdecl AiFormulas_AVDeriveFatigue(int* pObj)
{
    float result = reinterpret_cast<ActorValueOwner*>(pObj)->GetPermanentActorValueAdjustment((ActorValue::Index)7);
    result = ActorValue::ActorValue_ClampActorValue((ActorValue::Index)7, result);
    AiFormulas_CalculateDerivedFatigue(pObj, result);
}

extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting310;

// @fnv 0x00643a50
// src: COMMUNITY 0x00643a50
// pdb: AiFormulas::AVDeriveBodyPartCondition | AiFormulas.obj | debug, upstream name already matches, high
// pdb params: apActor, aiWhich
float AiFormulas_AVDeriveBodyPartCondition()
{
    return originalRuntimeFloatSetting310.Float()->f;
}

float __cdecl AiFormulas_AVDeriveSkill(ActorValueOwner*, int, bool);

// Calls GetSkillValue with arg2, arg3 and false, returning the resulting float.
// @fnv 0x00643bd0
// src: COMMUNITY 0x00643bd0
// pdb: AiFormulas::AVDeriveSkill | AiFormulas.obj | debug, object-file gap fill, medium; the 2-argument overload; 0x00643c90 is the 3-argument one
// pdb params: apActor, aiWhich
// pdb locals: fresult
float __cdecl callback4C(void* arg2, int arg3)
{
    float result = AiFormulas_AVDeriveSkill(static_cast<ActorValueOwner*>(arg2), arg3, 0);
    return result;
}

extern SettingT_GameSettingCollection_ fPickPocketTargetSkillBase; // src: XBOX_RETAIL_PDB 0x830154e8 (old: g_011cd48c)
extern SettingT_GameSettingCollection_ fPickPocketAmountMult; // src: XBOX_RETAIL_PDB 0x8301550c (old: originalRuntimeFloatSetting154)
extern SettingT_GameSettingCollection_ fPickPocketActorSkillMult; // src: XBOX_RETAIL_PDB 0x830154dc (old: g_011cd8e4)
extern SettingT_GameSettingCollection_ fPickPocketMaxChance; // src: XBOX_RETAIL_PDB 0x83015554 (old: originalRuntimeFloatSetting157)
extern SettingT_GameSettingCollection_ fPickPocketAmountBase; // src: XBOX_RETAIL_PDB 0x83015500 (old: g_011cda88)
extern SettingT_GameSettingCollection_ fPickPocketTargetSkillMult; // src: XBOX_RETAIL_PDB 0x830154f4 (old: originalRuntimeFloatSetting153)
extern SettingT_GameSettingCollection_ fPickPocketActorSkillBase; // src: XBOX_RETAIL_PDB 0x830154d0 (old: g_011cdef8)
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting156;

// Computes a weighted sum of three inputs using float settings, truncates it to int, and clamps it between two setting bounds.
// @fnv 0x00643400
// src: XBOX_RETAIL_PDB 0x824485f8
// pdb: AiFormulas::ComputePickpocketSuccess | AiFormulas.obj | debug, call graph, medium
// pdb params: aiSneakSkillModed, aiTargetSneakModed, fAmountofItem
// pdb locals: factorsneak, result, ftargetsneak, famount
int __cdecl AiFormulas_ComputePickpocketSuccess(int aiFirst, int aiSecond, float afThird)
{
    int iresult = 0;
    float fTerm1 = fPickPocketActorSkillBase.Float()->f + fPickPocketActorSkillMult.Float()->f * aiFirst;
    float fTerm2 = fPickPocketTargetSkillBase.Float()->f + fPickPocketTargetSkillMult.Float()->f * aiSecond;
    float fTerm3 = fPickPocketAmountBase.Float()->f + fPickPocketAmountMult.Float()->f * afThird;
    iresult = (int)(fTerm1 + fTerm2 + fTerm3);
    if (iresult < originalRuntimeFloatSetting156.Float()->f)
        iresult = (int)originalRuntimeFloatSetting156.Float()->f;
    else if (iresult > fPickPocketMaxChance.Float()->f)
        iresult = (int)fPickPocketMaxChance.Float()->f;
    return iresult;
}

namespace fnv_00643a70 {
extern SettingT_GameSettingCollection_ fAVDHealRateEndurance6Bonus; // src: XBOX_RETAIL_PDB 0x83015f30 (old: g_011cd4d8)
extern SettingT_GameSettingCollection_ fAVDHealRateEndurance7Bonus; // src: XBOX_RETAIL_PDB 0x83015f3c (old: g_011cd360)
extern SettingT_GameSettingCollection_ fAVDHealRateEndurance8Bonus; // src: XBOX_RETAIL_PDB 0x83015f48 (old: g_011cda10)
extern SettingT_GameSettingCollection_ fAVDHealRateEndurance9Bonus; // src: XBOX_RETAIL_PDB 0x83015f54 (old: originalRuntimeFloatSetting311)
extern SettingT_GameSettingCollection_ fAVDHealRateEndurance10Bonus; // src: XBOX_RETAIL_PDB 0x83015f60 (old: originalRuntimeFloatSetting312)

// Reads actor value index 7 and returns the float from one of five settings based on the value (6-10), otherwise 0.
// @fnv 0x00643a70
// src: COMMUNITY 0x00643a70
// pdb: AiFormulas::AVDeriveHealingRate | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, aiWhich
// pdb locals: fresult
float __cdecl AiFormulas_AVDeriveHealingRate(ActorValueOwner* apActor)
{
    float fresult = 0.0f;
    switch (apActor->GetActorValueAsInteger(7))
    {
    case 6:
        fresult = fAVDHealRateEndurance6Bonus.Float()->f;
        break;
    case 7:
        fresult = fAVDHealRateEndurance7Bonus.Float()->f;
        break;
    case 8:
        fresult = fAVDHealRateEndurance8Bonus.Float()->f;
        break;
    case 9:
        fresult = fAVDHealRateEndurance9Bonus.Float()->f;
        break;
    case 10:
        fresult = fAVDHealRateEndurance10Bonus.Float()->f;
        break;
    }
    return fresult;
}
}  // namespace fnv_00643a70

extern SettingT_GameSettingCollection_ fAIEnergyLevelBase; // src: XBOX_RETAIL_PDB 0x83015518 (old: g_011cd550)
extern SettingT_GameSettingCollection_ fAIEnergyLevelMult; // src: XBOX_RETAIL_PDB 0x83015524 (old: g_011cd7f0)
extern SettingT_GameSettingCollection_ fAIMaxWanderTime; // src: XBOX_RETAIL_PDB 0x83015530 (old: originalRuntimeFloatSetting155)
// Computes a value from two float settings scaled by a, subtracts it from another setting, and halves the result.
// @fnv 0x006434f0
// src: COMMUNITY 0x006434f0
// pdb: AiFormulas::ComputeTimeTillNextWander | AiFormulas.obj | debug, upstream name already matches, high
// pdb params: aiEngergyLevel, afFatiguePercent
// pdb locals: fenergylevel
float AiFormulas_ComputeTimeTillNextWander(int aiValue)
{
    float fResult = fAIEnergyLevelBase.Float()->f + fAIEnergyLevelMult.Float()->f * aiValue;
    fResult = (fAIMaxWanderTime.Float()->f - fResult) / 2.0;
    return fResult;
}

namespace fnv_00643670 {
void __cdecl AiFormulas_CalculateDerivedHealth(ActorValueOwner*, float);
// @fnv 0x00643670
// src: COMMUNITY 0x00643670
// pdb: AiFormulas::AVDeriveHealth | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, aiWhich
// pdb locals: fendurance
void __cdecl AiFormulas_AVDeriveHealth(ActorValueOwner* p)
{
    float f = p->GetPermanentActorValueAdjustment((ActorValue::Index)7);
    f = ActorValue::ActorValue_ClampActorValue((ActorValue::Index)7, f);
    AiFormulas_CalculateDerivedHealth(p, f);
}
}  // namespace fnv_00643670

namespace fnv_006439d0 {
extern SettingT_GameSettingCollection_ fAVDActionPointsMult; // src: XBOX_RETAIL_PDB 0x83015ef4 (old: originalRuntimeFloatSetting306)
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting307;
// @fnv 0x006439d0
// src: COMMUNITY 0x006439d0
// pdb: AiFormulas::AVDeriveActionPoints | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, aiWhich
float AiFormulas_AVDeriveActionPoints(ActorValueOwner* apActorValueOwner)
{
    return (float)((double)apActorValueOwner->GetActorValueFloatByIndex((ActorValue::Index)10) *
                       fAVDActionPointsMult.Float()->f +
                   originalRuntimeFloatSetting307.Float()->f);
}
}  // namespace fnv_006439d0

namespace fnv_00643a10 {
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting308;
extern SettingT_GameSettingCollection_ fAVDCarryWeightBase; // src: XBOX_RETAIL_PDB 0x83015f18 (old: originalRuntimeFloatSetting309)
// @fnv 0x00643a10
// src: COMMUNITY 0x00643a10
// pdb: AiFormulas::AVDeriveCarryWeight | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, aiWhich
float AiFormulas_AVDeriveCarryWeight(ActorValueOwner* pActorValueOwner)
{
    return (double)pActorValueOwner->GetActorValueFloatByIndex((ActorValue::Index)5) *
               originalRuntimeFloatSetting308.Float()->f +
           fAVDCarryWeightBase.Float()->f;
}
}  // namespace fnv_00643a10

namespace fnv_00643b50 {
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting313;
extern SettingT_GameSettingCollection_ fAVDMeleeDamageStrengthMult; // src: XBOX_RETAIL_PDB 0x83015f90 (old: g_011cd12c)
extern double _DAT_01012060;

// @fnv 0x00643b50
// src: COMMUNITY 0x00643b50
// pdb: AiFormulas::AVDeriveFromPrimary | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, aiWhich
// pdb locals: fresult, fbonus
float AiFormulas_AVDeriveFromPrimary(ActorValueOwner* apActor, int aiWhich)
{
    float fResult = 0.0f;

    switch (aiWhich)
    {
    case 17: {
        float fClampedValue = floorf(static_cast<float>(
            ((static_cast<double>(apActor->GetActorValueFloatByIndex(5)) + originalRuntimeFloatSetting313.Float()->f) *
             fAVDMeleeDamageStrengthMult.Float()->f)));

        if (fClampedValue > _DAT_01012060)
            fResult += fClampedValue;
        break;
    }
    }

    return fResult;
}
}  // namespace fnv_00643b50

namespace fnv_00643540 {
struct SettingSlot16
{
    SettingT_GameSettingCollection_* m_00;
    SettingT_GameSettingCollection_* m_04;
    SettingT_GameSettingCollection_* m_08;
    SettingT_GameSettingCollection_* m_0c;
};

extern SettingSlot16 SandboxActivitySettings[]; // src: XBOX_RETAIL_PDB 0x83015de8 (old: DAT_011cd680)

float __cdecl AiFormulas_RandomHour(float afMin, float afMax);
float __cdecl RandomFloat_2(float afMin, float afMax);

// Reads four floats from the setting slot at aiIndex, combines the first two into afOutA and the last two into afOutB.
// @fnv 0x00643540
// src: XBOX_RETAIL_PDB 0x82448738
// pdb: AiFormulas::ComputeRandomSandboxActivityStartAndDuration | AiFormulas.obj | debug, object-file run extension, low
// pdb params: aiActivity, afStartOut, afDurationOut
// pdb locals: settings
void __cdecl AiFormulas_ComputeRandomSandboxActivityStartAndDuration(int aiIndex, float* afOutA, float* afOutB)
{
    SettingSlot16* slot = &SandboxActivitySettings[aiIndex];
    *afOutA = AiFormulas_RandomHour(slot->m_00->Float()->f, slot->m_04->Float()->f);
    *afOutB = RandomFloat_2(slot->m_08->Float()->f, slot->m_0c->Float()->f);
}
}  // namespace fnv_00643540

extern SettingT_GameSettingCollection_ fAVDHealthEnduranceOffset; // src: XBOX_RETAIL_PDB 0x83015e70 (old: originalRuntimeFloatSetting295)
extern SettingT_GameSettingCollection_ fAVDHealthEnduranceMult; // src: XBOX_RETAIL_PDB 0x83015e64 (old: originalRuntimeFloatSetting294)
extern SettingT_GameSettingCollection_ fAVDNPCHealthEnduranceOffset; // src: XBOX_RETAIL_PDB 0x83015e94 (old: originalRuntimeFloatSetting298)
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting297;
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting296;
// The shared Actor header does not declare the no-argument method at 0x0087f4e0.
// Its sole this pointer uses ECX under both thiscall and one-argument fastcall.
bool __fastcall ActorIsStub(Actor* actor);

// 0x00603fc0 and 0x006040d0 are NPC stat queries in tesnpc.cpp, absent from shared TESNPC.
class NPCFormulaQueries : public TESNPC
{
public:
    unsigned int TESNPC_GetFormHealthLeveled(int);
    unsigned int TESNPC_GetFormFatigueLeveled(int);
};
// Computes a level value from afLevel and runtime float settings, branching on v218/v360 and adjusting for stub actors or positive GetLevel.
// @fnv 0x006436c0
// src: XBOX_RETAIL_PDB 0x006436c0
// pdb: AiFormulas::CalculateDerivedHealth | AiFormulas.obj | retail, call graph (shared callers), high
// pdb params: apActor, afEndurance
// pdb locals: bpc, bnpc, fresult, pactor, pnpc
float __cdecl AiFormulas_CalculateDerivedHealth(ActorValueOwner* apActor, float afEndurance)
{
    float fResult = 0.0f;
    Actor* pActor2 = static_cast<Actor*>(apActor);
    bool b4 = pActor2->IsCharacter();
    bool b3 = pActor2->IsPlayerRef();
    if (b3)
    {
        fResult = (afEndurance + fAVDHealthEnduranceOffset.Float()->f) * fAVDHealthEnduranceMult.Float()->f;
    }
    else if (b4)
    {
        fResult = (afEndurance + fAVDNPCHealthEnduranceOffset.Float()->f) * originalRuntimeFloatSetting297.Float()->f;
    }
    if (ActorIsStub(pActor2) && b4 && !b3)
    {
        NPCFormulaQueries* pBase2 = static_cast<NPCFormulaQueries*>(pActor2->GetActorBase());
        fResult = (float)pBase2->TESNPC_GetFormHealthLeveled(0);
    }
    else if (b3 && pActor2->GetActorValueOwnerType() > 0)
    {
        fResult += (pActor2->GetActorValueOwnerType() - 1) * originalRuntimeFloatSetting296.Float()->f;
    }
    return fResult;
}

extern SettingT_GameSettingCollection_ fSneakBaseValue; // src: XBOX_RETAIL_PDB 0x83015020 (old: originalRuntimeFloatSetting86)
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting151;
extern SettingT_GameSettingCollection_ fSneakAmbushNonTargetMod; // src: XBOX_RETAIL_PDB 0x830154b8 (old: originalRuntimeFloatSetting152)
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting99;
extern SettingT_GameSettingCollection_ fSneakPerceptionSkillMax; // src: XBOX_RETAIL_PDB 0x830150ec (old: originalRuntimeFloatSetting100)
extern SettingT_GameSettingCollection_ fSneakAlertMod; // src: XBOX_RETAIL_PDB 0x830150d4 (old: originalRuntimeFloatSetting98)
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting97;
extern SettingT_GameSettingCollection_ fSneakCombatMod; // src: XBOX_RETAIL_PDB 0x830154a0 (old: originalRuntimeFloatSetting150)
extern SettingT_GameSettingCollection_ fSneakExteriorDistanceMult; // src: XBOX_RETAIL_PDB 0x830150f8 (old: originalRuntimeFloatSetting101)
extern SettingT_GameSettingCollection_ fSneakMaxDistance; // src: XBOX_RETAIL_PDB 0x8301502c (old: originalRuntimeFloatSetting87)
extern SettingT_GameSettingCollection_ fSneakDistanceAttenuationExponent; // src: XBOX_RETAIL_PDB 0x83015104 (old: originalRuntimeFloatSetting102)
extern SettingT_GameSettingCollection_ fSneakSoundLosMult; // src: XBOX_RETAIL_PDB 0x8301505c (old: originalRuntimeFloatSetting90)
extern SettingT_GameSettingCollection_ fSneakBootWeightBase; // src: XBOX_RETAIL_PDB 0x83015038 (old: originalRuntimeFloatSetting88)
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting91;
extern SettingT_GameSettingCollection_ fSneakSoundsMult; // src: XBOX_RETAIL_PDB 0x83015080 (old: originalRuntimeFloatSetting93)
extern SettingT_GameSettingCollection_ fSneakLightMoveMult; // src: XBOX_RETAIL_PDB 0x830150b0 (old: originalRuntimeFloatSetting95)
extern SettingT_GameSettingCollection_ fSneakLightRunMult; // src: XBOX_RETAIL_PDB 0x830150bc (old: originalRuntimeFloatSetting96)
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting92;
extern SettingT_GameSettingCollection_ fSneakSkillMult; // src: XBOX_RETAIL_PDB 0x83015050 (old: originalRuntimeFloatSetting89)
extern SettingT_GameSettingCollection_ fSneakBootWeightMult; // src: XBOX_RETAIL_PDB 0x83015044 (old: g_011cdc80)
extern SettingT_GameSettingCollection_ fSneakActionMult; // src: XBOX_RETAIL_PDB 0x83015098 (old: g_011cd080)
extern SettingT_GameSettingCollection_ fDetectionSneakLightMod; // src: XBOX_RETAIL_PDB 0x830150a4 (old: g_011cdb84)
extern SettingT_GameSettingCollection_ fDetectionLargeActorSizeMult; // src: XBOX_RETAIL_PDB 0x83015e58 (old: g_011cdeec)
extern SettingT_GameSettingCollection_ fSneakStealthBoyMult; // src: XBOX_RETAIL_PDB 0x83015110 (old: g_011cd310)
extern SettingT_GameSettingCollection_ iSneakStartBonus, iSneakLevelBonus, iSneakStartBonusLevelPenatly; // src: XBOX_RETAIL_PDB 0x83015e40 (old: g_011cd8c0)
int BSMAX_00647b70(int, int);
float BSMAX_2(float, float);
double FUN_00ec9ac0(double, double);
// @fnv 0x00642ed0
// src: XBOX_RETAIL_PDB 0x82448100
// pdb: AiFormulas::GetActorDetectedTarget | AiFormulas.obj | debug, object-file run extension, low
// pdb params: aiPercepA, aiSneakB, aiLineofSite, aiVisual, afDistance, aiLightLevelB, aiBlindess, abInvisibilityB, aiBootweightB, abMovingB, abSneakingB, abRunning, absleeping, abAlert, aiActionSound, aiTargetSize, bExterior, abInCombat, aiAmbushValue, afSoundSubtotal, afVisualSubtotal, afSkillSubtotal, iLevelA, iLevelB, iArmorB
// pdb locals: fmodperception, fModifiedDistanceAttenuation, frunmult, iRunning, fmovement, fAction, iSneakModified, iAlert, iCombat, fcalvalue, afAmbushMod, iSneakStart, fmoving, idetection, iVisual, imoving, fDistanceAttenuation, fvisual, fSounds, fsize, fSkill, iLos, fSkillscore, iSleeping ...
int __cdecl AiFormulas_GetActorDetectedTarget(int aiLevel, int aiBaseDamage, int a10, int aiDamage, float afCurrentHealth, int a1c,
                                int aiPercent, bool a24, int a28, bool abApplyAttackBonus, bool abApplyDeduction,
                                bool abApplyMultiplier, bool abFlag38, bool abFlag3c, int aiCount, int aiRepeats,
                                bool abMaxHealth, bool abFlag4c, int aiBonusType, float* apFirstDamage,
                                float* apSecondaryDamage, float* apThirdDamage, int a60, int a64, int aiPenalty)
{
    float fScaleTmp;
    float adjusted;
    float multiplier9;
    int flag3;
    float factors4;
    int count101;
    int base14;
    int flag6;
    int flag4c_2;
    float fTotal4;
    float bonusA;
    int extra6;
    float attackVal;
    int result7;
    int damage;
    int flag2cB;
    float ratio2;
    float secondary8;
    float first3;
    float repeats4;
    float weighted9;
    int flagA;
    float third_2;
    int flagVal5;
    float maximum3;
    float percentTmp;
    float deduction2;
    int flagVal9;
    float level5;

    result7 = 0;
    fTotal4 = fSneakBaseValue.Float()->f;
    base14 = aiBaseDamage;
    extra6 = *iSneakStartBonus.Setting_Int();
    base14 += *iSneakLevelBonus.Setting_Int() * (a64 - a60);
    extra6 -= a64 * *iSneakStartBonusLevelPenatly.Setting_Int();
    base14 += BSMAX_00647b70(extra6, 0);
    base14 -= aiPenalty;
    flag6 = 0;
    flagVal5 = 0;
    flag4c_2 = 0;
    if (abFlag3c)
        flag6 = 1;
    if (abFlag38)
        flagVal5 = 1;
    if (abFlag4c)
        flag4c_2 = 1;
    bonusA = 0.0f;
    if (aiBonusType == 1)
        bonusA = originalRuntimeFloatSetting151.Float()->f;
    else if (aiBonusType == 2.0)
        bonusA = fSneakAmbushNonTargetMod.Float()->f;
    fScaleTmp =
        originalRuntimeFloatSetting99.Float()->f +
        (fSneakPerceptionSkillMax.Float()->f - originalRuntimeFloatSetting99.Float()->f) * (aiLevel / 10.0f);
    fScaleTmp *= 1.0 + flag6 * fSneakAlertMod.Float()->f +
                 flagVal5 * originalRuntimeFloatSetting97.Float()->f +
                 flag4c_2 * fSneakCombatMod.Float()->f + bonusA;
    damage = aiDamage;
    if (a24)
        damage = 0;
    flagA = 0;
    if (a10 > 0)
        flagA = 1;
    flagVal9 = 0;
    if (abApplyDeduction)
        flagVal9 = 1;
    flag3 = 0;
    if (abApplyMultiplier)
        flag3 = 1;
    flag2cB = 0;
    if (abApplyAttackBonus)
        flag2cB = 1;
    maximum3 = abMaxHealth ? fSneakExteriorDistanceMult.Float()->f * fSneakMaxDistance.Float()->f
                           : fSneakMaxDistance.Float()->f;
    ratio2 = BSMAX_2((maximum3 - afCurrentHealth) / maximum3, 0.0f);
    ratio2 = FUN_00ec9ac0(ratio2, fSneakDistanceAttenuationExponent.Float()->f);
    adjusted = ratio2;
    if (!flagA && aiBonusType != 1)
        adjusted = ratio2 * fSneakSoundLosMult.Float()->f;
    attackVal = flag2cB * (fSneakBootWeightBase.Float()->f + fSneakBootWeightMult.Float()->f * a28);
    multiplier9 = 1.0f;
    if (flag3)
        multiplier9 = originalRuntimeFloatSetting91.Float()->f;
    attackVal *= multiplier9;
    count101 = (int)fSneakActionMult.Float()->f * aiCount;
    first3 = BSMAX_2(adjusted * fSneakSoundsMult.Float()->f * (count101 + attackVal), 0.0f);
    *apFirstDamage = first3;
    factors4 =
        1.0 + flag2cB * fSneakLightMoveMult.Float()->f + flag3 * fSneakLightRunMult.Float()->f;
    level5 = (fDetectionSneakLightMod.Float()->f + a1c) * originalRuntimeFloatSetting92.Float()->f;
    percentTmp = (100 - aiPercent) / 100;
    repeats4 = aiRepeats <= 1 ? 1.0 : 1.0 + (aiRepeats - 1.0) * fDetectionLargeActorSizeMult.Float()->f;
    secondary8 = BSMAX_2(damage * ratio2 * factors4 * level5 * percentTmp * repeats4, 0.0f);
    if (a24)
        secondary8 *= fSneakStealthBoyMult.Float()->f;
    *apSecondaryDamage = secondary8;
    deduction2 = base14 * flagVal9;
    weighted9 = fScaleTmp * ratio2;
    third_2 = fSneakSkillMult.Float()->f * (weighted9 - deduction2);
    *apThirdDamage = third_2;
    fTotal4 = fTotal4 + first3 + secondary8 + third_2;
    if (fTotal4 < 1.0 && fTotal4 > 0.0)
        result7 = 1;
    else
        result7 = (int)fTotal4;
    return result7;
}

extern SettingT_GameSettingCollection_ fAVDTagSkillBonus; // src: XBOX_RETAIL_PDB 0x8301605c (old: originalRuntimeFloatSetting327)
bool __cdecl ActorValue_IsSkill(int);
void __cdecl AiFormulas_AVGetDerivedSkillPrimaryAttributeAndBase(int aiSkill, int* aiPrimaryAttribute, float* afBase);
float __cdecl CalcSkillBase(float, float, float);
// @fnv 0x00643c90
// pdb: AiFormulas::AVDeriveSkill | AiFormulas.obj | retail, object-file run extension, high; the 3-argument overload AVDeriveSkill(ActorValueOwner*, ActorValue::Index, bool) at 0x82448f20; 0x00643bd0 is the 2-argument one
// pdb params: apActor, aiWhich, abBaseDerivation
// pdb locals: fresult, btagSkill, iprimaryAttribute, pform, preference
float __cdecl AiFormulas_AVDeriveSkill(ActorValueOwner* apActor, int aiWhich, bool abBaseDerivation) // src: XBOX_RETAIL_PDB 0x00643c90
{
    float fResult = 0.0f;
    if (ActorValue_IsSkill(aiWhich))
    {
        int iAttribute = -1;
        AiFormulas_AVGetDerivedSkillPrimaryAttributeAndBase(aiWhich, &iAttribute, &fResult);
        bool bUnused = false;
        if (iAttribute != -1)
        {
            if (!abBaseDerivation)
            {
                fResult = CalcSkillBase(fResult, apActor->GetActorValueFloatByIndex(iAttribute),
                                        apActor->GetActorValueFloatByIndex(11));
            }
            else
            {
                fResult = CalcSkillBase(
                    fResult,
                    ActorValue::ActorValue_ClampActorValue((ActorValue::Index)iAttribute,
                                           apActor->GetBaseActorValueFloat((ActorValue::Index)iAttribute) +
                                               apActor->GetDamageActorValue((ActorValue::Index)iAttribute)),
                    ActorValue::ActorValue_ClampActorValue((ActorValue::Index)11,
                                           apActor->GetBaseActorValueFloat((ActorValue::Index)11) +
                                               apActor->GetDamageActorValue((ActorValue::Index)11)));
            }
        }
        TESForm* pBase = apActor->GetActorValueOwnerForm();
        if (pBase && pBase->GetIsReference())
        {
            TESForm* pForm = pBase;
            if (pForm->IsActor())
            {
                TESNPC* pNPC = (TESNPC*)pForm;
                if (pNPC->GetClass() && pNPC->GetClass()->IsTagSkill((ActorValue::Index)aiWhich))
                {
                    fResult += fAVDTagSkillBonus.Float()->f;
                }
            }
        }
    }
    return fResult;
}

namespace fnv_00643ff0 {
struct ExtraData
{
    ExtraFollower* ExtraDataList_GetFollowerExtra();
};
struct FollowerEntry
{
    Actor* actor;
    float distance;
    float spacing;
    float radius;
};
int __cdecl CompareObjects(const void*, const void*);
struct FollowerArray
{
    void* operations;
    FollowerEntry* entries;
    unsigned int count;
    unsigned int capacity;
    FollowerArray(unsigned int);
    ~FollowerArray();
    FollowerEntry& GetElementAddress16(unsigned int);
    void BSSimpleArray_Sort_0(int(__cdecl*)(const void*, const void*));
    unsigned int FUN_0044ddc0();
};
extern SettingT_GameSettingCollection_ iAIDistanceRadiusMinLocation; // src: XBOX_RETAIL_PDB 0x83015770 (old: g_011cde98)
extern SettingT_GameSettingCollection_ fFollowSpaceBetweenFollowers; // src: XBOX_RETAIL_PDB 0x83015dd0 (old: originalRuntimeFloatSetting291)
float __cdecl BSMAX_2(float, float);

// Builds a sorted list of the leader's followers whose current package is type 1 and returns the accumulated spacing offset up to the given actor.
// @fnv 0x00643ff0
// src: XBOX_RETAIL_PDB 0x824494c8
// pdb: AiFormulas::GetFollowRadiusFudgeForMultipleFollowers | AiFormulas.obj | debug, object-file run extension, low
// pdb params: apActor, apFollowTarget
// pdb locals: pfollowerExtra, ffudge, inumActualFollowers, plist, pfollower, ppack, followerDists, fminFollowDist, i, followerInfo
float __cdecl AiFormulas_GetFollowRadiusFudgeForMultipleFollowers(Actor* actor, Actor* leader)
{
    float offset = 0.0f;
    ExtraFollower* pExtraFollower = leader ? reinterpret_cast<ExtraData*>(leader->BSFile_GetDevice())->ExtraDataList_GetFollowerExtra() : 0;
    if (pExtraFollower)
    {
        unsigned int count = 0;
        if (!pExtraFollower->list->IsEmpty())
        {
            BSSimpleList<Actor*>* node = pExtraFollower->list;
            while (node)
            {
                Actor* follower = node->GetItem();
                TESPackage* package = follower->MobileObject::GetCurrentPackage();
                if (package && package->GetPackType() == 1)
                    ++count;
                node = node->GetNext();
            }
        }
        if (count > 0)
        {
            FollowerArray followerList(count);
            unsigned int index = 0;
            BSSimpleList<Actor*>* followers = pExtraFollower->list;
            while (followers)
            {
                Actor* follower = followers->GetItem();
                TESPackage* package = follower->MobileObject::GetCurrentPackage();
                if (package && package->GetPackType() == 1)
                {
                    FollowerEntry& entry = followerList.GetElementAddress16(index);
                    entry.actor = follower;
                    entry.distance = (*static_cast<const Actor*>(leader)->GetPos() -
                                      *static_cast<const Actor*>(follower)->GetPos()).NiPoint3_SqrLength();
                    entry.spacing = (float)*iAIDistanceRadiusMinLocation.Setting_Int();
                    entry.radius = follower->Actor_GetRadius();
                    entry.spacing = package->GetPackageResult(actor, false);
                    ++index;
                }
                followers = followers->GetNext();
            }
            followerList.BSSimpleArray_Sort_0(CompareObjects);
            float distance = 0.0f;
            for (index = 0; index < followerList.FUN_0044ddc0(); ++index)
            {
                FollowerEntry& entry = followerList.GetElementAddress16(index);
                if (index > 0)
                    distance += followerList.GetElementAddress16(index - 1).radius + entry.radius +
                                fFollowSpaceBetweenFollowers.Float()->f;
                distance = BSMAX_2(distance, entry.spacing);
                if (followerList.GetElementAddress16(index).actor == actor)
                {
                    offset = distance - followerList.GetElementAddress16(index).spacing;
                    break;
                }
            }
        }
    }
    return offset;
}
}  // namespace fnv_00643ff0

extern "C" SettingT_GameSettingCollection_ fAVDCritLuckBase; // src: XBOX_RETAIL_PDB 0x83015f6c (old: g_011cdee0)
extern "C" SettingT_GameSettingCollection_ fAVDCritLuckMult; // src: XBOX_RETAIL_PDB 0x83015f78 (old: g_011cdb48)
// Returns the sum of a base setting value and the owner's actor value 11 multiplied by another setting value.
// @fnv 0x00643b10
// src: COMMUNITY 0x00643b10
// pdb: AiFormulas::AVDeriveCriticalChance | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, aiWhich
// pdb locals: fresult
float __cdecl AiFormulas_AVDeriveCriticalChance(ActorValueOwner* apActorValueOwner)
{
    float result = fAVDCritLuckBase.Float()->f + apActorValueOwner->GetActorValueFloatByIndex(11) * fAVDCritLuckMult.Float()->f;
    return result;
}

extern SettingT_GameSettingCollection_ fAVDFatigueBase; // src: XBOX_RETAIL_PDB 0x83015eac (old: originalRuntimeFloatSetting300)
extern SettingT_GameSettingCollection_ fAVDFatigueEnduranceMult; // src: XBOX_RETAIL_PDB 0x83015eb8 (old: originalRuntimeFloatSetting301)
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting302;
extern SettingT_GameSettingCollection_ fAVDNPCFatigueBase; // src: XBOX_RETAIL_PDB 0x83015ed0 (old: originalRuntimeFloatSetting303)
extern SettingT_GameSettingCollection_ originalRuntimeFloatSetting304;

// Computes a float result from afValue and runtime settings based on actor traits, level, and a shell check.
// @fnv 0x00643870
// src: COMMUNITY 0x00643870
// pdb: AiFormulas::CalculateDerivedFatigue | AiFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, afEndurance
// pdb locals: bpc, bnpc, fresult, pactor, pnpc
float __cdecl AiFormulas_CalculateDerivedFatigue(ActorValueOwner* apActor, float afEndurance)
{
    float fResult = 0.0f;
    Actor* pActor2 = static_cast<Actor*>(apActor);
    bool bHasTrait4 = pActor2->IsCharacter();
    bool bHasSpecial3 = pActor2->IsPlayerRef();

    if (bHasSpecial3)
    {
        fResult = fAVDFatigueBase.Float()->f + afEndurance * fAVDFatigueEnduranceMult.Float()->f;
    }
    else if (bHasTrait4)
    {
        fResult = fAVDNPCFatigueBase.Float()->f + afEndurance * originalRuntimeFloatSetting304.Float()->f;
    }

    if (ActorIsStub(pActor2) && bHasTrait4 && !bHasSpecial3)
    {
        NPCFormulaQueries* base2 = static_cast<NPCFormulaQueries*>(pActor2->GetActorBase());
        fResult = (float)base2->TESNPC_GetFormFatigueLeveled(1);
    }
    else if (bHasSpecial3)
    {
        if (pActor2->GetActorValueOwnerType() > 0)
        {
            fResult = (double)(pActor2->GetActorValueOwnerType() - 1) * originalRuntimeFloatSetting302.Float()->f + fResult;
        }
    }

    return fResult;
}
