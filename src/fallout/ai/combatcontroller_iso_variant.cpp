// src/fallout/ai/combatcontroller_iso_variant.cpp - variant unit created 2026-11-01 by rtm_route.py: community reworks of src/fallout/ai/combatcontroller.cpp that match byte for byte only
// with VC9 SP1 and /MT /Od /Oy- /GS /EHsc /Gy (unit lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton.

#include "../../../include/ActorValueOwner.h"
#include "../../../include/Actor.h"
#include "../../../include/Creature.h"
#include "../../../include/MiddleHighProcess.h"

int __fastcall GetCurrentWeapon(int);

struct TESAmmoInitCalls
{
    unsigned int GetFieldBC();
};

struct CombatController_View
{
    int CombatController_GetAttackSkill();
};

// @fnv 0x0097fc70
// src: XBOX_RETAIL_PDB 0x0097fc70
// pdb: CombatController::GetAttackSkill | CombatController.obj | retail, upstream name already matches, high
// pdb locals: iresult, pcreature
int CombatController_View::CombatController_GetAttackSkill()
{
    int iresult = 0;
    Creature* pcreature;

    if (!((Actor*)((TESAmmoInitCalls*)this)->GetFieldBC())->IsCreature())
    {
        if (GetCurrentWeapon((int)this))
        {
            iresult = ((ActorValueOwner*)(((TESAmmoInitCalls*)this)->GetFieldBC() + 0xa4))
                          ->GetActorValueAsInteger(((MiddleHighProcess*)GetCurrentWeapon((int)this))->MiddleHighProcess::GetWeaponForm());
        }
        else
        {
            iresult =
                ((ActorValueOwner*)(((TESAmmoInitCalls*)this)->GetFieldBC() + 0xa4))->GetActorValueAsInteger(0x2d);
        }
    }
    else
    {
        pcreature = dynamic_cast<Creature*>((Actor*)((TESAmmoInitCalls*)this)->GetFieldBC());
        if (pcreature)
        {
            iresult = (int)pcreature->Creature_GetWeaponSkill();
        }
    }

    return iresult;
}
