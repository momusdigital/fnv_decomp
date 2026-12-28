#pragma once

#include "BSExtraData.h"

class TrespassPackage;

// pdb: class ExtraTresPassPackage, size 0x10, bases: BSExtraData, 1 members
class ExtraTresPassPackage : public BSExtraData
{
public:
    ExtraTresPassPackage(TrespassPackage* pack);
    virtual ~ExtraTresPassPackage();

    void ExtraTresPassPackage_View();
    void* ScalarDeletingDestructor_0042c890(unsigned int flags);

    union
    {
        TrespassPackage* package;
        TrespassPackage* pTargetPackage;
    };
};
