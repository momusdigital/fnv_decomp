#pragma once

#include "NavMeshPtr.h"

class NavMeshCollection
{
public:
    unsigned int data[4];

    NavMeshCollection();
    NavMeshPtr GetNavMeshAt(unsigned int aiNavMeshIndex);
    void AppendNavMesh(NiPointer<NavMesh> mesh);
    unsigned int GetFlags_0044ddc0_2();
    NavMeshPtr& NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int i);
    void RemoveAndCollect(unsigned int index);
};
