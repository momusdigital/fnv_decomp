#ifndef FNV_COMBATFORMULAS_DEPENDENCIES_H
#define FNV_COMBATFORMULAS_DEPENDENCIES_H

#include "combatformulas_decls.h"
class TESAmmoInitCalls
{
  public:
    void* TESAmmo_GetAmmoEffectList();
};
extern Setting fDamageWeaponMult; // src: XBOX_RETAIL_PDB 0x83016ae4 (old: DAT_011ce2c0)
extern Setting DAT_011cece8;
extern Setting fAutomaticWeaponBurstFireTime; // src: XBOX_RETAIL_PDB 0x830164e4 (old: DAT_011ceef0)
extern Setting fAutomaticWeaponBurstCooldownTime; // src: XBOX_RETAIL_PDB 0x830164f0 (old: DAT_011cf21c)
extern Setting fDamageSkillMult; // src: XBOX_RETAIL_PDB 0x83016afc (old: DAT_011cf350)
extern Setting fUnarmedCreatureDPSMult; // src: XBOX_RETAIL_PDB 0x83017d38 (old: DAT_011cf6c0)
extern Setting fUnarmedDamageMult; // src: XBOX_RETAIL_PDB 0x83017d44 (old: DAT_011cf810)
extern Setting iMinClipSizeToAddReloadDelay; // src: XBOX_RETAIL_PDB 0x83017d20 (old: DAT_011cf888)
extern Setting fUnarmedNPCDPSMult; // src: XBOX_RETAIL_PDB 0x83017d2c (old: DAT_011cfbf0)
extern PlayerCharacter* g_thePlayer;
extern const double runtimeInitializationDouble2;
float CombatFormulas_ApplyWeaponConditionScaling(float);
float CombatFormulas_ApplyArmorConditionScaling(float);
float BSMIN(float, float);
float BSMAX_2(float, float);
void BSClamp_float(float&, float, float);
float RandomFloat(float, float);
void ApplyPerkModifiers(int, Actor*, ...);
class CombatWeaponCritical
{
  public:
    float ProcessActorAction();
};
enum AMMO_EFFECT_TYPE
{
    AMMO_EFFECT_TYPE_AMMO_EFFECT_DAM = 0
};
#endif
