#pragma once

#include "PerkEntryConditionSet.h"

class Actor;
class EffectSetting;
class TESFile;
class TESForm;
class TESObjectREFR;
template <class T> class BSStringT;

struct MagicEffectEntry
{
    int m_iMagnitude;
    int m_iArea;
    int m_iPayloadInteger;
    int m_eRange;
    int m_eAssociatedActorValue;
    MagicEffectEntry();
    void Endian();
};

// pdb: class EffectItem, size 0x24, 4 members
class EffectItem
{
public:
    union
    {
        struct
        {
            MagicEffectEntry data;
        };
        struct
        {
            int m_iMagnitude;
            int m_iArea;
            int m_iPayloadInteger;
            int m_eRange;
            int m_eAssociatedActorValue;
        };
        struct
        {
            int unk00;
            int unk04;
            int unk08;
            int unk0c;
            int unk10;
        };
    };
    union
    {
        EffectSetting* m_pEffectSetting;
        EffectSetting* unk14;
    };
    union
    {
        float m_fCost;
        float unk18;
    };
    union
    {
        struct
        {
            PerkEntryConditionSet Conditions;
        };
        struct
        {
            TESConditionItem* unk1c;
            BSSimpleList<TESConditionItem*>* unk20;
        };
    };

    EffectItem();
    EffectItem(int value);
    EffectItem(EffectSetting* setting);
    ~EffectItem();
    void Save();
    void Init(int value);
    void Initialize(EffectSetting* setting);
    void EffectItem_Initialize(EffectSetting* setting);
    bool EffectItem_SetMagnitude(int magnitude);
    bool EffectItem_SetArea(int area);
    bool EffectItem_SetDuration(int duration);
    bool EffectItem_SetRange(unsigned int range);
    bool SetMagnitude(int magnitude);
    bool SetArea(int area);
    bool SetDuration(int duration);
    bool SetRange(unsigned int range);
    EffectItem* TESForm_GetFormID();
    int EffectItem_GetActorValueIndex();
    float EffectItem_GetRawCost();

    void DestroyContents();                          // 0x00403d50
    void InitItem(TESForm* form);                    // 0x00403db0
    int GetAffectedActorValue();                     // 0x00403ea0
    bool IsActorValueUsed();                             // 0x00403ee0
    float GetRawCost();                              // 0x00403f00 computes and caches m_fCost
    float GetCost(Actor* actor);                     // 0x00403f80
    bool Compare(EffectItem* other);                 // 0x004042a0
    int GetMagnitude();                              // 0x00404390
    int GetArea();                                   // 0x00404420
    int GetDuration();                               // 0x004044d0
    void* GetScript();                               // 0x004045e0
    int GetEffectID();                               // 0x00404650
    BSStringT<char> GetEffectName();                 // 0x00404670
    bool IsHostile();                                // 0x00404710
    bool IsUsageMonitorEffect();                      // 0x00404730
    bool IsDisabled();                            // 0x00405e40
    PerkEntryConditionSet* GetConditions();          // 0x00409140
    void Process(TESObjectREFR* target, int arg);    // 0x0062e500
    bool EffectItem_IsScriptEffect();                             // 0x008231f0
    EffectSetting* GetEffectSetting();               // 0x00825c00
    int GetRange();                                  // 0x0084e3a0 (folded int getter)
    bool Load(TESFile* apFile, const char* apSpellName);
    EffectItem* EffectItem_ScalarDtor(unsigned int flags);
};
