#include <xmmintrin.h>
typedef ::__m128 LocalM128;
// src/havok/common/internal/convexhull/hkgeometryutility_gs_nogs_variant_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/havok/common/internal/convexhull/hkgeometryutility_gs_nogs_variant.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.


// src/havok/common/internal/convexhull/hkgeometryutility_gs_nogs_variant.cpp - flag-variant unit created 2026-10-29 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHsc /Gy (unit src/havok/common/internal/convexhull/hkgeometryutility.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.
// src/havok/common/internal/convexhull/hkgeometryutility.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/build/20091222_000100_aianbecldeph/source/common/internal/convexhull/hkgeometryutility.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
struct hkgpConvexHull_ctxA
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;

    void InitA();
    int FindB(void* a1, void* b);
    void SetB(int inputs, int geometry);
    void FinishA();
};
struct InitAndSetB_ctxB
{
    unsigned char m_00;
    unsigned char unk01;
    unsigned short unk02;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;

    void InitB();
};
void __cdecl InitAndSetB(void* a1, int a2);
struct hkGeometryUtility_createConvexGeometry_ctxA
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;

    void InitA();
    int FindB(void* a1, void* b);
    void SetB(int inputs, int geometry);
    void SetF(float f, int zero);
    void SetC(int a3);
    void FinishA();
};
struct hkGeometryUtility_createConvexGeometry_ctxB
{
    unsigned char m_00;
    unsigned char unk01;
    unsigned short unk02;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;

    void InitB();
};
extern float s_faderClearedAlpha_0106ea1c;
void __cdecl hkGeometryUtility_createConvexGeometry(void* a1, int a2, int a3);
struct SubtractFromW_Elem
{
    float x;
    float y;
    float z;
    float w;
};
struct SubtractFromW_Array
{
    SubtractFromW_Elem* m_data;
    int m_iElementCount;
};
void SubtractFromW(SubtractFromW_Array* arr, float val);
struct D5C110Allocator
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void ReturnMemory(void* p, int numBytes);
};
struct D5C110MemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    D5C110Allocator* m_pStreamAllocator;

    D5C110Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};
extern "C" D5C110MemoryRouter& __cdecl hkMemoryRouter_getInstance();
struct D5C110Vector4
{
    float m_uiX;
    float m_uiY;
    float m_uiZ;
    float m_w;
};
// hkArray<hkVector4> without a destructor (Havok was built without EH): explicit cleanup.
struct D5C110VertexArray
{
    D5C110Vector4* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    D5C110VertexArray() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000)
    {}

    void ClearAndRelease()
    {
        D5C110Allocator& alloc = hkMemoryRouter_getInstance().heap();
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(D5C110Vector4));
    }
};
struct D5C110StridedVertices
{
    const float* m_kVertices;
    int m_iStridedVertexCount;
    int m_iVertexStride;
};
struct D5C110Geometry
{
    int unk00;
    int m_iStridedVertexCount;
    int unk08;
    int unk0C;
    int m_iTriangleCount;
};
void __cdecl ProcessArg(const void* shape, D5C110VertexArray& vertices);
void __cdecl InitAndSetB(const D5C110StridedVertices& vertices, D5C110Geometry& out);
void __cdecl hkGeometryUtility_createGeometryFromPlaneEquations(const void* planeEquationsIn, D5C110Geometry& geometryOut);
struct D5C110VertexArray;
void __cdecl ProcessArg(const void* shape, D5C110VertexArray& vertices);
void __cdecl hkGeometryUtility_createVerticesFromPlaneEquations(const void* shape, D5C110VertexArray& vertices);
#include <math.h>
struct approxEquals_Class
{
    float m_f00;
    unsigned char approxEquals_call(float* other, float threshold);
};
static unsigned char approxEquals(approxEquals_Class* self, float* other, float threshold);
typedef ::__m128 LocalM128;
extern "C" LocalM128 _mm_setr_ps(float, float, float, float);
extern float g_fZeroE36120_01011d78;
static int Hkgeometryutility_IsMaximumAbsoluteComponentNearOne(const float* pVec, float fTol);
int __cdecl Hkgeometryutility_IsMaximumAbsoluteComponentNearOne_Wrap(const float* pVec, float fTol);
struct hkGeometryUtility_Src
{
    char* m_pData;
    int m_uiItemCount;
    int m_iElementIndex;
};
struct hkGeometryUtility_Vec3
{
    float m_uiX;
    float m_uiY;
    float m_uiZ;
    unsigned int unk0C;
};
struct __declspec(align(16)) hkGeometryUtility_Result
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
};
char* __cdecl AllocateWithHeader(D5C110Allocator* alloc, int size);
char* __cdecl hkMemoryRouter_easyFree(D5C110Allocator* owner, char* data);
void __cdecl ComputeMinimumSphereRecursive(hkGeometryUtility_Result* self, char* data, int count, int flags, float scale);
hkGeometryUtility_Result hkGeometryUtility_createMinBoundingSphere(const hkGeometryUtility_Src* stridedVertsIn, float radiusEpsilon);

extern "C" LocalM128 _mm_load_ps(const float*);
extern "C" LocalM128 _mm_mul_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
extern "C" LocalM128 _mm_add_ss(LocalM128, LocalM128);
extern "C" LocalM128 _mm_sqrt_ss(LocalM128);
extern "C" void _mm_store_ss(float*, LocalM128);
extern "C" LocalM128 _mm_setzero_ps();
extern "C" void _mm_store_ps(float*, LocalM128);
#include <math.h>
#include "../../../../../include/hkBool.h"
static __forceinline float RowLen(const float* r)
{
    LocalM128 v = _mm_load_ps(r);
    LocalM128 sq = _mm_mul_ps(v, v);
    LocalM128 a = _mm_shuffle_ps(sq, sq, 0x55);
    LocalM128 b = _mm_shuffle_ps(sq, sq, 0xaa);
    LocalM128 s = _mm_add_ss(a, sq);
    LocalM128 t = _mm_add_ss(b, s);
    LocalM128 len = _mm_sqrt_ss(t);
    float out;
    _mm_store_ss(&out, len);
    return out;
}
static __forceinline float ScalarSqrt(float x)
{
    return sqrt(x);
}
static __forceinline float ScalarAbs(float x)
{
    return fabs(x);
}

static __forceinline int S_FindCol_FindCol(const float* sub, int start)
{
    int i;
    for (i = start; i <= 1; i++)
    {
        if (ScalarAbs(sub[i]) < 1e-6f)
            break;
    }
    return i;
}

// @fnv 0x00d5a6e0
// src: GUESS 0x00d5a6e0 (confidence: low)
hkBool __cdecl S_FindCol(float m[3][4], int maxIterations)
{
    float maxLen = 0.0f;
    for (int i = 0; i < 3; i++)
    {
        float len = RowLen(m[i]);
        if (len > maxLen)
            maxLen = len;
    }
    if (maxLen != 0.0f)
    {
        float* p = &m[2][0];
        int j = 3;
        do
        {
            p[-8] /= maxLen;
            p[-4] /= maxLen;
            *p /= maxLen;
            p++;
        } while (--j);
    }
    float fG, fR, fSin, fCos, fP, fF, fB;
    float afDiag[3];
    float afSubDiag[3];
    if (m[2][0] != 0.0f)
    {
        afDiag[0] = m[0][0];
        afSubDiag[2] = 0.0f;
        float fLen = ScalarSqrt(m[1][0] * m[1][0] + m[2][0] * m[2][0]);
        float v0 = m[1][0] / fLen;
        float v1 = m[2][0] / fLen;
        float q = v1 * (m[2][2] - m[1][1]) + 2.0f * v0 * m[2][1];
        afDiag[1] = m[1][1] + q * v1;
        afDiag[2] = m[2][2] - q * v1;
        afSubDiag[0] = fLen;
        afSubDiag[1] = m[2][1] - v0 * q;
        m[0][0] = 1.0f;
        m[1][0] = 0.0f;
        m[2][0] = 0.0f;
        m[0][1] = 0.0f;
        m[0][2] = 0.0f;
        m[1][1] = v0;
        m[2][1] = v1;
        m[1][2] = v1;
        m[2][2] = -v0;
    }
    else
    {
        afDiag[0] = m[0][0];
        afDiag[1] = m[1][1];
        afDiag[2] = m[2][2];
        afSubDiag[0] = m[1][0];
        afSubDiag[1] = m[2][1];
        afSubDiag[2] = 0.0f;
        LocalM128 zero = _mm_setzero_ps();
        _mm_store_ps(&m[0][0], zero);
        _mm_store_ps(&m[1][0], zero);
        _mm_store_ps(&m[2][0], zero);
        m[0][0] = 1.0f;
        m[1][1] = 1.0f;
        m[2][2] = 1.0f;
    }
    for (int iRow = 0; iRow < 3; iRow++)
    {
        int iIter;
        for (iIter = 0; iIter < maxIterations; iIter++)
        {
            int iCol = S_FindCol_FindCol(afSubDiag, iRow);
            if (iCol == iRow)
                break;
            fG = (afDiag[iRow + 1] - afDiag[iRow]) / (2.0f * afSubDiag[iRow]);
            fR = ScalarSqrt((float)((double)(fG * fG) + 1.0));
            if (fG < 0.0f)
                fG = (afDiag[iCol] - afDiag[iRow]) + afSubDiag[iRow] / (fG - fR);
            else
                fG = (afDiag[iCol] - afDiag[iRow]) + afSubDiag[iRow] / (fG + fR);
            fSin = 1.0f;
            fCos = 1.0f;
            fP = 0.0f;
            for (int iM = iCol - 1; iM >= iRow; iM--)
            {
                fF = fSin * afSubDiag[iM];
                fB = fCos * afSubDiag[iM];
                if (ScalarAbs(fF) > ScalarAbs(fG))
                {
                    float ratio = -fG / fF;
                    fSin = (float)(-1.0 / ScalarSqrt((float)((double)(ratio * ratio) + 1.0)));
                    fCos = ratio * fSin;
                    fSin = -fSin;
                    afSubDiag[iM + 1] = fF / fSin;
                }
                else
                {
                    float ratio = -fF / fG;
                    fCos = (float)(-1.0 / ScalarSqrt((float)((double)(ratio * ratio) + 1.0)));
                    fSin = ratio * fCos;
                    fCos = -fCos;
                    afSubDiag[iM + 1] = fG / fCos;
                }
                fG = afDiag[iM + 1] - fP;
                fR = (afDiag[iM] - fG) * fSin + 2.0f * fB * fCos;
                fP = fSin * fR;
                afDiag[iM + 1] = fG + fP;
                fG = fCos * fR - fB;

                for (int j = 0; j < 3; ++j)
                {
                    fR = m[iM + 1][j];
                    m[iM + 1][j] = fSin * m[iM][j] + fCos * fR;
                    m[iM][j] = fCos * m[iM][j] - fSin * fR;
                }
            }
            afDiag[iRow] -= fP;
            afSubDiag[iRow] = fG;
            afSubDiag[iCol] = 0.0f;
        }
        if (iIter == maxIterations)
            return false;
    }
    return true;
}

extern "C" LocalM128 _mm_load_ss(const float*);
extern "C" void _mm_store_ss(float*, LocalM128);
extern "C" LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
extern "C" LocalM128 _mm_set_ps1(float);
extern "C" LocalM128 _mm_add_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_sub_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_mul_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_add_ss(LocalM128, LocalM128);

class S_addByteOffset_SimdReal
{
  public:
    S_addByteOffset_SimdReal(const LocalM128& x) : m_vValue(x)
    {}
    S_addByteOffset_SimdReal(float x)
    {
        m_vValue = _mm_load_ss(&x);
    }
    operator float() const
    {
        float s;
        _mm_store_ss(&s, m_vValue);
        return s;
    }
    __forceinline LocalM128 broadcast() const
    {
        return _mm_shuffle_ps(m_vValue, m_vValue, 0);
    }

  private:
    LocalM128 m_vValue;
};

class S_addByteOffset_Vector4
{
  public:
    inline void set(float a, float b, float c, float d)
    {
        m_vComponents = _mm_setr_ps(a, b, c, d);
    }
    inline void SetAllComponents(float a)
    {
        m_vComponents = _mm_set_ps1(a);
    }
    inline void setAdd4(const S_addByteOffset_Vector4& v0, const S_addByteOffset_Vector4& v1)
    {
        m_vComponents = _mm_add_ps(v0.m_vComponents, v1.m_vComponents);
    }
    inline void setSub4(const S_addByteOffset_Vector4& v0, const S_addByteOffset_Vector4& v1)
    {
        m_vComponents = _mm_sub_ps(v0.m_vComponents, v1.m_vComponents);
    }
    inline void mul4(const S_addByteOffset_SimdReal& s)
    {
        m_vComponents = _mm_mul_ps(s.broadcast(), m_vComponents);
    }
    inline void setMul4(const S_addByteOffset_SimdReal& r, const S_addByteOffset_Vector4& v1)
    {
        m_vComponents = _mm_mul_ps(r.broadcast(), v1.m_vComponents);
    }
    inline void addMul4(const S_addByteOffset_SimdReal& r, const S_addByteOffset_Vector4& v1)
    {
        m_vComponents = _mm_add_ps(m_vComponents, _mm_mul_ps(r.broadcast(), v1.m_vComponents));
    }
    inline S_addByteOffset_SimdReal dot3(const S_addByteOffset_Vector4& a) const
    {
        LocalM128 x2 = _mm_mul_ps(m_vComponents, a.m_vComponents);
        LocalM128 xySum = _mm_add_ss(_mm_shuffle_ps(x2, x2, 0x55), x2);
        return _mm_add_ss(_mm_shuffle_ps(x2, x2, 0xaa), xySum);
    }
    inline float& operator()(int a)
    {
        return reinterpret_cast<float*>(&m_vComponents)[a];
    }
    inline const float& operator()(int a) const
    {
        return reinterpret_cast<const float*>(&m_vComponents)[a];
    }

    LocalM128 m_vComponents;
};

template <typename T> inline T* S_addByteOffset_addByteOffset(T* base, long offset)
{
    return reinterpret_cast<T*>(reinterpret_cast<char*>(base) + offset);
}

// @fnv 0x00d5ae60
// src: GUESS 0x00d5ae60 (confidence: low)
static __declspec(noinline) void S_addByteOffset(const float* verts, int numVerts, int striding,
                                              S_addByteOffset_Vector4& halfExtents, const S_addByteOffset_Vector4* axes,
                                              S_addByteOffset_Vector4& center)
{
    S_addByteOffset_Vector4 minV;
    minV.SetAllComponents(1.3611281e+38f);
    S_addByteOffset_Vector4 maxV;
    maxV.SetAllComponents(-1.3611281e+38f);

    const float* v = verts;
    for (int i = 0; i < numVerts / 3; i++)
    {
        S_addByteOffset_Vector4 p;
        p.set(v[0], v[1], v[2], 0.0f);
        v = S_addByteOffset_addByteOffset(const_cast<float*>(v), striding);
        for (int k = 0; k < 3; k++)
        {
            float d = axes[k].dot3(p);
            if (d < minV(k))
                minV(k) = d;
            if (d > maxV(k))
                maxV(k) = d;
        }
        p.set(v[0], v[1], v[2], 0.0f);
        v = S_addByteOffset_addByteOffset(const_cast<float*>(v), striding);
        for (int k = 0; k < 3; k++)
        {
            float d = axes[k].dot3(p);
            if (d < minV(k))
                minV(k) = d;
            if (d > maxV(k))
                maxV(k) = d;
        }
        p.set(v[0], v[1], v[2], 0.0f);
        v = S_addByteOffset_addByteOffset(const_cast<float*>(v), striding);
        for (int k = 0; k < 3; k++)
        {
            float d = axes[k].dot3(p);
            if (d < minV(k))
                minV(k) = d;
            if (d > maxV(k))
                maxV(k) = d;
        }
    }

    S_addByteOffset_Vector4 c;
    c.setAdd4(maxV, minV);
    c.mul4(0.5f);
    halfExtents.setSub4(maxV, minV);
    halfExtents.mul4(0.5f);
    center.setMul4(c(0), axes[0]);
    center.addMul4(c(1), axes[1]);
    center.addMul4(c(2), axes[2]);
}

struct S_addByteOffset_Strided
{
    const float* m_kVertices;
    int m_iStridedVertexCount;
    int m_iVertexStride;
};

void S_addByteOffset_calcObb(const S_addByteOffset_Strided& sv, S_addByteOffset_Vector4& halfExtents, S_addByteOffset_Vector4* axes,
                       S_addByteOffset_Vector4& center)
{
    S_addByteOffset(sv.m_kVertices, sv.m_iStridedVertexCount, sv.m_iVertexStride, halfExtents, axes, center);
}
