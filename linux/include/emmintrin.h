#pragma once
#include <xmmintrin.h>
static __inline __m128 _mm_loadu_ps2(const float *p) { return _mm_loadu_ps(p); }
