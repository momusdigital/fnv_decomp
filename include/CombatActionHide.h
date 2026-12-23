#pragma once

#include "CombatAction.h"

// pdb: class CombatActionHide, size 0x2c, bases: CombatAction, 0 members
class CombatActionHide : public CombatAction
{
public:
    CombatActionHide(COMBAT_ACTION type);
    void CombatActionHide_GetDebugText(char* apDebugText, unsigned int aiMaxLength, int aiActionValue);
    void CombatActionHide_Execute(CombatController* apCombatController, int aiActionValue);
};
