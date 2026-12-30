
// src/staging/blk_00660000_o2_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00660000_o2.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"
#include "../../include/Vec4.h"

#include <xmmintrin.h>
struct ScalarValue
{
    __m128 value;
    ScalarValue(const __m128&);
    const __m128& Get() const;
    __m128 Broadcast() const;
};
// @fnv 0x0066c930
// src: XBOX_PDB 0x0066c930
// pdb: hkMultiSphereShapeCinfo::~hkMultiSphereShapeCinfo | BSTreeNode.obj | retail, object-file run extension, low
// pdb note: debug build links it to hkVector4::fastNormalize3
void Vec4::hkVector4_fastNormalize3()
{
    __m128 d = Dot(*this).Get();
    ScalarValue s(_mm_rsqrt_ss(d));
    *reinterpret_cast<__m128*>(this) = _mm_mul_ps(*reinterpret_cast<__m128*>(this), s.Broadcast());
}
