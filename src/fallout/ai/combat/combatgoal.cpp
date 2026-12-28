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

extern int CombatGoalKillTarget_vtable;
struct CombatGoal_Class
{
    CombatGoal_Class(int);
    ~CombatGoal_Class();
    virtual void vfn_0();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
};
struct CombatGoalKillTarget_View : public CombatGoal_Class
{
    CombatGoalKillTarget_View(int a);
};
// Constructs the base with a, then calls AddExecutionCondition(3, 0) and AddPrecondition(0, 1).
// @fnv 0x00984b20
// src: XBOX_DEBUG_PDB 0x00984b20
// pdb: CombatGoalKillTarget::CombatGoalKillTarget | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalKillTarget_View::CombatGoalKillTarget_View(int aiValue) : CombatGoal_Class(aiValue)
{
    AddExecutionCondition(3, 0);
    AddPrecondition(0, 1);
}

struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
};
struct CombatGoalUseCombatItem_View : CGBase
{
    CombatGoalUseCombatItem_View(int t);
};
// @fnv 0x00984e60
// src: XBOX_DEBUG_PDB 0x00984e60
// pdb: CombatGoalUseCombatItem::CombatGoalUseCombatItem | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalUseCombatItem_View::CombatGoalUseCombatItem_View(int aiValue) : CGBase(aiValue)
{
    AddExecutionCondition(0x16, 0xffff0017);
    AddPrecondition(0x10, 0xffff0017);
}

namespace fnv_CombatGoalFlank {
struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
    void SetProcedureType(int);
};
struct CombatGoalFlank_View : CGBase
{
    CombatGoalFlank_View(int t);
};
// @fnv 0x00984ee0
// src: XBOX_DEBUG_PDB 0x00984ee0
// pdb: CombatGoalFlank::CombatGoalFlank | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalFlank_View::CombatGoalFlank_View(int t) : CGBase(t)
{
    AddExecutionCondition(0x13, 1);
    AddPrecondition(1, 4);
    SetProcedureType(1);
}
}  // namespace fnv_CombatGoalFlank

namespace fnv_CombatGoalFallBack {
struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
    void SetProcedureType(int);
};
struct CombatGoalFallBack_View : CGBase
{
    CombatGoalFallBack_View(int t);
};
// @fnv 0x00984f80
// src: XBOX_DEBUG_PDB 0x00984f80
// pdb: CombatGoalFallBack::CombatGoalFallBack | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalFallBack_View::CombatGoalFallBack_View(int t) : CGBase(t)
{
    AddExecutionCondition(0x13, 2);
    AddPrecondition(1, 5);
    SetProcedureType(2);
}
}  // namespace fnv_CombatGoalFallBack

namespace fnv_CombatGoalReachDestination {
extern int CombatGoalKillTarget_vtable;
struct CombatGoal_Class
{
    CombatGoal_Class(int);
    ~CombatGoal_Class();
    virtual void vfn_0();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
};
struct CombatGoalReachDestination_View : public CombatGoal_Class
{
    CombatGoalReachDestination_View(int a);
};
// Constructs the base with a, then calls AddExecutionCondition(2, 7) and AddPrecondition(1, 7).
// @fnv 0x00985080
// src: XBOX_DEBUG_PDB 0x00985080
// pdb: CombatGoalReachDestination::CombatGoalReachDestination | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalReachDestination_View::CombatGoalReachDestination_View(int aiValue) : CombatGoal_Class(aiValue)
{
    AddExecutionCondition(2, 7);
    AddPrecondition(1, 7);
}
}  // namespace fnv_CombatGoalReachDestination

namespace fnv_CombatGoalGuard {
extern int CombatGoalKillTarget_vtable;
struct CombatGoal_Class
{
    CombatGoal_Class(int);
    ~CombatGoal_Class();
    virtual void vfn_0();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
};
struct CombatGoalGuard_View : public CombatGoal_Class
{
    CombatGoalGuard_View(int a);
};
// Constructs the object via CombatGoal_Class(a), then calls AddExecutionCondition(2, 8) and AddPrecondition(1, 8).
// @fnv 0x00985180
// src: XBOX_DEBUG_PDB 0x00985180
// pdb: CombatGoalGuard::CombatGoalGuard | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalGuard_View::CombatGoalGuard_View(int a) : CombatGoal_Class(a)
{
    AddExecutionCondition(2, 8);
    AddPrecondition(1, 8);
}
}  // namespace fnv_CombatGoalGuard

namespace fnv_CombatGoalCluster {
struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
};
struct CombatGoalCluster_View : CGBase
{
    CombatGoalCluster_View(int t);
};
// Constructs the base with t, then calls AddExecutionCondition(2, 9) and AddPrecondition(1, 9).
// @fnv 0x00985200
// src: XBOX_DEBUG_PDB 0x00985200
// pdb: CombatGoalCluster::CombatGoalCluster | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalCluster_View::CombatGoalCluster_View(int aiValue) : CGBase(aiValue)
{
    AddExecutionCondition(2, 9);
    AddPrecondition(1, 9);
}
}  // namespace fnv_CombatGoalCluster

namespace fnv_CombatGoalHideFromTarget {
struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
};
struct CombatGoalHideFromTarget_View : CGBase
{
    CombatGoalHideFromTarget_View(int t);
};
// Constructs the object via CGBase(t), then calls AddExecutionCondition(3, 0) and AddPrecondition(0x11, 0x3c).
// @fnv 0x00985280
// src: XBOX_DEBUG_PDB 0x00985280
// pdb: CombatGoalHideFromTarget::CombatGoalHideFromTarget | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalHideFromTarget_View::CombatGoalHideFromTarget_View(int aiValue) : CGBase(aiValue)
{
    AddExecutionCondition(3, 0);
    AddPrecondition(0x11, 0x3c);
}
}  // namespace fnv_CombatGoalHideFromTarget

namespace fnv_CombatGoalStayInCombatArea {
struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
};
struct CombatGoalStayInCombatArea_View : CGBase
{
    CombatGoalStayInCombatArea_View(int t);
};
// Constructs the object via CGBase(t), then calls AddExecutionCondition(2, 0x10) and AddPrecondition(1, 0x10).
// @fnv 0x00985390
// src: XBOX_DEBUG_PDB 0x00985390
// pdb: CombatGoalStayInCombatArea::CombatGoalStayInCombatArea | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalStayInCombatArea_View::CombatGoalStayInCombatArea_View(int t) : CGBase(t)
{
    AddExecutionCondition(2, 0x10);
    AddPrecondition(1, 0x10);
}
}  // namespace fnv_CombatGoalStayInCombatArea

namespace CombatGoal_ol4 {
struct CGBase
{
    CGBase(int);
    ~CGBase();
    virtual void vf();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
    void SetProcedureType(int);
};
struct CombatGoalAmbush_View : CGBase
{
    CombatGoalAmbush_View(int t);
};
// @fnv 0x00985000
// src: XBOX_DEBUG_PDB 0x00985000
// pdb: CombatGoalAmbush::CombatGoalAmbush | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalAmbush_View::CombatGoalAmbush_View(int t) : CGBase(t)
{
    AddExecutionCondition(0x13, 3);
    AddPrecondition(0x11, 0xf);
    SetProcedureType(3);
}
}

namespace fnv_CombatGoalFlushTarget {
class CGBase
{
  public:
    CGBase(int);
    ~CGBase();
    virtual void v0();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
};
class CombatGoalFlushTarget_View : public CGBase
{
  public:
    CombatGoalFlushTarget_View(int aeType);
};
// Constructs the object with CGBase(aeType), then calls AddExecutionCondition(3,0), AddExecutionCondition(9,0) and AddPrecondition(9,1).
// @fnv 0x00985300
// src: XBOX_DEBUG_PDB 0x00985300
// pdb: CombatGoalFlushTarget::CombatGoalFlushTarget | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalFlushTarget_View::CombatGoalFlushTarget_View(int aeType) : CGBase(aeType)
{
    AddExecutionCondition(3, 0);
    AddExecutionCondition(9, 0);
    AddPrecondition(9, 1);
}
}  // namespace fnv_CombatGoalFlushTarget

namespace fnv_CombatGoalFindTarget {
extern int CombatGoalFindTarget_vtable;
class CGBase
{
  public:
    void** m_ppVirtualMethodTable;
    CGBase(int);
    ~CGBase();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
};
class CombatGoalFindTarget_View : public CGBase
{
  public:
    CombatGoalFindTarget_View(int aeType);
};
// @fnv 0x00984c20
// src: XBOX_DEBUG_PDB 0x00984c20
// pdb: CombatGoalFindTarget::CombatGoalFindTarget | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalFindTarget_View::CombatGoalFindTarget_View(int aeType) : CGBase(aeType)
{
    m_ppVirtualMethodTable = (void**)&CombatGoalFindTarget_vtable;
    AddExecutionCondition(0x12, 0x10);
    AddExecutionCondition(3, 1);
    AddPrecondition(3, 0);
}
}  // namespace fnv_CombatGoalFindTarget

namespace fnv_CombatGoalAvoidThreats {
extern int CombatGoalAvoidThreats_vtable;

class CGBase
{
  public:
    void** m_ppVirtualMethodTable;
    CGBase(int);
    ~CGBase();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
};
class CombatGoalAvoidThreats_View : public CGBase
{
  public:
    CombatGoalAvoidThreats_View(int aeType);
};
// @fnv 0x00984cb0
// src: XBOX_DEBUG_PDB 0x00984cb0
// pdb: CombatGoalAvoidThreats::CombatGoalAvoidThreats | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalAvoidThreats_View::CombatGoalAvoidThreats_View(int aeType) : CGBase(aeType)
{
    m_ppVirtualMethodTable = (void**)&CombatGoalAvoidThreats_vtable;
    AddExecutionCondition(0xe, 1);
    AddExecutionCondition(0xf, 0);
    AddPrecondition(0xe, 0);
}
}  // namespace fnv_CombatGoalAvoidThreats

namespace fnv_CombatGoalFlee {
extern int CombatGoalFlee_vtable;

class CGBase
{
  public:
    void** m_ppVirtualMethodTable;
    CGBase(int);
    ~CGBase();
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
};
class CombatGoalFlee_View : public CGBase
{
  public:
    CombatGoalFlee_View(int aeType);
};
// @fnv 0x00984d40
// src: XBOX_DEBUG_PDB 0x00984d40
// pdb: CombatGoalFlee::CombatGoalFlee | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalFlee_View::CombatGoalFlee_View(int aeType) : CGBase(aeType)
{
    m_ppVirtualMethodTable = (void**)&CombatGoalFlee_vtable;
    AddExecutionCondition(0xf, 1);
    AddExecutionCondition(1, 8);
    AddExecutionCondition(1, 7);
    AddPrecondition(0xf, 0);
}
}  // namespace fnv_CombatGoalFlee

namespace fnv_CombatGoalAdvance {
extern int CombatGoalAdvance_vtable;
namespace CombatGoal_ol4 {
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
    void AddExecutionCondition(int, int);
    void AddPrecondition(int, int);
};
class CombatGoalAdvance_View : public CGBase
{
  public:
    CombatGoalAdvance_View(int aeType);
};
// @fnv 0x00985100
// src: XBOX_DEBUG_PDB 0x00985100
// pdb: CombatGoalAdvance::CombatGoalAdvance | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalAdvance_View::CombatGoalAdvance_View(int aeType) : CGBase(aeType)
{
    m_ppVirtualMethodTable = (void**)&CombatGoalAdvance_vtable;
    AddExecutionCondition(0x13, 4);
    AddPrecondition(1, 6);
    ((CombatGoal_ol4::CGBase*)this)->SetProcedureType(4);
}
}  // namespace fnv_CombatGoalAdvance

extern CombatGoal* g_apCombatGoals[16];

// @fnv 0x00984a50
// src: XBOX_DEBUG_PDB 0x00984a50
// pdb: CombatGoal::InitGoals | CombatGoal.obj | debug, call graph, medium
// pdb locals: i, pgoal
void InitCombatGoalTable()
{
    for (unsigned int i = 0; i < 0x10; ++i)
    {
        CombatGoal* pCombatGoal = CombatGoal::CreateCombatGoal((CombatGoal::COMBAT_GOAL)i);
        g_apCombatGoals[i] = pCombatGoal;
    }
}

struct CombatWorldStateList
{
    CombatGoal* GetCombatGoal(int index);
};

// @fnv 0x00984470
// src: XBOX_DEBUG_PDB 0x00984470
// pdb: CombatWorldStateList::GetNext | CombatAction.obj | debug, call graph (shared callers), medium
CombatGoal* CombatWorldStateList::GetCombatGoal(int index)
{
    return *reinterpret_cast<CombatGoal**>(reinterpret_cast<char*>(this) + 0x3fff8 + index * 4);
}

extern CombatGoal* g_apCombatGoals[16];
struct S
{
    int DestroyIfFlagged(int);
};
// Iterates the 16 entries of g_apCombatGoals and, for each non-null CombatGoal, calls DestroyIfFlagged with 1.
// @fnv 0x00984a90
// src: XBOX_DEBUG_PDB 0x00984a90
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
                    a = g_apCombatGoals[i];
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

struct DestroyIfFlagged_Class
{
    void CombatGoal_View();
    void* DestroyIfFlagged(unsigned int);
};
void _Deallocate(void*);
// Calls CombatGoal_View, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x00984af0
// pdb: CombatGoal::`scalar deleting destructor' | CombatGoal.obj | debug, object-file gap fill, medium
void* DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int flags)
{
    CombatGoal_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_CombatGoal {
struct CondS
{
    int m_field0;
    int m_field1;

    CondS();
    ~CondS()
    {}
};

extern int CombatGoal_vtable;

struct CombatGoal_Class
{
    int* m_vftable;
    CondS m_condition0;
    CondS m_condition1;
    int m_uiFilterValue;
    int m_zero;

    CombatGoal_Class(int value);
};

// @fnv 0x00984ba0
// src: XBOX_DEBUG_PDB 0x00984ba0
// pdb: CombatGoal::CombatGoal | CombatGoal.obj | debug, object-file gap fill, medium
// pdb params: aeType
CombatGoal_Class::CombatGoal_Class(int value) : m_vftable(&CombatGoal_vtable), m_condition0(), m_condition1(), m_uiFilterValue(value)
{
    m_zero = 0;
}
}  // namespace fnv_CombatGoal

struct CombatGoalStub_b4510
{
    CombatGoalStub_b4510(int eType);
    virtual ~CombatGoalStub_b4510();
    virtual void vfn_0();
    void AddExecutionCondition(int a1, int a2);
    void AddPrecondition(int a1, int a2);
};

struct CombatGoalActivateCombatItem_View : CombatGoalStub_b4510
{
    CombatGoalActivateCombatItem_View(int eType);
    virtual ~CombatGoalActivateCombatItem_View();
};

// @fnv 0x00984dd0
// src: XBOX_DEBUG_PDB 0x00984dd0
// pdb: CombatGoalActivateCombatItem::CombatGoalActivateCombatItem | CombatGoal.obj | debug, call graph, medium
// pdb params: aeType
CombatGoalActivateCombatItem_View::CombatGoalActivateCombatItem_View(int eType) : CombatGoalStub_b4510(eType)
{
    AddExecutionCondition(0x16, 0xffff0016);
    AddExecutionCondition(0xf, 0);
    AddPrecondition(0xd, 0xffff0016);
}
