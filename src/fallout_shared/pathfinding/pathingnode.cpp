
// src/fallout_shared/pathfinding/pathingnode.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/pathfinding/pathingnode.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../include/TESObjectREFR.h"

struct PathingNode_IsTeleportDoorNode_Class
{
    bool __thiscall PathingNode_IsTeleportDoorNode();
};

struct PathingNode : public PathingNode_IsTeleportDoorNode_Class
{
    TESObjectREFR* m_pDoorRef;
    bool __thiscall PathingNode_ActivateNode(TESObjectREFR* apActor);
};

// If PathingNode_IsTeleportDoorNode() succeeds, activates the reference stored at offset 0x38 with apActor, returning the result; otherwise returns false.
// @fnv 0x006e22f0
// src: XBOX_DEBUG_PDB 0x006e22f0
// pdb: PathingNode::ActivateNode | PathingNode.obj | debug, upstream name already matches, high
// pdb params: apActor
bool __thiscall PathingNode::PathingNode_ActivateNode(TESObjectREFR* apActor)
{
    if (PathingNode_IsTeleportDoorNode())
        return ((TESObjectREFR**)((char*)this + 0x38))[0]->Activate(apActor, false, (TESObjectREFR*)0, 1);
    return false;
}

struct TESHavokUtilities_target
{
    void __thiscall Apply(float x, float y, float z);
};

struct ApplyScaled_Class
{
    float m_uiX;
    float m_uiY;
    float m_uiZ;

    TESHavokUtilities_target* ApplyScaled(TESHavokUtilities_target* target, float scale);
};

// Calls target->Apply with each stored component multiplied by scale and returns target.
// @fnv 0x0045bb20
// pdb: NiPoint3::operator* | TES.obj | debug, call graph, medium
// pdb params: fScalar
TESHavokUtilities_target* ApplyScaled_Class::ApplyScaled(TESHavokUtilities_target* target, float scale)
{
    target->Apply(scale * m_uiX, scale * m_uiY, scale * m_uiZ);
    return target;
}
