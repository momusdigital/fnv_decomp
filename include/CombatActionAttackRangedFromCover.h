#pragma once

#include "CombatAction.h"

struct CombatController;

// pdb: class CombatActionAttackRangedFromCover, size 0x2c, bases: CombatAction, 0 members
class CombatActionAttackRangedFromCover : public CombatAction
{
public:
    CombatActionAttackRangedFromCover(COMBAT_ACTION aeType);

    void CombatActionAttackRangedFromCover_Execute(CombatController* apCombatController, int aiActionValue);
    float CombatActionAttackRangedFromCover_GetCost(CombatController* apCombatController, int aiActionValue);
};
