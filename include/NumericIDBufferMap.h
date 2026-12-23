#pragma once

#include "NiTPointerMap.h"

// RTTI: NumericIDBufferMap : NiTPointerMap<unsigned int,void *>, vftable 0x01080554: only the destructor is its own.
// pdb: class NumericIDBufferMap, size 0x10, bases: NiTPointerMap<unsigned int, 0 members
class NumericIDBufferMap : public NiTPointerMap<unsigned int, void*>
{
public:
    virtual ~NumericIDBufferMap();
    void NumericIDBufferMap_Destructor();
    void* NumericIDBufferMap_ScalarDeletingDestructor(unsigned int flags);
    void* FUN_004b9ba0();
    void ImpactSwap_AddSwappedImpactData(void** node, unsigned int* key, void** value);
    void FUN_00438af0();
};
