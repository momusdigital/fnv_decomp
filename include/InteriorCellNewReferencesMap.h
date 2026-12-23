#pragma once

#include "NiTPointerMap.h"

template <class T> class BSSimpleList;

class InteriorCellNewReferencesMap
    : public NiTPointerMap<unsigned int, BSSimpleList<unsigned int>*>
{
public:
    virtual ~InteriorCellNewReferencesMap();

    void* InteriorCellNewReferencesMap_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void* FUN_004b9ba0();
    void ImpactSwap_AddSwappedImpactData(void** node, unsigned int* key, BSSimpleList<unsigned int>** value);
    void FUN_00438af0();
};
