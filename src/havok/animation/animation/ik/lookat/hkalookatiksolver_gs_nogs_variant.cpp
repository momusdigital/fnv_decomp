// src/havok/animation/animation/ik/lookat/hkalookatiksolver_gs_nogs_variant.cpp - flag-variant unit created 2026-10-31 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHsc /Gy (unit src/havok/animation/animation/ik/lookat/hkalookatiksolver.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/havok/animation/animation/ik/lookat/hkalookatiksolver.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/animation/animation/ik/lookat/hkalookatiksolver.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include <xmmintrin.h>
float __cdecl ClampAsin(float value);
float __cdecl ForwardAtan2(float a, float b);
extern "C" const double kDouble_0p0001;
// 1.0e-4, the length epsilon
static const float kZero = 0.0f;
void __cdecl ConvertCartesianToSpherical(__m128* vec);

#include <math.h>
typedef float hkReal;
typedef __m128 hkQuadReal;
extern const hkQuadReal g_rotationOffset_010c71e0;
extern const hkQuadReal absMask_01017d10;  // hkVector4::setAbs4 absMask

class hkaLookAtIkSolver_hkBool
{
  public:
    __forceinline hkaLookAtIkSolver_hkBool(bool b)
    {
        m_cBooleanValue = static_cast<char>(b);
    }
    __forceinline hkaLookAtIkSolver_hkBool& operator=(bool e)
    {
        m_cBooleanValue = static_cast<char>(e);
        return *this;
    }

  private:
    char m_cBooleanValue;
};

class hkaLookAtIkSolver_hkSimdReal
{
  public:
    __forceinline hkaLookAtIkSolver_hkSimdReal(const hkQuadReal& x) : m_vValue(x)
    {}
    __forceinline operator hkReal() const
    {
        hkReal s;
        _mm_store_ss(&s, m_vValue);
        return s;
    }
    __forceinline hkQuadReal broadcast() const
    {
        return _mm_shuffle_ps(m_vValue, m_vValue, 0);
    }
    __forceinline const hkQuadReal& getQuad() const
    {
        return m_vValue;
    }

  private:
    hkQuadReal m_vValue;
};
typedef const hkaLookAtIkSolver_hkSimdReal& hkaLookAtIkSolver_hkSimdRealParameter;

__forceinline hkaLookAtIkSolver_hkSimdReal operator/(hkaLookAtIkSolver_hkSimdRealParameter r, hkaLookAtIkSolver_hkSimdRealParameter s)
{
    return _mm_div_ss(r.getQuad(), s.getQuad());
}

class hkaLookAtIkSolver_hkVector4Comparison
{
  public:
    enum Mask
    {
        MASK_XYZ = 7
    };
    __forceinline int allAreSet(Mask m) const
    {
        return (_mm_movemask_ps(m_uiMask) & m) == m;
    }
    hkQuadReal m_uiMask;
};

class hkaLookAtIkSolver_hkMatrix3;
class hkQuaternion_hkQuaternion;

class hkaLookAtIkSolver_hkVector4
{
  public:
    __forceinline void operator=(const hkaLookAtIkSolver_hkVector4& v)
    {
        m_vComponents = v.m_vComponents;
    }
    __forceinline hkQuadReal& getQuad()
    {
        return m_vComponents;
    }
    __forceinline const hkQuadReal& getQuad() const
    {
        return m_vComponents;
    }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d)
    {
        m_vComponents = _mm_setr_ps(a, b, c, d);
    }
    __forceinline void setAll3(hkReal a)
    {
        m_vComponents = _mm_set_ps1(a);
    }
    __forceinline void setZero4()
    {
        m_vComponents = _mm_setzero_ps();
    }
    __forceinline void setAdd4(const hkaLookAtIkSolver_hkVector4& v0, const hkaLookAtIkSolver_hkVector4& v1)
    {
        m_vComponents = _mm_add_ps(v0.m_vComponents, v1.m_vComponents);
    }
    __forceinline void setSub4(const hkaLookAtIkSolver_hkVector4& v0, const hkaLookAtIkSolver_hkVector4& v1)
    {
        m_vComponents = _mm_sub_ps(v0.m_vComponents, v1.m_vComponents);
    }
    __forceinline void setMul4(const hkaLookAtIkSolver_hkVector4& a, const hkaLookAtIkSolver_hkVector4& b)
    {
        m_vComponents = _mm_mul_ps(a.m_vComponents, b.m_vComponents);
    }
    __forceinline void addMul4(const hkaLookAtIkSolver_hkVector4& x, const hkaLookAtIkSolver_hkVector4& y)
    {
        m_vComponents = _mm_add_ps(m_vComponents, _mm_mul_ps(x.m_vComponents, y.m_vComponents));
    }
    __forceinline void setAddMul4(const hkaLookAtIkSolver_hkVector4& a, const hkaLookAtIkSolver_hkVector4& x,
                                  const hkaLookAtIkSolver_hkVector4& y)
    {
        m_vComponents = _mm_add_ps(a.m_vComponents, _mm_mul_ps(x.m_vComponents, y.m_vComponents));
    }
    __forceinline void setCross(const hkaLookAtIkSolver_hkVector4& v0, const hkaLookAtIkSolver_hkVector4& v1)
    {
        hkQuadReal cross0;
        cross0 = _mm_mul_ps(_mm_shuffle_ps(v0.m_vComponents, v0.m_vComponents, _MM_SHUFFLE(3, 0, 2, 1)),
                            _mm_shuffle_ps(v1.m_vComponents, v1.m_vComponents, _MM_SHUFFLE(3, 1, 0, 2)));
        hkQuadReal cross1;
        cross1 = _mm_mul_ps(_mm_shuffle_ps(v0.m_vComponents, v0.m_vComponents, _MM_SHUFFLE(3, 1, 0, 2)),
                            _mm_shuffle_ps(v1.m_vComponents, v1.m_vComponents, _MM_SHUFFLE(3, 0, 2, 1)));
        m_vComponents = _mm_sub_ps(cross0, cross1);
    }
    __forceinline hkaLookAtIkSolver_hkVector4Comparison compareLessThanEqual4(const hkaLookAtIkSolver_hkVector4& a) const
    {
        hkaLookAtIkSolver_hkVector4Comparison m;
        m.m_uiMask = _mm_cmple_ps(m_vComponents, a.m_vComponents);
        return m;
    }
    __forceinline void setAbs4(const hkaLookAtIkSolver_hkVector4& v)
    {
        m_vComponents = _mm_and_ps(v.m_vComponents, absMask_01017d10);
    }
    __forceinline void setMin4(const hkaLookAtIkSolver_hkVector4& a, const hkaLookAtIkSolver_hkVector4& b)
    {
        m_vComponents = _mm_min_ps(a.getQuad(), b.getQuad());
    }
    __forceinline void setMax4(const hkaLookAtIkSolver_hkVector4& a, const hkaLookAtIkSolver_hkVector4& b)
    {
        m_vComponents = _mm_max_ps(a.getQuad(), b.getQuad());
    }
    __forceinline hkaLookAtIkSolver_hkSimdReal dot3(const hkaLookAtIkSolver_hkVector4& a) const
    {
        hkQuadReal x2 = _mm_mul_ps(m_vComponents, a.m_vComponents);
        hkQuadReal xySum = _mm_add_ss(_mm_shuffle_ps(x2, x2, _MM_SHUFFLE(1, 1, 1, 1)), x2);
        return _mm_add_ss(_mm_shuffle_ps(x2, x2, _MM_SHUFFLE(2, 2, 2, 2)), xySum);
    }
    __forceinline hkaLookAtIkSolver_hkSimdReal length3() const
    {
        return _mm_sqrt_ss(this->dot3(*this).getQuad());
    }
    __forceinline hkaLookAtIkSolver_hkSimdReal lengthInverse3() const
    {
        const hkQuadReal half = _mm_set_ss(0.5f);
        const hkQuadReal three = _mm_set_ss(3.0f);
        const hkQuadReal zero = _mm_set_ss(0.0f);
        const hkQuadReal len2 = this->dot3(*this).getQuad();
        const hkQuadReal len2EqualsZero = _mm_cmpeq_ss(len2, zero);
        const hkQuadReal approx = _mm_rsqrt_ss(len2);
        const hkQuadReal refined =
            _mm_mul_ss(_mm_mul_ss(half, approx), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(len2, approx), approx)));
        return _mm_andnot_ps(len2EqualsZero, refined);
    }
    __forceinline void normalize3()
    {
        hkQuadReal lenInv = lengthInverse3().broadcast();
        m_vComponents = _mm_mul_ps(lenInv, m_vComponents);
    }
    __forceinline void broadcast(int i)
    {
        if (i == 0)
        {
            m_vComponents = _mm_shuffle_ps(m_vComponents, m_vComponents, _MM_SHUFFLE(0, 0, 0, 0));
        }
        else if (i == 1)
        {
            m_vComponents = _mm_shuffle_ps(m_vComponents, m_vComponents, _MM_SHUFFLE(1, 1, 1, 1));
        }
        else if (i == 2)
        {
            m_vComponents = _mm_shuffle_ps(m_vComponents, m_vComponents, _MM_SHUFFLE(2, 2, 2, 2));
        }
        else if (i == 3)
        {
            m_vComponents = _mm_shuffle_ps(m_vComponents, m_vComponents, _MM_SHUFFLE(3, 3, 3, 3));
        }
    }
    __forceinline void setBroadcast(const hkaLookAtIkSolver_hkVector4& v, int i)
    {
        if (i == 0)
        {
            m_vComponents = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, _MM_SHUFFLE(0, 0, 0, 0));
        }
        else if (i == 1)
        {
            m_vComponents = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, _MM_SHUFFLE(1, 1, 1, 1));
        }
        else if (i == 2)
        {
            m_vComponents = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, _MM_SHUFFLE(2, 2, 2, 2));
        }
        else if (i == 3)
        {
            m_vComponents = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, _MM_SHUFFLE(3, 3, 3, 3));
        }
    }
    __forceinline int equals3(const hkaLookAtIkSolver_hkVector4& v, hkReal epsilon) const
    {
        hkaLookAtIkSolver_hkVector4 t;
        t.setSub4(*this, v);
        t.setAbs4(t);
        hkaLookAtIkSolver_hkVector4 epsilon_v;
        epsilon_v.setAll3(epsilon);
        return t.compareLessThanEqual4(epsilon_v).allAreSet(hkaLookAtIkSolver_hkVector4Comparison::MASK_XYZ);
    }
    __forceinline hkReal& operator()(int a)
    {
        return reinterpret_cast<hkReal*>(&m_vComponents)[a];
    }
    __forceinline void SetRotatedDirection(const hkQuaternion_hkQuaternion& quat, const hkaLookAtIkSolver_hkVector4& direction);
    void hkVector4_setMul3(const hkaLookAtIkSolver_hkMatrix3& a, const hkaLookAtIkSolver_hkVector4& b);

    hkQuadReal m_vComponents;
};

class hkQuaternion_hkQuaternion
{
  public:
    __forceinline hkQuaternion_hkQuaternion()
    {}
    __forceinline void operator=(const hkQuaternion_hkQuaternion& q)
    {
        m_vec = q.m_vec;
    }
    __forceinline const hkaLookAtIkSolver_hkVector4& getImag() const
    {
        return m_vec;
    }
    void hkQuaternion_setAxisAngle(const hkaLookAtIkSolver_hkVector4& axis, hkReal angle);
    void setMul(const hkQuaternion_hkQuaternion& q0, const hkQuaternion_hkQuaternion& q1);
    void SetQuaternionProduct(const hkQuaternion_hkQuaternion& q);  // mul
    hkaLookAtIkSolver_hkVector4 m_vec;
};

__forceinline void hkaLookAtIkSolver_hkVector4::SetRotatedDirection(const hkQuaternion_hkQuaternion& quat,
                                                            const hkaLookAtIkSolver_hkVector4& direction)
{
    hkaLookAtIkSolver_hkVector4 minusHalf;
    minusHalf.getQuad() = g_rotationOffset_010c71e0;
    hkaLookAtIkSolver_hkVector4 qreal;
    qreal.setBroadcast(quat.m_vec, 3);
    hkaLookAtIkSolver_hkVector4 q2minus1;
    q2minus1.setAddMul4(minusHalf, qreal, qreal);

    hkaLookAtIkSolver_hkVector4 ret;
    ret.setMul4(direction, q2minus1);

    hkaLookAtIkSolver_hkVector4 imagDotDir;
    imagDotDir.getQuad() = quat.getImag().dot3(direction).getQuad();
    imagDotDir.broadcast(0);
    ret.addMul4(imagDotDir, quat.getImag());

    hkaLookAtIkSolver_hkVector4 imagCrossDir;
    imagCrossDir.setCross(quat.getImag(), direction);
    ret.addMul4(qreal, imagCrossDir);

    this->setAdd4(ret, ret);
}

// local form of hkMatrix3: 0x00ce0290 needs inline matrix construction/setCols and QsTransform getters; shared out-of-line calls do not reproduce exe bytes.
class hkaLookAtIkSolver_hkMatrix3
{
  public:
    __forceinline hkaLookAtIkSolver_hkMatrix3()
    {}
    __forceinline void setCols(const hkaLookAtIkSolver_hkVector4& c0, const hkaLookAtIkSolver_hkVector4& c1,
                               const hkaLookAtIkSolver_hkVector4& c2)
    {
        m_kColumn0 = c0;
        m_kColumn1 = c1;
        m_kColumn2 = c2;
    }
    void _setTranspose(const hkaLookAtIkSolver_hkMatrix3& s);
    hkaLookAtIkSolver_hkVector4 m_kColumn0;
    hkaLookAtIkSolver_hkVector4 m_kColumn1;
    hkaLookAtIkSolver_hkVector4 m_kColumn2;
};

// local form of hkQsTransform: 0x00ce0290 needs inline matrix construction/setCols and QsTransform getters; shared out-of-line calls do not reproduce exe bytes.
class hkaLookAtIkSolver_hkQsTransform
{
  public:
    __forceinline const hkaLookAtIkSolver_hkVector4& getTranslation() const
    {
        return m_vTranslation;
    }
    __forceinline const hkQuaternion_hkQuaternion& getRotation() const
    {
        return m_rotation;
    }
    hkaLookAtIkSolver_hkVector4 m_vTranslation;
    hkQuaternion_hkQuaternion m_rotation;
    hkaLookAtIkSolver_hkVector4 m_vScale;
};

__forceinline hkReal solve_sqrt(hkReal r)
{
    return sqrtf(r);
}
__forceinline hkReal solve_fabs(hkReal r)
{
    return fabsf(r);
}
__forceinline hkReal solve_sin(hkReal r)
{
    return sinf(r);
}
__forceinline hkReal solve_cos(hkReal r)
{
    return cosf(r);
}
__forceinline hkReal solve_max2(hkReal x, hkReal y)
{
    return x > y ? x : y;
}

inline hkReal __cdecl ClampedAcos(hkReal r)
{
    if (solve_fabs(r) >= 1.0f)
    {
        r = (r > 0) ? 0 : 3.14159265358979f;
        return r;
    }
    return acosf(r);
}

class hkaLookAtIkSolver_LookAt
{
  public:
    struct Setup
    {
        hkaLookAtIkSolver_hkVector4 m_kFirstVector;
        hkaLookAtIkSolver_hkVector4 m_kMiddleVector;
        hkaLookAtIkSolver_hkVector4 m_kThirdVector;
        hkReal m_fTrailingReal;
    };
    struct BoneTransformRange
    {
        hkReal m_fFirstRangeValue;
        hkReal m_fSecondRangeValue;
        hkReal m_fThirdRangeValue;
        hkReal m_fFourthRangeValue;
        hkaLookAtIkSolver_hkVector4 m_kRangeVector;
    };
    static hkaLookAtIkSolver_hkBool __cdecl hkaLookAtIkSolver_solve(const Setup& setup, const hkaLookAtIkSolver_hkVector4& targetMS, hkReal gain,
                                                 hkaLookAtIkSolver_hkQsTransform& boneModelSpaceInOut,
                                                 const BoneTransformRange* range);
    static void __cdecl ConvertSphericalToCartesian(hkaLookAtIkSolver_hkVector4& sphericalInCartesianOut);
    static void __cdecl ConvertCartesianToSpherical(hkaLookAtIkSolver_hkVector4& cartesianInSphericalOut);
};

// @fnv 0x00ce0290
// src: XBOX_RETAIL_PDB 0x00ce0290
// pdb: hkaLookAtIkSolver::solve | hkaLookAtIkSolver.obj | retail, upstream name already matches, high
// pdb params: setup, targetMS, gain, boneModelSpaceInOut, range
// pdb locals: vecToTargetMS, assertBuf, ostr, cross, q, limitedVec, worldFromFSU, fsuFromWorld, sideAxisMS, vec, qCorrection, crossCorrection
hkaLookAtIkSolver_hkBool __cdecl hkaLookAtIkSolver_LookAt::hkaLookAtIkSolver_solve(const Setup& setup, const hkaLookAtIkSolver_hkVector4& targetMS,
                                                        hkReal gain, hkaLookAtIkSolver_hkQsTransform& boneModelSpaceInOut,
                                                        const BoneTransformRange* range)
{
    hkReal limitAngle = setup.m_fTrailingReal;
    if (range)
    {
        limitAngle = solve_fabs(range->m_fThirdRangeValue);
        limitAngle = solve_max2(limitAngle, solve_fabs(range->m_fFourthRangeValue));
        limitAngle = solve_max2(limitAngle, solve_fabs(range->m_fFirstRangeValue));
        limitAngle = solve_max2(limitAngle, solve_fabs(range->m_fSecondRangeValue));
    }

    const hkaLookAtIkSolver_hkVector4& bonePosMS = boneModelSpaceInOut.getTranslation();
    hkaLookAtIkSolver_hkVector4 vecToTargetMS;
    vecToTargetMS.setSub4(targetMS, bonePosMS);
    const hkReal targetDist = vecToTargetMS.length3();
    vecToTargetMS.normalize3();

    hkaLookAtIkSolver_hkBool insideLimits(true);

    const hkReal cosTargetAngle = vecToTargetMS.dot3(setup.m_kThirdVector);
    const hkReal cosLimitAngle = solve_cos(limitAngle);
    if (cosTargetAngle < cosLimitAngle)
    {
        hkaLookAtIkSolver_hkVector4 cross;
        cross.setCross(setup.m_kThirdVector, vecToTargetMS);
        cross.normalize3();
        hkQuaternion_hkQuaternion q;
        q.hkQuaternion_setAxisAngle(cross, limitAngle);
        vecToTargetMS.SetRotatedDirection(q, setup.m_kThirdVector);
        insideLimits = false;
    }

    if (range)
    {
        hkaLookAtIkSolver_hkVector4 vecToTargetMSOld = vecToTargetMS;

        hkaLookAtIkSolver_hkVector4 sideAxisMS;
        sideAxisMS.setCross(range->m_kRangeVector, setup.m_kThirdVector);

        hkaLookAtIkSolver_hkMatrix3 worldFromFSU;
        hkaLookAtIkSolver_hkMatrix3 fsuFromWorld;
        worldFromFSU.setCols(setup.m_kThirdVector, sideAxisMS, range->m_kRangeVector);
        fsuFromWorld._setTranspose(worldFromFSU);

        hkaLookAtIkSolver_hkVector4 vec;
        vec.hkVector4_setMul3(fsuFromWorld, vecToTargetMS);
        ConvertCartesianToSpherical(vec);

        hkaLookAtIkSolver_hkVector4 maxVec;
        maxVec.set(3.40282e+38f, range->m_fThirdRangeValue, range->m_fFirstRangeValue, 0.0f);
        hkaLookAtIkSolver_hkVector4 minVec;
        minVec.set(-3.40282e+38f, range->m_fFourthRangeValue, range->m_fSecondRangeValue, 0.0f);

        hkaLookAtIkSolver_hkVector4 limitedVec = vec;
        limitedVec.setMin4(limitedVec, maxVec);
        limitedVec.setMax4(limitedVec, minVec);
        ConvertSphericalToCartesian(limitedVec);

        vecToTargetMS.hkVector4_setMul3(worldFromFSU, limitedVec);

        if (!vecToTargetMS.equals3(vecToTargetMSOld, 0.001f))
        {
            insideLimits = false;
        }
    }

    {
        hkaLookAtIkSolver_hkVector4 fwdMS;
        fwdMS.SetRotatedDirection(boneModelSpaceInOut.getRotation(), setup.m_kFirstVector);

        hkaLookAtIkSolver_hkVector4 cross;
        cross.setCross(fwdMS, vecToTargetMS);
        cross.normalize3();

        const hkReal cosAngle = vecToTargetMS.dot3(fwdMS);
        const hkReal angle = ClampedAcos(cosAngle) * gain;

        hkQuaternion_hkQuaternion q;
        q.hkQuaternion_setAxisAngle(cross, angle);

        const hkReal eyeDistLS = setup.m_kMiddleVector.length3();
        if (eyeDistLS > 0.0)
        {
            hkaLookAtIkSolver_hkVector4 tmpAxis;
            tmpAxis.setCross(setup.m_kFirstVector, setup.m_kMiddleVector);
            tmpAxis.normalize3();

            hkaLookAtIkSolver_hkVector4 projAxis;
            projAxis.setCross(tmpAxis, setup.m_kFirstVector);
            projAxis.normalize3();

            const hkReal eyeHeighLS = projAxis.dot3(setup.m_kMiddleVector) / projAxis.length3();

            const hkReal a1 = eyeHeighLS;
            const hkReal c1 = targetDist;
            const hkReal c12 = c1 * c1;
            const hkReal a12 = a1 * a1;
            const hkReal b1 = solve_sqrt(solve_fabs(c12 - a12));
            const hkReal b12 = b1 * b1;
            const hkReal a2 = solve_sqrt(solve_fabs(-2.0 * c12 * b12 + 2.0 * b12 * a12 + c12 * c12 +
                                                            2.0 * c12 * a12 + b12 * b12 + a12 * a12)) *
                              0.5 / b1;

            hkReal correctionAngle = 0.0f;
            if (a2 != 0.0)
            {
                correctionAngle = ClampedAcos(a1 / a2);
            }

            hkaLookAtIkSolver_hkVector4 eyePositionMS;
            eyePositionMS.SetRotatedDirection(boneModelSpaceInOut.getRotation(), setup.m_kMiddleVector);

            hkaLookAtIkSolver_hkVector4 crossCorrection;
            crossCorrection.setCross(fwdMS, eyePositionMS);
            crossCorrection.normalize3();

            hkQuaternion_hkQuaternion qCorrection;
            qCorrection.hkQuaternion_setAxisAngle(crossCorrection, -correctionAngle);
            q.SetQuaternionProduct(qCorrection);
        }

        {
            hkQuaternion_hkQuaternion newRotation;
            newRotation.setMul(q, boneModelSpaceInOut.getRotation());
            boneModelSpaceInOut.m_rotation = newRotation;
        }
    }

    return insideLimits;
}

// src: GUESS 0x00ce0110 (confidence: low)
void __cdecl hkaLookAtIkSolver_LookAt::ConvertSphericalToCartesian(hkaLookAtIkSolver_hkVector4& sphericalInCartesianOut)
{
    const hkReal r = sphericalInCartesianOut(0);
    const hkReal theta = sphericalInCartesianOut(1);
    const hkReal phi = sphericalInCartesianOut(2);
    const hkReal rcos = solve_cos(phi) * r;
    sphericalInCartesianOut.set(solve_cos(theta) * rcos, solve_sin(theta) * rcos, solve_sin(phi) * r, 0.0f);
}

// src: GUESS 0x00ce01c0 (confidence: low)
void __cdecl hkaLookAtIkSolver_LookAt::ConvertCartesianToSpherical(hkaLookAtIkSolver_hkVector4& cartesianInSphericalOut)
{
    const hkReal eps = 0.0001f;
    const hkReal rho = cartesianInSphericalOut.length3();
    if (rho < eps)
    {
        cartesianInSphericalOut.setZero4();
    }
    else
    {
        const hkReal x = cartesianInSphericalOut(0);
        const hkReal y = cartesianInSphericalOut(1);
        const hkReal z = cartesianInSphericalOut(2);
        const hkReal phi = ::ClampAsin(z / rho);
        const hkReal theta = ::ForwardAtan2(y, x);
        cartesianInSphericalOut.set(rho, theta, phi, 0.0f);
    }
}
