#pragma once

#include "BSExtraData.h"

class LinkedReferencePair;

// pdb: class ExtraPortalRefData, size 0x10, bases: BSExtraData, 1 members
class ExtraPortalRefData : public BSExtraData
{
public:
    LinkedReferencePair* pData;

    ExtraPortalRefData();
    virtual ~ExtraPortalRefData();
    virtual bool Compare(BSExtraData* apCompare);

    void ExtraOcclusionPlaneRefData_Clear();
    bool BSExtraData_Compare(BSExtraData* apCompare);
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall ExtraPortalRefData_View();
};
