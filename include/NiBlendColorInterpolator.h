#pragma once

#include "NiBlendInterpolator.h"
#include "NiColorA.h"

class ArraySource;

// pdb: class NiBlendColorInterpolator, size 0x44, bases: NiBlendInterpolator, 2 members
class NiBlendColorInterpolator : public NiBlendInterpolator
{
public:
    NiBlendColorInterpolator(bool bManagerControlled, float fWeightThreshold, unsigned char ucArraySize);
    virtual ~NiBlendColorInterpolator();

    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& cloning);
    virtual void LoadBinary(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* strings);
    virtual bool UpdateColorA(float time, NiObjectNET* target, NiColorA& value);
    virtual bool IsColorAValueSupported() const;
    virtual bool ControlsTransform(NiInterpolator* interpolator);

    bool GetColorAtTime(float time, NiObjectNET* target, NiColorA* value);
    bool UpdateBlend(float time, NiObjectNET* target, NiColorA* value);
    bool UpdateBlend(float time, NiObjectNET* target, NiColorA& value);
    bool InterpolateValue(float time, NiObjectNET* target, NiColorA& value);
    bool GetUpdateTimeForItem(float& time, NiBlendInterpolator__InterpArrayItem& item);
    void NiBlendColorInterpolator_GetViewerStrings(ArraySource* pkStrings);

    void SaveBinary_00a56040(NiStream& stream);
    void* FUN_00a56070(unsigned int flags);
    void* NiBlendColorInterpolator_CreateClone(CloningProcess& cloning);
    void LoadBinary_00a56460(NiStream& stream);
    bool NiBlendColorInterpolator_IsEqual(void* other);

    NiColorA m_kColorValue;
    bool m_bValidValue; // src: XBOX_RETAIL_PDB +0x40 (old: m_bValueValid)
};
