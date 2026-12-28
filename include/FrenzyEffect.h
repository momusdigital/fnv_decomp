#pragma once

#include "ValueModifierEffect.h"

// pdb: class FrenzyEffect, size 0x50, bases: ValueModifierEffect, 1 members
class FrenzyEffect : public ValueModifierEffect
{
public:
    FrenzyEffect(void* a, void* b, void* c);

    virtual ActiveEffect* Copy();
    virtual unsigned short GetSaveSize(Actor* apActor);
    virtual void SaveGame(Actor* apActor);
    virtual void LoadGame(Actor* apActor);
    virtual bool IsEffectValid(MagicTarget* apTarget);
    virtual void Start();
    virtual void Finish();

    unsigned short __thiscall FrenzyEffect_GetSaveSize(Actor* apActor);
    void* __thiscall ConstructFrenzyEffect(void* a, void* b, void* c);
    FrenzyEffect* FrenzyEffect_Copy();
    void __thiscall FrenzyEffect_SaveGame(Actor* apActor);
    void FrenzyEffect_LoadGame(Actor* apActor);
    bool CheckTarget(MagicTarget* apTarget);
    void FrenzyEffect_Start();
    void FrenzyEffect_Finish();

    unsigned char bStartedInCombat; // src: XBOX_RETAIL_PDB +0x4c (old: exhausted)
};
