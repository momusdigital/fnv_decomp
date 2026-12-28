#ifndef FNV_COMBATFORMULAS_DEPENDENCIES_H
#define FNV_COMBATFORMULAS_DEPENDENCIES_H

#include "combatformulas_decls.h"
class TESAmmoInitCalls
{
  public:
    void* TESAmmo_GetAmmoEffectList();
};
extern Setting fDamageWeaponMult;
extern Setting fDamageSkillBase;
extern Setting fAutomaticWeaponBurstFireTime;
extern Setting fAutomaticWeaponBurstCooldownTime;
extern Setting fDamageSkillMult;
extern Setting fUnarmedCreatureDPSMult;
extern Setting fUnarmedDamageMult;
extern Setting iMinClipSizeToAddReloadDelay;
extern Setting fUnarmedNPCDPSMult;
extern PlayerCharacter* g_thePlayer;
extern const double kDouble_2_01011590;
float GetWeaponHealthConditionMultiplier(float);
float GetArmorConditionFactor(float);
float BSMIN(float, float);
float PrjMax_00404010(float, float);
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
