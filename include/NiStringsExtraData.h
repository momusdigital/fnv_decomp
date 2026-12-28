#pragma once

#include "NiExtraData.h"

class ViewerStringArray;

// pdb: class NiStringsExtraData, size 0x14, bases: NiExtraData, 2 members
class NiStringsExtraData : public NiExtraData
{
  public:
    virtual ~NiStringsExtraData();
    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& arCloning);
    virtual void LoadBinary(NiStream& stream);
    virtual void SaveBinary(NiStream& kStream);
    virtual bool IsEqual(NiObject* pObject) const;
    virtual void GetViewerStrings(NiViewerStringsArray* apStrings);

    void __thiscall FreeStrings();
    void __thiscall NiExtraData_Destruct_00a7b300();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall CopyMembers(NiStringsExtraData* pDest, void* kCloning);
    void LoadStringArray(NiStream* kStream);
    NiStringsExtraData* CreateClone(void* kCloning);
    void NiStringsExtraData_SaveBinary(NiStream& kStream);
    void NiStringsExtraData_GetViewerStrings(ViewerStringArray* pStrings);

    union
    {
        unsigned int m_uiItemCount;
        unsigned int m_uiSize;
    };
    union
    {
        void** m_ppData;
        char** m_ppcValue;
    };
};
