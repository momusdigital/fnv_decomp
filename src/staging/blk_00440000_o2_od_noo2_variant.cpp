
// src/staging/blk_00440000_o2_od_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00440000_o2.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"

#include <xmmintrin.h>
struct Vec4Sum
{
    __m128 v;
    void hkVector4_setAdd4(const __m128* a, const __m128* b);
};

// @fnv 0x00458880
// src: COMMUNITY 0x00458880
void Vec4Sum::hkVector4_setAdd4(const __m128* a, const __m128* b)
{
    v = _mm_add_ps(*a, *b);
}
