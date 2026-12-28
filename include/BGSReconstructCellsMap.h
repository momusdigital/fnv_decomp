#pragma once

#include "NiTMap.h"

class BGSReconstructFormsMap;

// pdb: class BGSReconstructCellsMap, size 0x10, bases: NiTMap<unsigned int, 0 members
class BGSReconstructCellsMap : public NiTMap<unsigned int, BGSReconstructFormsMap*>
{
public:
    void* ScalarDeletingDestructor(unsigned int flags);
    BGSReconstructCellsMap();
    BGSReconstructCellsMap(unsigned int capacity);
    ~BGSReconstructCellsMap();
    bool HasFileMapWithFlag(unsigned int);
    void* NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructFormsMap_unsigned_int_BGSReconstructFormsMap_ScalarDeletingDestructor(unsigned int flags);
    void BGSReconstructCellsMap_Destruct();
};
