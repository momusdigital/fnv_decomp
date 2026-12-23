#pragma once

#include "CombatActionAttackRanged.h"

struct CombatController;

// pdb: class CombatActionMoveAndAttackRanged, size 0x2c, bases: CombatActionAttackRanged, 0 members
class CombatActionMoveAndAttackRanged : public CombatActionAttackRanged
{
public:
    CombatActionMoveAndAttackRanged(COMBAT_ACTION aeType);

    void CombatActionMoveAndAttackRanged_Execute(CombatController* apCombatController, int aiActionValue);
    float CombatActionMoveAndAttackRanged_GetCost(CombatController* apCombatController, int aiActionValue);
};
