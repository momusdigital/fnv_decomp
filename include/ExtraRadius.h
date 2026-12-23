#pragma once

#include "BSExtraData.h"

// pdb: class ExtraRadius, size 0x10, bases: BSExtraData, 1 members
class ExtraRadius : public BSExtraData
{
public:
    bool Compare(BSExtraData* extra) override;
    bool ExtraRadius_Compare(BSExtraData* extra);

    ExtraRadius();

    float fRadius;
};
