#pragma once

#include "NavMeshSearch.h"
#include "NiPoint3.h"

class ActorX;
class PathingRequest_View22;
class MeshX;
class InfoF;
class ParamX;
class NavMeshStandIn;
class NavSearchNode;
class NavSearchNodeInfo;
class NavSearchNodeList;
class NavData6aa4;

struct TriRef20
{
    MeshX* m_pMesh;
    unsigned short m_usTri;
    unsigned short unk06;
    NiPoint3 m_kPt;
};

// pdb: class NavMeshSearchHide, size 0x20d8, bases: NavMeshSearch, 5 members
class NavMeshSearchHide : public NavMeshSearch
{
public:
    virtual ~NavMeshSearchHide();
    virtual bool CollectConnections(const SearchNode*, BSSimpleArray<SearchNode*, 1024>*);
    virtual bool HasReachedGoal(const SearchNode*);

    void NavMeshSearchHide_dtor();
    void* DestroyIfFlagged(unsigned int flags);

    void SetNodeData(SearchNode* apNode, NavMesh* apNavMesh, unsigned short aiTriangle);
    void InitEntry(NavSearchNode* pNode, NavMeshStandIn* pMesh, unsigned short usTri);
    bool ExpandNeighbors(NavSearchNodeInfo* apNode, NavSearchNodeList* apRetNodes);
    int BuildNodePath(ActorX* apRequest, TriRef20* aStartNode, ParamX* apReturnNodeArray, int apReturnLinkArray);
    bool IsGoalNode(NavData6aa4* apNode);

    int NavMeshSearchFlee_GetKeyForNode(NavMeshStandIn* pMesh, unsigned short usTri,
                     float m_fPathingCostCur, NavSearchNode** ppNode);
    int NavMeshSearchFlee_GetKeyForNode(MeshX* pMesh, unsigned short usTri);
    int AStarSearch_GetOrCreateAStarNode(int aiKey);
    void AStarSearch_AddStartNode(int aiKey, InfoF* aNodeData, float afHeuristic);
    void AStarSearch_Search(ParamX* apReturnArray, int apReturnLinkArray, int abReturnBestPathIfFailed);

    union
    {
        ActorX* m_pActor;
        PathingRequest_View22* m_pkActor;
    };
    TriRef20 StartNode; // src: XBOX_RETAIL_PDB +0x20a8 (old: m_kInfo)
    NiPoint3 AvoidNodeCenter; // src: XBOX_RETAIL_PDB +0x20bc (old: m_kStartPoint)
    float fDistanceUpperBound; // src: XBOX_RETAIL_PDB +0x20c8 (old: m_fFirstLightParameter)
    NiPoint3 ThreatLocation; // src: XBOX_RETAIL_PDB +0x20cc (old: m_kTargetPos)
};
