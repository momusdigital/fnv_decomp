// fallout/ai/combat/combatgoal.cpp: CombatGoal (22 functions)

#include "../../../../include/CombatGoal.h"
#include "../../../../include/CombatGoalActivateCombatItem.h"
#include "../../../../include/CombatGoalAdvance.h"
#include "../../../../include/CombatGoalAmbush.h"
#include "../../../../include/CombatGoalAvoidThreats.h"
#include "../../../../include/CombatGoalCluster.h"
#include "../../../../include/CombatGoalFallBack.h"
#include "../../../../include/CombatGoalFindTarget.h"
#include "../../../../include/CombatGoalFlank.h"
#include "../../../../include/CombatGoalFlee.h"
#include "../../../../include/CombatGoalFlushTarget.h"
#include "../../../../include/CombatGoalGuard.h"
#include "../../../../include/CombatGoalHideFromTarget.h"
#include "../../../../include/CombatGoalKillTarget.h"
#include "../../../../include/CombatGoalReachDestination.h"
#include "../../../../include/CombatGoalStayInCombatArea.h"
#include "../../../../include/CombatGoalUseCombatItem.h"
#include "../../../../include/CombatWorldStateListNode.h"

int Warning(const char* format, ...);

// Creates and returns a new CombatGoal subclass instance matching eType, or warns and returns 0 for an unknown type.
// @fnv 0x00984490
// src: XBOX_DEBUG_PDB 0x00984490
// pdb: CombatGoal::CreateCombatGoal | CombatGoal.obj | debug, unique string literal, high
// pdb params: aeCombatGoal
CombatGoal* CombatGoal::CreateCombatGoal(CombatGoal::COMBAT_GOAL aeCombatGoal)
{
    switch (aeCombatGoal)
    {
    case COMBAT_GOAL_KILL_TARGET:
        return new CombatGoalKillTarget(aeCombatGoal);
    case COMBAT_GOAL_FIND_TARGET:
        return new CombatGoalFindTarget(aeCombatGoal);
    case COMBAT_GOAL_AVOID_THREATS:
        return new CombatGoalAvoidThreats(aeCombatGoal);
    case COMBAT_GOAL_FLEE:
        return new CombatGoalFlee(aeCombatGoal);
    case COMBAT_GOAL_ACTIVATE_COMBAT_ITEM:
        return new CombatGoalActivateCombatItem(aeCombatGoal);
    case COMBAT_GOAL_USE_COMBAT_ITEM:
        return new CombatGoalUseCombatItem(aeCombatGoal);
    case COMBAT_GOAL_FLANK:
        return new CombatGoalFlank(aeCombatGoal);
    case COMBAT_GOAL_FALLBACK:
        return new CombatGoalFallBack(aeCombatGoal);
    case COMBAT_GOAL_AMBUSH:
        return new CombatGoalAmbush(aeCombatGoal);
    case COMBAT_GOAL_REACH_DESTINATION:
        return new CombatGoalReachDestination(aeCombatGoal);
    case COMBAT_GOAL_ADVANCE:
        return new CombatGoalAdvance(aeCombatGoal);
    case COMBAT_GOAL_GUARD:
        return new CombatGoalGuard(aeCombatGoal);
    case COMBAT_GOAL_CLUSTER:
        return new CombatGoalCluster(aeCombatGoal);
    case COMBAT_GOAL_HIDE_FROM_TARGET:
        return new CombatGoalHideFromTarget(aeCombatGoal);
    case COMBAT_GOAL_FLUSH_TARGET:
        return new CombatGoalFlushTarget(aeCombatGoal);
    case COMBAT_GOAL_STAY_IN_COMBAT_AREA:
        return new CombatGoalStayInCombatArea(aeCombatGoal);
    default:
        Warning("COMBAT: Could not create combat goal of type %i", aeCombatGoal);
        return 0;
    }
}

extern int CombatGoalKillTarget_vftable; // src: EXE 0x0108d47c (old: DAT_0108d47c)
struct CombatGoal_View // src: XBOX_DEBUG_PDB 0x82d3a020 (old: FUN_00984ba0)
{
    CombatGoal_View(int);
    ~CombatGoal_View();
    virtual void vfn_0();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
};
struct CombatGoalKillTarget_View : public CombatGoal_View // src: EXE 0x0108d47c (old: FUN_00984b20)
{
    CombatGoalKillTarget_View(int a);
};
// Constructs the base with a, then calls CombatAction_AddExecutionCondition(3, 0) and CombatAction_AddPrecondition(0, 1).
// @fnv 0x00984b20
// src: XBOX_DEBUG_PDB 0x82d39fb8
// pdb: CombatGoalKillTarget::CombatGoalKillTarget | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalKillTarget_View::CombatGoalKillTarget_View(int aiValue) : CombatGoal_View(aiValue)
{
    CombatAction_AddExecutionCondition(3, 0);
    CombatAction_AddPrecondition(0, 1);
}

struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
};
struct CombatGoalUseCombatItem_View : CGBase // src: EXE 0x0108d4b8 (old: FUN_00984e60)
{
    CombatGoalUseCombatItem_View(int t);
};
// @fnv 0x00984e60
// src: XBOX_DEBUG_PDB 0x82d3a280
// pdb: CombatGoalUseCombatItem::CombatGoalUseCombatItem | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalUseCombatItem_View::CombatGoalUseCombatItem_View(int aiValue) : CGBase(aiValue)
{
    CombatAction_AddExecutionCondition(0x16, 0xffff0017);
    CombatAction_AddPrecondition(0x10, 0xffff0017);
}

namespace fnv_00984ee0 {
struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
    void SetProcedureType(int);
};
struct CombatGoalFlank_View : CGBase // src: XBOX_DEBUG_PDB 0x82d3a2f0 (old: FUN_00984ee0)
{
    CombatGoalFlank_View(int t);
};
// @fnv 0x00984ee0
// src: XBOX_DEBUG_PDB 0x82d3a2f0
// pdb: CombatGoalFlank::CombatGoalFlank | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalFlank_View::CombatGoalFlank_View(int t) : CGBase(t)
{
    CombatAction_AddExecutionCondition(0x13, 1);
    CombatAction_AddPrecondition(1, 4);
    SetProcedureType(1);
}
}  // namespace fnv_00984ee0

namespace fnv_00984f80 {
struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
    void SetProcedureType(int);
};
struct CombatGoalFallBack_View : CGBase // src: XBOX_DEBUG_PDB 0x82d3a378 (old: FUN_00984f80)
{
    CombatGoalFallBack_View(int t);
};
// @fnv 0x00984f80
// src: XBOX_DEBUG_PDB 0x82d3a378
// pdb: CombatGoalFallBack::CombatGoalFallBack | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalFallBack_View::CombatGoalFallBack_View(int t) : CGBase(t)
{
    CombatAction_AddExecutionCondition(0x13, 2);
    CombatAction_AddPrecondition(1, 5);
    SetProcedureType(2);
}
}  // namespace fnv_00984f80

namespace fnv_00985080 {
extern int CombatGoalKillTarget_vftable; // src: EXE 0x0108d47c (old: DAT_0108d47c)
struct CombatGoal_View // src: XBOX_DEBUG_PDB 0x82d3a020 (old: FUN_00984ba0)
{
    CombatGoal_View(int);
    ~CombatGoal_View();
    virtual void vfn_0();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
};
struct CombatGoalReachDestination_View : public CombatGoal_View // src: XBOX_DEBUG_PDB 0x82d3a458 (old: FUN_00985080)
{
    CombatGoalReachDestination_View(int a);
};
// Constructs the base with a, then calls CombatAction_AddExecutionCondition(2, 7) and CombatAction_AddPrecondition(1, 7).
// @fnv 0x00985080
// src: XBOX_DEBUG_PDB 0x82d3a458
// pdb: CombatGoalReachDestination::CombatGoalReachDestination | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalReachDestination_View::CombatGoalReachDestination_View(int aiValue) : CombatGoal_View(aiValue)
{
    CombatAction_AddExecutionCondition(2, 7);
    CombatAction_AddPrecondition(1, 7);
}
}  // namespace fnv_00985080

namespace fnv_00985180 {
extern int CombatGoalKillTarget_vftable; // src: EXE 0x0108d47c (old: DAT_0108d47c)
struct CombatGoal_View // src: XBOX_DEBUG_PDB 0x82d3a020 (old: FUN_00984ba0)
{
    CombatGoal_View(int);
    ~CombatGoal_View();
    virtual void vfn_0();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
};
struct CombatGoalGuard_View : public CombatGoal_View // src: XBOX_DEBUG_PDB 0x82d3a530 (old: FUN_00985180)
{
    CombatGoalGuard_View(int a);
};
// Constructs the object via CombatGoal_Constructor(a), then calls CombatAction_AddExecutionCondition(2, 8) and CombatAction_AddPrecondition(1, 8).
// @fnv 0x00985180
// src: XBOX_DEBUG_PDB 0x82d3a530
// pdb: CombatGoalGuard::CombatGoalGuard | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalGuard_View::CombatGoalGuard_View(int a) : CombatGoal_View(a)
{
    CombatAction_AddExecutionCondition(2, 8);
    CombatAction_AddPrecondition(1, 8);
}
}  // namespace fnv_00985180

namespace fnv_00985200 {
struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
};
struct CombatGoalCluster_View : CGBase // src: XBOX_DEBUG_PDB 0x82d3a598 (old: FUN_00985200)
{
    CombatGoalCluster_View(int t);
};
// Constructs the base with t, then calls CombatAction_AddExecutionCondition(2, 9) and CombatAction_AddPrecondition(1, 9).
// @fnv 0x00985200
// src: XBOX_DEBUG_PDB 0x82d3a598
// pdb: CombatGoalCluster::CombatGoalCluster | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalCluster_View::CombatGoalCluster_View(int aiValue) : CGBase(aiValue)
{
    CombatAction_AddExecutionCondition(2, 9);
    CombatAction_AddPrecondition(1, 9);
}
}  // namespace fnv_00985200

namespace fnv_00985280 {
struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
};
struct CombatGoalHideFromTarget_View : CGBase // src: XBOX_DEBUG_PDB 0x82d3a600 (old: FUN_00985280)
{
    CombatGoalHideFromTarget_View(int t);
};
// Constructs the object via CGBase(t), then calls CombatAction_AddExecutionCondition(3, 0) and CombatAction_AddPrecondition(0x11, 0x3c).
// @fnv 0x00985280
// src: XBOX_DEBUG_PDB 0x82d3a600
// pdb: CombatGoalHideFromTarget::CombatGoalHideFromTarget | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalHideFromTarget_View::CombatGoalHideFromTarget_View(int aiValue) : CGBase(aiValue)
{
    CombatAction_AddExecutionCondition(3, 0);
    CombatAction_AddPrecondition(0x11, 0x3c);
}
}  // namespace fnv_00985280

namespace fnv_00985390 {
struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
};
struct CombatGoalStayInCombatArea_View : CGBase // src: XBOX_DEBUG_PDB 0x82d3a6f0 (old: FUN_00985390)
{
    CombatGoalStayInCombatArea_View(int t);
};
// Constructs the object via CGBase(t), then calls CombatAction_AddExecutionCondition(2, 0x10) and CombatAction_AddPrecondition(1, 0x10).
// @fnv 0x00985390
// src: XBOX_DEBUG_PDB 0x82d3a6f0
// pdb: CombatGoalStayInCombatArea::CombatGoalStayInCombatArea | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalStayInCombatArea_View::CombatGoalStayInCombatArea_View(int t) : CGBase(t)
{
    CombatAction_AddExecutionCondition(2, 0x10);
    CombatAction_AddPrecondition(1, 0x10);
}
}  // namespace fnv_00985390

namespace ol4_00985000 {
struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
    void SetProcedureType(int);
};
struct CombatGoalAmbush_View : CGBase // src: XBOX_DEBUG_PDB 0x82d3a3e8 (old: FUN_00985000)
{
    CombatGoalAmbush_View(int t);
};
// @fnv 0x00985000
// src: XBOX_DEBUG_PDB 0x82d3a3e8
// pdb: CombatGoalAmbush::CombatGoalAmbush | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalAmbush_View::CombatGoalAmbush_View(int t) : CGBase(t)
{
    CombatAction_AddExecutionCondition(0x13, 3);
    CombatAction_AddPrecondition(0x11, 0xf);
    SetProcedureType(3);
}
}

namespace fnv_00985300 {
class CGBase
{
  public:
    CGBase(int);
    ~CGBase();
    virtual void v0();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
};
class CombatGoalFlushTarget_View : public CGBase // src: XBOX_DEBUG_PDB 0x82d3a668 (old: FUN_00985300)
{
  public:
    CombatGoalFlushTarget_View(int aeType);
};
// Constructs the object with CGBase(aeType), then calls CombatAction_AddExecutionCondition(3,0), CombatAction_AddExecutionCondition(9,0) and CombatAction_AddPrecondition(9,1).
// @fnv 0x00985300
// src: XBOX_DEBUG_PDB 0x82d3a668
// pdb: CombatGoalFlushTarget::CombatGoalFlushTarget | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalFlushTarget_View::CombatGoalFlushTarget_View(int aeType) : CGBase(aeType)
{
    CombatAction_AddExecutionCondition(3, 0);
    CombatAction_AddExecutionCondition(9, 0);
    CombatAction_AddPrecondition(9, 1);
}
}  // namespace fnv_00985300

namespace fnv_00984c20 {
extern int CombatGoalFindTarget_vftable; // src: EXE 0x0108d488 (old: DAT_0108d488)
class CGBase
{
  public:
    void** m_ppVirtualMethodTable;
    CGBase(int);
    ~CGBase();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
};
class CombatGoalFindTarget_View : public CGBase // src: XBOX_DEBUG_PDB 0x82d3a088 (old: FUN_00984c20)
{
  public:
    CombatGoalFindTarget_View(int aeType);
};
// @fnv 0x00984c20
// src: XBOX_DEBUG_PDB 0x82d3a088
// pdb: CombatGoalFindTarget::CombatGoalFindTarget | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalFindTarget_View::CombatGoalFindTarget_View(int aeType) : CGBase(aeType)
{
    m_ppVirtualMethodTable = (void**)&CombatGoalFindTarget_vftable;
    CombatAction_AddExecutionCondition(0x12, 0x10);
    CombatAction_AddExecutionCondition(3, 1);
    CombatAction_AddPrecondition(3, 0);
}
}  // namespace fnv_00984c20

namespace fnv_00984cb0 {
extern int CombatGoalAvoidThreats_vftable; // src: EXE 0x0108d494 (old: DAT_0108d494)

class CGBase
{
  public:
    void** m_ppVirtualMethodTable;
    CGBase(int);
    ~CGBase();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
};
class CombatGoalAvoidThreats_View : public CGBase // src: XBOX_DEBUG_PDB 0x82d3a100 (old: FUN_00984cb0)
{
  public:
    CombatGoalAvoidThreats_View(int aeType);
};
// @fnv 0x00984cb0
// src: XBOX_DEBUG_PDB 0x82d3a100
// pdb: CombatGoalAvoidThreats::CombatGoalAvoidThreats | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalAvoidThreats_View::CombatGoalAvoidThreats_View(int aeType) : CGBase(aeType)
{
    m_ppVirtualMethodTable = (void**)&CombatGoalAvoidThreats_vftable;
    CombatAction_AddExecutionCondition(0xe, 1);
    CombatAction_AddExecutionCondition(0xf, 0);
    CombatAction_AddPrecondition(0xe, 0);
}
}  // namespace fnv_00984cb0

namespace fnv_00984d40 {
extern int CombatGoalFlee_vftable; // src: EXE 0x0108d4a0 (old: DAT_0108d4a0)

class CGBase
{
  public:
    void** m_ppVirtualMethodTable;
    CGBase(int);
    ~CGBase();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
};
class CombatGoalFlee_View : public CGBase // src: XBOX_DEBUG_PDB 0x82d3a178 (old: FUN_00984d40)
{
  public:
    CombatGoalFlee_View(int aeType);
};
// @fnv 0x00984d40
// src: XBOX_DEBUG_PDB 0x82d3a178
// pdb: CombatGoalFlee::CombatGoalFlee | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalFlee_View::CombatGoalFlee_View(int aeType) : CGBase(aeType)
{
    m_ppVirtualMethodTable = (void**)&CombatGoalFlee_vftable;
    CombatAction_AddExecutionCondition(0xf, 1);
    CombatAction_AddExecutionCondition(1, 8);
    CombatAction_AddExecutionCondition(1, 7);
    CombatAction_AddPrecondition(0xf, 0);
}
}  // namespace fnv_00984d40

namespace fnv_00985100 {
extern int CombatGoalAdvance_vftable; // src: EXE 0x0108d4f4 (old: DAT_0108d4f4)
namespace ol4_00985000 {
class CGBase
{
  public:
    void SetProcedureType(int);
};
}
class CGBase
{
  public:
    void** m_ppVirtualMethodTable;
    CGBase(int);
    ~CGBase();
    void CombatAction_AddExecutionCondition(int, int);
    void CombatAction_AddPrecondition(int, int);
};
class CombatGoalAdvance_View : public CGBase // src: XBOX_DEBUG_PDB 0x82d3a4c0 (old: FUN_00985100)
{
  public:
    CombatGoalAdvance_View(int aeType);
};
// @fnv 0x00985100
// src: XBOX_DEBUG_PDB 0x82d3a4c0
// pdb: CombatGoalAdvance::CombatGoalAdvance | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalAdvance_View::CombatGoalAdvance_View(int aeType) : CGBase(aeType)
{
    m_ppVirtualMethodTable = (void**)&CombatGoalAdvance_vftable;
    CombatAction_AddExecutionCondition(0x13, 4);
    CombatAction_AddPrecondition(1, 6);
    ((ol4_00985000::CGBase*)this)->SetProcedureType(4);
}
}  // namespace fnv_00985100

extern CombatGoal* CombatGoal_pCombatGoals[16]; // src: XBOX_RETAIL_PDB 0x8308a278 (old: DAT_011f17a0)

// @fnv 0x00984a50
// src: XBOX_DEBUG_PDB 0x82d39e78
// pdb: CombatGoal::InitGoals | CombatGoal.obj | debug, call graph, medium
// pdb locals: i, pgoal
void CombatGoal_InitGoals()
{
    for (unsigned int i = 0; i < 0x10; ++i)
    {
        CombatGoal* pCombatGoal = CombatGoal::CreateCombatGoal((CombatGoal::COMBAT_GOAL)i);
        CombatGoal_pCombatGoals[i] = pCombatGoal;
    }
}

struct FUN_00984470_Class
{
    CombatGoal* GetCombatGoal(int index);
};

// @fnv 0x00984470
// pdb: CombatWorldStateList::GetNext | CombatAction.obj | debug, call graph (shared callers), medium
CombatGoal* FUN_00984470_Class::GetCombatGoal(int index)
{
    return *reinterpret_cast<CombatGoal**>(reinterpret_cast<char*>(this) + 0x3fff8 + index * 4);
}

extern CombatGoal* CombatGoal_pCombatGoals[16]; // src: XBOX_RETAIL_PDB 0x8308a278 (old: DAT_011f17a0)
struct S
{
    int DestroyIfFlagged(int);
};
// Iterates the 16 entries of CombatGoal_pCombatGoals and, for each non-null CombatGoal, calls DestroyIfFlagged with 1.
// @fnv 0x00984a90
// src: GUESS 0x00984a90 (confidence: medium)
// pdb: CombatGoal::DeleteGoals | CombatGoal.obj | debug, object-file gap fill, medium
// pdb locals: i
void CombatGoal_DestroyGlobalCombatGoals()
{
    unsigned int i;
    {
        CombatGoal* pGoalCopy;
        {
            CombatGoal* a;
            {
                int iResult;
                for (i = 0; i < 0x10; ++i)
                {
                    a = CombatGoal_pCombatGoals[i];
                    pGoalCopy = a;
                    if (pGoalCopy)
                        iResult = ((S*)pGoalCopy)->DestroyIfFlagged(1);
                    else
                        iResult = 0;
                }
            }
        }
    }
}

struct CombatGoal_View2 // src: XBOX_RETAIL_PDB 0x826fd970 (old: S_984af0)
{
    void CombatGoal_Destructor();
    void* DestroyIfFlagged(unsigned int);
};
void _Deallocate(void*);
// Calls CombatGoal_Destructor, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x00984af0
// pdb: CombatGoal::`scalar deleting destructor' | CombatGoal.obj | debug, object-file gap fill, medium
void* CombatGoal_View2::DestroyIfFlagged(unsigned int flags)
{
    CombatGoal_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_00984ba0 {
struct CondS
{
    int m_field0;
    int m_field1;

    CondS();
    ~CondS()
    {}
};

extern int CombatGoal_vftable; // src: EXE 0x0108d440 (old: DAT_0108d440)

struct CombatGoal_View // src: XBOX_DEBUG_PDB 0x82d3a020 (old: FUN_00984ba0)
{
    int* m_vftable;
    CondS m_condition0;
    CondS m_condition1;
    int m_uiFilterValue;
    int m_zero;

    CombatGoal_View(int value);
};

// @fnv 0x00984ba0
// src: XBOX_DEBUG_PDB 0x82d3a020
// pdb: CombatGoal::CombatGoal | CombatGoal.obj | debug, object-file gap fill, medium
// pdb params: aeType
CombatGoal_View::CombatGoal_View(int value) : m_vftable(&CombatGoal_vftable), m_condition0(), m_condition1(), m_uiFilterValue(value)
{
    m_zero = 0;
}
}  // namespace fnv_00984ba0

struct CombatGoalStub_b4510
{
    CombatGoalStub_b4510(int eType);
    virtual ~CombatGoalStub_b4510();
    virtual void vfn_0();
    void CombatAction_AddExecutionCondition(int a1, int a2);
    void CombatAction_AddPrecondition(int a1, int a2);
};

struct CombatGoalActivateCombatItem_View : CombatGoalStub_b4510 // src: EXE 0x0108d4ac (old: FUN_00984dd0)
{
    CombatGoalActivateCombatItem_View(int eType);
    virtual ~CombatGoalActivateCombatItem_View();
};

// @fnv 0x00984dd0
// src: XBOX_DEBUG_PDB 0x82d3a200
// pdb: CombatGoalActivateCombatItem::CombatGoalActivateCombatItem | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalActivateCombatItem_View::CombatGoalActivateCombatItem_View(int eType) : CombatGoalStub_b4510(eType)
{
    CombatAction_AddExecutionCondition(0x16, 0xffff0016);
    CombatAction_AddExecutionCondition(0xf, 0);
    CombatAction_AddPrecondition(0xd, 0xffff0016);
}
