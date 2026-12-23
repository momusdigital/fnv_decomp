#pragma once

#include "BSExtraData.h"

class TESObjectREFR;

// pdb: class ExtraAction, size 0x14, bases: BSExtraData, 2 members
class ExtraAction : public BSExtraData
{
public:
    virtual ~ExtraAction();

    ExtraAction();
    void* ExtraHealthPerc_ScalarDeletingDestructor(unsigned int flags);

    unsigned char eAction;
    unsigned char layoutPaddingD[3];
    TESObjectREFR* m_pActionReference;
};
