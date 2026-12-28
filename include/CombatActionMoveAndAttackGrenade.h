#pragma once

#include "CombatActionAttackGrenade.h"

struct CombatController;

// pdb: class CombatActionMoveAndAttackGrenade, size 0x2c, bases: CombatActionAttackGrenade, 0 members
class CombatActionMoveAndAttackGrenade : public CombatActionAttackGrenade
{
public:
    CombatActionMoveAndAttackGrenade(COMBAT_ACTION aeType);

    void CombatActionMoveAndAttackGrenade_Execute(CombatController* apCombatController, int aiActionValue);
    float CombatActionMoveAndAttackGrenade_GetCost(CombatController* apCombatController, int aiActionValue);
};
