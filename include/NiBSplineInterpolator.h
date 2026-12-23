#pragma once

#include "NiInterpolator.h"
#include "NiAVObject.h"
#include "NiBSplineData.h"
#include "NiBSplineBasisData.h"

// pdb: class NiBSplineInterpolator, size 0x1c, bases: NiInterpolator, 4 members
class NiBSplineInterpolator : public NiInterpolator
{
  public:
    NiBSplineInterpolator();
    virtual ~NiBSplineInterpolator();
    NiBSplineInterpolator& operator=(const NiBSplineInterpolator&);

    virtual void LoadBinary(NiStream& kStream);
    virtual void GetInterpolatorTimeRange(float& beginTime, float& endTime) const;
    virtual void SetActiveTimeRange(float startTime, float endTime);
    virtual NiInterpolator* CloneForTimeRange(float startTime, float endTime);

    virtual int vf55();
    virtual unsigned int vf56(unsigned short channel);
    virtual unsigned int vf57(unsigned short channel);
    virtual bool vf58(unsigned short channel);
    virtual unsigned int NiBlendAccumTransformInterpolator_GetValue(unsigned short channel);
    virtual bool vf60();
    virtual unsigned int NiBSplineInterpolator_GetAllocatedSize(unsigned short channel);
    virtual int vf62(int channel);
    virtual void vf63();

    float m_fStartTime;
    float m_fEndTime;
    NiPointer<NiBSplineData> m_spData; // src: XBOX_RETAIL_PDB +0x14 (old: m_spTransformData)
    NiPointer<NiBSplineBasisData> m_spBasisData; // src: XBOX_RETAIL_PDB +0x18 (old: m_spSplineBasisData)
};
