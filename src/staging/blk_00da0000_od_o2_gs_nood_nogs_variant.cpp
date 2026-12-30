
// src/staging/blk_00da0000_od_o2_gs_nood_nogs_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00da0000_od.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"
#include "../../include/hkArray.h"
#include "../../include/hkTransform.h"
#include "../../include/hkVector4.h"

#include <xmmintrin.h>

// @fnv 0x00da0ce0
// src: GUESS 0x00da0ce0 (confidence: low)
void __cdecl hkTransform_ProcessEntries_00da0ce0(const hkTransform& t, hkArray<hkVector4>& points)
{
    for (int i = 0; i < points.m_iElementCount; i++)
    {
        __m128 v = points.m_data[i].m_vComponents;
        __m128 r = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), t.m_kColumn1),
                              _mm_mul_ps(_mm_shuffle_ps(v, v, 0), t.m_kColumn0));
        r = _mm_add_ps(r, _mm_mul_ps(_mm_shuffle_ps(v, v, 0xaa), t.m_kColumn2));
        points.m_data[i].m_vComponents = _mm_add_ps(r, t.m_vTranslation);
    }
}
