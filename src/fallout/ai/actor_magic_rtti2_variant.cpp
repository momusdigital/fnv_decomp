
// src/fallout/ai/actor_magic_rtti2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../include/HighProcess.h"
#include "../../../include/PlayerCharacter.h"
#include "../../../include/TESActorBase.h"
#include "../../../include/TESCreature.h"
#include "../../../include/SettingT_GameSettingCollection_.h"

extern SettingT_GameSettingCollection_ fCombatGiantCreatureReachMult; // src: XBOX_RETAIL_PDB 0x83017924 (old: originalRuntimeFloatSetting704)

struct ActorCreatureStandIn
{
    float Actor_GetReach();
// @fnv 0x008d4750
// src: COMMUNITY 0x008d4750
// pdb: Creature::GetReach | Creature.obj | retail, upstream name already matches, high
// pdb locals: freach, pcreature
    float Creature_GetReach()
    {
        float j = 0.0f;
        TESCreature* p = dynamic_cast< ::TESCreature*>(((::Actor*)this)->GetActorBase());
        if (!p)
        {
            j = Actor_GetReach();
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

float (ActorCreatureStandIn::*fnv_008d4750_entry)() = &ActorCreatureStandIn::Creature_GetReach;
