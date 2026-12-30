
// src/havok/common/visualize/shape/hkdisplaycapsule_gs_fpfast_nogs_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/visualize/shape/hkdisplaycapsule.cpp
#include "../../../../../include/hkBool.h"
#include "../../../../../include/hkDisplayCapsule.h"

struct StaticHelper
{
    static void HandleObjectEvent(void* start, void* end, float c, void* heightSamples, void* thetaSamples, void* f, void* geometryOut);
};
void __stdcall nullsub_74(int, int);

#include <xmmintrin.h>
extern float DAT_0104ffb8;

struct Plane
{
    __m128 m_vHitNormal;
    __m128 m_kPoint;
};

// @fnv 0x00d23480
// src: GUESS 0x00d23480 (confidence: low)
static hkBool* hkBool_ProcessAndReturnValue_00d23480(hkBool* out, const __m128* p, const Plane* pl)
{
    __m128 m = _mm_mul_ps(_mm_sub_ps(*p, pl->m_kPoint), pl->m_vHitNormal);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(m, m, 0xaa), _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m));
    float d;
    _mm_store_ss(&d, s);
    if (d >= DAT_0104ffb8)
        out->m_cBooleanValue = 0;
    else
        out->m_cBooleanValue = 1;
    return out;
}

hkBool* caller_d23480(hkBool* o, const __m128* v, const Plane* q)
{
    return hkBool_ProcessAndReturnValue_00d23480(o, v, q);
}
