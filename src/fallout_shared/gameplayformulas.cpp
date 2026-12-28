
// fallout_shared/gameplayformulas.cpp
// ActorValueUtility_gameplayformulas::ConvertActorValue (0x00648b50).

#include "../../include/ActorValueOwner.h"
// ActorValueUtility_gameplayformulas: local type (was include/ActorValueUtility.h, which had no evidence of one real class); its methods are 0x00648b50 GamePlayFormulas::GetRequiredExperiencePoints
class ActorValueUtility_gameplayformulas
{
public:
    static int __cdecl GamePlayFormulas_GetRequiredExperiencePoints(int);
};
#include "../../include/GameSettingCollection.h"
#include "../../include/InventoryStackRecord.h"
#include "../../include/SettingT_GameSettingCollection_.h"
#include "../../include/TESObjectARMO.h"
#include "../../include/TESObjectWEAP.h"

extern SettingT_GameSettingCollection_ iXPBase;
extern SettingT_GameSettingCollection_ iXPBumpBase;

// Returns 0 for levels <= 1, otherwise sums iXPBase plus repeated iXPBump increments across levels up to aiLevel - 1.
// @fnv 0x00648b50
// src: XBOX_DEBUG_PDB 0x00648b50
// pdb: GamePlayFormulas::GetRequiredExperiencePoints | GamePlayFormulas.obj | debug, call graph, high
// pdb params: aiWhichLevel
// pdb locals: iresult, ixpBump, ixpBumpBase, i
int ActorValueUtility_gameplayformulas::GamePlayFormulas_GetRequiredExperiencePoints(int aiWhichLevel)
{
    if (aiWhichLevel <= 1)
        return 0;
    int iTotal = *reinterpret_cast<int*>(iXPBase.Int());
    int iBase = iTotal;
    int iBump = *reinterpret_cast<int*>(iXPBumpBase.Int());
    for (int i = 1; i < aiWhichLevel - 1; ++i)
    {
        iBase += iBump;
        iTotal += iBase;
    }
    return iTotal;
}

// @fnv 0x005be4d0
// src: XBOX_PDB 0x005be4d0
int __fastcall PlayerCharacter_GetDifficultyLevel(char* pThis)
{
    return *(int*)(pThis + 0x7b8);
}

extern SettingT_GameSettingCollection_ fItemConditionValueMult;
extern SettingT_GameSettingCollection_ fItemConditionValueExp;
extern SettingT_GameSettingCollection_ fItemConditionValueBase;

double __cdecl fabsf_00408860(float);
float __cdecl pow_004dd130(float, float);

// @fnv 0x00647c00
float __cdecl ComputeItemValue(float afItemValue, float afItemHealthPercent)
{
    float fvalue = afItemValue;
    float fcondition = afItemHealthPercent / 10.0;
    if (fcondition < 0.0)
    {
        fcondition = 10.0f;
    }
    if (fvalue > 0.0)
    {
        fvalue = (1.0 - fItemConditionValueBase.Float()->f) * fvalue *
                     fItemConditionValueMult.Float()->f *
                     pow_004dd130(fcondition,
                                  fItemConditionValueExp.Float()->f) +
                 fvalue * fItemConditionValueBase.Float()->f;
    }
    return fabsf_00408860(fvalue) >= 1.0 ? InventoryStackRecord::RoundToNearestStep(fvalue, 1.0f) : fvalue;
}

extern SettingT_GameSettingCollection_ fMoveRunMult; // src: XBOX_RETAIL_PDB 0x011d0898 (old: originalRuntimeFloatSetting830)
float __cdecl GamePlayFormulas_GetActorWalkSpeed(void*, void*, void*, bool, bool, bool, bool);

// @fnv 0x00647f00
// src: XBOX_RETAIL_PDB 0x00647f00
// pdb: GamePlayFormulas::GetActorRunSpeed | GamePlayFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, pWeap, pArmor, abNoWeapon, abIsNpc, abIsSneaking, abOverEncumbered
// pdb locals: runSpeed
float __cdecl GamePlayFormulas_GetActorRunSpeed(void* apActor, void* pWeap, void* pArmor, bool abNoWeapon, bool abIsNpc,
                           bool abIsSneaking, bool abOverEncumbered)
{
    float runSpeed = 0.0f;
    runSpeed += GamePlayFormulas_GetActorWalkSpeed(apActor, pWeap, pArmor, abIsSneaking, abNoWeapon, abIsNpc, abOverEncumbered);
    runSpeed *= fMoveRunMult.Float()->f;
    return runSpeed;
}

extern SettingT_GameSettingCollection_ fActorSwimBreathBase;
extern SettingT_GameSettingCollection_ fActorSwimBreathMult;

// Returns the sum of the base float setting and aiEndurance multiplied by the per-point float setting.
// @fnv 0x00648a10
// src: COMMUNITY 0x00648a10
// pdb: Actor::IsPointDeepUnderWater | Actor.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to GamePlayFormulas::SwimBreathTime
// pdb params: aPoint, apCell, afHeight
float __cdecl GamePlayFormulas_SwimBreathTime(int aiEndurance)
{
    return fActorSwimBreathBase.Float()->f +
           (float)aiEndurance *
               fActorSwimBreathMult.Float()->f;
}

extern double kDouble_0p5_01011588;
double __cdecl _floor(float);

// Computes a floored value from aiIntelligence and kDouble_0p5_01011588 plus 10, adding 1 when aiLevel is even and aiIntelligence is odd.
// @fnv 0x00648c10
// src: XBOX_RETAIL_PDB 0x00648c10
// pdb: GamePlayFormulas::GetLevelUpSkillPoints | GamePlayFormulas.obj | retail, call graph (shared callers), high
// pdb params: apActor
// pdb locals: iresult
int __cdecl ComputeIntelligenceResult(int aiIntelligence, int aiLevel)
{
    float fresult = (double)aiIntelligence * kDouble_0p5_01011588 + 10.0;
    int iresult = _floor(fresult);
    if (aiLevel % 2 == 0 && aiIntelligence % 2 == 1)
    {
        iresult += 1;
    }
    return iresult;
}

float __cdecl GamePlayFormulas_GetActorWalkSpeed(void*, void*, void*, bool, bool, bool, bool);

// @fnv 0x00647f50
// src: XBOX_DEBUG_PDB 0x00647f50
// pdb: GamePlayFormulas::GetActorSwimWalkSpeed | GamePlayFormulas.obj | debug, upstream name already matches, high
// pdb params: apActor, pWeap, pArmor, abNoWeapon, abIsNpc, abOverEncumbered
// pdb locals: swimSpeed
float __cdecl GamePlayFormulas_GetActorSwimWalkSpeed(void* apActor, void* pWeap, void* pArmor, bool abNoWeapon, bool abIsSneaking,
                           bool abOverEncumbered)
{
    float runSpeed = GamePlayFormulas_GetActorWalkSpeed(apActor, pWeap, pArmor, false, abNoWeapon, abIsSneaking, abOverEncumbered);
    return runSpeed;
}

extern double g_d100;
extern double kDouble_0p7;

// @fnv 0x00648d70
void __cdecl ComputeInjuryEffectScalars(float* afResistanceTime, float* afMagnitude, float* afMouseScalar,
                                        float afInjuryPercent, float afPainPercent, int aiMedicineSkill)
{
    *afResistanceTime =
        (float)(aiMedicineSkill / g_d100 * kDouble_0p7 + (1.0 - afInjuryPercent) * 0.20000000298023224 +
                (1.0 - afPainPercent) * 0.10000000149011612);
    *afMagnitude = (float)((g_d100 - aiMedicineSkill) / g_d100 * kDouble_0p7 + afInjuryPercent * 0.20000000298023224 +
                           afPainPercent * 0.10000000149011612);
    *afMouseScalar = (float)(aiMedicineSkill / g_d100 * kDouble_0p7 + (1.0 - afInjuryPercent) * 0.20000000298023224 +
                             (1.0 - afPainPercent) * 0.10000000149011612);
}

extern double kDouble_60;

// @fnv 0x00648e10
float ScaleByConstant(float afValue)
{
    return static_cast<float>(afValue * kDouble_60);
}

extern double kDouble_0p5_01011588;

// @fnv 0x00648e30
float ScaleLimbWoundPercent(float afLimbWoundPercent)
{
    return static_cast<float>(afLimbWoundPercent * kDouble_0p5_01011588);
}

#include "../../include/ActorValue.h"

struct CombatDamageCalculator
{
    static float __cdecl GetActorValueMultiplier(ActorValueOwner*, ActorValue::Index, bool);
};
extern double _gModifierZero;
extern SettingT_GameSettingCollection_ fMoveSneakMult;
extern SettingT_GameSettingCollection_ fMoveMediumArmorPenalty;
extern SettingT_GameSettingCollection_ fMoveTwoCrippledLegsSpeedMult;
extern SettingT_GameSettingCollection_ fMoveBaseSpeed;
extern SettingT_GameSettingCollection_ fMove2HRPenalty;
extern SettingT_GameSettingCollection_ fMove2HBigPenalty;
extern SettingT_GameSettingCollection_ fMoveNoWeaponMult;
extern SettingT_GameSettingCollection_ fMoveHeavyArmorPenalty;
extern SettingT_GameSettingCollection_ fMoveOneCrippledLegSpeedMult;

// @fnv 0x00647d10
// src: XBOX_RETAIL_PDB 0x00647d10
// pdb: GamePlayFormulas::GetActorWalkSpeed | GamePlayFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, pWeap, pArmor, abSneaking, abNoWeapon, abIsNpc, abOverEncumbered
// pdb locals: fbaseSpeed, fcrippledTotal, fWeightFactor, fspeed, fwalkSpeed, flegConditionSpeedMult, eArmor
float GamePlayFormulas_GetActorWalkSpeed(ActorValueOwner* apActor, TESObjectWEAP* pWeap, TESObjectARMO* pArmor, bool abSneaking,
                   bool abNoWeapon, bool abIsNpc, bool abOverEncumbered)
{
    float fMult = 0.0f;
    if (pArmor)
    {
        unsigned char ucWeight = pArmor->GetArmorWeight();
        if (ucWeight == 1)
            fMult += fMoveHeavyArmorPenalty.Float()->f;
        else if (ucWeight == 2)
            fMult += fMoveMediumArmorPenalty.Float()->f;
    }
    if (pWeap && !abNoWeapon && pWeap->IsTwoHandedWeapon())
    {
        if (static_cast<const TESObjectWEAP*>(pWeap)->GetWeaponType() == 8 ||
            static_cast<const TESObjectWEAP*>(pWeap)->GetWeaponType() == 9)
            fMult += fMove2HBigPenalty.Float()->f;
        else if (static_cast<const TESObjectWEAP*>(pWeap)->GetWeaponType() != 2)
            fMult += fMove2HRPenalty.Float()->f;
    }
    float fPenalty = (1.0f - CombatDamageCalculator::GetActorValueMultiplier(apActor, (ActorValue::Index)0x1d, false)) +
                     (1.0f - CombatDamageCalculator::GetActorValueMultiplier(apActor, (ActorValue::Index)0x1e, false));
    float fBase = 1.0f;
    if (fPenalty == 1.0)
        fBase = fMoveOneCrippledLegSpeedMult.Float()->f;
    else if (fPenalty == 2.0)
        fBase = fMoveTwoCrippledLegsSpeedMult.Float()->f;
    if (!abOverEncumbered && apActor->GetActorValue((ActorValue::Index)0x48))
        fBase = 1.0f;
    float fResult = apActor->GetCurrentActorValue((ActorValue::Index)0x15) * 0.01;
    float fCrippled = fResult * fMoveBaseSpeed.Float()->f * fBase;
    float fSkill = fCrippled;
    if (abIsNpc && abNoWeapon)
        fSkill *= fMoveNoWeaponMult.Float()->f;
    fSkill = (1.0f - fMult) * fSkill;
    if (abSneaking)
        fSkill *= fMoveSneakMult.Float()->f;
    if (fSkill < _gModifierZero)
        return 0.0f;
    return fSkill;
}

namespace fnv_GetRepairedCondition {
extern double g_d100;

float __cdecl PrjMax_00404010(float, float);
float __cdecl BSMIN(float, float);
extern SettingT_GameSettingCollection_ fRepairMax;
extern SettingT_GameSettingCollection_ fRepairSkillMax;
extern SettingT_GameSettingCollection_ fRepairScavengeMult;
extern SettingT_GameSettingCollection_ fRepairMin;
extern SettingT_GameSettingCollection_ fRepairSkillBase;

// @fnv 0x00648090
// src: XBOX_DEBUG_PDB 0x00648090
// pdb: GamePlayFormulas::GetRepairedCondition | GamePlayFormulas.obj | debug, call graph (shared callers), high
// pdb params: aiRepairSkill, afCondition1, afCondition2, apiMinSkillNeeded
// pdb locals: fskillCap, fskillFactor, fresult, fitemFactor, fbestCondition
float GamePlayFormulas_GetRepairedCondition(int aiRepairSkill, float afCondition1, float afCondition2, int* apiMinSkillNeeded)
{
    float fMaxBonus;
    float fTotal = 0.0f;
    afCondition1 = afCondition1 / 10.0;
    afCondition2 = afCondition2 / 10.0;
    fMaxBonus = (fRepairMax.Float()->f - fRepairMin.Float()->f) * aiRepairSkill / g_d100;
    float fSkillValue = fRepairScavengeMult.Float()->f * BSMIN(afCondition1, afCondition2);
    float fMin = fRepairSkillBase.Float()->f +
                 (fRepairSkillMax.Float()->f - fRepairSkillBase.Float()->f) * aiRepairSkill / 100.0f;
    float fSkillBonus = PrjMax_00404010(afCondition1, afCondition2);
    fTotal = fSkillBonus + fRepairMin.Float()->f + fMaxBonus + fSkillValue;
    if (apiMinSkillNeeded)
    {
        if ((int)InventoryStackRecord::RoundToNearestStep(fTotal * g_d100, 1.0f) <=
            (int)InventoryStackRecord::RoundToNearestStep(fSkillBonus * g_d100, 1.0f))
            *apiMinSkillNeeded = (int)((fSkillBonus + (double)0.1f - fRepairSkillBase.Float()->f) * g_d100 /
                              (fRepairSkillMax.Float()->f - fRepairSkillBase.Float()->f));
    }
    return fTotal * 10.0;
}
}  // namespace fnv_GetRepairedCondition

extern double g_d100;
extern double kDouble_0p5_01011588;
struct MersenneTwister
{
    static MersenneTwister* __cdecl GetRandomGenerator();
    float Float(float afMin, float afMax);
};

// @fnv 0x00648fa0
// src: XBOX_RETAIL_PDB 0x00648fa0
// pdb: GamePlayFormulas::GetSurgeryAutoAttemptPercentages | GamePlayFormulas.obj | retail, call graph, high
// pdb params: afLimbHealPercent, afHealthDamagePercent, aiMedicineSkill, abMorphineUsed, afWoundPercent
void GamePlayFormulas_GetSurgeryAutoAttemptPercentages(float& afLimbHealPercent, float& afHealthDamagePercent, int aiMedicineSkill,
                            bool abMorphineUsed, float afWoundPercent)
{
    afLimbHealPercent = MersenneTwister::GetRandomGenerator()->Float(0.0f, aiMedicineSkill * g_d100 / g_d100 *
                                                                      (1.0 + abMorphineUsed * kDouble_0p5_01011588));
    afHealthDamagePercent = MersenneTwister::GetRandomGenerator()->Float(
        0.0f, (aiMedicineSkill - g_d100) / g_d100 * ((afWoundPercent - g_d100) / g_d100) * g_d100 *
                  (1.0 - abMorphineUsed * kDouble_0p5_01011588));
}

float __cdecl GamePlayFormulas_GetActorRunSpeed(void*, void*, void*, bool, bool, bool, bool);
// Calls GetActorRunSpeed with the given actor, weapon, armor and flags, passing false for the sixth argument, and returns the resulting swim speed.
// @fnv 0x00647f90
// src: XBOX_DEBUG_PDB 0x00647f90
// pdb: GamePlayFormulas::GetActorSwimRunSpeed | GamePlayFormulas.obj | debug, call graph, high
// pdb params: apActor, pWeap, pArmor, abNoWeapon, abIsNpc, abOverEncumbered
// pdb locals: swimSpeed
float __cdecl GamePlayFormulas_GetActorSwimRunSpeed(void* apActor, void* pWeap, void* pArmor, bool abNoWeapon, bool abIsNpc,
                           bool abOverEncumbered)
{
    float swimSpeed;
    swimSpeed = GamePlayFormulas_GetActorRunSpeed(apActor, pWeap, pArmor, abNoWeapon, abIsNpc, false, abOverEncumbered);
    return swimSpeed;
}

namespace fnv_GetScaledLevelValue {
extern SettingT_GameSettingCollection_ fActorSwimBreathDamage;
// @fnv 0x00648a50
float GetScaledLevelValue(int aiLevel)
{
    return (double)aiLevel * fActorSwimBreathDamage.Float()->f;
}
}  // namespace fnv_GetScaledLevelValue

namespace fnv_GetHealingRate {
extern double kDouble_3600;
extern SettingT_GameSettingCollection_ fHealingRateSleepingBase;
extern SettingT_GameSettingCollection_ fHealingRateSleepingMult;
// @fnv 0x00648b00
// src: XBOX_DEBUG_PDB 0x00648b00
// pdb: GamePlayFormulas::GetHealingRate | GamePlayFormulas.obj | debug, call graph, high
// pdb params: afHealingRate, abIsSleeping
// pdb locals: fresult
float __cdecl GamePlayFormulas_GetHealingRate(float afHealingRate, bool abIsSleeping)
{
    float result = afHealingRate / kDouble_3600;
    if (abIsSleeping)
    {
        result = fHealingRateSleepingBase.Float()->f / kDouble_3600 +
                 result * fHealingRateSleepingMult.Float()->f;
    }
    return result;
}
}  // namespace fnv_GetHealingRate

int __cdecl MinInt(int, int);
int __cdecl ComputeIntelligenceResult(int, int);

// Computes the intelligence result from the capped permanent actor value and owner type.
// @fnv 0x00648bc0
// src: XBOX_RETAIL_PDB 0x00648bc0
// pdb: GamePlayFormulas::GetLevelUpSkillPoints | GamePlayFormulas.obj | retail, call graph, high
// pdb params: apActor
// pdb locals: iresult
int __cdecl GamePlayFormulas_GetLevelUpSkillPoints_0(ActorValueOwner* apActor)
{
    int v;
    v = ComputeIntelligenceResult(MinInt(apActor->GetPermanentActorValue((ActorValue::Index)9), 10),
                                  apActor->GetActorValueOwnerType());
    return v;
}

namespace fnv_GetForceLockChance {
extern SettingT_GameSettingCollection_ fLockSkillBase;
int __cdecl MinInt(int, int);
int __cdecl MaxI_00647b70(int, int);
// @fnv 0x00648d30
// src: XBOX_DEBUG_PDB 0x00648d30
// pdb: GamePlayFormulas::GetForceLockChance | GamePlayFormulas.obj | debug, upstream name already matches, high
// pdb params: aiPlayerSkill, aiLockLevelMax
int GamePlayFormulas_GetForceLockChance(int aiPlayerSkill, int aiLockLevelMax)
{
    return MaxI_00647b70(MinInt(aiPlayerSkill - aiLockLevelMax + (int)fLockSkillBase.Float()->f, 100), 0);
}
}  // namespace fnv_GetForceLockChance

// @fnv 0x00647cf0
float ConvertUIntToFloat(unsigned int auiValue)
{
    return (float)auiValue;
}

extern SettingT_GameSettingCollection_ fMoveMinFlySpeed;
extern SettingT_GameSettingCollection_ fMoveMaxFlySpeed;

// @fnv 0x00647fd0
// src: XBOX_RETAIL_PDB 0x00647fd0
// pdb: GamePlayFormulas::GetActorFlySpeed | GamePlayFormulas.obj | retail, upstream name already matches, high
// pdb params: apActor, afEncumbrance
// pdb locals: flyMagnitude, flySpeed
float __cdecl GamePlayFormulas_GetActorFlySpeed(ActorValueOwner* actor)
{
    float result;        // Actor-value coefficient.
    float scale = 0.0f;  // Running interpolated output.
    result = (float)(actor->GetCurrentActorValue((ActorValue::Index)21) * 0.01);
    scale = fMoveMinFlySpeed.Float()->f;
    scale += (fMoveMaxFlySpeed.Float()->f - fMoveMinFlySpeed.Float()->f) * result;
    if (scale < _gModifierZero)
        return 0.0f;
    return scale;
}

extern SettingT_GameSettingCollection_ fMagicCostScale;
extern SettingT_GameSettingCollection_ fPotionT1MagMult;
extern SettingT_GameSettingCollection_ fMagicDurMagBaseCostMult;
extern SettingT_GameSettingCollection_ fPotionT1RetMagMult;
extern SettingT_GameSettingCollection_ fPotionT1RetDurMult;
extern SettingT_GameSettingCollection_ fPotionT1AleMagMult;
extern SettingT_GameSettingCollection_ fPotionT1AleDurMult;
extern SettingT_GameSettingCollection_ fPotionT1CalMagMult;

// Computes two values from afBase, afDivisor and game settings, then applies type-dependent multipliers and flags to both.
// @fnv 0x006482f0
// src: XBOX_DEBUG_PDB 0x006482f0
// pdb: GamePlayFormulas::CalculatePotionDurationMagnitude | GamePlayFormulas.obj | debug, call graph, high
// pdb params: aiMagnitude, aiDuration, afEffectCost, afPotionStrength, aiEquipment, bhostile, afRetortQuality, afAlembicQuality, afCalcinatorQuality, abPoison
void __cdecl GamePlayFormulas_CalculatePotionDurationMagnitude(float* aiMagnitude, float* aiDuration, float afEffectCost, float afPotionStrength, int aiEquipment,
                                  bool bhostile, float afRetortQuality, float afAlembicQuality, float afCalcinatorQuality, bool abPoison)
{
    *aiMagnitude = pow_004dd130(afPotionStrength * fPotionT1MagMult.Float()->f / afEffectCost, 1.0 / (fMagicCostScale.Float()->f + 1.0));
    *aiDuration = *aiMagnitude / fPotionT1MagMult.Float()->f / fMagicDurMagBaseCostMult.Float()->f;

    switch (aiEquipment)
    {
    case 1:
        if (!bhostile && !abPoison)
        {
            *aiMagnitude += afRetortQuality * fPotionT1RetMagMult.Float()->f * *aiMagnitude;
            *aiDuration += afRetortQuality * fPotionT1RetDurMult.Float()->f * *aiDuration;
        }
    case 2:
        if (bhostile && !abPoison)
        {
            *aiMagnitude += afAlembicQuality * fPotionT1AleMagMult.Float()->f * *aiMagnitude;
            *aiDuration += afAlembicQuality * fPotionT1AleDurMult.Float()->f * *aiDuration;
        }
        break;
    case 5:
        if (bhostile && !abPoison)
        {
            *aiMagnitude += afAlembicQuality * fPotionT1AleMagMult.Float()->f * *aiMagnitude + afCalcinatorQuality * fPotionT1CalMagMult.Float()->f * *aiMagnitude;
            *aiDuration += afAlembicQuality * fPotionT1AleDurMult.Float()->f * *aiDuration + afCalcinatorQuality * fPotionT1CalMagMult.Float()->f * *aiDuration;
        }
        else
        {
            *aiMagnitude += afCalcinatorQuality * fPotionT1CalMagMult.Float()->f * *aiMagnitude;
            *aiDuration += afCalcinatorQuality * fPotionT1CalMagMult.Float()->f * *aiDuration;
        }
    case 3:
        *aiMagnitude += afCalcinatorQuality * fPotionT1CalMagMult.Float()->f * *aiMagnitude;
        *aiDuration += afCalcinatorQuality * fPotionT1CalMagMult.Float()->f * *aiDuration;
        break;
    case 4:
        if (!bhostile && !abPoison)
        {
            *aiMagnitude += *aiMagnitude * afRetortQuality * fPotionT1RetMagMult.Float()->f + *aiDuration * afCalcinatorQuality * fPotionT1CalMagMult.Float()->f;
            *aiDuration += *aiDuration * afRetortQuality * fPotionT1RetDurMult.Float()->f + *aiDuration * afCalcinatorQuality * fPotionT1CalMagMult.Float()->f;
        }
        else
        {
            *aiMagnitude += afCalcinatorQuality * fPotionT1CalMagMult.Float()->f * *aiMagnitude;
            *aiDuration += afCalcinatorQuality * fPotionT1CalMagMult.Float()->f * *aiDuration;
        }
        break;
    }
}

extern SettingT_GameSettingCollection_ fMagicDurMagBaseCostMult_011d1998;
extern SettingT_GameSettingCollection_ fPotionT2RetDurMult;
extern SettingT_GameSettingCollection_ fPotionT2CalDurMult;
extern SettingT_GameSettingCollection_ fPotionT2AleDurMult;

// Divides afValue by afDivisor and a runtime setting into pfResult, then adds scaled adjustments selected by aiType and the two flags.
// @fnv 0x00648620
// src: XBOX_DEBUG_PDB 0x00648620
// pdb: GamePlayFormulas::CalculatePotionDuration | GamePlayFormulas.obj | debug, call graph, high
// pdb params: aiDuration, afEffectCost, afPotionStrength, aiEquipment, bhostile, afRetortQuality, afAlembicQuality, afCalcinatorQuality, abPoison
void __cdecl GamePlayFormulas_CalculatePotionDuration(float* aiDuration, float afEffectCost, float afPotionStrength, int aiEquipment, bool bhostile,
                                 float afRetortQuality, float afAlembicQuality, float afCalcinatorQuality, bool abPoison)
{
    *aiDuration = afPotionStrength / afEffectCost / fMagicDurMagBaseCostMult_011d1998.Float()->f;
    switch (aiEquipment)
    {
    case 1:
        if (!bhostile && !abPoison)
        {
            *aiDuration += *aiDuration * afRetortQuality * fPotionT2RetDurMult.Float()->f;
        }
    case 2:
        if (bhostile && !abPoison)
        {
            *aiDuration += *aiDuration * afAlembicQuality * fPotionT2AleDurMult.Float()->f;
        }
        break;
    case 3:
        *aiDuration += *aiDuration * afCalcinatorQuality * fPotionT2CalDurMult.Float()->f;
        break;
    case 5:
        if (bhostile && !abPoison)
        {
            *aiDuration += *aiDuration * afAlembicQuality * fPotionT2AleDurMult.Float()->f +
                         *aiDuration * afCalcinatorQuality * fPotionT2CalDurMult.Float()->f;
        }
        else
        {
            *aiDuration += *aiDuration * afCalcinatorQuality * fPotionT2CalDurMult.Float()->f;
        }
        break;
    case 4:
        if (!bhostile && !abPoison)
        {
            *aiDuration += *aiDuration * afRetortQuality * fPotionT2RetDurMult.Float()->f +
                         *aiDuration * afCalcinatorQuality * fPotionT2CalDurMult.Float()->f;
        }
        else
        {
            *aiDuration += *aiDuration * afCalcinatorQuality * fPotionT2CalDurMult.Float()->f;
        }
        break;
    }
}

namespace fnv_CalculatePotionMagnitude {
extern SettingT_GameSettingCollection_ fPotionT3RetMagMult;
extern SettingT_GameSettingCollection_ fPotionT3CalMagMult;
extern SettingT_GameSettingCollection_ fPotionT3AleMagMult;
extern SettingT_GameSettingCollection_ fMagicDurMagBaseCostMult_011d1998;
extern SettingT_GameSettingCollection_ fMagicCostScale_011d198c;

// Computes a value from a and b via pow and applies per-kind setting-based multipliers to it, writing the result to out.
// @fnv 0x00648810
// src: XBOX_DEBUG_PDB 0x00648810
// pdb: GamePlayFormulas::CalculatePotionMagnitude | GamePlayFormulas.obj | debug, object-file gap fill, medium
// pdb params: aiMagnitude, afEffectCost, afPotionStrength, aiEquipment, bhostile, afRetortQuality, afAlembicQuality, afCalcinatorQuality, abPoison
void __cdecl ComputeSettingAdjustedValue(float* pfResult, float afDivisor, float afDividend, int kind, bool flag,
                                         float x, float y, float z, bool other)
{
    *pfResult = pow_004dd130((afDividend / afDivisor) / fMagicDurMagBaseCostMult_011d1998.Float()->f,
                             1.0f / fMagicCostScale_011d198c.Float()->f);

    switch (kind)
    {
    case 1:
        if (!flag && !other)
            *pfResult = *pfResult + (*pfResult * x) * fPotionT3RetMagMult.Float()->f;
    case 2:
        if (flag && !other)
            *pfResult = *pfResult + (*pfResult * y) * fPotionT3AleMagMult.Float()->f;
        break;
    case 3:
        *pfResult = *pfResult + (*pfResult * z) * fPotionT3CalMagMult.Float()->f;
        break;
    case 5:
        if (flag && !other)
            *pfResult = *pfResult + (((*pfResult * y) * fPotionT3AleMagMult.Float()->f) * z) *
                                        fPotionT3CalMagMult.Float()->f;
        else
            *pfResult = *pfResult + (*pfResult * z) * fPotionT3CalMagMult.Float()->f;
        break;
    case 4:
        if (!flag && !other)
            *pfResult = *pfResult + (((*pfResult * x) * fPotionT3RetMagMult.Float()->f) * z) *
                                        fPotionT3CalMagMult.Float()->f;
        else
            *pfResult = *pfResult + (*pfResult * z) * fPotionT3CalMagMult.Float()->f;
        break;
    }
}
}  // namespace fnv_CalculatePotionMagnitude

namespace fnv_ComputeSettingLerp {
extern SettingT_GameSettingCollection_ fImpactShaderMaxDistance;
extern SettingT_GameSettingCollection_ fImpactShaderMinMagnitude;
extern SettingT_GameSettingCollection_ fImpactShaderMaxMagnitude;
// @fnv 0x00648a80
// pdb: GamePlayFormulas::CalcImpactShaderAmount | GamePlayFormulas.obj | debug, object-file run extension, low
// pdb params: afDistance
// pdb locals: fnormalizedDistance
float ComputeSettingLerp(float fValue)
{
    if (fValue > fImpactShaderMaxDistance.Float()->f)
        return 0.0f;
    float fRatio = 1.0f - fValue / fImpactShaderMaxDistance.Float()->f;
    float fLerp = fImpactShaderMinMagnitude.Float()->f +
                  (fImpactShaderMaxMagnitude.Float()->f -
                   fImpactShaderMinMagnitude.Float()->f) *
                      fRatio;
    return fLerp;
}
}  // namespace fnv_ComputeSettingLerp

extern SettingT_GameSettingCollection_ fFatigueReturnBase;
extern SettingT_GameSettingCollection_ fFatigueReturnMult;

// Returns the sum of two setting values, with the second multiplied by fValue times 10.0f.
// @fnv 0x00648050
// src: XBOX_DEBUG_PDB 0x00648050
// pdb: GamePlayFormulas::GetFatigueReturnRate | GamePlayFormulas.obj | debug, call graph, medium
// pdb params: afActorEndurance
float __cdecl GamePlayFormulas_CalcFatigueReturn(float fValue)
{
    return fFatigueReturnBase.Float()->f + fFatigueReturnMult.Float()->f * (fValue * 10.0f);
}

extern SettingT_GameSettingCollection_ g_kSettingBaseD8230;
extern SettingT_GameSettingCollection_ g_kSettingMaxD8230;
extern SettingT_GameSettingCollection_ g_kSettingMultD8230;

float __cdecl RoundToNearestStep_004bd510(float fValue, float fMin);
int __cdecl MaxI_00647b70(int iValue, int iMin);

// Computes a level-scaled multiplier from base/max settings and difficulty, clamps it to a minimum of 1.0, and returns the integer result.
// @fnv 0x00648230
// src: XBOX_DEBUG_PDB 0x00648230
// pdb: GamePlayFormulas::GetRepairCost | GamePlayFormulas.obj | debug, call graph, high
// pdb params: aiVendorRepairSkill, afCondition, afValue
// pdb locals: fskillCap, iresult, fresult
int __cdecl GamePlayFormulas_GetRepairCost(int aiVendorRepairSkill, float afCondition, float afValue)
{
    int iResult = 0;
    float fValue = 0.0f;
    float fLevelValue =
        g_kSettingBaseD8230.Float()->f + (g_kSettingMaxD8230.Float()->f - g_kSettingBaseD8230.Float()->f) * aiVendorRepairSkill / 100.0f;
    afCondition = afCondition / 10.0;
    fValue = g_kSettingMultD8230.Float()->f * afValue * ((fLevelValue - afCondition) / 10.0);
    if (fValue > 0.5)
        iResult = MaxI_00647b70((int)RoundToNearestStep_004bd510(fValue, 1.0f), 1);
    return iResult;
}

namespace fnv_GetBarterMultipliers {
extern SettingT_GameSettingCollection_ fBarterBuyBase;
extern SettingT_GameSettingCollection_ fBarterBuyMult;
extern SettingT_GameSettingCollection_ fBarterSellBase;
extern SettingT_GameSettingCollection_ fBarterSellMult;
// Computes buy and sell price multipliers from skill-based float settings and writes them to the output pointers.
// @fnv 0x00649050
// src: XBOX_DEBUG_PDB 0x00649050
// pdb: GamePlayFormulas::GetBarterMultipliers | GamePlayFormulas.obj | debug, call graph, medium
// pdb params: aiBarterSkill, afBuyMult, afSellMult
void Gameplayformulas_GetSkillPriceMultipliers(int iSkill, float* pfBuyMult, float* pfSellMult)
{
    *pfBuyMult = fBarterBuyBase.Float()->f + fBarterBuyMult.Float()->f * iSkill / 100.0f;
    *pfSellMult = fBarterSellBase.Float()->f + fBarterSellMult.Float()->f * iSkill / 100.0f;
}
}  // namespace fnv_GetBarterMultipliers

