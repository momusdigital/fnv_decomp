// fallout_shared/magic/magicformulas.cpp: FlaggedData (10 functions)

#include "magicformulas_packet.h"
#include "../../../include/Setting.h"
#include "../../../include/SettingT_GameSettingCollection_.h"
// @fnv 0x0040e210
int FlaggedData::ContainsAnyFlag(unsigned int mask)
{
    return (flags & mask) != 0;
}
// Returns the result of FUN_00874480 on the object from FUN_004b7210 when it exists and its GetIndex is nonzero, otherwise 0.
// @fnv 0x00703350
// src: XBOX_DEBUG_PDB 0x829ac7d0
// pdb: Interface::GetActivateREFR | Interface.obj | debug, call graph, high
int FlaggedData::Interface_GetActivateREFR()
{
    if (InterfaceManager_GetSingleton() && reinterpret_cast<QuestStage*>(InterfaceManager_GetSingleton())->GetIndex())
        return reinterpret_cast<int>(InterfaceManager_GetSingleton()->Projectile_GetShooter());
    return 0;
}

float __cdecl BSMAX_2(float, float);
float __cdecl crt_pow(float, float);
extern Setting fMagicRangeTargetCostMult; // src: XBOX_RETAIL_PDB 0x8301975c (old: originalRuntimeFloatSetting1116)
extern Setting fMagicAreaBaseCostMult; // src: XBOX_RETAIL_PDB 0x83019744 (old: originalRuntimeFloatSetting1114)
extern Setting originalRuntimeFloatSetting1209;
extern Setting fMagicDurMagBaseCostMult; // src: XBOX_RETAIL_PDB 0x83019750 (old: originalRuntimeFloatSetting1115)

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
    fareaModifier = BSMAX_2(*fMagicAreaBaseCostMult.Float() * (float)aiArea, 1.0f);
    fdurationModifier =
        afBaseEffectCost * *fMagicDurMagBaseCostMult.Float() * (aiDuration == 0 ? 1.0f : (float)aiDuration);
    fmagnitudeModifier =
        aiMagnitude == 0 ? 1.0f : crt_pow((float)aiMagnitude, *originalRuntimeFloatSetting1209.Float());
    fbaseCost = fareaModifier * fdurationModifier * fmagnitudeModifier;
    return (abIsRangeTarget ? *fMagicRangeTargetCostMult.Float() : 1.0f) * fbaseCost;
}

// @fnv 0x006494b0
// src: XBOX_DEBUG_PDB 0x82848858 (was XBOX_PDB)
// pdb: NiPow | MagicFormulas.obj | debug, call graph (shared callers), high
// pdb params: fBase, fExponent
float NiPow_2(float fBase, float fExponent)
{
    return crt_pow(fBase, fExponent);
}

extern double g_d100;
// Returns 0 if either input is at least g_d100, otherwise computes 1 - ((1 - a/g_d100) * (b/g_d100) + a/g_d100).
// @fnv 0x006492a0
// src: COMMUNITY 0x006492a0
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

extern Setting fMagicLevelMagnitudeMult; // src: XBOX_RETAIL_PDB 0x83019bd0 (old: originalRuntimeFloatSetting1183)
extern Setting iMagnitudeLevelAffectsAll; // src: XBOX_RETAIL_PDB 0x83019e64 (old: g_011d1a14)
// Scales afMagnitude by a runtime float setting and returns true if the result reaches the global int threshold or is at least aiTargetLevel.
// @fnv 0x006494d0
// src: XBOX_PDB 0x006494d0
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

extern Setting fMagicExplosionAgilityMult; // src: XBOX_RETAIL_PDB 0x83019894 (old: g_011d1cd0)
extern Setting fMagicExplosionPowerBase; // src: XBOX_RETAIL_PDB 0x8301987c (old: originalRuntimeFloatSetting1132)
extern Setting originalRuntimeFloatSetting1133;

// @fnv 0x00649300
// src: XBOX_RETAIL_PDB 0x8244e050
// pdb: MagicFormulas::CheckExplosionStrength | MagicFormulas.obj | debug, call graph (shared callers), medium
// pdb params: aiCost, aiArea, afDistance, aiAgility, aiLuck, afFatiguePercentage
// pdb locals: fmodAgility, fblastPower, fdistanceRatio
float MagicFormulas_CheckExplosionStrength(int aiCost, int aiAgility, float afDistance, int aiLuck, int aiArea, float afFatiguePercentage)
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
        *originalRuntimeFloatSetting1133.Float() * fdistanceRatio * aiCost + *fMagicExplosionPowerBase.Float();
    float fLuck = (float)aiLuck;
    fblastPower = fblastPower - fLuck * *fMagicExplosionAgilityMult.Float();
    return fblastPower;
}

extern Setting fMagicSunDamageMinWeather; // src: XBOX_RETAIL_PDB 0x83019a14 (old: g_011d1938)
extern Setting fMagicSunDamageSunHiddenScale; // src: XBOX_RETAIL_PDB 0x83019a08 (old: originalRuntimeFloatSetting1161)
extern Setting fMagicSunDamageWaterScale; // src: XBOX_RETAIL_PDB 0x830199fc (old: originalRuntimeFloatSetting1160)
extern Setting fMagicSunDamageBaseDamage; // src: XBOX_RETAIL_PDB 0x830199f0 (old: originalRuntimeFloatSetting1159)
float NiPow_2(float fBase, float fExponent);

// Returns 0 outside [afStart, afEnd]; otherwise scales afBase by a curve from afTime, afSkill and settings, with flag-dependent multipliers.
// @fnv 0x00649390
// src: XBOX_PDB 0x00649390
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
        fRatio9 = 1.0f - NiPow_2(fRatio9, 4.0f);
        fSkillMult = (1.0f - *fMagicSunDamageMinWeather.Float()) * afWeatherScale + *fMagicSunDamageMinWeather.Float();
        fFlag1Mult4 = !abSunVisible ? *fMagicSunDamageSunHiddenScale.Float() : 1.0f;
        fFlag2Mult_ = abUnderWater ? *fMagicSunDamageWaterScale.Float() : 1.0f;
        fResult = *fMagicSunDamageBaseDamage.Float() * afMagnitude * fRatio9 * fSkillMult * fFlag2Mult_ * fFlag1Mult4;
        return fResult;
    }
}

extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1117;
extern SettingT<GameSettingCollection> fMagicCasterSkillCostMult; // src: XBOX_RETAIL_PDB 0x83019774 (old: originalRuntimeFloatSetting1118)

// Multiplies param_1 by the sum of two runtime float settings, the second weighted by one minus param_2 divided by g_d100.
// @fnv 0x00649180
// src: XBOX_DEBUG_PDB 0x00649180
// pdb: MagicFormulas::AdjustMagicSpellCost | MagicFormulas.obj | debug, call graph, high
// pdb params: afSpellCost, aiCasterSkill, aiCasterLuck
// pdb locals: fSkillModifier, fskill
float __cdecl MagicFormulas_AdjustMagicSpellCost(float afValue, int aiPercent)
{
    float quotient = (float)(aiPercent / g_d100);
    float result = *originalRuntimeFloatSetting1117.Float() +
                   (1.0f - quotient) * *fMagicCasterSkillCostMult.Float();
    return afValue * result;
}

extern Setting fMagicSpellLevelCostBase; // src: XBOX_RETAIL_PDB 0x83019780 (old: g_011d158c)
extern Setting fMagicSpellLevelCostMult; // src: XBOX_RETAIL_PDB 0x8301978c (old: g_011d1b98)
extern SettingT<GameSettingCollection> fMagicSpellLevelApprenticeMin; // src: XBOX_RETAIL_PDB 0x83019798 (old: originalRuntimeFloatSetting1119)
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting1120;
extern SettingT<GameSettingCollection> fMagicSpellLevelExpertMin; // src: XBOX_RETAIL_PDB 0x830197b0 (old: originalRuntimeFloatSetting1121)
extern SettingT<GameSettingCollection> fMagicSpellLevelMasterMin; // src: XBOX_RETAIL_PDB 0x830197bc (old: originalRuntimeFloatSetting1122)
// Computes a band index from a linear combination of two global floats and argument, returning 0 to 4 based on which setting threshold it falls below.
// @fnv 0x006491d0
// src: XBOX_RETAIL_PDB 0x8244df70
// pdb: MagicFormulas::GetMagicSpellLevel | MagicFormulas.obj | debug, object-file gap fill, medium
// pdb params: afSpellCost
// pdb locals: fadjustedCost
int MagicFormulas_GetMagicSpellLevel(float afValue)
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
        if (f < *originalRuntimeFloatSetting1120.Float())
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
