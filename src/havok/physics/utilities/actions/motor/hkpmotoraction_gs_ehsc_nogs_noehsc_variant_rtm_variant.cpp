
// src/havok/physics/utilities/actions/motor/hkpmotoraction_gs_ehsc_nogs_noehsc_variant_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/havok/physics/utilities/actions/motor/hkpmotoraction_gs_ehsc_nogs_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/actions/motor/hkpmotoraction.cpp
#include "../../../../../../include/hkpMotorAction.h"
#include "../../../../../../include/hkpRigidBody.h"
#include "../../../../../../include/hkVector4.h"
#include "../../../../../../include/Vec4.h"
#include "../../../../../../include/hkMatrix3.h"
#include "../../../../../../include/hkRotation.h"
#include "../../../../../../include/hkSimdReal.h"

#include <xmmintrin.h>

inline hkSimdReal::hkSimdReal(const __m128& x) : m_vValue(x)
{}

inline hkSimdReal::hkSimdReal(float f)
{
    m_vValue = _mm_load_ss(&f);
}

inline hkSimdReal::operator float() const
{
    float s;
    _mm_store_ss(&s, m_vValue);
    return s;
}


inline hkMatrix3::hkMatrix3()
{}

__forceinline hkSimdReal hkVector4::dot3(const hkVector4& x) const
{
    __m128 x2 = _mm_mul_ps(m_vComponents, x.m_vComponents);
    __m128 res = _mm_add_ss(_mm_shuffle_ps(x2, x2, 0xAA), _mm_add_ss(_mm_shuffle_ps(x2, x2, 0x55), x2));
    return res;
}

inline void hkVector4::setMul4(const hkSimdReal& r, const hkVector4& x)
{
    m_vComponents = _mm_mul_ps(_mm_shuffle_ps(r.m_vValue, r.m_vValue, 0), x.m_vComponents);
}

struct TimeInterval
{
    float m_uiStartTime;
    float m_fEndTime;
    float m_fTimeStep;
};

struct Motion
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void GetInertiaLocal(hkMatrix3& m) const;
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void StepMotion(float dt, const hkVector4& t);
    int unk04;
    int unk08;
    int unk0C;
};

// The shared hkpMotion has untyped vf14/vf60 slots; retain Motion above
// until it declares GetInertiaLocal and StepMotion with their arguments.
inline void StepMotion(hkpRigidBody* rb, float dt, const hkVector4& t)
{
    rb->hkpEntity_activate();
    reinterpret_cast<Motion*>(&rb->m_motion)->StepMotion(dt, t);
}

// The shared hkpMotorAction does not yet declare this entry point.
struct MotorAction : hkpMotorAction
{
    void hkpMotorAction_applyAction(const TimeInterval& stepInfo);
};

// @fnv 0x00d4d860
// src: HAVOK_SRC 0x00d4d860
// pdb: hkpMotorAction::applyAction | hkpMotorAction.obj | retail, upstream name already matches, high
// pdb params: stepInfo
// pdb locals: m, newTorque
void MotorAction::hkpMotorAction_applyAction(const TimeInterval& stepInfo)
{
    if (!m_active)
        return;
    hkpRigidBody* rb = static_cast<hkpRigidBody*>(m_entity);

    hkVector4 currentAngVel;
    const hkRotation& rotation = reinterpret_cast<const hkRotation&>(
        rb->m_motion.m_kMotionState.m_transform);
    currentAngVel.hkVector4_setRotatedInverseDir(rotation, rb->m_motion.m_kAngularVelocity);

    const hkVector4& axis = m_axis;
    float currentRate = currentAngVel.dot3(axis);
    float deltaRate = m_spinRate - currentRate;
    hkVector4 angularDelta;
    angularDelta.setMul4(hkSimdReal(deltaRate * m_gain), axis);

    __declspec(align(16)) hkMatrix3 worldInertia;
    reinterpret_cast<const Motion*>(&rb->m_motion)->GetInertiaLocal(worldInertia);

    angularDelta.hkVector4_setMul3(worldInertia, angularDelta);
    angularDelta.hkVector4_setRotatedDir(rotation, angularDelta);

    StepMotion(rb, stepInfo.m_fTimeStep, angularDelta);
}
