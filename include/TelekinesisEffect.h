#pragma once

#include "ValueModifierEffect.h"
#include "GO.h"

class TESObjectREFR;

class __declspec(novtable) TelekinesisEffect : public ValueModifierEffect
{
public:
    virtual ~TelekinesisEffect();
    virtual ActiveEffect* Copy();
    virtual void Update(float delta);
    virtual unsigned short GetSaveSize(Actor* apActor);
    virtual void SaveGame(Actor* apActor);
    virtual void LoadGame(Actor* apActor);
    virtual void FinishLoadGameTES(Actor* apActor);
    virtual bool CanApply(MagicCaster* apCaster);
    virtual void CopyData(ActiveEffect* other);
    virtual void Start();
    virtual void Finish();

    GO spSpring; // src: XBOX_RETAIL_PDB +0x4c (old: m_4c)
    union
    {
        float m_50;
        float magnitude;
        float strength;
    };
    union
    {
        float m_54;
        float velocity;
        float m_fHitDistance;
    };
    union
    {
        TESObjectREFR* target;
        int m_58;
        unsigned int unk58;
    };
    union
    {
        unsigned char m_5c;
        bool released;
        bool m_bHolding;
    };
    union
    {
        unsigned char m_5d;
        bool skipCost;
    };

    TelekinesisEffect(int apCaster, int apSpell, int apEffect);
    TelekinesisEffect(MagicCaster* caster, MagicItem* item, EffectItem* effect);

    void TelekinesisEffect_Destruct();
    unsigned short __thiscall TelekinesisEffect_GetSaveSize(Actor* apActor);
    void LoadFromSave(Actor* apActor);
    void SaveLoad(Actor* apActor);
    ActiveEffect* CreateCopy();
    void UpdateGrabEffect(float delta);
    void __thiscall CreateSpring();
    void __thiscall TelekinesisEffect_Start();
    void __thiscall TelekinesisEffect_Finish();
    void FinishInitLoadGame(Actor* apActor);
    void __thiscall RemoveSpring();
};
