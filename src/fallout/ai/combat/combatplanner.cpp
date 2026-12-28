
// src/fallout/ai/combat/combatplanner.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/ai/combat/combatplanner.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/CombatPlanner.h"

template <class NodeDataType, class LinkDataType> struct AStarNode
{
    int m_i;
    int m_iUnknownValue;
    NodeDataType m_p;
};
// Returns true when the int at offset 0xdc of the node's m_p is zero, otherwise false.
// @fnv 0x00995800
// src: GUESS 0x00995800 (confidence: high)
bool CombatPlanner::IsGoalNode(const AStarNode<CombatPlanNode*, CombatPlanLink*>* apNode)
{
    if (*(const int*)((const char*)apNode->m_p + 0xdc) == 0)
        return true;
    return false;
}

void* operator new(unsigned int uiSize, void* pvWhere);
void operator delete(void* pvMem, void* pvWhere);

extern unsigned int g_navTag_010a2720;
extern const float kFloat_3p40282e38_0108dbf0;  // FLT_MAX

class CPTarget;

class CPCond
{
  public:
    int Modelloader_GetReferencedThis();
    CPTarget* BSstrcat_00726070();
};

struct CPCondList
{
    CPCond* m_pkItem;
    CPCondList* m_pkNext;
    CPCond** GetItem_Class_006815c0();
    CPCondList* QNextEntry();
};

struct CPEntry
{
    CPCond* m_pkCond;
    void* m_pAssociatedData;
};

class CPNodeData
{
  public:
    int unk00[23];
    CPEntry m_aEntries[16];       // +0x5c
    unsigned int m_uiNumEntries;  // +0xdc
    CPTarget* GetCombatGoal(CPTarget* pkTarget);
};

class CPNode
{
  public:
    float m_fCost;
    int unk04;
    CPNodeData* m_pUserData;
    CPNode* TESMain_GetThread();
};

class CPGoals
{
  public:
    void Initialize_006ecd40(class ConstructInvalidIndex_Aim* pkAim);
};

class CPOwner
{
  public:
    CPGoals* GetInterfaceAuxiliaryNode();
};

class CPAction
{
  public:
    virtual bool IsValid(CPOwner* pkOwner, CombatPlanner::WorldState* pkState, CPTarget* pkTarget);
    virtual void v01();
    virtual void v02();
    virtual float GetCost(CPOwner* pkOwner, CPTarget* pkTarget);

    bool HasFlags(bool bValue);
    bool CombatAction_HasTargetState(CPCond* pkCond);
    CPCondList* GetTargetList();
    CPCondList* GetConditions();
    CPCondList* GetOffsetC();
};

struct CPActionList
{
    CPAction* m_pkItem;
    CPActionList* m_pkNext;
    CPAction** GetItem_Class_006815c0();
    CPActionList* BSstrcat_00726070();
};

CPActionList* CombatAction_GetActionsForTargetState(int iCond);
bool IsValidCode(CPTarget* pkTarget);

class ConstructInvalidIndex_Aim
{
  public:
    int m_iValue;
    ConstructInvalidIndex_Aim();
};

class Build_Pair
{
  public:
    int m_iKey;
    int m_iNext;
    Build_Pair(int iItem, int iNext);
};

class CombatWorldStateArray_State
{
  public:
    int unk00[57];
    CombatWorldStateArray_State(CombatPlanner::WorldState* pkState);
    int CombatWorldStateArray_GetStateValue(CPTarget* pkFrom, CPTarget* pkTo);
    void CombatWorldStateArray_ApplyWorldState(int aeWorldState, int aiDesiredValue);
    bool CombatWorldStateArray_IsTrue(int aeWorldState, int aiDesiredValue);
    void AppendPair(Build_Pair* pkPair, void* pvValue);
};

class CombatPlanLink_Plan
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int m_iAim;
    CombatPlanLink_Plan(CPAction* apAction, CPTarget* aiDesiredValue, void* apParentNode);
};

struct CPOutItem
{
    int unk00;
    float m_fCost;
    CombatWorldStateArray_State* m_pkState;
    CombatPlanLink_Plan* m_pkPlan;
};

class CPOutArray
{
  public:
    void BSSimpleArray_TESObjectREFR_1024_SetReservedSize(unsigned int uiSize);
    void AddUninitialized(CPOutItem*& rpkItem);
    void Clear_Class_008454f0(bool bFree);
};

// @fnv 0x009950c0
// src: XBOX_RETAIL_PDB 0x009950c0
// pdb: CombatPlanner::GetNodeConnections | CombatPlanner.obj | retail, vtable slot, high
// pdb params: apNode, apRetNodes
// pdb locals: bfirstLink, fparentCost, i, pactionList, punsatisfiedState, bactionFound, paction, linkData, bactionMatches, iunsatisfiedStateValue, fcost, pnewNode, peffectsList, ikey, ppossibleEffectsList, pnode, ppreconditionsList, ivalue, pstate, j, plink
bool CombatPlanner::ExpandNode(CPNode* apNode, CPOutArray* apRetNodes)
{
    float m_fPathingCostCur = apNode->m_fCost;
    bool bFirst = (apNode->TESMain_GetThread() == 0) ? true : false;
    if (bFirst)
        apRetNodes->BSSimpleArray_TESObjectREFR_1024_SetReservedSize(0x10);

    for (unsigned int i = 0; i < apNode->m_pUserData->m_uiNumEntries; i++)
    {
        CPCond* pkCond = apNode->m_pUserData->m_aEntries[i].m_pkCond;
        CPActionList* pkNodeIter = CombatAction_GetActionsForTargetState(pkCond->Modelloader_GetReferencedThis());
        bool bFound = false;
        while (pkNodeIter && *pkNodeIter->GetItem_Class_006815c0())
        {
            CPAction* pkAction = *pkNodeIter->GetItem_Class_006815c0();
            if (!pkAction->HasFlags(true) || bFirst)
            {
                bool bValid = pkAction->CombatAction_HasTargetState(pkCond);
                CPTarget* pkTarget = pkCond->BSstrcat_00726070();
                if (IsValidCode(pkTarget))
                    pkTarget = apNode->m_pUserData->GetCombatGoal(pkTarget);
                ConstructInvalidIndex_Aim kAim;
                ((CPOwner*)field_2058)->GetInterfaceAuxiliaryNode()->Initialize_006ecd40(&kAim);
                if (bValid)
                {
                    if (pkAction->IsValid(((CPOwner*)field_2058), &field_205c, pkTarget))
                    {
                        float fActionCost = pkAction->GetCost(((CPOwner*)field_2058), pkTarget);
                        if (fActionCost < kFloat_3p40282e38_0108dbf0)
                        {
                            CombatWorldStateArray_State* pkState =
                                new (field_20b8.ScrapHeap_Allocate(sizeof(CombatWorldStateArray_State), g_navTag_010a2720))
                                    CombatWorldStateArray_State(&field_205c);

                            CPCondList* pkEffect = pkAction->GetTargetList();
                            while (pkEffect && *pkEffect->GetItem_Class_006815c0())
                            {
                                CPCond* pkEffectCond = *pkEffect->GetItem_Class_006815c0();
                                int iCondValue = pkState->CombatWorldStateArray_GetStateValue(pkEffectCond->BSstrcat_00726070(), pkTarget);
                                pkState->CombatWorldStateArray_ApplyWorldState(pkEffectCond->Modelloader_GetReferencedThis(), iCondValue);
                                pkEffect = pkEffect->QNextEntry();
                            }

                            CPCondList* pkSide = pkAction->GetConditions();
                            while (pkSide && *pkSide->GetItem_Class_006815c0())
                            {
                                CPCond* pkSideCond = *pkSide->GetItem_Class_006815c0();
                                int iCondValue = pkState->CombatWorldStateArray_GetStateValue(pkSideCond->BSstrcat_00726070(), pkTarget);
                                pkState->CombatWorldStateArray_ApplyWorldState(pkSideCond->Modelloader_GetReferencedThis(), iCondValue);
                                pkSide = pkSide->QNextEntry();
                            }

                            for (unsigned int j = 0; j < apNode->m_pUserData->m_uiNumEntries; j++)
                            {
                                CPCond* pkGoalCond = apNode->m_pUserData->m_aEntries[j].m_pkCond;
                                int iCondValue = pkState->CombatWorldStateArray_GetStateValue(pkGoalCond->BSstrcat_00726070(), pkTarget);
                                if (!pkState->CombatWorldStateArray_IsTrue(pkGoalCond->Modelloader_GetReferencedThis(), iCondValue))
                                    pkState->AppendPair(
                                        new (field_20b8.ScrapHeap_Allocate(sizeof(Build_Pair), g_navTag_010a2720))
                                            Build_Pair(pkGoalCond->Modelloader_GetReferencedThis(), iCondValue),
                                        apNode->m_pUserData->m_aEntries[j].m_pAssociatedData);
                            }

                            CPCondList* pkRequire = pkAction->GetOffsetC();
                            while (pkRequire && *pkRequire->GetItem_Class_006815c0())
                            {
                                CPCond* pkPreCond = *pkRequire->GetItem_Class_006815c0();
                                int iCondValue = pkState->CombatWorldStateArray_GetStateValue(pkPreCond->BSstrcat_00726070(), pkTarget);
                                if (!pkState->CombatWorldStateArray_IsTrue(pkPreCond->Modelloader_GetReferencedThis(), iCondValue))
                                    pkState->AppendPair(
                                        new (field_20b8.ScrapHeap_Allocate(sizeof(Build_Pair), g_navTag_010a2720))
                                            Build_Pair(pkPreCond->Modelloader_GetReferencedThis(), iCondValue),
                                        pkState);
                                pkRequire = pkRequire->QNextEntry();
                            }

                            fActionCost += m_fPathingCostCur;
                            bFound = true;
                            int iState = CombatPlanner_GetNodeKey(&pkState);
                            CPOutItem* pkResult;
                            switch (CreateOrUpdateNode_006b8fe0(iState, fActionCost, &pkResult))
                            {
                            case 0:
                                pkResult->m_pkState = pkState;
                                pkResult->m_fCost = 0.0f;
                            case 1: {
                                CombatPlanLink_Plan* pkPlan =
                                    new (field_20b8.ScrapHeap_Allocate(sizeof(CombatPlanLink_Plan), g_navTag_010a2720))
                                        CombatPlanLink_Plan(pkAction, pkTarget,
                                                          apNode->m_pUserData->m_aEntries[i].m_pAssociatedData);
                                pkPlan->m_iAim = kAim.m_iValue;
                                pkResult->m_pkPlan = pkPlan;
                                apRetNodes->AddUninitialized(pkResult);
                            }
                            break;
                            }
                        }
                    }
                }
            }
            pkNodeIter = pkNodeIter->BSstrcat_00726070();
        }
        if (!bFound)
        {
            apRetNodes->Clear_Class_008454f0(false);
            return false;
        }
    }
    return true;
}
