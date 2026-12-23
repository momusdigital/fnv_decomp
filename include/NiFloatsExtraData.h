#pragma once

#include "NiExtraData.h"

template <class T> struct NiFloatsMallocInterface;
#include "NiTArray.h"
typedef NiTArray<char*, NiTMallocInterface<char*> > NiFloatsViewerStringsArray;

// pdb: class NiFloatsExtraData, size 0x14, bases: NiExtraData, 2 members
class NiFloatsExtraData : public NiExtraData
{
  public:
    virtual ~NiFloatsExtraData();
    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& arCloning);
    virtual void LoadBinary(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* apObject) const;
    virtual void GetViewerStrings(NiViewerStringsArray* apStrings);

    float GetValueAt(int index);
    float GetValueAt(unsigned int uiIndex);
    bool SetValue(unsigned int uiIndex, float fValue);
    void SetValue(int index, float value);

    void CopyFloatsExtraData(NiFloatsExtraData* pDest, CloningProcess* pCloning);
    using NiExtraData::CopyMembers_00a7b330;
    void CopyMembers_00a7b330(NiFloatsExtraData* pDest, CloningProcess* pCloning);
    NiFloatsExtraData* CreateNiFloatsExtraData(CloningProcess* pCloning);
    void* DestroyNiFloatsExtraData(unsigned int flags);
    bool NiFloatsExtraData_IsEqual(const NiFloatsExtraData* pOther);
    void NiFloatsExtraData_SaveBinary(NiStream& stream);
    void NiFloatsExtraData_GetViewerStrings(NiFloatsViewerStringsArray* pStrings);

    unsigned int m_uiSize;
    float* m_pfValue;
};
