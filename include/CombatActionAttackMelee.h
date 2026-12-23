#pragma once

#include "CombatAction.h"

struct CombatController;

// pdb: class CombatActionAttackMelee, size 0x2c, bases: CombatAction, 0 members
class CombatActionAttackMelee : public CombatAction
{
public:
    CombatActionAttackMelee(COMBAT_ACTION aeType);

    void AddProcedureToController(CombatController* apCombatController, int aiActionValue);
    float CombatActionAttackMelee_GetCost(CombatController* apCombatController, int aiActionValue);
};
