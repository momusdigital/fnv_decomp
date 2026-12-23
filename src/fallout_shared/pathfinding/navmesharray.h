// fallout_shared/pathfinding/navmesharray.h: declares NavMeshCollection
#ifndef NAVMESHARRAY_H
#define NAVMESHARRAY_H

#include "navmesharray_decls.h"
#include "../../../include/NavMeshCollection.h"
// @fnv 0x00464f60
// pdb: NavMeshArray::GetNavMeshByIndex | TESDataHandler.obj | debug, call graph, high
// pdb params: aiNavMeshIndex
NavMeshPtr NavMeshCollection::GetNavMeshAt(unsigned int aiNavMeshIndex)
{
    if (aiNavMeshIndex >= reinterpret_cast<BSSimpleArray_View*>(data)->GetSize())
        return NavMeshPtr_MakeNavMeshPtr(0);
    return reinterpret_cast<const NavMeshPtr&>(reinterpret_cast<BSSimpleArray_View*>(data)->GetAt(aiNavMeshIndex));
}
#endif
