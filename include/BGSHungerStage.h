#pragma once

#include "TESForm.h"
#include "HungerStageData.h"

class SpellItem;

// pdb: class BGSHungerStage, size 0x20, bases: TESForm, 1 members
class BGSHungerStage : public TESForm
{
public:
    HungerStageData data;

    BGSHungerStage();
    virtual ~BGSHungerStage();

    virtual void InitializeComponent();
    virtual void ClearData();
    virtual bool LoadForm(TESFile* modInfo);
    virtual void InitItem();
    virtual void CopyFrom(const TESForm* form);
    virtual bool Compare(TESForm* apCompare);

    void ResetFormData();
    bool Load(TESFile* apFile);
    SpellItem* GetSpell();
    HungerStageData* GetData();
    HungerStageData* GetHeader_00500940();
    void CopyFromForm(TESForm* apCopy);
    void BGSHungerStage_View();
    void* TESForm_ScalarDeletingDestructor(unsigned int flags);

    static void ClearStageData(BGSHungerStage* stage);
};
