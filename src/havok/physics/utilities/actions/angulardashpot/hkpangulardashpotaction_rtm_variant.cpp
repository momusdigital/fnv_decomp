// src/havok/physics/utilities/actions/angulardashpot/hkpangulardashpotaction_rtm_variant.cpp - variant unit created 2026-11-01 by rtm_route.py: community reworks of src/havok/physics/utilities/actions/angulardashpot/hkpangulardashpotaction.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with) and /MT /O2 /GS /EHsc /Gy (unit lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton.

// src/havok/physics/utilities/actions/angulardashpot/hkpangulardashpotaction.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/utilities/actions/angulardashpot/hkpangulardashpotaction.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../../../../../include/hkpAngularDashpotAction.h"
#include "../../../../../../include/hkQuaternion.h"
#include "../../../../../../include/hkReferencedObject.h"
#include "../../../../../../include/hkpEntity.h"
#include "../../../../../../include/hkpMotion.h"
#include "../../../../../../include/hkStepInfo.h"

namespace AngularDashpotApplyD4DCB0 {

// Exe 0x00d4dcb0 applyAction: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    struct
    {
        float x, y, z, w;
    } lanes;
} __m128, LocalM128;
typedef LocalM128 DashpotQuadD4DCB0;

#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++" DashpotQuadD4DCB0 _mm_xor_ps(DashpotQuadD4DCB0 a, DashpotQuadD4DCB0 b);
extern "C++" DashpotQuadD4DCB0 _mm_load_ss(const float* x);
extern "C++" DashpotQuadD4DCB0 _mm_shuffle_ps(DashpotQuadD4DCB0 a, DashpotQuadD4DCB0 b, int n);
#else
extern "C" DashpotQuadD4DCB0 _mm_xor_ps(DashpotQuadD4DCB0 a, DashpotQuadD4DCB0 b);
extern "C" DashpotQuadD4DCB0 _mm_load_ss(const float* x);
extern "C" DashpotQuadD4DCB0 _mm_shuffle_ps(DashpotQuadD4DCB0 a, DashpotQuadD4DCB0 b, int n);
#endif
static __forceinline DashpotQuadD4DCB0 splat(const float& x)
{
    DashpotQuadD4DCB0 t = AngularDashpotApplyD4DCB0::_mm_load_ss(&x);
    return AngularDashpotApplyD4DCB0::_mm_shuffle_ps(t, t, 0);
}
#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++" DashpotQuadD4DCB0 _mm_setzero_ps();
extern "C++" DashpotQuadD4DCB0 _mm_mul_ps(DashpotQuadD4DCB0 a, DashpotQuadD4DCB0 b);
extern "C++" DashpotQuadD4DCB0 _mm_add_ps(DashpotQuadD4DCB0 a, DashpotQuadD4DCB0 b);
extern "C++" DashpotQuadD4DCB0 _mm_sub_ps(DashpotQuadD4DCB0 a, DashpotQuadD4DCB0 b);
#else
extern "C" DashpotQuadD4DCB0 _mm_setzero_ps();
extern "C" DashpotQuadD4DCB0 _mm_mul_ps(DashpotQuadD4DCB0 a, DashpotQuadD4DCB0 b);
extern "C" DashpotQuadD4DCB0 _mm_add_ps(DashpotQuadD4DCB0 a, DashpotQuadD4DCB0 b);
extern "C" DashpotQuadD4DCB0 _mm_sub_ps(DashpotQuadD4DCB0 a, DashpotQuadD4DCB0 b);
#endif

extern "C" double g_dMaxDeathPushBackT8;
extern const float kFloat_0p001_01017d00 = 0.001f;

static const DashpotQuadD4DCB0 DashpotNegXY = {{-0.0f, -0.0f, -0.0f, 0.0f}};
static const DashpotQuadD4DCB0 DashpotNegAll = {{-0.0f, -0.0f, -0.0f, -0.0f}};

// hkQuaternion fallback: product at 0x00c66320 needs noalias; the shared declaration changes applyAction from 323 to 326 bytes.
struct DashpotQuaternionMath
{
    DashpotQuadD4DCB0 m_vec;
    __declspec(noalias) void setMul(const DashpotQuadD4DCB0* a, const DashpotQuadD4DCB0* b);
    float hkQuaternion_getAngle();
};

class AngularDashpotApplyAction : public hkpAngularDashpotAction
{
  public:
    void applyAction(const hkStepInfo& stepInfo);
};

// @fnv 0x00d4dcb0
// src: XBOX_RETAIL_PDB 0x00d4dcb0
// pdb: hkpAngularDashpotAction::applyAction | hkpAngularDashpotAction.obj | retail, vtable slot, high
// pdb params: stepInfo
// pdb locals: rrot, impulse, angle, assertBuf, ostr
void AngularDashpotApplyAction::applyAction(const hkStepInfo& stepInfo)
{
    float w = stepInfo.m_deltaTime * g_dMaxDeathPushBackT8;
    hkpEntity* aEnt = m_entityA;
    hkpEntity* bEnt = m_entityB;
    struct AngularDashpotVectors
    {
        DashpotQuaternionMath qprod;
        DashpotQuadD4DCB0 tmp;
    } v;
    DashpotQuaternionMath* __restrict quat = &v.qprod;
    quat->setMul((const DashpotQuadD4DCB0*)&bEnt->m_motion.m_kMotionState.m_kSweptTransform.m_rotation1, (DashpotQuadD4DCB0*)&m_rotation);

    v.tmp = AngularDashpotApplyD4DCB0::_mm_xor_ps(v.qprod.m_vec, DashpotNegXY);
    quat->setMul((const DashpotQuadD4DCB0*)&aEnt->m_motion.m_kMotionState.m_kSweptTransform.m_rotation1, &v.tmp);
    v.tmp = AngularDashpotApplyD4DCB0::_mm_sub_ps(reinterpret_cast<const DashpotQuadD4DCB0&>(aEnt->m_motion.m_kAngularVelocity), reinterpret_cast<const DashpotQuadD4DCB0&>(bEnt->m_motion.m_kAngularVelocity));

    float t = quat->hkQuaternion_getAngle();

    DashpotQuadD4DCB0 corr = AngularDashpotApplyD4DCB0::_mm_setzero_ps();
    if (t > kFloat_0p001_01017d00)
        corr = AngularDashpotApplyD4DCB0::_mm_mul_ps(splat(t), quat->m_vec);

    DashpotQuadD4DCB0 strength, damping;
    {
        float ws0 = w * m_strength;
        strength = AngularDashpotApplyD4DCB0::_mm_load_ss(&ws0);
    }
    {
        float ws1 = w * m_damping;
        damping = AngularDashpotApplyD4DCB0::_mm_load_ss(&ws1);
    }
    union AngularDashpotImpulse
    {
        DashpotQuadD4DCB0 v;
    };
    AngularDashpotImpulse impulse;
    DashpotQuadD4DCB0& sum = impulse.v;
    sum = AngularDashpotApplyD4DCB0::_mm_add_ps(AngularDashpotApplyD4DCB0::_mm_mul_ps(AngularDashpotApplyD4DCB0::_mm_shuffle_ps(damping, damping, 0), v.tmp),
                     AngularDashpotApplyD4DCB0::_mm_mul_ps(AngularDashpotApplyD4DCB0::_mm_shuffle_ps(strength, strength, 0), corr));

    bEnt->Update_00c9c1d0();
    bEnt->m_motion.ApplyAngularImpulseToBodies(reinterpret_cast<const hkVector4&>(sum));
    sum = AngularDashpotApplyD4DCB0::_mm_xor_ps(sum, DashpotNegAll);
    aEnt->Update_00c9c1d0();
    aEnt->m_motion.ApplyAngularImpulseToBodies(reinterpret_cast<const hkVector4&>(sum));
}

}
