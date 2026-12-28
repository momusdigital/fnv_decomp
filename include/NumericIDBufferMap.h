#pragma once

#include "NiTPointerMap.h"

// RTTI: NumericIDBufferMap : NiTPointerMap<unsigned int,void *>, vftable 0x01080554: only the destructor is its own.
// pdb: class NumericIDBufferMap, size 0x10, bases: NiTPointerMap<unsigned int, 0 members
class NumericIDBufferMap : public NiTPointerMap<unsigned int, void*>
{
public:
    virtual ~NumericIDBufferMap();
    void NumericIDBufferMap_Destruct();
    void* ScalarDeletingDestructor(unsigned int flags);
    void* GetFirstPos_004b9ba0();
    void AddSwappedImpactData(void** node, unsigned int* key, void** value);
    void RemoveAll_00438af0();
};
