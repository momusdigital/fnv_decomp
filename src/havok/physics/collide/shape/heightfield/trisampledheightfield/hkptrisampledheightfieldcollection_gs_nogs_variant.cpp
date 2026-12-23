
// src/havok/physics/collide/shape/heightfield/trisampledheightfield/hkptrisampledheightfieldcollection_gs_nogs_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/heightfield/trisampledheightfield/hkptrisampledheightfieldcollection.cpp
#include "../../../../../../../include/hkpSampledHeightFieldShape.h"
#include "../../../../../../../include/hkAabb.h"
#include "../../../../../../../include/hkTransform.h"

__forceinline hkAabb::hkAabb() {}

struct hkpTriSampledHeightFieldCollection_View // src: XBOX_RETAIL_PDB 0x82a0b280 (old: FUN_00d26460_cls)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    float m_fBoundRadius;
    int unk24;
    int unk28;
    int unk2C;
    __m128 m_kTranslation;
    hkpSampledHeightFieldShape* hkpTriSampledHeightFieldCollection_getHeightFieldShape();
    void hkpTriSampledHeightFieldCollection_getAabb(const hkTransform& localToWorld, float tolerance, hkAabb& out);
};
// @fnv 0x00d26460
// src: XBOX_PDB 0x00d26460
// pdb: hkpTriSampledHeightFieldCollection::getAabbImpl | hkpTriSampledHeightFieldCollection.obj | retail, vtable slot, high
// pdb params: localToWorld, tolerance, out
// pdb locals: tempAabb
void hkpTriSampledHeightFieldCollection_View::hkpTriSampledHeightFieldCollection_getAabb(const hkTransform& localToWorld, float tolerance, hkAabb& out)
{
    hkAabb kAabb;
    hkpTriSampledHeightFieldCollection_getHeightFieldShape()->CalculateAabb(localToWorld,
                               m_fBoundRadius + tolerance, kAabb);
    __m128 kMaxPoint = _mm_add_ps(m_kTranslation, kAabb.m_kMaximumCorner.m_vComponents);
    __m128 kMinBoundsCur = _mm_add_ps(m_kTranslation, kAabb.m_kMinimumCorner.m_vComponents);
    out.m_kMinimumCorner.m_vComponents = _mm_min_ps(kAabb.m_kMinimumCorner.m_vComponents, kMinBoundsCur);
    out.m_kMaximumCorner.m_vComponents = _mm_max_ps(kAabb.m_kMaximumCorner.m_vComponents, kMaxPoint);
}
