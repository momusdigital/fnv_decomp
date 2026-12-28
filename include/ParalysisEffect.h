#pragma once

#include "ValueModifierEffect.h"

class TESObjectREFR;

// pdb: class ParalysisEffect, size 0x4c, bases: ValueModifierEffect, 0 members
class ParalysisEffect : public ValueModifierEffect
{
public:
    ParalysisEffect(void* apCaster, void* apSpell, void* apEffect);

    virtual ActiveEffect* Copy();
    virtual void Update(float afSecondsElapsed);
    virtual void FinishLoadGameTES(Actor* apActor);
    virtual void Revert(Actor* apActor);
    virtual void Start();
    virtual void Finish();

    void ApplyEffect();
    void UpdateParalysisEffect(float afSecondsElapsed);
    void ParalysisEffect_Start();
    void ParalysisEffect_Finish();
    void FinishInitLoadGame(Actor* apActor);
    void ParalysisEffect_Revert(TESObjectREFR* apActor);
};
