#pragma once

#include "NiExtraData.h"

// Exe 0x004dea80: four DWORDs copied into the splatter extra data; no SIMD alignment or vector arithmetic.
struct SplatterWordsView
{
    int a, b, c, d;
};

struct OpacityFadeState;

// pdb: class BSCustomSplatterExtraData, size 0x1c, bases: NiExtraData, 1 members
class BSCustomSplatterExtraData : public NiExtraData
{
public:
    SplatterWordsView SplatterData; // src: XBOX_RETAIL_PDB +0xc (old: q)

    BSCustomSplatterExtraData(SplatterWordsView* aSplatterData);
    virtual const NiRTTI* GetRTTI() const override;

    void BSSplatterExtraData_Destructor();
    void* DestroyIfFlagged(unsigned int flags);
    OpacityFadeState* GetOffsetC();
    void* GetList();

};
