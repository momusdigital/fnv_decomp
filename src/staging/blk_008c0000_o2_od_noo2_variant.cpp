
// src/staging/blk_008c0000_o2_od_noo2_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /GS /EHsc /Gy (unit src/staging/blk_008c0000_o2.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/staging/blk_008c0000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiTransform.h"
#include "../../include/NiUpdateData.h"
#include "../../include/hkVector4.h"

#include <xmmintrin.h>
// Aligned sphere: xyz center and radius in one SIMD vector.
class __declspec(align(16)) hkSphere
{
  public:
    __m128 centerAndRadius;
    hkSphere();
    void hkSphere_setPosition(const hkVector4&);
    void hkSphere_setRadius(float);
};
struct Ref8;
struct Node8;
struct Form8;
struct Controller8;
struct Link8;
struct Material8;
struct Node8
{
    Node8* NiAVObject_GetWorldRotate();
    NiPoint3 Transform_004b4500(const NiPoint3&);
    void Invert_004b4880(NiTransform*);
    void NiMatrix3_Inverse(NiMatrix3*);
    void NiAVObject_Update(const NiUpdateData&);
    NiPoint3* NiAVObject_GetWorldTranslate();
};
struct Form8
{
    Link8* bhkNiCollisionObject_GetWorldObject();
    Node8* GetFlags_0044ddc0_2();
};
struct Link8
{
    Material8* bhkWorldObject_GetShape();
    Form8* Bipedanim_GetReferenceFlagsOrZero();
};
struct Material8
{
    unsigned int bhkShape_QMaterial();
};
struct Controller8
{
    void TESForm_ScalarDeletingDestructor(NiPoint3*, int);
};
struct ArrowProjectile_CollisionInfo
{
    int mode;
    NiPoint3 target, end, direction;
    Ref8* victim;
    Node8* node;
    NiMatrix3 rotation;
    ArrowProjectile_CollisionInfo();
};
struct Ref8
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190(int, int, int);
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual Node8* v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual NiPoint3* v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v20c();
    virtual void v210();
    virtual void v214();
    virtual void v218();
    virtual bool v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual bool v22c(int);
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual float v2bc(int);
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v32c();
    virtual void v330();
    virtual void v334();
    virtual void v338();
    virtual void v33c();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v34c();
    virtual void v350();
    virtual void v354();
    virtual void v358();
    virtual void v35c();
    virtual void v360();
    virtual void v364();
    virtual void v368();
    virtual void v36c();
    virtual void v370();
    virtual void v374();
    virtual void v378();
    virtual void v37c();
    virtual void v380();
    virtual void v384();
    virtual void v388();
    virtual bool v38c();
    virtual void v390();
    virtual void v394();
    virtual void v398();
    virtual void v39c();
    virtual void v3a0();
    virtual void v3a4();
    virtual void v3a8();
    virtual void v3ac();
    virtual void v3b0();
    virtual void v3b4();
    virtual void v3b8();
    virtual void v3bc();
    virtual void v3c0();
    virtual void v3c4();
    virtual void v3c8();
    virtual void v3cc();
    virtual void v3d0();
    virtual void v3d4();
    virtual void v3d8();
    virtual void v3dc();
    virtual void v3e0();
    virtual void v3e4();
    virtual void v3e8();
    virtual void v3ec();
    virtual void v3f0();
    virtual void v3f4();
    virtual void v3f8();
    virtual void v3fc();
    virtual void v400();
    virtual void v404();
    virtual void v408();
    virtual void v40c();
    virtual void v410();
    virtual void v414();
    virtual void v418();
    virtual void v41c();
    virtual void v420();
    virtual void v424();
    virtual Controller8* v428();

    unsigned int unk004;
    unsigned int unk008;
    unsigned int unk00c;
    unsigned int unk010;
    unsigned int unk014;
    unsigned int unk018;
    unsigned int unk01c;
    unsigned int unk020;
    unsigned int unk024;
    unsigned int unk028;
    unsigned int unk02c;
    unsigned int unk030;
    unsigned int unk034;
    unsigned int unk038;
    unsigned int unk03c;
    unsigned int unk040;
    unsigned int unk044;
    unsigned int unk048;
    unsigned int unk04c;
    unsigned int unk050;
    unsigned int unk054;
    unsigned int unk058;
    unsigned int unk05c;
    unsigned int unk060;
    unsigned int unk064;
    unsigned int unk068;
    unsigned int unk06c;
    unsigned int unk070;
    unsigned int unk074;
    unsigned int unk078;
    unsigned int unk07c;
    unsigned int unk080;
    unsigned int unk084;
    ArrowProjectile_CollisionInfo* state;
    int active;
    unsigned int unk090;
    unsigned int unk094;
    float angle;
    unsigned int unk09c;
    unsigned int unk0a0;
    Ref8* actor;
    unsigned int unk0a8;
    unsigned int unk0ac;
    unsigned int unk0b0;
    unsigned int unk0b4;
    unsigned int unk0b8;
    unsigned int unk0bc;
    unsigned char unk0c0;
    bool requested;
    unsigned short unk0c2;
    Ref8* GetCharController_009306d0();
    hkVector4* bhkCharacterProxy_GethkLinearVelocity();
    Node8* TESObjectREFR_Get3D();
    Node8* PlayerCharacter_Get3D(int);
    void CallProcessAt778();
    void* BSFile_GetDevice();
    int BGSSaveFormBuffer_GetForm();
    bool Actor_IsInCombat();
    float MobileObject_GetLooking();
    bool GetBlocked();
    void* BSShaderNoLightingProperty_GetBaseTexture();
    NiPoint3* GetAddTopicList_00436aa0();
    float GetActorHeight();
    void ArrowProjectile_Simulate(Ref8*);
    void ArrowProjectile_ApplyCollisionForce(NiPoint3, NiPoint3, Link8*);
    void ArrowProjectile_Bounce(const NiPoint3*, const NiPoint3*);
    void EffectSetting_SetAreaSound(int);
    int DialoguePackage_GetCurrentDialogItem();
    void ArrowProjectile_CollideActor(const NiPoint3*, const NiPoint3*, Ref8*);
};
struct FloatSetting8
{
    float* Float_00403e20();
};
struct IntSetting8
{
    unsigned int* Setting_Int();
};
extern FloatSetting8 fDeathForceRangedDamageMax;
extern IntSetting8 iArrowInventoryChance;
extern NiPoint3 xg_11a9478_011a9478, ZERO_011f426c;
extern NiMatrix3 IDENTITY_011a9448_2;
extern Ref8* g_thePlayer_011dea3c_2;
extern float xg_1085910_01085910, kFloat_m1024, kFloat_512_010231a0, kFloat_2_010162c0, kFloat_200_0102226c, kFloat_18;
extern double kDouble_18, kDouble_2_01011590;
void SetNiPoint3FromHkVector4_00458620(void*, const void*);
void Script_SetActionFlag(int, void*, int);
float RemapValueBySettings(float, int);
void bhkForceController_RemoveForce(Node8*);
void bhkWorld_SetMotion(Node8*, int, int, int, int);
void NI2HK(void*, const void*);
void SetCollisionScale(Node8*, const hkVector4&, float, int);
void NiPoint3_UnitizeVector(NiPoint3*);
Node8* ArrowProjectile_PickSceneGraph(Node8*, NiPoint3, NiPoint3, float*, bool);
Form8* FindFirstCollisionObject(Node8*);
bool CombatUtilities_IsTargetWithinStrikeAngle(Ref8*, Ref8*, int);
Link8* FindPhysicsBodyByLayer(Node8*, int);
Link8* bhkUtilFunctions_GetClosestBody(Node8*, const hkSphere*, bool);
Form8* Getbhk(Form8*);
Form8* GetbhkCollisionObject(Node8*);
unsigned int Random_00487f50();

// @fnv 0x008cba30
// src: XBOX_DEBUG_PDB 0x008cba30
// pdb: ArrowProjectile::CollideActor | ArrowProjectile.obj | debug, upstream name already matches, high
// pdb params: aContactPoint, aContactNormal, apCollidee
// pdb locals: velocity, dir, tmpRot, rb, origin, fpickLength, rotation, proot, parrow3D, btryHandleBlock, bsuccess, ptargetObject, bdead, p3d, fmagnitude, UpdateData, moveBack, loc, invertTrans, move, pcol, invertRot, location, pos ...
void Ref8::ArrowProjectile_CollideActor(const NiPoint3* aContactPoint, const NiPoint3* aContactNormal, Ref8* apCollidee)
{
    state = new ArrowProjectile_CollisionInfo;
    state->mode = 0;
    state->node = 0;
    state->victim = 0;
    state->end = *aContactNormal;
    state->target = *aContactPoint;
    state->rotation = IDENTITY_011a9448_2;
    state->direction = ZERO_011f426c;
    if (GetCharController_009306d0())
    {
        hkVector4 direction(*GetCharController_009306d0()->bhkCharacterProxy_GethkLinearVelocity());
        if (direction.getComponent(0).getReal() == -xg_1085910_01085910)
        {
            if (v1d0())
                state->direction = v1d0()->NiAVObject_GetWorldRotate()->Transform_004b4500(xg_11a9478_011a9478 * angle);
        }
        else
            SetNiPoint3FromHkVector4_00458620(&state->direction, &direction);
    }
    active = 1;
    if (apCollidee)
    {
        Node8* root = v1d0();
        if (actor && actor->v428())
            actor->v428()->TESForm_ScalarDeletingDestructor(apCollidee->v1f4(), 1);
        state->victim = apCollidee;
        if (apCollidee)
            apCollidee->CallProcessAt778();
        Script_SetActionFlag(BGSSaveFormBuffer_GetForm(), state->victim->BSFile_GetDevice(), 0x100);
        if (actor)
        {
            if (actor != g_thePlayer_011dea3c_2 && !actor->Actor_IsInCombat())
                goto sceneReady;
            bool blocked = apCollidee->v22c(0);
            if (!blocked && apCollidee->v22c(0) && (!apCollidee->v21c() || apCollidee->v38c()))
            {
                Node8* scene = apCollidee->TESObjectREFR_Get3D();
                if (scene)
                {
                    float setting = RemapValueBySettings(*fDeathForceRangedDamageMax.Float_00403e20(), 1);
                    bhkForceController_RemoveForce(scene);
                    bhkWorld_SetMotion(scene, 1, 1, 0, 1);
                    NiUpdateData zero(0.0f, false, false);
                    scene->NiAVObject_Update(zero);
                    NiPoint3 offset = root->NiAVObject_GetWorldRotate()->Transform_004b4500(xg_11a9478_011a9478);
                    offset.Unitize_004a0c10();
                    offset = *v1f4() + (offset * kFloat_m1024);
                    hkVector4 position;
                    NI2HK(&position, &offset);
                    SetCollisionScale(scene, position, setting, 0);
                }
            }
        }
    sceneReady:
        Link8* linked = 0;
        Node8* victimScene;
        if (apCollidee == g_thePlayer_011dea3c_2)
            victimScene = g_thePlayer_011dea3c_2->PlayerCharacter_Get3D(0);
        else
            victimScene = apCollidee->TESObjectREFR_Get3D();
        float range = kFloat_512_010231a0;
        NiPoint3 direction;
        NiMatrix3 pitch;
        NiMatrix3 heading;
        pitch.MakeZRotation(v2bc(0));
        heading.MakeXRotation(MobileObject_GetLooking());
        pitch = pitch.operator*(heading);
        pitch.GetCol(1, direction);
        NiPoint3_UnitizeVector(&direction);
        NiPoint3 ray = *v1f4() - (direction * range).Divide_0053d280_2(kFloat_2_010162c0);
        bool found = false;
        Node8* hit = ArrowProjectile_PickSceneGraph(apCollidee->v1d0(), ray, direction, &range, !apCollidee->v22c(1));
        if (hit)
        {
            NiPoint3 scaled = direction * (float)(range + kDouble_18);
            NiTransform transform;
            hit->NiAVObject_GetWorldRotate()->Invert_004b4880(&transform);
            state->target = transform.position_00524c40(ray + scaled);
            NiMatrix3 inverse;
            hit->NiAVObject_GetWorldRotate()->NiMatrix3_Inverse(&inverse);
            state->rotation = inverse.operator*(*reinterpret_cast<NiMatrix3*>(root->NiAVObject_GetWorldRotate()));
            state->node = hit;
            Form8* form = FindFirstCollisionObject(hit);
            if (form)
                linked = form->bhkNiCollisionObject_GetWorldObject();
            found = true;
        }
        bool overrideHit = false;
        if (apCollidee->GetBlocked() && apCollidee->BSShaderNoLightingProperty_GetBaseTexture() && CombatUtilities_IsTargetWithinStrikeAngle(apCollidee, this, 0))
        {
            NiPoint3 position = *apCollidee->GetAddTopicList_00436aa0();
            float top = apCollidee->GetActorHeight() / kDouble_2_01011590 + position.z;
            if (top <= aContactPoint->z)
                overrideHit = true;
        }
        if (!found || overrideHit)
        {
            hkSphere bound;
            hkVector4 center;
            NI2HK(&center, aContactPoint);
            bound.hkSphere_setPosition(center);
            bound.hkSphere_setRadius(kFloat_200_0102226c);
            Link8* candidate = 0;
            if (overrideHit)
                candidate = FindPhysicsBodyByLayer(victimScene, 7);
            else
                candidate = bhkUtilFunctions_GetClosestBody(victimScene, &bound, !apCollidee->v22c(1));
            if (candidate)
            {
                linked = candidate;
                Form8* object = Getbhk(linked->Bipedanim_GetReferenceFlagsOrZero());
                if (object)
                {
                    hit = object->GetFlags_0044ddc0_2();
                    NiPoint3 scaled = direction * kFloat_18;
                    NiTransform transform;
                    hit->NiAVObject_GetWorldRotate()->Invert_004b4880(&transform);
                    state->target = transform.position_00524c40(*hit->NiAVObject_GetWorldTranslate() + scaled);
                    NiMatrix3 inverse;
                    hit->NiAVObject_GetWorldRotate()->NiMatrix3_Inverse(&inverse);
                    state->rotation = inverse.operator*(*reinterpret_cast<NiMatrix3*>(root->NiAVObject_GetWorldRotate()));
                    state->node = hit;
                }
            }
            if (!state->node)
            {
                ArrowProjectile_Simulate(apCollidee);
                return;
            }
        }
        if (linked)
            ArrowProjectile_ApplyCollisionForce(*aContactPoint, root->NiAVObject_GetWorldRotate()->Transform_004b4500(xg_11a9478_011a9478), linked);
        if (state->node)
        {
            Form8* form = GetbhkCollisionObject(state->node);
            Link8* object = form ? form->bhkNiCollisionObject_GetWorldObject() : 0;
            Material8* material = object ? object->bhkWorldObject_GetShape() : 0;
            if (material)
            {
                switch (material->bhkShape_QMaterial())
                {
                case 0:
                case 3:
                case 5:
                case 10:
                case 11:
                case 13:
                case 15:
                    ArrowProjectile_Bounce(aContactPoint, aContactNormal);
                    return;
                default:
                    break;
                }
            }
        }
        if (apCollidee->v21c() && !apCollidee->v38c())
        {
            ArrowProjectile_Simulate(apCollidee);
            EffectSetting_SetAreaSound(3);
            return;
        }
        else
        {
            if (!DialoguePackage_GetCurrentDialogItem() && Random_00487f50() % 100 < *iArrowInventoryChance.Setting_Int())
            {
                apCollidee->v190(BGSSaveFormBuffer_GetForm(), 0, 1);
                requested = true;
            }
        }
    }
}
