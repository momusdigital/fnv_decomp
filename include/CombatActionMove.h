#pragma once

#include "CombatAction.h"

struct CombatController;

// pdb: class CombatActionMove, size 0x2c, bases: CombatAction, 0 members
class CombatActionMove : public CombatAction
{
public:
    CombatActionMove(COMBAT_ACTION aeType);

    bool CheckIdentical(CombatController* apCombatController, int aiActionValue);
    void CombatActionMove_Execute(CombatController* apCombatController, int aiActionValue);
    float CombatActionMove_GetCost(CombatController* apCombatController, int aiActionValue);
};
