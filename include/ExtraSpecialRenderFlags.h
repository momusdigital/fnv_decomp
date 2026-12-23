#pragma once

#include "BSExtraData.h"

// pdb: class ExtraSpecialRenderFlags, size 0x14, bases: BSExtraData, 2 members
class ExtraSpecialRenderFlags : public BSExtraData
{
public:
    virtual ~ExtraSpecialRenderFlags();
    virtual bool Compare(BSExtraData* apCompare);
    virtual void vf02();
    virtual void ExtraSpecialRenderFlags_Copy(BSExtraData* pExtraData);

    bool ExtraSpecialRenderFlags_Compare(BSExtraData* apCompare);
    unsigned int GetFlags();
    void SetFlags(unsigned int flags);

    unsigned int m_flags; // src: XBOX_RETAIL_PDB +0xc (old: uiFlags)
    float m_fRenderValue;
};
