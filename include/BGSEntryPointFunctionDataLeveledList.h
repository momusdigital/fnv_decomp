#pragma once

#include "BGSEntryPointFunctionData.h"

class TESLevItem;
struct TESFile_s;

// pdb: class BGSEntryPointFunctionDataLeveledList, size 0x8, bases: BGSEntryPointFunctionData, 1 members
class BGSEntryPointFunctionDataLeveledList : public BGSEntryPointFunctionData
{
public:
    TESLevItem* pLeveledList;

    BGSEntryPointFunctionDataLeveledList();

    BGSEntryPointFunctionDataLeveledList* BGSEntryPointFunctionDataLeveledList_Duplicate();
    bool BGSEntryPointFunctionDataLeveledList_Compare(BGSEntryPointFunctionData* apCompare);
    void BGSEntryPointFunctionDataLeveledList_Save();
    bool BGSEntryPointFunctionDataLeveledList_Load(TESFile_s* apFile);
    void BGSEntryPointFunctionDataLeveledList_InitItem(TESForm* apOwner);

    bool vf03(BGSEntryPointFunctionData* apCompare);
};
