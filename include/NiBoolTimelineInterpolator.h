#pragma once

#include "NiBoolInterpolator.h"

class NiBoolData;
class StrArr;

// pdb: class NiBoolTimelineInterpolator, size 0x20, bases: NiBoolInterpolator, 2 members
class NiBoolTimelineInterpolator : public NiBoolInterpolator
{
  public:
    NiBoolTimelineInterpolator() throw();
    NiBoolTimelineInterpolator(NiBoolData* pkBoolData);
    virtual ~NiBoolTimelineInterpolator() throw();

    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& arCloning);
    virtual void LoadBinary(NiStream& arStream);
    virtual void LinkObject(NiStream& arStream);
    virtual void SaveBinary(NiStream& arStream);
    virtual bool IsEqual(NiObject* apObject) const;
    virtual void GetViewerStrings(NiViewerStringsArray* apStrings);
    virtual bool UpdateBool(float afTime, NiObjectNET* apTarget, bool& arValue);
    virtual unsigned short GetKeyChannelCount() const;
    virtual unsigned int GetColorKeyCount(unsigned short usChannel) const;
    virtual void vf57();
    virtual void vf58();
    virtual NiAnimationKey* GetChannelKeys(unsigned short usChannel) const;
    virtual unsigned char GetColorKeySize(unsigned short usChannel) const;
    virtual void NiBSplineInterpolator_GetAllocatedSize(unsigned short usChannel);


    void* ReleaseRef(unsigned int flags);
    void AppendString(StrArr* pkStrings);
    void CloneTo(NiBoolTimelineInterpolator* dest, CloningProcess& cloning);
    NiBoolTimelineInterpolator* CreateClone(CloningProcess& cloning);
    bool NiBoolTimelineInterpolator_Update(float time, void* target, bool& out);
    bool Update(float time, NiObjectNET* target, bool& out);
    bool NiBoolTimelineInterpolator_IsEqual();

    unsigned int m_uiPreviousIdx; // src: XBOX_RETAIL_PDB +0x18 (old: m_uiLastIndex)
    bool m_bPreviousValue; // src: XBOX_RETAIL_PDB +0x1c (old: m_bBoolValue)
};
