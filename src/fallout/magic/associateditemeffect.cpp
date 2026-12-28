// src/fallout/magic/associateditemeffect.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/magic/associateditemeffect.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../include/ActiveEffect.h"
#include "../../../include/AssociatedItemEffect.h"
#include "../../../include/TESForm.h"
#include "../../../include/TESSaveLoadGame.h"

// Returns the ActiveEffect save size for apActor plus 4 bytes.
// @fnv 0x00806da0
// pdb: ValueAndConditionsEffect::GetSaveSize | ValueAndConditionsEffect.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to AssociatedItemEffect::GetSaveSize
// pdb params: apActor
// pdb locals: isize
unsigned short AssociatedItemEffect::GetSaveSize(Actor* apActor)
{
    unsigned short isize = 0;
    isize += ActiveEffect::GetSaveSize(apActor);
    isize += 4;
    return isize;
}

extern TESSaveLoadGame* g_TESSaveLoadGame;

// Loads the base effect and stores the saved form ID until InitLoadGame resolves it.
// @fnv 0x00806e30
// src: XBOX_RETAIL_PDB 0x00806e30
// pdb: AssociatedItemEffect::LoadGame | AssociatedItemEffect.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: iformID
void AssociatedItemEffect::LoadGame(Actor* apActor)
{
    unsigned int iformID;
    ActiveEffect::LoadGame(apActor);
    g_TESSaveLoadGame->LoadNumericID_Class(&iformID, 4u);
    pAssociatedItem = reinterpret_cast<TESForm*>(iformID);
}

// Resolves the saved form ID after initializing the base effect.
// @fnv 0x00806e70
// src: XBOX_RETAIL_PDB 0x00806e70
// pdb: AssociatedItemEffect::InitLoadGame | AssociatedItemEffect.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: iformID
void AssociatedItemEffect::InitLoadGame(Actor* apActor)
{
    ActiveEffect::InitLoadGame(apActor);
    TESForm* form = pAssociatedItem;
    if (form)
        pAssociatedItem = TESForm::GetFormByID(reinterpret_cast<unsigned int>(form));
}

// @fnv 0x00806de0
// src: XBOX_RETAIL_PDB 0x00806de0
// pdb: AssociatedItemEffect::SaveGame | AssociatedItemEffect.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: iformID
void AssociatedItemEffect::SaveGame(Actor* apActor)
{
    ActiveEffect::SaveGame(apActor);
    unsigned int iformID = 0;
    if (pAssociatedItem)
        iformID = pAssociatedItem->GetFormID_0084e3a0_2();
    g_TESSaveLoadGame->TESSaveLoadGame_SaveNumericID(&iformID, 4u);
}

// Allocates a new effect from this object's caster, spell and effect item, copies its data, and returns it.
// @fnv 0x00806ca0
// src: XBOX_RETAIL_PDB 0x00806ca0
// pdb: AssociatedItemEffect::Copy | AssociatedItemEffect.obj | retail, upstream name already matches, high
// pdb locals: presult
ActiveEffect* AssociatedItemEffect::Copy()
{
    AssociatedItemEffect* pEffect = new AssociatedItemEffect(m_pEffectInstance, pSpell, this->pEffect);
    CopyData(pEffect);
    return pEffect;
}

struct AssociatedItemEffect_helper2
{
    void* GetInterval_005f5f80();
};

struct AssociatedItemEffect_helper1
{
    AssociatedItemEffect_helper2* GetSection_00825c00();
};

// Initializes the base effect and obtains the associated form from the effect item.
// @fnv 0x00806c20
// src: XBOX_RETAIL_PDB 0x00806c20
// pdb: AssociatedItemEffect::AssociatedItemEffect | AssociatedItemEffect.obj | retail, upstream name already matches, high
// pdb params: apCaster, apSpell, apEffect
// pdb locals: psetting
AssociatedItemEffect::AssociatedItemEffect(MagicCaster* apCaster, MagicItem* apSpell, EffectItem* apEffect)
    : ActiveEffect(apCaster, apSpell, apEffect)
{
    AssociatedItemEffect_helper2* tmp = reinterpret_cast<AssociatedItemEffect_helper1*>(apEffect)->GetSection_00825c00();
    pAssociatedItem = static_cast<TESForm*>(tmp->GetInterval_005f5f80());
}

extern "C" unsigned int RTTI_ActiveEffect;
extern "C" unsigned int RTTI_AssociatedItemEffect;
extern "C" void* __cdecl FNV_DynamicCast_00ec43fb(void*, int, void*, void*, int);

// Copies the base effect's data, then copies the associated form when the target has the correct type.
// @fnv 0x00806d50
// src: XBOX_RETAIL_PDB 0x00806d50
// pdb: AssociatedItemEffect::CopyData | AssociatedItemEffect.obj | retail, upstream name already matches, high
// pdb params: apDestination
// pdb locals: paie
void AssociatedItemEffect::CopyData(ActiveEffect* apDestination)
{
    ActiveEffect::CopyData(apDestination);
    AssociatedItemEffect* destination =
        static_cast<AssociatedItemEffect*>(FNV_DynamicCast_00ec43fb(apDestination, 0, &RTTI_ActiveEffect, &RTTI_AssociatedItemEffect, 0));
    if (destination)
        destination->pAssociatedItem = pAssociatedItem;
}
