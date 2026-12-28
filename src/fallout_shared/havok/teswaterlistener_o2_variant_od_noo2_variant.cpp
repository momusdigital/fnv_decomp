#include "../../../include/ExtraDataList.h"
#include "../../../include/BSOcclusionPlane.h"
#include "../../../include/BSThread.h"
#include "../../../include/TESDataHandler.h"

// src/fallout_shared/havok/teswaterlistener_o2_variant_od_noo2_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /GS /EHsc /Gy /Od (unit src/fallout_shared/havok/teswaterlistener_o2_variant.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/fallout_shared/havok/teswaterlistener_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout_shared/havok/teswaterlistener.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.
// src/fallout_shared/havok/teswaterlistener.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/teswaterlistener.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
struct hkpEntityListener
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall DestroyResettableDualBase();
};
void __cdecl _Deallocate(void* p);
extern int g_iCurrentWaterType;
void TESWaterSystem_SetCurrentWaterType(int value);
extern unsigned char g_bCameraInPlaceableWater;
void TESWaterSystem_SetCameraInPlaceableWater(unsigned char value);
extern float g_fCameraWaterHeight;
void TESWaterSystem_SetCameraRelevantWaterHeight(float value);
unsigned int __cdecl GetOcclusionPlaneThreadID(BSOcclusionPlane* pPlane);
extern "C" float __cdecl ExpFloat(float);
float exp_00630aa0(float value);
extern "C" double __cdecl _exp(double);
float ExpFloat(float value);
extern float _gModifierZero;
float __cdecl SignOfFloat(float a);
struct bhkWorldObject
{
    int __thiscall MaskWithField(int a);
    bool __thiscall IsNonZero(int a);
};
float __cdecl xClampHeight_004a3e90(float);
struct SetWaterHeight_Class
{
    void __thiscall TESWaterListener_SetWaterHeight(float afWaterHeight, int auX, int auY);
};
struct hkpRigidBody_View
{
    void __thiscall hkpRigidBody_getCenterOfMassInWorld();
};
struct bhkEntityListener
{
    void __thiscall bhkEntityListener_AddEntity(int apEntity);
    void __thiscall bhkEntityListener_entityAddedCallback(int apEntity);
};

#include <xmmintrin.h>
struct PhysicsVector
{
    __m128 m_vComponents;
    void GetItem_Class_006815c0();
    void assignQuad_Class(const PhysicsVector*);
    void ConstructSimdReal_Class(float);
    void hkVector4_hkVector4(float, float, float, float);
    float& GetVectorElement(int);
    PhysicsVector* hkVector4_getSimdAt(PhysicsVector*, int);
    float getReal_004586d0();
    void setMul4(const PhysicsVector*, const PhysicsVector*);
    void hkVector4_setSub4(const PhysicsVector*, const PhysicsVector*);
    void SetRotatedDirection(const PhysicsVector*, const PhysicsVector*);
    void hkVector4_add4(const PhysicsVector*);
    void SetValue(const PhysicsVector*);
    PhysicsVector* hkVector4_length3(PhysicsVector*);
    void hkVector4_mul4(const PhysicsVector*);
    void BGSDistantTreeBlock_InstanceData_InstanceData();
};
struct PhysicsBounds
{
    PhysicsVector minimum, maximum;
    void ExtraFollowerSwimBreadcrumb();
};
struct ConstructSimdReal_Class : PhysicsVector
{
    ConstructSimdReal_Class(float);
};
struct PhysicsBody
{
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void GetRotation(PhysicsVector*);
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void GetBounds(PhysicsBounds*);
    bool IsNonZero(int);
    void SetFlag(int, bool);
    void bhkRigidBody_GetAabbLocal(PhysicsBounds*);
};
struct PhysicsReference
{
    const PhysicsVector* hkpRigidBody_getPosition();
    int hkpRigidBody_getMotionType();
    PhysicsReference* GetFlags_0044ddc0_2();
    void DoIdle_Class();
    const PhysicsVector* TESDataHandler_GetWorldSpaceList();
    const PhysicsVector* hkpRigidBody_getLinearVelocity();
    float hkpRigidBody_getMass();
    int getNumConstraints();
    const PhysicsVector* hkpRigidBody_getCenterOfMassInWorld();
    void hkpRigidBody_applyForce_00631140(float, const PhysicsVector*, const PhysicsVector*);
    void hkpRigidBody_applyForce(float, const PhysicsVector*);
    void OnTrigger(const PhysicsVector*);
    const PhysicsVector* hkpRigidBody_getAngularVelocity();
    void hkpRigidBody_setAngularVelocity(const PhysicsVector*);
};
PhysicsBody* bhkEntity_Getbhk(PhysicsReference*);
bool bhkRigidBody_IsMotionTypeDynamic(int*);
float GetObjectMass(PhysicsBody*);
float FloatAbs_00408840(float);
float HK2NI(float);
extern float g_fWaterImpactMinThreshold, g_fWaterImpactThreshold_1, g_fWaterImpactStrength_1;
extern float g_fWaterImpactThreshold_0, g_fWaterImpactStrength_2, g_fWaterImpactThreshold_2, g_fWaterImpactStrength_0, g_fWaterMaxVerticalSpeed;
struct RuntimeFloatSetting
{
    float* Float_00403e20();
};
extern RuntimeFloatSetting fSubmergedLinearDampingV, fSubmergedMaxSpeed, fSubmergedLinearDampingH, fSubmergedAngularDamping;
struct ReferenceMap
{
    void NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_SetAt(PhysicsReference*, bool);
};
extern ReferenceMap g_kSpawnLockE;
struct PhysicsController
{
    int TESWaterListener_ProcessRigidBody(PhysicsReference*, float, float, bool);
    void SpawnWaterSplash(PhysicsBody*, float);
};
// @fnv 0x00630170
// src: XBOX_RETAIL_PDB 0x00630170
// pdb: TESWaterListener::ProcessRigidBody | TESWaterListener.obj | retail, upstream name already matches, high
// pdb params: phkBody, fwaterHeight, afTime, abPlaceableWater
// pdb locals: abb, pb, iresult, position, eunderWaterFlag, pw, velocity, bdoVerticalDamping, fbuoyancy, forceLocation, fmass, fhighPoint, gravity, flowPoint, waterForce, fheight, antiGravity, fsubmergedPercent, localAabb, offset, iminor, dimensions, imajor, rotate ...
int PhysicsController::TESWaterListener_ProcessRigidBody(PhysicsReference* phkBody, float fwaterHeight, float afTime, bool abPlaceableWater)
{
    int result = 0;
    PhysicsVector position;
    position.assignQuad_Class(phkBody->hkpRigidBody_getPosition());
    PhysicsBody* body = bhkEntity_Getbhk(phkBody);
    PhysicsBounds bounds;
    bounds.ExtraFollowerSwimBreadcrumb();
    body->GetBounds(&bounds);
    if (bounds.minimum.GetVectorElement(2) <= fwaterHeight)
    {
        int handle = phkBody->hkpRigidBody_getMotionType();
        if (bhkRigidBody_IsMotionTypeDynamic(&handle))
        {
            PhysicsReference* state = phkBody->GetFlags_0044ddc0_2();
            if (state)
            {
                state->DoIdle_Class();
                PhysicsVector direction;
                direction.assignQuad_Class(state->TESDataHandler_GetWorldSpaceList());
                PhysicsVector velocity;
                velocity.assignQuad_Class(phkBody->hkpRigidBody_getLinearVelocity());
                float mass = phkBody->hkpRigidBody_getMass();
                float extent = bounds.maximum.GetVectorElement(2) - bounds.minimum.GetVectorElement(2);
                float lower = extent * 0.25 + bounds.minimum.GetVectorElement(2);
                float upper = extent * 0.8500000238418579 + bounds.minimum.GetVectorElement(2);
                float amount = (fwaterHeight - lower) / (upper - lower);
                if (amount <= 0.0)
                {
                    state->DoIdle_Class();
                    return result;
                }
                float strength = GetObjectMass(body);
                bool dampVertical = true;
                if (amount < g_fWaterImpactMinThreshold && strength > 0.0)
                {
                    if (amount > g_fWaterImpactThreshold_1)
                        strength = g_fWaterImpactStrength_1;
                    else if (amount > g_fWaterImpactThreshold_0)
                        strength = g_fWaterImpactStrength_2;
                    else if (amount > g_fWaterImpactThreshold_2)
                        strength = g_fWaterImpactStrength_0;
                    PhysicsVector component;
                    if (g_fWaterMaxVerticalSpeed > FloatAbs_00408840(velocity.hkVector4_getSimdAt(&component, 2)->getReal_004586d0()))
                        dampVertical = false;
                }
                strength = -strength;
                PhysicsVector force;
                force.GetItem_Class_006815c0();
                ConstructSimdReal_Class multiplier(strength * mass);
                force.setMul4(&multiplier, &direction);
                PhysicsVector torque;
                torque.GetItem_Class_006815c0();
                if (!phkBody->getNumConstraints())
                {
                    PhysicsBounds inertiaBounds;
                    inertiaBounds.ExtraFollowerSwimBreadcrumb();
                    body->bhkRigidBody_GetAabbLocal(&inertiaBounds);
                    PhysicsVector localTorque;
                    localTorque.hkVector4_hkVector4(0, 0, 0, 0);
                    PhysicsVector sizes;
                    sizes.GetItem_Class_006815c0();
                    sizes.hkVector4_setSub4(&inertiaBounds.maximum, &inertiaBounds.minimum);
                    int smallest = sizes.GetVectorElement(0) < sizes.GetVectorElement(1)
                                       ? (sizes.GetVectorElement(1) < sizes.GetVectorElement(2) ? 2 : 1)
                                       : (sizes.GetVectorElement(0) < sizes.GetVectorElement(2) ? 2 : 0);
                    int largest = sizes.GetVectorElement(0) > sizes.GetVectorElement(1)
                                      ? (sizes.GetVectorElement(1) > sizes.GetVectorElement(2) ? 2 : 1)
                                      : (sizes.GetVectorElement(0) > sizes.GetVectorElement(2) ? 2 : 0);
                    if (sizes.GetVectorElement(smallest) > sizes.GetVectorElement(largest) * 1.5f)
                    {
                        localTorque.GetVectorElement(largest) =
                            sizes.GetVectorElement(smallest) / sizes.GetVectorElement(largest) * 0.1f * SignOfFloat(strength);
                        PhysicsVector rotation;
                        rotation.BGSDistantTreeBlock_InstanceData_InstanceData();
                        body->GetRotation(&rotation);
                        torque.SetRotatedDirection(&rotation, &localTorque);
                        torque.hkVector4_add4(phkBody->hkpRigidBody_getCenterOfMassInWorld());
                    }
                    else
                        torque.SetValue(phkBody->hkpRigidBody_getCenterOfMassInWorld());
                }
                else
                    torque.SetValue(phkBody->hkpRigidBody_getCenterOfMassInWorld());
                state->DoIdle_Class();
                phkBody->hkpRigidBody_applyForce_00631140(afTime, &force, &torque);
                PhysicsVector secondForce;
                secondForce.GetItem_Class_006815c0();
                ConstructSimdReal_Class secondMultiplier(mass * -1.0);
                secondForce.setMul4(&secondMultiplier, &direction);
                phkBody->hkpRigidBody_applyForce(afTime, &secondForce);
                state->DoIdle_Class();
                PhysicsVector linear;
                linear.assignQuad_Class(phkBody->hkpRigidBody_getLinearVelocity());
                float vertical = linear.GetVectorElement(2);
                linear.GetVectorElement(2) = 0;
                if (dampVertical)
                {
                    vertical *= exp_00630aa0(*fSubmergedLinearDampingV.Float_00403e20() * -1.0 * afTime);
                }
                PhysicsVector magnitude;
                if (linear.hkVector4_length3(&magnitude)->getReal_004586d0() > *fSubmergedMaxSpeed.Float_00403e20())
                {
                    ConstructSimdReal_Class factor(exp_00630aa0(*fSubmergedLinearDampingH.Float_00403e20() * -1.0 * afTime));
                    linear.hkVector4_mul4(&factor);
                }
                linear.GetVectorElement(2) = vertical;
                phkBody->OnTrigger(&linear);
                PhysicsVector angular;
                angular.assignQuad_Class(phkBody->hkpRigidBody_getAngularVelocity());
                ConstructSimdReal_Class factor(exp_00630aa0(*fSubmergedAngularDamping.Float_00403e20() * -1.0 * afTime));
                angular.hkVector4_mul4(&factor);
                phkBody->hkpRigidBody_setAngularVelocity(&angular);
                state->DoIdle_Class();
            }
        }
        int flag = abPlaceableWater ? 128 : 8;
        if (!body->IsNonZero(flag))
        {
            body->SetFlag(flag, true);
            SpawnWaterSplash(body, HK2NI(fwaterHeight));
            result = 1;
        }
        g_kSpawnLockE.NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_SetAt(phkBody, true);
    }
    else
    {
        int flag = abPlaceableWater ? 128 : 8;
        if (body->IsNonZero(flag))
        {
            SpawnWaterSplash(body, HK2NI(fwaterHeight));
            result = 2;
        }
        body->SetFlag(flag, false);
    }
    return result;
}
