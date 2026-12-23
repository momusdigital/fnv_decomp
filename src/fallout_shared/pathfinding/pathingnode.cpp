
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/pathingnode.cpp

#include "../../../include/TESObjectREFR.h"

struct FUN_006e2330_shell
{
    bool __thiscall PathingNode_IsTeleportDoorNode();
};

struct PathingNode_View3 : public FUN_006e2330_shell // src: XBOX_DEBUG_PDB 0x82972888 (old: FUN_006e22f0_shell)
{
    TESObjectREFR* m_pDoorRef;
    bool __thiscall PathingNode_ActivateNode(TESObjectREFR* apActor);
};

// If FUN_006e2330() succeeds, activates the reference stored at offset 0x38 with apActor, returning the result; otherwise returns false.
// @fnv 0x006e22f0
// src: COMMUNITY 0x006e22f0
// pdb: PathingNode::ActivateNode | PathingNode.obj | debug, upstream name already matches, high
// pdb params: apActor
bool __thiscall PathingNode_View3::PathingNode_ActivateNode(TESObjectREFR* apActor)
{
    if (PathingNode_IsTeleportDoorNode())
        return ((TESObjectREFR**)((char*)this + 0x38))[0]->Activate(apActor, false, (TESObjectREFR*)0, 1);
    return false;
}

struct NiPoint3_View191 // src: XBOX_DEBUG_PDB 0x824c1dd0 (old: FUN_0045bb20_target)
{
    void __thiscall Apply(float x, float y, float z);
};

struct NiPoint3_View190 // src: XBOX_DEBUG_PDB 0x82539c70 (old: FUN_0045bb20_cls)
{
    float m_uiX;
    float m_uiY;
    float m_uiZ;

    NiPoint3_View191* ApplyScaled(NiPoint3_View191* target, float scale);
};

// Calls target->Apply with each stored component multiplied by scale and returns target.
// @fnv 0x0045bb20
// pdb: NiPoint3::operator* | TES.obj | debug, call graph, medium
// pdb params: fScalar
NiPoint3_View191* NiPoint3_View190::ApplyScaled(NiPoint3_View191* target, float scale)
{
    target->Apply(scale * m_uiX, scale * m_uiY, scale * m_uiZ);
    return target;
}
