#pragma once

#include "ValueModifierEffect.h"

// pdb: class DetectLifeEffect, size 0x4c, bases: ValueModifierEffect, 0 members
class DetectLifeEffect : public ValueModifierEffect
{
public:
    virtual ~DetectLifeEffect();
    virtual ActiveEffect* Copy();
    virtual void Start();
    virtual void Finish();

    DetectLifeEffect(MagicCaster*, MagicItem*, EffectItem*);
    void DetectLifeEffect_Start();
    void DetectLifeEffect_Finish();
};
