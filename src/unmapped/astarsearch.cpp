

#include "../../include/CombatTargetTimestamp.h"

struct AlphaColor
{
    void TESRegionPoint_SetX(float);
};
struct AStarSearch_View12 // src: XBOX_DEBUG_PDB 0x828fe6b8 (old: FUN_006a7d30_shell)
{
    void AStarSearch_NavMeshSearchNode_NavMeshSearchLink_SetMaxFitness(float f);
};
// @fnv 0x006a7d30
// src: COMMUNITY 0x006a7d30
// pdb: AStarSearch<NavMeshSearchNode,NavMeshSearchLink>::SetMaxFitness | NavMeshSearch.obj | debug, object-file gap fill, medium
// pdb params: afMaxFitness
void AStarSearch_View12::AStarSearch_NavMeshSearchNode_NavMeshSearchLink_SetMaxFitness(float afValue)
{
    ((AlphaColor*)((char*)this + 0x1ff4))->TESRegionPoint_SetX(afValue);
}

// @fnv 0x006a7f50
// src: GUESS 0x006a7f50 (confidence: low)
float __fastcall AStarSearch_EvaluateValue_006a7f50(const CombatTargetTimestamp* timestamp)
{
    return timestamp->fTimeStamp;
}

extern int BSSimpleArray_vftable_37; // src: EXE 0x0106b660 (old: DAT_0106b660)

struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Clear(bool);
    void BSSimpleArray_NavMeshStaticAvoidNode_1024_dtor();
};

// @fnv 0x006a7f90
// src: XBOX_DEBUG_PDB 0x006a7f90
// pdb: BSSimpleArray<NavMeshStaticAvoidNode *,1024>::~BSSimpleArray<NavMeshStaticAvoidNode *,1024> | NavMeshSearch.obj | debug, call graph (shared callers), high
void BSSimpleArray_View::BSSimpleArray_NavMeshStaticAvoidNode_1024_dtor()
{
    *(int*)this = (int)&BSSimpleArray_vftable_37;
    this->Clear(true);
}

struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};
struct BSSimpleArray_View286 // src: XBOX_DEBUG_PDB 0x828fedb8 (confidence: medium) (old: FUN_006a7f60)
{
    int* vtable;
    BSSimpleArray_View286();
};
// Sets the vtable pointer to BSSimpleArray_vftable_37 and calls FUN_006b3eb0 with 0 and 0 on this object.
// @fnv 0x006a7f60
// src: XBOX_DEBUG_PDB 0x828fedb8 (confidence: medium)
// pdb: BSSimpleArray<NavMeshStaticAvoidNode *,1024>::BSSimpleArray<NavMeshStaticAvoidNode *,1024> | NavMeshSearch.obj | debug, object-file run extension, low
BSSimpleArray_View286::BSSimpleArray_View286()
{
    vtable = &BSSimpleArray_vftable_37;
    ((AX*)this)->BSSimpleArray_float_1024_InitialSetup(0, 0);
}
