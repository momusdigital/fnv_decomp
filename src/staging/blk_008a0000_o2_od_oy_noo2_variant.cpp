
// src/staging/blk_008a0000_o2_od_oy_noo2_variant.cpp - flag-variant unit created 2026-10-24 by flag_moves.py: the bytes and the matched neighbours of these functions
// say /MT /Od /Oy- /GS /EHsc /Gy (unit src/staging/blk_008a0000_o2.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions to their real
// unit once identified.

// src/staging/blk_008a0000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"

#include <xmmintrin.h>
struct Actor_Vec3
{
    float x;
    float y;
    float z;
    Actor_Vec3 SubtractIntoVector(const Actor_Vec3& o) const;
    Actor_Vec3 ApplyScaled(float f) const;
};
void NiPoint3_UnitizeVector(Actor_Vec3* v);

struct Actor_Hit
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void* GetObject();
};
struct Actor_World;
Actor_Hit* ArrowProjectile_PickSceneGraph(Actor_World* apObject, Actor_Vec3 aPickFrom, Actor_Vec3 aDirection, float* afPickLength,
                               int abIgnoreHead);

struct Actor_hkVec
{
    __m128 v;
    void GetItem_Class_006815c0();
};
struct hkSphere_Sphere
{
    __m128 v;
    void BGSDistantTreeBlock_InstanceData_InstanceData();
    void hkSphere_setPosition(const Actor_hkVec& newPos);
    void hkSphere_setRadius(float newRadius);
};
Actor_hkVec& NI2HK(Actor_hkVec& arhkTran, const Actor_Vec3& arNiTran);
struct Actor_Body
{
    void* Bipedanim_GetReferenceFlagsOrZero();
};
Actor_Body* bhkUtilFunctions_GetClosestBody(Actor_World* apRoot, hkSphere_Sphere* arSphere, int abIgnoreHead);
struct Actor_Wrap
{
    Actor_Hit* GetFlags_0044ddc0_2();
};
Actor_Wrap* Getbhk(void* apBody);

struct TESObjectREFR_Picker
{
    Actor_World* TESObjectREFR_Get3D();
    void* Actor_GetClosestBone(Actor_Vec3 aStartingLocation, Actor_Vec3 aImpactLocation);
};

// @fnv 0x008b3d70
// src: XBOX_RETAIL_PDB 0x008b3d70
// pdb: Actor::GetClosestBone | Actor.obj | retail, upstream name already matches, high
// pdb params: aStartingLocation, aImpactLocation
// pdb locals: dir, origin, fpickLength, pclosestObject, proot, pos, hitSphere, prb, pcol
void* TESObjectREFR_Picker::Actor_GetClosestBone(Actor_Vec3 aStartingLocation, Actor_Vec3 aImpactLocation)
{
    Actor_World* world = TESObjectREFR_Get3D();
    Actor_Hit* object = 0;
    float distance = 512.0f;
    Actor_Vec3 direction = aImpactLocation.SubtractIntoVector(aStartingLocation);
    NiPoint3_UnitizeVector(&direction);
    Actor_Vec3 origin = aImpactLocation.SubtractIntoVector(direction.ApplyScaled(distance).ApplyScaled(0.5f));
    object = ArrowProjectile_PickSceneGraph(world, origin, direction, &distance, 0);
    if (!object)
    {
        hkSphere_Sphere bound;
        bound.BGSDistantTreeBlock_InstanceData_InstanceData();
        Actor_hkVec center;
        center.GetItem_Class_006815c0();
        NI2HK(center, aImpactLocation);
        bound.hkSphere_setPosition(center);
        bound.hkSphere_setRadius(200.0f);
        Actor_Body* body = bhkUtilFunctions_GetClosestBody(world, &bound, 0);
        if (body)
        {
            Actor_Wrap* wrapper = Getbhk(body->Bipedanim_GetReferenceFlagsOrZero());
            if (wrapper)
                object = wrapper->GetFlags_0044ddc0_2();
        }
    }
    if (object)
        return object->GetObject();
    return 0;
}
