
// src/havok/physics/dynamics/motion/rigid/hkpspheremotion_gs_ehsc_nogs_noehsc_variant_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/havok/physics/dynamics/motion/rigid/hkpspheremotion_gs_ehsc_nogs_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/motion/rigid/hkpspheremotion.cpp
#include "../../../../../../include/hkBaseObject.h"
#include "../../../../../../include/hkReferencedObject.h"
#include "../../../../../../include/hkVector4.h"
#include "../../../../../../include/hkMatrix3.h"
#include "../../../../../../include/hkpSphereMotion.h"

extern "C" void _ReadWriteBarrier();

// The shared sphere header has no force overrides; these adapters retain ECX=this and the original stack arguments.
// @fnv 0x00d1e4d0
void __fastcall ApplySphereForce(hkpSphereMotion* motion, void*, float dt, const hkVector4& force)
{
    hkVector4 v;
    __m128 time = _mm_load_ss(&dt);
    _ReadWriteBarrier();
    v.m_vComponents = _mm_mul_ps(_mm_shuffle_ps(time, time, 0), force.m_vComponents);
    _ReadWriteBarrier();
    hkVector4 change;
    __m128 mass = _mm_load_ps(&motion->m_inertiaAndMassInv.x);
    __m128 inverseMass = _mm_shuffle_ps(mass, mass, 255);
    change.m_vComponents = _mm_mul_ps(_mm_shuffle_ps(inverseMass, inverseMass, 0), v.m_vComponents);
    motion->m_kTranslationalVelocity.add4(change);
}

// @fnv 0x00d1e520
// src: XBOX_RETAIL_PDB 0x82a02f90
// pdb: hkpSphereMotion::applyForce | hkpSphereMotion.obj | retail, vtable slot, high
// pdb params: deltaTime, force, p
// pdb locals: impulse
void __fastcall hkpSphereMotion_applyForce(hkpSphereMotion* motion, void*, float dt,
                                      const hkVector4& force, const hkVector4& point)
{
    __m128 s = _mm_load_ss(&dt);
    __m128 bc = _mm_shuffle_ps(s, s, 0);
    hkVector4 impulse;
    impulse.m_vComponents = _mm_mul_ps(bc, force.m_vComponents);
    motion->ApplyImpulseAtPoint(impulse, point);
}
