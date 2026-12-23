#pragma once

#include "BSExtraData.h"

class TESObjectREFR;

// pdb: class ExtraStartingPosition, size 0x24, bases: BSExtraData, 1 members
class ExtraStartingPosition : public BSExtraData
{
public:
    ExtraStartingPosition();
    ExtraStartingPosition(TESObjectREFR* apObject);

    bool Compare(BSExtraData* extra) override;
    bool ExtraStartingPosition_Compare(BSExtraData* apCompare);

    float x;
    float y;
    float z;
    unsigned char unk18[0x0C];
};
