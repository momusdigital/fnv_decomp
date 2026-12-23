#pragma once

#include "NiTPointerMap.h"

class ExteriorCellReferenceData;
template <class T> class BSSimpleList;

class ExteriorCellNewReferencesMap
    : public NiTPointerMap<unsigned int, BSSimpleList<ExteriorCellReferenceData*>*>
{
public:
    virtual ~ExteriorCellNewReferencesMap();
    void* ExteriorCellNewReferencesMap_ScalarDeletingDestructor(unsigned int flags);
    void ExteriorCellNewReferencesMap_Destructor();
};
