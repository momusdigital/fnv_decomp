// fallout_shared/pathfinding/astarsearch_h_unit.cpp: free functions (1 function)

#include "astarsearch.h"

struct AStarNodeMap_GetBucketIndex_Class
{
    unsigned int __thiscall AStarNodeMap_GetBucketIndex(unsigned int a);
};

// @fnv 0x00996840
// src: COMMUNITY 0x00996840
// pdb: BSScrapArray<AStarNode<CombatPlanNode *,CombatPlanLink *> *,1024>::_Deallocate | CombatPlanner.obj | debug, object-file run extension, low
// pdb params: apBuffer
unsigned int __thiscall AStarNodeMap_GetBucketIndex_Class::AStarNodeMap_GetBucketIndex(unsigned int auiValue)
{
    return auiValue % 0x7f7;
}
