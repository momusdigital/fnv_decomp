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
    void AppendTwoEntries(ArraySource* pkStrings);

    void NiObject_ScalarDeletingDestructor(NiStream& stream);
    void* ScalarDeletingDestructor(unsigned int flags);
    void* CreateClone(CloningProcess& cloning);
    void NiObject_LoadBinary(NiStream& stream);
    bool NiObject_IsEqual(void* other);

    NiColorA m_kColorValue;
    bool m_bValidValue; // src: XBOX_RETAIL_PDB +0x40 (old: m_bValueValid)
};
