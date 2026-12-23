// src/fallout/ai/combatcontroller_iso_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../include/ActorValueOwner.h"
#include "../../../include/Actor.h"
#include "../../../include/Creature.h"
#include "../../../include/MiddleHighProcess.h"

int __fastcall GetCurrentWeapon(int);

struct TESAmmoInitCalls
{
    unsigned int CombatController_GetAttacker();
};

struct CombatController_View18 // src: XBOX_RETAIL_PDB 0x826f92a8 (old: FUN_0097fc70_shell)
{
    int CombatController_GetAttackSkill();
};

// @fnv 0x0097fc70
// src: XBOX_PDB 0x0097fc70
// pdb: CombatController::GetAttackSkill | CombatController.obj | retail, upstream name already matches, high
// pdb locals: iresult, pcreature
int CombatController_View18::CombatController_GetAttackSkill()
{
    int iresult = 0;
    Creature* pcreature;

    if (!((Actor*)((TESAmmoInitCalls*)this)->CombatController_GetAttacker())->IsCreature())
    {
        if (GetCurrentWeapon((int)this))
        {
            iresult = ((ActorValueOwner*)(((TESAmmoInitCalls*)this)->CombatController_GetAttacker() + 0xa4))
                          ->GetActorValueAsInteger(((MiddleHighProcess*)GetCurrentWeapon((int)this))->MiddleHighProcess::GetWeaponForm());
        }
        else
        {
            iresult =
                ((ActorValueOwner*)(((TESAmmoInitCalls*)this)->CombatController_GetAttacker() + 0xa4))->GetActorValueAsInteger(0x2d);
        }
    }
    else
    {
        pcreature = dynamic_cast<Creature*>((Actor*)((TESAmmoInitCalls*)this)->CombatController_GetAttacker());
        if (pcreature)
        {
            iresult = (int)pcreature->Creature_GetWeaponSkill();
        }
    }

    return iresult;
}
