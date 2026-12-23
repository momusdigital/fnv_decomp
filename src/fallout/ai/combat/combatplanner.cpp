
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/ai/combat/combatplanner.cpp

#include "../../../../include/CombatPlanner.h"

template <class NodeDataType, class LinkDataType> struct AStarNode
{
    int m_i;
    int m_iUnknownValue;
    NodeDataType m_p;
};
// Returns true when the int at offset 0xdc of the node's m_p is zero, otherwise false.
// @fnv 0x00995800
// src: XBOX_RETAIL_PDB 0x8270c178 (was XBOX_PDB)
bool CombatPlanner::IsGoalNode(const AStarNode<CombatPlanNode*, CombatPlanLink*>* apNode)
{
    if (*(const int*)((const char*)apNode->m_p + 0xdc) == 0)
        return true;
    return false;
}

void* operator new(unsigned int uiSize, void* pvWhere);
void operator delete(void* pvMem, void* pvWhere);

extern unsigned int DAT_010a2720;
extern const float DAT_0108dbf0;  // FLT_MAX

class CPTarget;

class CPCond
{
  public:
    int Modelloader_GetReferencedThis();
    CPTarget* FUN_00726070();
};

struct CPCondList
{
    CPCond* m_pkItem;
    CPCondList* m_pkNext;
    CPCond** FUN_006815c0();
    CPCondList* TriggerEntry_QNextEntry();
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
    void FUN_006ecd40(class CombatPlanLinkData_View* pkAim);
};

class CPOwner
{
  public:
    CPGoals* FUN_005e3fc0();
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
    CPCondList* FUN_007d6bb0();
    CPCondList* FUN_00409140();
    CPCondList* GetOffsetC();
};

struct CPActionList
{
    CPAction* m_pkItem;
    CPActionList* m_pkNext;
    CPAction** FUN_006815c0();
    CPActionList* FUN_00726070();
};

CPActionList* CombatAction_GetActionsForTargetState(int iCond);
bool IsValidCode(CPTarget* pkTarget);

class CombatPlanLinkData_View // src: XBOX_DEBUG_PDB 0x82d55a50 (old: FUN_00995760_Aim)
{
  public:
    int m_iValue;
    CombatPlanLinkData_View();
};

class BSAnimNoteReceiver_BSAnimNoteReceiverType_View2 // src: XBOX_DEBUG_PDB 0x825dcf80 (confidence: medium) (old: FUN_004b0680_Pair)
{
  public:
    int m_iKey;
    int m_iNext;
    BSAnimNoteReceiver_BSAnimNoteReceiverType_View2(int iItem, int iNext);
};

class CombatWorldStateArray_View // src: XBOX_DEBUG_PDB 0x82d77440 (old: FUN_00994e60_State)
{
  public:
    int unk00[57];
    CombatWorldStateArray_View(CombatPlanner::WorldState* pkState);
    int CombatWorldStateArray_GetStateValue(CPTarget* pkFrom, CPTarget* pkTo);
    void CombatWorldStateArray_ApplyWorldState(int aeWorldState, int aiDesiredValue);
    bool CombatWorldStateArray_IsTrue(int aeWorldState, int aiDesiredValue);
    void AppendPair(BSAnimNoteReceiver_BSAnimNoteReceiverType_View2* pkPair, void* pvValue);
};

class CombatPlanLink_View // src: XBOX_DEBUG_PDB 0x82d55a68 (old: FUN_00995780_Plan)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int m_iAim;
    CombatPlanLink_View(CPAction* apAction, CPTarget* aiDesiredValue, void* apParentNode);
};

struct CPOutItem
{
    int unk00;
    float m_fCost;
    CombatWorldStateArray_View* m_pkState;
    CombatPlanLink_View* m_pkPlan;
};

class CPOutArray
{
  public:
    void BSSimpleArray_TESObjectREFR_1024_SetReservedSize(unsigned int uiSize);
    void FUN_007cb2e0(CPOutItem*& rpkItem);
    void FUN_008454f0(bool bFree);
};

// @fnv 0x009950c0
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
        while (pkNodeIter && *pkNodeIter->FUN_006815c0())
        {
            CPAction* pkAction = *pkNodeIter->FUN_006815c0();
            if (!pkAction->HasFlags(true) || bFirst)
            {
                bool bValid = pkAction->CombatAction_HasTargetState(pkCond);
                CPTarget* pkTarget = pkCond->FUN_00726070();
                if (IsValidCode(pkTarget))
                    pkTarget = apNode->m_pUserData->GetCombatGoal(pkTarget);
                CombatPlanLinkData_View kAim;
                ((CPOwner*)field_2058)->FUN_005e3fc0()->FUN_006ecd40(&kAim);
                if (bValid)
                {
                    if (pkAction->IsValid(((CPOwner*)field_2058), &field_205c, pkTarget))
                    {
                        float fActionCost = pkAction->GetCost(((CPOwner*)field_2058), pkTarget);
                        if (fActionCost < DAT_0108dbf0)
                        {
                            CombatWorldStateArray_View* pkState =
                                new (field_20b8.ScrapHeap_Allocate(sizeof(CombatWorldStateArray_View), DAT_010a2720))
                                    CombatWorldStateArray_View(&field_205c);

                            CPCondList* pkEffect = pkAction->FUN_007d6bb0();
                            while (pkEffect && *pkEffect->FUN_006815c0())
                            {
                                CPCond* pkEffectCond = *pkEffect->FUN_006815c0();
                                int iCondValue = pkState->CombatWorldStateArray_GetStateValue(pkEffectCond->FUN_00726070(), pkTarget);
                                pkState->CombatWorldStateArray_ApplyWorldState(pkEffectCond->Modelloader_GetReferencedThis(), iCondValue);
                                pkEffect = pkEffect->TriggerEntry_QNextEntry();
                            }

                            CPCondList* pkSide = pkAction->FUN_00409140();
                            while (pkSide && *pkSide->FUN_006815c0())
                            {
                                CPCond* pkSideCond = *pkSide->FUN_006815c0();
                                int iCondValue = pkState->CombatWorldStateArray_GetStateValue(pkSideCond->FUN_00726070(), pkTarget);
                                pkState->CombatWorldStateArray_ApplyWorldState(pkSideCond->Modelloader_GetReferencedThis(), iCondValue);
                                pkSide = pkSide->TriggerEntry_QNextEntry();
                            }

                            for (unsigned int j = 0; j < apNode->m_pUserData->m_uiNumEntries; j++)
                            {
                                CPCond* pkGoalCond = apNode->m_pUserData->m_aEntries[j].m_pkCond;
                                int iCondValue = pkState->CombatWorldStateArray_GetStateValue(pkGoalCond->FUN_00726070(), pkTarget);
                                if (!pkState->CombatWorldStateArray_IsTrue(pkGoalCond->Modelloader_GetReferencedThis(), iCondValue))
                                    pkState->AppendPair(
                                        new (field_20b8.ScrapHeap_Allocate(sizeof(BSAnimNoteReceiver_BSAnimNoteReceiverType_View2), DAT_010a2720))
                                            BSAnimNoteReceiver_BSAnimNoteReceiverType_View2(pkGoalCond->Modelloader_GetReferencedThis(), iCondValue),
                                        apNode->m_pUserData->m_aEntries[j].m_pAssociatedData);
                            }

                            CPCondList* pkRequire = pkAction->GetOffsetC();
                            while (pkRequire && *pkRequire->FUN_006815c0())
                            {
                                CPCond* pkPreCond = *pkRequire->FUN_006815c0();
                                int iCondValue = pkState->CombatWorldStateArray_GetStateValue(pkPreCond->FUN_00726070(), pkTarget);
                                if (!pkState->CombatWorldStateArray_IsTrue(pkPreCond->Modelloader_GetReferencedThis(), iCondValue))
                                    pkState->AppendPair(
                                        new (field_20b8.ScrapHeap_Allocate(sizeof(BSAnimNoteReceiver_BSAnimNoteReceiverType_View2), DAT_010a2720))
                                            BSAnimNoteReceiver_BSAnimNoteReceiverType_View2(pkPreCond->Modelloader_GetReferencedThis(), iCondValue),
                                        pkState);
                                pkRequire = pkRequire->TriggerEntry_QNextEntry();
                            }

                            fActionCost += m_fPathingCostCur;
                            bFound = true;
                            int iState = CombatPlanner_GetNodeKey(&pkState);
                            CPOutItem* pkResult;
                            switch (FUN_006b8fe0(iState, fActionCost, &pkResult))
                            {
                            case 0:
                                pkResult->m_pkState = pkState;
                                pkResult->m_fCost = 0.0f;
                            case 1: {
                                CombatPlanLink_View* pkPlan =
                                    new (field_20b8.ScrapHeap_Allocate(sizeof(CombatPlanLink_View), DAT_010a2720))
                                        CombatPlanLink_View(pkAction, pkTarget,
                                                          apNode->m_pUserData->m_aEntries[i].m_pAssociatedData);
                                pkPlan->m_iAim = kAim.m_iValue;
                                pkResult->m_pkPlan = pkPlan;
                                apRetNodes->FUN_007cb2e0(pkResult);
                            }
                            break;
                            }
                        }
                    }
                }
            }
            pkNodeIter = pkNodeIter->FUN_00726070();
        }
        if (!bFound)
        {
            apRetNodes->FUN_008454f0(false);
            return false;
        }
    }
    return true;
}
