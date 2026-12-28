#pragma once

#include "ActiveEffect.h"

class TESForm;

// pdb: class AssociatedItemEffect, size 0x4c, bases: ActiveEffect, 1 members
class AssociatedItemEffect : public ActiveEffect
{
public:
    AssociatedItemEffect(MagicCaster* apCaster, MagicItem* apSpell, EffectItem* apEffect);
    virtual ~AssociatedItemEffect();

    virtual ActiveEffect* Copy();
    virtual unsigned short GetSaveSize(Actor* apActor);
    virtual void SaveGame(Actor* apActor);
    virtual void LoadGame(Actor* apActor);
    virtual void InitLoadGame(Actor* apActor);
    virtual void CopyData(ActiveEffect* apDestination);

    void __thiscall AssociatedItemEffect_Construct(MagicCaster* apCaster, MagicItem* apSpell, EffectItem* apEffect);
    void __thiscall AssociatedItemEffect_SaveGame(Actor* apActor);
    void AssociatedItemEffect_LoadGame(Actor* apActor);
    void __thiscall AssociatedItemEffect_InitLoadGame(Actor* apActor);

    TESForm* pAssociatedItem; // src: XBOX_RETAIL_PDB +0x48 (old: m_pAssociatedForm)
};
