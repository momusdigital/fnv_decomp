#pragma once

#include "BSExtraData.h"

namespace extra_save
{
class SForm;
}

// pdb: class ExtraHeadingTarget, size 0x10, bases: BSExtraData, 1 members
class ExtraHeadingTarget : public BSExtraData
{
public:
    virtual ~ExtraHeadingTarget();

    void __thiscall ExtraHeadingTarget_Destructor();
    void* __thiscall ExtraHeadingTarget_ScalarDeletingDestructor(unsigned int flags);

    extra_save::SForm* pheadingtarget; // src: XBOX_RETAIL_PDB +0xc (old: target)
};
