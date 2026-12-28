#pragma once

#include "NiExtraData.h"
#include "NiColorA.h"

// pdb: class NiColorExtraData, size 0x1c, bases: NiExtraData, 1 members
class NiColorExtraData : public NiExtraData
{
  public:
    virtual void SaveBinary(NiStream& kStream);

    void NiObject_SaveBinary(NiStream& kStream);
    void SetColor(NiColorA kColor);

    NiColorA m_kColorA; // src: XBOX_RETAIL_PDB +0xc (old: m_kFogTint)
};
