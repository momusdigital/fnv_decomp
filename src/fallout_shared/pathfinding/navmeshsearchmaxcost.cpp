#include "../../../include/NavMeshSearchMaxCost.h"
#include "../../../include/NavMesh.h"
#include "../../../include/NiPoint3.h"
#include "../../../include/PathBuilderDetailedPathInfos.h"
// In-class bodies of the former Point stand-in.
__forceinline NiPoint3::NiPoint3(float px, float py, float pz) : x(px), y(py), z(pz)
{}
inline NiPoint3 NiPoint3::operator-() const
{
    return NiPoint3(-x, -y, -z);
}
__forceinline NiPoint3 NiPoint3::operator*(float scalar) const
{
    return NiPoint3(scalar * x, scalar * y, scalar * z);
}
__forceinline NiPoint3 NiPoint3::operator/(float scalar) const
{
    float inverse = 1.0f / scalar;
    return NiPoint3(x * inverse, y * inverse, z * inverse);
}
inline bool NiPoint3::operator==(const NiPoint3& other) const
{
    return other.x == x && other.y == y && other.z == z;
}
#include "../../../include/PathingRequest.h"
#include "../../../include/PathingLocation.h"
#include "../../../include/NavMeshPtr.h"
#include "../../../include/DoorAccessData.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/navmeshsearchmaxcost.cpp

void* __cdecl _Deallocate(void*);
extern void* const NavMeshSearchMaxCost_vftable[];

// Destroys the search, frees this when flags has bit 1 set, and returns this.
// @fnv 0x006ab450
// pdb: NavMeshSearchMaxCost::`scalar deleting destructor' | NavMeshSearchMaxCost.obj | retail, vtable slot, high
void* NavMeshSearchMaxCost::Destroy(unsigned int flags)
{
    NavMeshSearchMaxCost_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x006abb90
int __thiscall NavMeshSearchMaxCost::GetField2048()
{
    return unk2048;
}

// @fnv 0x006abb60
// src: XBOX_DEBUG_PDB 0x82906e38 (was XBOX_PDB)
// pdb: NavMeshSearchMaxCost::IsGoalNode | NavMeshSearchMaxCost.obj | debug, vtable slot, medium
// pdb params: apNode
bool __thiscall NavMeshSearchMaxCost::NavMeshSearchMaxCost_IsGoalNode(const SearchNode* apNode)
{
    if (!hasGoal)
        return false;
    else
        return NavMeshSearch::HasReachedGoal(apNode);
}

// pdb: structure ScrapHeapBuffer, size 0x8 (here 0x1), 2 members
struct ScrapHeapBuffer
{
    void* Allocate(unsigned int, unsigned int);
};
extern unsigned int DAT_010a2720;
struct BSScrapArray_View61 // src: XBOX_DEBUG_PDB 0x82907030 (confidence: medium) (old: FUN_006abcb0_shell)
{
    char _pad[16];
    ScrapHeapBuffer* heap;
    void* __thiscall BSScrapArray_NavMeshSearchNode_1024_Allocate(unsigned int);
};
// Allocates n blocks of 0x14 bytes from the heap and returns the pointer.
// @fnv 0x006abcb0
// src: COMMUNITY 0x006abcb0
// pdb: BSScrapArray<NavMeshSearchNode,1024>::_Allocate | NavMeshSearchMaxCost.obj | debug, vtable slot, medium
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
void* __thiscall BSScrapArray_View61::BSScrapArray_NavMeshSearchNode_1024_Allocate(unsigned int auiCount)
{
    void* tmp;
    tmp = heap->Allocate(auiCount * 0x14, DAT_010a2720);
    return tmp;
}

namespace fnv_006abce0 {
struct ScrapHeapBuffer
{
    void* __thiscall Allocate(unsigned int, unsigned int);
    void __thiscall Deallocate(void*);
};
// Exe 0x006abce0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct NavmeshsearchmaxcostOffset08View
{
    unsigned int __thiscall GetFlags();
};
extern unsigned int DAT_010a2720;
void* __cdecl __memcpy(void*, const void*, unsigned int);
struct BSScrapArray_View62 // src: XBOX_RETAIL_PDB 0x824a0d30 (old: FUN_006abce0_shell)
{
    char _pad[0x10];
    ScrapHeapBuffer* heap;
    void* __thiscall BSScrapArray_NavMeshSearchNode_1024_Reallocate(void*, unsigned int);
};
// Allocates count*0x14 bytes, copies GetFlags()*0x14 bytes from src into it, frees src, and returns the new buffer.
// @fnv 0x006abce0
// src: COMMUNITY 0x006abce0
// pdb: BSScrapArray<NavMeshSearchNode,1024>::_Reallocate | NavMeshSearchMaxCost.obj | retail, vtable slot, high
// pdb params: apBuffer, aiNewSizeInItem
// pdb locals: pnewBuffer
void* __thiscall BSScrapArray_View62::BSScrapArray_NavMeshSearchNode_1024_Reallocate(void* apBuffer, unsigned int aiNewSizeInItem)
{
    void* dst = heap->Allocate(aiNewSizeInItem * 0x14, DAT_010a2720);
    __memcpy(dst, apBuffer, ((NavmeshsearchmaxcostOffset08View*)this)->GetFlags() * 0x14);
    heap->Deallocate(apBuffer);
    return dst;
}
}  // namespace fnv_006abce0

extern int DAT_0106b8c8;

struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void __thiscall Clear(bool);
};

struct FUN_006abdc0_shell
{
    int* p;
    void __thiscall ResetVirtualTableAndClear_006abdc0();
};

// @fnv 0x006abdc0
// src: GUESS 0x006abdc0 (confidence: medium)
// pdb: BSSimpleArray<NavMeshSearchLink,1024>::~BSSimpleArray<NavMeshSearchLink,1024> | NavMeshSearchMaxCost.obj | debug, call graph (shared callers), medium
void __thiscall FUN_006abdc0_shell::ResetVirtualTableAndClear_006abdc0()
{
    p = &DAT_0106b8c8;
    ((BSSimpleArray_View*)this)->Clear(true);
}

namespace fnv_006abde0 {
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void __thiscall Clear(bool);
};
struct FUN_006abdc0
{
    virtual ~FUN_006abdc0();
};
struct BSScrapArray_View63 : FUN_006abdc0 // src: XBOX_RETAIL_PDB 0x824a0d98 (old: FUN_006abde0)
{
    virtual ~BSScrapArray_View63();
};
// Destructor that calls Clear(true) on the object at this address.
// @fnv 0x006abde0
// src: XBOX_RETAIL_PDB 0x824a0d98
// pdb: BSScrapArray<NavMeshSearchLink,1024>::~BSScrapArray<NavMeshSearchLink,1024> | NavMeshSearchMaxCost.obj | retail, call graph, medium
BSScrapArray_View63::~BSScrapArray_View63()
{
    ((BSSimpleArray_View*)this)->Clear(true);
}
}  // namespace fnv_006abde0

namespace fnv_006abc30 {
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void __thiscall Clear(bool);
};
extern void* BSSimpleArray_vftable_39; // src: EXE 0x0106b8a0 (old: DAT_0106b8a0)

struct BSSimpleArray_View290 // src: XBOX_DEBUG_PDB 0x82906f40 (confidence: medium) (old: FUN_006abc30_shell)
{
    void __thiscall BSSimpleArray_Destructor_16();
};

// @fnv 0x006abc30
// src: XBOX_DEBUG_PDB 0x82906f40 (confidence: medium)
void __thiscall BSSimpleArray_View290::BSSimpleArray_Destructor_16()
{
    *(void**)this = &BSSimpleArray_vftable_39;
    ((BSSimpleArray_View*)this)->Clear(true);
}
}  // namespace fnv_006abc30

struct BSSimpleArray_View289 // src: XBOX_DEBUG_PDB 0x82906f40 (confidence: medium) (old: FUN_006abc30_Class)
{
    virtual ~BSSimpleArray_View289();
};
struct BSScrapArray_View60 : BSSimpleArray_View289 // src: XBOX_RETAIL_PDB 0x824a0cb8 (old: FUN_006abc50)
{
    ~BSScrapArray_View60();
};
// @fnv 0x006abc50
// src: XBOX_RETAIL_PDB 0x824a0cb8
// pdb: BSScrapArray<NavMeshSearchNode,1024>::~BSScrapArray<NavMeshSearchNode,1024> | NavMeshSearchMaxCost.obj | retail, call graph, medium
BSScrapArray_View60::~BSScrapArray_View60()
{
    ((BSSimpleArray_View*)this)->Clear(true);
}

struct BSSimpleArray_View293 // src: XBOX_DEBUG_PDB 0x82907508 (old: FUN_006abf60)
{
    virtual ~BSSimpleArray_View293();
    BSSimpleArray_View293();
    int unk04;
    int unk08;
    int unk0c;
};
struct MemoryManager_View42 // src: XBOX_RETAIL_PDB 0x8220af80 (old: FUN_00aa42e0_shell)
{
    void* __thiscall MemoryManager_GetThreadScrapHeap();
};
MemoryManager_View42* __cdecl MemoryManager_Instance();
struct BSScrapArray_View : BSSimpleArray_View293 // src: XBOX_RETAIL_PDB 0x824a0fc0 (old: FUN_006abbb0)
{
    void* unk10;
    BSScrapArray_View();
    virtual ~BSScrapArray_View();
    void __thiscall BSSimpleArray_WeaponData_1024_InitialSetup(int, int);
};
// Initializes unk10 from FUN_00401020()->MemoryManager_GetThreadScrapHeap() and calls FUN_009a3d00(0, 0).
// @fnv 0x006abbb0
// src: XBOX_RETAIL_PDB 0x824a0fc0
// pdb: BSScrapArray<NavMeshSearchNode,1024>::BSScrapArray<NavMeshSearchNode,1024> | NavMeshSearchMaxCost.obj | debug, call graph, medium
BSScrapArray_View::BSScrapArray_View()
{
    unk10 = MemoryManager_Instance()->MemoryManager_GetThreadScrapHeap();
    BSSimpleArray_WeaponData_1024_InitialSetup(0, 0);
}

namespace fnv_006abd40 {
void* __cdecl MemoryManager_Instance();

struct NavMeshSearchHeapObj
{
    void* MemoryManager_GetThreadScrapHeap();
};

struct NavMeshSearchGraphBase
{
    NavMeshSearchGraphBase();
    virtual void unk00();
    ~NavMeshSearchGraphBase();
    int m_04;
    int m_08;
    int m_0c;
};

struct BSScrapArray_View17 : NavMeshSearchGraphBase // src: XBOX_DEBUG_PDB 0x82907138 (old: FUN_006abd40)
{
    void* m_10;

    BSScrapArray_View17();
    void BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(unsigned int a, unsigned int b);
};

// @fnv 0x006abd40
// src: XBOX_DEBUG_PDB 0x82907138
// pdb: BSScrapArray<NavMeshSearchLink,1024>::BSScrapArray<NavMeshSearchLink,1024> | NavMeshSearchMaxCost.obj | debug, call graph, high
BSScrapArray_View17::BSScrapArray_View17()
{
    m_10 = ((NavMeshSearchHeapObj*)MemoryManager_Instance())->MemoryManager_GetThreadScrapHeap();
    BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(0, 0);
}
}  // namespace fnv_006abd40

struct NavMeshSearchLocation
{
    NavMesh* m_pLocationNavMesh;
    unsigned short m_usTriangleID;
    NiPoint3 kPosition;
    NiPoint3* FastNavMeshTriLocation_GetLocation(NiPoint3* apResult);
    NiPoint3 FastNavMeshTriLocation_GetLocation();
};
// @fnv 0x006ab4a0
// pdb: NavMeshSearchMaxCost::BuildNodePath | NavMeshSearchMaxCost.obj | debug, object-file gap fill, medium
// pdb params: apRequest, aStartNode, aOptimalLocation, apReturnNodeArray, apReturnLinkArray
// pdb locals: bresult, spgoalMesh, usgoalTri, center
bool NavMeshSearchMaxCost::StartSearch(int aiSearchType, NavMeshSearchLocation* apStart, PathingLocation* apGoal,
                                     PathBuilderDetailedPathInfos* apInfos, PathBuilderDetailedPathInfos* apAltInfos)
{
    (*(NavMeshSearchLocation*)&StartNode) = *apStart;
    unk2058 = aiSearchType;
    apInfos->Clear(false);
    apAltInfos->Clear(false);
    AStarSearch_NavMeshSearchNode_NavMeshSearchLink_ClearSearchData();
    if (!apGoal->PathingLocation_QUnused() && apGoal->PathingLocation_ResolveNavMeshInfo(false))
    {
        NavMeshPtr spGoalNavMesh;
        unsigned short m_usTriangleID;
        if (apGoal->PathingLocation_GetNavMeshAndTriangle(&spGoalNavMesh, &m_usTriangleID))
        {
            (*(NavMeshSearchLocation*)&GoalNode).m_pLocationNavMesh = spGoalNavMesh;
            (*(NavMeshSearchLocation*)&GoalNode).m_usTriangleID = m_usTriangleID;
            float kGoalPos[3];
            (*(NavMeshSearchLocation*)&GoalNode).m_pLocationNavMesh->NavMesh_GetCenter((NiPoint3*)kGoalPos, (*(NavMeshSearchLocation*)&GoalNode).m_usTriangleID);
            (*(NavMeshSearchLocation*)&GoalNode).kPosition.x = kGoalPos[0];
            (*(NavMeshSearchLocation*)&GoalNode).kPosition.y = kGoalPos[1];
            (*(NavMeshSearchLocation*)&GoalNode).kPosition.z = kGoalPos[2];
            bHasGoal = true;
        }
    }
    {
        float kStartPos[3];
        float kTmpGoalPos[3];
        AStarSearch_AddStartNode(NavMeshSearchFlee_GetKeyForNode(apStart->m_pLocationNavMesh, apStart->m_usTriangleID), apStart,
                     (*(*(NavMeshSearchLocation*)&StartNode).FastNavMeshTriLocation_GetLocation((NiPoint3*)kStartPos) - *(*(NavMeshSearchLocation*)&GoalNode).FastNavMeshTriLocation_GetLocation((NiPoint3*)kTmpGoalPos)).Length());
    }
    bool bFoundPath = AStarSearch_Search(apInfos, apAltInfos, false);
    return bFoundPath;
}

struct Mesh
{
    NiPoint3 Center(unsigned short);
};
struct Location
{
    Mesh* mesh;
    unsigned short triangle;
    unsigned short flags;
    float x, y, z;
    NiPoint3 Center();
};
struct OpenSet
{
    int a, b, c, d, e;
    OpenSet();
    ~OpenSet();
};
struct ClosedSet
{
    int a, b, c, d, e;
    ClosedSet();
    ~ClosedSet();
};
struct Node
{
    int a, b;
    Location location;
};
// Sets start and goal locations from mesh centers, runs the search, and returns the fallback point or result center.
// @fnv 0x006ab670
// pdb: NavMeshSearchMaxCost::FindClosestPoint | NavMeshSearchMaxCost.obj | debug, object-file gap fill, medium
// pdb params: aStartLocation, aStartNode, aGoalLocation, aGoalNode, afMaxDist
// pdb locals: nodes, links, center
NiPoint3 NavMeshSearchMaxCost::FindPath(int unused, Location* initial, NiPoint3* fallback, Location* target, float cost)
{
    (*(Location*)&StartNode).mesh = initial->mesh;
    (*(Location*)&StartNode).triangle = initial->triangle;
    NiPoint3 center = (*(Location*)&StartNode).mesh->Center((*(Location*)&StartNode).triangle);
    (*(Location*)&StartNode).x = center.x;
    (*(Location*)&StartNode).y = center.y;
    (*(Location*)&StartNode).z = center.z;
    Add(Index((*(Location*)&StartNode).mesh, (*(Location*)&StartNode).triangle), &(*(Location*)&StartNode), ((*(Location*)&StartNode).Center() - (*(Location*)&GoalNode).Center()).Length());
    if (target->mesh || target->triangle != 0xffff)
    {
        hasGoal = true;
        (*(Location*)&GoalNode).mesh = target->mesh;
        (*(Location*)&GoalNode).triangle = target->triangle;
        center = (*(Location*)&GoalNode).mesh->Center((*(Location*)&GoalNode).triangle);
        (*(Location*)&GoalNode).x = center.x;
        (*(Location*)&GoalNode).y = center.y;
        (*(Location*)&GoalNode).z = center.z;
    }
    else
    {
        hasGoal = false;
    }
    fMaxDist = cost;
    OpenSet open;
    ClosedSet closed_2;
    if (Run(&open, &closed_2, 0))
        return *fallback;
    else
        return Result()->location.Center();
}

namespace fnv_006ab8e0 {
struct EdgeExtraInfo
{
    int type;
};
// NavMeshTriangleView: unit-local view (declares only what 0x006ab8e0 calls), not the shared NavMeshTriangle; renamed so no local type keeps the shared name
struct NavMeshTriangleView
{
    bool NavMeshTriangle_GetFlag(unsigned int);
};
}  // namespace fnv_006ab8e0

// NavMeshAStarNode: unit-local stand-in for the A* search node (AStarNode<NavMeshSearchNode,NavMeshSearchLink>; src: XBOX_PDB), not a NavMeshTriangleReference: 0x006ab8e0 ExpandNeighborNodes reads cost at +0 and the location at +8, writes the parent fields at +0x1c..+0x24
struct NavMeshAStarNode
{
    float cost;
    unsigned int unk04;
    NavMeshSearchLocation location;
    NavMesh* parentMesh;
    unsigned short parentTriangle;
    unsigned short unk22;
    int parentEdge;
};
namespace fnv_006ab8e0 {
struct DoorBase
{
    bool TESObjectDOOR_IsMinimalUse();
};
struct Door
{
    DoorBase* BGSSaveFormBuffer_GetForm();
};
Door* __cdecl TESForm_GetFormByNumericID(unsigned int);
}  // namespace fnv_006ab8e0

struct NodeOutput
{
    unsigned int FUN_007cb2e0(NavMeshTriangleReference*&);
};

// @fnv 0x006ab8e0
// pdb: NavMeshSearchMaxCost::GetNodeConnections | NavMeshSearchMaxCost.obj | retail, vtable slot, high
// pdb params: apNode, apRetNodes
// pdb locals: i, potherMesh, iotherEdge, usotherTri, pextra, fcost, pnode, nodeCenter, doorID, pdoor, doorLock, bmustPick, lockData
bool NavMeshSearchMaxCost::ExpandNeighborNodes(NavMeshTriangleReference* apNode, NodeOutput* apRetNodes)
{
    using namespace fnv_006ab8e0;
    for (int i = 0; i < 3; ++i)
    {
        NavMesh* mesh;
        unsigned short triangle;
        int linked;
        if (reinterpret_cast<NavMeshAStarNode*>(apNode)->location.m_pLocationNavMesh->FindAdjacentEdge(reinterpret_cast<NavMeshAStarNode*>(apNode)->location.m_usTriangleID, i, &mesh, &triangle, &linked))
        {
            fnv_006ab8e0::EdgeExtraInfo* edge = (fnv_006ab8e0::EdgeExtraInfo*)reinterpret_cast<NavMeshAStarNode*>(apNode)->location.m_pLocationNavMesh->GetEdgeExtraInfo(reinterpret_cast<NavMeshAStarNode*>(apNode)->location.m_usTriangleID, i);
            if (edge && edge->type == 1)
                continue;
            NiPoint3 center = mesh->NavMesh_GetCenter(triangle);
            float cost = (center - reinterpret_cast<NavMeshAStarNode*>(apNode)->location.FastNavMeshTriLocation_GetLocation()).NiPoint3_XYLength() + reinterpret_cast<NavMeshAStarNode*>(apNode)->cost;
            if (cost > fMaxDist)
                continue;
            if (((fnv_006ab8e0::NavMeshTriangleView*)mesh->NavMesh_GetTriangle(triangle))->NavMeshTriangle_GetFlag(0x1000))
            {
                if (((PathingRequest*)unk2058)->FUN_0073cb80())
                {
                    continue;
                }
                else
                {
                    unsigned int door = *mesh->NavMesh_RemoveObstacle(triangle);
                    Door* doorId = TESForm_GetFormByNumericID(door);
                    if (doorId)
                    {
                        const PathingActorData* actor;
                        bool unlocked;
                        {
                            DoorAccessData lock(reinterpret_cast<TESObjectREFR*>(doorId));
                            actor = ((PathingRequest*)unk2058)->GetActorLockData();
                            if (!lock.CanUnlockDoor(actor, reinterpret_cast<TESObjectREFR*>(doorId), unlocked))
                                continue;
                            if (doorId->BGSSaveFormBuffer_GetForm()->TESObjectDOOR_IsMinimalUse())
                                continue;
                        }
                    }
                }
            }
            NavMeshTriangleReference* nodeA;
            switch (AStarSearch_GetOrCreateAStarNode(NavMeshSearchFlee_GetKeyForNode(mesh, triangle), cost, &nodeA))
            {
            case 0:
                SetNodeData(nodeA, mesh, triangle);
            case 1:
                reinterpret_cast<NavMeshAStarNode*>(nodeA)->parentMesh = reinterpret_cast<NavMeshAStarNode*>(apNode)->location.m_pLocationNavMesh;
                reinterpret_cast<NavMeshAStarNode*>(nodeA)->parentTriangle = reinterpret_cast<NavMeshAStarNode*>(apNode)->location.m_usTriangleID;
                reinterpret_cast<NavMeshAStarNode*>(nodeA)->parentEdge = i;
                apRetNodes->FUN_007cb2e0(nodeA);
                break;
            }
        }
    }
    return true;
}
// This cleanup entry calls NavMeshSearch_Destructor rather than the shared base destructor.

// @fnv 0x006ab480
// src: XBOX_DEBUG_PDB 0x006ab480
// pdb: NavMeshSearchMaxCost::~NavMeshSearchMaxCost | NavMeshSearchMaxCost.obj | debug, call graph (shared callers), high
void NavMeshSearchMaxCost::NavMeshSearchMaxCost_dtor()
{
    *(void* const**)this = NavMeshSearchMaxCost_vftable;
    NavMeshSearch_Destructor();
}
