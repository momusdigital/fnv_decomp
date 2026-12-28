// fallout/ai/combat/combatactions.cpp: combat actions (83 functions)

#include "../../../../include/CombatWorldStateListNode.h"
#include "../../../../include/CombatAction.h"
#include "../../../../include/CombatState.h"
#include "../../../../include/Setting.h"
#include "../../../../include/CombatActionAcquireLineOfSight.h"
#include "../../../../include/CombatActionApproachTarget.h"
#include "../../../../include/CombatActionIgnoreBlockedTarget.h"
#include "../../../../include/CombatActionAttackRangedExplosive.h"
#include "../../../../include/CombatActionAttackRanged.h"
#include "../../../../include/CombatActionAttackRangedFromCover.h"
#include "../../../../include/CombatActionAttackRangedExplosiveFromCover.h"
#include "../../../../include/CombatActionAttackMelee.h"
#include "../../../../include/CombatActionAttackHandToHand.h"
#include "../../../../include/CombatActionAttackGrenade.h"
#include "../../../../include/CombatActionAttackGrenadeFlushTarget.h"
#include "../../../../include/CombatActionMove.h"
#include "../../../../include/CombatActionMoveAndAttackRanged.h"
#include "../../../../include/CombatActionMoveAndAttackRangedExplosive.h"
#include "../../../../include/CombatActionMoveAndAttackGrenade.h"
#include "../../../../include/CombatActionDrawWeapon.h"
#include "../../../../include/CombatActionSwitchWeapon.h"
#include "../../../../include/CombatActionAvoidThreat.h"
#include "../../../../include/CombatActionSearch.h"
#include "../../../../include/CombatActionInvestigate.h"
#include "../../../../include/CombatActionDodge.h"
#include "combatactions_packet.h"
#define FNV64_BSSIMPLELIST_DEFINED
#include "../../../../include/Actor.h"
#include "../../../../include/BSFaceGenNiNode.h"
#include "../../../../include/CombatController.h"
#include "../../../../include/CombatProcedure.h"
#include "../../../../include/Tile.h"
#include "../../../../include/CombatActionActivateCombatItem.h"
#include "../../../../include/CombatActionAttackGrenadeFromCover.h"
#include "../../../../include/CombatActionFlee.h"
#include "../../../../include/CombatActionHide.h"
#include "../../../../include/CombatActionMoveAndSwitchToMelee.h"
#include "../../../../include/CombatActionUseCombatItem.h"

// CombatActionFlee.h lacks the method at 0x0097cdb0, identified by this action's canonical vtable.

// CombatActionActivateCombatItem.h lacks the method at 0x0097cf10, identified by this action's canonical vtable.

// CombatActionUseCombatItem.h lacks the method at 0x0097d060, identified by this action's canonical vtable.

// CombatActionMoveAndSwitchToMelee.h lacks the method at 0x0097c090, identified by this action's canonical vtable.

// CombatActionAttackGrenadeFromCover.h lacks the method at 0x0097bab0, identified by this action's canonical vtable.

// CombatActionHide.h lacks the execute/debug methods at 0x0097d2d0/0x0097d370 (canonical vtable slots 1/4).

struct Sub;

// Declarations absent from CombatController.h; all layout comes from the shared class.
class CombatControllerAccess : public CombatController
{
public:
    void* GetCombatState();
    void* GetCombatState(int);
    void SetWeapon(int);
    void* GetCurrentProcedure();
    Sub* Get(int);
};
// Constructs a CombatActionIgnoreBlockedTarget by initializing the base CombatAction with the given action and calling AddEffect(6, 0).
// @fnv 0x0097cc80
// src: XBOX_RETAIL_PDB 0x0097cc80
// pdb: CombatActionIgnoreBlockedTarget::CombatActionIgnoreBlockedTarget | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionIgnoreBlockedTarget::CombatActionIgnoreBlockedTarget(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddEffect(6, 0);
}
// Ensures the list at g_apkB97AA40ActionLists_011f13d0[index] exists, then appends action to it.
// @fnv 0x0097ab30
// src: XBOX_DEBUG_PDB 0x0097ab30
// pdb: CombatActionAttackRangedExplosive::Execute | CombatActions.obj | debug, upstream name already matches, high
// pdb params: apCombatController, aiActionValue
void CombatActionAttackRangedExplosive::Execute(int apCombatController, CombatAction* aiActionValue)
{
    if (!g_apkB97AA40ActionLists_011f13d0[apCombatController])
    {
        g_apkB97AA40ActionLists_011f13d0[apCombatController] = new BSSimpleList<CombatAction*>;
    }
    g_apkB97AA40ActionLists_011f13d0[apCombatController]->AddTail(aiActionValue);
}
// Forwards the state and value to Effects.AddSoundEntry.
// @fnv 0x0097adc0
// src: XBOX_DEBUG_PDB 0x0097adc0
// pdb: CombatAction::AddEffect | CombatActions.obj | debug, upstream name already matches, high
// pdb params: aeState, aiValue
void CombatAction::AddEffect(int aeState, int aiValue)
{
    Effects.CombatWorldStateList_AddWorldState(aeState, aiValue);
}
// Forwards the state and value arguments to AddSoundEntry on the member object.
// @fnv 0x0097ade0
// src: XBOX_DEBUG_PDB 0x0097ade0
// pdb: CombatAction::AddExecutionCondition | CombatActions.obj | debug, call graph, medium
// pdb params: aeState, aiValue
void CombatAction::AddFirstSoundEntry(int state, int value)
{
    ExecutionConditions.CombatWorldStateList_AddWorldState(state, value);
}
// Forwards state and value to AddSoundEntry on the member object.
// @fnv 0x0097bc60
// src: XBOX_DEBUG_PDB 0x0097bc60
// pdb: CombatAction::AddPossibleEffect | CombatActions.obj | debug, call graph, medium
// pdb params: aeState, aiValue
void CombatAction::AddSecondSoundEntry(int state, int value)
{
    PossibleEffects.CombatWorldStateList_AddWorldState(state, value);
}
// @fnv 0x0097c070
// src: XBOX_DEBUG_PDB 0x0097c070
// pdb: CombatAction::RemovePrecondition | CombatActions.obj | debug, call graph, medium
// pdb params: aeState
void CombatAction::RemoveActionWorldStateByOwner(int state)
{
    Preconditions.CombatWorldStateList_RemoveWorldState(state);
}
// @fnv 0x0097c240
// src: XBOX_DEBUG_PDB 0x0097c240
// pdb: CombatAction::RemoveEffect | CombatActions.obj | debug, call graph, medium
// pdb params: aeState
void CombatAction::RemoveEffectByOwner(int state)
{
    Effects.CombatWorldStateList_RemoveWorldState(state);
}
// @fnv 0x0097c260
// src: XBOX_DEBUG_PDB 0x0097c260
// pdb: CombatAction::RemoveExecutionCondition | CombatActions.obj | debug, call graph, medium
// pdb params: aeState
void CombatAction::RemoveFirstSoundEntryByOwner(int state)
{
    ExecutionConditions.CombatWorldStateList_RemoveWorldState(state);
}
// @fnv 0x0097ad10
// src: XBOX_RETAIL_PDB 0x0097ad10
// pdb: CombatActionAttackRanged::CombatActionAttackRanged | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionAttackRanged::CombatActionAttackRanged(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(3, 0);
    AddActionWorldState(5, 1);
    AddActionWorldState(6, 0);
    AddActionWorldState(11, 1);
    AddActionWorldState(10, 1);
    AddEffect(0, 1);
}
// @fnv 0x0097aeb0
// src: XBOX_RETAIL_PDB 0x0097aeb0
// pdb: CombatActionAttackRangedFromCover::CombatActionAttackRangedFromCover | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionAttackRangedFromCover::CombatActionAttackRangedFromCover(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(18, 0);
    AddFirstSoundEntry(18, 17);
    AddFirstSoundEntry(4, 1);
    AddFirstSoundEntry(7, 0);
    AddActionWorldState(11, 1);
    AddActionWorldState(10, 1);
    AddActionWorldState(1, 2);
    AddEffect(0, 1);
}
// @fnv 0x0097b0b0
// src: XBOX_RETAIL_PDB 0x0097b0b0
// pdb: CombatActionAttackRangedExplosive::CombatActionAttackRangedExplosive | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionAttackRangedExplosive::CombatActionAttackRangedExplosive(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(3, 0);
    AddFirstSoundEntry(8, 0);
    AddActionWorldState(5, 1);
    AddActionWorldState(6, 0);
    AddActionWorldState(11, 0);
    AddActionWorldState(10, 0);
    AddEffect(0, 1);
}
// @fnv 0x0097b280
// src: XBOX_RETAIL_PDB 0x0097b280
// pdb: CombatActionAttackRangedExplosiveFromCover::CombatActionAttackRangedExplosiveFromCover | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionAttackRangedExplosiveFromCover::CombatActionAttackRangedExplosiveFromCover(COMBAT_ACTION aeType)
    : CombatAction(aeType)
{
    AddFirstSoundEntry(18, 0);
    AddFirstSoundEntry(18, 17);
    AddFirstSoundEntry(4, 1);
    AddFirstSoundEntry(8, 0);
    AddFirstSoundEntry(7, 0);
    AddActionWorldState(11, 0);
    AddActionWorldState(10, 0);
    AddActionWorldState(1, 2);
    AddEffect(0, 1);
}
// @fnv 0x0097b350
// src: XBOX_RETAIL_PDB 0x0097b350
// pdb: CombatActionAttackMelee::CombatActionAttackMelee | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionAttackMelee::CombatActionAttackMelee(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(18, 17);
    AddFirstSoundEntry(3, 0);
    AddFirstSoundEntry(18, 18);
    AddActionWorldState(11, 2);
    AddActionWorldState(10, 2);
    AddActionWorldState(1, 1);
    AddEffect(0, 1);
}
// @fnv 0x0097b4e0
// src: XBOX_RETAIL_PDB 0x0097b4e0
// pdb: CombatActionAttackHandToHand::CombatActionAttackHandToHand | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionAttackHandToHand::CombatActionAttackHandToHand(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(18, 17);
    AddFirstSoundEntry(3, 0);
    AddFirstSoundEntry(18, 18);
    AddActionWorldState(11, 6);
    AddActionWorldState(10, 6);
    AddActionWorldState(1, 1);
    AddEffect(0, 1);
}
// @fnv 0x0097b620
// src: XBOX_RETAIL_PDB 0x0097b620
// pdb: CombatActionAttackGrenade::CombatActionAttackGrenade | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionAttackGrenade::CombatActionAttackGrenade(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(3, 0);
    AddFirstSoundEntry(8, 0);
    AddActionWorldState(5, 1);
    AddActionWorldState(11, 3);
    AddActionWorldState(10, 3);
    AddEffect(0, 1);
}
// @fnv 0x0097b7a0
// src: XBOX_RETAIL_PDB 0x0097b7a0
// pdb: CombatActionAttackGrenadeFlushTarget::CombatActionAttackGrenadeFlushTarget | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionAttackGrenadeFlushTarget::CombatActionAttackGrenadeFlushTarget(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(8, 0);
    AddFirstSoundEntry(7, 0);
    AddActionWorldState(11, 3);
    AddActionWorldState(10, 3);
    AddEffect(9, 1);
}
// @fnv 0x0097b9e0
// src: XBOX_RETAIL_PDB 0x0097b9e0
// pdb: CombatActionAttackGrenadeFromCover::CombatActionAttackGrenadeFromCover | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionAttackGrenadeFromCover::CombatActionAttackGrenadeFromCover(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(18, 0);
    AddFirstSoundEntry(18, 17);
    AddFirstSoundEntry(4, 1);
    AddFirstSoundEntry(8, 0);
    AddFirstSoundEntry(7, 0);
    AddActionWorldState(11, 3);
    AddActionWorldState(10, 3);
    AddActionWorldState(1, 2);
    AddEffect(0, 1);
}
// @fnv 0x0097bbd0
// src: XBOX_RETAIL_PDB 0x0097bbd0
// pdb: CombatActionMove::CombatActionMove | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionMove::CombatActionMove(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(18, 17);
    AddActionWorldState(10, -65512);
    AddEffect(1, -1);
    AddSecondSoundEntry(6, 0);
}
// @fnv 0x0097bfe0
// src: XBOX_RETAIL_PDB 0x0097bfe0
// pdb: CombatActionMoveAndSwitchToMelee::CombatActionMoveAndSwitchToMelee | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionMoveAndSwitchToMelee::CombatActionMoveAndSwitchToMelee(COMBAT_ACTION aeType) : CombatActionMove(aeType)
{
    RemoveActionWorldStateByOwner(10);
    AddFirstSoundEntry(12, 2);
    AddSecondSoundEntry(11, 2);
    AddSecondSoundEntry(10, 2);
}
// @fnv 0x0097c170
// src: XBOX_RETAIL_PDB 0x0097c170
// pdb: CombatActionMoveAndAttackRanged::CombatActionMoveAndAttackRanged | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionMoveAndAttackRanged::CombatActionMoveAndAttackRanged(COMBAT_ACTION aeType)
    : CombatActionAttackRanged(aeType)
{
    RemoveFirstSoundEntryByOwner(3);
    RemoveFirstSoundEntryByOwner(18);
    RemoveActionWorldStateByOwner(1);
    RemoveActionWorldStateByOwner(6);
    RemoveActionWorldStateByOwner(5);
    RemoveEffectByOwner(0);
    AddFirstSoundEntry(18, 17);
    AddFirstSoundEntry(15, 0);
    AddEffect(1, -1);
    AddSecondSoundEntry(6, 0);
}
// @fnv 0x0097c3a0
// src: XBOX_RETAIL_PDB 0x0097c3a0
// pdb: CombatActionMoveAndAttackRangedExplosive::CombatActionMoveAndAttackRangedExplosive | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionMoveAndAttackRangedExplosive::CombatActionMoveAndAttackRangedExplosive(COMBAT_ACTION aeType)
    : CombatActionAttackRangedExplosive(aeType)
{
    RemoveFirstSoundEntryByOwner(3);
    RemoveFirstSoundEntryByOwner(18);
    RemoveActionWorldStateByOwner(1);
    RemoveActionWorldStateByOwner(6);
    RemoveActionWorldStateByOwner(5);
    RemoveEffectByOwner(0);
    AddFirstSoundEntry(18, 17);
    AddFirstSoundEntry(15, 0);
    AddEffect(1, -1);
    AddSecondSoundEntry(6, 0);
}
// @fnv 0x0097c560
// src: XBOX_RETAIL_PDB 0x0097c560
// pdb: CombatActionMoveAndAttackGrenade::CombatActionMoveAndAttackGrenade | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionMoveAndAttackGrenade::CombatActionMoveAndAttackGrenade(COMBAT_ACTION aeType)
    : CombatActionAttackGrenade(aeType)
{
    RemoveFirstSoundEntryByOwner(3);
    RemoveActionWorldStateByOwner(1);
    RemoveActionWorldStateByOwner(6);
    RemoveActionWorldStateByOwner(5);
    RemoveEffectByOwner(0);
    AddFirstSoundEntry(18, 17);
    AddFirstSoundEntry(15, 0);
    AddEffect(1, -1);
    AddSecondSoundEntry(6, 0);
}
// @fnv 0x0097c700
// src: XBOX_RETAIL_PDB 0x0097c700
// pdb: CombatActionDrawWeapon::CombatActionDrawWeapon | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionDrawWeapon::CombatActionDrawWeapon(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(12, -1);
    AddFirstSoundEntry(10, 7);
    AddEffect(11, -1);
    AddEffect(10, -1);
}
// @fnv 0x0097c850
// src: XBOX_RETAIL_PDB 0x0097c850
// pdb: CombatActionSwitchWeapon::CombatActionSwitchWeapon | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionSwitchWeapon::CombatActionSwitchWeapon(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(12, -1);
    AddEffect(11, -1);
    AddEffect(10, -1);
}
// @fnv 0x0097c9d0
// src: XBOX_RETAIL_PDB 0x0097c9d0
// pdb: CombatActionAvoidThreat::CombatActionAvoidThreat | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionAvoidThreat::CombatActionAvoidThreat(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(18, 17);
    AddActionWorldState(1, 14);
    AddEffect(14, 0);
}
// @fnv 0x0097ca60
// src: XBOX_RETAIL_PDB 0x0097ca60
// pdb: CombatActionSearch::CombatActionSearch | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionSearch::CombatActionSearch(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(18, 17);
    AddActionWorldState(10, -65512);
    AddEffect(3, 0);
}
// @fnv 0x0097cb70
// src: XBOX_RETAIL_PDB 0x0097cb70
// pdb: CombatActionInvestigate::CombatActionInvestigate | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionInvestigate::CombatActionInvestigate(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddActionWorldState(10, -65512);
    AddActionWorldState(1, 15);
    AddEffect(3, 0);
}
// @fnv 0x0097cc00
// src: XBOX_RETAIL_PDB 0x0097cc00
// pdb: CombatActionDodge::CombatActionDodge | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionDodge::CombatActionDodge(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddActionWorldState(1, 3);
    AddEffect(6, 0);
}

// @fnv 0x0097ae90
CombatActor* CombatController::GetFieldBC()
{
    return reinterpret_cast<CombatActor*>(m_pkAttacker);
}

// @fnv 0x0097d130
// src: XBOX_RETAIL_PDB 0x0097d130
// pdb: CombatActionApproachTarget::CombatActionApproachTarget | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionApproachTarget::CombatActionApproachTarget(CombatAction::COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(3, 0);
    AddActionWorldState(1, 0);
    AddEffect(6, 0);
    AddEffect(5, 1);
}

// @fnv 0x0097d1c0
// src: XBOX_RETAIL_PDB 0x0097d1c0
// pdb: CombatActionAcquireLineOfSight::CombatActionAcquireLineOfSight | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionAcquireLineOfSight::CombatActionAcquireLineOfSight(CombatAction::COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddFirstSoundEntry(3, 0);
    AddActionWorldState(1, 13);
    AddEffect(5, 1);
}

extern int CombatActionHide_vtable;
// Constructs a CombatAction of the given type, then calls AddActionWorldState(1, 10) and AddEffect(0x11, -1).
// @fnv 0x0097d250
// src: XBOX_RETAIL_PDB 0x0097d250
// pdb: CombatActionHide::CombatActionHide | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionHide::CombatActionHide(CombatAction::COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddActionWorldState(1, 10);
    AddEffect(0x11, -1);
}

// Forwards aeState and aiValue to AddSoundEntry on the object at offset 0xc of this combat action.
// @fnv 0x00984390
// src: XBOX_DEBUG_PDB 0x00984390
// pdb: CombatAction::AddPrecondition | CombatActions.obj | debug, call graph, medium
// pdb params: aeState, aiValue
void CombatAction::AddActionWorldState(int aeState, int aiValue)
{
    Preconditions.CombatWorldStateList_AddWorldState(aeState, aiValue);
}

// Constructs a CombatAction with the given action type, then calls AddActionWorldState(1, 0xc) and AddEffect(0xf, 0).
// @fnv 0x0097cd30
// src: XBOX_RETAIL_PDB 0x0097cd30
// pdb: CombatActionFlee::CombatActionFlee | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionFlee::CombatActionFlee(CombatAction::COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddActionWorldState(1, 0xc);
    AddEffect(0xf, 0);
}

// Constructs the combat action with aeType, then calls AddActionWorldState(1, -1) and AddEffect(13, -1).
// @fnv 0x0097ce90
// src: XBOX_RETAIL_PDB 0x0097ce90
// pdb: CombatActionActivateCombatItem::CombatActionActivateCombatItem | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionActivateCombatItem::CombatActionActivateCombatItem(COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddActionWorldState(1, -1);
    AddEffect(13, -1);
}

// @fnv 0x0097cfe0
// src: XBOX_RETAIL_PDB 0x0097cfe0
// pdb: CombatActionUseCombatItem::CombatActionUseCombatItem | CombatActions.obj | retail, upstream name already matches, high
// pdb params: aeType
CombatActionUseCombatItem::CombatActionUseCombatItem(CombatAction::COMBAT_ACTION aeType) : CombatAction(aeType)
{
    AddActionWorldState(0xd, -1);
    AddEffect(0x10, -1);
}

// @fnv 0x0097b050
unsigned int __fastcall GetFieldValue(unsigned int* pThis)
{
    return pThis[0x39];
}


// @fnv 0x0097d110
int __thiscall CombatState::GetAt(int index)
{
    return *(int*)((int)this + index * 4 + 0x1a4);
}

double __cdecl GetWeaponDPSDeficit(CombatController*, int);


// Returns the sum of GetCost(apCombatController, aiActionValue) and GetWeaponDPSDeficit(apCombatController, 1).
// @fnv 0x0097b070
// src: XBOX_RETAIL_PDB 0x0097b070
// pdb: CombatActionAttackRangedFromCover::GetCost | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
float CombatActionAttackRangedFromCover::CombatActionAttackRangedFromCover_GetCost(CombatController* apCombatController, int aiActionValue)
{
    return GetCost(apCombatController, aiActionValue) + GetWeaponDPSDeficit(apCombatController, 1);
}

namespace fnv_GetCost_0097b240 {
float __cdecl GetWeaponDPSDeficit(CombatController*, int);
}  // namespace fnv_GetCost_0097b240

// @fnv 0x0097b240
// src: XBOX_RETAIL_PDB 0x0097b240
// pdb: CombatActionAttackRangedExplosive::GetCost | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
float CombatActionAttackRangedExplosive::CombatActionAttackRangedExplosive_GetCost(CombatController* apCombatController, int aiActionValue)
{
    return GetCost(apCombatController, aiActionValue) + fnv_GetCost_0097b240::GetWeaponDPSDeficit(apCombatController, 0);
}

namespace fnv_GetCost_0097b4a0 {
float __cdecl GetWeaponDPSDeficit(CombatController*, int);
}  // namespace fnv_GetCost_0097b4a0

// Returns the sum of GetCost(c, v) and fnv_GetCost_0097b4a0::GetWeaponDPSDeficit(c, 2).
// @fnv 0x0097b4a0
// src: XBOX_RETAIL_PDB 0x0097b4a0
// pdb: CombatActionAttackMelee::GetCost | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
float CombatActionAttackMelee::CombatActionAttackMelee_GetCost(CombatController* apCombatController, int aiActionValue)
{
    return GetCost(apCombatController, aiActionValue) + fnv_GetCost_0097b4a0::GetWeaponDPSDeficit(apCombatController, 2);
}

namespace fnv_GetCost_0097b5a0 {
extern float kFloat_3p40282e38;
float __cdecl GetWeaponDPSDeficit(CombatController*, int);
}  // namespace fnv_GetCost_0097b5a0

// @fnv 0x0097b5a0
// src: XBOX_RETAIL_PDB 0x0097b5a0
// pdb: CombatActionAttackHandToHand::GetCost | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
float CombatActionAttackHandToHand::CombatActionAttackHandToHand_GetCost(CombatController* apCombatController, int aiActionValue)
{
    if (apCombatController->GetFieldBC() && reinterpret_cast<Actor*>(apCombatController->GetFieldBC())->IsPlayerTeammate() &&
        reinterpret_cast<Actor*>(apCombatController->GetFieldBC())->GetActiveWeapon())
        return fnv_GetCost_0097b5a0::kFloat_3p40282e38;
    return GetCost(apCombatController, aiActionValue) + fnv_GetCost_0097b5a0::GetWeaponDPSDeficit(apCombatController, 6);
}

// @fnv 0x0097b840
// src: XBOX_RETAIL_PDB 0x0097b840
// pdb: CombatActionAttackGrenadeFlushTarget::CanExecute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, apWorldStateArray, aiActionValue
bool CombatActionAttackGrenadeFlushTarget::CombatActionAttackGrenadeFlushTarget_CanExecute(CombatController* apCombatController, CombatWorldStateArray* apWorldStateArray, int aiActionValue)
{
    if (!CanExecute(apCombatController, apWorldStateArray, aiActionValue))
        return false;
    return static_cast<Tile*>(static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState(0xb))->CombatState_FindCombatLocation();
}

struct NiMatrix3_View
{
    void GetItem_ref_006815c0();
};

struct CombatLocation
{
    void CombatLocation_GetPoint();
};

// @fnv 0x0097b940
// src: XBOX_DEBUG_PDB 0x0097b940
// pdb: CombatLocation::GetPoint | CombatActions.obj | debug, upstream name already matches, high
void CombatLocation::CombatLocation_GetPoint()
{
    reinterpret_cast<NiMatrix3_View*>(this)->GetItem_ref_006815c0();
}


// @fnv 0x0097b960
unsigned char CombatState::GetByte76()
{
    return *(reinterpret_cast<unsigned char*>(this) + 0x76);
}

namespace fnv_GetCost_0097b980 {
extern float kFloat_3p40282e38;
float __cdecl GetWeaponDPSDeficit(CombatController*, int);
}  // namespace fnv_GetCost_0097b980

// @fnv 0x0097b980
// src: XBOX_RETAIL_PDB 0x0097b980
// pdb: CombatActionAttackGrenadeFlushTarget::GetCost | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
// pdb locals: fattackCost
float CombatActionAttackGrenadeFlushTarget::CombatActionAttackGrenadeFlushTarget_GetCost(CombatController* apCombatController, int aiActionValue)
{
    float attack = fnv_GetCost_0097b980::GetWeaponDPSDeficit(apCombatController, 3);
    if (attack >= fnv_GetCost_0097b980::kFloat_3p40282e38)
        return fnv_GetCost_0097b980::kFloat_3p40282e38;
    return GetCost(apCombatController, aiActionValue) + attack;
}

namespace fnv_GetCost_0097bb90 {
float __cdecl GetWeaponDPSDeficit(CombatController*, int);
}  // namespace fnv_GetCost_0097bb90

// Returns the sum of GetCost(c, v) and fnv_GetCost_0097bb90::GetWeaponDPSDeficit(c, 3).
// @fnv 0x0097bb90
// src: XBOX_RETAIL_PDB 0x0097bb90
// pdb: CombatActionAttackGrenade::GetCost | CombatActions.obj | retail, upstream name already matches, high
// pdb params: apCombatController, aiActionValue
float CombatActionAttackGrenadeFromCover::CombatActionAttackGrenade_GetCost(CombatController* apCombatController, int aiActionValue)
{
    return GetCost(apCombatController, aiActionValue) + fnv_GetCost_0097bb90::GetWeaponDPSDeficit(apCombatController, 3);
}

bool __cdecl IsCombatActionValid(CombatController*, int);


// @fnv 0x0097bc80
// src: XBOX_DEBUG_PDB 0x0097bc80
// pdb: CombatActionMove::CheckIdentical | CombatActions.obj | debug, upstream name already matches, high
// pdb params: apCombatController, aiActionValue
bool CombatActionMove::CheckIdentical(CombatController* apCombatController, int aiActionValue)
{
    return IsCombatActionValid(apCombatController, aiActionValue);
}

namespace fnv_Execute_0097bca0 {
void __cdecl CombatActionMove_StartMovementProcedure(CombatController*, int);
}


// @fnv 0x0097bca0
// src: XBOX_DEBUG_PDB 0x0097bca0
// pdb: CombatActionMove::Execute | CombatActions.obj | debug, vtable slot, medium
// pdb params: apCombatController, aiActionValue
void CombatActionMove::Execute(CombatController* apCombatController, int aiActionValue)
{
    fnv_Execute_0097bca0::CombatActionMove_StartMovementProcedure(apCombatController, aiActionValue);
}

struct Sub
{
    float CombatPlannerData_GetCombatLocationCost();
};
// @fnv 0x0097bcc0
// src: XBOX_RETAIL_PDB 0x0097bcc0
// pdb: CombatActionMove::GetCost | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
// pdb locals: fcost
float CombatActionMove::CombatActionMove_GetCost(CombatController* apCombatController, int aiActionValue)
{
    float cost = GetCost(apCombatController, aiActionValue);
    cost += static_cast<CombatControllerAccess*>(apCombatController)->Get(aiActionValue)->CombatPlannerData_GetCombatLocationCost();
    return cost;
}

// 0x0097bd00 is bound as CombatLocations::CombatPlannerData_GetCombatLocationCost by combatstate.cpp; it reads this+0xb8.
class CombatLocations
{
public:
    float CombatPlannerData_GetCombatLocationCost(unsigned int index);
};

// @fnv 0x0097bd00
// src: XBOX_PDB 0x0097bd00
float CombatLocations::CombatPlannerData_GetCombatLocationCost(unsigned int uiIndex)
{
    return reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0xb8)[uiIndex];
}


// @fnv 0x0097c150
TESObjectWEAP* CombatState::GetCombatWeapon(int uiIndex)
{
    return reinterpret_cast<TESObjectWEAP**>(reinterpret_cast<char*>(this) + 0xc)[uiIndex];
}


// @fnv 0x0097c470
// src: GUESS 0x0097c470 (confidence: low)
void CombatActionMoveAndAttackRangedExplosive::RunBaseCombatActionStep()
{
    DestroyCombatAction_Class();
}

bool __cdecl CombatController_FindCombatLocation(CombatController*, CombatWorldStateArray*, int);
// @fnv 0x0097c490
// src: XBOX_RETAIL_PDB 0x0097c490
// pdb: CombatActionMoveAndAttackRanged::CanExecute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, apWorldStateArray, aiActionValue
bool CombatActionMoveAndAttackRangedExplosive::CombatActionMove_CanExecute(CombatController* apCombatController, CombatWorldStateArray* apWorldStateArray, int aiActionValue)
{
    if (!CanExecute(apCombatController, apWorldStateArray, aiActionValue))
        return false;
    return CombatController_FindCombatLocation(apCombatController, apWorldStateArray, aiActionValue);
}

namespace fnv_GetCost_0097c4d0 {
extern float kFloat_3p40282e38;
float __cdecl GetWeaponDPSDeficit(CombatController*, int);
}  // namespace fnv_GetCost_0097c4d0

// Returns kFloat_3p40282e38 if fnv_GetCost_0097c4d0::GetWeaponDPSDeficit(c, 0) is at least kFloat_3p40282e38, otherwise returns GetCost(c, v).
// @fnv 0x0097c4d0
// src: XBOX_RETAIL_PDB 0x0097c4d0
// pdb: CombatActionMoveAndAttackRangedExplosive::GetCost | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
float CombatActionMoveAndAttackRangedExplosive::CombatActionMoveAndAttackRangedExplosive_GetCost(CombatController* apCombatController, int aiActionValue)
{
    if (fnv_GetCost_0097c4d0::GetWeaponDPSDeficit(apCombatController, 0) >= fnv_GetCost_0097c4d0::kFloat_3p40282e38)
        return fnv_GetCost_0097c4d0::kFloat_3p40282e38;
    return GetCost(apCombatController, aiActionValue);
}

extern const char* g_apCombatItemValueNames[];
int _sprintf_s(char*, unsigned int, const char*, ...);
// @fnv 0x0097c520
// src: XBOX_RETAIL_PDB 0x0097c520
// pdb: CombatActionMove::GetDebugText | CombatActions.obj | retail, vtable slot, high
// pdb params: apDebugText, aiMaxLength, aiActionValue
void CombatActionMoveAndAttackRangedExplosive::CombatActionActivateCombatItem_GetDebugText(char* apDebugText, unsigned int aiMaxLength, int aiActionValue)
{
    _sprintf_s(apDebugText, aiMaxLength, "%s: %s", GetCombatActionName(), g_apCombatItemValueNames[aiActionValue & 0xffff]);
}

namespace fnv_GetCost_0097c6b0 {
extern float kFloat_3p40282e38;
float __cdecl GetWeaponDPSDeficit(CombatController*, int);
}  // namespace fnv_GetCost_0097c6b0

// Returns kFloat_3p40282e38 if fnv_GetCost_0097c6b0::GetWeaponDPSDeficit(c, 3) reaches it, otherwise returns GetCost(c, v).
// @fnv 0x0097c6b0
// src: XBOX_RETAIL_PDB 0x0097c6b0
// pdb: CombatActionMoveAndAttackGrenade::GetCost | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
float CombatActionMoveAndAttackGrenade::CombatActionMoveAndAttackGrenade_GetCost(CombatController* apCombatController, int aiActionValue)
{
    if (fnv_GetCost_0097c6b0::GetWeaponDPSDeficit(apCombatController, 3) >= fnv_GetCost_0097c6b0::kFloat_3p40282e38)
        return fnv_GetCost_0097c6b0::kFloat_3p40282e38;
    return GetCost(apCombatController, aiActionValue);
}

int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
extern const char* g_apDrawWeaponValueNames[];


// Writes "%s: %s" into apDebugText using GetCombatActionName() and g_apDrawWeaponValueNames[aiActionValue].
// @fnv 0x0097c990
// src: XBOX_RETAIL_PDB 0x0097c990
// pdb: CombatActionDrawWeapon::GetDebugText | CombatActions.obj | retail, vtable slot, high
// pdb params: apDebugText, aiMaxLength, aiActionValue
void CombatActionDrawWeapon::CombatActionDrawWeapon_GetDebugText(char* apDebugText, unsigned int aiMaxLength, int aiActionValue)
{
    _sprintf_s(apDebugText, aiMaxLength, "%s: %s", GetCombatActionName(), g_apDrawWeaponValueNames[aiActionValue]);
}

namespace fnv_Execute_0097ccf0 {

}  // namespace fnv_Execute_0097ccf0

// @fnv 0x0097ccf0
// src: XBOX_DEBUG_PDB 0x0097ccf0
// pdb: CombatActionIgnoreBlockedTarget::Execute | CombatActions.obj | debug, vtable slot, medium
// pdb params: apCombatController, aiActionValue
void CombatActionIgnoreBlockedTarget::Execute(CombatController* apCombatController, int aiActionValue)
{
    static_cast<CombatState*>(static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState())->SetTargetBlocked(static_cast<unsigned char>(0));
}


// @fnv 0x0097cd10
void CombatState::SetTargetBlocked(unsigned char v)
{
    *(reinterpret_cast<unsigned char*>(this) + 0x72) = v;
}


// @fnv 0x0097cfc0
int CombatState::GetActionAtIndex(unsigned int uiIndex)
{
    return reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x190)[uiIndex];
}

int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);


// Writes "<name>: <value>" into apDebugText using _sprintf_s, with the name from GetCombatActionName and aiActionValue.
// @fnv 0x0097d370
// src: XBOX_RETAIL_PDB 0x0097d370
// pdb: CombatActionHide::GetDebugText | CombatActions.obj | retail, string-set bridge, high
// pdb params: apDebugText, aiMaxLength, aiActionValue
void CombatActionHide::CombatActionHide_GetDebugText(char* apDebugText, unsigned int aiMaxLength, int aiActionValue)
{
    _sprintf_s(apDebugText, aiMaxLength, "%s: %i", GetCombatActionName(), aiActionValue);
}

struct CombatProcedureSearch
{
    CombatProcedureSearch();
    char pad[0x40];
};
// Allocates a new CombatProcedureSearch and passes it to c->SetMovementProcedure; v is unused.
// @fnv 0x0097caf0
// src: XBOX_RETAIL_PDB 0x0097caf0
// pdb: CombatActionSearch::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
void CombatActionSearch::Execute(CombatController* apCombatController, int aiActionValue)
{
    apCombatController->SetMovementProcedure(reinterpret_cast<CombatProcedure*>(new CombatProcedureSearch));
}

namespace fnv_GetCost {


float __cdecl GetWeaponDPSDeficit(CombatController*, int);

extern float kFloat_3p40282e38;


}  // namespace fnv_GetCost

// @fnv 0x0097ae00
// src: XBOX_RETAIL_PDB 0x0097ae00
// pdb: CombatActionAttackRanged::GetCost | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
float CombatActionAttackRanged::CombatActionAttackRanged_GetCost(CombatController* apCombatController, int aiActionValue)
{
    if (apCombatController->GetFieldBC() &&
        reinterpret_cast<Actor*>(apCombatController->GetFieldBC())->IsPlayerTeammate() &&
        reinterpret_cast<Actor*>(apCombatController->GetFieldBC())->ComputeFromNode("CombatStyleMelee") == 1.0)
    {
        return fnv_GetCost::kFloat_3p40282e38;
    }
    return CombatAction::GetCost(apCombatController, aiActionValue) +
           fnv_GetCost::GetWeaponDPSDeficit(apCombatController, 1);
}

namespace fnv_Execute {

unsigned int __fastcall GetFieldValue(unsigned int*);

struct ConstructCombatProcedureAttackRanged_Class
{
    char pad[0x48];
    ConstructCombatProcedureAttackRanged_Class();
};

struct CombatProcedureBeInCover
{
    char pad[0x6c];
    CombatProcedureBeInCover(unsigned int);
};


}  // namespace fnv_Execute

// Creates a ConstructCombatProcedureAttackRanged_Class and a CombatProcedureBeInCover from GetFieldValue of the controller's combat state, passing both to the controller's SetActionProcedure and SetMovementProcedure.
// @fnv 0x0097af70
// src: XBOX_RETAIL_PDB 0x0097af70
// pdb: CombatActionAttackRangedFromCover::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
void CombatActionAttackRangedFromCover::Execute(CombatController* apCombatController, int aiActionValue)
{
    apCombatController->SetActionProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute::ConstructCombatProcedureAttackRanged_Class()));
    apCombatController
        ->SetMovementProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute::CombatProcedureBeInCover(fnv_Execute::GetFieldValue((unsigned int*)static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState()))));
}

namespace fnv_Execute_0097b170 {

struct ConstructCombatProcedureAttackRanged_Class
{
    char pad[0x48];
    ConstructCombatProcedureAttackRanged_Class();
};

struct CombatProcedureEngageTarget_View
{
    char pad[0x64];
    CombatProcedureEngageTarget_View();
};


}  // namespace fnv_Execute_0097b170

// Allocates a ConstructCombatProcedureAttackRanged_Class and a CombatProcedureEngageTarget_View and passes them to SetActionProcedure and SetMovementProcedure on the combat controller.
// @fnv 0x0097b170
// src: XBOX_RETAIL_PDB 0x0097b170
// pdb: CombatActionAttackRanged::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
void CombatActionAttackRangedExplosive::CombatActionAttackRanged_AddProcedureToController(CombatController* apCombatController, int aiActionValue)
{
    apCombatController->SetActionProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097b170::ConstructCombatProcedureAttackRanged_Class()));
    apCombatController->SetMovementProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097b170::CombatProcedureEngageTarget_View()));
}

namespace fnv_Execute_0097b410 {

struct CombatProcedureAttackMelee_Class
{
    char pad[0x88];
    CombatProcedureAttackMelee_Class();
};


}  // namespace fnv_Execute_0097b410

// Allocates a CombatProcedureAttackMelee_Class object and passes it to the combat controller's SetActionProcedure method.
// @fnv 0x0097b410
// src: XBOX_RETAIL_PDB 0x0097b410
// pdb: CombatActionAttackMelee::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
void CombatActionAttackMelee::AddProcedureToController(CombatController* apCombatController, int aiActionValue)
{
    apCombatController->SetActionProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097b410::CombatProcedureAttackMelee_Class));
}

namespace fnv_Execute_0097b6d0 {

struct CombatProcedureAttackGrenade
{
    char pad[0x3c];
    CombatProcedureAttackGrenade();
};

struct CombatProcedureEngageTarget_View
{
    char pad[0x64];
    CombatProcedureEngageTarget_View();
};


}  // namespace fnv_Execute_0097b6d0

// Allocates a CombatProcedureAttackGrenade and a CombatProcedureEngageTarget_View and passes each to the combat controller's SetActionProcedure and SetMovementProcedure methods.
// @fnv 0x0097b6d0
// src: XBOX_RETAIL_PDB 0x0097b6d0
// pdb: CombatActionAttackGrenade::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
void CombatActionAttackGrenade::Execute(CombatController* apCombatController, int aiActionValue)
{
    apCombatController->SetActionProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097b6d0::CombatProcedureAttackGrenade()));
    apCombatController->SetMovementProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097b6d0::CombatProcedureEngageTarget_View()));
}

namespace fnv_Execute_0097b880 {
struct CombatAvoidanceSphere;

int __fastcall GetField18C(char*);

struct CombatLocation
{
    int CombatLocation_GetPoint();
};


struct CombatProcedureAttackGrenade_View
{
    char pad[0x3c];
    CombatProcedureAttackGrenade_View(int, unsigned char);
};


}  // namespace fnv_Execute_0097b880

// @fnv 0x0097b880
// src: XBOX_RETAIL_PDB 0x0097b880
// pdb: CombatActionAttackGrenadeFlushTarget::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
// pdb locals: pcombatState, pcombatLocation
void CombatActionAttackGrenadeFlushTarget::Execute(CombatController* apCombatController, int aiActionValue)
{
    CombatState* pcombatState = (CombatState*)static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState();
    fnv_Execute_0097b880::CombatAvoidanceSphere* pcombatLocation =
        (fnv_Execute_0097b880::CombatAvoidanceSphere*)fnv_Execute_0097b880::GetField18C((char*)static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState());
    apCombatController
        ->SetActionProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097b880::CombatProcedureAttackGrenade_View(((fnv_Execute_0097b880::CombatLocation*)pcombatLocation)->CombatLocation_GetPoint(),
                                             ((CombatState*)pcombatState)->GetByte76())));
}

namespace fnv_Execute_0097bab0 {

unsigned int __fastcall GetFieldValue(unsigned int*);

struct CombatProcedureAttackGrenade
{
    char pad[0x3c];
    CombatProcedureAttackGrenade();
};

struct CombatProcedureBeInCover
{
    char pad[0x6c];
    CombatProcedureBeInCover(unsigned int);
};


}  // namespace fnv_Execute_0097bab0

// @fnv 0x0097bab0
// src: XBOX_RETAIL_PDB 0x0097bab0
// pdb: CombatActionAttackGrenadeFromCover::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
void CombatActionAttackGrenadeFromCover::Execute(CombatController* apCombatController, int aiActionValue)
{
    apCombatController->SetActionProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097bab0::CombatProcedureAttackGrenade()));
    apCombatController
        ->SetMovementProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097bab0::CombatProcedureBeInCover(fnv_Execute_0097bab0::GetFieldValue((unsigned int*)static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState()))));
}

namespace fnv_Execute_0097c090 {


struct CombatProcedureSwitchWeapon
{
    char pad[0x18];
    CombatProcedureSwitchWeapon(TESObjectWEAP*);
};


}  // namespace fnv_Execute_0097c090

// @fnv 0x0097c090
// src: XBOX_RETAIL_PDB 0x0097c090
// pdb: CombatActionMoveAndSwitchToMelee::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
// pdb locals: pweapon
void CombatActionMoveAndSwitchToMelee::CombatActionMoveAndSwitchToMelee_Execute(CombatController* apCombatController, int aiActionValue)
{
    Execute(apCombatController, aiActionValue);
    TESObjectWEAP* pweapon = ((CombatState*)static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState())->GetCombatWeapon(2);
    apCombatController->AddBackgroundProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097c090::CombatProcedureSwitchWeapon(pweapon)));
    static_cast<CombatControllerAccess*>(apCombatController)->SetWeapon((int)pweapon);
}

namespace fnv_Execute_0097c280 {

struct ConstructCombatProcedureAttackRanged_Class
{
    char pad[0x48];
    ConstructCombatProcedureAttackRanged_Class();
};

void __cdecl CombatActionMove_StartMovementProcedure(CombatController*, int);


}  // namespace fnv_Execute_0097c280

// Allocates a ConstructCombatProcedureAttackRanged_Class object, passes it to the combat controller's SetActionProcedure, then calls StartMovementProcedure with the action value.
// @fnv 0x0097c280
// src: XBOX_RETAIL_PDB 0x0097c280
// pdb: CombatActionMoveAndAttackRanged::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
void CombatActionMoveAndAttackRanged::Execute(CombatController* apCombatController, int aiActionValue)
{
    apCombatController->SetActionProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097c280::ConstructCombatProcedureAttackRanged_Class));
    fnv_Execute_0097c280::CombatActionMove_StartMovementProcedure(apCombatController, aiActionValue);
}

namespace fnv_GetCost_0097c310 {


float __cdecl GetWeaponDPSDeficit(CombatController*, int);

extern float kFloat_3p40282e38;


}  // namespace fnv_GetCost_0097c310

// Returns kFloat_3p40282e38 when GetWeaponDPSDeficit reaches it or the actor is a teammate with CombatStyleMelee 1.0, otherwise GetCost's result.
// @fnv 0x0097c310
// src: XBOX_RETAIL_PDB 0x0097c310
// pdb: CombatActionMoveAndAttackRanged::GetCost | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
float CombatActionMoveAndAttackRanged::CombatActionMoveAndAttackRanged_GetCost(CombatController* apCombatController, int aiActionValue)
{
    if (fnv_GetCost_0097c310::GetWeaponDPSDeficit(apCombatController, 1) >= fnv_GetCost_0097c310::kFloat_3p40282e38)
    {
        return fnv_GetCost_0097c310::kFloat_3p40282e38;
    }
    if (apCombatController->GetFieldBC() &&
        reinterpret_cast<Actor*>(apCombatController->GetFieldBC())->IsPlayerTeammate() &&
        reinterpret_cast<Actor*>(apCombatController->GetFieldBC())->ComputeFromNode("CombatStyleMelee") == 1.0)
    {
        return fnv_GetCost_0097c310::kFloat_3p40282e38;
    }
    return CombatAction::GetCost(apCombatController, aiActionValue);
}

namespace fnv_Execute_0097c620 {

struct CombatProcedureAttackGrenade
{
    char pad[0x3c];
    CombatProcedureAttackGrenade();
};

void __cdecl CombatActionMove_StartMovementProcedure(CombatController*, int);


}  // namespace fnv_Execute_0097c620

// Allocates a CombatProcedureAttackGrenade object, passes it to SetActionProcedure on the controller, then calls StartMovementProcedure with the action value.
// @fnv 0x0097c620
// src: XBOX_RETAIL_PDB 0x0097c620
// pdb: CombatActionMoveAndAttackGrenade::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
void CombatActionMoveAndAttackGrenade::CombatActionMoveAndAttackGrenade_Execute(CombatController* apCombatController, int aiActionValue)
{
    apCombatController->SetActionProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097c620::CombatProcedureAttackGrenade));
    fnv_Execute_0097c620::CombatActionMove_StartMovementProcedure(apCombatController, aiActionValue);
}

namespace fnv_Execute_0097c790 {


struct CombatProcedureSwitchWeapon
{
    char pad[0x18];
    CombatProcedureSwitchWeapon(TESObjectWEAP*);
};


}  // namespace fnv_Execute_0097c790

// @fnv 0x0097c790
// src: XBOX_RETAIL_PDB 0x0097c790
// pdb: CombatActionDrawWeapon::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
// pdb locals: pweapon, ecombatWeaponType
void CombatActionDrawWeapon::Execute(CombatController* apCombatController, int aiActionValue)
{
    TESObjectWEAP* pweapon = 0;
    int ecombatWeaponType = aiActionValue;
    if (aiActionValue != 6)
    {
        pweapon = ((CombatState*)static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState())->GetCombatWeapon(ecombatWeaponType);
    }
    apCombatController->AddBackgroundProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097c790::CombatProcedureSwitchWeapon(pweapon)));
    static_cast<CombatControllerAccess*>(apCombatController)->SetWeapon((int)pweapon);
}

namespace fnv_GetCost_0097c8e0 {

extern float kFloat_3p40282e38;

bool __fastcall TESObjectWEAP_IsMeleeWeapon(TESObjectWEAP*);


}  // namespace fnv_GetCost_0097c8e0

// @fnv 0x0097c8e0
// src: XBOX_RETAIL_PDB 0x0097c8e0
// pdb: CombatActionSwitchWeapon::GetCost | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
// pdb locals: pweapon, ecombatWeaponType
float CombatActionSwitchWeapon::CombatActionSwitchWeapon_GetCost(CombatController* apCombatController, int aiActionValue)
{
    if (apCombatController->GetFieldBC() &&
        reinterpret_cast<Actor*>(apCombatController->GetFieldBC())->IsPlayerTeammate() &&
        reinterpret_cast<Actor*>(apCombatController->GetFieldBC())->ComputeFromNode("CombatStyleMelee") == 1.0)
    {
        TESObjectWEAP* pweapon = 0;
        int ecombatWeaponType = aiActionValue;
        if (aiActionValue != 6)
        {
            pweapon = ((CombatState*)static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState())->GetCombatWeapon(ecombatWeaponType);
        }
        if (pweapon && !fnv_GetCost_0097c8e0::TESObjectWEAP_IsMeleeWeapon(pweapon))
        {
            return fnv_GetCost_0097c8e0::kFloat_3p40282e38;
        }
    }
    return CombatAction::GetCost(apCombatController, aiActionValue);
}

namespace fnv_Execute_0097cdb0 {

extern Setting fCombatFleeWaitTime;

unsigned int __fastcall GetFieldValue(unsigned int*);

struct CombatProcedureHideFromTarget
{
    char pad[0x40];
    CombatProcedureHideFromTarget(unsigned int, float, bool, bool);
};


}  // namespace fnv_Execute_0097cdb0

// @fnv 0x0097cdb0
// src: XBOX_RETAIL_PDB 0x0097cdb0
// pdb: CombatActionFlee::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
void CombatActionFlee::Execute(CombatController* apCombatController, int aiActionValue)
{
    ((BSFaceGenNiNode*)static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState())->SetApplyRotToParent(2);
    apCombatController
        ->SetMovementProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097cdb0::CombatProcedureHideFromTarget(fnv_Execute_0097cdb0::GetFieldValue((unsigned int*)static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState()),
                                             *fnv_Execute_0097cdb0::fCombatFleeWaitTime.Float(), true, true)));
}

class TESObjectREFR;
class TESBoundObject;
namespace fnv_Execute_0097cf10 {

struct CombatReferenceEntry
{
    TESObjectREFR* pRef;
    TESBoundObject* m_pBaseObject;
};


struct CombatProcedureActivateObject
{
    char pad[0x1c];
    CombatProcedureActivateObject(TESObjectREFR*, TESBoundObject*);
};


}  // namespace fnv_Execute_0097cf10

// @fnv 0x0097cf10
// src: XBOX_RETAIL_PDB 0x0097cf10
// pdb: CombatActionActivateCombatItem::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
// pdb locals: pcombatItem
void CombatActionActivateCombatItem::Execute(CombatController* apCombatController, int aiActionValue)
{
    fnv_Execute_0097cf10::CombatReferenceEntry* pcombatItem =
        (fnv_Execute_0097cf10::CombatReferenceEntry*)((CombatState*)static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState())->GetActionAtIndex(static_cast<unsigned int>(aiActionValue - 17));
    if (pcombatItem)
    {
        apCombatController
            ->SetActionProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097cf10::CombatProcedureActivateObject(pcombatItem->pRef, pcombatItem->m_pBaseObject)));
    }
}

class TESBoundObject;
namespace fnv_Execute_0097d060 {


struct CombatProcedureUseCombatItem
{
    char pad[0x18];
    CombatProcedureUseCombatItem(TESBoundObject*);
};


}  // namespace fnv_Execute_0097d060

// Looks up a TESBoundObject for the given action value minus 17 and, if found, passes a new CombatProcedureUseCombatItem wrapping it to the combat controller.
// @fnv 0x0097d060
// src: XBOX_RETAIL_PDB 0x0097d060
// pdb: CombatActionUseCombatItem::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
// pdb locals: pitem
void CombatActionUseCombatItem::Execute(CombatController* apCombatController, int aiActionValue)
{
    ::TESBoundObject* pitem =
        (::TESBoundObject*)((CombatState*)static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState())->GetAt(aiActionValue - 17);
    if (pitem)
    {
        apCombatController->SetActionProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097d060::CombatProcedureUseCombatItem(pitem)));
    }
}

namespace fnv_Execute_0097d2d0 {

unsigned int __fastcall GetFieldValue(unsigned int*);

struct CombatProcedureHideFromTarget
{
    char pad[0x40];
    CombatProcedureHideFromTarget(unsigned int, float, int, int);
};


}  // namespace fnv_Execute_0097d2d0

// Allocates a CombatProcedureHideFromTarget from the combat controller's combat state and aiActionValue, then passes it to SetMovementProcedure.
// @fnv 0x0097d2d0
// src: XBOX_RETAIL_PDB 0x0097d2d0
// pdb: CombatActionHide::Execute | CombatActions.obj | retail, vtable slot, high
// pdb params: apCombatController, aiActionValue
void CombatActionHide::Execute(CombatController* apCombatController, int aiActionValue)
{
    apCombatController
        ->SetMovementProcedure(reinterpret_cast<CombatProcedure*>(new fnv_Execute_0097d2d0::CombatProcedureHideFromTarget(
            fnv_Execute_0097d2d0::GetFieldValue((unsigned int*)static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState()), (float)aiActionValue, 0, 0)));
}

namespace fnv_StartMovementProcedure {

struct AvoidSphere
{
    float GetRadius() const;
};

struct CombatAvoidanceSphere : AvoidSphere
{
    bool CombatLocation_GetFlag(int);
};

struct CombatProcedureEvade_View
{
    unsigned char data[0x18];
    CombatProcedureEvade_View(int);
};

struct CombatProcedureMove
{
    unsigned char data[0x7c];
    CombatProcedureMove(CombatAvoidanceSphere*, float, int);
};

int __fastcall GetField18C(char*);

// @fnv 0x0097bed0
// src: XBOX_RETAIL_PDB 0x0097bed0
// pdb: CombatActionMove::StartMovementProcedure | CombatActions.obj | retail, upstream name already matches, high
// pdb params: apCombatController, aiLocation
// pdb locals: pmovementProcedure, pcombatLocation
void CombatActionMove_StartMovementProcedure(CombatController* apCombatController, int aiLocation)
{
    CombatProcedure* pmovementProcedure = 0;
    CombatAvoidanceSphere* pcombatLocation;

    pcombatLocation = reinterpret_cast<CombatAvoidanceSphere*>(
        GetField18C(reinterpret_cast<char*>(static_cast<CombatControllerAccess*>(apCombatController)->GetCombatState())));

    if (pcombatLocation->CombatLocation_GetFlag(1))
    {
        pmovementProcedure = reinterpret_cast<CombatProcedure*>(new CombatProcedureEvade_View(aiLocation));
    }
    else
    {
        pmovementProcedure = reinterpret_cast<CombatProcedure*>(
            new CombatProcedureMove(pcombatLocation, pcombatLocation->GetRadius(), aiLocation));
    }

    apCombatController->SetMovementProcedure(pmovementProcedure);
}
}  // namespace fnv_StartMovementProcedure

// CombatLocation_GetFlag : thiscall, one stack argument, returns a byte-sized flag test.
//
// The original reads a 32-bit field at this+0x1C, masks it with the
// stack argument and returns the (non-zero) result of that test.
struct CombatLocation_GetFlag_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    unsigned int m_1c;
    unsigned char CombatLocation_GetFlag(unsigned int aValue);
};

// @fnv 0x0097be60
// src: COMMUNITY 0x0097be60
unsigned char CombatLocation_GetFlag_Class::CombatLocation_GetFlag(unsigned int aValue)
{
    return (m_1c & aValue) != 0;
}

struct ActionDescriptor

{

    bool Equal();
};

int __fastcall GetField18C(char*);

int __fastcall GetField38(char*);

unsigned int __fastcall TESMain_GetThread(void*);

// The procedure-specific accessors are not yet declared in the shared header.
class CombatProcedureAccess : public CombatProcedure
{
public:
    int GetSection();
    const char* GetEntryPoint();
    ActionDescriptor* CombatProcedureMove_GetDestinationPos(char*);
};

struct CombatLocationAccess
{
    int GetSection();
    bool CombatLocation_GetFlag(int);
    ActionDescriptor* CombatLocation_GetPoint(ActionDescriptor*);
};

// Checks the current form header and interface tile against the given section and action type, returning false on any mismatch.
// @fnv 0x0097bd20
bool __cdecl IsCombatActionValid(CombatController* controller, int iSection)

{

    CombatProcedure* piStack_c2;

    CombatLocationAccess* iStack_c;

    int iStack_8;

    CombatProcedureAccess* piStack4;

    CombatProcedureAccess* piStack_18;

    struct TargetTemp

    {

        int a;

        int b;

        int c;

    } auStack2;

    piStack_c2 = static_cast<CombatProcedure*>(static_cast<CombatControllerAccess*>(controller)->GetCurrentProcedure());

    if (piStack_c2 == 0)

        return false;

    iStack_c = (CombatLocationAccess*)GetField18C(

        (char*)static_cast<CombatControllerAccess*>(controller)->GetCombatState());

    if (iStack_c == 0 || iStack_c->GetSection() != iSection)

        return false;

    iStack_8 = piStack_c2->GetType();

    if (iStack_8 == 6)

    {

        piStack4 = static_cast<CombatProcedureAccess*>(piStack_c2);

        if (iStack_c->GetSection() != (int)piStack4->GetEntryPoint())

            return false;

        if (TESMain_GetThread(iStack_c) != 0)

        {

            if (TESMain_GetThread(iStack_c) != GetField38((char*)piStack4))

                return false;
        }

        else

        {

            if (iStack_c
                    ->CombatLocation_GetPoint(

                        piStack4->CombatProcedureMove_GetDestinationPos((char*)&auStack2))
                    ->Equal())

                return false;
        }

        if (iStack_c->CombatLocation_GetFlag(1))

            return false;
    }

    else

    {

        if (iStack_8 == 4)

        {

            piStack_18 = static_cast<CombatProcedureAccess*>(piStack_c2);

            if (!iStack_c->CombatLocation_GetFlag(1))

                return false;

            if (iStack_c->GetSection() != piStack_18->GetSection())

                return false;
        }

        else

        {

            return false;
        }
    }

    return true;
}
