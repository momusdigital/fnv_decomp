#pragma once

#include "BGSEntryPointFunctionData.h"
#include "Script.h"

class EntryPointScriptOperations;

// pdb: class BGSEntryPointFunctionDataActivateChoice, size 0x60, bases: BGSEntryPointFunctionData, 3 members
class BGSEntryPointFunctionDataActivateChoice : public BGSEntryPointFunctionData
{
public:
    BGSEntryPointFunctionDataActivateChoice();
    virtual ~BGSEntryPointFunctionDataActivateChoice();
    virtual void InitItem(TESForm* apOwner);

    char* pActivateChoiceLabel; // src: XBOX_RETAIL_PDB +0x4 (old: choiceText)
    union
    {
        struct
        {
            Script resultScript;
        };
        struct
        {
            unsigned int unk08;
            unsigned int unk0C;
            unsigned int unk10;
            unsigned int unk14;
            unsigned int unk18;
            unsigned int unk1C;
            unsigned int unk20;
            unsigned int unk24;
            unsigned int unk28;
            unsigned int unk2C;
            unsigned int unk30;
            unsigned int unk34;
            unsigned int unk38;
            unsigned int unk3C;
            unsigned int unk40;
            unsigned int unk44;
            unsigned int unk48;
            unsigned int unk4C;
            unsigned int unk50;
            unsigned int unk54;
            unsigned int unk58;
        };
    };
    unsigned short cFlags; // src: XBOX_RETAIL_PDB +0x5c (old: flags)
    unsigned short unk5E;

    void InitializeComponent();
    void InitializeData();
    void SetLabel(const char* apLabel);
    BGSEntryPointFunctionData* BGSEntryPointFunctionDataActivateChoice_Duplicate();
    bool BGSEntryPointFunctionDataActivateChoice_Compare(BGSEntryPointFunctionData* apCompare);
    void BGSEntryPointFunctionDataActivateChoice_Save();
    void BGSEntryPointFunctionDataTwoValue_Destructor();
    void* BGSEntryPointFunctionDataTwoValue_ScalarDeletingDestructor(unsigned int flags);
    EntryPointScriptOperations* FUN_00413f40();
    Script& GetName();
};
