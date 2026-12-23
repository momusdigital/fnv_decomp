#pragma once

#include "ValueModifierEffect.h"

// pdb: class ChameleonEffect, size 0x4c, bases: ValueModifierEffect, 0 members
class ChameleonEffect : public ValueModifierEffect
{
public:
    ChameleonEffect(void* apCaster, void* apSpell, void* apEffect);

    virtual ~ChameleonEffect();
    virtual ActiveEffect* Copy();
    virtual void FinishLoadGameTES(Actor* actor);
    virtual void Revert(Actor* apActor);
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);
    virtual void ApplyLoadBuffer(BGSLoadFormBuffer* apBuffer);
    virtual void Start();
    virtual void Finish();

    void ChameleonEffect_Revert(Actor* apActor);
    void ChameleonEffect_Revert_2(BGSLoadFormBuffer* apLoadGameBuffer);
    void FinishInitLoadGame(Actor* apActor);
    void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
    void ChameleonEffect_Finish();
    void ChameleonEffect_Start();
    ChameleonEffect* Clone();
    void CopyTo(ChameleonEffect* pkCopy);
};
