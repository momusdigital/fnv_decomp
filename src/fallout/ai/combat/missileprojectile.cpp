#include "../../../../include/NiUpdateData.h"
#include "../../../../include/NiBound.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiAVObject.h"
#include "../../../../include/NiNode.h"
#include "../../../../include/BGSProjectile.h"
#include "../../../../include/BGSSaveFormBuffer.h"
#include "../../../../include/BeamProjectile.h"
#include "../../../../include/MissileProjectile.h"
#include "../../../../include/Projectile.h"
#include "../../../../include/bhkHingeConstraint.h"
#include "../../../../include/NiRTTI.h"
#include "../../../../include/PathingRequest.h"
#include "../../../../include/Setting.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/bhkConstraint.h"
#include "../../../../include/BGSLoadFormBuffer.h"

// Helpers absent from the shared class declarations. Calls retain their original ABI.
namespace MissileLocal {
void __cdecl Detonate();
void __cdecl GetDetonationDelay();
void __cdecl GetElapsedTime();
void __cdecl GetName();
void __cdecl GetScaleDivisor();
void __cdecl GetSceneObject();
void __cdecl GetSpeed();
void __cdecl GetTargetReference();
void __cdecl IsDeleted();
void __cdecl IsImpactFlagSet();
void __cdecl IsImpactResponseSuppressed();
void __cdecl MoveProjectile();
void __cdecl ProcessHit();
void __cdecl SetImpactFlag();
void __cdecl SetImpactFlagInt();
void __cdecl SetOrientationFromDirection();
void __cdecl Projectile_Move();
void __cdecl SetPosition();
void __cdecl SetPositionAndDirection();
void __cdecl SetWorldTransform();
void __cdecl UpdateBeamState();
void __cdecl Projectile_CheckExplosion();
void __cdecl UpdateNodeTransformBool();
void __cdecl UpdateNodeTransformInt();
}

namespace ImpactResponse { struct ImpactVector; }
namespace fnv_ProcessStick { struct MissileVector; }

// The shared Projectile API lacks the direction getter. This declaration-only
// call interface preserves its member-function structure-return ABI; it carries
// no projectile layout or inheritance.
struct ProjectileDirectionAccess
{
    ImpactResponse::ImpactVector GetContactDirection();
    fnv_ProcessStick::MissileVector GetMissileDirection();
};

// src/fallout/ai/combat/missileprojectile.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/ai/combat/missileprojectile.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern int g_pPinnedLimbNodeName;

// @fnv 0x009b7cb0
// src: XBOX_PDB 0x009b7cb0
int __cdecl FixedStrings_QPinnedLimb()
{
    return g_pPinnedLimbNodeName;
}

extern char const* const g_kShaderPropertyRTTI_arg1;

struct GetArg1Ptr_Class
{
    char const* const* GetArg1Ptr();
};

// @fnv 0x009ba4d0
char const* const* __thiscall GetArg1Ptr_Class::GetArg1Ptr()
{
    return &g_kShaderPropertyRTTI_arg1;
}

extern "C" void __cdecl DestroyConstraint_Class(void*);
extern "C" void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void*, unsigned int);

// @fnv 0x009ba4e0
// pdb: bhkConstraint::`scalar deleting destructor' | MissileProjectile.obj | retail, vtable slot, high
void* bhkConstraint::DestroyConstraint(unsigned int flags)
{
    this->bhkConstraint::~bhkConstraint();
    if (flags & 1)
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(this, 16);
    return this;
}

// Calls the base BeamProjectile load routine, then reads 4 bytes from the load buffer into this+0x150.
// @fnv 0x009baad0
// src: XBOX_RETAIL_PDB 0x009baad0
// pdb: MissileProjectile::LoadGame | MissileProjectile.obj | retail, vtable slot, high
// pdb params: apLoadGameBuffer
void MissileProjectile::MissileProjectile_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    reinterpret_cast<BeamProjectile*>(this)->BeamProjectile::LoadProjectile(apLoadGameBuffer);
    apLoadGameBuffer->ReadTypedData((void*)&uiImpactResult, 4);
}

// src: COMMUNITY 0x009c58e0
void Projectile::Projectile_Revert(BGSLoadFormBuffer* apLoadGameBuffer)
{}

// @fnv 0x009bab70
// src: XBOX_RETAIL_PDB 0x009bab70
// pdb: MissileProjectile::Revert | MissileProjectile.obj | retail, vtable slot, high
// pdb params: apLoadGameBuffer
void MissileProjectile::MissileProjectile_Revert(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Projectile_Revert(apLoadGameBuffer);
    ((int*)this)[0x150 / 4] = 0;
}

struct GetPinsLimbs_Class : BGSProjectile
{
    bool BGSProjectile_GetPinsLimbs();
};

// @fnv 0x009b7c90
// src: XBOX_DEBUG_PDB 0x009b7c90
// pdb: BGSProjectile::GetPinsLimbs | MissileProjectile.obj | debug, upstream name already matches, high
bool GetPinsLimbs_Class::BGSProjectile_GetPinsLimbs()
{
    return GetFlag(0x100);
}

extern "C" void __cdecl _delete(void*, unsigned int);

// Destroys the constraint and, when flags has bit 0 set, frees the 0x10-byte object; returns this.
// @fnv 0x009ba520
// src: EXE 0x009ba520
// pdb: bhkHingeConstraint::`scalar deleting destructor' | MissileProjectile.obj | retail, vtable slot, high
void* bhkHingeConstraint::NiRefObject_ScalarDeletingDestructor(unsigned int flags)
{
    this->bhkHingeConstraint::~bhkHingeConstraint();
    if (flags & 1)
        _delete(this, 0x10);
    return this;
}

void __cdecl _Deallocate(void*);
// @fnv 0x009b7a20
// src: EXE 0x009b7a20
// pdb: MissileProjectile::`scalar deleting destructor' | MissileProjectile.obj | retail, vtable slot, high
void* MissileProjectile::ScalarDeletingDestructor(unsigned int flags)
{
    MissileProjectile_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct hkConstraintCinfo_View
{
    void hkConstraintCinfo_SetEntities(unsigned int apEntityA, unsigned int apEntityB);
    void hkConstraintCinfo_SetEntityA(unsigned int);
    void hkConstraintCinfo_SetEntityB(unsigned int);
};
// Calls SetEntityA with a and SetEntityB with b.
// @fnv 0x009ba320
// src: XBOX_DEBUG_PDB 0x009ba320
// pdb: hkConstraintCinfo::SetEntities | MissileProjectile.obj | debug, call graph, high
// pdb params: apEntityA, apEntityB
void hkConstraintCinfo_View::hkConstraintCinfo_SetEntities(unsigned int apEntityA, unsigned int apEntityB)
{
    hkConstraintCinfo_SetEntityA(apEntityA);
    hkConstraintCinfo_SetEntityB(apEntityB);
}

// 0x004ae750 null-checks and reads this+8 via 0x00620b80; ScriptLocals::GetLocalData is 0x00541c80.
struct NullableObjectDataAccess
{
    void* GetObjectData();
};

struct SetEntityA_Class
{
    void* m_p;
    void hkConstraintCinfo_SetEntityA(NullableObjectDataAccess* apEntity);
};
// @fnv 0x009ba350
// src: XBOX_DEBUG_PDB 0x009ba350
// pdb: hkConstraintCinfo::SetEntityA | MissileProjectile.obj | debug, upstream name already matches, high
// pdb params: apEntity
void SetEntityA_Class::hkConstraintCinfo_SetEntityA(NullableObjectDataAccess* apEntity)
{
    *(void**)((char*)this + 0xc) = apEntity ? apEntity->GetObjectData() : 0;
}

namespace fnv_SetEntityB {
struct SetEntityB_Class
{
    void hkConstraintCinfo_SetEntityB(NullableObjectDataAccess*);
};
// @fnv 0x009ba390
// src: XBOX_DEBUG_PDB 0x009ba390
// pdb: hkConstraintCinfo::SetEntityB | MissileProjectile.obj | debug, upstream name already matches, high
// pdb params: apEntity
void SetEntityB_Class::hkConstraintCinfo_SetEntityB(NullableObjectDataAccess* apEntity)
{
    *(void**)((char*)this + 0x10) = apEntity ? apEntity->GetObjectData() : 0;
}
}  // namespace fnv_SetEntityB

struct SetLocalTransforms_Class
{
    void __thiscall SetLocalTransforms(int a, int b, int c, int d);
};

struct hkHingeConstraintCinfo_View
{
    int m_iWordAt00;
    int m_iWordAt04;
    void hkHingeConstraintCinfo_SetInWorldSpace(int arBodyATrans, int arBodyBTrans, int arPivot, int arAxis);
};

// If the object stored at this+4 is non-null, forwards the four arguments to its SetLocalTransforms method.
// @fnv 0x009ba3d0
// src: XBOX_DEBUG_PDB 0x009ba3d0
// pdb: hkHingeConstraintCinfo::SetInWorldSpace | MissileProjectile.obj | debug, upstream name already matches, high
// pdb params: arBodyATrans, arBodyBTrans, arPivot, arAxis
// pdb locals: pd
void hkHingeConstraintCinfo_View::hkHingeConstraintCinfo_SetInWorldSpace(int arBodyATrans, int arBodyBTrans, int arPivot, int arAxis)
{
    int obj = *(int*)((char*)this + 4);
    if (obj)
        ((SetLocalTransforms_Class*)obj)->SetLocalTransforms(arBodyATrans, arBodyBTrans, arPivot, arAxis);
}

struct bhkSerializable_View
{
    bhkSerializable_View();
};
extern int bhkConstraint_vtable;
extern int g_ctrA_01268188;
struct bhkConstraint_View : bhkSerializable_View
{
    int* m_iWordAt00;
    bhkConstraint_View();
};
// Points the object's pointer at bhkConstraint_vtable and increments g_ctrA_01268188.
// @fnv 0x009ba4a0
// src: XBOX_DEBUG_PDB 0x009ba4a0
// pdb: bhkConstraint::bhkConstraint | MissileProjectile.obj | debug, call graph, medium
bhkConstraint_View::bhkConstraint_View() : bhkSerializable_View()
{
    m_iWordAt00 = &bhkConstraint_vtable;
    g_ctrA_01268188++;
}

extern int hkConstraintCinfo_vtable;
struct BaseS
{
    int a;
    int b;
    int c;
    int d;
    BaseS();
};
struct hkConstraintCinfo
{
    int v0;
    BaseS m;
    hkConstraintCinfo();
};
// Initializes v0 to the address of hkConstraintCinfo_vtable and sets the embedded BaseS fields to 0, 1, 0, 0.
// @fnv 0x009ba570
// src: XBOX_DEBUG_PDB 0x009ba570
// pdb: hkConstraintCinfo::hkConstraintCinfo | MissileProjectile.obj | debug, object-file gap fill, medium
hkConstraintCinfo::hkConstraintCinfo()
{
    v0 = (int)&hkConstraintCinfo_vtable;
    m.a = 0;
    m.b = 1;
    m.c = 0;
    m.d = 0;
}

void __cdecl operator delete(void*);

struct ScalarDeletingDestructor_Class
{
    void hkConstraintCinfo_dtor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls hkConstraintCinfo::~hkConstraintCinfo, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x009ba5c0
// src: EXE 0x009ba5c0
// pdb: hkConstraintCinfo::`scalar deleting destructor' | MissileProjectile.obj | debug, vtable slot, medium
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    hkConstraintCinfo_dtor();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int hkConstraintCinfo_vtable;

struct hkConstraintCinfo_Class
{
    void* p;
    void __thiscall hkConstraintCinfo_dtor();
    void __thiscall SetChildObject(int);
};

// @fnv 0x009ba5f0
// src: XBOX_DEBUG_PDB 0x009ba5f0
// pdb: hkConstraintCinfo::~hkConstraintCinfo | MissileProjectile.obj | debug, call graph (shared callers), high
void __thiscall hkConstraintCinfo_Class::hkConstraintCinfo_dtor()
{
    p = &hkConstraintCinfo_vtable;
    this->SetChildObject(0);
}

namespace fnv_hkHingeConstraintCinfo {
struct hkConstraintCinfo_Class
{
    void hkConstraintCinfo_dtor();
    void __thiscall hkHingeConstraintCinfo_dtor();
};
// @fnv 0x009ba610
// src: XBOX_DEBUG_PDB 0x009ba610
// pdb: hkHingeConstraintCinfo::~hkHingeConstraintCinfo | MissileProjectile.obj | debug, call graph (shared callers), high
void __thiscall hkConstraintCinfo_Class::hkHingeConstraintCinfo_dtor()
{
    hkConstraintCinfo_dtor();
}
}  // namespace fnv_hkHingeConstraintCinfo

struct DestroyIfFlagged_Class
{
    void __thiscall hkHingeConstraintCinfo_dtor();
    void* __thiscall DestroyIfFlagged(unsigned int flags);
};
// Calls hkHingeConstraintCinfo::~hkHingeConstraintCinfo, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x009ba630
// pdb: hkHingeConstraintCinfo::`scalar deleting destructor' | MissileProjectile.obj | debug, vtable slot, medium
void* __thiscall DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int flags)
{
    hkHingeConstraintCinfo_dtor();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl SaveProjectile(BGSLoadFormBuffer*);
// @fnv 0x009baaa0
// src: XBOX_RETAIL_PDB 0x009baaa0
// pdb: MissileProjectile::SaveGame | MissileProjectile.obj | retail, vtable slot, high
// pdb params: apSaveGameBuffer
void MissileProjectile::MissileProjectile_SaveGame(BGSLoadFormBuffer* apSaveGameBuffer)
{
    reinterpret_cast<void(__thiscall*)(void*, BGSLoadFormBuffer*)>(::SaveProjectile)(this, apSaveGameBuffer);
    reinterpret_cast<BGSSaveFormBuffer*>(apSaveGameBuffer)->SaveData(&uiImpactResult, 4, 0);
}

void __cdecl LoadMissileFormBase();
// Loads the base projectile, then processes impacts if 3D exists or marks them pending.
// @fnv 0x009bab20
// src: XBOX_RETAIL_PDB 0x009bab20
// pdb: MissileProjectile::FinishLoadGame | MissileProjectile.obj | retail, vtable slot, high
// pdb params: apLoadGameBuffer
void MissileProjectile::Unk_21(BGSLoadFormBuffer* apLoadGameBuffer)
{
    reinterpret_cast<void(__thiscall*)(void*, BGSLoadFormBuffer*)>(LoadMissileFormBase)(this , apLoadGameBuffer);
    if (GetNiNode())
        Initialize3D();
    else
        bWaitingToInitialize3D = true;
}

// Exe 0x009b7cc0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct MissileprojectileOffset08View
{
    unsigned int GetFlags();
};

struct BGSProjectile_View
{
    float BGSProjectile_GetGravity();
    bool GetHitScan() const;
};

int actorVats_011f2250;
extern double _gModifierZero_01012060_2;

// Computes flags from the actor base's pathing/target state and the global flags, then sets each beam flag via Projectile_SetFlag and calls Initialize.
// @fnv 0x009b7cc0
// src: XBOX_RETAIL_PDB 0x009b7cc0
// pdb: MissileProjectile::Initialize | MissileProjectile.obj | retail, vtable slot, high
// pdb locals: bihitscanMode, bvatsPlayback, btracer, bgravity
void MissileProjectile::UpdateBeamFlags()
{
    bool bTime = reinterpret_cast<MissileprojectileOffset08View*>(&actorVats_011f2250)->GetFlags() == 4;

    bool bTarget = reinterpret_cast<PathingRequest*>(Actor_GetActorBase())
                       ->IsRandomBelowRadiusThreshold();

    bool bPathing =
        bTime ? false
              : reinterpret_cast<BGSProjectile_View*>(Actor_GetActorBase())->GetHitScan();

    bool bNewGame =
        reinterpret_cast<BGSProjectile_View*>(Actor_GetActorBase())->BGSProjectile_GetGravity() > 0.0;

    reinterpret_cast<void(__thiscall*)(void*, int, bool)>(MissileLocal::SetImpactFlag)(this, 0x10, bTarget);
    reinterpret_cast<void(__thiscall*)(void*, int, bool)>(MissileLocal::SetImpactFlag)(this, 1, bPathing);
    reinterpret_cast<void(__thiscall*)(void*, int, bool)>(MissileLocal::SetImpactFlag)(this, 8, bPathing);
    reinterpret_cast<void(__thiscall*)(void*, int, bool)>(MissileLocal::SetImpactFlag)(this, 0x20, bTarget && bPathing);
    reinterpret_cast<void(__thiscall*)(void*, int, bool)>(MissileLocal::SetImpactFlag)(this, 2, !bTarget && bPathing);
    reinterpret_cast<void(__thiscall*)(void*, int, bool)>(MissileLocal::SetImpactFlag)(this, 0x40, bNewGame && !bPathing);
    reinterpret_cast<void(__thiscall*)(void*, int, bool)>(MissileLocal::SetImpactFlag)(this, 0x100, true);
    reinterpret_cast<void(__thiscall*)(void*, int, bool)>(MissileLocal::SetImpactFlag)(this, 0x8000, !bPathing);
    reinterpret_cast<void(__thiscall*)(void*, int, bool)>(MissileLocal::SetImpactFlag)(this, 0x2000, bPathing);

    reinterpret_cast<void(__thiscall*)(void*)>(MissileLocal::UpdateBeamState)(this);
}

struct MissileProjectile_View
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual bool Check();
};

struct MissileProjectile_impact
{
    MissileProjectile_View* pObject;
};

struct MissileProjectile_list
{
    MissileProjectile_impact** GetItem_ref_006815c0();
    MissileProjectile_list* BSstrcat_00726070_2();
};

// @fnv 0x009babe0
// src: XBOX_RETAIL_PDB 0x009babe0
// pdb: MissileProjectile::Initialize3D | MissileProjectile.obj | retail, upstream name already matches, high
// pdb locals: pimpact
void MissileProjectile::Initialize3D()
{
    MissileProjectile_impact* pimpact;

    if (uiImpactResult == 4 ||
        uiImpactResult == 3)
    {
        pimpact = *reinterpret_cast<MissileProjectile_list*>(&kImpacts)->GetItem_ref_006815c0();

        if (uiImpactResult == 4)
        {
            pimpact = reinterpret_cast<MissileProjectile_list*>(&kImpacts)->BSstrcat_00726070_2()
                          ? *reinterpret_cast<MissileProjectile_list*>(&kImpacts)
                                 ->BSstrcat_00726070_2()
                                 ->GetItem_ref_006815c0()
                          : 0;
        }

        if (pimpact && pimpact->pObject && pimpact->pObject->Check())
            ProcessImpale();
    }

    if (uiImpactResult == 4)
        HandleMissileImpact();
}

// Sets the missile form type and clears the missile-specific state at offsets 0x150 through 0x15c.
// @fnv 0x009b7a50
// src: XBOX_DEBUG_PDB 0x009b7a50
// pdb: MissileProjectile::MissileProjectile | MissileProjectile.obj | debug, call graph, medium
// pdb params: abAdd
MissileProjectile::MissileProjectile(unsigned char a) : Projectile(*reinterpret_cast<bool*>(&a))
{
    SetFormType(0x3d);
    uiImpactResult = 0;
    bWaitingToInitialize3D = false;
    fUnk158 = 0.0f;
    fUnk15C = 0.0f;
}

// Initializes the projectile base, then clears the missile-specific state.
// @fnv 0x009b7af0
// src: XBOX_DEBUG_PDB 0x009b7af0
// pdb: MissileProjectile::MissileProjectile | MissileProjectile.obj | debug, object-file gap fill, medium
// pdb params: apProjectileBase, apShooter, apFromWeapon, aOrigin, afZAngle, afXAngle
MissileProjectile::MissileProjectile(int a, int b, int c, NiPoint3 position, float magnitude, float duration)
    : Projectile(a, b, c, position, magnitude, duration)
{
    SetFormType(61);
    uiImpactResult = 0;
    bWaitingToInitialize3D = false;
    fUnk158 = 0.0f;
    fUnk15C = 0.0f;
}

struct Obj_b9999
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual Obj_b9999* v39(int);
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58(Obj_b9999*);
    Obj_b9999* Probe3();
};

// @fnv 0x009b7bc0
// src: XBOX_RETAIL_PDB 0x009b7bc0
// pdb: MissileProjectile::~MissileProjectile | MissileProjectile.obj | retail, upstream name already matches, high
// pdb locals: ppinned3D, pparent
MissileProjectile::~MissileProjectile()
{
    Obj_b9999* r;
    if (reinterpret_cast<GetPinsLimbs_Class*>(Actor_GetActorBase())->BGSProjectile_GetPinsLimbs())
    {
        Obj_b9999* s;
        if (reinterpret_cast<void*(__thiscall*)(void*)>(MissileLocal::GetSceneObject)(this) != 0)
        {
            r = reinterpret_cast<Obj_b9999*>(reinterpret_cast<void*(__thiscall*)(void*)>(MissileLocal::GetSceneObject)(this))->v39(FixedStrings_QPinnedLimb());
            if (r != 0)
            {
                s = r->Probe3();
                s->v58(r);
            }
        }
    }
}

extern NiRTTI xNodeRTTI;
extern double _gModifierZero_01012060_2;

// POD snapshot: 0x009b7e40 copies four words; NiBound's declared copy constructor adds a call.
struct ProjectileBoundSnapshot
{
    float center[3];
    float radius;
};

bool NiObject_IsKindOf(const NiRTTI* rtti, NiAVObject* obj);

struct PathReq
{
    float GetRadiusVal();
};

// Updates the projectile's 3D node: toggles child culling by flag 0x10, rescales and repositions it from its bounds, and culls it when value A exceeds value B.
// @fnv 0x009b7e40
// src: XBOX_RETAIL_PDB 0x009b7e40
// pdb: MissileProjectile::Process3D | MissileProjectile.obj | retail, vtable slot, high
// pdb locals: pav, pnode, UpdateData, ffakeTime, fromCenter, tracerBound, ffakeDistance
void MissileProjectile::UpdateProjectileNodeVisibility()
{
    NiAVObject* p3D = GetNiNode();
    if (p3D && NiObject_IsKindOf(&xNodeRTTI, p3D))
    {
        NiNode* pNode5 = static_cast<NiNode*>(p3D);
        pNode5->SetAppCulled(false);
        if (reinterpret_cast<PathReq*>(Actor_GetActorBase())->GetRadiusVal() > _gModifierZero_01012060_2)
        {
            if (pNode5->NiNode_GetAtChecked(0u))
                pNode5->GetAt(0)->SetAppCulled(reinterpret_cast<bool(__thiscall*)(void*, int)>(MissileLocal::IsImpactFlagSet)(this, 0x10));
            if (pNode5->NiNode_GetAtChecked(1u))
                pNode5->GetAt(1)->SetAppCulled(!reinterpret_cast<bool(__thiscall*)(void*, int)>(MissileLocal::IsImpactFlagSet)(this, 0x10));
        }
        if (reinterpret_cast<bool(__thiscall*)(void*, int)>(MissileLocal::IsImpactFlagSet)(this, 0x10))
        {
            ProjectileBoundSnapshot bound5 = *reinterpret_cast<const ProjectileBoundSnapshot*>(&pNode5->GetBoundingVolume());
            NiPoint3 diff2 = pNode5->NiAVObject_GetTranslate() - reinterpret_cast<NiBound&>(bound5).GetNavMeshData();
            float fLen = diff2.Length() + reinterpret_cast<NiBound&>(bound5).GetRadius();
            float fScale3 = fLen / reinterpret_cast<float(__thiscall*)(void*)>(MissileLocal::GetScaleDivisor)(this);
            reinterpret_cast<void(__thiscall*)(void*, float, NiPoint3)>(MissileLocal::Projectile_Move)(this, fScale3, NiPoint3(0.0f, fLen, 0.0f));
            reinterpret_cast<void(__thiscall*)(void*, int, int)>(MissileLocal::UpdateNodeTransformInt)(this, 0, 1);
            NiUpdateData data(0.0f, false, false);
            pNode5->UpdateWorldData(data);
            if (reinterpret_cast<float(__thiscall*)(void*)>(MissileLocal::GetElapsedTime)(this) > reinterpret_cast<float(__thiscall*)(void*)>(MissileLocal::GetDetonationDelay)(this))
                pNode5->SetAppCulled(true);
        }
    }
}

struct HitItem
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    bool flag;
};
struct HitList
{
    HitItem* value;
    void* next;
    bool IsEmpty_Class_008256d0();
    HitItem** GetItem_Class_006815c0();
};
struct Collider890
{
    int hkpCollidable_getCollisionFilterInfo();
};
struct CF845
{
    int value;
    CF845(int);
    int CFilter_GetLayer();
};
bool Projectile_IsValidImpact(int, Collider890*, MissileProjectile*, void*);
// Checks the hit list and collider state, then calls ProcessHit and DetermineImpactResult when the kind and collider conditions pass, returning true on success.
// @fnv 0x009b8900
// src: XBOX_RETAIL_PDB 0x009b8900
// pdb: MissileProjectile::AddImpact | MissileProjectile.obj | retail, vtable slot, high
// pdb params: apCollidee, aContactPoint, aContactNormal, apTargetCollidable, aiKey, aeForceMaterial
// pdb locals: ebodyLayer, bimpactListEmpty
bool MissileProjectile::AddImpact(int apCollidee, int aContactPoint, int aContactNormal, Collider890* apTargetCollidable, int aiKey, int aeForceMaterial)
{
    bool p = reinterpret_cast<HitList*>(&kImpacts)->IsEmpty_Class_008256d0() || (*reinterpret_cast<HitList*>(&kImpacts)->GetItem_Class_006815c0())->flag;
    int h = apTargetCollidable ? CF845(apTargetCollidable->hkpCollidable_getCollisionFilterInfo()).CFilter_GetLayer() : 0;
    if (p && Projectile_IsValidImpact(apCollidee, apTargetCollidable, this, Actor_GetActorBase()) &&
        (uiImpactResult != 3 || h == 1 || h == 2 || h == 9 || h == 17 || h == 13 || h == 20) &&
        reinterpret_cast<bool(__thiscall*)(void*, int, int, int, Collider890*, int, int)>(MissileLocal::ProcessHit)(this, apCollidee, aContactPoint, aContactNormal, apTargetCollidable, aiKey, aeForceMaterial))
    {
        DetermineImpactResult();
        return true;
    }
    return false;
}

class BA410Base
{
  public:
    BA410Base();
    virtual ~BA410Base();
};

class BA410Interface
{
  public:
    int unk00;
};

class BA410Source : public BA410Interface
{
  public:
    int unk04;
};

class BA410SourceLink
{
  public:
    int unk00;
};

class BA410Target : public BA410SourceLink, public BA410Source
{
};

class bhkHingeConstraint_View : public BA410Base
{
  public:
    bhkHingeConstraint_View(BA410Target* arInfo);
    virtual ~bhkHingeConstraint_View();

    void SetSource(BA410Source* arInfo);

    static unsigned int ms_uiInstances;
};

// Stores pkTarget as the source via SetSource and increments the static instance counter.
// @fnv 0x009ba410
// src: XBOX_RETAIL_PDB 0x009ba410
// pdb: bhkHingeConstraint::bhkHingeConstraint | MissileProjectile.obj | retail, call graph, high
// pdb params: arInfo
bhkHingeConstraint_View::bhkHingeConstraint_View(BA410Target* arInfo)
{
    SetSource(arInfo);
    ++ms_uiInstances;
}

struct SpawnedBase
{
    virtual ~SpawnedBase();
    SpawnedBase();
};

// pdb: structure hkHingeConstraintCinfo, size 0x14 (here 0x4), bases: hkConstraintCinfo, 0 members
struct hkHingeConstraintCinfo : SpawnedBase // src: EXE 0x0108ff98 (vtable; old: hkHingeConstraintCinfo::hkHingeConstraintCinfo)
{
    hkHingeConstraintCinfo();
    virtual ~hkHingeConstraintCinfo();
};

// @fnv 0x009ba550
// src: XBOX_DEBUG_PDB 0x009ba550
// pdb: hkHingeConstraintCinfo::hkHingeConstraintCinfo | MissileProjectile.obj | debug, call graph, high
hkHingeConstraintCinfo::hkHingeConstraintCinfo()
{}

struct UpdateVec
{
    float x, y, z;
    UpdateVec operator-(const UpdateVec&) const;
    float Length_00457990();
};
struct UpdateMatrix
{
    float xx, xy, xz, yx, yy, yz, zx, zy, zz;
    UpdateMatrix();
    void NiMatrix3_MakeXRotation(float);
    void MakeYRotation(float);
    void NiMatrix3_MakeZRotation(float);
    UpdateMatrix Multiply_0043f8d0(const UpdateMatrix&);
};
struct UpdateTransform
{
    float xx, xy, xz, yx, yy, yz, zx, zy, zz;
    UpdateVec translation;
    float scale;
    UpdateTransform Multiply_0062c250(const UpdateTransform&);
};
struct UpdateNode
{
    void NiPointer_NiGeometryData_Destruct(const void*);
    void NiAVObject_SetTranslate(UpdateVec*);
    void NiAVObject_UpdateWorldLoc();
    void NiAVObject_SetAppCulled(bool);
    UpdateMatrix* NiAVObject_GetLocalTransform();
};
struct UpdateRef
{
    void* TESDataHandler_GetWorldSpaceList();
    UpdateTransform* NiAVObject_GetWorldRotate();
    UpdateVec GetTargetPosition();
};
struct UpdateImpact
{
    unsigned int unk00;
    UpdateVec position;
    unsigned int unk10, unk14, unk18;
    UpdateRef* reference;
    unsigned int unk20, unk24;
    bool flag;
};
struct UpdateList
{
    UpdateImpact* value;
    void* next;
    bool IsEmpty_Class_008256d0();
    UpdateImpact** GetItem_Class_006815c0();
};
struct UpdateBase
{
    bool GetHasRotation();
    float GetUnka4();
    float GetCurrentDetectionAmount();
    float LowProcess_GetPlayerDamageDealt();
};
struct UpdateFloatSetting
{
    float* Float_00403e20();
};
struct UpdateBoolSetting
{
    bool* Bool_00408d60();
};
extern UpdateFloatSetting fProjectileReorientTracerMin, fProjectileDebugDuration_011f210c, fArrowAgeMax;
extern UpdateBoolSetting bProjectileDebug;
struct UpdateWorld
{
    void AddTempDebugObject(void*, float);
};
extern UpdateWorld* g_TES_011dea10;
extern const char str_Get3DHasFailedInMissileProjectile[];
UpdateRef* __cdecl GetAVObjectForCollidable(void*);
void* __cdecl MakeLine(const UpdateVec*, const void*, const UpdateVec*, const void*, int);
void __cdecl Warning_005b5e40(int, const char*, ...);
struct UpdateColor
{
    float r, g, b, a;
    UpdateColor(float, float, float, float);
};
// @fnv 0x009b8030
// src: XBOX_RETAIL_PDB 0x009b8030
// pdb: MissileProjectile::UpdateProjectile | MissileProjectile.obj | retail, string-set bridge, high
// pdb params: afDelta
// pdb locals: pimpact, ptargetAV, p3d, newTrans, breorient, bimpactListEmpty, bfirstUpdate, targetDelta, pdebug, oldpos, newpos, color, mMatrixLocal, mMatrix
void MissileProjectile::MissileProjectile_UpdateProjectile(float afDelta)
{
    if (bWaitingToInitialize3D && reinterpret_cast<UpdateNode*>(GetNiNode()))
        Initialize3D();
    if (reinterpret_cast<float(__thiscall*)(void*)>(MissileLocal::GetElapsedTime)(this) > reinterpret_cast<float(__thiscall*)(void*)>(MissileLocal::GetDetonationDelay)(this) && (reinterpret_cast<UpdateList*>(&kImpacts)->IsEmpty_Class_008256d0() || m_bHasImpactData))
        reinterpret_cast<void(__thiscall*)(void*)>(MissileLocal::Detonate)(this);
    if (IsDeleted_00440d80_2() || reinterpret_cast<bool(__thiscall*)(void*)>(MissileLocal::IsDeleted)(this))
        return;
    if (uiImpactResult == 4)
    {
        fUnk158 -= afDelta;
        if (fUnk158 <= 0.0)
            reinterpret_cast<void(__thiscall*)(void*)>(MissileLocal::Detonate)(this);
    }
    if (reinterpret_cast<bool(__thiscall*)(void*, int)>(MissileLocal::IsImpactFlagSet)(this, 128) && uiImpactResult == 4)
    {
        UpdateImpact* impact = *reinterpret_cast<UpdateList*>(&kImpacts)->GetItem_Class_006815c0();
        if (impact)
        {
            UpdateRef* node = impact->reference ? GetAVObjectForCollidable(impact->reference->TESDataHandler_GetWorldSpaceList()) : 0;
            UpdateNode* reference = reinterpret_cast<UpdateNode*>(GetNiNode());
            if (node && reference)
            {
                UpdateTransform worldTransform = node->NiAVObject_GetWorldRotate()->Multiply_0062c250(*reinterpret_cast<UpdateTransform*>(&m_kImpactTransform));
                reference->NiPointer_NiGeometryData_Destruct(&worldTransform);
                reinterpret_cast<void(__thiscall*)(void*, UpdateTransform*)>(MissileLocal::SetWorldTransform)(this, &worldTransform);
                reference->NiAVObject_SetTranslate(&worldTransform.translation);
                reinterpret_cast<void(__thiscall*)(void*, const UpdateVec*)>(MissileLocal::SetPosition)(this, &worldTransform.translation);
            }
            reinterpret_cast<void(__thiscall*)(void*, bool, bool)>(MissileLocal::UpdateNodeTransformBool)(this, true, false);
        }
    }
    else if (!m_bHasImpactData || reinterpret_cast<bool(__thiscall*)(void*, int)>(MissileLocal::IsImpactFlagSet)(this, 1) || uiImpactResult == 3)
    {
        bool stopped = !(reinterpret_cast<float(__thiscall*)(void*)>(MissileLocal::GetSpeed)(this) > 0.0);
        bool skipPosition = false;
        if (reinterpret_cast<UpdateRef*(__thiscall*)(void*)>(MissileLocal::GetTargetReference)(this))
        {
            reinterpret_cast<void(__thiscall*)(void*, UpdateVec)>(MissileLocal::SetOrientationFromDirection)(this, reinterpret_cast<UpdateRef*(__thiscall*)(void*)>(MissileLocal::GetTargetReference)(this)->GetTargetPosition());
        }
        if (!stopped)
        {
            if (reinterpret_cast<UpdateRef*(__thiscall*)(void*)>(MissileLocal::GetTargetReference)(this))
            {
                UpdateVec positionDelta = reinterpret_cast<UpdateRef*(__thiscall*)(void*)>(MissileLocal::GetTargetReference)(this)->GetTargetPosition() - *reinterpret_cast<UpdateVec*>(static_cast<const MissileProjectile*>(this)->GetPos());
                if (positionDelta.Length_00457990() > *fProjectileReorientTracerMin.Float_00403e20())
                    skipPosition = true;
            }
            if (*bProjectileDebug.Bool_00408d60())
            {
                UpdateVec newPosition = *reinterpret_cast<UpdateVec*>(static_cast<const MissileProjectile*>(this)->GetPos());
                reinterpret_cast<void(__thiscall*)(void*, float)>(MissileLocal::MoveProjectile)(this, afDelta);
                UpdateVec color = *reinterpret_cast<UpdateVec*>(static_cast<const MissileProjectile*>(this)->GetPos());
                UpdateColor debugColor(1.0f, 1.0f, 0.0f, 1.0f);
                void* pDebugLine = MakeLine(&newPosition, &debugColor, &color, &debugColor, 1);
                g_TES_011dea10->AddTempDebugObject(pDebugLine, *fProjectileDebugDuration_011f210c.Float_00403e20());
            }
            else
                reinterpret_cast<void(__thiscall*)(void*, float)>(MissileLocal::MoveProjectile)(this, afDelta);
        }
        bool nearby = reinterpret_cast<UpdateList*>(&kImpacts)->IsEmpty_Class_008256d0() || (*reinterpret_cast<UpdateList*>(&kImpacts)->GetItem_Class_006815c0())->flag;
        if (!nearby && (!reinterpret_cast<bool(__thiscall*)(void*, int)>(MissileLocal::IsImpactFlagSet)(this, 1) || reinterpret_cast<float(__thiscall*)(void*)>(MissileLocal::GetElapsedTime)(this) > reinterpret_cast<float(__thiscall*)(void*)>(MissileLocal::GetDetonationDelay)(this)))
            reinterpret_cast<void(__thiscall*)(void*, const UpdateVec*)>(MissileLocal::SetPosition)(this, &(*reinterpret_cast<UpdateList*>(&kImpacts)->GetItem_Class_006815c0())->position);
        reinterpret_cast<void(__thiscall*)(void*, bool, bool)>(MissileLocal::UpdateNodeTransformBool)(this, skipPosition, !stopped);
        if (reinterpret_cast<UpdateNode*>(GetNiNode()))
            reinterpret_cast<UpdateNode*>(GetNiNode())->NiAVObject_UpdateWorldLoc();
        if (reinterpret_cast<UpdateBase*>(Projectile::Actor_GetActorBase())->GetHasRotation())
        {
            UpdateMatrix rotation;
            if (reinterpret_cast<UpdateBase*>(Projectile::Actor_GetActorBase())->GetUnka4() > 0.0)
            {
                fUnk15C += reinterpret_cast<UpdateBase*>(Projectile::Actor_GetActorBase())->GetUnka4() * afDelta;
                rotation.NiMatrix3_MakeXRotation(fUnk15C);
            }
            else if (reinterpret_cast<UpdateBase*>(Projectile::Actor_GetActorBase())->GetCurrentDetectionAmount() > 0.0)
            {
                fUnk15C += reinterpret_cast<UpdateBase*>(Projectile::Actor_GetActorBase())->GetCurrentDetectionAmount() * afDelta;
                rotation.MakeYRotation(fUnk15C);
            }
            else if (reinterpret_cast<UpdateBase*>(Projectile::Actor_GetActorBase())->LowProcess_GetPlayerDamageDealt() > 0.0)
            {
                fUnk15C += reinterpret_cast<UpdateBase*>(Projectile::Actor_GetActorBase())->LowProcess_GetPlayerDamageDealt() * afDelta;
                rotation.NiMatrix3_MakeZRotation(fUnk15C);
            }
            if (reinterpret_cast<UpdateNode*>(GetNiNode()))
            {
                UpdateMatrix matrix = *reinterpret_cast<UpdateNode*>(GetNiNode())->NiAVObject_GetLocalTransform();
                matrix = matrix.Multiply_0043f8d0(rotation);
                reinterpret_cast<UpdateNode*>(GetNiNode())->NiPointer_NiGeometryData_Destruct(&matrix);
            }
            else
                Warning_005b5e40(11, str_Get3DHasFailedInMissileProjectile, reinterpret_cast<const char*(__thiscall*)(void*)>(MissileLocal::GetName)(this));
        }
    }
    reinterpret_cast<void(__thiscall*)(void*, float)>(MissileLocal::Projectile_CheckExplosion)(this, afDelta);
    if (reinterpret_cast<float(__thiscall*)(void*)>(MissileLocal::GetSpeed)(this) > *fArrowAgeMax.Float_00403e20() && uiImpactResult != 4)
        reinterpret_cast<void(__thiscall*)(void*)>(MissileLocal::Detonate)(this);
    if (reinterpret_cast<float(__thiscall*)(void*)>(MissileLocal::GetElapsedTime)(this) > reinterpret_cast<float(__thiscall*)(void*)>(MissileLocal::GetDetonationDelay)(this) && (reinterpret_cast<UpdateList*>(&kImpacts)->IsEmpty_Class_008256d0() || m_bHasImpactData))
    {
        if (reinterpret_cast<UpdateNode*>(GetNiNode()))
            reinterpret_cast<UpdateNode*>(GetNiNode())->NiAVObject_SetAppCulled(true);
        reinterpret_cast<void(__thiscall*)(void*)>(MissileLocal::Detonate)(this);
    }
}

namespace ImpactResponse {
// NiPoint3 layout (x,y,z; methods at NiPoint3's 0x00416870/0x00439e90/0x00439ef0/0x00439180) but POD: this /Od unit's
// original has no default-constructor calls, which the shared NiPoint3's user constructor would add.
struct ImpactVector
{
    float x, y;

  private:
    float z;
    friend class ::MissileProjectile;
  public:
    void SetComponents(float, float, float);
    ImpactVector SubtractIntoVector(const ImpactVector&);
    ImpactVector ProjectileLaunched_00439e90(const ImpactVector&);
    void ScaleComponents(float);
    float DotProduct(const ImpactVector&);
};
ImpactVector ComputePositionAtTime_004a3760(float, const ImpactVector&);
void NiPoint3_UnitizeVector(ImpactVector&);
double NiAbs_00408820(float);
double SignOfFloat(float);
extern const float kFloat_m1_01012054, kFloat_2_010162c0;
extern ImpactVector ZERO_011f426c;
struct Matrix
{
    float unk00;
    float unk04;
    float unk08;
    float unk0c;
    float unk10;
    float unk14;
    float unk18;
    float unk1c;
    float unk20;
    Matrix();
    void NiMatrix3_Inverse(Matrix&);
    ImpactVector Transform_004b4500(const ImpactVector&);
};
struct Update
{
    float time;
    int flags, unknown;
    Update(float, int, int);
};
struct Node
{
    void NiAVObject_SetTranslate(const ImpactVector&);
    void NiAVObject_Update(const Update&);
    Matrix* NiAVObject_GetWorldRotate();
};
struct Contact
{
    int unk00;
    ImpactVector position, normal;
};
struct ContactList
{
    bool IsEmpty_Class_008256d0();
    Contact** GetItem_Class_006815c0();
};
struct Physics
{
    void bhkNiCollisionObject_SetNotify(bool);
};
Physics* FindFirstCollisionObject(Node*);
void bhkWorld_SetMotion(Node*, int, int, int, int);
void bhkWorld_SetGroup(Node*, int, int, int);
void bhkWorld_EnableCollision(Node*, int, int, int);
int bhkCollisionFilter_GetNewSystemGroup();
void TESHavokUtilities_AddVelocity(Node*, const ImpactVector&, int);
void TESHavokUtilities_AddAngularVelocity(Node*, const ImpactVector&, int);
struct Game
{
    bool GetCanBeAllRaces();
};
extern Game* g_TESSaveLoadGame_011de45c_2;
struct Selection
{
    MissileProjectile* BGSSaveFormBuffer_GetForm();
    void SetValue(int);
};
extern Selection actorVats_011f2250;
extern Setting fArrowBounceLinearSpeed;
struct Base
{
    float GetFloatAtOffset68();
};
// If the node has contacts, clears the selection, refreshes, applies physics and impulse/angular responses, and returns true.
// @fnv 0x009b8c90
// src: XBOX_RETAIL_PDB 0x009b8c90
// pdb: MissileProjectile::ProcessBounce | MissileProjectile.obj | retail, call graph, high
// pdb locals: pcoll, psCollisionData, p3d, UpdateData, angularVelocity, reflectedVelocity, accum, vton, fnormalDotDirection, force, angle, invrot
} // namespace ImpactResponse

bool MissileProjectile::HandleContactResponse()
{
    using ImpactResponse::Node;
    using ImpactResponse::Contact;
    using ImpactResponse::ContactList;
    using ImpactResponse::Physics;
    using ImpactResponse::Update;
    using ImpactResponse::ImpactVector;
    using ImpactResponse::Matrix;
    using ImpactResponse::Base;
    using ImpactResponse::actorVats_011f2250;
    using ImpactResponse::g_TESSaveLoadGame_011de45c_2;
    using ImpactResponse::ZERO_011f426c;
    using ImpactResponse::kFloat_m1_01012054;
    using ImpactResponse::kFloat_2_010162c0;
    using ImpactResponse::fArrowBounceLinearSpeed;
    using ImpactResponse::FindFirstCollisionObject;
    using ImpactResponse::bhkWorld_SetMotion;
    using ImpactResponse::bhkWorld_SetGroup;
    using ImpactResponse::bhkWorld_EnableCollision;
    using ImpactResponse::bhkCollisionFilter_GetNewSystemGroup;
    using ImpactResponse::TESHavokUtilities_AddVelocity;
    using ImpactResponse::TESHavokUtilities_AddAngularVelocity;
    using ImpactResponse::ComputePositionAtTime_004a3760;
    using ImpactResponse::NiPoint3_UnitizeVector;
    using ImpactResponse::NiAbs_00408820;
    using ImpactResponse::SignOfFloat;
    if (reinterpret_cast<Node*>(GetNiNode()) && !reinterpret_cast<ContactList*>(&kImpacts)->IsEmpty_Class_008256d0())
    {
        if (actorVats_011f2250.BGSSaveFormBuffer_GetForm() == this)
            actorVats_011f2250.SetValue(0);
        Node* node7 = reinterpret_cast<Node*>(GetNiNode());
        Contact* contact = *reinterpret_cast<ContactList*>(&kImpacts)->GetItem_Class_006815c0();
        reinterpret_cast<void(__thiscall*)(void*, int, int)>(MissileLocal::SetImpactFlagInt)(this, 4, 1);
        Unk_A9();
        Physics* physics = FindFirstCollisionObject(node7);
        if (physics)
            physics->bhkNiCollisionObject_SetNotify(true);
        if (!g_TESSaveLoadGame_011de45c_2->GetCanBeAllRaces() && !reinterpret_cast<int(__thiscall*)(void*)>(MissileLocal::IsImpactResponseSuppressed)(this))
        {
            node7->NiAVObject_SetTranslate(contact->position);
            Update update(0.0f, 0, 0);
            node7->NiAVObject_Update(update);
        }
        bhkWorld_SetMotion(node7, 1, 1, 0, 1);
        bhkWorld_SetGroup(node7, bhkCollisionFilter_GetNewSystemGroup(), 1, 0);
        bhkWorld_EnableCollision(node7, 1, 1, 0);
        if (!g_TESSaveLoadGame_011de45c_2->GetCanBeAllRaces())
        {
            ImpactVector linear_ = ZERO_011f426c;
            ImpactVector direction3;
            direction3 = ComputePositionAtTime_004a3760(kFloat_m1_01012054, reinterpret_cast<ProjectileDirectionAccess*>(this)->GetContactDirection());
            direction3 = direction3;
            NiPoint3_UnitizeVector(direction3);
            NiPoint3_UnitizeVector(contact->normal);
            float dot = contact->normal.DotProduct(direction3);
            ImpactVector correctionTmp =
                ComputePositionAtTime_004a3760(kFloat_2_010162c0, ComputePositionAtTime_004a3760(dot, contact->normal).SubtractIntoVector(direction3));
            linear_ = direction3.ProjectileLaunched_00439e90(correctionTmp);
            linear_.ScaleComponents(*fArrowBounceLinearSpeed.Float_00403e20() * reinterpret_cast<Base*>(Projectile::Actor_GetActorBase())->GetFloatAtOffset68());
            TESHavokUtilities_AddVelocity(node7, linear_, 1);
            ImpactVector kAngular = ZERO_011f426c;
            Matrix rotation;
            reinterpret_cast<Node*>(GetNiNode())->NiAVObject_GetWorldRotate()->NiMatrix3_Inverse(rotation);
            ImpactVector local = rotation.Transform_004b4500(contact->normal);
            if (NiAbs_00408820(local.y) > NiAbs_00408820(local.z))
                local.z = NiAbs_00408820(local.y) * SignOfFloat(local.z);
            local.y = 0.0f;
            NiPoint3_UnitizeVector(local);
            ImpactVector spin2;
            spin2.SetComponents(-local.z, 0.0f, -local.x);
            kAngular = node7->NiAVObject_GetWorldRotate()->Transform_004b4500(spin2);
            kAngular.ScaleComponents(*fArrowBounceLinearSpeed.Float_00403e20());
            TESHavokUtilities_AddAngularVelocity(node7, kAngular, 1);
        }
    }
    return true;
}namespace fnv_ProcessStick {
struct MissileNode;
struct MissileBody;
struct MissileVector
{
    float x, y, z;
    MissileVector ProjectileLaunched_00439e90() const;
    MissileVector ApplyScaled(float) const;
};
struct MissileTransform
{
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
    MissileVector translation;
    float scale;
    MissileTransform();
    void Invert_004b4880(MissileTransform&);
    MissileTransform Multiply_0062c250(const MissileTransform&) const;
};
struct MissileUpdate
{
    float time;
    int flags;
    int frame;
    MissileUpdate(float, bool, bool);
};
struct MissileHandle
{
    unsigned value;
    unsigned CFilter_GetLayer();
    void CFilter_SetLayer(unsigned);
};
struct MissileBody
{
    MissileHandle bhkWorldObject_GetCollisionFilter();
    void bhkWorldObject_SetCollisionFilter(unsigned);
    int bhkRigidBody_GetMotionType();
    void SetFlag(unsigned, bool);
};
struct MissileCollision
{
    MissileBody* bhkNiCollisionObject_GetWorldObject();
};
struct MissileSetting
{
    float* Float_00403e20();
};
extern MissileSetting fCombatMissileStickDepth;
struct MissilePause
{
    bool BGSSaveLoadGame_GetSaveGameLoading();
};
extern MissilePause* g_BGSSaveLoadGame_011ddf38;
struct MissileVats
{
    MissileProjectile* BGSSaveFormBuffer_GetForm();
    void SetValue(int);
};
struct MissileQueue
{
    void AddHead_005ae3d0(MissileProjectile* const&);
};
struct MissileManager
{
    MissileQueue* GetOffset70Ptr();
};
extern MissileManager g_processLists_011e0e80_2;
struct MissileReference
{
    virtual void Slot0();
    virtual void Slot4();
    virtual void Slot8();
    virtual void SlotC();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7C();
    virtual void Slot80();
    virtual void Slot84();
    virtual void Slot88();
    virtual void Slot8C();
    virtual void Slot90();
    virtual void Slot94();
    virtual void Slot98();
    virtual void Slot9C();
    virtual void SlotA0();
    virtual void SlotA4();
    virtual void SlotA8();
    virtual void SlotAC();
    virtual void SlotB0();
    virtual void SlotB4();
    virtual void SlotB8();
    virtual void SlotBC();
    virtual void SlotC0();
    virtual void SlotC4();
    virtual void SlotC8();
    virtual void SlotCC();
    virtual void SlotD0();
    virtual void SlotD4();
    virtual void SlotD8();
    virtual void SlotDC();
    virtual void SlotE0();
    virtual void SlotE4();
    virtual void SlotE8();
    virtual void SlotEC();
    virtual void SlotF0();
    virtual void SlotF4();
    virtual void SlotF8();
    virtual void SlotFC();
    virtual bool IsActor();
};
struct MissileHit
{
    MissileReference* reference;
    MissileVector position;
    int unk10, unk14, unk18;
    MissileNode* node;
};
struct MissileHitHandle
{
    unsigned value;
    bool IsEmpty_Class_008256d0();
    MissileHit** GetItem_Class_006815c0();
};
MissileNode* GetAVObjectForCollidable(void*);
MissileBody* bhkEntity_Getbhk(MissileNode*);
MissileCollision* FindFirstCollisionObject(MissileNode*);
void bhkWorld_UpdatePosition(MissileNode*, int, int);
void bhkWorld_SetMotion(MissileNode*, int, int, int, int);
int FixedStrings_QPinnedLimb();
const float kFloat_10_01017b78 = 10.0f;
struct MissileNode
{
    virtual void Slot0();
    virtual void Slot4();
    virtual void Slot8();
    virtual void SlotC();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7C();
    virtual void Slot80();
    virtual void Slot84();
    virtual void Slot88();
    virtual void Slot8C();
    virtual void Slot90();
    virtual void Slot94();
    virtual void Slot98();
    virtual MissileNode* Find(int);
    void* TESDataHandler_GetWorldSpaceList();
    void NiAVObject_Update(MissileUpdate*);
    MissileTransform* NiAVObject_GetWorldRotate();
};
// @fnv 0x009ba660
// src: XBOX_RETAIL_PDB 0x009ba660
// pdb: MissileProjectile::ProcessStick | MissileProjectile.obj | retail, call graph, high
// pdb locals: bloading, pimpact, ptargetAV, ebodyLayer, pav, ptargetRB, UpdateData, pcol, pprojectileRB, pdismemberedLimb, filter, plist, targetInvert
} // namespace fnv_ProcessStick

void MissileProjectile::HandleMissileImpact()
{
    using fnv_ProcessStick::MissileNode;
    using fnv_ProcessStick::MissileHitHandle;
    using fnv_ProcessStick::MissileHit;
    using fnv_ProcessStick::MissileVats;
    using fnv_ProcessStick::MissileBody;
    using fnv_ProcessStick::MissileCollision;
    using fnv_ProcessStick::MissileHandle;
    using fnv_ProcessStick::MissileVector;
    using fnv_ProcessStick::MissileUpdate;
    using fnv_ProcessStick::MissileQueue;
    using fnv_ProcessStick::MissileTransform;
    using fnv_ProcessStick::fCombatMissileStickDepth;
    using fnv_ProcessStick::g_BGSSaveLoadGame_011ddf38;
    using fnv_ProcessStick::g_processLists_011e0e80_2;
    using fnv_ProcessStick::kFloat_10_01017b78;
    using fnv_ProcessStick::GetAVObjectForCollidable;
    using fnv_ProcessStick::bhkEntity_Getbhk;
    using fnv_ProcessStick::FindFirstCollisionObject;
    using fnv_ProcessStick::bhkWorld_UpdatePosition;
    using fnv_ProcessStick::bhkWorld_SetMotion;
    using fnv_ProcessStick::FixedStrings_QPinnedLimb;
    static float impactScale = *fCombatMissileStickDepth.Float_00403e20();
    bool paused = g_BGSSaveLoadGame_011ddf38->BGSSaveLoadGame_GetSaveGameLoading();
    if (reinterpret_cast<MissileNode*>(GetNiNode()) && !reinterpret_cast<MissileHitHandle*>(&kImpacts)->IsEmpty_Class_008256d0())
    {
        if (((MissileVats*)&actorVats_011f2250)->BGSSaveFormBuffer_GetForm() == this)
            ((MissileVats*)&actorVats_011f2250)->SetValue(0);
        fUnk158 = kFloat_10_01017b78;
        MissileHit* hit31 = *reinterpret_cast<MissileHitHandle*>(&kImpacts)->GetItem_Class_006815c0();
        if (!hit31 || !hit31->node)
            return;
        MissileNode* node3 = reinterpret_cast<MissileNode*>(GetNiNode());
        MissileNode* parent41 = GetAVObjectForCollidable(hit31->node->TESDataHandler_GetWorldSpaceList());
        MissileBody* body20 = bhkEntity_Getbhk(hit31->node);
        unsigned layer1 = body20 ? body20->bhkWorldObject_GetCollisionFilter().CFilter_GetLayer() : 0;
        if (body20 && layer1 != 19 && (!hit31->reference || !hit31->reference->IsActor()))
        {
            reinterpret_cast<void(__thiscall*)(void*, unsigned, bool)>(MissileLocal::SetImpactFlag)(this, 4, true);
            Unk_A9();
            MissileCollision* collision9 = FindFirstCollisionObject(node3);
            MissileBody* ownBody53 = collision9 ? collision9->bhkNiCollisionObject_GetWorldObject() : 0;
            if (ownBody53)
            {
                MissileHandle handle = ownBody53->bhkWorldObject_GetCollisionFilter();
                handle.CFilter_SetLayer(15);
                ownBody53->bhkWorldObject_SetCollisionFilter(handle.value);
            }
            if (!paused)
                reinterpret_cast<void(__thiscall*)(void*, const MissileVector&, const MissileVector&)>(MissileLocal::SetPositionAndDirection)(this, hit31->position.ProjectileLaunched_00439e90(), reinterpret_cast<ProjectileDirectionAccess*>(this)->GetMissileDirection().ApplyScaled(impactScale));
            reinterpret_cast<void(__thiscall*)(void*, int, int)>(MissileLocal::UpdateNodeTransformInt)(this, 0, 0);
            bhkWorld_UpdatePosition(node3, 1, 1);
            MissileUpdate update53(0.0f, false, false);
            node3->NiAVObject_Update(&update53);
            if (body20->bhkRigidBody_GetMotionType() == 5)
                bhkWorld_SetMotion(node3, 5, 1, 0, 1);
            else
            {
                bhkWorld_SetMotion(node3, 4, 1, 0, 1);
                if (!reinterpret_cast<bool(__thiscall*)(void*, unsigned)>(MissileLocal::IsImpactFlagSet)(this, 128))
                {
                    reinterpret_cast<void(__thiscall*)(void*, unsigned, bool)>(MissileLocal::SetImpactFlag)(this, 128, true);
                    MissileQueue* queue = g_processLists_011e0e80_2.GetOffset70Ptr();
                    if (queue)
                        queue->AddHead_005ae3d0(this);
                }
                body20->SetFlag(256, true);
                if (!paused && parent41)
                {
                    MissileTransform inverse;
                    parent41->NiAVObject_GetWorldRotate()->Invert_004b4880(inverse);
                    *reinterpret_cast<MissileTransform*>(&m_kImpactTransform) = inverse.Multiply_0062c250(*node3->NiAVObject_GetWorldRotate());
                }
            }
            MissileNode* child2 = node3 ? node3->Find(FixedStrings_QPinnedLimb()) : 0;
            if (child2)
                bhkWorld_SetMotion(child2, 1, 1, 1, 1);
        }
        else
            HandleContactResponse();
    }
}
