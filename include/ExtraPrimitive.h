#pragma once

#include "BSExtraData.h"
#include "BGSPrimitive.h"

// pdb: class ExtraPrimitive, size 0x10, bases: BSExtraData, 1 members
class ExtraPrimitive : public BSExtraData
{
public:
    ExtraPrimitive(BGSPrimitive* apPrimitive);

    virtual ~ExtraPrimitive();
    virtual bool __thiscall Compare(BSExtraData* apCompare);

    bool __thiscall ExtraPrimitive_Compare(BSExtraData* apCompare);
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void* __thiscall DestroyExtraPrimitive();

    BGSPrimitive* m_pPrimitive;
};
