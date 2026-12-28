
// src/havok/physics/dynamics/constraint/bilateral/pointtoplane/hkppointtoplaneconstraintdata.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/bilateral/pointtoplane/hkppointtoplaneconstraintdata.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// havok/hkpPointToPlaneConstraintData.h (generated include/havok value types) conflicts with the shared hkRotation and is unused here.
#include "../../../../../../../include/hkRotation.h"

// Sets b[0] and b[1] to 8 and 1 when a is nonzero, otherwise to 0 and 0.
// @fnv 0x00d84780
// src: XBOX_PDB 0x00d84780
void __stdcall hkpPointToPlaneConstraintData_getRuntimeInfo(unsigned char a, int* pData)
{
    if (a)
    {
        pData[1] = 1;
        pData[0] = 8;
    }
    else
    {
        pData[1] = 0;
        pData[0] = 0;
    }
}

extern "C" void* __cdecl hkpConstraintData_getConstraintInfoUtil(void*, int, int);

struct PopulateInfo_Class
{
    void* PopulateInfo(int a);
};

// @fnv 0x00d84760
void* PopulateInfo_Class::PopulateInfo(int a)
{
    return hkpConstraintData_getConstraintInfoUtil((char*)this + 0x10, 0x94, a);
}

// @fnv 0x00d847b0
// src: GUESS 0x00d847b0 (confidence: high)
int __cdecl hkpPointToPlaneConstraintData_ReturnConstant_14()
{
    return 14;
}

struct ValidationResult
{
    unsigned char value;
    ValidationResult(bool result) : value(result)
    {}
};
struct CheckValid_Class
{
    ValidationResult CheckValid();
};
// Returns true if the rotations at offset 0x20 and 0x60 (atom transforms) are both orthonormal within 0.001.
// @fnv 0x00d84b70
// pdb: NiBSplineBasisData::CreateClone | NiBSplineBasisData.obj | debug, object-file run extension, low
// pdb params: kCloning
// pdb locals: pkObject
ValidationResult CheckValid_Class::CheckValid()
{
    const hkRotation* pFirstRotation = (const hkRotation*)((char*)this + 0x20);
    const hkRotation* pSecondRotation = (const hkRotation*)((char*)this + 0x60);
    return pFirstRotation->IsOrthonormal(0.001f) && pSecondRotation->IsOrthonormal(0.001f);
}

#include <xmmintrin.h>
#include <math.h>
namespace fnv_SetFromTransforms {
// Exe 0x00d847c0 SetFromTransforms: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
} __m128, LocalM128;
#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++" LocalM128 _mm_setzero_ps(void);
extern "C++" LocalM128 _mm_set_ss(float);
extern "C++" LocalM128 _mm_mul_ps(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_sub_ps(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_mul_ss(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_add_ss(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_sub_ss(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_rsqrt_ss(LocalM128);
extern "C++" LocalM128 _mm_cmpeq_ss(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_andnot_ps(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
#else
extern "C" LocalM128 _mm_setzero_ps(void);
extern "C" LocalM128 _mm_set_ss(float);
extern "C" LocalM128 _mm_mul_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_sub_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_mul_ss(LocalM128, LocalM128);
extern "C" LocalM128 _mm_add_ss(LocalM128, LocalM128);
extern "C" LocalM128 _mm_sub_ss(LocalM128, LocalM128);
extern "C" LocalM128 _mm_rsqrt_ss(LocalM128);
extern "C" LocalM128 _mm_cmpeq_ss(LocalM128, LocalM128);
extern "C" LocalM128 _mm_andnot_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
#endif

struct NiBSplineBasisData_Vec
{
    LocalM128 q;
    float& operator()(int i)
    {
        return q.m128_f32[i];
    }
    const float& operator()(int i) const
    {
        return q.m128_f32[i];
    }
    void setZero4()
    {
        q = _mm_setzero_ps();
    }
    __forceinline void normalize3()
    {
        LocalM128 v = q;
        LocalM128 x2 = _mm_mul_ps(v, v);
        LocalM128 len2 = _mm_add_ss(_mm_shuffle_ps(x2, x2, 0x55), x2);
        len2 = _mm_add_ss(_mm_shuffle_ps(x2, x2, 0xaa), len2);
        LocalM128 e = _mm_rsqrt_ss(len2);
        LocalM128 mask = _mm_cmpeq_ss(len2, _mm_set_ss(0.0f));
        LocalM128 t = _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(len2, e), e));
        LocalM128 r = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), e), t);
        r = _mm_andnot_ps(mask, r);
        q = _mm_mul_ps(_mm_shuffle_ps(r, r, 0), v);
    }
    void setCross(const NiBSplineBasisData_Vec& a, const NiBSplineBasisData_Vec& b)
    {
        LocalM128 c0 = _mm_mul_ps(_mm_shuffle_ps(a.q, a.q, 0xc9), _mm_shuffle_ps(b.q, b.q, 0xd2));
        LocalM128 c1 = _mm_mul_ps(_mm_shuffle_ps(a.q, a.q, 0xd2), _mm_shuffle_ps(b.q, b.q, 0xc9));
        q = _mm_sub_ps(c0, c1);
    }
};

static inline float NiBSplineBasisData_SetBasis(float r)
{
    return (float)fabs(r);
}

static __forceinline void SetBasis_00d849a0(const NiBSplineBasisData_Vec& vectorIn, NiBSplineBasisData_Vec& biVectorOut)
{
    int minIdx = 0;
    int ok1 = 1;
    int ok2 = 2;
    float a0 = NiBSplineBasisData_SetBasis(vectorIn(0));
    float a1 = NiBSplineBasisData_SetBasis(vectorIn(1));
    float a2 = NiBSplineBasisData_SetBasis(vectorIn(2));
    if (a1 < a0)
    {
        ok1 = 0;
        minIdx = 1;
        a0 = a1;
    }
    if (a2 < a0)
    {
        ok2 = minIdx;
        minIdx = 2;
    }
    biVectorOut.setZero4();
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}

struct NiBSplineBasisData_Rot
{
    NiBSplineBasisData_Vec col0;
    NiBSplineBasisData_Vec col1;
    NiBSplineBasisData_Vec col2;
    NiBSplineBasisData_Vec& getColumn(int i)
    {
        return (&col0)[i];
    }
};

struct SetFromTransforms_Out : public NiBSplineBasisData_Vec
{
    void setRotatedInverseDir(const NiBSplineBasisData_Rot& r, const NiBSplineBasisData_Vec& v);
};

struct SetFromTransforms_Trans
{
    NiBSplineBasisData_Rot m_rotation;
    NiBSplineBasisData_Vec m_vTranslation;
};

struct SetFromTransforms_Pos : public NiBSplineBasisData_Vec
{
    void SetTransformedPosition(const SetFromTransforms_Trans& t, const NiBSplineBasisData_Vec& v);
};

struct SetFromTransforms_PointToPlane
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    NiBSplineBasisData_Vec m_20;
    NiBSplineBasisData_Vec m_30;
    NiBSplineBasisData_Vec m_40;
    SetFromTransforms_Pos m_50;
    NiBSplineBasisData_Rot m_60;
    SetFromTransforms_Pos m_90;
    unsigned short unkA0;
    unsigned char m_a2;
    void SetFromTransforms(const SetFromTransforms_Trans& bodyA, const SetFromTransforms_Trans& bodyB, const NiBSplineBasisData_Vec& pivot,
                           const NiBSplineBasisData_Vec& normal);
};

// Stores pivot transformed by each body into m_50 and m_90, resets m_20/m_30/m_40 to unit axes, and builds m_60 from normal and bodyB's rotation.
// @fnv 0x00d847c0
void SetFromTransforms_PointToPlane::SetFromTransforms(const SetFromTransforms_Trans& bodyA, const SetFromTransforms_Trans& bodyB,
                                            const NiBSplineBasisData_Vec& pivot, const NiBSplineBasisData_Vec& normal)
{
    m_50.SetTransformedPosition(bodyA, pivot);
    m_90.SetTransformedPosition(bodyB, pivot);
    m_20.setZero4();
    m_30.setZero4();
    m_40.setZero4();
    m_20(0) = 1.0f;
    m_30(1) = 1.0f;
    m_40(2) = 1.0f;

    NiBSplineBasisData_Rot& rot = m_60;
    int n = m_a2;
    static_cast<SetFromTransforms_Out&>(rot.getColumn(n)).setRotatedInverseDir(bodyB.m_rotation, normal);
    int i1 = (n + 1) % 3;

    SetBasis_00d849a0(rot.getColumn(n), rot.getColumn(i1));
    rot.getColumn(i1).normalize3();

    rot.getColumn((n + 2) % 3).setCross(rot.getColumn(n), rot.getColumn(i1));
}
}  // namespace fnv_SetFromTransforms

namespace fnv_SetBasis {
// Exe 0x00d847c0 SetFromTransforms: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
} __m128, LocalM128;
#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++" LocalM128 _mm_setzero_ps(void);
extern "C++" LocalM128 _mm_set_ss(float);
extern "C++" LocalM128 _mm_mul_ps(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_sub_ps(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_mul_ss(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_add_ss(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_sub_ss(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_rsqrt_ss(LocalM128);
extern "C++" LocalM128 _mm_cmpeq_ss(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_andnot_ps(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
#else
extern "C" LocalM128 _mm_setzero_ps(void);
extern "C" LocalM128 _mm_set_ss(float);
extern "C" LocalM128 _mm_mul_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_sub_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_mul_ss(LocalM128, LocalM128);
extern "C" LocalM128 _mm_add_ss(LocalM128, LocalM128);
extern "C" LocalM128 _mm_sub_ss(LocalM128, LocalM128);
extern "C" LocalM128 _mm_rsqrt_ss(LocalM128);
extern "C" LocalM128 _mm_cmpeq_ss(LocalM128, LocalM128);
extern "C" LocalM128 _mm_andnot_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
#endif

struct NiBSplineBasisData_Vec
{
    LocalM128 q;
    float& operator()(int i)
    {
        return q.m128_f32[i];
    }
    const float& operator()(int i) const
    {
        return q.m128_f32[i];
    }
    void setZero4()
    {
        q = _mm_setzero_ps();
    }
    __forceinline void normalize3()
    {
        LocalM128 v = q;
        LocalM128 x2 = _mm_mul_ps(v, v);
        LocalM128 len2 = _mm_add_ss(_mm_shuffle_ps(x2, x2, 0x55), x2);
        len2 = _mm_add_ss(_mm_shuffle_ps(x2, x2, 0xaa), len2);
        LocalM128 e = _mm_rsqrt_ss(len2);
        LocalM128 mask = _mm_cmpeq_ss(len2, _mm_set_ss(0.0f));
        LocalM128 t = _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(len2, e), e));
        LocalM128 r = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), e), t);
        r = _mm_andnot_ps(mask, r);
        q = _mm_mul_ps(_mm_shuffle_ps(r, r, 0), v);
    }
    void setCross(const NiBSplineBasisData_Vec& a, const NiBSplineBasisData_Vec& b)
    {
        LocalM128 c0 = _mm_mul_ps(_mm_shuffle_ps(a.q, a.q, 0xc9), _mm_shuffle_ps(b.q, b.q, 0xd2));
        LocalM128 c1 = _mm_mul_ps(_mm_shuffle_ps(a.q, a.q, 0xd2), _mm_shuffle_ps(b.q, b.q, 0xc9));
        q = _mm_sub_ps(c0, c1);
    }
};

static inline float NiBSplineBasisData_SetBasis(float r)
{
    return (float)fabs(r);
}

static __forceinline void SetBasis_00d849a0(const NiBSplineBasisData_Vec& vectorIn, NiBSplineBasisData_Vec& biVectorOut)
{
    int minIdx = 0;
    int ok1 = 1;
    int ok2 = 2;
    float a0 = NiBSplineBasisData_SetBasis(vectorIn(0));
    float a1 = NiBSplineBasisData_SetBasis(vectorIn(1));
    float a2 = NiBSplineBasisData_SetBasis(vectorIn(2));
    if (a1 < a0)
    {
        ok1 = 0;
        minIdx = 1;
        a0 = a1;
    }
    if (a2 < a0)
    {
        ok2 = minIdx;
        minIdx = 2;
    }
    biVectorOut.setZero4();
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}

struct NiBSplineBasisData_Rot
{
    NiBSplineBasisData_Vec col0;
    NiBSplineBasisData_Vec col1;
    NiBSplineBasisData_Vec col2;
    NiBSplineBasisData_Vec& getColumn(int i)
    {
        return (&col0)[i];
    }
};

struct NiBSplineBasisData
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    NiBSplineBasisData_Vec m_20;
    NiBSplineBasisData_Vec m_30;
    NiBSplineBasisData_Vec m_40;
    NiBSplineBasisData_Vec m_50;
    NiBSplineBasisData_Rot m_60;
    NiBSplineBasisData_Vec m_90;
    unsigned short unkA0;
    unsigned char m_a2;
    void SetBasis(const NiBSplineBasisData_Vec& a1, const NiBSplineBasisData_Vec& a2, const NiBSplineBasisData_Vec& a3);
};

// Stores a1 and a2 into m_50 and m_90, initializes m_20, m_30, m_40 to the identity basis, and builds the m_60 rotation from a3 and m_a2.
// @fnv 0x00d849a0
// src: XBOX_DEBUG_PDB 0x00d849a0
// pdb: NiBSplineBasisData::SetBasis | NiBSplineBasisData.obj | debug, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: pkBasisDegree3
void NiBSplineBasisData::SetBasis(const NiBSplineBasisData_Vec& a1, const NiBSplineBasisData_Vec& a2, const NiBSplineBasisData_Vec& a3)
{
    m_50.q = a1.q;
    m_90.q = a2.q;
    m_20.setZero4();
    m_30.setZero4();
    m_40.setZero4();
    m_20(0) = 1.0f;
    m_30(1) = 1.0f;
    m_40(2) = 1.0f;

    NiBSplineBasisData_Rot& rot = m_60;
    int n = m_a2;
    rot.getColumn(n).q = a3.q;
    int i1 = (n + 1) % 3;

    SetBasis_00d849a0(rot.getColumn(n), rot.getColumn(i1));
    rot.getColumn(i1).normalize3();

    int i2 = (n + 2) % 3;
    rot.getColumn(i2).setCross(rot.getColumn(n), rot.getColumn(i1));
}
}  // namespace fnv_SetBasis
