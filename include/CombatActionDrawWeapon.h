#pragma once

#include "CombatAction.h"

struct CombatController;

// pdb: class CombatActionDrawWeapon, size 0x2c, bases: CombatAction, 0 members
class CombatActionDrawWeapon : public CombatAction
{
public:
    CombatActionDrawWeapon(COMBAT_ACTION aeType);

    void CombatActionDrawWeapon_Execute(CombatController* apCombatController, int aiActionValue);
    void CombatActionDrawWeapon_GetDebugText(char* apDebugText, unsigned int aiMaxLength, int aiActionValue);
};
