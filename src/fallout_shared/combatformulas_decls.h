#pragma once

// pdb: class CombatFormulas, size 0x1, 0 members
class CombatFormulas // src: XBOX_DEBUG_PDB 0x00646360 (first debug link of 2 high-tier links to its methods; old: CombatDamageCalculator)
{
  public:
    static float CombatFormulas_CalcWeaponDamagePerSecond(ActorValueOwner*, TESObjectWEAP*, float, bool, InventoryStackRecord*, bool, bool, int,
                                       float, float, bool, bool, TESAmmo*);
    static float CalculateWeaponDamageForActor(TESObjectREFR*, TESObjectWEAP*, bool, InventoryStackRecord*);
    static float GetWeaponConditionDamageMultiplier(int);
    static float CombatFormulas_GetBodyPartCondition(ActorValueOwner*, ActorValue::Index, bool);
    static float CombatFormulas_GetRandomBetween(float, float);
    static float CalcArmorRating(unsigned short asArmorRating, float afcondition);
};
