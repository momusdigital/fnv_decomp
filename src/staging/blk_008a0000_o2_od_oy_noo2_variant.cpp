
// src/staging/blk_008a0000_o2_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_008a0000_o2.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"

#include <xmmintrin.h>
struct NiPoint3_View106 // src: XBOX_DEBUG_PDB 0x824f8e50 (old: FUN_008b3d70_Vec3)
{
    float x;
    float y;
    float z;
    NiPoint3_View106 SubtractIntoVector(const NiPoint3_View106& o) const;
    NiPoint3_View106 ApplyScaled(float f) const;
};
void NiPoint3_UnitizeVector(NiPoint3_View106* v);

struct FUN_008b3d70_Hit
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void* GetObject();
};
struct FUN_008b3d70_World;
FUN_008b3d70_Hit* ArrowProjectile_PickSceneGraph(FUN_008b3d70_World* apObject, NiPoint3_View106 aPickFrom, NiPoint3_View106 aDirection, float* afPickLength,
                               int abIgnoreHead);

struct NiPoint3_View210 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: FUN_008b3d70_hkVec)
{
    __m128 v;
    void FUN_006815c0();
};
struct hkSphere_View2 // src: XBOX_DEBUG_PDB 0x82c09c08 (old: FUN_008b3d70_Sphere)
{
    __m128 v;
    void BGSPrimitive_EvaluateValue_006240d0();
    void hkSphere_setPosition(const NiPoint3_View210& newPos);
    void hkSphere_setRadius(float newRadius);
};
NiPoint3_View210& NI2HK(NiPoint3_View210& arhkTran, const NiPoint3_View106& arNiTran);
struct FUN_008b3d70_Body
{
    void* Bipedanim_GetReferenceFlagsOrZero();
};
FUN_008b3d70_Body* bhkUtilFunctions_GetClosestBody(FUN_008b3d70_World* apRoot, hkSphere_View2* arSphere, int abIgnoreHead);
struct ItemChange_View59 // src: XBOX_DEBUG_PDB 0x824b0950 (old: FUN_008b3d70_Wrap)
{
    FUN_008b3d70_Hit* FUN_0044ddc0();
};
ItemChange_View59* bhkCollisionObject_Getbhk(void* apBody);

struct Actor_View50 // src: XBOX_RETAIL_PDB 0x82631a28 (old: FUN_008b3d70_Picker)
{
    FUN_008b3d70_World* TESObjectREFR_Get3D();
    void* Actor_GetClosestBone(NiPoint3_View106 aStartingLocation, NiPoint3_View106 aImpactLocation);
};

// @fnv 0x008b3d70
// src: XBOX_PDB 0x008b3d70
// pdb: Actor::GetClosestBone | Actor.obj | retail, upstream name already matches, high
// pdb params: aStartingLocation, aImpactLocation
// pdb locals: dir, origin, fpickLength, pclosestObject, proot, pos, hitSphere, prb, pcol
void* Actor_View50::Actor_GetClosestBone(NiPoint3_View106 aStartingLocation, NiPoint3_View106 aImpactLocation)
{
    FUN_008b3d70_World* world = TESObjectREFR_Get3D();
    FUN_008b3d70_Hit* object = 0;
    float distance = 512.0f;
    NiPoint3_View106 direction = aImpactLocation.SubtractIntoVector(aStartingLocation);
    NiPoint3_UnitizeVector(&direction);
    NiPoint3_View106 origin = aImpactLocation.SubtractIntoVector(direction.ApplyScaled(distance).ApplyScaled(0.5f));
    object = ArrowProjectile_PickSceneGraph(world, origin, direction, &distance, 0);
    if (!object)
    {
        hkSphere_View2 bound;
        bound.BGSPrimitive_EvaluateValue_006240d0();
        NiPoint3_View210 center;
        center.FUN_006815c0();
        NI2HK(center, aImpactLocation);
        bound.hkSphere_setPosition(center);
        bound.hkSphere_setRadius(200.0f);
        FUN_008b3d70_Body* body = bhkUtilFunctions_GetClosestBody(world, &bound, 0);
        if (body)
        {
            ItemChange_View59* wrapper = bhkCollisionObject_Getbhk(body->Bipedanim_GetReferenceFlagsOrZero());
            if (wrapper)
                object = wrapper->FUN_0044ddc0();
        }
    }
    if (object)
        return object->GetObject();
    return 0;
}
