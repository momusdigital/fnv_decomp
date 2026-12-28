
// src/havok/physics/collide/util/hkpcollidetriangleutil_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/havok/physics/collide/util/hkpcollidetriangleutil.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.

// src/havok/physics/collide/util/hkpcollidetriangleutil.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/util/hkpcollidetriangleutil.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// Exe 0x00cd7850 closestPointTriangle: retain this LocalM128 view; the CRT type changes the matched code.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    struct
    {
        float x, y, z, w;
    };
} __m128, LocalM128;
extern "C"
{
    LocalM128 _mm_sub_ps(LocalM128, LocalM128);
    LocalM128 _mm_mul_ps(LocalM128, LocalM128);
    LocalM128 _mm_add_ss(LocalM128, LocalM128);
    LocalM128 _mm_sub_ss(LocalM128, LocalM128);
    LocalM128 _mm_mul_ss(LocalM128, LocalM128);
    LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, int);
    LocalM128 _mm_rsqrt_ss(LocalM128);
    LocalM128 _mm_set_ss(float);
    LocalM128 _mm_set_ps1(float);
    LocalM128 _mm_cmpeq_ss(LocalM128, LocalM128);
    LocalM128 _mm_cmplt_ps(LocalM128, LocalM128);
    LocalM128 _mm_andnot_ps(LocalM128, LocalM128);
    LocalM128 _mm_xor_ps(LocalM128, LocalM128);
    void _mm_store_ss(float*, LocalM128);
    LocalM128 _mm_load_ss(const float*);
    LocalM128 _mm_load_ps1(const float*);
    int _mm_movemask_ps(LocalM128);
}

#include <math.h>

// Triangle closest-point query.

typedef LocalM128 hkQuadReal;

struct TriangleLaneComparison
{
    hkQuadReal q;
    TriangleLaneComparison()
    {}
    TriangleLaneComparison(const hkQuadReal& x) : q(x)
    {}
    __forceinline int get() const
    {
        return _mm_movemask_ps(q);
    }
    __forceinline bool all() const
    {
        return (_mm_movemask_ps(q) & 7) == 7;
    }
};
struct __declspec(align(16)) hkpCollideTriangleUtil_Vec
{
    hkQuadReal quad;

    __forceinline void setSub4(const hkpCollideTriangleUtil_Vec& a, const hkpCollideTriangleUtil_Vec& b)
    {
        quad = _mm_sub_ps(a.quad, b.quad);
    }
    __forceinline void setCross(const hkpCollideTriangleUtil_Vec& v0, const hkpCollideTriangleUtil_Vec& v1)
    {
        const hkQuadReal cross0 =
            _mm_mul_ps(_mm_shuffle_ps(v0.quad, v0.quad, 201), _mm_shuffle_ps(v1.quad, v1.quad, 210));
        const hkQuadReal cross1 =
            _mm_mul_ps(_mm_shuffle_ps(v0.quad, v0.quad, 210), _mm_shuffle_ps(v1.quad, v1.quad, 201));
        quad = _mm_sub_ps(cross0, cross1);
    }
    __forceinline void mul4(const float& s)
    {
        const hkQuadReal t = _mm_load_ss(&s);
        quad = _mm_mul_ps(_mm_shuffle_ps(t, t, 0), quad);
    }
    __forceinline float dot3(const hkpCollideTriangleUtil_Vec& a) const
    {
        const hkQuadReal x2 = _mm_mul_ps(quad, a.quad);
        const hkQuadReal r = _mm_add_ss(_mm_shuffle_ps(x2, x2, 170), _mm_add_ss(_mm_shuffle_ps(x2, x2, 85), x2));
        float f;
        _mm_store_ss(&f, r);
        return f;
    }
    __forceinline hkQuadReal lengthSquared3() const
    {
        const hkQuadReal x2 = _mm_mul_ps(quad, quad);
        return _mm_add_ss(_mm_shuffle_ps(x2, x2, 170), _mm_add_ss(_mm_shuffle_ps(x2, x2, 85), x2));
    }
    __forceinline float normalizeWithLength3()
    {
        hkpCollideTriangleUtil_Vec original;
        original.quad = quad;
        const hkQuadReal len2 = original.lengthSquared3();
        const hkQuadReal e = _mm_rsqrt_ss(len2);
        const hkQuadReal zero = _mm_set_ss(0.0f);
        const hkQuadReal ree = _mm_mul_ss(_mm_mul_ss(len2, e), e);
        const hkQuadReal isZero = _mm_cmpeq_ss(len2, zero);
        const hkQuadReal t = _mm_sub_ss(_mm_set_ss(3.0f), ree);
        const hkQuadReal r = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), e), t);
        const hkQuadReal invLen = _mm_andnot_ps(isZero, r);
        const hkQuadReal s = _mm_shuffle_ps(invLen, invLen, 0);
        quad = _mm_mul_ps(quad, s);
        float f;
        _mm_store_ss(&f, _mm_mul_ss(original.lengthSquared3(), s));
        return f;
    }
    __forceinline void set(float a, float b, float c, float d)
    {
        quad.x = a;
        quad.y = b;
        quad.z = c;
        quad.w = d;
    }
};

extern const hkQuadReal g_vZero_01267e30;
extern const hkQuadReal negateMask_010c44d0;
extern const signed char g_aiVertexMaskToIndexTable[8];
extern const signed char g_aiCyclicVertexIndexTable[];

struct hkpCollideTriangleUtil_Cache
{
    float unk00;
    float unk04;
    float unk08;
    float unk0c;
};

struct hkpCollideTriangleUtil_Result
{
    hkpCollideTriangleUtil_Vec m_kNearestPoint;
    float distance;
};

struct hkpCollideTriangleUtil_Features
{
    unsigned char m_uiMaterialIndex;
    unsigned short m_auiVertexIds[3];
};

int hkLineSegmentUtil_closestPointLineSeg(const hkpCollideTriangleUtil_Vec& pos, const hkpCollideTriangleUtil_Vec& a, const hkpCollideTriangleUtil_Vec& b, hkpCollideTriangleUtil_Vec* out);

// @fnv 0x00cd7850
// src: XBOX_RETAIL_PDB 0x00cd7850
// pdb: hkpCollideTriangleUtil::closestPointTriangle | hkpCollideTriangleUtil.obj | retail, upstream name already matches, high
// pdb params: position, tri, cache, result, featureOutput
// pdb locals: proj, cpls, assertBuf, ostr, cplsB, cplsA, inv
int hkpCollideTriangleUtil_closestPointTriangle(const hkpCollideTriangleUtil_Vec& position, const hkpCollideTriangleUtil_Vec* tri, const hkpCollideTriangleUtil_Cache& cache,
                 hkpCollideTriangleUtil_Result& result, hkpCollideTriangleUtil_Features* featureOutput)
{
    if (featureOutput)
    {
        featureOutput->m_uiMaterialIndex = 0;
    }

    hkpCollideTriangleUtil_Vec relPos;
    relPos.setSub4(tri[1], position);
    hkpCollideTriangleUtil_Vec q;
    q.setSub4(tri[0], tri[1]);
    const float qRel = q.dot3(relPos);
    hkpCollideTriangleUtil_Vec w;
    w.setSub4(tri[2], tri[1]);
    const float wRel = w.dot3(relPos);

    const float eps = 0.001f;
    float u = cache.unk08 * wRel - cache.unk04 * qRel;
    float v = cache.unk08 * qRel - cache.unk00 * wRel;

    hkpCollideTriangleUtil_Vec uvw;
    uvw.set(u + eps, 1.0f + eps - u - v, v + eps, eps);

    TriangleLaneComparison c;
    c.q = _mm_cmplt_ps(g_vZero_01267e30, uvw.quad);
    int mask = c.get();
    if (c.all())
    {
        result.m_kNearestPoint.setCross(q, w);
        result.m_kNearestPoint.mul4(cache.unk0c);
        float dist = result.m_kNearestPoint.dot3(relPos);
        result.distance = dist;
        if (dist > 0.0f)
        {
            result.m_kNearestPoint.quad = _mm_xor_ps(result.m_kNearestPoint.quad, negateMask_010c44d0);
        }
        else
        {
            result.distance = -dist;
        }
        if (featureOutput)
        {
            featureOutput->m_uiMaterialIndex = 3;
            featureOutput->m_auiVertexIds[0] = 0;
            featureOutput->m_auiVertexIds[1] = 1;
            featureOutput->m_auiVertexIds[2] = 2;
        }
        return 0;
    }

    int index = g_aiVertexMaskToIndexTable[mask & 7];
    if (index < 0)
    {
        index += 8;
        int code = hkLineSegmentUtil_closestPointLineSeg(position, tri[g_aiCyclicVertexIndexTable[index + 2]], tri[g_aiCyclicVertexIndexTable[index]], &uvw);
        if (featureOutput)
        {
            if (code == 4)
            {
                featureOutput->m_auiVertexIds[0] = g_aiCyclicVertexIndexTable[index];
                featureOutput->m_uiMaterialIndex = 1;
            }
            else if (code == 8)
            {
                featureOutput->m_auiVertexIds[0] = g_aiCyclicVertexIndexTable[index + 2];
                featureOutput->m_uiMaterialIndex = 1;
            }
            else
            {
                featureOutput->m_auiVertexIds[0] = g_aiCyclicVertexIndexTable[index];
                featureOutput->m_auiVertexIds[1] = g_aiCyclicVertexIndexTable[index + 2];
                featureOutput->m_uiMaterialIndex = 2;
            }
        }
        result.m_kNearestPoint.setSub4(position, uvw);
        result.distance = result.m_kNearestPoint.normalizeWithLength3();
        return 1;
    }

    hkpCollideTriangleUtil_Vec p1;
    int code0 = hkLineSegmentUtil_closestPointLineSeg(position, tri[index], tri[g_aiCyclicVertexIndexTable[index + 2]], &uvw);
    int code1 = hkLineSegmentUtil_closestPointLineSeg(position, tri[g_aiCyclicVertexIndexTable[index]], tri[index], &p1);
    hkpCollideTriangleUtil_Vec deltaA;
    deltaA.setSub4(position, uvw);
    hkpCollideTriangleUtil_Vec deltaB;
    deltaB.setSub4(position, p1);
    float len0 = deltaA.dot3(deltaA);
    float len1 = deltaB.dot3(deltaB);
    if (len0 < len1)
    {
        float invLen = 1.0f / float(sqrt(len0));
        if (featureOutput)
        {
            if (code0 == 4)
            {
                featureOutput->m_uiMaterialIndex = 1;
                featureOutput->m_auiVertexIds[0] = (unsigned short)index;
            }
            else if (code0 == 8)
            {
                featureOutput->m_uiMaterialIndex = 1;
                featureOutput->m_auiVertexIds[0] = g_aiCyclicVertexIndexTable[index + 2];
            }
            else
            {
                featureOutput->m_uiMaterialIndex = 2;
                featureOutput->m_auiVertexIds[0] = (unsigned short)index;
                featureOutput->m_auiVertexIds[1] = g_aiCyclicVertexIndexTable[index + 2];
            }
        }
        result.distance = len0 * invLen;
        result.m_kNearestPoint.quad =
            _mm_mul_ps(_mm_shuffle_ps(_mm_load_ss(&invLen), _mm_load_ss(&invLen), 0), deltaA.quad);
        return 1;
    }
    else
    {
        float invLen = 1.0f / float(sqrt(len1));
        if (featureOutput)
        {
            if (code1 == 4)
            {
                featureOutput->m_uiMaterialIndex = 1;
                featureOutput->m_auiVertexIds[0] = (unsigned short)index;
            }
            else if (code1 == 8)
            {
                featureOutput->m_uiMaterialIndex = 1;
                featureOutput->m_auiVertexIds[0] = g_aiCyclicVertexIndexTable[index];
            }
            else
            {
                featureOutput->m_uiMaterialIndex = 2;
                featureOutput->m_auiVertexIds[0] = (unsigned short)index;
                featureOutput->m_auiVertexIds[1] = g_aiCyclicVertexIndexTable[index];
            }
        }
        result.distance = len1 * invLen;
        result.m_kNearestPoint.quad =
            _mm_mul_ps(_mm_shuffle_ps(_mm_load_ss(&invLen), _mm_load_ss(&invLen), 0), deltaB.quad);
        return 1;
    }
}
