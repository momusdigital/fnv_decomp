#pragma once

#include "BSExtraData.h"

struct BGSAcousticSpace;

// pdb: class ExtraCellAcousticSpace, size 0x10, bases: BSExtraData, 1 members
class ExtraCellAcousticSpace : public BSExtraData
{
public:
    ExtraCellAcousticSpace(BGSAcousticSpace*);
    bool Compare(BSExtraData* apCompare) override;
    bool ExtraCellAcousticSpace_Compare(BSExtraData* apCompare);

    BGSAcousticSpace* pSpace; // src: XBOX_RETAIL_PDB +0xc (old: m_pPathingCell)
};
