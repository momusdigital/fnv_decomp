
// src/staging/blk_00880000_o2_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00880000_o2.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"

#include <xmmintrin.h>
struct hkVector4_View5 // src: XBOX_DEBUG_PDB 0x82bf0190 (old: S008910c0_Vector)
{
    __m128 m_vComponents;
    hkVector4_View5* hkSimdReal_broadcast(hkVector4_View5* pOut) const;             // broadcast x
    void hkVector4_subMul4(const hkVector4_View5* r, const hkVector4_View5* x);  // subMul
};

// @fnv 0x008910c0
// src: XBOX_PDB 0x008910c0
// pdb: hkVector4::subMul4 | Actor.obj | debug, upstream name already matches, high
// pdb params: r, x
void hkVector4_View5::hkVector4_subMul4(const hkVector4_View5* r, const hkVector4_View5* x)
{
    hkVector4_View5 kScale;
    m_vComponents = _mm_sub_ps(m_vComponents, _mm_mul_ps(r->hkSimdReal_broadcast(&kScale)->m_vComponents, x->m_vComponents));
}
