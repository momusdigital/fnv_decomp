#include "../../include/ActorValueOwner.h"
#include "../../include/BGSBodyPartData.h"
#include "../../include/BGSDestructibleObjectForm.h"
#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/BGSTouchSpellForm.h"
#include "../../include/CombatProcedure.h"
#include "../../include/CreatureSounds.h"
#include "../../include/TESAIForm.h"
#include "../../include/TESActorBase.h"
#include "../../include/TESActorBaseData.h"
#include "../../include/TESAnimation.h"
#include "../../include/TESAttackDamageForm.h"
#include "../../include/TESAttributes.h"
#include "../../include/TESBoundAnimObject.h"
#include "../../include/TESContainer.h"
#include "../../include/TESCreature.h"
#include "../../include/TESDataHandler.h"
#include "../../include/TESForm.h"
#include "../../include/TESFullName.h"
#include "../../include/TESHealthForm.h"
#include "../../include/TESModel.h"
#include "../../include/TESModelList.h"
#include "../../include/TESNPC.h"
#include "../../include/TESScriptableForm.h"
#include "../../include/TESSpellList.h"

#include <string.h>
// @fnv 0x005f9b90
// src: XBOX_RETAIL_PDB 0x8240b6c0 (was XBOX_PDB)
// pdb: TESCreature::Compare | TESCreature.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pComp, pcompsounds, psounds
bool TESCreature::TESCreature_Compare(TESForm* apCompare)
{
    TESCreature* other = dynamic_cast<TESCreature*>(apCompare);
    if (!other)
        return true;
    if (TESForm_CompareAllComponents(other))
        return true;
    if (memcmp(&dataPadding, other->GetOffset12C(), 4))
        return true;
    if (ShadowSceneNode_GetDisableLightUpdate() != other->ShadowSceneNode_GetDisableLightUpdate())
        return true;
    if (TESObjectWEAP_GetShotsPerSecond() != other->TESObjectWEAP_GetShotsPerSecond())
        return true;
    if (TESEffectShader_GetAddOnScaleStart() != other->TESEffectShader_GetAddOnScaleStart())
        return true;
    if (GetFootWeight() != other->GetFootWeight())
        return true;
    if (static_cast<const TESCreature*>(this)->GetBloodImpactMaterial() !=
        static_cast<const TESCreature*>(other)->GetBloodImpactMaterial())
        return true;
    if (static_cast<const TESCreature*>(this)->GetCombatStyle() !=
        static_cast<const TESCreature*>(other)->GetCombatStyle())
        return true;
    if (static_cast<const TESCreature*>(this)->GetBodyPartData() !=
        static_cast<const TESCreature*>(other)->GetBodyPartData())
        return true;
    if (BGSSaveLoadFile_GetFilePosition_2() != other->BGSSaveLoadFile_GetFilePosition_2())
        return true;
    if (TESActorBaseData_GetFlagBit(0x100))
    {
        CreatureSounds* sounds = GetCreatureSounds();
        CreatureSounds* otherSounds5 = other->GetCreatureSounds();
        if (sounds)
        {
            if (!otherSounds5)
                return true;
            if (sounds->Compare(otherSounds5))
                return true;
        }
        else if (otherSounds5)
            return true;
    }
    else
    {
        if (GetSoundCreature() != other->GetSoundCreature())
            return true;
    }
    if (GetImpactDataSet() != other->GetImpactDataSet())
        return true;
    if (GetField158() != other->GetField158())
        return true;
    return false;
}
