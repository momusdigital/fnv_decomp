
// src/fallout_shared/havok/teshavokutilities.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/teshavokutilities.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../include/Setting.h"
#include "../../../include/SettingT_GameSettingCollection_.h"
#include "../../../include/NiObjectNET.h"
#include "../../../include/NiAVObject.h"
#include "../../../include/NiNode.h"
#include "../../../include/TESObjectREFR.h"
#include "../../../include/bhkCollisionObject.h"
#include "../../../include/bhkWorldObject.h"
// CombatNode_teshavokutilities: local type (was include/CombatNode.h, which had no evidence of one real class); its methods are 0x00505c00 TESCombatStyle::GetPowerAttackF, 0x00505c20 TESCombatStyle::GetPowerAttackB, 0x005524b0 TESCombatStyle::GetPowerAttackChance, 0x006a9560 TESCombatStyle::GetPowerAttackL
class CombatNode_teshavokutilities
{
public:
    unsigned int BSstrcat_00726070();
    signed char GetByteAtOffset8C();
    bool HasCombatFlag(int);
    signed char ReadState98();
    signed char TESCombatStyle_GetPowerAttackF();
    signed char GetByteAtOffset9A();
    signed char GetByteAtOffset9B();
    signed char GetMethod();
};
#include "../../../include/bhkFilter.h"

extern float g_D2E9B0MaxDistance_0104da48;
extern float emptyMaximum_0104e148;

struct hkVector4
{
    void __thiscall hkVector4_setAll(float);
    void hkAabb_setEmpty();
};

// Calls setAll with g_D2E9B0MaxDistance_0104da48 on this object and with emptyMaximum_0104e148 on the object at offset 0x10.
// @fnv 0x006295a0
// src: XBOX_DEBUG_PDB 0x006295a0
// pdb: hkAabb::setEmpty | LoadedAreaBound.obj | debug, upstream name already matches, high
void hkVector4::hkAabb_setEmpty()
{
    hkVector4_setAll(g_D2E9B0MaxDistance_0104da48);
    ((hkVector4*)((char*)this + 0x10))->hkVector4_setAll(emptyMaximum_0104e148);
}

float TESHavokUtilities_GetSceneGraphMass(NiAVObject* apObject);
// @fnv 0x0062c300
// src: XBOX_RETAIL_PDB 0x0062c300
// pdb: TESHavokUtilities::GetSceneGraphMass | TEShavokUtilities.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: fmass, pbody, pcol, pnode, i
float TESHavokUtilities_GetSceneGraphMass(NiAVObject* apObject)
{
    float fmass = 0.0f;
    if (apObject)
    {
        bhkCollisionObject* pCollisionObject = bhkCollisionObject::GetFromNiAVObject(apObject);
        bhkWorldObject* pWorldObject = pCollisionObject ? pCollisionObject->bhkNiCollisionObject_GetWorldObject() : 0;
        if (pWorldObject)
            fmass += pWorldObject->bhkRigidBody_GetMass();
        NiNode* pnode = (NiNode*)apObject->IsSceneNode();
        if (pnode && pnode->GetNumChildren())
        {
            for (unsigned int i = 0; i < pnode->GetNumChildren(); ++i)
                fmass += TESHavokUtilities_GetSceneGraphMass(pnode->GetAt(i));
        }
    }
    return fmass;
}

struct GetChild_Class
{
    char pad[0x30];
    CombatNode_teshavokutilities m_node;
    void GetChild();
};

// @fnv 0x0062be70
// src: GUESS 0x0062be70 (confidence: low)
// pdb: hkpMoppBvTreeShape::getShapeCollection | TEShavokUtilities.obj | debug, object-file run extension, low
void GetChild_Class::GetChild()
{
    m_node.BSstrcat_00726070();
}

extern "C" void* __cdecl bhkUtilFunctions_GetNiAVObject(void*);

// @fnv 0x0062b4e0
// src: XBOX_RETAIL_PDB 0x0062b4e0
// pdb: TESHavokUtilities::FindCollidableRef | TEShavokUtilities.obj | retail, upstream name already matches, high
// pdb params: apCol
// pdb locals: pref, pav
TESObjectREFR* __cdecl TESHavokUtilities_FindCollidableRef(void* apCol)
{
    TESObjectREFR* result = 0;
    if (apCol)
    {
        void* reference = bhkUtilFunctions_GetNiAVObject(apCol);
        if (reference)
            result = TESObjectREFR::GetReferenceFromNiAVObject(reference);
    }
    return result;
}

extern Setting fGameplayImpulseScale;
extern Setting fGameplayImpulseMultTrap;
extern Setting fGameplayImpulseMultBiped;
extern Setting fGameplayImpulseMultProp;
extern Setting fGameplayImpulseMinMass;
extern Setting fGameplayImpulseMultClutter;
extern Setting fGameplayImpulseMultDebrisLarge;

// @fnv 0x0062b520
// src: XBOX_RETAIL_PDB 0x0062b520
// pdb: TESHavokUtilities::ScaleGameplayImpulseForce | TEShavokUtilities.obj | retail, upstream name already matches, high
// pdb params: afBaseForce, apPushedBody, abUseMinMass
// pdb locals: colfilter, fforceScale, fmass
float TESHavokUtilities_ScaleGameplayImpulseForce(float afBaseForce, bhkWorldObject* apPushedBody, bool abUseMinMass)
{
    if (!apPushedBody)
        return afBaseForce;
    float fMultiplier = 1.0f;
    bhkFilter layer = apPushedBody->bhkWorldObject_GetCollisionFilter();
    switch (layer.CFilter_GetLayer())
    {
    case 14:
        fMultiplier *= *fGameplayImpulseMultTrap.Float();
        break;
    case 8:
    case 29:
        fMultiplier *= *fGameplayImpulseMultBiped.Float();
        break;
    case 10:
        fMultiplier *= *fGameplayImpulseMultProp.Float();
        break;
    case 20:
        fMultiplier *= *fGameplayImpulseMultDebrisLarge.Float();
        break;
    default:
        fMultiplier *= *fGameplayImpulseMultClutter.Float();
        break;
    }
    if (abUseMinMass)
    {
        float f = apPushedBody->bhkRigidBody_GetMass();
        if (f < *fGameplayImpulseMinMass.Float())
            fMultiplier *= f / *fGameplayImpulseMinMass.Float();
    }
    fMultiplier *= *fGameplayImpulseScale.Float();
    return fMultiplier * afBaseForce;
}

struct hkpWorldObject_View
{
    void hkpWorldObject_markForRead();
};
struct TgtOps
{
    void* GetSourceFiles();
};
struct hkpWorldObject
{
    void hkpWorldObject_unmarkForRead();
};
int __fastcall GetReferenceFlags(void*);
struct bhkWorldObject_View
{
    void* GetSourceFilesFromObject();
};
// Calls GetReferenceFlags on this, then if non-null runs markForRead, GetSourceFiles and unmarkForRead, returning the source files pointer.
// @fnv 0x0043b560
// src: XBOX_DEBUG_PDB 0x0043b560
// pdb: bhkWorldObject::GetCollidable | ModelLoader.obj | debug, call graph, high
// pdb locals: pwo, pCollide
void* bhkWorldObject_View::GetSourceFilesFromObject()
{
    void* result = 0;
    {
        hkpWorldObject_View* obj = reinterpret_cast<hkpWorldObject_View*>(GetReferenceFlags(this));
        if (obj)
        {
            obj->hkpWorldObject_markForRead();
            result = reinterpret_cast<TgtOps*>(obj)->GetSourceFiles();
            reinterpret_cast<hkpWorldObject*>(obj)->hkpWorldObject_unmarkForRead();
        }
    }
    return result;
}

// @fnv 0x0062bc10
// src: XBOX_RETAIL_PDB 0x0062bc10
// pdb: TESHavokUtilities::RemoveHavokFromSceneGraph | TEShavokUtilities.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: pcol, pnode, ui
void __cdecl TESHavokUtilities_RemoveHavokFromSceneGraph(NiAVObject* apObject)
{
    if (apObject != 0)
    {
        void* r = apObject->NiAVObject_GetCollisionObject();
        if (r != 0)
        {
            apObject->AssignCollisionObject(0);
        }
        if (apObject->IsSceneNode() != 0)
        {
            NiNode* self = static_cast<NiNode*>(apObject);
            for (unsigned int i = 0; i < self->GetArrayCount(); i++)
            {
                TESHavokUtilities_RemoveHavokFromSceneGraph(self->NiNode_GetAt(i));
            }
        }
    }
}

struct ShapeContainer
{
    virtual void Reserved();
    virtual unsigned int Count();
};

struct CollisionShape
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual unsigned int Count();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    ShapeContainer container;
    int GetType();
    CollisionShape* GetChild();
};

struct ShapeWrapper
{
    CollisionShape* GetShape();
};


// Recursively walks an NiAVObject tree, adding collision shape counts to firstCount or secondCount depending on shape type.
// @fnv 0x0062bd00
// pdb: TESHavokUtilities::GetTotalBuoyancy | TEShavokUtilities.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESHavokUtilities::InspectHavokObjects
// pdb params: apBody
// pdb locals: fbuoyancy, pshape, fbodybuoyancy, pshapeCol, filter, icount, key
void CountCollisionShapes(NiAVObject* object, unsigned int* firstCount, unsigned int* secondCount)
{
    if (object)
    {
        bhkCollisionObject* collision4 = bhkCollisionObject::GetFromNiAVObject(object);
        if (collision4)
        {
            bhkWorldObject* world7 = collision4->bhkNiCollisionObject_GetWorldObject();
            if (world7)
            {
                ShapeWrapper* wrapper_2 = reinterpret_cast<ShapeWrapper*>(world7->bhkWorldObject_GetShape());
                CollisionShape* shape5 = wrapper_2 ? wrapper_2->GetShape() : 0;
                if (shape5)
                {
                    if (shape5->GetType() == 23)
                    {
                        CollisionShape* list7 = shape5;
                        *secondCount += list7->container.Count();
                    }
                    else if (shape5->GetType() == 6)
                    {
                        CollisionShape* collection = shape5;
                        *firstCount += collection->Count();
                    }
                    else if (shape5->GetType() == 10)
                    {
                        CollisionShape* parent = shape5;
                        CollisionShape* child9 = parent->GetChild();
                        if (child9)
                            *secondCount += child9->container.Count();
                    }
                }
            }
        }
        if (object->IsSceneNode())
        {
            NiNode* node5 = static_cast<NiNode*>(object);
            for (unsigned int index2 = 0; index2 < node5->GetNumChildren(); ++index2)
                CountCollisionShapes(node5->GetAt(index2), firstCount, secondCount);
        }
    }
}

extern SettingT<GameSettingCollection> fPhysicsDamage1Mass;
extern SettingT<GameSettingCollection> fPhysicsDamage2Mass;
extern SettingT<GameSettingCollection> fPhysicsDamage3Mass;
extern SettingT<GameSettingCollection> fPhysicsDamage2Damage;
extern SettingT<GameSettingCollection> fPhysicsDamage3Damage;
extern SettingT<GameSettingCollection> fPhysicsDamageSpeedMult;
extern SettingT<GameSettingCollection> fPhysicsDamage1SpeedMin;
extern SettingT<GameSettingCollection> fPhysicsDamage2SpeedMin;
extern SettingT<GameSettingCollection> fPhysicsDamage3SpeedMin;
extern Setting fPhysicsDamage1Damage;
extern Setting fPhysicsDamageSpeedBase;
extern float kFloat_1000_01013974;
// Selects a factor and threshold from value against several float settings, then returns factor times a distance-scaled multiplier or zero.
// @fnv 0x0062be90
// pdb: TESHavokUtilities::InspectHavokObjects | TEShavokUtilities.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESHavokUtilities::GetDamageForImpact
// pdb params: apObject, aiConvexVerticesCount, aiShapeCollectionTriCount
// pdb locals: pcol, prb, pshape, phk, pcollection, pconvex, pmopp, pmoppCollection, pnode, ui
float __cdecl ComputeDistanceFactor(float value, float distance)
{
    float factor = 0.0f;
    float threshold = kFloat_1000_01013974;
    if (value < *fPhysicsDamage1Mass.Float())
        factor = 0.0f;
    else if (value < *fPhysicsDamage2Mass.Float())
    {
        factor = *fPhysicsDamage1Damage.Float();
        threshold = *fPhysicsDamage1SpeedMin.Float();
    }
    else if (value < *fPhysicsDamage3Mass.Float())
    {
        factor = *fPhysicsDamage2Damage.Float();
        threshold = *fPhysicsDamage2SpeedMin.Float();
    }
    else
    {
        factor = *fPhysicsDamage3Damage.Float();
        threshold = *fPhysicsDamage3SpeedMin.Float();
    }
    float scale =
        distance > threshold ? *fPhysicsDamageSpeedBase.Float() + distance * *fPhysicsDamageSpeedMult.Float() : 0.0;
    return factor * scale;
}

class Target62B
{
  public:
    virtual void vfn00();
    virtual void vfn04();
    virtual void vfn08();
    virtual void vfn0C();
    virtual void vfn10();
    virtual void vfn14();
    virtual void vfn18();
    virtual void vfn1C();
    virtual void vfn20();
    virtual void vfn24();
    virtual void vfn28();
    virtual void vfn2C();
    virtual void vfn30();
    virtual void vfn34();
    virtual void vfn38();
    virtual void vfn3C();
    virtual void vfn40();
    virtual void vfn44();
    virtual void vfn48();
    virtual void vfn4C();
    virtual void vfn50();
    virtual void vfn54();
    virtual void vfn58();
    virtual void vfn5C();
    virtual void vfn60();
    virtual void vfn64();
    virtual void vfn68();
    virtual void vfn6C();
    virtual void vfn70();
    virtual void vfn74();
    virtual void vfn78();
    virtual void vfn7C();
    virtual void vfn80();
    virtual void vfn84();
    virtual void vfn88();
    virtual void SetOwner(NiAVObject* pkOwner);

    NiAVObject* GetOwner();
};

class Handle62B
{
  public:
    void Reset(void* pvObject);
    Target62B* Get() const;

    Target62B* m_pPointer;
};

// @fnv 0x0062bc90
// src: XBOX_RETAIL_PDB 0x0062bc90
// pdb: NiAVObject::SetCollisionObject | TEShavokUtilities.obj | retail, call graph, high
// pdb params: pkCollisionObject
void NiAVObject::AssignCollisionObject(NiCollisionObject* pkCollisionObject)
{
    reinterpret_cast<Handle62B&>(m_spCollisionObject).Reset(pkCollisionObject);
    if (reinterpret_cast<Handle62B&>(m_spCollisionObject).Get() && reinterpret_cast<Handle62B&>(m_spCollisionObject).Get()->GetOwner() != this)
        reinterpret_cast<Handle62B&>(m_spCollisionObject).Get()->SetOwner(this);
}

struct BGSAcousticSpace;
struct SoundPlaybackManager
{
    static void __cdecl ClearAcousticSpace(BGSAcousticSpace*);
};
struct MapH
{
    bool RemoveAt(unsigned int);
};
struct Ref
{
    BGSAcousticSpace* GetNext();
};
struct BGSAcousticSpaceListener
{
    char pad[0x18];
    MapH m_map;
    bool BGSAcousticSpaceListener_DequeueRemoval(NiAVObject* apRef, bool abDoRemoval);
};
// @fnv 0x0061f890
// src: XBOX_RETAIL_PDB 0x0061f890
// pdb: BGSAcousticSpaceListener::DequeueRemoval | BGSAcousticSpaceListener.obj | retail, upstream name already matches, high
// pdb params: apRef, abDoRemoval
// pdb locals: bfound
bool BGSAcousticSpaceListener::BGSAcousticSpaceListener_DequeueRemoval(NiAVObject* apRef, bool abDoRemoval)
{
    bool removed = m_map.RemoveAt((unsigned int)apRef);
    if (removed && abDoRemoval)
        SoundPlaybackManager::ClearAcousticSpace(((Ref*)apRef)->GetNext());
    return removed;
}

unsigned int GetBSXFlags(unsigned int handle, unsigned int type);


// Returns true for an actor with health or a knocked state, or if GetBSXFlags(handle, 0x48) equals 0x48.
// @fnv 0x0062c3c0
// src: XBOX_RETAIL_PDB 0x0062c3c0
// pdb: TESHavokUtilities::Should3DRagDoll | TEShavokUtilities.obj | retail, upstream name already matches, high
// pdb params: apRef, ap3D
bool TESHavokUtilities_Should3DRagDoll(TESObjectREFR* apRef, unsigned int ap3D)
{
    if (apRef != 0 && apRef->IsActor() && (apRef->HasHealth(0) || apRef->GetHasKnockedState()))
    {
        return true;
    }
    if (GetBSXFlags(ap3D, 0x48) == 0x48)
    {
        return true;
    }
    return false;
}

#include <xmmintrin.h>
struct __declspec(align(16)) PhysicsTransform
{
    __m128 vector;
    void GetItem_Class_006815c0();
    void hkVector4_sub4(unsigned int operation);
    void hkVector4_normalize3();
    void hkVector4_mul4(void* s);
    void hkVector4_add4(int value);
};
struct __declspec(align(16)) PhysicsData
{
    __m128 vector;
    void ConstructSimdReal_Class(float size);
};
struct PhysicsState
{
    int hkpRigidBody_getLinearVelocity();
    void OnTrigger(PhysicsTransform* data);
};
struct PhysicsObject
{
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual void Unknown55();
    virtual void Unknown56();
    virtual void Unknown57();
    virtual void Unknown58();
    virtual void Unknown59();
    virtual void UpdateTransform(PhysicsTransform* out);
    PhysicsState* GetReferenceFlags();
};
struct MaterialSelector
{
    int form;
    int index;
    int family;
    int region;
    int kind;
};
extern float g_afCollisionScaleCoefficients[];
extern const float kFloat_1p5_01016088;

// Recursively updates the physics collision scale of a scene node and its children based on a size coefficient and material type.
// @fnv 0x0062b660
// src: XBOX_DEBUG_PDB 0x0062b660
// pdb: TESHavokUtilities::AddExplosionImpulse | TEShavokUtilities.obj | debug, call graph, medium
// pdb params: apObject, aLocation, afMagnitude, apHitData
// pdb locals: pcol, pnode, prb, epart, force, fbodyScale, fadjustedMagnitude, phk, I, pchild
void __cdecl SetCollisionScale(NiAVObject* node, unsigned int operation, float size, MaterialSelector* material)
{
    if (node)
    {
        bhkCollisionObject* runtime = bhkCollisionObject::GetFromNiAVObject(node);
        if (runtime)
        {
            PhysicsObject* body = reinterpret_cast<PhysicsObject*>(runtime->bhkNiCollisionObject_GetWorldObject());
            if (body)
            {
                int code = reinterpret_cast<bhkWorldObject*>(body)->bhkWorldObject_GetCollisionFilter().CFilter_GetBipedPart();
                float coefficient = g_afCollisionScaleCoefficients[code];
                if (material && material->kind != -1)
                {
                    if ((material->kind == 1 || material->kind == 2) && code == 1)
                        coefficient = kFloat_1p5_01016088;
                    if ((material->kind == 3 || material->kind == 4) && (code == 5 || code == 6 || code == 7))
                        coefficient = kFloat_1p5_01016088;
                    if ((material->kind == 5 || material->kind == 6) && (code == 11 || code == 12 || code == 13))
                        coefficient = kFloat_1p5_01016088;
                    if ((material->kind == 7 || material->kind == 8 || material->kind == 9) &&
                        (code == 8 || code == 9 || code == 10))
                        coefficient = kFloat_1p5_01016088;
                    if ((material->kind == 10 || material->kind == 11 || material->kind == 12) &&
                        (code == 14 || code == 15 || code == 16))
                        coefficient = kFloat_1p5_01016088;
                }
                float scale = size * coefficient;
                PhysicsTransform transform;
                transform.GetItem_Class_006815c0();
                body->UpdateTransform(&transform);
                transform.hkVector4_sub4(operation);
                transform.hkVector4_normalize3();
                PhysicsState* state = body->GetReferenceFlags();
                PhysicsData volume;
                volume.ConstructSimdReal_Class(scale);
                transform.hkVector4_mul4(&volume);
                transform.hkVector4_add4(state->hkpRigidBody_getLinearVelocity());
                state->OnTrigger(&transform);
            }
        }
        NiNode* children = node->IsSceneNode();
        if (children)
        {
            for (unsigned int i = 0; i < children->GetArrayCount(); ++i)
            {
                NiAVObject* child = children->NiNode_GetAt(i);
                SetCollisionScale(child, operation, size, material);
            }
        }
    }
}

struct SeqArray;
struct Inner62c;
struct NiSeq;

struct Inner62c
{
    void DoIdle_Class();
};

struct NiSeq
{
    Inner62c* GetFlags_0044ddc0_2();
    unsigned int QUserData();
};

struct SeqArray
{
    int m0;
    int m4;
    int m8;
    SeqArray();
    ~SeqArray();
    int BSstrcat_00726070();
    NiSeq*& NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(unsigned int i);
};

struct UnkACobj
{
    void CopySourceArray(SeqArray* arr);
};

class VtObj
{
  public:
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual Inner62c* v116();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    UnkACobj* unkAC;
};

void __cdecl bhkUtilFunctions_GatherRigidBodies(Inner62c* apObject, SeqArray* arBodyA);
void __cdecl hkpWorldOperationUtil_mergeIslands(Inner62c* a, NiSeq* entityA, NiSeq* entityB);

// Copies or collects entries into a local array, then compares each later entry’s owner and value with the first entry.
// @fnv 0x0062c430
// src: XBOX_RETAIL_PDB 0x0062c430
// pdb: TESHavokUtilities::ConsolidateSimIslands | TEShavokUtilities.obj | retail, upstream name already matches, high
// pdb params: pActor
// pdb locals: rbA, pw, i, pislRoot, pislCur
void __cdecl TESHavokUtilities_ConsolidateSimIslands(VtObj* pActor)
{
    if (pActor != 0)
    {
        SeqArray arr5;

        if (pActor->unkAC != 0)
            pActor->unkAC->CopySourceArray(&arr5);
        else
            bhkUtilFunctions_GatherRigidBodies(pActor->v116(), &arr5);

        if (arr5.BSstrcat_00726070() != 0)
        {
            Inner62c* owner3 = arr5.NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(0)->GetFlags_0044ddc0_2();

            if (owner3 != 0)
            {
                owner3->DoIdle_Class();

                for (int i = 1; i < arr5.BSstrcat_00726070(); i++)
                {
                    unsigned int b;
                    unsigned int a2;
                    a2 = arr5.NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(0)->QUserData();
                    b = arr5.NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(i)->QUserData();
                    if (owner3 == arr5.NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(i)->GetFlags_0044ddc0_2() && a2 != b)
                        hkpWorldOperationUtil_mergeIslands(owner3, arr5.NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(0), arr5.NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(i));
                }

                owner3->DoIdle_Class();
            }
        }
    }
}
