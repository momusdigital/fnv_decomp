#pragma once

#include "NiGeometryGroup.h"
#include "NiTPointerMap.h"

class NiVBSet;

// pdb: class NiStaticGeometryGroup, size 0x1c, bases: NiGeometryGroup, 1 members
class NiStaticGeometryGroup : public NiGeometryGroup
{
public:
    NiStaticGeometryGroup();

    virtual void Purge();
    virtual ~NiStaticGeometryGroup();

    void NiStaticGeometryGroup_Purge();
    void NiGeometryGroup_Destructor();
    void* Destroy(unsigned int);

    NiTPointerMap<unsigned int, NiVBSet*> m_kSets; // src: XBOX_RETAIL_PDB +0xc (old: map)
};
