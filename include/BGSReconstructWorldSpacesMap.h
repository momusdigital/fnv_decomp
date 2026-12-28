#pragma once

#include "NiTMap.h"

class BGSReconstructCellBlocksMap;

// pdb: class BGSReconstructWorldSpacesMap, size 0x10, bases: NiTMap<unsigned int, 0 members
class BGSReconstructWorldSpacesMap : public NiTMap<unsigned int, BGSReconstructCellBlocksMap*>
{
public:
    BGSReconstructWorldSpacesMap();
    virtual ~BGSReconstructWorldSpacesMap();
    void* ScalarDeletingDestructor(unsigned int flags);
    void BGSReconstructWorldSpacesMap_Destruct();
    void* NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellBlocksMap_unsigned_int_BGSReconstructCellBlocksMap_ScalarDeletingDestructor(unsigned int flags);
};
