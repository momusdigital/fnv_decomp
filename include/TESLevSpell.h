#pragma once

#include "TESBoundObject.h"
#include "TESLeveledList.h"

class SpellItem;

// pdb: class TESLevSpell, size 0x4c, bases: TESBoundObject, TESLeveledList, 0 members
class TESLevSpell : public TESBoundObject, public TESLeveledList
{
public:
    TESLevSpell();
    virtual ~TESLevSpell();

    virtual bool LoadForm(TESFile* modInfo);
    virtual void SaveForm();
    virtual void InitItem();
    virtual void CopyFrom(const TESForm* form);
    virtual bool Compare(TESForm* form);

    void TESLevSpell_Copy(TESForm* apCopy);
    bool TESLevSpell_Compare(TESForm* apCompare);
    SpellItem* GetLeveledSpell(void* aeSchool, unsigned short asLevel);
    void SelectLeveledSpell(void* desiredForm, unsigned short level,
                           unsigned int* outForm, unsigned short* outCount,
                           unsigned char recurse);
};
