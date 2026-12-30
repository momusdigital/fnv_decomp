
// src/havok/common/base/math/matrix/hktransform_gs_ehsc_nogs_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/math/matrix/hktransform.cpp
#include "../../../../../../include/Transform.h"

// @fnv 0x00cb2240
// src: XBOX_PDB 0x00cb2240
// pdb: hkTransform::setMul | hkTransform.obj | retail, upstream name already matches, high
// pdb params: aTb, bTc
void Transform::hkTransform_setMul(const Transform* __restrict aTb, const Transform* __restrict bTc)
{
    const __m128& c1 = aTb->r[1];
    const __m128& c0 = aTb->r[0];
    const __m128& c2 = aTb->r[2];
    for (int i = 3; i >= 0; i--)
    {
        const __m128& v = bTc->r[i];
        r[i] =
            _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0), c0), _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), c1)),
                       _mm_mul_ps(_mm_shuffle_ps(v, v, 0xaa), c2));
    }
    r[3] = _mm_add_ps(aTb->r[3], r[3]);
}
