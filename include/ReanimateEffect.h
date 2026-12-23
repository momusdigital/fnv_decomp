#pragma once

#include "ActiveEffect.h"

class BodyVirt;
class EffectVirt;
class RBodyAccess;
class TESObjectREFR;

// pdb: class ReanimateEffect, size 0x70, bases: ActiveEffect, 5 members
class ReanimateEffect : public ActiveEffect
{
public:
    virtual ~ReanimateEffect();
    virtual ActiveEffect* Copy();
    virtual void Update(float afElapsedSeconds);
    virtual unsigned short GetSaveSize(Actor* apActor);
    virtual void SaveGame(Actor* apActor);
    virtual void LoadGame(Actor* apActor);
    virtual void FinishLoadGameTES(Actor* apActor);
    virtual void Revert(Actor* apActor);
    virtual bool CanApply(MagicCaster* apCaster);
    virtual bool IsEffectValid(MagicTarget* apTarget);
    virtual void Start();
    virtual void Finish();

    using ActiveEffect::SaveGame;
    using ActiveEffect::LoadGame;
    using ActiveEffect::Revert;

    union
    {
        BodyVirt* pBody;
        RBodyAccess* body;
        EffectVirt* m_48;
    };
    union
    {
        int iState;
        int state;
        int m_4c;
        int unk4c;
    };
    float fSaveTime; // src: XBOX_RETAIL_PDB +0x50 (old: m_50)
    unsigned char StartPos[12]; // src: XBOX_RETAIL_PDB +0x54 (old: m_54)
    unsigned char StartRot[16]; // src: XBOX_RETAIL_PDB +0x60 (old: m_60)

    ReanimateEffect(MagicCaster* apCaster, MagicItem* apSpell, EffectItem* apEffect);
    void UpdateReanimation(Actor* apActor);
    void StartReanimation();

    unsigned short __thiscall ActiveEffect_GetSaveSize(Actor* apActor);
    unsigned short __thiscall ReanimateEffect_GetSaveSize(Actor* apActor);
    void FUN_00827510(Actor* apActor);
    void __thiscall ReanimateEffect_Revert(Actor* apActor);
    void ReanimateEffect_SaveGame(Actor* apActor);
    ActiveEffect* ReanimateEffect_Copy();
    void __thiscall ReanimateEffect_Finish();
    void ActiveEffect_FinishInitLoadGame(Actor* actor);
    bool __thiscall CheckTarget(TESObjectREFR* apTarget);
};
