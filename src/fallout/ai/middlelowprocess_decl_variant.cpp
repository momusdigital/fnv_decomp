#include "../../../include/SettingT.h"

// src/fallout/ai/middlelowprocess_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../include/layout_support.h"
#include "../../../include/Actor_decl_middlelowprocess.h"
#include "MiddleLowProcess_decl_middlelowprocess.h"

using ::SettingT;
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting236;
// @fnv 0x0092cab0
// src: XBOX_PDB 0x0092cab0
// pdb: MiddleLowProcess::ProcessCombat | MiddleLowProcess.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: inumber, bflag, ptarget
void LowProcess::MiddleLowProcess_ProcessCombat(Actor* apActor)
{
    int iterations = (int)(*originalRuntimeFloatSetting236.Float() * 2);
    Actor* actor = 0;
    actor = dynamic_cast<Actor*>(pTarget);
    bool bUpdated = false;
    if (!pTarget || actor->GetDisabled() || actor->GetDeleted() || actor->HasHealth(false))
    {
        apActor->Unk_10D(0);
        apActor->Actor_EndInterruptPackage(false);
    }
    else if (actor && actor->GetProcess() && actor->GetProcess()->GetProcessLevel() == 2)
    {
        while (iterations)
        {
            if (apActor->HasHealth(false))
                break;
            apActor->Unk_10E();
            actor = dynamic_cast<Actor*>(pTarget);
            if (actor && !actor->HasHealth(false) && actor->GetProcess()->GetProcessLevel() == 2)
            {
                actor->Unk_10E();
                bUpdated = true;
            }
            iterations--;
        }
        if (bUpdated && actor)
        {
            actor->GetProcess()->ResetPackageState();
            bUpdated = false;
        }
    }
    else
    {
        UpdateActorPackage(apActor, true, 0x101, false);
    }
}
