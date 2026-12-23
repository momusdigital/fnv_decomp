
// src/staging/blk_00e20000_od_o2_gs_nood_nogs_variant_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00e20000_od_o2_gs_nood_nogs_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// src/staging/blk_00e20000_od.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"
#include <xmmintrin.h>
#include "../../include/hkTransform.h"
#include "../../include/hkRotation.h"
#include "../../include/hkVector4.h"
struct ConvexShapeStub
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void GetSupportingVertex(const __m128* dir, __m128* out);
};
struct SupportResult
{
    __m128 pointA;
    __m128 pointB;
    __m128 normal;
};
static const __m128 kNegMask = {-0.0f, -0.0f, -0.0f, -0.0f};
static void hkTransform_UpdateFields_00e2da40(ConvexShapeStub* self, ConvexShapeStub* other, SupportResult* result, const __m128* dir,
                         const hkTransform* xf);
void CallerOfIt(ConvexShapeStub* s, ConvexShapeStub* o, SupportResult* r, const __m128* d, const hkTransform* x);
void hkaSplineCompressedAnimation_deinterleaveFloat(const float* base, int stride, int count, int mul, int offset, __m128** dst);
class FrameE3B
{
  public:
    void hkpRotationalConstraintData_setInBodySpace(const void* pSource);

    int m_unk[8];
    hkRotation m_rotation;
    // Other units bind 0x00cb2d90 to hkRotation::FUN_00cb2d90(const hkQuaternion&).
    hkRotation m_pChildAtom;
};

__forceinline float ReadScalar(const float& x)
{
    return x;
}
// @fnv 0x00e33440
// src: XBOX_RETAIL_PDB 0x82b453c0
void __cdecl hkaSplineCompressedAnimation_evaluateSimple(float u, int iDegree, const float* pfKnots, const hkVector4* pkControlPoints,
                          hkVector4& kOut)
{
    float N[4];
    float right[4];
    float left[4];

    float* negativeOffsets = left;
    N[0] = 1.0f;
    int iSpan = iDegree - 1;
    for (int j = 1; j <= iDegree; j++)
    {
        left[j] = u - pfKnots[iSpan + 1 - j];
        right[j] = pfKnots[iSpan + j] - u;
        float saved = 0.0f;
        for (int r = 0; r < j; r++)
        {
            float temp = ReadScalar(N[r]) / (right[r + 1] + ReadScalar(negativeOffsets[j - r]));
            N[r] = saved + right[r + 1] * temp;
            saved = ReadScalar(negativeOffsets[j - r]) * temp;
        }
        N[j] = saved;
    }

    __m128 sum = _mm_setzero_ps();
    for (int i = 0; i <= iDegree; i++)
    {
        __m128 w = _mm_load_ss(&N[i]);
        sum = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(w, w, 0), pkControlPoints[i].m_vComponents), sum);
    }
    kOut.m_vComponents = sum;
}
