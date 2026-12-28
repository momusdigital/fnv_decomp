#include "../../../include/NavMeshTriangle.h"
#include "../../../include/NavMeshInfo.h"
#include "../../../include/BSSimpleArray.h"
// fallout_shared/pathfinding/navmeshsearch.cpp: NavMeshSearch, NavMeshSearchEdges (25 functions)

#include "../../../include/NavMesh.h"
#include "../../../include/NavMeshTriangleEdgeReference.h"
#include "../../../include/NavMeshTriangleReference.h"
#include "../../../include/AStarSearch.h"
#include "../../../include/NavMeshStaticAvoidNode.h"
#include "../../../include/NavMeshClosedDoorInfo.h"

class NavMeshSearchNode;
class NavMeshSearchLink;

#include "../../../include/NavMeshSearch.h"
#include "../../../include/SETTING_VALUE.h"
#include "../../../include/SettingT_GameSettingCollection_.h"
#include "../../../include/NavMeshPtr.h"
#include "../../../include/PathingRequest.h"
#include "../../../include/DoorAccessData.h"
#include "../../../include/NiPoint3.h"
#include "../../../include/TESObjectDOOR.h"
#include "../../../include/PathingAvoidNodeArray.h"

class NavMeshInfo;
class NavMeshStaticAvoidNode;


// pdb: structure EdgeExtraInfo, size 0xc (here 0x4), 2 members
class EdgeExtraInfo
{
  public:
    int type;
};
class NavMeshEdgeExtra
{
  public:
    unsigned int unknown;
    NavMeshInfo* info;
};
template <class N, class L> class AStarNode
{
  public:
    unsigned int key;
    float cost;
    N Node;
    L Link;
    N& GetNode() const;
    void SetValue(float);
    float GetCost() const;
};
class AStarMapNav
{
  public:
    char storage[0x1fe0];
    void AStarMap_AStarNode_NavMeshSearchNode_NavMeshSearchLink_Clear();
};
class AStarQueueNav
{
  public:
    char storage[0x54];
    void AStarQueue_NavMeshSearchNode_NavMeshSearchLink_Clear();
};


extern SettingT_GameSettingCollection_ fPathingLargeActorRadius;
extern float g_fEdgeLengthDifferenceWeight;
namespace std {
float abs(float);
}
float GetDirectionAngle(const NiPoint3&);
void BSWrap(float&, float, float);
void BSClamp_float(float&, float, float);
bool Actor_AreReferencedValuesEqual(NavMeshInfo*&, NavMeshInfo*&);

// Clears the node and link arrays, sets up start and goal points, runs the search, and optionally collects meshes from the solution.
// @fnv 0x006a6b70
// src: XBOX_DEBUG_PDB 0x006a6b70
// pdb: NavMeshSearch::BuildNodePath | NavMeshSearch.obj | debug, call graph (shared callers), high
// pdb params: apRequest, aStartNode, aGoalNode, apReturnNodeArray, apReturnLinkArray, apHighLevelSolution
// pdb locals: center, searchNavmeshes, i, spmesh
bool NavMeshSearch::BuildNodePath(const PathingRequest* apRequest, const NavMeshTriangleReference& aStartNode,
                                const NavMeshTriangleReference& aGoalNode, BSSimpleArray<NavMeshTriangleReference>* apReturnNodeArray,
                                BSSimpleArray<NavMeshTriangleEdgeReference>* apReturnLinkArray,
                                BSSimpleArray<NavMeshInfo*>* apHighLevelSolution)
{
    m_pPathingRequest = apRequest;
    apReturnNodeArray->Clear(false);
    apReturnLinkArray->Clear(false);
    AStarSearch_NavMeshSearchNode_NavMeshSearchLink_ClearSearchData();
    (*reinterpret_cast<NavMeshTriangleReference*>(&StartNode)).m_pLocationNavMesh = aStartNode.m_pLocationNavMesh;
    (*reinterpret_cast<NavMeshTriangleReference*>(&StartNode)).m_usTriangleIdentifier = aStartNode.m_usTriangleIdentifier;
    NiPoint3 center =
        (*reinterpret_cast<NavMeshTriangleReference*>(&StartNode)).m_pLocationNavMesh->GetNavMeshData((*reinterpret_cast<NavMeshTriangleReference*>(&StartNode)).m_usTriangleIdentifier);
    (*reinterpret_cast<NavMeshTriangleReference*>(&StartNode)).m_fCenterX = center.x;
    (*reinterpret_cast<NavMeshTriangleReference*>(&StartNode)).m_fCenterY = center.y;
    (*reinterpret_cast<NavMeshTriangleReference*>(&StartNode)).m_fCenterZ = center.z;
    (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).m_pLocationNavMesh = aGoalNode.m_pLocationNavMesh;
    (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).m_usTriangleIdentifier = aGoalNode.m_usTriangleIdentifier;
    center = (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).m_pLocationNavMesh->GetNavMeshData((*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).m_usTriangleIdentifier);
    (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).m_fCenterX = center.x;
    (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).m_fCenterY = center.y;
    (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).m_fCenterZ = center.z;
    AStarSearch_NavMeshSearchNode_NavMeshSearchLink_SetMaxFitness(((*reinterpret_cast<NavMeshTriangleReference*>(&StartNode)).FastNavMeshTriLocation_GetLocation() - (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).FastNavMeshTriLocation_GetLocation()).Length_00457990() * 2.0f);
    FindOrCreateSearchNode(
        GetKeyForNode((*reinterpret_cast<NavMeshTriangleReference*>(&StartNode)).m_pLocationNavMesh, (*reinterpret_cast<NavMeshTriangleReference*>(&StartNode)).m_usTriangleIdentifier),
        (*reinterpret_cast<NavMeshTriangleReference*>(&StartNode)), ((*reinterpret_cast<NavMeshTriangleReference*>(&StartNode)).FastNavMeshTriLocation_GetLocation() - (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).FastNavMeshTriLocation_GetLocation()).Length_00457990());
    m_pNavMeshInfos = apHighLevelSolution;
    if (m_pNavMeshInfos)
    {
        BSSimpleArray<NavMeshPtr> meshes(m_pNavMeshInfos->GetSize());
        for (unsigned int i = 0; i < m_pNavMeshInfos->GetSize(); i++)
        {
            NavMeshPtr mesh;
            if (m_pNavMeshInfos->GetAt((int)i)->ResolveNavMesh(mesh))
                meshes[i] = mesh;
        }
    }
    if (!Search(apReturnNodeArray, apReturnLinkArray, true))
        return false;
    return true;
}

// @fnv 0x006a79c0
// src: XBOX_DEBUG_PDB 0x006a79c0
// pdb: NavMeshSearch::IsGoalNode | NavMeshSearch.obj | debug, vtable slot, medium
// pdb params: apNode
// pdb locals: fsqrxyLength, deltaToGoal, fsqrzlength
bool NavMeshSearch::HasReachedGoal(const SearchNode* node)
{
    if (m_pPathingRequest && m_pPathingRequest->GetFloatAtOffset68() > 100.0)
    {
        NiPoint3 kDelta = (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).FastNavMeshTriLocation_GetLocation() - node->GetNode().FastNavMeshTriLocation_GetLocation();
        float fDistanceSquared = kDelta.GetSquaredXYLength();
        float fHeightSquared = kDelta.z * kDelta.z;
        if (m_pPathingRequest->GetCenterRadius_009b0bd0() * 0.25 * m_pPathingRequest->GetCenterRadius_009b0bd0() > fDistanceSquared &&
            fHeightSquared < fDistanceSquared)
            return true;
    }
    return node->GetNode().m_pLocationNavMesh == (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).m_pLocationNavMesh &&
           node->GetNode().m_usTriangleIdentifier == (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).m_usTriangleIdentifier;
}

// @fnv 0x006a6ef0
// src: XBOX_DEBUG_PDB 0x006a6ef0
// pdb: NavMeshSearch::SetNodeData | NavMeshSearch.obj | debug, call graph, high
// pdb params: apNode, apNavMesh, aiTriangle
// pdb locals: data, distancetogoal, center
void NavMeshSearch::SetNodeData(SearchNode* apNode, NavMesh* apNavMesh, unsigned short aiTriangle)
{
    NavMeshTriangleReference& data = apNode->GetNode();
    data.m_pLocationNavMesh = apNavMesh;
    data.m_usTriangleIdentifier = aiTriangle;
    NiPoint3 center = apNavMesh->GetNavMeshData(aiTriangle);
    data.m_fCenterX = center.x;
    data.m_fCenterY = center.y;
    data.m_fCenterZ = center.z;
    float distance = (data.FastNavMeshTriLocation_GetLocation() - (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).FastNavMeshTriLocation_GetLocation()).Length_00457990();
    apNode->SetValue(distance * double(0.01f));
}

// Calls AStarMap_AStarNode_NavMeshSearchNode_NavMeshSearchLink_Clear and AStarQueue_NavMeshSearchNode_NavMeshSearchLink_Clear, then zeroes three members.
// @fnv 0x006a7c40
// src: XBOX_DEBUG_PDB 0x006a7c40
// pdb: AStarSearch<NavMeshSearchNode,NavMeshSearchLink>::ClearSearchData | NavMeshSearch.obj | debug, call graph, high
void NavMeshSearch::AStarSearch_NavMeshSearchNode_NavMeshSearchLink_ClearSearchData()
{
    (*reinterpret_cast<AStarMapNav*>(&unk014)).AStarMap_AStarNode_NavMeshSearchNode_NavMeshSearchLink_Clear();
    (*reinterpret_cast<AStarQueueNav*>(&unk1ff4)).AStarQueue_NavMeshSearchNode_NavMeshSearchLink_Clear();
    m_pFirstNode = 0;
    m_pCurrentNode = 0;
    m_pLastCreatedNode = 0;
}

// @fnv 0x006a7940
// src: COMMUNITY 0x006a7940
bool PathingRequest::GetCanSwim() const
{
    return bCanSwim;
}

// @fnv 0x006a7980
// src: XBOX_DEBUG_PDB 0x006a7980
// pdb: fabs | EffectSetting.obj | debug, call graph (shared callers), medium
// pdb params: _X
bool PathingRequest::GetTryToUseCurvedPath() const
{
    return bTryToUseCurvedPath;
}

// @fnv 0x006a79a0
// src: XBOX_PDB 0x006a79a0
bool PathingRequest::GetIgnoreLocks() const
{
    return bIgnoreLocks;
}

struct S3e60
{
    bool GetFlag(unsigned int) const;
    bool BSSimpleArray_NiAVObject_1024_GetAt(unsigned int f);
};
// @fnv 0x006a7ad0
// src: XBOX_PDB 0x006a7ad0
bool S3e60::BSSimpleArray_NiAVObject_1024_GetAt(unsigned int auiFlag)
{
    return GetFlag(auiFlag);
}

namespace fnv_GetAt {
struct S3e60
{
    bool GetFlag(unsigned int) const;
    bool BSSimpleArray_NiPoint3_1024_GetAt(unsigned int f);
};
// @fnv 0x006a7af0
// src: XBOX_DEBUG_PDB 0x006a7af0
// pdb: BSSimpleArray<NiPoint3,1024>::GetAt | BGSAutoWater.obj | debug, call graph, medium
// pdb params: aiIndex
bool S3e60::BSSimpleArray_NiPoint3_1024_GetAt(unsigned int auiFlag)
{
    return GetFlag(auiFlag);
}
}  // namespace fnv_GetAt

// pdb: class Date, size 0x4 (here 0x1), 2 members
class Date
{
  public:
    ~Date();
};

class AStarDefaultHeap
{
  public:
    int pad[4];
    ~AStarDefaultHeap();
};

struct AStarSearch_NavMeshSearchNode_NavMeshSearchLink_View
{
    virtual ~AStarSearch_NavMeshSearchNode_NavMeshSearchLink_View();
    AStarDefaultHeap m_sub0;
    Date m_date1;
    char m_auiShapeKeys[0x1ff4 - 0x14 - sizeof(Date)];
    Date m_date2;
};

// Destructor for AStarSearch_NavMeshSearchNode_NavMeshSearchLink_View; the body is empty, so member destructors run implicitly.
// @fnv 0x006a7bc0
// src: XBOX_DEBUG_PDB 0x006a7bc0
// pdb: AStarSearch<NavMeshSearchNode,NavMeshSearchLink>::~AStarSearch<NavMeshSearchNode,NavMeshSearchLink> | NavMeshSearch.obj | debug, call graph (shared callers), high
AStarSearch_NavMeshSearchNode_NavMeshSearchLink_View::~AStarSearch_NavMeshSearchNode_NavMeshSearchLink_View()
{}

struct PNode;
struct HX
{
    bool AStarSearch_NavMeshSearchNode_NavMeshSearchLink_GetPathToNode(PNode*, BSSimpleArray<NavMeshTriangleReference, 1024>*, BSSimpleArray<EdgeExtraInfo, 1024>*);
};
struct H1
{
    void AllocateStorage(unsigned int, int);
};
struct H2
{
    void SetSize(int, int);
};
struct H3
{
    NavMeshTriangleEdgeReference* GetAt_006a1440(unsigned short);
};
struct H4
{
    NavMeshTriangleReference* GetItem_006b3160(unsigned int);
};
struct PNode
{
    char pad[8];
    NavMeshTriangleReference f;
    NavMeshTriangleEdgeReference e;
    PNode* next;
};
// @fnv 0x006a8290
// src: XBOX_DEBUG_PDB 0x006a8290
// pdb: AStarSearch<NavMeshSearchNode,NavMeshSearchLink>::GetPathToNode | NavMeshSearch.obj | debug, call graph, medium
// pdb params: apFinalNode, apReturnArray, apReturnLinkArray
// pdb locals: icount, iindex, pcurrent
bool HX::AStarSearch_NavMeshSearchNode_NavMeshSearchLink_GetPathToNode(PNode* apFinalNode, BSSimpleArray<NavMeshTriangleReference, 1024>* arr,
                      BSSimpleArray<EdgeExtraInfo, 1024>* arrEdges)
{
    PNode* pNode;
    int iElementIndex;
    int icount;
    if (!apFinalNode)
        return false;
    icount = 0;
    pNode = apFinalNode;
    while (pNode)
    {
        icount = icount + 1;
        pNode = pNode->next;
    }
    ((H1*)arr)->AllocateStorage(icount, 1);
    ((H2*)arrEdges)->SetSize(icount - 1, 1);
    pNode = apFinalNode;
    iElementIndex = icount - 1;
    while (pNode)
    {
        *((H4*)arr)->GetItem_006b3160(iElementIndex) = pNode->f;
        if (iElementIndex > 0)
            *((H3*)arrEdges)->GetAt_006a1440(iElementIndex - 1) = pNode->e;
        pNode = pNode->next;
        iElementIndex = iElementIndex - 1;
    }
    return true;
}

void* __cdecl memset(void*, int, unsigned int);

// @fnv 0x006a84e0
// src: XBOX_PDB 0x006a84e0
void __fastcall AStarQueue_NavMeshSearchNode_NavMeshSearchLink_Clear(char* this_ptr)
{
    memset(this_ptr + 4, 0, 0x50);
}

unsigned int __fastcall GetFormID_0084e3a0(NavMesh*);

// @fnv 0x006a94f0
// src: XBOX_DEBUG_PDB 0x006a94f0
// pdb: NavMeshSearch::GetKeyForNode | NavMeshSearch.obj | debug, call graph, medium
// pdb params: apNavMesh, aiTri
unsigned int NavMeshSearch::GetKeyForNode(NavMesh* apNavMesh, unsigned short aiTri)
{
    return ((GetFormID_0084e3a0(apNavMesh) & 0xFFFF) << 16) | aiTri;
}


// Copies the triangle center into the returned point.
// @fnv 0x006a6eb0
// src: XBOX_DEBUG_PDB 0x006a6eb0
// pdb: NavMeshSearchNode::GetCenter | NavMeshSearch.obj | debug, call graph, high
NiPoint3 NavMeshTriangleReference::FastNavMeshTriLocation_GetLocation() const
{
    return NiPoint3(m_fCenterX, m_fCenterY, m_fCenterZ);
}

// The shared header does not yet declare the default initializer at 0x00501cd0.
void __fastcall InitializeDoorAccessData(DoorAccessData*);

// @fnv 0x006a6a40
// src: XBOX_RETAIL_PDB 0x006a6a40
// pdb: NavMeshSearch::NavMeshSearch | NavMeshSearch.obj | retail, upstream name already matches, high
NavMeshSearch::NavMeshSearch()
{
    InitializeDoorAccessData(reinterpret_cast<DoorAccessData*>(&TempDoorLock));
    m_pPathingRequest = 0;
    m_pNavMeshTriangleEdges = 0;
    m_pNavMeshInfos = 0;
}

// @fnv 0x006a6b00
// src: XBOX_RETAIL_PDB 0x006a6b00
// pdb: NavMeshSearch::~NavMeshSearch | NavMeshSearch.obj | retail, upstream name already matches, high
NavMeshSearch::~NavMeshSearch()
{
    reinterpret_cast<DoorAccessData*>(&TempDoorLock)->DoorAccessData::~DoorAccessData();
}

class NavMeshInfo;
namespace fnv_AStarSearch_NavMeshSearchNode_NavMeshSearchLink {
struct ConstructSearchNodeHeap_Class
{
    ConstructSearchNodeHeap_Class();
    ~ConstructSearchNodeHeap_Class();
    char pad[0x10];
};
struct AStarMap_AStarNode_CombatPlanNode_CombatPlanLink
{
    AStarMap_AStarNode_CombatPlanNode_CombatPlanLink();
    ~AStarMap_AStarNode_CombatPlanNode_CombatPlanLink();
    char pad[0x1fe0];
};
template <class A, class B> struct AStarOpenList
{
    AStarOpenList();
    char pad[0x54];
};
namespace AStarSearch_NavMeshSearchNode_NavMeshSearchLink {
struct AStarSearch_NavMeshSearchNode_NavMeshSearchLink_View
{
    virtual void Unused0();
    AStarSearch_NavMeshSearchNode_NavMeshSearchLink_View();
    ConstructSearchNodeHeap_Class m04;
    AStarMap_AStarNode_CombatPlanNode_CombatPlanLink m14;
    AStarOpenList<const NavMeshInfo*, TESObjectREFR*> m1ff4;
    int m2048;
    int m204c;
    int m2050;
    bool m2054;
};
}

// Initializes the three integer fields at offsets 0x2048, 0x204c and 0x2050 to zero and the bool at 0x2054 to false.
// @fnv 0x006a7b10
// src: XBOX_DEBUG_PDB 0x006a7b10
// pdb: AStarSearch<NavMeshSearchNode,NavMeshSearchLink>::AStarSearch<NavMeshSearchNode,NavMeshSearchLink> | NavMeshSearch.obj | debug, call graph (shared callers), high
AStarSearch_NavMeshSearchNode_NavMeshSearchLink::AStarSearch_NavMeshSearchNode_NavMeshSearchLink_View::AStarSearch_NavMeshSearchNode_NavMeshSearchLink_View()
{
    m2048 = 0;
    m204c = 0;
    m2050 = 0;
    m2054 = false;
}
}  // namespace fnv_AStarSearch_NavMeshSearchNode_NavMeshSearchLink

// @fnv 0x006a7960
bool PathingRequest::GetByteAtOffset9E() const
{
    return bCanFly;
}

struct ScrapHeap_Helper
{
    int InitWithAlignedSize(unsigned int);
    ScrapHeap_Helper* ConstructSearchNodeHeap();
};

// @fnv 0x006a8380
// src: GUESS 0x006a8380 (confidence: medium)
// pdb: AStarNodeHeap<NavMeshSearchNode,NavMeshSearchLink,512>::AStarNodeHeap<NavMeshSearchNode,NavMeshSearchLink,512> | NavMeshSearch.obj | debug, object-file run extension, low
ScrapHeap_Helper* ScrapHeap_Helper::ConstructSearchNodeHeap()
{
    InitWithAlignedSize(0x7800);
    return this;
}

struct UnlinkNode_node
{
    char pad[0x2c];
    UnlinkNode_node* pPrev;  // +0x2c
    UnlinkNode_node* pNext;  // +0x30
};

struct UnlinkNode_Class
{
    void UnlinkNode(UnlinkNode_node* pNode);
};

// Unlinks pNode from its doubly linked list by patching its neighbours' pointers, then clears pNode's own pPrev and pNext.
// @fnv 0x006a8490
// pdb: AStarQueue<NavMeshSearchNode,NavMeshSearchLink>::Clear | NavMeshSearch.obj | debug, object-file run extension, low
void UnlinkNode_Class::UnlinkNode(UnlinkNode_node* pNode)
{
    if (pNode->pPrev != 0)
    {
        *reinterpret_cast<UnlinkNode_node**>(pNode->pPrev) = pNode->pNext;
    }
    if (pNode->pNext != 0)
    {
        pNode->pNext->pPrev = pNode->pPrev;
    }
    pNode->pPrev = 0;
    pNode->pNext = 0;
}

struct A83A0ScrapHeap;

void* operator new(unsigned int uiSize, A83A0ScrapHeap* pkHeap);

struct A83A0Node
{
    A83A0Node();

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
};

struct A83A0ScrapHeap
{
    A83A0Node* CreateNode();
};

// Allocates an A83A0Node from this scrap heap and returns it.
// @fnv 0x006a83a0
A83A0Node* A83A0ScrapHeap::CreateNode()
{
    A83A0Node* pkNode = new (this) A83A0Node;
    return pkNode;
}

struct SortNode
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    SortNode** m_ppPrevious;
    SortNode* m_pNext;
    float GetKey();
};

class AStarQueue_NavMeshSearchNode_NavMeshSearchLink
{
  public:
    unsigned int m_uiItemCount;
    SortNode* m_buckets[1];
    unsigned int GetScaledValue(SortNode* node);
    void InsertSortedNode(SortNode* node);
};

// Computes a bucket index for node, walks the bucket's list while keys are smaller, then links node into the list at that position.
// @fnv 0x006a83f0
// src: XBOX_DEBUG_PDB 0x006a83f0
// pdb: AStarQueue<NavMeshSearchNode,NavMeshSearchLink>::AddNode | NavMeshSearch.obj | debug, call graph, medium
// pdb params: apNode
// pdb locals: ppcurrent, ibucket, bucket
void AStarQueue_NavMeshSearchNode_NavMeshSearchLink::InsertSortedNode(SortNode* node)
{
    unsigned int idx = GetScaledValue(node);
    SortNode** pp = &m_buckets[idx];
    SortNode** slot = pp;
    while (*slot != 0 && (double)(*slot)->GetKey() < node->GetKey())
    {
        slot = &(*slot)->m_pNext;
    }
    if (*slot != 0)
    {
        (*slot)->m_ppPrevious = &node->m_pNext;
    }
    node->m_pNext = *slot;
    node->m_ppPrevious = slot;
    *slot = node;
}

extern double _gModifierZero_01012060, kDouble_0p01, kDouble_0p5_01011588, kDouble_3p14159;
extern float kFloat_100_01016410, kFloat_5_0101712c, kFloat_4_0101e570, kFloat_512_010231a0;
extern float kFloat_m3p14159, kFloat_3p14159;

struct NavMeshSearchEdges : NavMeshSearch
{
    bool FindEdgeConnections(const SearchNode* apNode, BSSimpleArray<SearchNode*>* apRetNodes);
};

// @fnv 0x006a6fa0
// src: XBOX_RETAIL_PDB 0x006a6fa0
// pdb: NavMeshSearch::GetNodeConnections | NavMeshSearch.obj | retail, vtable slot, high
// pdb params: apNode, apRetNodes
// pdb locals: parentNodeData, i, potherMesh, iotherEdge, usotherTri, pparentTri, potherNavmesh, bthisTriInWater, fdoorMultiplier, fwaterMultiplier, pextra, fbadNodeMultiplier, fcost, pnode, botherTriInWater, nodeCenter, vec, doorID, pdoor, bmustPick, lockData, b, parentnodeCenter, fratio ...
bool NavMeshSearchEdges::FindEdgeConnections(const SearchNode* apNode, BSSimpleArray<SearchNode*>* apRetNodes)
{
    const NavMeshTriangleReference& currentNode = apNode->GetNode();
    for (int edgeIndex = 0; edgeIndex < 3; ++edgeIndex)
    {
        NavMesh* neighborMesh;
        unsigned short neighborTriangle;
        int outEdge;
        {
            NavMeshTriangle* triangle;
            NavMeshInfo* info;
            if (m_pNavMeshInfos != 0)
            {
                triangle = currentNode.m_pLocationNavMesh->NavMesh_GetTriangle(currentNode.m_usTriangleIdentifier);
                if (triangle->IsEdgeFlagSet(edgeIndex))
                {
                    info = currentNode.m_pLocationNavMesh->GetEdge(triangle->GetNeighbor(edgeIndex))->info;
                    if (m_pNavMeshInfos->Find(info, 0, Actor_AreReferencedValuesEqual) == (unsigned int)-1)
                        continue;
                }
            }
            {
                EdgeExtraInfo* edgeInfoA;
                float usePenalty6;
                float stancePenalty4;
                bool nextCrouchX;
                bool currentCrouch3;
                float revisitPenalty4;
                float baseDistance7;
                SearchNode* resultNodeA;
                if (currentNode.m_pLocationNavMesh->FindAdjacentTriangle(currentNode.m_usTriangleIdentifier, edgeIndex,
                                                                         neighborMesh, neighborTriangle, outEdge))
                {
                    edgeInfoA =
                        currentNode.m_pLocationNavMesh->GetEdgeInfo(currentNode.m_usTriangleIdentifier, edgeIndex);
                    if (edgeInfoA != 0 && edgeInfoA->type == 1)
                        continue;
                    if (currentNode.m_pLocationNavMesh == neighborMesh &&
                        currentNode.m_usTriangleIdentifier == neighborTriangle)
                        continue;
                    if (m_pPathingRequest->GetTargetRadius_006a78f0() > 0.0)
                    {
                        NiPoint3 centerA = neighborMesh->GetNavMeshData(neighborTriangle);
                        NiPoint3 toDestination = centerA - m_pPathingRequest->GetTargetPoint();
                        if (toDestination.BSMultiBound_QShape() >
                            m_pPathingRequest->GetTargetRadius_006a78f0() * m_pPathingRequest->GetTargetRadius_006a78f0())
                            continue;
                    }
                    usePenalty6 = 1.0f;
                    if (neighborMesh->NavMesh_GetTriangle(neighborTriangle)->GetFlag_00691140(0x1000))
                    {
                        if (m_pPathingRequest->ReadState98())
                            continue;
                        else
                        {
                            bool canUnlock3;
                            const PathingActorData* lockData7;
                            unsigned int doorID = neighborMesh->GetClosedDoorInfo(neighborTriangle)->DoorFormID;
                            TESObjectREFR* doorRef = (TESObjectREFR*)TESForm::GetFormByID(doorID);
                            if (doorRef != 0)
                            {
                                if (!m_pPathingRequest->GetIgnoreLocks())
                                {
                                    if (doorRef->TESObjectREFR_GetInaccessible())
                                        continue;
                                    (*reinterpret_cast<DoorAccessData*>(&TempDoorLock)).SetDoorReference(doorRef);
                                    lockData7 = m_pPathingRequest->GetActorLockData();
                                    if (!(*reinterpret_cast<DoorAccessData*>(&TempDoorLock)).CanUnlockDoor(lockData7, doorRef, canUnlock3))
                                        continue;
                                }
                                if (((TESObjectDOOR*)doorRef->GetObjectReference())->IsTeleportDoor())
                                    usePenalty6 = kFloat_100_01016410;
                            }
                        }
                    }
                    if (m_pPathingRequest->GetFloatAtOffset68() > fPathingLargeActorRadius.Float()->f &&
                        neighborMesh->NavMesh_GetTriangle(neighborTriangle)->GetFlag_00691140(0x10))
                        continue;
                    stancePenalty4 = 1.0f;
                    nextCrouchX = neighborMesh->NavMesh_GetTriangle(neighborTriangle)->NavMeshTriangle_IsWater();
                    currentCrouch3 = currentNode.NavMeshSearchNode_GetTriangle()->NavMeshTriangle_IsWater();
                    if (!m_pPathingRequest->GetCanSwim() && !m_pPathingRequest->GetByteAtOffset9E())
                    {
                        if (nextCrouchX)
                            continue;
                    }
                    else if (nextCrouchX != currentCrouch3)
                        stancePenalty4 = kFloat_5_0101712c;
                    else if (nextCrouchX)
                        stancePenalty4 = kFloat_4_0101e570;
                    revisitPenalty4 = 1.0f;
                    if (m_pNavMeshTriangleEdges != 0)
                    {
                        for (unsigned int i = 0; i < m_pNavMeshTriangleEdges->GetSize(); ++i)
                        {
                            if (m_pNavMeshTriangleEdges->GetAt((int)i).m_usTriangleIdentifier ==
                                    apNode->Node.m_usTriangleIdentifier &&
                                m_pNavMeshTriangleEdges->GetAt((int)i).m_pLocationNavMesh ==
                                    apNode->Node.m_pLocationNavMesh &&
                                m_pNavMeshTriangleEdges->GetAt((int)i).m_iEdgeIndex == edgeIndex)
                            {
                                revisitPenalty4 = kFloat_100_01016410;
                                break;
                            }
                        }
                    }
                    {
                        NiPoint3 nextCenter = neighborMesh->GetNavMeshData(neighborTriangle);
                        NiPoint3 currentCenter5 = apNode->GetNode().FastNavMeshTriLocation_GetLocation();
                        baseDistance7 = (nextCenter - currentCenter5).NiPoint3_XYLength();
                        if (neighborMesh->NavMesh_GetTriangle(neighborTriangle)->HasFlag40())
                            baseDistance7 *= kDouble_0p01;
                        if (m_pPathingRequest != 0 && m_pPathingRequest->GetString() != 0)
                        {
                            float avoidance = m_pPathingRequest->GetString()->GetAvoidanceAtPoint(nextCenter);
                            if (avoidance > 0.0)
                                baseDistance7 *= 1.0f + avoidance;
                        }
                        if (neighborMesh->NavMesh_GetTriangle(neighborTriangle)->GetFlag_00691140(0x80000000))
                        {
                            BSSimpleArray<NavMeshStaticAvoidNode*> staticAvoids;
                            if (neighborMesh->GetStaticAvoidNodesForTriangle(neighborTriangle, staticAvoids))
                            {
                                float staticPenalty = 0.0f;
                                for (unsigned int i = 0; i < staticAvoids.GetSize(); ++i)
                                    staticPenalty += staticAvoids.GetAt((int)i)->GetFloatAtOffset1C();
                                baseDistance7 *= staticPenalty;
                            }
                        }
                        NiPoint3 edgeStart, edgeEnd5;
                        neighborMesh->NavMesh_GetEdgeVertices(neighborTriangle, outEdge, edgeStart, edgeEnd5);
                        float edgeLength = (edgeStart - edgeEnd5).NiPoint3_XYLength();
                        float maxEdgeLength6 = kFloat_512_010231a0;
                        float narrowPenalty2 = 1.0f - edgeLength / maxEdgeLength6;
                        BSClamp_float(narrowPenalty2, 0.0f, 1.0f);
                        baseDistance7 *= narrowPenalty2 * kDouble_0p5_01011588 + kDouble_0p5_01011588;
                        baseDistance7 *= stancePenalty4;
                        baseDistance7 *= revisitPenalty4;
                        baseDistance7 *= usePenalty6;
                        if (m_pPathingRequest->GetTryToUseCurvedPath())
                        {
                            NiPoint3 goalVector = (*reinterpret_cast<NavMeshTriangleReference*>(&StartNode)).FastNavMeshTriLocation_GetLocation() - (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).FastNavMeshTriLocation_GetLocation();
                            NiPoint3 nodeVector = nextCenter - (*reinterpret_cast<NavMeshTriangleReference*>(&GoalNode)).FastNavMeshTriLocation_GetLocation();
                            float goalDistance8 = GetDirectionAngle(goalVector);
                            float nodeDistance3 = GetDirectionAngle(nodeVector);
                            float difference7 = nodeDistance3 - goalDistance8;
                            BSWrap(difference7, kFloat_m3p14159, kFloat_3p14159);
                            difference7 = std::abs(difference7);
                            float goalLength7 = goalVector.Length_00457990();
                            float adjustedTmp = (kDouble_3p14159 - difference7) * goalLength7 / kDouble_3p14159;
                            float nodeLength_ = nodeVector.Length_00457990();
                            baseDistance7 *= std::abs(nodeLength_ - adjustedTmp) * g_fEdgeLengthDifferenceWeight;
                        }
                        baseDistance7 += apNode->GetCost();
                        switch (CreateOrUpdateNode(GetKeyForNode(neighborMesh, neighborTriangle), baseDistance7,
                                                   resultNodeA))
                        {
                        case 0:
                            SetNodeData(resultNodeA, neighborMesh, neighborTriangle);
                        case 1:
                            resultNodeA->Link.m_pLocationNavMesh = apNode->Node.m_pLocationNavMesh;
                            resultNodeA->Link.m_usTriangleIdentifier = apNode->Node.m_usTriangleIdentifier;
                            resultNodeA->Link.m_iEdgeIndex = edgeIndex;
                            apRetNodes->Add(resultNodeA);
                            break;
                        default:
                            break;
                        }
                    }
                }
            }
        }
    }
    return true;
}

// @fnv 0x006a7910
// src: COMMUNITY 0x006a7910
NiPoint3 PathingRequest::GetTargetPoint() const
{
    return Center;
}





