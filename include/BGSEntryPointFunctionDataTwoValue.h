#pragma once

#include "BGSEntryPointFunctionData.h"

// pdb: class BGSEntryPointFunctionDataTwoValue, size 0xc, bases: BGSEntryPointFunctionData, 2 members
class BGSEntryPointFunctionDataTwoValue : public BGSEntryPointFunctionData
{
public:
    BGSEntryPointFunctionDataTwoValue();

    float fValue1; // src: XBOX_RETAIL_PDB +0x4 (old: EntryPointTwoValueFunctionData)
    float fValue2; // src: XBOX_RETAIL_PDB +0x8 (old: fSecondFunctionValue)

    float ReadValueA();
    float ReadValueB();

    BGSEntryPointFunctionDataTwoValue* BGSEntryPointFunctionDataTwoValue_Duplicate();
    bool BGSEntryPointFunctionDataTwoValue_Compare(BGSEntryPointFunctionData* apCompare);
    void BGSEntryPointFunctionDataTwoValue_Save();
    bool BGSEntryPointFunctionDataTwoValue_Load(TESFile* apFile);
    void BGSEntryPointFunctionDataTwoValue_Destruct();
    void* ScalarDeletingDestructor(unsigned int flags);
};
