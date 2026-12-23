
// src/havok/physics/collide/shape/convex/hkpconvexshape_gs_ehsc_nogs_noehsc_variant_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/havok/physics/collide/shape/convex/hkpconvexshape_gs_ehsc_nogs_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/convex/hkpconvexshape.cpp
#include "../../../../../../include/hkReferencedObject.h"
#include "../../../../../../include/hkpShape.h"
#include "../../../../../../include/hkpConvexShape.h"
#include "../../../../../../include/hkpShapeContainer.h"
#include "../../../../../../include/hkpSingleShapeContainer.h"

#include <xmmintrin.h>
#include <emmintrin.h>

extern const hkTransform hkTransformIdentity; // src: XBOX_RETAIL_PDB 0x830feb30 (old: DAT_01268370)
extern float DAT_01016248;

struct CenterVector
{
    __m128 quad;
    void SetAdd(const CenterVector& a, const CenterVector& b)
    {
        quad = _mm_add_ps(a.quad, b.quad);
    }
    void Scale(const float& scale)
    {
        __m128 scalar = _mm_load_ss(&scale);
        __m128 factor = _mm_shuffle_ps(scalar, scalar, 0);
        quad = _mm_mul_ps(factor, quad);
    }
};
struct __declspec(align(16)) CenterAabb
{
    CenterVector m_kMinimumCorner;
    CenterVector m_kMaximumCorner;
};

class DummyClass
{
  public:
    virtual ~DummyClass();
    virtual void vfn1();
    virtual void vfn2();
    virtual void vfn3();
    virtual void vfn4();
    virtual void vfn5();
    virtual void vfn6();
    virtual void getAabb(const hkTransform& localToWorld, float tolerance, CenterAabb& out) const;
    void hkpConvexTransformShapeBase_getCentreImpl(CenterVector* centreOut);
};

// @fnv 0x00c9e250
// src: HAVOK_SRC 0x00c9e250
// pdb: hkpConvexShape::getCentreImpl | hkpConvexShape.obj | retail, vtable slot, high
// pdb params: centreOut
// pdb locals: aabb
void DummyClass::hkpConvexTransformShapeBase_getCentreImpl(CenterVector* centreOut)
{
    CenterAabb aabb;
    getAabb(hkTransformIdentity, 0.0f, aabb);
    centreOut->SetAdd(aabb.m_kMaximumCorner, aabb.m_kMinimumCorner);
    centreOut->Scale(DAT_01016248);
}
