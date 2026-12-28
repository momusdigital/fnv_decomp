
// src/fallout_shared/pathfinding/pathsmoother.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/pathsmoother.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct PathSmoother_UniqueVert
{
    void PathSmoother_UniqueVert_UniqueVert();
    void* DestroyIfFlagged(unsigned int flags);
};

// Calls UniqueVert, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x006ed4e0
// pdb: PathSmoother::UniqueVert::`scalar deleting destructor' | PathSmoother.obj | debug, object-file gap fill, medium
void* PathSmoother_UniqueVert::DestroyIfFlagged(unsigned int flags)
{
    PathSmoother_UniqueVert_UniqueVert();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct BSScrapArray_PathSmoother_PathEdge_1024
{
    void __thiscall BSScrapArray_PathSmoother_PathEdge_1024_View();
};

struct PathSmoother_UniqueVert_View
{
    void __thiscall PathSmoother_UniqueVert_UniqueVert();
};

// @fnv 0x006ed510
// src: XBOX_DEBUG_PDB 0x006ed510
// pdb: PathSmoother::UniqueVert::~UniqueVert | PathSmoother.obj | debug, object-file gap fill, medium
void __thiscall PathSmoother_UniqueVert_View::PathSmoother_UniqueVert_UniqueVert()
{
    ((BSScrapArray_PathSmoother_PathEdge_1024*)((char*)this + 0x2c))->BSScrapArray_PathSmoother_PathEdge_1024_View();
}

struct ConstructNavMeshArray_GlobalObject
{
    virtual ~ConstructNavMeshArray_GlobalObject();
    void Clear(bool);
};
struct BSSimpleArray_PathSmoother_PathEdge_1024 : ConstructNavMeshArray_GlobalObject
{
    ~BSSimpleArray_PathSmoother_PathEdge_1024();
};
struct BSScrapArray_PathSmoother_PathEdge_1024_View : BSSimpleArray_PathSmoother_PathEdge_1024
{
    ~BSScrapArray_PathSmoother_PathEdge_1024_View();
};
// Destructor that calls Clear(true) on the global object.
// @fnv 0x006f25d0
// src: XBOX_DEBUG_PDB 0x006f25d0
// pdb: BSScrapArray<PathSmoother::PathEdge *,1024>::~BSScrapArray<PathSmoother::PathEdge *,1024> | PathSmoother.obj | debug, call graph, medium
BSScrapArray_PathSmoother_PathEdge_1024_View::~BSScrapArray_PathSmoother_PathEdge_1024_View()
{
    Clear(true);
}

struct PooledEntry
{
    void* DestroyIfFlagged(unsigned int uiFlags);
};

struct EntryPool
{
    int unk00, unk04, unk08, unk0c;
    ~EntryPool();
    void ScrapHeap_Deallocate(void* pvEntry);
};

struct EntryArrayBase
{
    void* m_vtbl;
    int unk04, unk08, unk0c, unk10;
    unsigned int GetFlags_0044ddc0_2();
    PooledEntry*& NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int uiIndex);
    void Clear_Class_008454f0(bool bFree);
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty();
    void BSSimpleArray_Actor_1024_RemoveFast(int a1, int a2);
};

struct EntryArrayA : EntryArrayBase
{
    ~EntryArrayA();
};
struct EntryArrayB : EntryArrayBase
{
    ~EntryArrayB();
};
struct EntryArrayC : EntryArrayBase
{
    ~EntryArrayC();
};
struct EntryTable
{
    int unk00;
    ~EntryTable();
};

struct PathSmoother
{
    char pad00[0x30];
    EntryPool m_kEntryPool;
    EntryArrayA m_kActive;
    EntryArrayA m_kPending;
    EntryArrayB m_kFreeA;
    EntryArrayB m_kFreeB;
    EntryArrayC m_kFreeC;
    EntryTable m_kTable;

    ~PathSmoother();
};

// @fnv 0x006ed220
// src: XBOX_RETAIL_PDB 0x006ed220
// pdb: PathSmoother::~PathSmoother | PathSmoother.obj | retail, call graph, high
// pdb locals: i
PathSmoother::~PathSmoother()
{
    for (unsigned int i = 0; i < m_kActive.GetFlags_0044ddc0_2(); i++)
    {
        m_kActive.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->DestroyIfFlagged(0);
        m_kEntryPool.ScrapHeap_Deallocate(m_kActive.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i));
    }
    if (!m_kPending.NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
        m_kPending.BSSimpleArray_Actor_1024_RemoveFast(0, 1);
    if (!m_kPending.NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
        m_kPending.BSSimpleArray_Actor_1024_RemoveFast(0, 1);
    for (unsigned int j = 0; j < m_kPending.GetFlags_0044ddc0_2(); j++)
    {
        m_kPending.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(j)->DestroyIfFlagged(0);
        m_kEntryPool.ScrapHeap_Deallocate(m_kPending.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(j));
    }
    m_kActive.Clear_Class_008454f0(true);
    m_kPending.Clear_Class_008454f0(true);
    for (unsigned int k = 0; k < m_kFreeA.GetFlags_0044ddc0_2(); k++)
        m_kEntryPool.ScrapHeap_Deallocate(m_kFreeA.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(k));
    for (unsigned int l = 0; l < m_kFreeB.GetFlags_0044ddc0_2(); l++)
        m_kEntryPool.ScrapHeap_Deallocate(m_kFreeB.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(l));
    m_kFreeA.Clear_Class_008454f0(true);
    m_kFreeB.Clear_Class_008454f0(true);
    for (unsigned int m = 0; m < m_kFreeC.GetFlags_0044ddc0_2(); m++)
        m_kEntryPool.ScrapHeap_Deallocate(m_kFreeC.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(m));
    m_kFreeC.Clear_Class_008454f0(true);
}

struct Triple
{
    int unk00;
    int unk04;
    int unk08;
};

struct SubSlot
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;

    void BSSimpleArray_TESObjectREFR_1024_SetReservedSize(unsigned int aCount);
    void Clear_Class_008454f0(unsigned int aCount);
};

struct ArgObj
{
    unsigned int GetFlags_0044ddc0_2();
    void* GetItem_006b3160(unsigned int aIndex);
};

struct Holder
{
    void* GetNavMeshInfo_0068efb0();
};

struct NodeA
{
    float GetFloatAtOffset68();
};

struct Gate
{
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty();
};

struct PathSmoother_View
{
    Gate* m_00;
    NodeA* m_04;
    Triple m_08;
    Triple m_14;
    int m_20;
    int m_24;
    int m_28;
    float m_2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    SubSlot m_40;
    SubSlot m_54;
    SubSlot m_68;
    SubSlot m_7c;
    SubSlot m_90;

    void BuildInternalArrays();
    void PathSmoother_BuildShrunkEdgeLeftRightArrays();
    bool PathSmoother_CheckBoundsEdges();
    void PathSmoother_SetLeftRightShrunkLocations();
    void PathSmoother_ComputeCenters();
    void SmoothNodes();
    void FlattenPathPoints();
    void BuildLocations();
    void ClipPathAgainstObstacles();
    void AppendSegments(int aA, int aB);
    void SmoothPathDirections();
    void PathSmoother_AddPathingNode(Triple* apSrc, void* apRes);
    bool PathSmoother_SmoothPath(NodeA* apRequest, ArgObj* aTriSolution, ArgObj* aLinks, Triple* aStartLocation, Triple* aGoalLocation, int apSolution, Gate* apBadNodeArray, unsigned char abAddNodesIfFail);
};

// @fnv 0x006ed530
// src: XBOX_RETAIL_PDB 0x006ed530
// pdb: PathSmoother::SmoothPath | PathSmoother.obj | retail, upstream name already matches, high
// pdb params: apRequest, aTriSolution, aLinks, aStartLocation, aGoalLocation, apSolution, apBadNodeArray, abAddNodesIfFail
// pdb locals: bcanFit
bool PathSmoother_View::PathSmoother_SmoothPath(NodeA* apRequest, ArgObj* aTriSolution, ArgObj* aLinks, Triple* aStartLocation,
                                    Triple* aGoalLocation, int apSolution, Gate* apBadNodeArray, unsigned char abAddNodesIfFail)
{
    bool bResult;

    m_04 = apRequest;
    m_08 = *aStartLocation;
    m_14 = *aGoalLocation;
    m_20 = (int)aTriSolution;
    m_24 = (int)aLinks;
    m_28 = apSolution;
    m_00 = apBadNodeArray;
    m_2c = m_04->GetFloatAtOffset68();

    if (aTriSolution->GetFlags_0044ddc0_2() == 1)
    {
        PathSmoother_AddPathingNode(aStartLocation, (*(Holder**)aTriSolution->GetItem_006b3160(0))->GetNavMeshInfo_0068efb0());
        PathSmoother_AddPathingNode(aGoalLocation, (*(Holder**)aTriSolution->GetItem_006b3160(0))->GetNavMeshInfo_0068efb0());
        return true;
    }

    m_40.BSSimpleArray_TESObjectREFR_1024_SetReservedSize(aLinks->GetFlags_0044ddc0_2() << 1);
    m_54.BSSimpleArray_TESObjectREFR_1024_SetReservedSize(aLinks->GetFlags_0044ddc0_2() << 1);
    m_68.BSSimpleArray_TESObjectREFR_1024_SetReservedSize(aLinks->GetFlags_0044ddc0_2() << 1);
    m_7c.BSSimpleArray_TESObjectREFR_1024_SetReservedSize(aLinks->GetFlags_0044ddc0_2() << 1);
    m_90.BSSimpleArray_TESObjectREFR_1024_SetReservedSize(aLinks->GetFlags_0044ddc0_2() << 1);

    m_40.Clear_Class_008454f0(0);
    m_54.Clear_Class_008454f0(0);
    m_68.Clear_Class_008454f0(0);
    m_7c.Clear_Class_008454f0(0);
    m_90.Clear_Class_008454f0(0);

    BuildInternalArrays();
    PathSmoother_BuildShrunkEdgeLeftRightArrays();
    bResult = PathSmoother_CheckBoundsEdges();
    PathSmoother_SetLeftRightShrunkLocations();
    PathSmoother_ComputeCenters();
    SmoothNodes();
    FlattenPathPoints();
    BuildLocations();
    ClipPathAgainstObstacles();

    if (abAddNodesIfFail != 0 || apBadNodeArray->NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
    {
        AppendSegments(1, 1);
        SmoothPathDirections();
    }
    return bResult;
}
