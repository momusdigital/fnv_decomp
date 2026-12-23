
// src/fallout/ai/middlehighprocess_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../include/FurnitureMark.h"
#include "../../../include/MiddleHighProcess.h"
#include "middlehighprocess_decls_decl_middlehighprocess.h"
bool IsValidSandboxProcedure(int aiProcedure);

struct SettingFloat
{
    float* Float();
};
extern SettingFloat originalRuntimeFloatSetting236;
// @fnv 0x0091db40
// src: XBOX_RETAIL_PDB 0x8269fb68 (was XBOX_PDB)
// pdb: MiddleHighProcess::ProcessCombat | MiddleHighProcess.obj | retail, object-file run extension, high
// pdb params: apActor
// pdb locals: inumber, bflag, ptarget
void MiddleHighProcess::MiddleHighProcess_ProcessCombat(Actor* apActor)
{
    int remaining = (int)*originalRuntimeFloatSetting236.Float();
    Actor* found = 0;
    found = dynamic_cast<Actor*>(pTarget);
    bool worked = false;
    if (!found || found->GetDisabled())
    {
        apActor->Unk_10D(found);
        return;
    }
    if (found &&
        ((apActor->GetParentCell() && apActor->GetParentCell() == found->GetParentCell()) ||
         apActor->TESObjectREFR::TESObjectREFR_GetDistanceFromReference(found, 0, 0) < 300.0) &&
        found->GetProcess() && found->GetProcess()->GetProcessLevel() == 1)
    {
        while (remaining)
        {
            if (apActor->HasHealth(false))
                break;
            apActor->Unk_10E();
            found = dynamic_cast<Actor*>(pTarget);
            if (found && !found->HasHealth(false) && found->GetProcess()->GetProcessLevel() == 1)
            {
                found->Unk_10E();
                worked = true;
            }
            remaining--;
        }
        if (worked)
        {
            if (found)
            {
                found->GetProcess()->ResetPackageState();
            }
            worked = false;
        }
    }
    else
    {
        static_cast<BaseProcess*>(this)->UpdateActorPackage(apActor, true, 0x101, false);
    }
}
