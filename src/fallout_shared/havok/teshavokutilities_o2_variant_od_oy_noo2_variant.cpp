
// src/fallout_shared/havok/teshavokutilities_o2_variant_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout_shared/havok/teshavokutilities_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/teshavokutilities.cpp

#include <xmmintrin.h>
// PodPoint3: unit-local copy of the former shared stand-in Point3. Same layout as NiPoint3 but constructor-free (an aggregate under VC9): with NiPoint3, 0x0062bfb0 does not match (POD construction/return; NiPoint3's user constructors change the code).
#include <stddef.h>
class PodPoint3
{
public:
    float x;
    float y;
    float z;

    // Legacy compilers require an aggregate for brace initialization.
#if !defined(_MSC_VER) || _MSC_VER >= 1800
    PodPoint3()
    {}
    PodPoint3(float fX, float fY, float fZ)
        : x(fX), y(fY), z(fZ)
    {}
#endif

    PodPoint3 operator+(const PodPoint3& other) const;
    PodPoint3 operator-(const PodPoint3& other) const;
    PodPoint3 operator-() const;
    PodPoint3 operator*(float scalar) const;
    float operator*(const PodPoint3& other) const;
    PodPoint3& operator+=(const PodPoint3& other);
    friend PodPoint3 operator*(float scalar, const PodPoint3& point);

    float DotPart(float value, const PodPoint3& point) const;
    float DotProduct(const PodPoint3& point) const;
    double DotProduct(const PodPoint3& point);
    float Length() const;

    PodPoint3& ScaleComponents(float scalar);
    PodPoint3 NiPoint3_OperatorAdd(const PodPoint3& shift) const;
    PodPoint3* NiPoint3_OperatorAdd(PodPoint3* output, const PodPoint3* other) const;
    PodPoint3 SubtractIntoVector(const PodPoint3& other) const;
    void SubtractIntoVector();
    PodPoint3 NiPoint3_Cross(const PodPoint3& pt) const;
    void NiPoint3_Unitize_2();
    float FUN_00457910();
    float FUN_00457990() const;
    double NiPoint3_SqrLength();
    PodPoint3* FUN_006815c0();
    PodPoint3* SetComponents(float x, float y, float z);
    void NiUpdateData_Constructor(float x, int y, int z);
    char* NiPoint3_GetViewerString(const char* text);

    static void* operator new[](size_t size);
    static void operator delete[](void* memory);
    static const PodPoint3 ZERO;
};
#include "../../../include/NiTransform.h"
struct Aabb
{
    __m128 minimum, maximum;
    Aabb* ExtraFollowerSwimBreadcrumb_Constructor();
};
struct HavokTransform
{
    __m128 rotation0, rotation1, rotation2, translation;
    HavokTransform* hkTransform_Constructor();
};
struct Node
{
    const NiTransform* NiAVObject_GetWorldRotate() const;
};
struct WorldObject
{
    void bhkRigidBody_GetAabbLocal(Aabb* arOut);
    void bhkRigidBody_GetTransform(HavokTransform* arTrans);
};
struct CollisionObject
{
    WorldObject* bhkNiCollisionObject_GetWorldObject();
    Node* FUN_0044ddc0();
};
struct RTTI;
extern RTTI bhkRigidBodyT_ms_RTTI_View; // src: XBOX_RETAIL_PDB 0x830feb78 (old: g_012683c8)
extern PodPoint3 DAT_011f426c;
CollisionObject* FindFirstCollisionObject(Node*);
void HK2NI_2(PodPoint3* out, const __m128* havokPoint);
PodPoint3* OperatorMultiply(PodPoint3* out, float scale, const PodPoint3* point);
float RandomFloat_2(float afMin, float afMax);
bool NiObject_IsKindOf(const RTTI*, WorldObject*);
NiTransform* HK2NI_3(NiTransform* out, const HavokTransform* arhkTran);
// @fnv 0x0062bfb0
// src: COMMUNITY 0x0062bfb0
// pdb: TESHavokUtilities::GetLocalPointWithinCollision | TEShavokUtilities.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: result, pcol, pb, max, abb, low, min, high, nitrans, invtrans, hktrans
PodPoint3* TESHavokUtilities_GetLocalPointWithinCollision(PodPoint3* out, Node* node)
{
    PodPoint3 chosen = DAT_011f426c;
    CollisionObject* collision = FindFirstCollisionObject(node);
    if (collision)
    {
        WorldObject* body = collision->bhkNiCollisionObject_GetWorldObject();
        if (body)
        {
            Aabb bounds;
            bounds.ExtraFollowerSwimBreadcrumb_Constructor();
            body->bhkRigidBody_GetAabbLocal(&bounds);
            PodPoint3 minimum;
            minimum.FUN_006815c0();
            HK2NI_2(&minimum, &bounds.minimum);
            PodPoint3 maximum;
            maximum.FUN_006815c0();
            HK2NI_2(&maximum, &bounds.maximum);
            PodPoint3 lower, upper, minTermA, maxTermA, minTermB, maxTermB;
            OperatorMultiply(&maxTermA, .55f, &maximum)->NiPoint3_OperatorAdd(&upper, OperatorMultiply(&minTermA, .45f, &minimum));
            OperatorMultiply(&maxTermB, .45f, &maximum)->NiPoint3_OperatorAdd(&lower, OperatorMultiply(&minTermB, .55f, &minimum));
            PodPoint3 random;
            chosen = *random.SetComponents(RandomFloat_2(lower.x, upper.x), RandomFloat_2(lower.y, upper.y),
                                          RandomFloat_2(lower.z, upper.z));
            if (NiObject_IsKindOf(&bhkRigidBodyT_ms_RTTI_View, body) || collision->FUN_0044ddc0() != node)
            {
                HavokTransform bodyHavok;
                bodyHavok.hkTransform_Constructor();
                body->bhkRigidBody_GetTransform(&bodyHavok);
                NiTransform bodyWorld;
                HK2NI_3(&bodyWorld, &bodyHavok);
                bodyWorld.m_fScale = 1.0f;
                NiTransform inverse;
                node->NiAVObject_GetWorldRotate()->FUN_004b4880(inverse);
                PodPoint3 transformed;
                chosen = *(PodPoint3*)(inverse * bodyWorld).NiTransform_OperatorMultiply((NiPoint3*)&transformed, (const NiPoint3&)chosen);
            }
        }
    }
    *out = chosen;
    return out;
}
