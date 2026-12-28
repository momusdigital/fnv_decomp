
// src/fallout_shared/havok/teshavokutilities_o2_variant_od_oy_noo2_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /GS /EHsc /Gy /Oy- (unit src/fallout_shared/havok/teshavokutilities_o2_variant.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/fallout_shared/havok/teshavokutilities_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout_shared/havok/teshavokutilities.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.
// src/fallout_shared/havok/teshavokutilities.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/teshavokutilities.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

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
    PodPoint3 ProjectileLaunched_00439e90(const PodPoint3& shift) const;
    PodPoint3* ProjectileLaunched_00439e90(PodPoint3* output, const PodPoint3* other) const;
    PodPoint3 SubtractIntoVector(const PodPoint3& other) const;
    void SubtractIntoVector();
    PodPoint3 NiPoint3_Cross(const PodPoint3& pt) const;
    void Unitize_004a0c10();
    float NiPoint3_UnitizeGetLength();
    float Length_00457990() const;
    double BSMultiBound_QShape();
    PodPoint3* GetItem_Class_006815c0();
    PodPoint3* SetComponents(float x, float y, float z);
    void UpdateObjectLighting_Class(float x, int y, int z);
    char* NiPoint3_GetViewerString(const char* text);

    static void* operator new[](size_t size);
    static void operator delete[](void* memory);
    static const PodPoint3 ZERO;
};
#include "../../../include/NiTransform.h"
struct Aabb
{
    __m128 minimum, maximum;
    Aabb* ExtraFollowerSwimBreadcrumb();
};
struct HavokTransform
{
    __m128 rotation0, rotation1, rotation2, translation;
    HavokTransform* hkTransform_View();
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
    Node* GetFlags_0044ddc0_2();
};
struct RTTI;
extern RTTI g_kPhantomRTTI9C;
extern PodPoint3 ZERO_011f426c;
CollisionObject* FindFirstCollisionObject(Node*);
void SetNiPoint3FromHkVector4_00458620(PodPoint3* out, const __m128* havokPoint);
PodPoint3* ComputePositionAtTime_004a3760(PodPoint3* out, float scale, const PodPoint3* point);
float RandomFloat_00476b70(float afMin, float afMax);
bool NiObject_IsKindOf(const RTTI*, WorldObject*);
NiTransform* HK2NI_00624ad0(NiTransform* out, const HavokTransform* arhkTran);
// @fnv 0x0062bfb0
// src: XBOX_RETAIL_PDB 0x0062bfb0
// pdb: TESHavokUtilities::GetLocalPointWithinCollision | TEShavokUtilities.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: result, pcol, pb, max, abb, low, min, high, nitrans, invtrans, hktrans
PodPoint3* TESHavokUtilities_GetLocalPointWithinCollision(PodPoint3* out, Node* node)
{
    PodPoint3 chosen = ZERO_011f426c;
    CollisionObject* collision = FindFirstCollisionObject(node);
    if (collision)
    {
        WorldObject* body = collision->bhkNiCollisionObject_GetWorldObject();
        if (body)
        {
            Aabb bounds;
            bounds.ExtraFollowerSwimBreadcrumb();
            body->bhkRigidBody_GetAabbLocal(&bounds);
            PodPoint3 minimum;
            minimum.GetItem_Class_006815c0();
            SetNiPoint3FromHkVector4_00458620(&minimum, &bounds.minimum);
            PodPoint3 maximum;
            maximum.GetItem_Class_006815c0();
            SetNiPoint3FromHkVector4_00458620(&maximum, &bounds.maximum);
            PodPoint3 lower, upper, minTermA, maxTermA, minTermB, maxTermB;
            ComputePositionAtTime_004a3760(&maxTermA, .55f, &maximum)->ProjectileLaunched_00439e90(&upper, ComputePositionAtTime_004a3760(&minTermA, .45f, &minimum));
            ComputePositionAtTime_004a3760(&maxTermB, .45f, &maximum)->ProjectileLaunched_00439e90(&lower, ComputePositionAtTime_004a3760(&minTermB, .55f, &minimum));
            PodPoint3 random;
            chosen = *random.SetComponents(RandomFloat_00476b70(lower.x, upper.x), RandomFloat_00476b70(lower.y, upper.y),
                                          RandomFloat_00476b70(lower.z, upper.z));
            if (NiObject_IsKindOf(&g_kPhantomRTTI9C, body) || collision->GetFlags_0044ddc0_2() != node)
            {
                HavokTransform bodyHavok;
                bodyHavok.hkTransform_View();
                body->bhkRigidBody_GetTransform(&bodyHavok);
                NiTransform bodyWorld;
                HK2NI_00624ad0(&bodyWorld, &bodyHavok);
                bodyWorld.m_fScale = 1.0f;
                NiTransform inverse;
                node->NiAVObject_GetWorldRotate()->Invert_004b4880(inverse);
                PodPoint3 transformed;
                chosen = *(PodPoint3*)(inverse * bodyWorld).position_00524c40((NiPoint3*)&transformed, (const NiPoint3&)chosen);
            }
        }
    }
    *out = chosen;
    return out;
}
