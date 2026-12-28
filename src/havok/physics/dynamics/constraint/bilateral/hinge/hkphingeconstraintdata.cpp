
// src/havok/physics/dynamics/constraint/bilateral/hinge/hkphingeconstraintdata.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/bilateral/hinge/hkphingeconstraintdata.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkBool.h"
#include "../../../../../../../include/hkTransform.h"
#include "../../../../../../../include/hkRotation.h"
#include "../../../../../../../include/hkpConstraintData.h"

typedef float hkReal;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

// No approved include/hkpHingeConstraintData.h exists yet; retain the reflected 0xB0 layout locally.
// pdb: class hkpHingeConstraintData, size 0xb0, bases: hkpConstraintData, 1 members
class hkpHingeConstraintData : public hkpConstraintData
{
public:
    char padC[4];
    char m_atoms[0xA0]; // src: XBOX_RETAIL_PDB +0x10 (old: m_kBridgeAtoms)

    void setMaxLinearImpulse(float value);
    float getMaxLinearImpulse();
    void setBodyToNotify(int bodyIdx);
    unsigned int getNotifiedBodyIndex();
    void* __thiscall getConstraintInfo(int param);
    void SetLocalTransforms(const hkTransform& bodyATransform, const hkTransform& bodyBTransform,
                            const hkVector4& pivot, const hkVector4& axis);
    void SetConstraintPivotFrames(const hkVector4& pivotA, const hkVector4& pivotB,
                     const hkVector4& axisA, const hkVector4& axisB);
    hkBool hkpPointToPlaneConstraintData_isValid() const;
};

// @fnv 0x00cbe1b0
// src: XBOX_DEBUG_PDB 0x00cbe1b0
// pdb: hkpHingeConstraintData::setBodyToNotify | hkpHingeConstraintData.obj | debug, upstream name already matches, high
// pdb params: bodyIdx
// pdb locals: assertBuf, ostr
void hkpHingeConstraintData::setBodyToNotify(int bodyIdx)
{
    reinterpret_cast<unsigned char*>(this)[0xa6] = (unsigned char)(1 << bodyIdx);
}

extern "C" void* __cdecl hkpConstraintData_getConstraintInfoUtil(void* thisPtr, int size, int infoOut);

// @fnv 0x00cbe210
// src: HAVOK_LIB 0x00cbe210
void* __thiscall hkpHingeConstraintData::getConstraintInfo(int param)
{
    return hkpConstraintData_getConstraintInfoUtil((char*)this + 0x10, 0x9c, param);
}

// Writes 5 and 0x28 into target[1] and target[0] when param is nonzero, otherwise writes zeros.
// @fnv 0x00cbe1e0
void __stdcall SetTargetValues(char param, int* target)
{
    if (param)
    {
        target[1] = 5;
        target[0] = 0x28;
    }
    else
    {
        target[1] = 0;
        target[0] = 0;
    }
}

// @fnv 0x00cbe190
// src: HAVOK_LIB 0x00cbe190
void hkpHingeConstraintData::setMaxLinearImpulse(float value)
{
    *(float*)((char*)this + 0xa8) = value;
}

// @fnv 0x00cbe1a0
// src: XBOX_PDB 0x00cbe1a0
float hkpHingeConstraintData::getMaxLinearImpulse()
{
    return *reinterpret_cast<const float*>(reinterpret_cast<const char*>(this) + 0xA8);
}

// Reads a flag byte at +0xA6 and returns it shifted right by one.

// @fnv 0x00cbe1d0
// src: XBOX_DEBUG_PDB 0x00cbe1d0
// pdb: hkpHingeConstraintData::getNotifiedBodyIndex | hkpHingeConstraintData.obj | debug, upstream name already matches, high
// pdb locals: assertBuf, ostr
unsigned int hkpHingeConstraintData::getNotifiedBodyIndex()
{
    return (unsigned int)reinterpret_cast<const unsigned char*>(this)[0xA6] >> 1;
}

// @fnv 0x00cbe230
// src: GUESS 0x00cbe230 (confidence: high)
int __cdecl hkpHingeConstraintData_ReturnOne()
{
    return 1;
}

// The old transform stand-in called hkRotation::IsOrthonormal (0x00CB2E70), as bound by other units.
// @fnv 0x00cbe750
// src: XBOX_RETAIL_PDB 0x00cbe750
// pdb: hkpPointToPlaneConstraintData::isValid | hkpPointToPlaneConstraintData.obj | retail, upstream name already matches, high
hkBool hkpHingeConstraintData::hkpPointToPlaneConstraintData_isValid() const
{
    const hkTransform& transformA = *reinterpret_cast<const hkTransform*>(m_atoms + 0x10);
    const hkTransform& transformB = *reinterpret_cast<const hkTransform*>(m_atoms + 0x50);
    return transformA.m_rotation.IsOrthonormal(0.001f) && transformB.m_rotation.IsOrthonormal(0.001f);
}

#include <xmmintrin.h>
#include <math.h>
namespace fnv_SetLocalTransforms {
// Exe 0x00cbe240 SetLocalTransforms: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
} __m128, LocalM128;
#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++"
{
    LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
    LocalM128 _mm_mul_ps(LocalM128, LocalM128);
    LocalM128 _mm_sub_ps(LocalM128, LocalM128);
    LocalM128 _mm_andnot_ps(LocalM128, LocalM128);
    LocalM128 _mm_setzero_ps(void);
    LocalM128 _mm_add_ss(LocalM128, LocalM128);
    LocalM128 _mm_sub_ss(LocalM128, LocalM128);
    LocalM128 _mm_mul_ss(LocalM128, LocalM128);
    LocalM128 _mm_rsqrt_ss(LocalM128);
    LocalM128 _mm_cmpeq_ss(LocalM128, LocalM128);
    LocalM128 _mm_set_ss(float);
}
#else
extern "C"
{
    LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
    LocalM128 _mm_mul_ps(LocalM128, LocalM128);
    LocalM128 _mm_sub_ps(LocalM128, LocalM128);
    LocalM128 _mm_andnot_ps(LocalM128, LocalM128);
    LocalM128 _mm_setzero_ps(void);
    LocalM128 _mm_add_ss(LocalM128, LocalM128);
    LocalM128 _mm_sub_ss(LocalM128, LocalM128);
    LocalM128 _mm_mul_ss(LocalM128, LocalM128);
    LocalM128 _mm_rsqrt_ss(LocalM128);
    LocalM128 _mm_cmpeq_ss(LocalM128, LocalM128);
    LocalM128 _mm_set_ss(float);
}
#endif

// local hkVector4q form for 0x00cbe240: built on this namespace's own __m128 union with inline const operator(); the shared hkVector4q uses the real __m128 and declares const operator() out of line
union SetLocalTransforms_hkVector4qView
{
    LocalM128 m_vComponents;

    __forceinline hkReal& operator()(int i)
    {
        return reinterpret_cast<hkReal*>(&m_vComponents)[i];
    }
    __forceinline const hkReal& operator()(int i) const
    {
        return reinterpret_cast<const hkReal*>(&m_vComponents)[i];
    }

    void hkVector4_setRotatedInverseDir(const hkRotation& r, const SetLocalTransforms_hkVector4qView& v);
    void hkVector4_setTransformedInversePos(const hkTransform& t, const hkVector4& v);
};

struct hkpSetLocalTransformsAtom
{
    hkUint16 m_type;
    hkUint16 unk02;
    hkUint32 unk04;
    hkUint32 unk08;
    hkUint32 unk0C;
    SetLocalTransforms_hkVector4qView m_kRotationA[3];
    SetLocalTransforms_hkVector4qView m_kTranslationA;
    SetLocalTransforms_hkVector4qView m_kRotationB[3];
    SetLocalTransforms_hkVector4qView m_kTranslationB;
};

static __forceinline hkReal hkFabs(hkReal r)
{
    return (hkReal)fabs(r);
}

static __forceinline void hkNormalize3(SetLocalTransforms_hkVector4qView& v)
{
    LocalM128 p = _mm_mul_ps(v.m_vComponents, v.m_vComponents);
    LocalM128 len2 = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);
    len2 = _mm_add_ss(_mm_shuffle_ps(p, p, 0xaa), len2);
    LocalM128 e = _mm_rsqrt_ss(len2);
    LocalM128 r =
        _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), e), _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(len2, e), e)));
    r = _mm_andnot_ps(_mm_cmpeq_ss(len2, _mm_set_ss(0.0f)), r);
    v.m_vComponents = _mm_mul_ps(_mm_shuffle_ps(r, r, 0), v.m_vComponents);
}

static __forceinline void hkCalculatePerpendicularVector(const SetLocalTransforms_hkVector4qView& in, SetLocalTransforms_hkVector4qView& out)
{
    int min = 0;
    int ok1 = 1;
    int ok2 = 2;

    hkReal a0 = hkFabs(in(0));
    hkReal a1 = hkFabs(in(1));
    hkReal a2 = hkFabs(in(2));

    if (a1 < a0)
    {
        ok1 = 0;
        min = 1;
        a0 = a1;
    }

    if (a2 < a0)
    {
        ok2 = min;
        min = 2;
    }

    out.m_vComponents = _mm_setzero_ps();
    out(ok1) = in(ok2);
    out(ok2) = -in(ok1);
}

static __forceinline void hkSetCross(SetLocalTransforms_hkVector4qView& out, const SetLocalTransforms_hkVector4qView& v0, const SetLocalTransforms_hkVector4qView& v1)
{
    LocalM128 cross0 = _mm_mul_ps(_mm_shuffle_ps(v0.m_vComponents, v0.m_vComponents, 0xc9),
                               _mm_shuffle_ps(v1.m_vComponents, v1.m_vComponents, 0xd2));
    LocalM128 cross1 = _mm_mul_ps(_mm_shuffle_ps(v0.m_vComponents, v0.m_vComponents, 0xd2),
                               _mm_shuffle_ps(v1.m_vComponents, v1.m_vComponents, 0xc9));
    out.m_vComponents = _mm_sub_ps(cross0, cross1);
}

}  // namespace fnv_SetLocalTransforms

// Builds a perpendicular basis from axis, then writes each body's rotation and translation (pivot) into m_kBridgeAtoms via hkVector4_setRotatedInverseDir and hkVector4_setTransformedInversePos.
// @fnv 0x00cbe240
// pdb: hkpPointToPlaneConstraintData::setInWorldSpace | hkpPointToPlaneConstraintData.obj | debug, object-file run extension, low
// pdb params: bodyATransform, bodyBTransform, pivotW, planeNormalW
// pdb locals: assertBuf, ostr
void hkpHingeConstraintData::SetLocalTransforms(const hkTransform& bodyATransform, const hkTransform& bodyBTransform,
                                                  const hkVector4& pivot, const hkVector4& axis)
{
    using namespace fnv_SetLocalTransforms;
    hkpSetLocalTransformsAtom& t = *reinterpret_cast<hkpSetLocalTransformsAtom*>(&m_atoms);
    const SetLocalTransforms_hkVector4qView& axle = reinterpret_cast<const SetLocalTransforms_hkVector4qView&>(axis);

    SetLocalTransforms_hkVector4qView perpToAxle1;
    SetLocalTransforms_hkVector4qView perpToAxle2;
    hkCalculatePerpendicularVector(axle, perpToAxle1);
    hkNormalize3(perpToAxle1);
    hkSetCross(perpToAxle2, axle, perpToAxle1);

    t.m_kRotationA[0].hkVector4_setRotatedInverseDir(bodyATransform.m_rotation, axle);
    t.m_kRotationA[1].hkVector4_setRotatedInverseDir(bodyATransform.m_rotation, perpToAxle1);
    t.m_kRotationA[2].hkVector4_setRotatedInverseDir(bodyATransform.m_rotation, perpToAxle2);
    t.m_kTranslationA.hkVector4_setTransformedInversePos(bodyATransform, pivot);

    t.m_kRotationB[0].hkVector4_setRotatedInverseDir(bodyBTransform.m_rotation, axle);
    t.m_kRotationB[1].hkVector4_setRotatedInverseDir(bodyBTransform.m_rotation, perpToAxle1);
    t.m_kRotationB[2].hkVector4_setRotatedInverseDir(bodyBTransform.m_rotation, perpToAxle2);
    t.m_kTranslationB.hkVector4_setTransformedInversePos(bodyBTransform, pivot);
}


namespace fnv_SetConstraintPivotFrames {
// Exe 0x00cbe240 SetLocalTransforms: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
} __m128, LocalM128;
#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++"
{
    LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
    LocalM128 _mm_mul_ps(LocalM128, LocalM128);
    LocalM128 _mm_sub_ps(LocalM128, LocalM128);
    LocalM128 _mm_andnot_ps(LocalM128, LocalM128);
    LocalM128 _mm_setzero_ps(void);
    LocalM128 _mm_add_ss(LocalM128, LocalM128);
    LocalM128 _mm_sub_ss(LocalM128, LocalM128);
    LocalM128 _mm_mul_ss(LocalM128, LocalM128);
    LocalM128 _mm_rsqrt_ss(LocalM128);
    LocalM128 _mm_cmpeq_ss(LocalM128, LocalM128);
    LocalM128 _mm_set_ss(float);
}
#else
extern "C"
{
    LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
    LocalM128 _mm_mul_ps(LocalM128, LocalM128);
    LocalM128 _mm_sub_ps(LocalM128, LocalM128);
    LocalM128 _mm_andnot_ps(LocalM128, LocalM128);
    LocalM128 _mm_setzero_ps(void);
    LocalM128 _mm_add_ss(LocalM128, LocalM128);
    LocalM128 _mm_sub_ss(LocalM128, LocalM128);
    LocalM128 _mm_mul_ss(LocalM128, LocalM128);
    LocalM128 _mm_rsqrt_ss(LocalM128);
    LocalM128 _mm_cmpeq_ss(LocalM128, LocalM128);
    LocalM128 _mm_set_ss(float);
}
#endif

// local hkVector4q form for 0x00cbe400: built on this namespace's own __m128 union with inline const operator(); the shared hkVector4q uses the real __m128 and declares const operator() out of line
union SetConstraintPivotFrames_hkVector4qView
{
    LocalM128 m_vComponents;

    __forceinline hkReal& operator()(int i)
    {
        return reinterpret_cast<hkReal*>(&m_vComponents)[i];
    }
    __forceinline const hkReal& operator()(int i) const
    {
        return reinterpret_cast<const hkReal*>(&m_vComponents)[i];
    }
};

struct hkMatrix3q
{
    SetConstraintPivotFrames_hkVector4qView m_col[3];
};

struct hkpHingeTransforms
{
    char pad0[0x10];
    hkMatrix3q m_kRotationA;
    SetConstraintPivotFrames_hkVector4qView m_kTranslationA;
    hkMatrix3q m_kRotationB;
    SetConstraintPivotFrames_hkVector4qView m_kTranslationB;
};

static __forceinline hkReal hkFabs(hkReal r)
{
    return (hkReal)fabs(r);
}

static __forceinline void hkNormalize3(SetConstraintPivotFrames_hkVector4qView& v)
{
    LocalM128 p = _mm_mul_ps(v.m_vComponents, v.m_vComponents);
    LocalM128 len2 = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);
    len2 = _mm_add_ss(_mm_shuffle_ps(p, p, 0xaa), len2);
    LocalM128 e = _mm_rsqrt_ss(len2);
    LocalM128 r =
        _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), e), _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(len2, e), e)));
    r = _mm_andnot_ps(_mm_cmpeq_ss(len2, _mm_set_ss(0.0f)), r);
    v.m_vComponents = _mm_mul_ps(_mm_shuffle_ps(r, r, 0), v.m_vComponents);
}

static __forceinline void hkCalculatePerpendicularVector(const SetConstraintPivotFrames_hkVector4qView& in, SetConstraintPivotFrames_hkVector4qView& out)
{
    int min = 0;
    int ok1 = 1;
    int ok2 = 2;

    hkReal a0 = hkFabs(in(0));
    hkReal a1 = hkFabs(in(1));
    hkReal a2 = hkFabs(in(2));

    if (a1 < a0)
    {
        ok1 = 0;
        min = 1;
        a0 = a1;
    }

    if (a2 < a0)
    {
        ok2 = min;
        min = 2;
    }

    out.m_vComponents = _mm_setzero_ps();
    out(ok1) = in(ok2);
    out(ok2) = -in(ok1);
}

static __forceinline void hkSetCross(SetConstraintPivotFrames_hkVector4qView& out, const SetConstraintPivotFrames_hkVector4qView& v0, const SetConstraintPivotFrames_hkVector4qView& v1)
{
    LocalM128 cross0 = _mm_mul_ps(_mm_shuffle_ps(v0.m_vComponents, v0.m_vComponents, 0xc9),
                               _mm_shuffle_ps(v1.m_vComponents, v1.m_vComponents, 0xd2));
    LocalM128 cross1 = _mm_mul_ps(_mm_shuffle_ps(v0.m_vComponents, v0.m_vComponents, 0xd2),
                               _mm_shuffle_ps(v1.m_vComponents, v1.m_vComponents, 0xc9));
    out.m_vComponents = _mm_sub_ps(cross0, cross1);
}

}  // namespace fnv_SetConstraintPivotFrames

// Stores pivotA and pivotB as translations, and builds rotation matrices for A and B from axisA and axisB using hkCalculatePerpendicularVector and hkSetCross.
// @fnv 0x00cbe400
// src: GUESS 0x00cbe400 (confidence: medium)
// pdb: hkpPointToPlaneConstraintData::setInBodySpace | hkpPointToPlaneConstraintData.obj | debug, object-file run extension, low
// pdb params: pivotA, pivotB, planeNormalB
// pdb locals: assertBuf, ostr
void hkpHingeConstraintData::SetConstraintPivotFrames(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& axisA,
                                            const hkVector4& axisB)
{
    using namespace fnv_SetConstraintPivotFrames;
    hkpHingeTransforms& t = *reinterpret_cast<hkpHingeTransforms*>(&m_atoms);

    t.m_kTranslationA.m_vComponents = reinterpret_cast<const SetConstraintPivotFrames_hkVector4qView&>(pivotA).m_vComponents;
    t.m_kTranslationB.m_vComponents = reinterpret_cast<const SetConstraintPivotFrames_hkVector4qView&>(pivotB).m_vComponents;

    SetConstraintPivotFrames_hkVector4qView& axleA = t.m_kRotationA.m_col[0];
    axleA.m_vComponents = reinterpret_cast<const SetConstraintPivotFrames_hkVector4qView&>(axisA).m_vComponents;
    hkNormalize3(axleA);
    hkCalculatePerpendicularVector(axleA, t.m_kRotationA.m_col[1]);
    hkNormalize3(t.m_kRotationA.m_col[1]);
    hkSetCross(t.m_kRotationA.m_col[2], axleA, t.m_kRotationA.m_col[1]);

    SetConstraintPivotFrames_hkVector4qView& axleB = t.m_kRotationB.m_col[0];
    axleB.m_vComponents = reinterpret_cast<const SetConstraintPivotFrames_hkVector4qView&>(axisB).m_vComponents;
    hkNormalize3(axleB);
    hkCalculatePerpendicularVector(axleB, t.m_kRotationB.m_col[1]);
    hkNormalize3(t.m_kRotationB.m_col[1]);
    hkSetCross(t.m_kRotationB.m_col[2], axleB, t.m_kRotationB.m_col[1]);
}

