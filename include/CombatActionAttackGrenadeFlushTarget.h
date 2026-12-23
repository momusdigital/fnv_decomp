#pragma once

#include "CombatAction.h"

class CombatController;
struct CombatWorldStateArray;

// pdb: class CombatActionAttackGrenadeFlushTarget, size 0x2c, bases: CombatAction, 0 members
class CombatActionAttackGrenadeFlushTarget : public CombatAction
{
public:
    CombatActionAttackGrenadeFlushTarget(COMBAT_ACTION aeType);

    bool CombatActionAttackGrenadeFlushTarget_CanExecute(CombatController* apCombatController, CombatWorldStateArray* apWorldStateArray, int aiActionValue);
    void CombatActionAttackGrenadeFlushTarget_Execute(CombatController* apCombatController, int aiActionValue);
    float CombatActionAttackGrenadeFlushTarget_GetCost(CombatController* apCombatController, int aiActionValue);
};
