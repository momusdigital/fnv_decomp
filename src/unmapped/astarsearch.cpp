
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../include/CombatTargetTimestamp.h"

struct AlphaColor
{
    void TESRegionPoint_SetX(float);
};
struct AStarSearch_NavMeshSearchNode_NavMeshSearchLink
{
    void AStarSearch_NavMeshSearchNode_NavMeshSearchLink_SetMaxFitness(float f);
};
// @fnv 0x006a7d30
// src: XBOX_DEBUG_PDB 0x006a7d30
// pdb: AStarSearch<NavMeshSearchNode,NavMeshSearchLink>::SetMaxFitness | NavMeshSearch.obj | debug, object-file gap fill, medium
// pdb params: afMaxFitness
void AStarSearch_NavMeshSearchNode_NavMeshSearchLink::AStarSearch_NavMeshSearchNode_NavMeshSearchLink_SetMaxFitness(float afValue)
{
    ((AlphaColor*)((char*)this + 0x1ff4))->TESRegionPoint_SetX(afValue);
}

// @fnv 0x006a7f50
// src: GUESS 0x006a7f50 (confidence: low)
float __fastcall GetX_006a7f50(const CombatTargetTimestamp* timestamp)
{
    return timestamp->fTimeStamp;
}

extern int BSSimpleArray_PAVNavMeshStaticAvoidNode_vtable;

struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
    void BSSimpleArray_NavMeshStaticAvoidNode_1024_dtor();
};

// @fnv 0x006a7f90
// src: XBOX_DEBUG_PDB 0x006a7f90
// pdb: BSSimpleArray<NavMeshStaticAvoidNode *,1024>::~BSSimpleArray<NavMeshStaticAvoidNode *,1024> | NavMeshSearch.obj | debug, call graph (shared callers), high
void ConstructNavMeshArray_GlobalObject::BSSimpleArray_NavMeshStaticAvoidNode_1024_dtor()
{
    *(int*)this = (int)&BSSimpleArray_PAVNavMeshStaticAvoidNode_vtable;
    this->Clear(true);
}

struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};
struct ConstructStaticAvoidNodeArray_Class
{
    int* vtable;
    ConstructStaticAvoidNodeArray_Class();
};
// Sets the vtable pointer to BSSimpleArray_PAVNavMeshStaticAvoidNode_vtable and calls BSSimpleArray_float_1024_InitialSetup with 0 and 0 on this object.
// @fnv 0x006a7f60
// src: GUESS 0x006a7f60 (confidence: high)
// pdb: BSSimpleArray<NavMeshStaticAvoidNode *,1024>::BSSimpleArray<NavMeshStaticAvoidNode *,1024> | NavMeshSearch.obj | debug, object-file run extension, low
ConstructStaticAvoidNodeArray_Class::ConstructStaticAvoidNodeArray_Class()
{
    vtable = &BSSimpleArray_PAVNavMeshStaticAvoidNode_vtable;
    ((AX*)this)->BSSimpleArray_float_1024_InitialSetup(0, 0);
}
