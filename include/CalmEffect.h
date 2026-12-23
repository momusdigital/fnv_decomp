#pragma once

#include "ValueModifierEffect.h"

// pdb: class CalmEffect, size 0x4c, bases: ValueModifierEffect, 0 members
class CalmEffect : public ValueModifierEffect
{
public:
    CalmEffect(void*, void*, void*);

    virtual ActiveEffect* Copy();
    virtual void Update(float afSecondsElapsed);
    virtual bool IsEffectValid(MagicTarget* target);
    virtual void Start();
    virtual void Finish();

    CalmEffect* CalmEffect_Copy();
    bool CheckTarget(MagicCaster* apTarget);
    void CalmEffect_Start();
    void CalmEffect_Update(float afSecondsElapsed);
    void CalmEffect_Finish();
    bool __thiscall AbsorbEffect_CheckDeletedCaster(MagicCaster*);
    bool __thiscall ActiveEffect_RevertActiveEffectList_2(MagicCaster*);
};
