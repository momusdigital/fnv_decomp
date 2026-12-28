
// src/fallout_shared/havok/foislandactivationlistener.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/foislandactivationlistener.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../include/BSXFlags.h"
#include "../../../include/NiPoint3.h"
#include "../../../include/TESObjectREFR.h"
#include "../../../include/hkpIslandActivationListener.h"
extern "C" void __cdecl _Deallocate(void*);

// Calls InitPtr, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x006241e0
// src: EXE 0x006241e0
// pdb: hkpIslandActivationListener::`scalar deleting destructor' | FOIslandActivationListener.obj | retail, vtable slot, high
void* hkpIslandActivationListener::vf00(unsigned int flags)
{
    InitPtr();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int MyBase4_vtable;

// @fnv 0x00624210
void hkpIslandActivationListener::InitPtr()
{
    *reinterpret_cast<int**>(this) = &MyBase4_vtable;
}

extern int g_iMotionBlurredObjectCount;

// @fnv 0x00624bd0
// src: COMMUNITY 0x00624bd0
void BSShaderManager_ResetMotionBluredObject()
{
    g_iMotionBlurredObjectCount = 0;
}

struct hkVector4;
struct NiTransform;
struct TopicH
{
    NiPoint3* GetAddTopicList();
    NiPoint3& GetItem_ref_006815c0();
};
void GethkTransform(NiTransform*, NiPoint3*);
NiPoint3& SetNiPoint3FromHkVector4(NiPoint3&, const hkVector4&);

// @fnv 0x00624ad0
// src: XBOX_RETAIL_PDB 0x00624ad0
// pdb: HK2NI | FOIslandActivationListener.obj | retail, call graph, high
// pdb params: arNiTran, arhkTran
NiTransform* HK2NI_00624ad0(NiTransform* arNiTran, TopicH* arhkTran)
{
    GethkTransform(arNiTran, &arhkTran->GetItem_ref_006815c0());
    SetNiPoint3FromHkVector4(*(NiPoint3*)((char*)arNiTran + 0x24), *(const hkVector4*)arhkTran->GetAddTopicList());
    return arNiTran;
}

// NiTObjectArray_NiPointer_bhkRigidBody_SetAtGrow is an NiTArray<T>::SetAtGrow of an unknown element type: this local view holds its SetSize call
struct NiTArray_NiPointer_BSTempEffect_NiTNewInterface_NiPointer_BSTempEffect_ArrayView
{
    void SetSize(unsigned int);
};
struct NiTObjectArray_NiPointer_bhkRigidBody_SetAtGrow_Class
{
    unsigned int SetAt(unsigned int, void*);
    unsigned short m_iElementCount;
    unsigned short m_cap;
    unsigned int NiTObjectArray_NiPointer_bhkRigidBody_SetAtGrow(unsigned int, void*);
};
// @fnv 0x006228e0
// src: COMMUNITY 0x006228e0
unsigned int NiTObjectArray_NiPointer_bhkRigidBody_SetAtGrow_Class::NiTObjectArray_NiPointer_bhkRigidBody_SetAtGrow(unsigned int n, void* p)
{
    if (n >= *(unsigned short*)((char*)this + 8))
        ((NiTArray_NiPointer_BSTempEffect_NiTNewInterface_NiPointer_BSTempEffect_ArrayView*)this)->SetSize(*(unsigned short*)((char*)this + 0xe) + n);
    SetAt(n, p);
    return n;
}

extern "C" void __cdecl _Deallocate(void*);
struct hkpIslandActivationListener_View
{
    void FOIslandActivationListener();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls FOIslandActivationListener, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00624190
// src: EXE 0x00624190
// pdb: FOIslandActivationListener::`scalar deleting destructor' | FOIslandActivationListener.obj | retail, vtable slot, high
void* hkpIslandActivationListener_View::ScalarDeletingDestructor(unsigned int flags)
{
    FOIslandActivationListener();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x006241c0
hkpIslandActivationListener* __fastcall InitializeIslandActivationListener(hkpIslandActivationListener* listener)
{
    *reinterpret_cast<int**>(listener) = &MyBase4_vtable;
    return listener;
}

extern "C" int __cdecl bhkUtilFunctions_GetNiAVObject(int);
struct bhkCharacterListenerSpell
{
    TESObjectREFR* bhkCharacterListenerSpell_GetObjectREFR(void* apCollidable);
};
// Calls GetNiAVObject on p; if it returns non-zero, resolves that value to a TESObjectREFR and returns it, otherwise returns null.
// @fnv 0x00807730
// src: XBOX_DEBUG_PDB 0x00807730
// pdb: bhkCharacterListenerSpell::GetObjectREFR | bhkCharacterListenerSpell.obj | debug, upstream name already matches, high
// pdb params: apCollidable
// pdb locals: pav, pref
TESObjectREFR* bhkCharacterListenerSpell::bhkCharacterListenerSpell_GetObjectREFR(void* apCollidable)
{
    TESObjectREFR* result = 0;
    int blood = bhkUtilFunctions_GetNiAVObject((int)apCollidable);
    if (blood)
        result = TESObjectREFR::GetReferenceFromNiAVObject((void*)blood);
    return result;
}

extern int g_iMotionBlurredObjectCount;

// @fnv 0x00624560
// src: COMMUNITY 0x00624560
void __cdecl BSShaderManager_AddMotionBluredObject()
{
    g_iMotionBlurredObjectCount = g_iMotionBlurredObjectCount + 1;
}

struct bhkNiCollisionObject_View
{
    int NiPathInterpolator_GetBit(int);
    int bhkNiCollisionObject_GSetLocal();
};

// src: XBOX_PDB 0x0047b4d0
int bhkNiCollisionObject_View::NiPathInterpolator_GetBit(int)
{
    return NiPathInterpolator_GetBit(8);
}

// @fnv 0x00624bb0
// src: XBOX_DEBUG_PDB 0x00624bb0
// pdb: bhkNiCollisionObject::QSetLocal | FOIslandActivationListener.obj | debug, call graph, medium
int bhkNiCollisionObject_View::bhkNiCollisionObject_GSetLocal()
{
    return NiPathInterpolator_GetBit(8);
}

extern "C" unsigned int __cdecl GetExtraDataChecked(unsigned int);
// @fnv 0x00624b70
unsigned int GetBSXFlags(unsigned int a, unsigned int uiFlags)
{
    BSXFlags* p = (BSXFlags*)GetExtraDataChecked(a);
    return p ? p->GetFlags(uiFlags) : 0;
}

struct RemovePointer_Class
{
    void RemovePointer(void*);
};
struct hkpWorld
{
    void hkpWorld_removeEntityListener(void*);
};
struct RemoveFromWorld_Class
{
    void NotifyListener(void*);
};
// If listener is non-null, calls its RemovePointer with this and its removeEntityListener with this+4.
// @fnv 0x006242f0
// src: XBOX_RETAIL_PDB 0x006242f0
// pdb: FOIslandActivationListener::RemoveFromWorld | FOIslandActivationListener.obj | retail, call graph (shared callers), high
// pdb params: apWorld
void RemoveFromWorld_Class::NotifyListener(void* apWorld)
{
    if (apWorld)
    {
        ((RemovePointer_Class*)apWorld)->RemovePointer(this);
        ((hkpWorld*)apWorld)->hkpWorld_removeEntityListener(this ? (char*)this + 4 : 0);
    }
}

struct BaseDtor_b4091
{
    virtual void unk00();
    ~BaseDtor_b4091();
};

struct MemberDtor_b4091
{
    virtual void unk00();
    ~MemberDtor_b4091();
};

struct FOIslandActivationListener : BaseDtor_b4091, MemberDtor_b4091
{
    virtual void unk08();
    ~FOIslandActivationListener();
};

// @fnv 0x00624230
// src: GUESS 0x00624230 (confidence: medium)
// pdb: FOIslandActivationListener::~FOIslandActivationListener | FOIslandActivationListener.obj | debug, object-file run extension, low
FOIslandActivationListener::~FOIslandActivationListener()
{}

NiPoint3& HK2NINS(NiPoint3& arNiP, const hkVector4& arhkV);

struct GetPlaneS_Class
{
    hkVector4* GetPlaneS(unsigned int i);
};

struct NiMatrix3_View
{
    void SetCol(unsigned int i, float* p);
};

// @fnv 0x00624b10
// src: XBOX_DEBUG_PDB 0x00624b10
// pdb: bhkTransformShape::GethkTransform | bhkTransformShape.obj | debug, call graph, medium
// pdb locals: ps
NiMatrix3_View* GethkTransform(NiMatrix3_View* dest, GetPlaneS_Class* src)
{
    NiPoint3 vec;

    for (unsigned int i = 0; i < 3; i++)
    {
        HK2NINS(vec, *src->GetPlaneS(i));
        dest->SetCol(i, (float*)&vec);
    }

    return dest;
}

struct ActivationBaseA
{
    int value;
};
struct ActivationBaseB
{
    int value;
};
struct ActivationListener
{
    void hkpWorld_addIslandActivationListener(void* worldListener);
    void hkpWorld_addEntityListener(ActivationBaseB* worldListener);
};
struct FOIslandActivationListener_View : ActivationBaseA, ActivationBaseB
{
    void NotifyActivation(ActivationListener* apWorld);
};
// If listener is non-null, calls its addIslandActivationListener with this and its addEntityListener with this cast to ActivationBaseB.
// @fnv 0x006242a0
// src: XBOX_RETAIL_PDB 0x006242a0
// pdb: FOIslandActivationListener::AddToWorld | FOIslandActivationListener.obj | retail, object-file run extension, high
// pdb params: apWorld
void FOIslandActivationListener_View::NotifyActivation(ActivationListener* apWorld)
{
    if (apWorld)
    {
        apWorld->hkpWorld_addIslandActivationListener(this);
        apWorld->hkpWorld_addEntityListener(static_cast<ActivationBaseB*>(this));
    }
}

struct IsHit_Class
{
    char m_val;
    IsHit_Class(const IsHit_Class&);
    bool IsHit();
};

struct Type8
{
    int hkpCollidable_getCollisionFilterInfo();
};

struct ArgType
{
    IsHit_Class bhkRigidBody_IsActive();
    Type8* TESDataHandler_GetWorldSpaceList();
};

struct CF845
{
    int m_val;
    CF845(int);
    int CFilter_GetLayer();
};

class NiRTTI;
extern NiRTTI g_kPSRTTI_RigidBody_012681c0;

struct Type2;
struct Type5;

struct Type4
{
    Type5* TESObjectCELL_DynamicNode();
};

struct Type3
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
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
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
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
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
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
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual bool vfunc_100();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual bool vfunc_150();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6a();
    virtual void v6b();
    virtual void v6c();
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void* vfunc_1d0(int);

    Type4* GetParentCell_008d6f30_2();
};

struct Type5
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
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
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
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
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void vfunc_dc(void*);
};

struct Type7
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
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
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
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
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void vfunc_e4(int);
};

struct Type1
{
    Type2* GetFlags_0044ddc0_2();
};

Type1* __cdecl Getbhk(void*);
Type3* __cdecl TESObjectREFR_FindReferenceFor3D(Type2*);
bool __cdecl AILinearTaskThreadManager_ShouldQueue3DTask();
void __cdecl TESObjectCELL_QueueAttachChild(Type3*, Type5*);
void* __cdecl bhkEntity_Getbhk(void*);
bool __cdecl NiObject_IsKindOf(const NiRTTI*, void*);

struct entityAddedCallback_Class
{
    void ProcessArgType(ArgType* apEntity);
};

// @fnv 0x00624340
// src: XBOX_RETAIL_PDB 0x00624340
// pdb: FOIslandActivationListener::entityAddedCallback | FOIslandActivationListener.obj | retail, vtable slot, high
// pdb params: apEntity
// pdb locals: pniColObject, pavObject, pobjectRef, pdynamicnode, pcell, pbhkentity, pbody
void entityAddedCallback_Class::ProcessArgType(ArgType* apEntity)
{
    if (apEntity)
    {
        Type3* kVar4;
        Type2* _var8;
        Type1* varC6;
        Type4* varX;
        Type5* var5;
        Type3* var18;
        Type2* var1C8;
        Type1* var2;
        void* varVal;
        Type7* var3;

        if (apEntity->bhkRigidBody_IsActive().IsHit())
        {
            varC6 = Getbhk(apEntity);
            _var8 = varC6 ? varC6->GetFlags_0044ddc0_2() : 0;
            kVar4 = _var8 ? TESObjectREFR_FindReferenceFor3D(_var8) : 0;
            if (kVar4 && !kVar4->vfunc_100())
            {
                varX = kVar4->GetParentCell_008d6f30_2();
                var5 = varX ? varX->TESObjectCELL_DynamicNode() : 0;
                if (var5)
                {
                    if (AILinearTaskThreadManager_ShouldQueue3DTask())
                    {
                        TESObjectCELL_QueueAttachChild(kVar4, var5);
                    }
                    else
                    {
                        var5->vfunc_dc(kVar4->vfunc_1d0(1));
                    }
                }
                if (kVar4->vfunc_150())
                {
                    BSShaderManager_AddMotionBluredObject();
                }
            }
        }
        else
        {
            if (CF845(apEntity->TESDataHandler_GetWorldSpaceList()->hkpCollidable_getCollisionFilterInfo()).CFilter_GetLayer() == 0x14)
            {
                var2 = Getbhk(apEntity);
                var1C8 = var2 ? var2->GetFlags_0044ddc0_2() : 0;
                var18 = var1C8 ? TESObjectREFR_FindReferenceFor3D(var1C8) : 0;
                if (var18 && !var18->vfunc_100())
                {
                    varVal = bhkEntity_Getbhk(apEntity);
                    if (varVal && NiObject_IsKindOf(&g_kPSRTTI_RigidBody_012681c0, varVal))
                    {
                        var3 = (Type7*)varVal;
                        var3->vfunc_e4(4);
                    }
                }
            }
        }
    }
}

namespace fnv_islandActivatedCallback {
struct SceneList
{
    SceneList* GetExtraPartList();
    int BSstrcat_00726070();
    void** NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(int offset);
};
struct Geometry
{
    Geometry* GetFlags_0044ddc0_2();
    Geometry* TESObjectCELL_DynamicNode();
};
struct SceneObject
{
    Geometry* GetParentCell_008d6f30_2();
};
Geometry* __cdecl Getbhk(void* object);
SceneObject* __cdecl TESObjectREFR_FindReferenceFor3D(Geometry* object);
bool __cdecl AILinearTaskThreadManager_ShouldQueue3DTask();
void __cdecl TESObjectCELL_QueueAttachChild(SceneObject* object, Geometry* geometry);
void __cdecl BSShaderManager_AddMotionBluredObject();
struct islandActivatedCallback_Class
{
    void __thiscall FOIslandActivationListener_islandActivatedCallback(SceneList* apIsland);
};
// @fnv 0x00624580
// src: XBOX_RETAIL_PDB 0x00624580
// pdb: FOIslandActivationListener::islandActivatedCallback | FOIslandActivationListener.obj | retail, upstream name already matches, high
// pdb params: apIsland
// pdb locals: iarraySize, pentity, pentityArray, ientityIdx, pniColObject, pavObject, pobjectRef, pdynamicnode, pcell
void islandActivatedCallback_Class::FOIslandActivationListener_islandActivatedCallback(SceneList* apIsland)
{
    if (!apIsland)
        return;
    SceneList* count = apIsland->GetExtraPartList();
    int iItemCount = count->BSstrcat_00726070();
    void* pEntry;
    for (int sceneObject = 0; sceneObject < iItemCount; ++sceneObject)
    {
        pEntry = *count->NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(sceneObject);
        Geometry* handle = Getbhk(pEntry);
        Geometry* geometry = handle ? handle->GetFlags_0044ddc0_2() : 0;
        SceneObject* parent = geometry ? TESObjectREFR_FindReferenceFor3D(geometry) : 0;
        if (parent)
        {
            typedef unsigned char(__thiscall * Predicate)(SceneObject*);
            typedef void(__thiscall * Dispatch)(SceneObject*, int);
            typedef int(__thiscall * Retrieve)(SceneObject*, int);
            if (!reinterpret_cast<Predicate>((*reinterpret_cast<void***>(parent))[64])(parent))
            {
                reinterpret_cast<Dispatch>((*reinterpret_cast<void***>(parent))[18])(parent, 4);
                Geometry* target;
                Geometry* owner = parent->GetParentCell_008d6f30_2();
                target = owner ? owner->TESObjectCELL_DynamicNode() : 0;
                if (target)
                {
                    if (AILinearTaskThreadManager_ShouldQueue3DTask())
                        TESObjectCELL_QueueAttachChild(parent, target);
                    else
                        reinterpret_cast<Dispatch>((*reinterpret_cast<void***>(target))[55])(
                            reinterpret_cast<SceneObject*>(target),
                            reinterpret_cast<Retrieve>((*reinterpret_cast<void***>(parent))[116])(parent, 1));
                }
                if (reinterpret_cast<Predicate>((*reinterpret_cast<void***>(parent))[84])(parent))
                    BSShaderManager_AddMotionBluredObject();
            }
        }
    }
}
}  // namespace fnv_islandActivatedCallback
