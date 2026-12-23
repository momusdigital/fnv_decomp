#pragma once

#include "BGSEntryPointFunctionData.h"

// pdb: class BGSEntryPointFunctionDataOneValue, size 0x8, bases: BGSEntryPointFunctionData, 1 members
class BGSEntryPointFunctionDataOneValue : public BGSEntryPointFunctionData
{
public:
    BGSEntryPointFunctionDataOneValue();
    virtual ~BGSEntryPointFunctionDataOneValue();

    virtual void Load(TESFile* file);

    float fValue;

    float CombatTimer_GetTargetTime();
    float GetValue() const { return fValue; }
    BGSEntryPointFunctionDataOneValue* BGSEntryPointFunctionDataOneValue_Duplicate();
    bool BGSEntryPointFunctionDataOneValue_Compare(BGSEntryPointFunctionData* apCompare);
    void BGSEntryPointFunctionDataOneValue_Save();
    bool BGSEntryPointFunctionDataOneValue_Load(TESFile* apFile);
    bool vf03(BGSEntryPointFunctionData* apCompare);
};
