#pragma once

#include "BSExtraData.h"
#include "LitWaterRefList.h"

class BSExtraDataEx;
class TESForm;

// pdb: class ExtraLitWaterRefs, size 0x14, bases: BSExtraData, 1 members
class ExtraLitWaterRefs : public BSExtraData
{
public:
    virtual ~ExtraLitWaterRefs();
    virtual bool Compare(BSExtraData* apCompare);

    ExtraLitWaterRefs();
    void Copy(BSExtraDataEx* apSource);
    void ExtraLitWaterRefs_InitItem(TESForm* apOwner);
    bool ExtraLitWaterRefs_Compare(BSExtraData* apCompare);
    void* ExtraLitWaterRefs_ScalarDeletingDestructor(unsigned int flags);
    void ExtraLitWaterRefs_Destructor();

    LitWaterRefList kRefs;
};
