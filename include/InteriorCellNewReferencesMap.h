#pragma once

#include "NiTPointerMap.h"

template <class T> class BSSimpleList;

class InteriorCellNewReferencesMap
    : public NiTPointerMap<unsigned int, BSSimpleList<unsigned int>*>
{
public:
    virtual ~InteriorCellNewReferencesMap();

    void* InteriorCellNewReferencesMap_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void* GetFirstPos_004b9ba0();
    void AddSwappedImpactData(void** node, unsigned int* key, BSSimpleList<unsigned int>** value);
    void RemoveAll_00438af0();
};
