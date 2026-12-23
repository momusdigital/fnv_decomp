#pragma once

#include "BSExtraData.h"

// pdb: class ExtraSeed, size 0x10, bases: BSExtraData, 1 members
class ExtraSeed : public BSExtraData
{
public:
    virtual bool Compare(BSExtraData* apCompare);
    bool ExtraSeed_Compare(BSExtraData* apCompare);

    ExtraSeed(unsigned char seed);

    unsigned char seed;
    unsigned char unk0D[3];
};
