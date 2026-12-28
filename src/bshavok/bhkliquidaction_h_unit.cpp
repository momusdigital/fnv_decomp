#include "../../include/bhkLiquidAction.h"

extern unsigned int g_iLiquidActionCount_012681bc;

// @fnv 0x0056d380
// src: XBOX_DEBUG_PDB 0x0056d380
// pdb: bhkRigidBody::bhkRigidBody | TESObjectREFR.obj | debug, call graph, high
// pdb params: arInfo
bhkLiquidAction::bhkLiquidAction(const LiquidActionInfo& arInfo)
{
    ConfigureBody(arInfo);
    ++g_iLiquidActionCount_012681bc;
}
