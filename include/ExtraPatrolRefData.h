#pragma once

#include "BSExtraData.h"

class PatrolRefData;

// pdb: class ExtraPatrolRefData, size 0x10, bases: BSExtraData, 1 members
class ExtraPatrolRefData : public BSExtraData
{
public:
    virtual ~ExtraPatrolRefData();
    virtual bool Compare(BSExtraData* apCompare);

    ExtraPatrolRefData();
    void SetSelectedMagicItem(PatrolRefData*);
    bool vf01(ExtraPatrolRefData* apCompare);
    bool ExtraPatrolRefData_Compare(ExtraPatrolRefData* apCompare);
    void* __thiscall ExtraPrimitive_ScalarDeletingDestructor(unsigned int flags);
    void __thiscall ExtraPrimitive_Destructor();
    void ExtraPatrolRefData_Clear();

    PatrolRefData* pPatrolData; // src: XBOX_RETAIL_PDB +0xc (old: pData)
};
