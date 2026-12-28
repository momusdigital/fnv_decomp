// fallout_shared/magic/magicformulas.cpp: FlaggedData (10 functions)

#include "magicformulas_packet.h"
#include "../../../include/Setting.h"
#include "../../../include/SettingT_GameSettingCollection_.h"
// @fnv 0x0040e210
int FlaggedData::ContainsAnyFlag(unsigned int mask)
{
    return (flags & mask) != 0;
}
// Returns the result of Projectile_GetShooter on the object from GetMaximumDepth when it exists and its GetIndex is nonzero, otherwise 0.
// @fnv 0x00703350
// src: XBOX_DEBUG_PDB 0x00703350
// pdb: Interface::GetActivateREFR | Interface.obj | debug, call graph, high
int FlaggedData::GetPlayerValue()
{
    if (InterfaceManager_GetSingleton() && reinterpret_cast<QuestStage*>(InterfaceManager_GetSingleton())->GetIndex())
        return reinterpret_cast<int>(InterfaceManager_GetSingleton()->Projectile_GetShooter());
    return 0;
}

float __cdecl PrjMax_00404010(float, float);
float __cdecl pow_004dd130(float, float);
extern Setting fMagicRangeTargetCostMult;
extern Setting fMagicAreaBaseCostMult;
extern Setting fMagicCostScale_011d198c;
extern Setting fMagicDurMagBaseCostMult_011d1998;

// Computes an effect cost from base cost, area, duration and magnitude, applying area, duration and magnitude modifiers and a range-target multiplier.
// @fnv 0x006490b0
// src: XBOX_RETAIL_PDB 0x006490b0
// pdb: MagicFormulas::GetMagicEffectCost | MagicFormulas.obj | retail, call graph (shared callers), high
// pdb params: afBaseEffectCost, aiArea, aiDuration, aiMagnitude, abIsRangeTarget
// pdb locals: fdurationModifier, fmagnitudeModifier, fareaModifier, fbaseCost
float __cdecl MagicFormulas_GetMagicEffectCost(float afBaseEffectCost, int aiArea, int aiDuration, int aiMagnitude, bool abIsRangeTarget)
{
    float fdurationModifier;
    float fmagnitudeModifier;
    float fareaModifier;
    float fbaseCost;
    fareaModifier = PrjMax_00404010(*fMagicAreaBaseCostMult.Float() * (float)aiArea, 1.0f);
    fdurationModifier =
        afBaseEffectCost * *fMagicDurMagBaseCostMult_011d1998.Float() * (aiDuration == 0 ? 1.0f : (float)aiDuration);
    fmagnitudeModifier =
        aiMagnitude == 0 ? 1.0f : pow_004dd130((float)aiMagnitude, *fMagicCostScale_011d198c.Float());
    fbaseCost = fareaModifier * fdurationModifier * fmagnitudeModifier;
    return (abIsRangeTarget ? *fMagicRangeTargetCostMult.Float() : 1.0f) * fbaseCost;
}

// @fnv 0x006494b0
// src: XBOX_DEBUG_PDB 0x006494b0
// pdb: NiPow | MagicFormulas.obj | debug, call graph (shared callers), high
// pdb params: fBase, fExponent
float NiPow(float fBase, float fExponent)
{
    return pow_004dd130(fBase, fExponent);
}

extern double g_d100;
// Returns 0 if either input is at least g_d100, otherwise computes 1 - ((1 - a/g_d100) * (b/g_d100) + a/g_d100).
// @fnv 0x006492a0
// src: XBOX_DEBUG_PDB 0x006492a0
// pdb: MagicFormulas::GetEnchantmentCharge | MagicFormulas.obj | debug, object-file gap fill, medium
// pdb params: afSpellCost
float MagicFormulas_GetMagicTargetResistance(float a, float b)
{
    if (a >= g_d100 || b >= g_d100)
        return 0.0f;
    float fResult;
    {
        float fNormA = a / g_d100;
        float fNormB = b / g_d100;
        fResult = 1.0f - ((1.0f - fNormA) * fNormB + fNormA);
    }
    return fResult;
}

extern Setting fMagicLevelMagnitudeMult;
extern Setting iMagnitudeLevelAffectsAll;
// Scales afMagnitude by a runtime float setting and returns true if the result reaches the global int threshold or is at least aiTargetLevel.
// @fnv 0x006494d0
// src: XBOX_DEBUG_PDB 0x006494d0
// pdb: MagicFormulas::CheckTargetLevelMagnitude | MagicFormulas.obj | debug, upstream name already matches, high
// pdb params: aiTargetLevel, afMagnitude
// pdb locals: fmagnitudeLevel
bool MagicFormulas_CheckTargetLevelMagnitude(int aiTargetLevel, float afMagnitude)
{
    float fScaledMagnitude;
    fScaledMagnitude = afMagnitude * *fMagicLevelMagnitudeMult.Float();
    if (*iMagnitudeLevelAffectsAll.Int() <= fScaledMagnitude)
        return true;
    else
        return aiTargetLevel <= fScaledMagnitude;
}

extern Setting fMagicExplosionAgilityMult;
extern Setting fMagicExplosionPowerBase;
extern Setting fMagicExplosionPowerMult;

// @fnv 0x00649300
// src: XBOX_DEBUG_PDB 0x00649300
// pdb: MagicFormulas::CheckExplosionStrength | MagicFormulas.obj | debug, call graph (shared callers), medium
// pdb params: aiCost, aiArea, afDistance, aiAgility, aiLuck, afFatiguePercentage
// pdb locals: fmodAgility, fblastPower, fdistanceRatio
float ComputeBlastPower(int aiCost, int aiAgility, float afDistance, int aiLuck, int aiArea, float afFatiguePercentage)
{
    float fblastPower = 0.0f;
    float fdistanceRatio = 0.0f;
    if (aiAgility > 0)
    {
        fdistanceRatio = afDistance / (float)aiAgility;
        fdistanceRatio = fdistanceRatio * fdistanceRatio;
        fdistanceRatio = 1.0f - fdistanceRatio;
    }
    else
    {
        fdistanceRatio = 1.0f;
    }
    fblastPower =
        *fMagicExplosionPowerMult.Float() * fdistanceRatio * aiCost + *fMagicExplosionPowerBase.Float();
    float fLuck = (float)aiLuck;
    fblastPower = fblastPower - fLuck * *fMagicExplosionAgilityMult.Float();
    return fblastPower;
}

extern Setting fMagicSunDamageMinWeather;
extern Setting fMagicSunDamageSunHiddenScale;
extern Setting fMagicSunDamageWaterScale;
extern Setting fMagicSunDamageBaseDamage;
float NiPow(float fBase, float fExponent);

// Returns 0 outside [afStart, afEnd]; otherwise scales afBase by a curve from afTime, afSkill and settings, with flag-dependent multipliers.
// @fnv 0x00649390
// src: XBOX_RETAIL_PDB 0x00649390
// pdb: MagicFormulas::CalcSunDamage | MagicFormulas.obj | retail, upstream name already matches, high
// pdb params: afMagnitude, afTimeOfDay, afSunrise, afSunset, abSunVisible, afWeatherScale, abUnderWater
// pdb locals: fweatherScale, fdamage, fdirectSunDamageScale, fnoon, fwaterScale, ftimeMult
float __cdecl MagicFormulas_CalcSunDamage(float afMagnitude, float afTimeOfDay, float afSunrise, float afSunset, bool abSunVisible, float afWeatherScale,
                           bool abUnderWater)
{
    if (afTimeOfDay < afSunrise || afTimeOfDay > afSunset)
        return 0.0f;
    float fRatio9;
    float fFlag2Mult_;
    const float fMid = 12.0f;
    float fFlag1Mult4;
    {
        float fResult;
        float fSkillMult;
        if (afTimeOfDay > fMid)
            fRatio9 = (fMid - afTimeOfDay) / (fMid - afSunset);
        else
            fRatio9 = (fMid - afTimeOfDay) / (fMid - afSunrise);
        fRatio9 = 1.0f - NiPow(fRatio9, 4.0f);
        fSkillMult = (1.0f - *fMagicSunDamageMinWeather.Float()) * afWeatherScale + *fMagicSunDamageMinWeather.Float();
        fFlag1Mult4 = !abSunVisible ? *fMagicSunDamageSunHiddenScale.Float() : 1.0f;
        fFlag2Mult_ = abUnderWater ? *fMagicSunDamageWaterScale.Float() : 1.0f;
        fResult = *fMagicSunDamageBaseDamage.Float() * afMagnitude * fRatio9 * fSkillMult * fFlag2Mult_ * fFlag1Mult4;
        return fResult;
    }
}

extern SettingT<GameSettingCollection> fMagicCasterSkillCostBase;
extern SettingT<GameSettingCollection> fMagicCasterSkillCostMult;

// Multiplies param_1 by the sum of two runtime float settings, the second weighted by one minus param_2 divided by g_d100.
// @fnv 0x00649180
// src: XBOX_DEBUG_PDB 0x00649180
// pdb: MagicFormulas::AdjustMagicSpellCost | MagicFormulas.obj | debug, call graph, high
// pdb params: afSpellCost, aiCasterSkill, aiCasterLuck
// pdb locals: fSkillModifier, fskill
float __cdecl MagicFormulas_AdjustMagicSpellCost(float afValue, int aiPercent)
{
    float quotient = (float)(aiPercent / g_d100);
    float result = *fMagicCasterSkillCostBase.Float() +
                   (1.0f - quotient) * *fMagicCasterSkillCostMult.Float();
    return afValue * result;
}

extern Setting fMagicSpellLevelCostBase;
extern Setting fMagicSpellLevelCostMult;
extern SettingT<GameSettingCollection> fMagicSpellLevelApprenticeMin;
extern SettingT<GameSettingCollection> fMagicSpellLevelJourneymanMin;
extern SettingT<GameSettingCollection> fMagicSpellLevelExpertMin;
extern SettingT<GameSettingCollection> fMagicSpellLevelMasterMin;
// Computes a band index from a linear combination of two global floats and argument, returning 0 to 4 based on which setting threshold it falls below.
// @fnv 0x006491d0
// src: XBOX_DEBUG_PDB 0x006491d0
// pdb: MagicFormulas::GetMagicSpellLevel | MagicFormulas.obj | debug, object-file gap fill, medium
// pdb params: afSpellCost
// pdb locals: fadjustedCost
int GetBandIndex(float afValue)
{
    float f = *fMagicSpellLevelCostBase.Float() + *fMagicSpellLevelCostMult.Float() * afValue;
    int r;
    if (f < *fMagicSpellLevelApprenticeMin.Float())
    {
        r = 0;
    }
    else
    {
        int b;
        if (f < *fMagicSpellLevelJourneymanMin.Float())
        {
            b = 1;
        }
        else
        {
            int c;
            if (f < *fMagicSpellLevelExpertMin.Float())
            {
                c = 2;
            }
            else
            {
                int d;
                if (f < *fMagicSpellLevelMasterMin.Float())
                    d = 3;
                else
                    d = 4;
                c = d;
            }
            b = c;
        }
        r = b;
    }
    return r;
}
