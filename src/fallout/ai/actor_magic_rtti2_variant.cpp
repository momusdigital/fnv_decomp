
// src/fallout/ai/actor_magic_rtti2_variant.cpp - RTTI variant unit created 2026-11-01 by rtti_variants.py for paused functions whose original code needs
// polymorphic classes (TESActorBase). The skeleton of src/fallout/ai/actor_magic.cpp with those classes made polymorphic; move the functions to
// their real unit once its classes are.

#include "../../../include/HighProcess.h"
#include "../../../include/PlayerCharacter.h"
#include "../../../include/TESActorBase.h"
#include "../../../include/TESCreature.h"
#include "../../../include/SettingT_GameSettingCollection_.h"

extern SettingT_GameSettingCollection_ fCombatGiantCreatureReachMult;

struct ActorCreatureStandIn
{
    float GetHandReach();
// @fnv 0x008d4750
// src: XBOX_RETAIL_PDB 0x008d4750
// pdb: Creature::GetReach | Creature.obj | retail, upstream name already matches, high
// pdb locals: freach, pcreature
    float Creature_GetReach()
    {
        float j = 0.0f;
        TESCreature* p = dynamic_cast< ::TESCreature*>(((::Actor*)this)->GetActorBase());
        if (!p)
        {
            j = GetHandReach();
        }
        else
        {
            j = (float)p->ShadowSceneNode_GetDisableLightUpdate();
            if (p->GetCreatureType() == 7)
            {
                j *= fCombatGiantCreatureReachMult.Float()->f;
            }
        }
        return j;
    }
};

float (ActorCreatureStandIn::*fnv_GetReach_entry)() = &ActorCreatureStandIn::Creature_GetReach;
