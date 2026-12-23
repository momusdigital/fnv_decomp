#pragma once

#include "CombatAction.h"

// pdb: class CombatActionActivateCombatItem, size 0x2c, bases: CombatAction, 0 members
class CombatActionActivateCombatItem : public CombatAction
{
public:
    CombatActionActivateCombatItem(COMBAT_ACTION type);
    void CombatActionActivateCombatItem_Execute(CombatController* apCombatController, int aiActionValue);
};
