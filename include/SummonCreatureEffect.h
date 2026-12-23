#pragma once

#include "AssociatedItemEffect.h"
#include "NiPoint3.h"

class SelectedRecord;
class SummonOwner;

// pdb: class SummonCreatureEffect, size 0x74, bases: AssociatedItemEffect, 7 members
class SummonCreatureEffect : public AssociatedItemEffect
{
public:
    SummonCreatureEffect(MagicCaster* apCaster, MagicItem* apSpell, EffectItem* apEffect);
    virtual ~SummonCreatureEffect();

    virtual ActiveEffect* Copy();
    virtual void Update(float afElapsedSeconds);
    virtual unsigned short GetSaveSize(Actor* apActor);
    virtual void SaveGame(Actor* apActor);
    virtual void LoadGame(Actor* apActor);
    virtual void InitLoadGame(Actor* apActor);
    virtual void Start();
    virtual void Finish();

    void SummonCreatureEffect_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
    SummonOwner* GetSummoner();
    void Unsummon();
    SummonCreatureEffect* CloneObject();
    void DoSummon(Actor* pOwner);
    void DoSummon(int pOwner);
    bool SelectRecord(void* context, int flags, SelectedRecord* output);
    bool SelectRecord(Actor* ref, int iUnk, NiPoint3* pPos);
    int __thiscall GetZero(int a, int b, int c);
    bool SummonCreatureEffect_CheckSummonLocation(int apSummoned, SelectedRecord* location);
    void LimitPlayerSummonedCreatures();
    void CleanupSummonedCreature();
    void LoadAssociatedItemEffect(Actor* apActor);
    void SummonCreatureEffect_Start();
    void SummonCreatureEffect_Update(int afSecondsElapsed);
    unsigned short __thiscall SummonCreatureEffect_GetSaveSize(Actor* apActor);
    void SummonCreatureEffect_SaveGame(int apActor);
    void SummonCreatureEffect_InitLoadGame(void* apActor);

    Actor* pSummonedCreature; // src: XBOX_RETAIL_PDB +0x4c (old: unk4C)
    unsigned char bTargetSet; // src: XBOX_RETAIL_PDB +0x50 (old: unk50)
    unsigned char unk51[3];
    float fAppearTime; // src: XBOX_RETAIL_PDB +0x54 (old: unk54)
    NiPoint3 AppearLocation; // src: XBOX_RETAIL_PDB +0x58 (old: unk58)
    NiPoint3 AppearRotation; // src: XBOX_RETAIL_PDB +0x64 (old: unk64)
    unsigned char bPlacement; // src: XBOX_RETAIL_PDB +0x70 (old: unk70)
    unsigned char bcached; // src: XBOX_RETAIL_PDB +0x71 (old: unk71)
};
