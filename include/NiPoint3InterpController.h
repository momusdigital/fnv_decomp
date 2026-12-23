#pragma once

#include "NiSingleInterpController.h"

// pdb: class NiPoint3InterpController, size 0x38, bases: NiSingleInterpController, 0 members
class NiPoint3InterpController : public NiSingleInterpController
{
public:
    virtual void NiBlendAccumTransformInterpolator_GetValue();

    using NiSingleInterpController::m_uiObjectFlags;
};
