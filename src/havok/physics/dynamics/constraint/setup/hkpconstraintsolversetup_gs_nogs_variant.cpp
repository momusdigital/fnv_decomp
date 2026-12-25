
// src/havok/physics/dynamics/constraint/setup/hkpconstraintsolversetup_gs_nogs_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/setup/hkpconstraintsolversetup.cpp
#include "../../../../../../include/hkVector4.h"
#include "../../../../../../include/hkpEntity.h"
#include "../../../../../../include/hkpWorld.h"
#include "../../../../../../include/hkpVelocityAccumulator.h"

// The copied declarations for the parent unit's 0x00d88670 are unused in this variant.

void __cdecl hkRigidMotionUtilApplyAccumulators(void* a0, void* a1, hkpVelocityAccumulator* acc, hkpMotion** sub, int a4, int a5);
void __cdecl hkpEntityAabbUtil_entityBatchRecalcAabb(void* collisionInput, hkpEntity** entityBatch, int numEntities);

// @fnv 0x00d88580
// src: COMMUNITY 0x00d88580
// pdb: hkpConstraintSolverSetup::oneStepIntegrate | hkpConstraintSolverSetup.obj | retail, upstream name already matches, high
// pdb params: si, info, accumulatorsBase, entities, numEntities
// pdb locals: motion, accu, entity
void __cdecl hkpConstraintSolverSetup_oneStepIntegrate(void* si, void* info, int accumulatorsBase, hkpEntity** entities, int numEntities)
{
    for (int i = 0; i < numEntities; ++i)
    {
        hkpEntity* entity = entities[i];
        hkpMotion* sub = &entity->m_motion;
        const hkpVelocityAccumulator* source = (hkpVelocityAccumulator*)((char*)entity->m_solverData + accumulatorsBase);
        hkpVelocityAccumulator acc;
        acc.m_type = source->m_type;
        acc.m_uiDeactivationClass = source->m_uiDeactivationClass;
        acc.m_fGravityFactor = source->m_fGravityFactor;
        acc.m_vLinearVelocity = source->m_vLinearVelocity;
        acc.m_vAngularVelocity = source->m_vAngularVelocity;
        acc.m_vInverseInertiaAndMass = source->m_vInverseInertiaAndMass;
        acc.m_vCenterOfMass = source->m_vCenterOfMass;
        acc.m_scratch1 = source->m_scratch1;
        acc.m_scratch2 = source->m_scratch2;
        acc.m_scratch3 = source->m_scratch3;
        acc.m_vCenterOfMass = acc.m_vLinearVelocity;
        acc.m_scratch1 = acc.m_vAngularVelocity;
        unsigned char saved = sub->m_deactivationIntegrateCounter;
        sub->m_deactivationIntegrateCounter = 0xff;
        hkRigidMotionUtilApplyAccumulators(si, info, &acc, &sub, 1, 0);
        hkpEntityAabbUtil_entityBatchRecalcAabb(((hkpWorld*)entity->m_world)->m_collisionInput, &entity, 1);
        sub->m_deactivationIntegrateCounter = saved;
    }
}
