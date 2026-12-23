#include "../../../include/ExtraDataList.h"
#include "../../../include/BSOcclusionPlane.h"
#include "../../../include/BSThread.h"
#include "../../../include/TESDataHandler.h"

// src/fallout_shared/havok/teswaterlistener_o2_variant_od_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout_shared/havok/teswaterlistener_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/teswaterlistener.cpp
struct TESWaterListener_View // src: XBOX_RETAIL_PDB 0x8243a298 (old: FUN_0062e750_shell)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall TESWaterListener_Destructor();
};
void __cdecl _Deallocate(void* p);
extern int DAT_011c7a3c;
void TESWaterSystem_SetCurrentWaterType(int value);
extern unsigned char DAT_011c7a5a;
void TESWaterSystem_SetCameraInPlaceableWater(unsigned char value);
extern float _DAT_011c7a5c;
void TESWaterSystem_SetCameraRelevantWaterHeight(float value);
unsigned int __cdecl GetOcclusionPlaneThreadID(BSOcclusionPlane* pPlane);
extern "C" float __cdecl ExpFloat(float);
float crt_exp(float value);
extern "C" double __cdecl _exp(double);
float ExpFloat(float value);
extern float _gModifierZero;
float __cdecl SignOfFloat(float a);
struct bhkWorldObject_View4 // src: XBOX_DEBUG_PDB 0x826edbf8 (old: FUN_005631e0_shell)
{
    int __thiscall MaskWithField(int a);
    bool __thiscall IsNonZero(int a);
};
float __cdecl NI2HK_004a3e90(float);
struct TESWaterListener_View5 // src: XBOX_DEBUG_PDB 0x82820900 (old: FUN_0062e710_shell)
{
    void __thiscall TESWaterListener_SetWaterHeight(float afWaterHeight, int auX, int auY);
};
struct hkpRigidBody_View25 // src: XBOX_DEBUG_PDB 0x82823a78 (old: FUN_006310c0_shell)
{
    void __thiscall hkpRigidBody_getCenterOfMassInWorld();
};
struct bhkEntityListener_View2 // src: XBOX_RETAIL_PDB 0x8296b5a8 (old: FUN_00c9a460_shell)
{
    void __thiscall bhkEntityListener_AddEntity(int apEntity);
    void __thiscall bhkEntityListener_entityAddedCallback(int apEntity);
};

#include <xmmintrin.h>
struct PhysicsVector
{
    __m128 m_vComponents;
    void FUN_006815c0();
    void hkVector4_Constructor(const PhysicsVector*);
    void hkSimdReal_Constructor(float);
    void hkVector4_hkVector4(float, float, float, float);
    float& FUN_00560d30(int);
    PhysicsVector* hkVector4_getSimdAt(PhysicsVector*, int);
    float EvaluateValue_004586d0();
    void hkVector4_setMul4(const PhysicsVector*, const PhysicsVector*);
    void hkVector4_setSub4(const PhysicsVector*, const PhysicsVector*);
    void FUN_00630bb0(const PhysicsVector*, const PhysicsVector*);
    void hkVector4_add4(const PhysicsVector*);
    void SetValue(const PhysicsVector*);
    PhysicsVector* hkVector4_length3(PhysicsVector*);
    void hkVector4_mul4(const PhysicsVector*);
    void BGSPrimitive_EvaluateValue_006240d0();
};
struct PhysicsBounds
{
    PhysicsVector minimum, maximum;
    void ExtraFollowerSwimBreadcrumb_Constructor();
};
struct hkSimdReal_View : PhysicsVector // src: XBOX_DEBUG_PDB 0x8279d780 (confidence: medium) (old: FUN_005dbf20)
{
    hkSimdReal_View(float);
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
    PhysicsReference* FUN_0044ddc0();
    void FUN_00483710();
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
float TESHavokUtilities_GetTotalBuoyancy(PhysicsBody*);
float crt_fabs(float);
float HK2NI(float);
extern float DAT_0119af4c, DAT_0119af48, DAT_0119af44;
extern float DAT_0119af40, DAT_011cc5e4, DAT_011cc5e0, DAT_0119af3c, DAT_0119af38;
struct RuntimeFloatSetting
{
    float* Setting_Float_2();
};
extern RuntimeFloatSetting DAT_011d0478, DAT_011d0cf0, fSubmergedLinearDampingH, fSubmergedAngularDamping; // src: XBOX_RETAIL_PDB 0x83018cec (old: DAT_011d0ee8)
struct ReferenceMap
{
    void NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_SetAt(PhysicsReference*, bool);
};
extern ReferenceMap TESWaterListener_RigidBodyUnderwaterMap; // src: XBOX_RETAIL_PDB 0x8301459c (confidence: medium) (old: DAT_011cc584)
struct PhysicsController
{
    int TESWaterListener_ProcessRigidBody(PhysicsReference*, float, float, bool);
    void TESWaterListener_PlaySplashEffects_2(PhysicsBody*, float);
};
// @fnv 0x00630170
// src: COMMUNITY 0x00630170
// pdb: TESWaterListener::ProcessRigidBody | TESWaterListener.obj | retail, upstream name already matches, high
// pdb params: phkBody, fwaterHeight, afTime, abPlaceableWater
// pdb locals: abb, pb, iresult, position, eunderWaterFlag, pw, velocity, bdoVerticalDamping, fbuoyancy, forceLocation, fmass, fhighPoint, gravity, flowPoint, waterForce, fheight, antiGravity, fsubmergedPercent, localAabb, offset, iminor, dimensions, imajor, rotate ...
int PhysicsController::TESWaterListener_ProcessRigidBody(PhysicsReference* phkBody, float fwaterHeight, float afTime, bool abPlaceableWater)
{
    int result = 0;
    PhysicsVector position;
    position.hkVector4_Constructor(phkBody->hkpRigidBody_getPosition());
    PhysicsBody* body = bhkEntity_Getbhk(phkBody);
    PhysicsBounds bounds;
    bounds.ExtraFollowerSwimBreadcrumb_Constructor();
    body->GetBounds(&bounds);
    if (bounds.minimum.FUN_00560d30(2) <= fwaterHeight)
    {
        int handle = phkBody->hkpRigidBody_getMotionType();
        if (bhkRigidBody_IsMotionTypeDynamic(&handle))
        {
            PhysicsReference* state = phkBody->FUN_0044ddc0();
            if (state)
            {
                state->FUN_00483710();
                PhysicsVector direction;
                direction.hkVector4_Constructor(state->TESDataHandler_GetWorldSpaceList());
                PhysicsVector velocity;
                velocity.hkVector4_Constructor(phkBody->hkpRigidBody_getLinearVelocity());
                float mass = phkBody->hkpRigidBody_getMass();
                float extent = bounds.maximum.FUN_00560d30(2) - bounds.minimum.FUN_00560d30(2);
                float lower = extent * 0.25 + bounds.minimum.FUN_00560d30(2);
                float upper = extent * 0.8500000238418579 + bounds.minimum.FUN_00560d30(2);
                float amount = (fwaterHeight - lower) / (upper - lower);
                if (amount <= 0.0)
                {
                    state->FUN_00483710();
                    return result;
                }
                float strength = TESHavokUtilities_GetTotalBuoyancy(body);
                bool dampVertical = true;
                if (amount < DAT_0119af4c && strength > 0.0)
                {
                    if (amount > DAT_0119af48)
                        strength = DAT_0119af44;
                    else if (amount > DAT_0119af40)
                        strength = DAT_011cc5e4;
                    else if (amount > DAT_011cc5e0)
                        strength = DAT_0119af3c;
                    PhysicsVector component;
                    if (DAT_0119af38 > crt_fabs(velocity.hkVector4_getSimdAt(&component, 2)->EvaluateValue_004586d0()))
                        dampVertical = false;
                }
                strength = -strength;
                PhysicsVector force;
                force.FUN_006815c0();
                hkSimdReal_View multiplier(strength * mass);
                force.hkVector4_setMul4(&multiplier, &direction);
                PhysicsVector torque;
                torque.FUN_006815c0();
                if (!phkBody->getNumConstraints())
                {
                    PhysicsBounds inertiaBounds;
                    inertiaBounds.ExtraFollowerSwimBreadcrumb_Constructor();
                    body->bhkRigidBody_GetAabbLocal(&inertiaBounds);
                    PhysicsVector localTorque;
                    localTorque.hkVector4_hkVector4(0, 0, 0, 0);
                    PhysicsVector sizes;
                    sizes.FUN_006815c0();
                    sizes.hkVector4_setSub4(&inertiaBounds.maximum, &inertiaBounds.minimum);
                    int smallest = sizes.FUN_00560d30(0) < sizes.FUN_00560d30(1)
                                       ? (sizes.FUN_00560d30(1) < sizes.FUN_00560d30(2) ? 2 : 1)
                                       : (sizes.FUN_00560d30(0) < sizes.FUN_00560d30(2) ? 2 : 0);
                    int largest = sizes.FUN_00560d30(0) > sizes.FUN_00560d30(1)
                                      ? (sizes.FUN_00560d30(1) > sizes.FUN_00560d30(2) ? 2 : 1)
                                      : (sizes.FUN_00560d30(0) > sizes.FUN_00560d30(2) ? 2 : 0);
                    if (sizes.FUN_00560d30(smallest) > sizes.FUN_00560d30(largest) * 1.5f)
                    {
                        localTorque.FUN_00560d30(largest) =
                            sizes.FUN_00560d30(smallest) / sizes.FUN_00560d30(largest) * 0.1f * SignOfFloat(strength);
                        PhysicsVector rotation;
                        rotation.BGSPrimitive_EvaluateValue_006240d0();
                        body->GetRotation(&rotation);
                        torque.FUN_00630bb0(&rotation, &localTorque);
                        torque.hkVector4_add4(phkBody->hkpRigidBody_getCenterOfMassInWorld());
                    }
                    else
                        torque.SetValue(phkBody->hkpRigidBody_getCenterOfMassInWorld());
                }
                else
                    torque.SetValue(phkBody->hkpRigidBody_getCenterOfMassInWorld());
                state->FUN_00483710();
                phkBody->hkpRigidBody_applyForce_00631140(afTime, &force, &torque);
                PhysicsVector secondForce;
                secondForce.FUN_006815c0();
                hkSimdReal_View secondMultiplier(mass * -1.0);
                secondForce.hkVector4_setMul4(&secondMultiplier, &direction);
                phkBody->hkpRigidBody_applyForce(afTime, &secondForce);
                state->FUN_00483710();
                PhysicsVector linear;
                linear.hkVector4_Constructor(phkBody->hkpRigidBody_getLinearVelocity());
                float vertical = linear.FUN_00560d30(2);
                linear.FUN_00560d30(2) = 0;
                if (dampVertical)
                {
                    vertical *= crt_exp(*DAT_011d0478.Setting_Float_2() * -1.0 * afTime);
                }
                PhysicsVector magnitude;
                if (linear.hkVector4_length3(&magnitude)->EvaluateValue_004586d0() > *DAT_011d0cf0.Setting_Float_2())
                {
                    hkSimdReal_View factor(crt_exp(*fSubmergedLinearDampingH.Setting_Float_2() * -1.0 * afTime));
                    linear.hkVector4_mul4(&factor);
                }
                linear.FUN_00560d30(2) = vertical;
                phkBody->OnTrigger(&linear);
                PhysicsVector angular;
                angular.hkVector4_Constructor(phkBody->hkpRigidBody_getAngularVelocity());
                hkSimdReal_View factor(crt_exp(*fSubmergedAngularDamping.Setting_Float_2() * -1.0 * afTime));
                angular.hkVector4_mul4(&factor);
                phkBody->hkpRigidBody_setAngularVelocity(&angular);
                state->FUN_00483710();
            }
        }
        int flag = abPlaceableWater ? 128 : 8;
        if (!body->IsNonZero(flag))
        {
            body->SetFlag(flag, true);
            TESWaterListener_PlaySplashEffects_2(body, HK2NI(fwaterHeight));
            result = 1;
        }
        TESWaterListener_RigidBodyUnderwaterMap.NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_SetAt(phkBody, true);
    }
    else
    {
        int flag = abPlaceableWater ? 128 : 8;
        if (body->IsNonZero(flag))
        {
            TESWaterListener_PlaySplashEffects_2(body, HK2NI(fwaterHeight));
            result = 2;
        }
        body->SetFlag(flag, false);
    }
    return result;
}
