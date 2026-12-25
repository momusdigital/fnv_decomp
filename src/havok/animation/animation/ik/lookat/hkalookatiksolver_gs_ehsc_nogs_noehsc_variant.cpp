// src/havok/animation/animation/ik/lookat/hkalookatiksolver_gs_ehsc_nogs_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/animation/animation/ik/lookat/hkalookatiksolver.cpp

#include <math.h>
#include <xmmintrin.h>
extern float DAT_01011d78;

// @fnv 0x00ce0110
// src: GUESS 0x00ce0110 (confidence: low)
// pdb: hkaLookAtIkSolver::cartesianFromSpherical | hkaLookAtIkSolver.obj | retail, object-file run extension, low
// pdb params: sphericalInCartesianOut
void __cdecl HkalookatiksolverGsEhscNogsNoehsc_UpdateState_00ce0110(float* v)
{
    float x = v[0];
    float y = v[1];
    float z = v[2];
    float a = (float)cos((double)z) * x;
    float p = (float)cos((double)y) * a;
    float q = (float)sin((double)y) * a;
    float r = (float)sin((double)z) * x;
    __m128 out = _mm_setr_ps(p, q, r, 0.0f);
    _mm_store_ps(v, out);
}
