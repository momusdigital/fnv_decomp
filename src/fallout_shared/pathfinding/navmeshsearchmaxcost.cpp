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

// src/fallout_shared/pathfinding/navmeshsearchmaxcost.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/navmeshsearchmaxcost.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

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
// src: XBOX_DEBUG_PDB 0x006abb60
// pdb: NavMeshSearchMaxCost::IsGoalNode | NavMeshSearchMaxCost.obj | debug, vtable slot, medium
// pdb params: apNode
bool __thiscall NavMeshSearchMaxCost::IsGoalNode(const SearchNode* apNode)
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
extern unsigned int g_navTag_010a2720;
struct BSScrapArray_NavMeshSearchNode_1024_View
{
    char _pad[16];
    ScrapHeapBuffer* heap;
    void* __thiscall BSScrapArray_NavMeshSearchNode_1024_Allocate(unsigned int);
};
// Allocates n blocks of 0x14 bytes from the heap and returns the pointer.
// @fnv 0x006abcb0
// src: XBOX_DEBUG_PDB 0x006abcb0
// pdb: BSScrapArray<NavMeshSearchNode,1024>::_Allocate | NavMeshSearchMaxCost.obj | debug, vtable slot, medium
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
void* __thiscall BSScrapArray_NavMeshSearchNode_1024_View::BSScrapArray_NavMeshSearchNode_1024_Allocate(unsigned int auiCount)
{
    void* tmp;
    tmp = heap->Allocate(auiCount * 0x14, g_navTag_010a2720);
    return tmp;
}

namespace fnv_Reallocate {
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
extern unsigned int g_navTag_010a2720;
void* __cdecl __memcpy(void*, const void*, unsigned int);
struct Reallocate_Class
{
    char _pad[0x10];
    ScrapHeapBuffer* heap;
    void* __thiscall BSScrapArray_NavMeshSearchNode_1024_Reallocate(void*, unsigned int);
};
// Allocates count*0x14 bytes, copies GetFlags()*0x14 bytes from src into it, frees src, and returns the new buffer.
// @fnv 0x006abce0
// src: XBOX_RETAIL_PDB 0x006abce0
// pdb: BSScrapArray<NavMeshSearchNode,1024>::_Reallocate | NavMeshSearchMaxCost.obj | retail, vtable slot, high
// pdb params: apBuffer, aiNewSizeInItem
// pdb locals: pnewBuffer
void* __thiscall Reallocate_Class::BSScrapArray_NavMeshSearchNode_1024_Reallocate(void* apBuffer, unsigned int aiNewSizeInItem)
{
    void* dst = heap->Allocate(aiNewSizeInItem * 0x14, g_navTag_010a2720);
    __memcpy(dst, apBuffer, ((NavmeshsearchmaxcostOffset08View*)this)->GetFlags() * 0x14);
    heap->Deallocate(apBuffer);
    return dst;
}
}  // namespace fnv_Reallocate

extern int BSSimpleArray_UNavMeshSearchLink_vtable;

struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool);
};

struct BSSimpleArray_NavMeshSearchLink_1024_Class
{
    int* p;
    void __thiscall BSSimpleArray_NavMeshSearchLink_1024_Destruct();
};

// @fnv 0x006abdc0
// src: XBOX_DEBUG_PDB 0x006abdc0
// pdb: BSSimpleArray<NavMeshSearchLink,1024>::~BSSimpleArray<NavMeshSearchLink,1024> | NavMeshSearchMaxCost.obj | debug, call graph (shared callers), medium
void __thiscall BSSimpleArray_NavMeshSearchLink_1024_Class::BSSimpleArray_NavMeshSearchLink_1024_Destruct()
{
    p = &BSSimpleArray_UNavMeshSearchLink_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}

namespace fnv_BSScrapArray_NavMeshSearchLink_1024_006abde0 {
struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool);
};
struct BSSimpleArray_NavMeshSearchLink_1024_View
{
    virtual ~BSSimpleArray_NavMeshSearchLink_1024_View();
};
struct BSScrapArray_NavMeshSearchLink_1024 : BSSimpleArray_NavMeshSearchLink_1024_View
{
    virtual ~BSScrapArray_NavMeshSearchLink_1024();
};
// Destructor that calls Clear(true) on the object at this address.
// @fnv 0x006abde0
// src: XBOX_RETAIL_PDB 0x006abde0
// pdb: BSScrapArray<NavMeshSearchLink,1024>::~BSScrapArray<NavMeshSearchLink,1024> | NavMeshSearchMaxCost.obj | retail, call graph, medium
BSScrapArray_NavMeshSearchLink_1024::~BSScrapArray_NavMeshSearchLink_1024()
{
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_BSScrapArray_NavMeshSearchLink_1024_006abde0

namespace fnv_DestroySearchNodeArray {
struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool);
};
extern void* BSSimpleArray_UNavMeshSearchNode_vtable;

struct DestroySearchNodeArray_Class_006abc30
{
    void __thiscall DestroySearchNodeArray();
};

// @fnv 0x006abc30
// src: GUESS 0x006abc30 (confidence: medium)
void __thiscall DestroySearchNodeArray_Class_006abc30::DestroySearchNodeArray()
{
    *(void**)this = &BSSimpleArray_UNavMeshSearchNode_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_DestroySearchNodeArray

struct DestroySearchNodeArray_Class
{
    virtual ~DestroySearchNodeArray_Class();
};
struct BSScrapArray_NavMeshSearchNode_1024 : DestroySearchNodeArray_Class
{
    ~BSScrapArray_NavMeshSearchNode_1024();
};
// @fnv 0x006abc50
// src: XBOX_RETAIL_PDB 0x006abc50
// pdb: BSScrapArray<NavMeshSearchNode,1024>::~BSScrapArray<NavMeshSearchNode,1024> | NavMeshSearchMaxCost.obj | retail, call graph, medium
BSScrapArray_NavMeshSearchNode_1024::~BSScrapArray_NavMeshSearchNode_1024()
{
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}

struct BSSimpleArray_NavMeshSearchNode_1024_View
{
    virtual ~BSSimpleArray_NavMeshSearchNode_1024_View();
    BSSimpleArray_NavMeshSearchNode_1024_View();
    int unk04;
    int unk08;
    int unk0c;
};
struct MemoryManager
{
    void* __thiscall GetThreadScrapHeap();
};
MemoryManager* __cdecl MemoryManager_Instance();
struct BSSimpleArray_NavMeshSearchNode_1024 : BSSimpleArray_NavMeshSearchNode_1024_View
{
    void* unk10;
    BSSimpleArray_NavMeshSearchNode_1024();
    virtual ~BSSimpleArray_NavMeshSearchNode_1024();
    void __thiscall BSSimpleArray_WeaponData_1024_InitialSetup(int, int);
};
// Initializes unk10 from MemoryManager_Instance()->GetThreadScrapHeap() and calls InitialSetup(0, 0).
// @fnv 0x006abbb0
// src: XBOX_DEBUG_PDB 0x006abbb0
// pdb: BSScrapArray<NavMeshSearchNode,1024>::BSScrapArray<NavMeshSearchNode,1024> | NavMeshSearchMaxCost.obj | debug, call graph, medium
BSSimpleArray_NavMeshSearchNode_1024::BSSimpleArray_NavMeshSearchNode_1024()
{
    unk10 = MemoryManager_Instance()->GetThreadScrapHeap();
    BSSimpleArray_WeaponData_1024_InitialSetup(0, 0);
}

namespace fnv_BSScrapArray_NavMeshSearchLink_1024 {
void* __cdecl MemoryManager_Instance();

struct NavMeshSearchHeapObj
{
    void* GetThreadScrapHeap();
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

struct BSSimpleArray_NavMeshSearchLink_1024 : NavMeshSearchGraphBase
{
    void* m_10;

    BSSimpleArray_NavMeshSearchLink_1024();
    void BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(unsigned int a, unsigned int b);
};

// @fnv 0x006abd40
// src: XBOX_DEBUG_PDB 0x006abd40
// pdb: BSScrapArray<NavMeshSearchLink,1024>::BSScrapArray<NavMeshSearchLink,1024> | NavMeshSearchMaxCost.obj | debug, call graph, high
BSSimpleArray_NavMeshSearchLink_1024::BSSimpleArray_NavMeshSearchLink_1024()
{
    m_10 = ((NavMeshSearchHeapObj*)MemoryManager_Instance())->GetThreadScrapHeap();
    BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(0, 0);
}
}  // namespace fnv_BSScrapArray_NavMeshSearchLink_1024

struct NavMeshSearchLocation
{
    NavMesh* m_pLocationNavMesh;
    unsigned short m_usTriangleID;
    NiPoint3 kPosition;
    NiPoint3* FastNavMeshTriLocation_GetLocation(NiPoint3* apResult);
    NiPoint3 FastNavMeshTriLocation_GetLocation();
};
// @fnv 0x006ab4a0
// src: XBOX_DEBUG_PDB 0x006ab4a0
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
    if (!apGoal->PathingLocation_QUnused() && apGoal->ResolveNavMeshInfo(false))
    {
        NavMeshPtr spGoalNavMesh;
        unsigned short m_usTriangleID;
        if (apGoal->GetNavMeshAndTriangle(&spGoalNavMesh, &m_usTriangleID))
        {
            (*(NavMeshSearchLocation*)&GoalNode).m_pLocationNavMesh = spGoalNavMesh;
            (*(NavMeshSearchLocation*)&GoalNode).m_usTriangleID = m_usTriangleID;
            float kGoalPos[3];
            (*(NavMeshSearchLocation*)&GoalNode).m_pLocationNavMesh->GetCenter((NiPoint3*)kGoalPos, (*(NavMeshSearchLocation*)&GoalNode).m_usTriangleID);
            (*(NavMeshSearchLocation*)&GoalNode).kPosition.x = kGoalPos[0];
            (*(NavMeshSearchLocation*)&GoalNode).kPosition.y = kGoalPos[1];
            (*(NavMeshSearchLocation*)&GoalNode).kPosition.z = kGoalPos[2];
            bHasGoal = true;
        }
    }
    {
        float kStartPos[3];
        float kTmpGoalPos[3];
        AddStartNode(GetKeyForNode(apStart->m_pLocationNavMesh, apStart->m_usTriangleID), apStart,
                     (*(*(NavMeshSearchLocation*)&StartNode).FastNavMeshTriLocation_GetLocation((NiPoint3*)kStartPos) - *(*(NavMeshSearchLocation*)&GoalNode).FastNavMeshTriLocation_GetLocation((NiPoint3*)kTmpGoalPos)).Length());
    }
    bool bFoundPath = AStarSearch_NavMeshSearchNode_NavMeshSearchLink_Search(apInfos, apAltInfos, false);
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
// src: XBOX_DEBUG_PDB 0x006ab670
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

namespace fnv_GetNodeConnections {
struct EdgeExtraInfo
{
    int type;
};
// NavMeshTriangleView: unit-local view (declares only what 0x006ab8e0 calls), not the shared NavMeshTriangle; renamed so no local type keeps the shared name
struct NavMeshTriangleView
{
    bool GetFlag_00691140(unsigned int);
};
}  // namespace fnv_GetNodeConnections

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
namespace fnv_GetNodeConnections {
struct DoorBase
{
    bool IsTeleportDoor();
};
struct Door
{
    DoorBase* BGSSaveFormBuffer_GetForm();
};
Door* __cdecl TESForm_GetFormByNumericID(unsigned int);
}  // namespace fnv_GetNodeConnections

struct NodeOutput
{
    unsigned int AddUninitialized(NavMeshTriangleReference*&);
};

// @fnv 0x006ab8e0
// src: XBOX_RETAIL_PDB 0x006ab8e0
// pdb: NavMeshSearchMaxCost::GetNodeConnections | NavMeshSearchMaxCost.obj | retail, vtable slot, high
// pdb params: apNode, apRetNodes
// pdb locals: i, potherMesh, iotherEdge, usotherTri, pextra, fcost, pnode, nodeCenter, doorID, pdoor, doorLock, bmustPick, lockData
bool NavMeshSearchMaxCost::ExpandNeighborNodes(NavMeshTriangleReference* apNode, NodeOutput* apRetNodes)
{
    using namespace fnv_GetNodeConnections;
    for (int i = 0; i < 3; ++i)
    {
        NavMesh* mesh;
        unsigned short triangle;
        int linked;
        if (reinterpret_cast<NavMeshAStarNode*>(apNode)->location.m_pLocationNavMesh->FindAdjacentEdge(reinterpret_cast<NavMeshAStarNode*>(apNode)->location.m_usTriangleID, i, &mesh, &triangle, &linked))
        {
            fnv_GetNodeConnections::EdgeExtraInfo* edge = (fnv_GetNodeConnections::EdgeExtraInfo*)reinterpret_cast<NavMeshAStarNode*>(apNode)->location.m_pLocationNavMesh->GetEdgeExtraInfo(reinterpret_cast<NavMeshAStarNode*>(apNode)->location.m_usTriangleID, i);
            if (edge && edge->type == 1)
                continue;
            NiPoint3 center = mesh->GetCenter(triangle);
            float cost = (center - reinterpret_cast<NavMeshAStarNode*>(apNode)->location.FastNavMeshTriLocation_GetLocation()).NiPoint3_XYLength() + reinterpret_cast<NavMeshAStarNode*>(apNode)->cost;
            if (cost > fMaxDist)
                continue;
            if (((fnv_GetNodeConnections::NavMeshTriangleView*)mesh->NavMesh_GetTriangle(triangle))->GetFlag_00691140(0x1000))
            {
                if (((PathingRequest*)unk2058)->ReadState98())
                {
                    continue;
                }
                else
                {
                    unsigned int door = *mesh->GetClosedDoorInfo_00699af0(triangle);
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
                            if (doorId->BGSSaveFormBuffer_GetForm()->IsTeleportDoor())
                                continue;
                        }
                    }
                }
            }
            NavMeshTriangleReference* nodeA;
            switch (GetOrCreateAStarNode(GetKeyForNode(mesh, triangle), cost, &nodeA))
            {
            case 0:
                SetNodeData(nodeA, mesh, triangle);
            case 1:
                reinterpret_cast<NavMeshAStarNode*>(nodeA)->parentMesh = reinterpret_cast<NavMeshAStarNode*>(apNode)->location.m_pLocationNavMesh;
                reinterpret_cast<NavMeshAStarNode*>(nodeA)->parentTriangle = reinterpret_cast<NavMeshAStarNode*>(apNode)->location.m_usTriangleID;
                reinterpret_cast<NavMeshAStarNode*>(nodeA)->parentEdge = i;
                apRetNodes->AddUninitialized(nodeA);
                break;
            }
        }
    }
    return true;
}
// This cleanup entry calls NavMeshSearch_Destruct rather than the shared base destructor.

// @fnv 0x006ab480
// src: XBOX_DEBUG_PDB 0x006ab480
// pdb: NavMeshSearchMaxCost::~NavMeshSearchMaxCost | NavMeshSearchMaxCost.obj | debug, call graph (shared callers), high
void NavMeshSearchMaxCost::NavMeshSearchMaxCost_dtor()
{
    *(void* const**)this = NavMeshSearchMaxCost_vftable;
    NavMeshSearch_Destruct();
}
