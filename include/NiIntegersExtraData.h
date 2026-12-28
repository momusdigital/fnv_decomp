#pragma once

#include "NiExtraData.h"
#include "NiIntegerStreamArray.h"

// pdb: class NiIntegersExtraData, size 0x14, bases: NiExtraData, 2 members
class NiIntegersExtraData : public NiExtraData
{
  public:
    NiIntegersExtraData() throw()
    {
        m_piValue = 0;
        m_uiSize = 0;
    }
    virtual ~NiIntegersExtraData();

    virtual void LoadBinary(NiStream& arStream);
    virtual void GetViewerStrings(NiViewerStringsArray* pStrings);

    void AssignPointerArray(int a, int b);
    void DestroyIntegersExtraData();
    NiIntegersExtraData* NiIntegersExtraData_00a99980(int a, int b);
    NiIntegersExtraData* ScalarDeletingDestructor(int flag);
    bool NiObject_IsEqual(NiIntegersExtraData* pObject);
    void CopyMembers(NiIntegersExtraData* pDest, void* pCloning);
    NiExtraData* CreateClone(void* kCloning);
    void BaseGetViewerStrings(NiViewerStringsArray* pkStrings);

    union
    {
        NiIntegerStreamArray entries;
        struct
        {
            unsigned int m_uiSize;
            int* m_piValue;
        };
    };
};
