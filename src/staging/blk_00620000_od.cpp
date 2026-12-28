#include "../../include/SettingT.h"

// src/staging/blk_00620000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

// Enable the shared comparison operators used by the NiAVObject pointer array.
#define FNV64_NIPOINTER_INLINE_BODIES
#include "../../include/AnimIdle.h"
#include "../../include/AutoMemContext.h"
#include "../../include/Clouds.h"
#include "../../include/HighProcess.h"
#include "../../include/INISettingCollection.h"
#include "../../include/INIPrefSettingCollection.h"
#include "../../include/Mat3.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiPointer.h"
#include "../../include/NiTransform.h"
#include "../../include/NiTMap.h"
#include "../../include/NiTMapBase.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/GO.h"
#include "../../include/NiPoint3.h"
#include "../../include/SkyShaderProperty.h"
#include "../../include/bhkFilter.h"
#include "../../include/hkRotation.h"
#include "../../include/hkStringPtr.h"
#include "../../include/hkpShapePhantom.h"

extern "C" void* __cdecl _NiMalloc(unsigned int);
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVhkpRigidBody_vtable;

struct NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_Class
{
    int* m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool(int count);
};

// Sets the vtable, stores count, allocates count*4 zeroed bytes into m_data and returns this.
// @fnv 0x006318b0
// src: COMMUNITY 0x006318b0
// pdb: NiTMapBase<DFALL<NiTMapItem<hkpRigidBody *,bool> >,hkpRigidBody *,bool>::NiTMapBase<DFALL<NiTMapItem<hkpRigidBody *,bool> >,hkpRigidBody *,bool> | TESWaterListener.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_Class::NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool(int count)
{
    m_vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVhkpRigidBody_vtable;
    m_uiItemCount = count;
    m_auiShapeKeys = 0;
    unsigned int bytes = m_uiItemCount * 4;
    m_data = _NiMalloc(bytes);
    memset(m_data, 0, m_uiItemCount * 4);
    return this;
}

// Multiplies this point's x, y and z by scale, stores the result in dst and returns dst.
// @fnv 0x00633b40
// pdb: NiFogProperty::SetFog | Atmosphere.obj | debug, object-file run extension, low
// pdb params: bFog
NiPoint3* NiPoint3::ScaleTo(NiPoint3* dst, float scale)
{
    NiPoint3 tmp = *this;
    tmp.x *= scale;
    tmp.y *= scale;
    tmp.z *= scale;
    *dst = tmp;
    return dst;
}

extern int BGSZoneTargetListener_vtable;
struct BGSZoneTargetListener
{
    int* m_vtbl;
    void BGSZoneTargetListener_Destruct();
    void __thiscall BGSZoneTargetListener_EmptyList();
};
// @fnv 0x00620110
// src: XBOX_DEBUG_PDB 0x00620110
// pdb: BGSZoneTargetListener::~BGSZoneTargetListener | BGSZoneTargetListener.obj | debug, object-file gap fill, medium
void BGSZoneTargetListener::BGSZoneTargetListener_Destruct()
{
    m_vtbl = (int*)&BGSZoneTargetListener_vtable;
    BGSZoneTargetListener_EmptyList();
}

struct TargetEntry
{
    int bhkShape_QMaterial();
};
// @fnv 0x006205a0
// src: XBOX_DEBUG_PDB 0x006205a0
// pdb: TargetEntry::SetPositionAtHit | BGSZoneTargetListener.obj | debug, object-file gap fill, medium
// pdb params: arPos
int TargetEntry::bhkShape_QMaterial()
{
    return *(int*)((char*)this + 0x10) & 0x1f;
}

struct T_
{
    void __thiscall SetValue(void*);
};

struct TargetEntry_View
{
    void __thiscall ForwardToMember(void* arg);
};

// @fnv 0x006205c0
// src: XBOX_DEBUG_PDB 0x006205c0
// pdb: TargetEntry::SetVelocityAtHit | BGSZoneTargetListener.obj | debug, object-file gap fill, medium
// pdb params: arVel
void __thiscall TargetEntry_View::ForwardToMember(void* arg)
{
    ((T_*)((char*)this + 0x20))->SetValue(arg);
}

struct TESIdleForm;
// Returns the idle form from the given process, or null if the process pointer is null.
// @fnv 0x00621480
// src: XBOX_DEBUG_PDB 0x00621480
// pdb: bhkWorld::Getbhk | CameraCaster.obj | debug, upstream name already matches, high
// pdb params: apWorld
TESIdleForm* bhkWorld_Getbhk(HighProcess* apWorld)
{
    TESIdleForm* result;
    if (apWorld)
        result = apWorld->HighProcess::GetSelectedIdleForm();
    else
        result = 0;
    return result;
}

struct AlphaColor
{
    void __thiscall TESRegionPoint_SetX(float);
};

struct hkpCollisionInput
{
    void __fastcall hkpCollisionInput_setTolerance(float);
};

// @fnv 0x006218d0
// src: XBOX_DEBUG_PDB 0x006218d0
// pdb: hkpCollisionInput::setTolerance | CameraCaster.obj | debug, upstream name already matches, high
// pdb params: t
void __fastcall hkpCollisionInput::hkpCollisionInput_setTolerance(float t)
{
    ((AlphaColor*)((char*)this + 8))->TESRegionPoint_SetX(t);
}

// Exe 0x00621ad0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BlkOffset08View
{
    unsigned int GetFlags();
};
struct ObjHelper
{
    void* bhkCharacterProxy_GethkShapePhantom();
};
void __cdecl bhkWorld_Getbhk(unsigned int);
struct bhkCharacterController_View
{
    void __thiscall bhkCharacterController_GetWorld();
};
// Calls Getbhk with the flags returned by GetFlags on the object obtained from GethkShapePhantom().
// @fnv 0x00621ad0
// src: XBOX_RETAIL_PDB 0x00621ad0
// pdb: bhkCharacterController::GetWorld | CameraCaster.obj | retail, upstream name already matches, high
void __thiscall bhkCharacterController_View::bhkCharacterController_GetWorld()
{
    bhkWorld_Getbhk(((BlkOffset08View*)((ObjHelper*)this)->bhkCharacterProxy_GethkShapePhantom())->GetFlags());
}

struct NiTimeController_SetPhase_Class
{
    int m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_auiShapeKeys;
    float m_iThirdValue;
    void __thiscall NiTimeController_SetPhase(float value);
};

// @fnv 0x00621b20
// src: XBOX_PDB 0x00621b20
void __thiscall NiTimeController_SetPhase_Class::NiTimeController_SetPhase(float value)
{
    m_iThirdValue = value;
}

struct ForwardDestroyRootPoints_Class
{
    void __thiscall DestroyRootCdPointArray();
    void __thiscall ForwardDestroyRootPoints();
};
// @fnv 0x00621b40
// src: GUESS 0x00621b40 (confidence: low)
void __thiscall ForwardDestroyRootPoints_Class::ForwardDestroyRootPoints()
{
    DestroyRootCdPointArray();
}

struct ExtraFollowerSwimBreadcrumb
{
    void __thiscall Init(void);
};
struct hkpRootCdPoint
{
    hkpRootCdPoint* __thiscall hkpRootCdPoint_ctor(void);
};
// @fnv 0x00621c40
// src: XBOX_DEBUG_PDB 0x00621c40
// pdb: hkpRootCdPoint::hkpRootCdPoint | CameraCaster.obj | debug, call graph, high
hkpRootCdPoint* __thiscall hkpRootCdPoint::hkpRootCdPoint_ctor(void)
{
    ((ExtraFollowerSwimBreadcrumb*)this)->Init();
    return this;
}

extern "C" void __cdecl j_Deallocate_NiTNewInterface_V_NiPointer_VNiAVObject_SAXPAV_NiPointer_VNiAVObject_Z(int);
extern int NiTArray_V_NiPointer_VbhkRigidBody_vtable;

struct NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_View
{
    int* m_vtbl;
    int m_uiItemCount;
    void __thiscall NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_Destruct();
};

// @fnv 0x00622780
// src: XBOX_DEBUG_PDB 0x00622780
// pdb: NiTArray<NiPointer<bhkRigidBody>,NiTNewInterface<NiPointer<bhkRigidBody> > >::~NiTArray<NiPointer<bhkRigidBody>,NiTNewInterface<NiPointer<bhkRigidBody> > > | CellMopp.obj | debug, call graph (shared callers), medium
void __thiscall NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_View::NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_Destruct()
{
    m_vtbl = &NiTArray_V_NiPointer_VbhkRigidBody_vtable;
    j_Deallocate_NiTNewInterface_V_NiPointer_VNiAVObject_SAXPAV_NiPointer_VNiAVObject_Z(m_uiItemCount);
}

struct NiTObjectArray_NiPointer_bhkRigidBody_SetAtGrow_Class
{
    unsigned int NiTObjectArray_NiPointer_bhkRigidBody_SetAtGrow(unsigned int, void*);
    unsigned int NiTObjectArray_NiPointer_bhkRigidBody_Add(unsigned int arg);
};

// Calls NiTObjectArray_NiPointer_bhkRigidBody_SetAtGrow with the 16-bit value at offset 0xa of this object and the given argument, returning its result.
// @fnv 0x006227b0
// src: XBOX_DEBUG_PDB 0x006227b0
// pdb: NiTArray<NiPointer<bhkRigidBody>,NiTNewInterface<NiPointer<bhkRigidBody> > >::Add | CellMopp.obj | debug, call graph, medium
// pdb params: element
unsigned int NiTObjectArray_NiPointer_bhkRigidBody_SetAtGrow_Class::NiTObjectArray_NiPointer_bhkRigidBody_Add(unsigned int arg)
{
    return NiTObjectArray_NiPointer_bhkRigidBody_SetAtGrow(*(unsigned short*)((char*)this + 0xa), (void*)arg);
}

struct hkpWorldObject_View
{
    hkStringPtr m_str;
    void __thiscall SetString(const char* s);
};
// @fnv 0x00622f60
// src: XBOX_DEBUG_PDB 0x00622f60
// pdb: hkpWorldObject::setName | DecalCaster.obj | debug, object-file gap fill, medium
// pdb params: name
void __thiscall hkpWorldObject_View::SetString(const char* apString)
{
    *(hkStringPtr*)((char*)this + 0x74) = apString;
}

struct TgtOps
{
    BSSimpleList<int*>* GetSourceFiles();
};
struct DecalCaster
{
    BSSimpleList<int*>* __thiscall DecalCaster_GetNumCollisions();
};
// @fnv 0x00623070
// src: XBOX_DEBUG_PDB 0x00623070
// pdb: DecalCaster::QNumCollisions | DecalCaster.obj | debug, object-file gap fill, medium
BSSimpleList<int*>* __thiscall DecalCaster::DecalCaster_GetNumCollisions()
{
    return reinterpret_cast<TgtOps*>(this)->GetSourceFiles()->GetNext();
}

namespace fnv_GetCollision {
struct TgtOps
{
    void* GetSourceFiles(int);
};
struct GetEntryAt_Class
{
    void __thiscall GetEntryAt();
};
struct DecalCaster_View
{
    void __thiscall DecalCaster_GetCollision(int a);
};
// Retrieves the source file object for index a and invokes its GetEntryAt method.
// @fnv 0x006232f0
// src: XBOX_DEBUG_PDB 0x006232f0
// pdb: DecalCaster::GetCollision | DecalCaster.obj | debug, upstream name already matches, high
// pdb params: aiIndex
void __thiscall DecalCaster_View::DecalCaster_GetCollision(int aiIndex)
{
    ((GetEntryAt_Class*)((TgtOps*)this)->GetSourceFiles(aiIndex))->GetEntryAt();
}
}  // namespace fnv_GetCollision

extern int bhkContactListener_vtable;

struct ConstructContactListener_Class
{
    int* m_vtbl;
    void* __thiscall hkpContactListener_hkpContactListener();
    ConstructContactListener_Class* __thiscall ConstructContactListener();
};

// @fnv 0x006234b0
// src: GUESS 0x006234b0 (confidence: high)
ConstructContactListener_Class* __thiscall ConstructContactListener_Class::ConstructContactListener()
{
    hkpContactListener_hkpContactListener();
    m_vtbl = &bhkContactListener_vtable;
    return this;
}

struct GetLastNode_Class
{
    int m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_next;
    GetLastNode_Class* GetLastNode();
};

// Walks the m_next chain from this node and returns the last node, whose m_next is null.
// @fnv 0x00624020
GetLastNode_Class* GetLastNode_Class::GetLastNode()
{
    GetLastNode_Class* body = this;
    while (body->m_next)
        body = (GetLastNode_Class*)body->m_next;
    return body;
}

float __fastcall TESObjectREFR_GetByteIndexedTableValue(unsigned char*);

struct hkContactPointMaterial
{
    int m_vtbl;
    int m_uiItemCount;
    void* m_data;
    float __thiscall hkContactPointMaterial_getFriction();
};

// @fnv 0x00624050
// src: XBOX_DEBUG_PDB 0x00624050
// pdb: hkContactPointMaterial::getFriction | FOCollisionListener.obj | debug, upstream name already matches, high
float __thiscall hkContactPointMaterial::hkContactPointMaterial_getFriction()
{
    return TESObjectREFR_GetByteIndexedTableValue(reinterpret_cast<unsigned char*>(this) + 4);
}

// @fnv 0x006240b0
// src: XBOX_DEBUG_PDB 0x006240b0
// pdb: CFilter::GetBipedPart | FOCollisionListener.obj | debug, upstream name already matches, high
int bhkFilter::CFilter_GetBipedPart()
{
    return CFilter_GetPart();
}

extern int s_instance_01268360;
struct ReleaseReference_Class
{
    void __thiscall ReleaseReference();
};
// If s_instance_01268360 is set, calls its ReleaseReference method, then stores value into s_instance_01268360.
// @fnv 0x006263c0
// src: COMMUNITY 0x006263c0
// pdb: hkSingleton<hkFileSystem>::replaceInstance | HavokStream.obj | debug, object-file run extension, low
// pdb params: t
void __cdecl hkSingleton_hkError_replaceInstance(int value)
{
    if (s_instance_01268360)
        ((ReleaseReference_Class*)s_instance_01268360)->ReleaseReference();
    s_instance_01268360 = value;
}

namespace fnv_hkSingleton_hkFileSystem_replaceInstance {
extern int g_pkFileSystemCD1;
struct ReleaseReference_Class
{
    void __thiscall ReleaseReference();
};
void __cdecl hkSingleton_hkFileSystem_replaceInstance(int value);
// If g_pkFileSystemCD1 is set, calls ReleaseReference on it, then stores value into g_pkFileSystemCD1.
// @fnv 0x006263f0
// src: COMMUNITY 0x006263f0
// pdb: hkArray<HavokError::hkFileLine,hkContainerHeapAllocator>::hkArray<HavokError::hkFileLine,hkContainerHeapAllocator> | HavokStream.obj | debug, object-file run extension, low
void __cdecl hkSingleton_hkFileSystem_replaceInstance(int value)
{
    if (g_pkFileSystemCD1)
        reinterpret_cast<ReleaseReference_Class*>(g_pkFileSystemCD1)->ReleaseReference();
    g_pkFileSystemCD1 = value;
}
}  // namespace fnv_hkSingleton_hkFileSystem_replaceInstance

struct ConstructUnsignedLongMap_Class_00626560
{
    void __thiscall ConstructUnsignedLongMap_Class(int);
};
struct ConstructIntPointerMap_Class
{
    ConstructIntPointerMap_Class* __thiscall ConstructIntPointerMap();
};
// @fnv 0x00626450
// src: GUESS 0x00626450 (confidence: medium)
// pdb: hkPointerMap<int,int,hkContainerHeapAllocator>::hkPointerMap<int,int,hkContainerHeapAllocator> | HavokStream.obj | debug, object-file run extension, low
ConstructIntPointerMap_Class* __thiscall ConstructIntPointerMap_Class::ConstructIntPointerMap()
{
    ((ConstructUnsignedLongMap_Class_00626560*)this)->ConstructUnsignedLongMap_Class(0);
    return this;
}

struct hkPointerMap_int_int_hkContainerHeapAllocator_insert_Class
{
    void __thiscall hkPointerMap_int_int_hkContainerHeapAllocator_insert(int a, int b);
    void __thiscall CallAndForwardResult(int a, int b);
};

// @fnv 0x00626470
// src: XBOX_PDB 0x00626470
// pdb: hkPointerMap<int,int,hkContainerHeapAllocator>::insert | HavokStream.obj | debug, object-file run extension, low
// pdb params: key, val
void __thiscall hkPointerMap_int_int_hkContainerHeapAllocator_insert_Class::hkPointerMap_int_int_hkContainerHeapAllocator_insert(int a, int b)
{
    CallAndForwardResult(a, b);
}

struct hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault_Class
{
    int __thiscall LookupHashEntry(int key, int def);
    int __thiscall hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault(int key, int def);
};

// @fnv 0x00626490
// src: XBOX_PDB 0x00626490
// pdb: hkPointerMap<int,int,hkContainerHeapAllocator>::getWithDefault | HavokStream.obj | debug, object-file run extension, low
// pdb params: key, def
int __thiscall hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault_Class::hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault(int key, int def)
{
    return LookupHashEntry(key, def);
}

struct hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long
{
    int hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_remove(int);
};
struct hkPointerMap_int_int_hkContainerHeapAllocator_remove_Class
{
    void hkPointerMap_int_int_hkContainerHeapAllocator_remove(int key);
};
// @fnv 0x006264b0
// src: XBOX_PDB 0x006264b0
// pdb: hkPointerMap<int,int,hkContainerHeapAllocator>::remove | HavokStream.obj | debug, object-file run extension, low
// pdb params: key
void hkPointerMap_int_int_hkContainerHeapAllocator_remove_Class::hkPointerMap_int_int_hkContainerHeapAllocator_remove(int key)
{
    ((hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long*)this)->hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_remove(key);
}

struct clear_Class
{
    void* __thiscall ResetEntries();
    void* __thiscall ResetEntries_Thunk();
};

// @fnv 0x006264d0
// src: GUESS 0x006264d0 (confidence: medium)
// pdb: hkPointerMap<int,int,hkContainerHeapAllocator>::clear | HavokStream.obj | debug, object-file run extension, low
void* __thiscall clear_Class::ResetEntries_Thunk()
{
    return ResetEntries();
}

struct GetElementAtStride8_Class
{
    char* m_vtbl;
    char* __thiscall GetElementAtStride8(int idx);
};

// @fnv 0x00626660
// src: GUESS 0x00626660 (confidence: high)
char* GetElementAtStride8_Class::GetElementAtStride8(int idx)
{
    return m_vtbl + idx * 8;
}

// @fnv 0x00626790
// src: XBOX_DEBUG_PDB 0x00626790
// pdb: hkArray<HavokError::hkFileLine,hkContainerHeapAllocator>::clearAndDeallocate | HavokStream.obj | debug, object-file gap fill, medium
void __cdecl NoOpLoop(int unused, int count)
{
    for (int i = 0; i < count; ++i)
    {
    }
}

struct hkpCollidable_View
{
    void SetObjectFlags(unsigned int flags);
};
// @fnv 0x00626d00
// src: XBOX_DEBUG_PDB 0x00626d00
// pdb: hkpCollidable::setCollisionFilterInfo | HitCaster.obj | debug, object-file gap fill, medium
// pdb params: info
void hkpCollidable_View::SetObjectFlags(unsigned int flags)
{
    ((TESObjectREFR*)((char*)this + 0x14))->SetFlags(flags);
}

struct GetOffset110_Class
{
    int* __thiscall GetOffset110();
};

// @fnv 0x006288a0
int* GetOffset110_Class::GetOffset110()
{
    return (int*)((char*)this + 0x110);
}

struct bhkCharacterListener_Dummy
{
    void __thiscall bhkCharacterListener_SetFlag(int aiFlags, bool abTF);
};

struct bhkCharacterListener
{
    void __thiscall bhkCharacterListener_SetStuckQuadruped(bool abTF);
};

// @fnv 0x00629650
// src: XBOX_DEBUG_PDB 0x00629650
// pdb: bhkCharacterListener::SetStuckQuadruped | LoadedAreaBound.obj | debug, upstream name already matches, high
// pdb params: abTF
void __thiscall bhkCharacterListener::bhkCharacterListener_SetStuckQuadruped(bool abTF)
{
    ((bhkCharacterListener_Dummy*)this)->bhkCharacterListener_SetFlag(0x20, abTF);
}

struct bhkCharacterListener_ClearFlag_Class
{
    int m_auiShapeKeys;
    unsigned int m_flags;
    void __thiscall bhkCharacterListener_ClearFlag(unsigned int mask);
};

// @fnv 0x006296b0
// src: XBOX_PDB 0x006296b0
void __thiscall bhkCharacterListener_ClearFlag_Class::bhkCharacterListener_ClearFlag(unsigned int mask)
{
    m_flags &= ~mask;
}

struct hkArray_hkpRigidBody_hkContainerHeapAllocator
{
    int* m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    void __thiscall hkArrayBase_hkVector4_hkArrayBase_hkVector4();
    hkArray_hkpRigidBody_hkContainerHeapAllocator* __thiscall hkArray_hkpRigidBody_hkContainerHeapAllocator_Construct();
};

// @fnv 0x006299a0
// src: XBOX_DEBUG_PDB 0x006299a0
// pdb: hkArray<hkpRigidBody *,hkContainerHeapAllocator>::hkArray<hkpRigidBody *,hkContainerHeapAllocator> | LoadedAreaBound.obj | debug, call graph, medium
hkArray_hkpRigidBody_hkContainerHeapAllocator* __thiscall hkArray_hkpRigidBody_hkContainerHeapAllocator::hkArray_hkpRigidBody_hkContainerHeapAllocator_Construct()
{
    hkArrayBase_hkVector4_hkArrayBase_hkVector4();
    return this;
}

extern int NiTMap_PAVbhkRigidBody_vtable;

struct InitArray_Class
{
    int* m_vtbl;
    void* __thiscall InitArray(int);
};

struct Construct_Class
{
    int* m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    void* __thiscall InitArray(int);
    Construct_Class* __thiscall Construct(int);
};

// @fnv 0x006299f0
// pdb: NiTMap<TESObjectREFR *,NiNode *>::NiTMap<TESObjectREFR *,NiNode *> | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: uiHashSize
Construct_Class* __thiscall Construct_Class::Construct(int aiValue)
{
    InitArray(aiValue);
    m_vtbl = &NiTMap_PAVbhkRigidBody_vtable;
    return this;
}

struct SetMapItemKeyAndValue_Class
{
    void __thiscall SetMapItemKeyAndValue(int a, int b, int c);
};

// Stores c at offset 4 and the low 16 bits of b at offset 8 of the object at a.
// @fnv 0x00629e20
// src: GUESS 0x00629e20 (confidence: medium)
void __thiscall SetMapItemKeyAndValue_Class::SetMapItemKeyAndValue(int pObject, int iValue, int sValue)
{
    *(int*)((char*)pObject + 4) = iValue;
    *(short*)((char*)pObject + 8) = (short)sValue;
}

struct Unk6b
{
    void FreeMemory(void*);
};

struct NiTMap_bhkRigidBody_unsigned_short
{
    int m_vtbl;
    int m_auiShapeKeys;
    Unk6b m_unk;
    void __thiscall DeleteItem(void* param);
};

// Clears the short at offset 8 of param, then calls FreeMemory on the object at this+0xc with param.
// @fnv 0x00629ee0
// src: XBOX_DEBUG_PDB 0x00629ee0
// pdb: NiTMap<bhkRigidBody *,unsigned short>::DeleteItem | LoadedAreaBound.obj | debug, vtable slot, medium
// pdb params: pkItem
void __thiscall NiTMap_bhkRigidBody_unsigned_short::DeleteItem(void* param)
{
    *(short*)((char*)param + 8) = 0;
    ((Unk6b*)((char*)this + 0xc))->FreeMemory(param);
}

extern int BSSimpleArray_PAVbhkRigidBody_vtable;
struct AX
{
    void __thiscall BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};
struct ConstructRigidBodyArray_Class : public AX
{
    AX* __thiscall BSSimpleArray_bhkRigidBody_1024_BSSimpleArray_bhkRigidBody_1024();
};
// Sets the object's vtable pointer to BSSimpleArray_PAVbhkRigidBody_vtable, calls BSSimpleArray_float_1024_InitialSetup with 0, 0, and returns this.
// @fnv 0x00629fd0
// src: GUESS 0x00629fd0 (confidence: high)
// pdb: BSSimpleArray<bhkRigidBody *,1024>::BSSimpleArray<bhkRigidBody *,1024> | LoadedAreaBound.obj | debug, object-file run extension, low
AX* __thiscall ConstructRigidBodyArray_Class::BSSimpleArray_bhkRigidBody_1024_BSSimpleArray_bhkRigidBody_1024()
{
    *reinterpret_cast<int**>(this) = &BSSimpleArray_PAVbhkRigidBody_vtable;
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}

extern int BSSimpleArray_PAVbhkRigidBody_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    int* m_vtbl;
    void Clear(bool);
    void __thiscall BSSimpleArray_bhkRigidBody_1024_dtor();
};
// @fnv 0x0062a000
// src: XBOX_DEBUG_PDB 0x0062a000
// pdb: BSSimpleArray<bhkRigidBody *,1024>::~BSSimpleArray<bhkRigidBody *,1024> | LoadedAreaBound.obj | debug, call graph (shared callers), high
void __thiscall ConstructNavMeshArray_GlobalObject::BSSimpleArray_bhkRigidBody_1024_dtor()
{
    m_vtbl = &BSSimpleArray_PAVbhkRigidBody_vtable;
    Clear(true);
}

void __fastcall hkpRayHitCollector_reset(void* p);
void __fastcall hkpWorldRayCastOutput_reset(void* p);
struct hkpClosestRayHitCollector_View
{
    void __thiscall hkpClosestRayHitCollector_reset();
};
// @fnv 0x0062a290
// src: XBOX_DEBUG_PDB 0x0062a290
// pdb: hkpClosestRayHitCollector::reset | SpecificItemCollector.obj | debug, upstream name already matches, high
void __thiscall hkpClosestRayHitCollector_View::hkpClosestRayHitCollector_reset()
{
    hkpWorldRayCastOutput_reset((char*)this + 0x10);
    hkpRayHitCollector_reset(this);
}

struct hkpShapeRayCastOutput
{
    void* __thiscall hkpShapeRayCastOutput_reset();
    void __thiscall hkpWorldRayCastOutput_reset();
};
// @fnv 0x0062a2b0
// src: XBOX_DEBUG_PDB 0x0062a2b0
// pdb: hkpWorldRayCastOutput::reset | SpecificItemCollector.obj | debug, upstream name already matches, high
void __thiscall hkpShapeRayCastOutput::hkpWorldRayCastOutput_reset()
{
    *(int*)((char*)this + 0x50) = 0;
    hkpShapeRayCastOutput_reset();
}

struct hkpShapeRayCastCollectorOutput_reset_Class
{
    void __thiscall hkpShapeRayCastCollectorOutput_reset();
};
void __fastcall hkpShapeRayCastOutput__reset(void*);
struct hkpShapeRayCastOutput_View
{
    void __thiscall hkpShapeRayCastOutput_reset();
};
// @fnv 0x0062a2d0
// src: XBOX_DEBUG_PDB 0x0062a2d0
// pdb: hkpShapeRayCastOutput::reset | SpecificItemCollector.obj | debug, upstream name already matches, high
void __thiscall hkpShapeRayCastOutput_View::hkpShapeRayCastOutput_reset()
{
    ((hkpShapeRayCastCollectorOutput_reset_Class*)this)->hkpShapeRayCastCollectorOutput_reset();
    hkpShapeRayCastOutput__reset(this);
}

extern int bhkArrowTargetListener_vtable;
struct bhkArrowTargetListener
{
    int* m_vtbl;
    int m_auiShapeKeys;
    void __thiscall bhkEntityListener_View(int);
    bhkArrowTargetListener* __thiscall bhkArrowTargetListener_bhkArrowTargetListener();
};
// Calls bhkEntityListener_View(0), sets m_vtbl to &bhkArrowTargetListener_vtable, and returns this.
// @fnv 0x0062a480
// src: XBOX_DEBUG_PDB 0x0062a480
// pdb: bhkArrowTargetListener::bhkArrowTargetListener | TESArrowTargetListener.obj | debug, upstream name already matches, high
bhkArrowTargetListener* __thiscall bhkArrowTargetListener::bhkArrowTargetListener_bhkArrowTargetListener()
{
    bhkEntityListener_View(0);
    m_vtbl = &bhkArrowTargetListener_vtable;
    return this;
}

namespace fnv_ResetVirtualTableAndClear {
extern int BSSimpleArray_PBVhkpCollidable_vtable;

struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool);
};

struct ResetVirtualTableAndClear_Class
{
    int* m_vtbl;
    void __thiscall ResetVirtualTableAndClear();
};

// @fnv 0x00631780
// src: GUESS 0x00631780 (confidence: medium)
void __thiscall ResetVirtualTableAndClear_Class::ResetVirtualTableAndClear()
{
    m_vtbl = (int*)&BSSimpleArray_PBVhkpCollidable_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_ResetVirtualTableAndClear

struct bhkPickData_GetPickFailed_Class
{
    unsigned char __thiscall bhkPickData_GetPickFailed();
};

// @fnv 0x00632ce0
// src: XBOX_PDB 0x00632ce0
unsigned char __thiscall bhkPickData_GetPickFailed_Class::bhkPickData_GetPickFailed()
{
    return ((unsigned char*)this)[0xac];
}

struct GetField600_Class
{
    int* __thiscall GetField600();
};
// @fnv 0x00632d00
int* GetField600_Class::GetField600()
{
    return *(int**)((char*)this + 0x600);
}

struct NiFogProperty_SetFogColor_Class
{
    void __thiscall NiFogProperty_SetFogColor(const NiPoint3* p);
};

// Copies the NiPoint3 pointed to by p into the object's field at offset 0x20.
// @fnv 0x00633bf0
// src: COMMUNITY 0x00633bf0
// pdb: NiPointer<NiTriShape>::~NiPointer<NiTriShape> | Atmosphere.obj | debug, object-file run extension, low
void __thiscall NiFogProperty_SetFogColor_Class::NiFogProperty_SetFogColor(const NiPoint3* apPoint)
{
    *(NiPoint3*)((char*)this + 0x20) = *apPoint;
}

struct BSFogProperty_SetWaterDistance_Class
{
    void __thiscall BSFogProperty_SetWaterDistance(float a, float b);
};
// @fnv 0x00633c20
// src: COMMUNITY 0x00633c20
void __thiscall BSFogProperty_SetWaterDistance_Class::BSFogProperty_SetWaterDistance(float a, float b)
{
    *(float*)((char*)this + 0x34) = a;
    *(float*)((char*)this + 0x38) = b;
}

struct BSFogProperty_SetFogHeight_Class
{
    void BSFogProperty_SetFogHeight(float value);
};
// @fnv 0x00633c40
// src: COMMUNITY 0x00633c40
void BSFogProperty_SetFogHeight_Class::BSFogProperty_SetFogHeight(float value)
{
    *(float*)((char*)this + 0x50) = value;
}

struct BSFogProperty_SetWaterColor_Class
{
    void* m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    int m_usTrailingValue;
    int m_f;
    int m_g;
    int m_h;
    int m_i;
    int m_iUnknownValue;
    int m_k;
    int m_l;
    int m_iUnknownValue2;
    int m_uiValueCount;
    int m_o;
    int m_p;
    int m_q;
    int m_r;
    int m_s;
    int m_t;
    int m_u;
    int m_v;
    int m_w;
    int m_uiX;
    int m_uiY;
    int m_uiZ;
    int m_aa;
    int m_ab;
    int m_ac;
    int m_ad;
    int m_ae;
    int m_af;
    int m_ag;
    int m_ah;
    int m_ai;
    int m_aj;
    int m_ak;
    int m_al;
    int m_am;
    int m_an;
    int m_ao;
    int m_ap;
    int m_aq;
    int m_ar;
    int m_as;
    int m_at;
    int m_au;
    int m_av;
    int m_aw;
    int m_ax;
    int m_ay;
    int m_az;
    void __thiscall BSFogProperty_SetWaterColor(const NiPoint3& p);
};

// Stores the given NiPoint3 into the object at offset 0x54.
// @fnv 0x00633c60
// src: COMMUNITY 0x00633c60
void __thiscall BSFogProperty_SetWaterColor_Class::BSFogProperty_SetWaterColor(const NiPoint3& aPos)
{
    *(NiPoint3*)((char*)this + 0x54) = aPos;
}

struct GetCloudTexture_Class
{
    int m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    int m_aiIndexedValues[0];
    int* __thiscall TESWeather_GetCloudTexture(int index);
};
// @fnv 0x006347a0
// src: XBOX_PDB 0x006347a0
int* __thiscall GetCloudTexture_Class::TESWeather_GetCloudTexture(int index)
{
    return (int*)((char*)this + 0x34 + index * 0xc);
}

// @fnv 0x00634850
NiColor& Clouds::GetPointAt(int index)
{
    return pColors[index];
}

extern float g_afSkyVertexParams[4];

// Adds value to the element at idx in g_afSkyVertexParams when idx is less than 4.
// @fnv 0x006348b0
// pdb: SkyShaderProperty::GetBaseMap | Clouds.obj | debug, object-file run extension, low
void AddToFloatArray(unsigned short ausIndex, float value)
{
    if (ausIndex < 4)
        g_afSkyVertexParams[ausIndex] += value;
}

extern float g_fAccumulatedTotal;

// @fnv 0x006377c0
void AddToGlobal(float value)
{
    g_fAccumulatedTotal += value;
}

struct GetFlagBits_Class
{
    int m_auiShapeKeys[43];
    unsigned short m_flags;
    unsigned short __thiscall GetFlagBits(unsigned short mask, unsigned short shift);
};
// Returns the bits of m_flags selected by mask, shifted right by shift.
// @fnv 0x00639a30
unsigned short __thiscall GetFlagBits_Class::GetFlagBits(unsigned short mask, unsigned short shift)
{
    return (m_flags & mask) >> shift;
}

int __fastcall NiTArray_char_NiTMallocInterface_char_GetEffectiveSize(void*);
struct GetEffectiveSizeAt54_Class
{
    int __thiscall NiTArray_char_NiTMallocInterface_char_GetEffectiveSize_Thunk();
};
// @fnv 0x00639b00
// src: GUESS 0x00639b00 (confidence: medium)
// pdb: NiPSysMeshEmitter::GetGeometryEmitterCount | Precipitation.obj | debug, object-file run extension, low
int __thiscall GetEffectiveSizeAt54_Class::NiTArray_char_NiTMallocInterface_char_GetEffectiveSize_Thunk()
{
    return NiTArray_char_NiTMallocInterface_char_GetEffectiveSize((char*)this + 0x54);
}

struct SkySound_GetNextCheck_Class
{
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    int m_usTrailingValue;
    int m_f;
    int m_g;
    int m_h;
    int SkySound_GetNextCheck();
};

// @fnv 0x00639ce0
// src: XBOX_PDB 0x00639ce0
int SkySound_GetNextCheck_Class::SkySound_GetNextCheck()
{
    return m_g & 0x7fffffff;
}

struct BGSSaveLoadGame_GetPlayerLocationInvalid_Class
{
    bool __thiscall BGSSaveLoadGame_GetPlayerLocationInvalid();
};
// @fnv 0x0063ef00
// src: XBOX_PDB 0x0063ef00
// pdb: Sky::GetMoonsRoot | Sky.obj | debug, object-file run extension, low
bool __thiscall BGSSaveLoadGame_GetPlayerLocationInvalid_Class::BGSSaveLoadGame_GetPlayerLocationInvalid()
{
    return (*(int*)((char*)this + 0x244) & 0x40) ? true : false;
}

struct ConstructEmptyMapStorage_Class_00626630
{
    int a;
    int b;
    int c;
    ConstructEmptyMapStorage_Class_00626630* __thiscall ConstructEmptyMapStorage();
};

// Sets a, b to 0 and c to -1, then returns this.
// @fnv 0x00626630
// src: GUESS 0x00626630 (confidence: medium)
ConstructEmptyMapStorage_Class_00626630* __thiscall ConstructEmptyMapStorage_Class_00626630::ConstructEmptyMapStorage()
{
    a = 0;
    b = 0;
    c = 0xffffffff;
    return this;
}

struct Holder
{
    void assignQuad_Class(Holder* p);
    Holder* hkAabb_hkAabb(Holder* a, Holder* b);
};

// Calls assignQuad_Class on a for this and on b for the object at this+0x10, then returns this.
// @fnv 0x00628950
// src: XBOX_DEBUG_PDB 0x00628950
// pdb: hkAabb::hkAabb | LoadedAreaBound.obj | debug, call graph (shared callers), high
// pdb params: min, max
Holder* Holder::hkAabb_hkAabb(Holder* apFirst, Holder* apSecond)
{
    this->assignQuad_Class(apFirst);
    (reinterpret_cast<Holder*>(reinterpret_cast<char*>(this) + 0x10))->assignQuad_Class(apSecond);
    return this;
}

extern "C" void __cdecl NiFreeAlias(void*);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVbhkRigidBody_vtable;
// RTTI at vtable 0x0104e170 identifies NiTMapBase<DFALL<NiTMapItem<bhkRigidBody*, unsigned short> >, bhkRigidBody*, unsigned short>.
// @fnv 0x00629eb0
// src: XBOX_DEBUG_PDB 0x00629eb0
// pdb: NiTMapBase<DFALL<NiTMapItem<bhkRigidBody *,unsigned short> >,bhkRigidBody *,unsigned short>::~NiTMapBase<DFALL<NiTMapItem<bhkRigidBody *,unsigned short> >,bhkRigidBody *,unsigned short> | LoadedAreaBound.obj | debug, call graph (shared callers), high
template <>
NiTMapBase<DFALL<NiTMapItem<bhkRigidBody*, unsigned short> >, bhkRigidBody*, unsigned short>::~NiTMapBase()
{
    RemoveAll();
    NiFreeAlias(*(void**)((char*)this + 8));
}

extern "C" void NiFreeAlias(void*);
struct DestroyMap_Map
{
    int* m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    void RemoveAll();
    void __thiscall DestroyMap();
};
// Sets the vtable, calls RemoveAll, then frees m_data with NiFreeAlias.
// @fnv 0x00631980
void __thiscall DestroyMap_Map::DestroyMap()
{
    m_vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVhkpRigidBody_vtable;
    RemoveAll();
    NiFreeAlias(m_data);
}

struct QNextEntry_Class
{
    BSSimpleList<int*>* __thiscall ZoneEntry_QNextEntry();
};
struct BGSZoneTargetListener_View : public BSSimpleList<int*>
{
    void __thiscall BGSZoneTargetListener_RemoveTargetFromZone(BSSimpleList<int*>* apZone, BSSimpleList<int*>* apTarget);
    void __thiscall BGSZoneTargetListener_RemoveTarget(BSSimpleList<int*>* apTarget);
};
// @fnv 0x00620130
// src: XBOX_RETAIL_PDB 0x00620130
// pdb: BGSZoneTargetListener::RemoveTarget | BGSZoneTargetListener.obj | retail, upstream name already matches, high
// pdb params: apTarget
// pdb locals: pt, pnext
void __thiscall BGSZoneTargetListener_View::BGSZoneTargetListener_RemoveTarget(BSSimpleList<int*>* apTarget)
{
    if (!apTarget)
        return;
    BSSimpleList<int*>* pNode = this->GetNext();
    while (pNode)
    {
        BSSimpleList<int*>* pNext = ((QNextEntry_Class*)pNode)->ZoneEntry_QNextEntry();
        BGSZoneTargetListener_RemoveTargetFromZone(pNode, apTarget);
        pNode = pNext;
    }
}

struct DeleteZoneEntry_Class
{
    void __thiscall ZoneEntry_Destruct();
    void* __thiscall DeleteZoneEntry(unsigned int flags);
};
void __cdecl operator delete(void*);
// Calls ZoneEntry_Destruct, deletes this when flags has bit 1 set, and returns this.
// @fnv 0x00620230
// src: GUESS 0x00620230 (confidence: medium)
// pdb: ZoneEntry::EmptyList | BGSZoneTargetListener.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to ZoneEntry::`scalar deleting destructor'
// pdb locals: pa, pnext
void* DeleteZoneEntry_Class::DeleteZoneEntry(unsigned int flags)
{
    ZoneEntry_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct ZoneEntry_View
{
    void ZoneEntry_RemoveTarget(int);
};
struct RemoveZoneEntry_Class
{
    void BGSZoneTargetListener_RemoveZoneEntry(void*);
};
struct RemoveTargetFromZone_Class_006206d0 : public RemoveZoneEntry_Class
{
    void __thiscall BGSZoneTargetListener_RemoveTargetFromZone(AnimIdle* apZone, int apTarget);
};
// @fnv 0x006206d0
// src: XBOX_RETAIL_PDB 0x006206d0
// pdb: BGSZoneTargetListener::RemoveTargetFromZone | BGSZoneTargetListener.obj | retail, call graph (shared callers), high
// pdb params: apZone, apTarget
// pdb locals: pZone
void __thiscall RemoveTargetFromZone_Class_006206d0::BGSZoneTargetListener_RemoveTargetFromZone(AnimIdle* apZone, int apTarget)
{
    if (!apTarget)
        return;
    if (apZone->GetSection())
        ((ZoneEntry_View*)apZone)->ZoneEntry_RemoveTarget(apTarget);
    if (!apZone->GetSection())
        BGSZoneTargetListener_RemoveZoneEntry(apZone);
}

struct bhkTTNode_TESObjectREFR_List
{
    bhkTTNode_TESObjectREFR_List* bhkTTNode_TESObjectREFR_GetEntry(unsigned int);
};
// Walks the list and returns the first node whose GetFlags() equals flags, or null if none matches.
// @fnv 0x00620810
// src: XBOX_DEBUG_PDB 0x00620810
// pdb: bhkTTNode<TESObjectREFR>::GetEntry | BGSZoneTargetListener.obj | debug, call graph (shared callers), high
// pdb params: apCol
// pdb locals: pnode
bhkTTNode_TESObjectREFR_List* bhkTTNode_TESObjectREFR_List::bhkTTNode_TESObjectREFR_GetEntry(unsigned int apCol)
{
    bhkTTNode_TESObjectREFR_List* cur = this;
    while (cur)
    {
        if (reinterpret_cast<BlkOffset08View*>(cur)->GetFlags() == apCol)
            break;
        cur = reinterpret_cast<bhkTTNode_TESObjectREFR_List*>(reinterpret_cast<BSSimpleList<int*>*>(cur)->GetNext());
    }
    return cur;
}

struct Flt
{
    operator unsigned int();
};
struct bhkWorldObject_View
{
    void __thiscall bhkWorldObject_SetCollisionGroup(unsigned int);
};
struct Stand : Flt
{
    void __thiscall CameraCaster_SetPlayerGroup(unsigned int);
};
// Forwards aiGroup to SetCollisionGroup on the object obtained from this.
// @fnv 0x00620ba0
// src: XBOX_DEBUG_PDB 0x00620ba0
// pdb: CameraCaster::SetPlayerGroup | CameraCaster.obj | debug, upstream name already matches, high
// pdb params: aiGroup
void __thiscall Stand::CameraCaster_SetPlayerGroup(unsigned int aiGroup)
{
    ((bhkWorldObject_View*)(unsigned int)*this)->bhkWorldObject_SetCollisionGroup(aiGroup);
}

struct GetIndexedValue_Owner
{
    int GetIndexedValue(int a, int b);
};
// Reads a byte from the table at offset 0x1A0 indexed by (a<<5)+b, then returns the int at offset 0x9A8 indexed by that byte.
// @fnv 0x006218f0
int GetIndexedValue_Owner::GetIndexedValue(int a, int b)
{
    int idx = *(unsigned char*)((char*)this + ((a << 5) + b) + 0x1A0);
    return *(int*)((char*)this + idx * 20 + 0x9A8);
}

struct GetItem_Class
{
    void __thiscall GetItem_Class_006815c0();
};
struct hkpCollisionInput_Aabb32Info_View
{
    GetItem_Class m_kPointA;
    int m_uiStandInValue;
    int m_iValueAfterStandIn;
    int m_pAuxiliaryObject;
    GetItem_Class m_kPointB;
    int m_pad3;
    int m_pad4;
    int m_pad5;
    GetItem_Class m_iThirdValue;
    hkpCollisionInput_Aabb32Info_View* __thiscall hkMatrix3_hkMatrix3();
};
// Calls GetItem_Class_006815c0 on the three embedded subobjects and returns this.
// @fnv 0x00621990
// src: XBOX_DEBUG_PDB 0x00621990
// pdb: hkpCollisionInput::Aabb32Info::Aabb32Info | CameraCaster.obj | debug, object-file gap fill, medium
hkpCollisionInput_Aabb32Info_View* __thiscall hkpCollisionInput_Aabb32Info_View::hkMatrix3_hkMatrix3()
{
    m_kPointA.GetItem_Class_006815c0();
    m_kPointB.GetItem_Class_006815c0();
    m_iThirdValue.GetItem_Class_006815c0();
    return this;
}

// pdb: class Date, size 0x4 (here 0x1), 2 members
struct Date
{
    ~Date();
};
struct V94
{
    virtual void* f00() = 0;
    virtual void* f01() = 0;
    virtual void* f02() = 0;
    virtual void* f03() = 0;
    virtual void* f04() = 0;
    virtual void* f05() = 0;
    virtual void* f06() = 0;
    virtual void* f07() = 0;
    virtual void* f08() = 0;
    virtual void* f09() = 0;
    virtual void* f10() = 0;
    virtual void* f11() = 0;
    virtual void* f12() = 0;
    virtual void* f13() = 0;
    virtual void* f14() = 0;
    virtual void* f15() = 0;
    virtual void* f16() = 0;
    virtual void* f17() = 0;
    virtual void* f18() = 0;
    virtual void* f19() = 0;
    virtual void* f20() = 0;
    virtual void* f21() = 0;
    virtual void* f22() = 0;
    virtual void* f23() = 0;
    virtual void* f24() = 0;
    virtual void* f25() = 0;
    virtual void* f26() = 0;
    virtual void* f27() = 0;
    virtual void* f28() = 0;
    virtual void* f29() = 0;
    virtual void* f30() = 0;
    virtual void* f31() = 0;
    virtual void* f32() = 0;
    virtual void* f33() = 0;
    virtual void* f34() = 0;
    virtual void* f35() = 0;
    virtual void* f36() = 0;
    virtual void* f37() = 0;
};
struct S219c0
{
    void __thiscall bhkWorld_MarkForRead();
};
// Calls virtual f37 to obtain a Date pointer and, if non-null, invokes its destructor.
// @fnv 0x006219c0
// src: XBOX_DEBUG_PDB 0x006219c0
// pdb: bhkWorld::MarkForRead | CameraCaster.obj | debug, call graph, high
// pdb locals: pw
void __thiscall S219c0::bhkWorld_MarkForRead()
{
    Date* p;
    p = (Date*)((V94*)this)->f37();
    if (p != 0)
        p->Date::~Date();
}

struct hkpRigidBody;
// GetLocalData binds to 0x004ae750, the nullable Havok-object accessor, rather than script-local storage.
struct NullablePhysicsObjectAccess
{
    void* __thiscall GetLocalData();
};
// GetLocalData binds to the physics access no-op at 0x00a29680; no Script layout or script state is used.
struct PhysicsAccessNotification
{
    void __thiscall GetLocalData();
};
struct bhkShapePhantom
{
    void __thiscall bhkShapePhantom_SetPosition(hkpRigidBody* arPos);
};
// @fnv 0x006219f0
// src: XBOX_RETAIL_PDB 0x006219f0
// pdb: bhkShapePhantom::SetPosition | CameraCaster.obj | retail, object-file run extension, high
// pdb params: arPos
// pdb locals: hkp
void __thiscall bhkShapePhantom::bhkShapePhantom_SetPosition(hkpRigidBody* arPos)
{
    void* flag = ((NullablePhysicsObjectAccess*)this)->GetLocalData();
    if (flag)
    {
        ((PhysicsAccessNotification*)this)->GetLocalData();
        ((hkpShapePhantom*)flag)->SetWorldPosition(arPos, 0.0f);
        ((PhysicsAccessNotification*)this)->GetLocalData();
    }
}

int __fastcall GetReferenceFlags(void*);
struct hkpCharacterProxy_getShapePhantom_Holder
{
    void* __thiscall hkpCharacterProxy_getShapePhantom();
};
// Calls GetReferenceFlags on this, and if it returns a holder, calls the holder's hkpCharacterProxy_getShapePhantom and returns the result, otherwise returns 0.
// @fnv 0x00621a90
// src: XBOX_DEBUG_PDB 0x00621a90
// pdb: bhkCharacterProxy::GethkShapePhantom | CameraCaster.obj | debug, upstream name already matches, high
// pdb locals: pp
void* ObjHelper::bhkCharacterProxy_GethkShapePhantom()
{
    hkpCharacterProxy_getShapePhantom_Holder* p = (hkpCharacterProxy_getShapePhantom_Holder*)GetReferenceFlags(this);
    return p ? p->hkpCharacterProxy_getShapePhantom() : 0;
}

namespace fnv_DestroyRootCdPointArray {
struct Date
{
    ~Date();
};
struct DestroyRootCdPointArray_Class : public Date
{
    void __thiscall hkArray_hkpRootCdPoint_hkContainerHeapAllocator_clearAndDeallocate();
    void __thiscall DestroyRootCdPointArray();
    ~DestroyRootCdPointArray_Class();
};
// @fnv 0x00621b60
// src: GUESS 0x00621b60 (confidence: high)
DestroyRootCdPointArray_Class::~DestroyRootCdPointArray_Class()
{
    hkArray_hkpRootCdPoint_hkContainerHeapAllocator_clearAndDeallocate();
}
}  // namespace fnv_DestroyRootCdPointArray

void __fastcall hkArrayBase_hkpRootCdBodyPair_clear(void*);
struct H_A100
{
    void* GetSizeMasked();
};
struct hkMemoryAllocator_bufFree_hkpRootCdPoint_Class_00621ce0
{
    int m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_auiShapeKeys;
    void __thiscall hkMemoryAllocator_bufFree_hkpRootCdPoint(int, void*);
};
struct hkArrayBase_hkpRootCdBodyPair
{
    int m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_auiShapeKeys;
    void __fastcall hkArrayBase_hkpRootCdBodyPair_clear();
    void __thiscall hkArrayBase_hkpRootCdPoint_clearAndDeallocate(int arg);
};
// @fnv 0x00621c90
// src: XBOX_PDB 0x00621c90
// pdb: hkArray<hkpRootCdPoint,hkContainerHeapAllocator>::hkArray<hkpRootCdPoint,hkContainerHeapAllocator> | CameraCaster.obj | debug, object-file run extension, low
// pdb params: buffer, size, capacity
void __thiscall hkArrayBase_hkpRootCdBodyPair::hkArrayBase_hkpRootCdPoint_clearAndDeallocate(int arg)
{
    hkArrayBase_hkpRootCdBodyPair_clear();
    if (!(m_kPointB & 0x80000000))
    {
        ((hkMemoryAllocator_bufFree_hkpRootCdPoint_Class_00621ce0*)arg)->hkMemoryAllocator_bufFree_hkpRootCdPoint(m_vtbl, ((H_A100*)this)->GetSizeMasked());
    }
    m_vtbl = 0;
    m_kPointB = 0x80000000;
}

struct hkMemoryAllocator_bufFree_hkpRootCdPoint_Class
{
    virtual void f0()
    {}
    virtual void f1()
    {}
    virtual void f2()
    {}
    virtual void f3()
    {}
    virtual void f4(int, int)
    {}
    void __thiscall hkMemoryAllocator_bufFree_hkpRootCdPoint(int, int);
};
// Calls the virtual f4 with arg1 and arg2 multiplied by 0x70.
// @fnv 0x00621ce0
// src: XBOX_PDB 0x00621ce0
// pdb: hkArray<hkpRootCdPoint,hkContainerHeapAllocator>::clearAndDeallocate | CameraCaster.obj | debug, object-file run extension, low
void __thiscall hkMemoryAllocator_bufFree_hkpRootCdPoint_Class::hkMemoryAllocator_bufFree_hkpRootCdPoint(int arg1, int arg2)
{
    int dummy = 0x70;
    f4(arg1, arg2 * 0x70);
}

extern double kDouble_0p5_01011588;
void __cdecl NiSinCos(float, float&, float&);
struct NiQuaternion_View
{
    float m_iWordAt00;
    float m_iWordAt04;
    float m_8;
    float m_C;
    void __thiscall NiQuaternion_FromAngleAxisX(float);
};
// @fnv 0x00622730
// src: XBOX_RETAIL_PDB 0x00622730
// pdb: NiQuaternion::FromAngleAxisX | CellMopp.obj | retail, upstream name already matches, high
// pdb params: fAngle
void __thiscall NiQuaternion_View::NiQuaternion_FromAngleAxisX(float fAngle)
{
    NiSinCos((float)(fAngle * kDouble_0p5_01011588), m_iWordAt04, m_iWordAt00);
    m_C = 0.0f;
    m_8 = 0.0f;
}

struct NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray_Holder
{
    void __thiscall NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray(unsigned int, unsigned int);
};
struct NiTObjectArray_NiPointer_bhkRigidBody_Holder
{
    const char* m_p;
    NiTObjectArray_NiPointer_bhkRigidBody_Holder* __thiscall NiTObjectArray_NiPointer_bhkRigidBody_NiTObjectArray(unsigned int a, unsigned int b);
};
// Calls NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray with the two arguments, then stores the string "@(b" at the start of this object and returns this.
// @fnv 0x006227e0
// src: XBOX_DEBUG_PDB 0x006227e0
// pdb: NiTObjectArray<NiPointer<bhkRigidBody> >::NiTObjectArray<NiPointer<bhkRigidBody> > | CellMopp.obj | debug, call graph, medium
// pdb params: uiMaxSize, uiGrowBy
NiTObjectArray_NiPointer_bhkRigidBody_Holder* __thiscall NiTObjectArray_NiPointer_bhkRigidBody_Holder::NiTObjectArray_NiPointer_bhkRigidBody_NiTObjectArray(unsigned int a, unsigned int b)
{
    ((NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray_Holder*)this)->NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray(a, b);
    *(const char**)this = "@(b";
    return this;
}

struct NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody
{
    void __thiscall Clear();
};
void __cdecl operator delete(void*);
struct ScalarDeletingDestructor_Class : public NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls Clear(), then deletes this if the flags bit 0 is set, and returns this.
// @fnv 0x00622810
// src: EXE 0x00622810
// pdb: NiTArray<NiPointer<bhkRigidBody>,NiTNewInterface<NiPointer<bhkRigidBody> > >::`scalar deleting destructor' | CellMopp.obj | debug, vtable slot, medium
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    Clear();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiTObjectArray_NiPointer_bhkRigidBody
{
    void __thiscall NiTObjectArray_NiPointer_bhkRigidBody_Destruct();
    NiTObjectArray_NiPointer_bhkRigidBody* __thiscall NiTObjectArray_NiPointer_bhkRigidBody_Destroy(unsigned int flags);
};
void __cdecl Deallocate(void*);
// Calls NiTObjectArray_NiPointer_bhkRigidBody_Destruct, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x00622840
// src: COMMUNITY 0x00622840
// pdb: NiTObjectArray<NiPointer<bhkRigidBody> >::`scalar deleting destructor' | CellMopp.obj | debug, vtable slot, medium
NiTObjectArray_NiPointer_bhkRigidBody* __thiscall NiTObjectArray_NiPointer_bhkRigidBody::NiTObjectArray_NiPointer_bhkRigidBody_Destroy(unsigned int flags)
{
    NiTObjectArray_NiPointer_bhkRigidBody_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_SetName {
struct bhkWorldObject
{
    void bhkWorldObject_SetName(const char* apName);
};
// @fnv 0x00622f20
// src: XBOX_DEBUG_PDB 0x00622f20
// pdb: bhkWorldObject::SetName | DecalCaster.obj | debug, upstream name already matches, high
// pdb params: apName
// pdb locals: pwo
void bhkWorldObject::bhkWorldObject_SetName(const char* apName)
{
    void* flag = ((NullablePhysicsObjectAccess*)this)->GetLocalData();
    if (flag)
    {
        ((PhysicsAccessNotification*)this)->GetLocalData();
        ((hkpWorldObject_View*)flag)->SetString(apName);
        ((PhysicsAccessNotification*)this)->GetLocalData();
    }
}
}  // namespace fnv_SetName

namespace fnv_GetPenetrations {
struct bhkShapePhantom_View
{
    void __thiscall bhkShapePhantom_GetPenetrations(void* arCollector);
};
// @fnv 0x00623150
// src: XBOX_RETAIL_PDB 0x00623150
// pdb: bhkShapePhantom::GetPenetrations | DecalCaster.obj | retail, upstream name already matches, high
// pdb params: arCollector
// pdb locals: pw
void __thiscall bhkShapePhantom_View::bhkShapePhantom_GetPenetrations(void* arCollector)
{
    void* result = ((NullablePhysicsObjectAccess*)this)->GetLocalData();
    if (result && ((BlkOffset08View*)result)->GetFlags())
    {
        ((PhysicsAccessNotification*)this)->GetLocalData();
        ((void(__thiscall*)(void*, int, int)) * (int**)(*(int**)result + 0x44 / 4))(result, (int)arCollector, 0);
        ((PhysicsAccessNotification*)this)->GetLocalData();
    }
}
}  // namespace fnv_GetPenetrations

namespace fnv_SetRadius {
void* __fastcall GetStringCStr(void*);
float __cdecl xClampHeight_004a3e90(float);
struct Flt
{
    operator unsigned int();
};
struct SetRadius_Class
{
    void __thiscall DecalCaster_SetRadius(float);
};
// @fnv 0x00623310
// src: XBOX_DEBUG_PDB 0x00623310
// pdb: DecalCaster::SetRadius | DecalCaster.obj | debug, upstream name already matches, high
// pdb params: afRadius
// pdb locals: ps
void __thiscall SetRadius_Class::DecalCaster_SetRadius(float afRadius)
{
    if (reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x3a0)->operator unsigned int())
    {
        NiTimeController_SetPhase_Class* dst = reinterpret_cast<NiTimeController_SetPhase_Class*>(GetStringCStr(reinterpret_cast<void*>(
            reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x3a0)->operator unsigned int())));
        if (dst)
            dst->NiTimeController_SetPhase(xClampHeight_004a3e90(afRadius));
    }
}
}  // namespace fnv_SetRadius

// The shared class does not yet declare this predicate; keep its ECX argument ABI here.
// @fnv 0x00624070
// src: XBOX_DEBUG_PDB 0x00624070
// pdb: CFilter::QBipLayer | FOCollisionListener.obj | debug, upstream name already matches, high
// pdb locals: el
bool __fastcall CFilter_QBipLayer(bhkFilter* filter)
{
    int el = filter->CFilter_GetLayer();
    return el == 8 || el == 0x1d;
}

extern int FOIslandActivationListener_vtable;
extern int FOIslandActivationListener_vtable_0104de00;
struct bhkObstacleRemovalListener_View
{
    void __thiscall SetLiteralPointerAndReturnThis();
};
struct InitializeIslandActivationListener_Class
{
    void __thiscall InitializeIslandActivationListener();
};
struct FOIslandActivationListener
{
    int m_vtbl;
    int m_kPointA;
    FOIslandActivationListener();
};
// @fnv 0x00624150
// src: XBOX_DEBUG_PDB 0x00624150
// pdb: FOIslandActivationListener::FOIslandActivationListener | FOIslandActivationListener.obj | debug, call graph, high
FOIslandActivationListener::FOIslandActivationListener()
{
    ((InitializeIslandActivationListener_Class*)this)->InitializeIslandActivationListener();
    ((bhkObstacleRemovalListener_View*)((char*)this + 4))->SetLiteralPointerAndReturnThis();
    m_vtbl = (int)&FOIslandActivationListener_vtable_0104de00;
    m_kPointA = (int)&FOIslandActivationListener_vtable;
}

// Copies two consecutive ints from src into dst using a do-while loop.
// @fnv 0x006267c0
// src: XBOX_DEBUG_PDB 0x006267c0
// pdb: hkArrayBase<HavokError::hkFileLine>::_clearAndDeallocate | HavokStream.obj | debug, object-file gap fill, medium
// pdb params: alloc
void CopyTwoInts(int* dst, int* src)
{
    unsigned int i = 0;
    do
    {
        dst[i] = src[i];
        i++;
    } while (i < 2);
}

namespace fnv_SetCollisionFilter {
struct Flt
{
    operator unsigned int();
};
struct GetCollidableRw_Class
{
    hkpCollidable_View* bhkWorldObject_GetCollidableRw();
};
struct SetCollisionFilter_Class
{
    int* m_vtbl;
    void __thiscall bhkWorldObject_SetCollisionFilter(Flt aiFilter);
};
// @fnv 0x00626cb0
// src: XBOX_RETAIL_PDB 0x00626cb0
// pdb: bhkWorldObject::SetCollisionFilter | HitCaster.obj | retail, upstream name already matches, high
// pdb params: aiFilter
// pdb locals: pc
void __thiscall SetCollisionFilter_Class::bhkWorldObject_SetCollisionFilter(Flt aiFilter)
{
    hkpCollidable_View* obj = reinterpret_cast<GetCollidableRw_Class*>(this)->bhkWorldObject_GetCollidableRw();
    if (obj)
        obj->SetObjectFlags(static_cast<unsigned int>(aiFilter));
    reinterpret_cast<void(__thiscall*)(void*)>(m_vtbl[0xc4 / 4])(this);
}
}  // namespace fnv_SetCollisionFilter

struct ShadowLightData
{
    static void __cdecl SetTargetMaskForSelection(unsigned int, unsigned __int64);
};
struct HitCaster_SetCustomPickCollisions_Class
{
    void __thiscall HitCaster_SetCustomPickCollisions();
};
// @fnv 0x00626da0
// src: COMMUNITY 0x00626da0
// pdb: HitCaster::HitCaster | HitCaster.obj | retail, object-file run extension, low
// pdb note: debug build links it to HitCaster::SetCustomPickCollisions
void __thiscall HitCaster_SetCustomPickCollisions_Class::HitCaster_SetCustomPickCollisions()
{
    unsigned __int64 v = 0x6016777e;
    ShadowLightData::SetTargetMaskForSelection(0x27, v);
}

void __cdecl CallWithParam(int);
struct DeleteHitCaster_Class
{
    void __thiscall DestroyHitCaster_Class();
    DeleteHitCaster_Class* __thiscall DeleteHitCaster(unsigned int flags);
};
// Calls DestroyHitCaster_Class, then if bit 0 of flags is set calls CallWithParam on this, and returns this.
// @fnv 0x00626fa0
// src: GUESS 0x00626fa0 (confidence: medium)
DeleteHitCaster_Class* __thiscall DeleteHitCaster_Class::DeleteHitCaster(unsigned int flags)
{
    DestroyHitCaster_Class();
    if (flags & 1)
        CallWithParam((int)this);
    return this;
}

struct AssignFields_Class
{
    AssignFields_Class& __thiscall AssignFields(const AssignFields_Class& other);
};
// @fnv 0x006281a0
// src: GUESS 0x006281a0 (confidence: low)
// pdb: hkAabb::operator= | LoadedAreaBound.obj | debug, call graph (shared callers), high
// pdb params: __that
AssignFields_Class& __thiscall AssignFields_Class::AssignFields(const AssignFields_Class& other)
{
    ((T_*)this)->SetValue((void*)&other);
    ((T_*)((char*)this + 0x10))->SetValue((void*)((char*)&other + 0x10));
    return *this;
}

struct ForwardToTarget_Holder
{
    int* m_vtbl;
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void Target(int a, float b, int c);
    void __thiscall ForwardToTarget(int a, float b, int c);
};
// Calls the virtual Target method on this object, forwarding the three arguments unchanged.
// @fnv 0x006286a0
void __thiscall ForwardToTarget_Holder::ForwardToTarget(int aiArg, float afArg, int aiArg2)
{
    Target(aiArg, afArg, aiArg2);
}

struct S285e0
{
    void __thiscall setMin4(void* a, int b);
};
struct S28640
{
    void __thiscall setMax4(void* a, int b);
};
struct hkAabb
{
    char _pad[16];
    void __thiscall hkAabb_includePoint(int point);
};
// Forwards arg to setMin4 on this and to setMax4 on the object at this+0x10.
// @fnv 0x00629560
// src: XBOX_DEBUG_PDB 0x00629560
// pdb: hkAabb::includePoint | LoadedAreaBound.obj | debug, upstream name already matches, high
// pdb params: point
void __thiscall hkAabb::hkAabb_includePoint(int point)
{
    ((S285e0*)this)->setMin4(this, point);
    ((S28640*)((char*)this + 0x10))->setMax4((void*)((char*)this + 0x10), point);
}

struct bhkCharacterListener_View : public bhkCharacterListener_ClearFlag_Class
{
    void __thiscall bhkCharacterListener_SetFlag(unsigned int aiFlags, bool abTF);
};
// @fnv 0x00629670
// src: XBOX_DEBUG_PDB 0x00629670
// pdb: bhkCharacterListener::SetFlag | LoadedAreaBound.obj | debug, upstream name already matches, high
// pdb params: aiFlags, abTF
void __thiscall bhkCharacterListener_View::bhkCharacterListener_SetFlag(unsigned int aiFlags, bool abTF)
{
    if (abTF)
        m_flags |= aiFlags;
    else
        bhkCharacterListener_ClearFlag(aiFlags);
}

struct NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_unsigned_short_bhkRigidBody_unsigned_short_Unk
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiTMap_bhkRigidBody_unsigned_short_Holder
{
    void __thiscall NiTMap_bhkRigidBody_unsigned_short_Destruct();
};
void __cdecl _Deallocate(void*);
// @fnv 0x00629a50
// src: EXE 0x00629a50
// pdb: NiTMap<bhkRigidBody *,unsigned short>::`scalar deleting destructor' | LoadedAreaBound.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_unsigned_short_bhkRigidBody_unsigned_short_Unk::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMap_bhkRigidBody_unsigned_short_Holder*)this)->NiTMap_bhkRigidBody_unsigned_short_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_DestroyNodePointerHolder {
struct Date
{
    void __thiscall ClearPhantomArrayAndFree();
    ~Date();
};
struct DestroyNodePointerHolder_Class : public Date
{
    ~DestroyNodePointerHolder_Class();
};
// @fnv 0x00629b40
// src: GUESS 0x00629b40 (confidence: low)
// pdb: NiPointer<NiNode>::NiPointer<NiNode> | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: ptr
DestroyNodePointerHolder_Class::~DestroyNodePointerHolder_Class()
{
    ClearPhantomArrayAndFree();
}
}  // namespace fnv_DestroyNodePointerHolder

extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVbhkRigidBody_vtable;
// Sets the vtable, stores count at offset 4, allocates count*4 bytes at offset 8, zeroes them, and clears offset 0xc.
// @fnv 0x00629ba0
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiNode *> >,TESObjectREFR *,NiNode *>::NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiNode *> >,TESObjectREFR *,NiNode *> | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
void* InitArray_Class::InitArray(int count)
{
    m_vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVbhkRigidBody_vtable;
    *(int*)((char*)this + 4) = count;
    *(int*)((char*)this + 0xc) = 0;
    unsigned int size = *(int*)((char*)this + 4) << 2;
    *(void**)((char*)this + 8) = _NiMalloc(size);
    memset(*(void**)((char*)this + 8), 0, *(int*)((char*)this + 4) << 2);
    return this;
}

struct Find_Class
{
    int m_vtbl;
    int m_uiItemCount;
    int Find_00629f10(int* p, int start, int count);
};

// @fnv 0x00629f10
// src: GUESS 0x00629f10 (confidence: low)
// pdb: hkArrayBase<hkpRigidBody *>::operator[] | LoadedAreaBound.obj | debug, object-file run extension, low
// pdb params: i
int Find_Class::Find_00629f10(int* pValue, int start, int count)
{
    if (count < 0)
        count = m_uiItemCount;
    int i = start;
    for (; i < count; ++i)
        if (((int*)m_vtbl)[i] == *pValue)
            return i;
    return -1;
}

namespace fnv_ReserveForCount {
struct H_A100
{
    void* GetSizeMasked();
};
void __cdecl hkArrayUtil__reserve(int mem, int array, int numElem, int sizeElem);
struct ReserveForCount_Class
{
    void __thiscall ReserveForCount(int a, int c);
};
// @fnv 0x00629f70
// src: GUESS 0x00629f70 (confidence: high)
void __thiscall ReserveForCount_Class::ReserveForCount(int a, int c)
{
    int d = (int)((H_A100*)this)->GetSizeMasked();
    if (d < c)
    {
        int e = d << 1;
        int f = c < e ? e : c;
        hkArrayUtil__reserve(a, (int)this, f, 4);
    }
}
}  // namespace fnv_ReserveForCount

void __cdecl _Deallocate(void*);
struct BSSimpleArray_bhkRigidBody_1024_Struct
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0062a050
// src: EXE 0x0062a050
// pdb: BSSimpleArray<bhkRigidBody *,1024>::`scalar deleting destructor' | LoadedAreaBound.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_bhkRigidBody_1024_Struct::ScalarDeletingDestructor(unsigned int flags)
{
    ((ConstructNavMeshArray_GlobalObject*)this)->BSSimpleArray_bhkRigidBody_1024_dtor();
    if (flags & 1)
        _Deallocate((void*)this);
    return (void*)this;
}

struct CallAllocatorWithStride4_Class
{
    void __thiscall CallVirtualWithScaledArg(int a, int b);
};
// Calls the virtual method at vtable slot 4 on this, passing a and b multiplied by 4.
// @fnv 0x0062a160
// src: GUESS 0x0062a160 (confidence: low)
void __thiscall CallAllocatorWithStride4_Class::CallVirtualWithScaledArg(int a, int b)
{
    int local = 4;
    ((void(__thiscall*)(void*, int, int))(*reinterpret_cast<void***>(this))[4])(this, a, b * 4);
}

extern unsigned __int64 selected_target_masks[];
// @fnv 0x0062a430
void __cdecl SetSelectedTargetMask(int aiIndex, unsigned __int64 aullMask)
{
    if (aiIndex >= 0x23)
    {
        selected_target_masks[aiIndex] = aullMask;
    }
}

namespace fnv_ScalarDeletingDestructor {
extern "C" void __cdecl _Deallocate(void*);
struct hkpEntityListener
{
    void __thiscall DestroyHavokWindListener();
};
struct hkpEntityListener_View : public hkpEntityListener
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyHavokWindListener, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0062a4b0
// src: EXE 0x0062a4b0
// pdb: bhkArrowTargetListener::`scalar deleting destructor' | TESArrowTargetListener.obj | debug, vtable slot, medium
void* __thiscall hkpEntityListener_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyHavokWindListener();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

namespace fnv_ScalarDeletingDestructor_0062a4e0 {
extern "C" void __cdecl _Deallocate(void*);
struct hkpEntityListener
{
    void __thiscall Call();
    void* __thiscall hkpEntityListener_ScalarDeletingDestructor(unsigned int flags);
};
// Calls Call(), then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0062a4e0
// src: EXE 0x0062a4e0
// pdb: TESArrowTargetListener::`scalar deleting destructor' | TESArrowTargetListener.obj | retail, vtable slot, high
// pdb params: this
void* __thiscall hkpEntityListener::hkpEntityListener_ScalarDeletingDestructor(unsigned int flags)
{
    Call();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_0062a4e0

struct set_Class
{
    void __thiscall hkRotation_set(void*);
};
struct hkTransform_Class : public hkRotation
{
    Holder m_h;
    hkTransform_Class(void* q, Holder* t);
};
// @fnv 0x0062aae0
// src: XBOX_DEBUG_PDB 0x0062aae0
// pdb: hkTransform::hkTransform | TESArrowTargetListener.obj | debug, call graph (shared callers), high
// pdb params: q, t
hkTransform_Class::hkTransform_Class(void* q, Holder* t)
{
    m_h.assignQuad_Class(t);
    ((set_Class*)this)->hkRotation_set(q);
}

extern int bhkTrapListener_vtable;
extern int bhkTrapListener_vtable_0104e3a4;

struct hkpPhantomListener_hkpPhantomListener_Class
{
    void* hkpPhantomListener_hkpPhantomListener();
};

struct bhkTrapListener_View
{
    int* m_vtbl;
    int m_auiShapeKeys;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    int m_usTrailingValue;
    int m_f;
    int m_g;
    int m_h;
    int m_i;
    int m_iUnknownValue;
    int m_k;
    int m_l;
    int m_iUnknownValue2;
    int m_uiValueCount;
    int m_o;
    int m_p;
    int m_q;
    int m_r;
    int m_s;
    int m_t;
    int m_u;
    int m_v;
    int m_w;
    int m_uiX;
    int m_uiY;
    int m_uiZ;
    void* __thiscall hkpPhantomListener_hkpPhantomListener();
    void* __thiscall bhkTrapListener_Construct();
};

// @fnv 0x0062d680
// src: XBOX_DEBUG_PDB 0x0062d680
// pdb: bhkTrapListener::bhkTrapListener | TESTrapListener.obj | debug, object-file gap fill, medium
void* __thiscall bhkTrapListener_View::bhkTrapListener_Construct()
{
    ((bhkArrowTargetListener*)this)->bhkEntityListener_View(0);
    ((hkpPhantomListener_hkpPhantomListener_Class*)((char*)this + 0x14))->hkpPhantomListener_hkpPhantomListener();
    m_vtbl = (int*)&bhkTrapListener_vtable_0104e3a4;
    *(int*)((char*)this + 0x14) = (int)&bhkTrapListener_vtable;
    return this;
}

struct TriggerEntry_Class
{
    void __thiscall CallMemberAtOffset();
};
struct DeleteTriggerEntry_Class : public TriggerEntry_Class
{
    TriggerEntry_Class* __thiscall DeleteTriggerEntry(unsigned int flags);
};
// @fnv 0x0062d9b0
// src: GUESS 0x0062d9b0 (confidence: medium)
// pdb: TriggerEntry::`scalar deleting destructor' | TESTrapListener.obj | debug, call graph, medium
TriggerEntry_Class* __thiscall DeleteTriggerEntry_Class::DeleteTriggerEntry(unsigned int flags)
{
    this->CallMemberAtOffset();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct ConstructExteriorWaterGrid_Class
{
    char m_auiShapeKeys[0x40];
    ConstructExteriorWaterGrid_Class();
};
extern ConstructExteriorWaterGrid_Class* g_pExteriorWaterListener;

// Returns the global instance, allocating a new one first if it is null.
// @fnv 0x0062f3d0
// src: XBOX_RETAIL_PDB 0x0062f3d0
// pdb: TESWaterListener::GetExteriorListener | TESWaterListener.obj | retail, upstream name already matches, high
ConstructExteriorWaterGrid_Class* __cdecl TESWaterListener_GetExteriorListener()
{
    if (!g_pExteriorWaterListener)
        g_pExteriorWaterListener = new ConstructExteriorWaterGrid_Class;
    return g_pExteriorWaterListener;
}

void __cdecl operator delete(void* p);
struct BSSimpleArray_hkpCollidable_const_1024
{
    void __thiscall ResetVirtualTableAndClear();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls ResetVirtualTableAndClear, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x006317c0
// src: EXE 0x006317c0
// pdb: BSSimpleArray<hkpCollidable const *,1024>::`scalar deleting destructor' | TESWaterListener.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_hkpCollidable_const_1024::ScalarDeletingDestructor(unsigned int flags)
{
    ResetVirtualTableAndClear();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int _NiTMap_PAVhkpRigidBody_vtable;
struct NiTMap_hkpRigidBody_bool_NiTMap_Class : NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_Class
{
    NiTMap_hkpRigidBody_bool_NiTMap_Class* __thiscall NiTMap_hkpRigidBody_bool_NiTMap(int);
};
// Calls the base constructor with count, installs _NiTMap_PAVhkpRigidBody_vtable as the vtable pointer, and returns this.
// @fnv 0x00631850
// src: EXE 0x00631850
// pdb: NiTMap<hkpRigidBody *,bool>::NiTMap<hkpRigidBody *,bool> | TESWaterListener.obj | debug, object-file run extension, low
// pdb params: uiHashSize
NiTMap_hkpRigidBody_bool_NiTMap_Class* __thiscall NiTMap_hkpRigidBody_bool_NiTMap_Class::NiTMap_hkpRigidBody_bool_NiTMap(int count)
{
    NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool(count);
    *(int*)this = (int)&_NiTMap_PAVhkpRigidBody_vtable;
    return this;
}

void __cdecl _Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls DestroyMap on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x006319b0
// src: EXE 0x006319b0
// pdb: NiTMapBase<DFALL<NiTMapItem<hkpRigidBody *,bool> >,hkpRigidBody *,bool>::`scalar deleting destructor' | TESWaterListener.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroyMap_Map*)this)->DestroyMap();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ConstructViewCaster_Class
{
    GO m_kPointA;
    char m_kPointB;
    int m_iThirdValue;
    ConstructViewCaster_Class();
};
// Initializes the object's pointer to null, its byte to 0 and its int to 0.
// @fnv 0x006319e0
// src: GUESS 0x006319e0 (confidence: medium)
// pdb: MenuManager::Instance | MenuManager.obj | retail, call graph, low
// pdb note: debug build links it to ViewCaster::ViewCaster
// pdb params: abCreate
ConstructViewCaster_Class::ConstructViewCaster_Class() : m_kPointA(0)
{
    m_kPointA = 0;
    m_kPointB = 0;
    m_iThirdValue = 0;
}

struct hkpShape_View
{
    virtual void v0()
    {}
    virtual void v1()
    {}
    virtual void v2()
    {}
    virtual void v3()
    {}
    virtual void v4()
    {}
    virtual void v5()
    {}
    virtual void v6()
    {}
    virtual void v7()
    {}
    virtual void v8(void* a, void* b, void* c)
    {}
    void* __thiscall hkpShape_castRay(void* a, void* b, void* c);
};
// Calls the virtual method v8 with the three arguments and returns the first argument.
// @fnv 0x00632c30
// src: XBOX_DEBUG_PDB 0x00632c30
// pdb: hkpShape::castRay | ViewCaster.obj | debug, call graph (shared callers), high
// pdb params: input, output
void* __thiscall hkpShape_View::hkpShape_castRay(void* pFirst, void* pSecond, void* pThird)
{
    v8(pFirst, pSecond, pThird);
    return pFirst;
}

struct CalleeObj
{
    void __thiscall SetFlag(bool);
};
struct hkpShapeRayCastCollectorOutput
{
    int m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    float m_iFourthElementInteger;
    CalleeObj* __thiscall hkpShapeRayCastCollectorOutput_hasHit(CalleeObj* p);
};
// @fnv 0x00632c60
// src: XBOX_DEBUG_PDB 0x00632c60
// pdb: hkpShapeRayCastCollectorOutput::hasHit | ViewCaster.obj | debug, upstream name already matches, high
CalleeObj* __thiscall hkpShapeRayCastCollectorOutput::hkpShapeRayCastCollectorOutput_hasHit(CalleeObj* apCallee)
{
    apCallee->SetFlag(m_iFourthElementInteger < 1.0);
    return apCallee;
}

struct M16815
{
    char pad[16];
    void __thiscall GetItem_Class_006815c0();
};
struct S632
{
    M16815 m_kPointA;
    M16815 m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    S632* __thiscall hkpShapeRayCastInput_hkpShapeRayCastInput();
};
// Calls GetItem_Class_006815c0 on both embedded members, zeroes the two int fields, and returns this.
// @fnv 0x00632ca0
// src: XBOX_DEBUG_PDB 0x00632ca0
// pdb: hkpShapeRayCastInput::hkpShapeRayCastInput | ViewCaster.obj | debug, upstream name already matches, high
S632* __thiscall S632::hkpShapeRayCastInput_hkpShapeRayCastInput()
{
    m_kPointA.GetItem_Class_006815c0();
    m_kPointB.GetItem_Class_006815c0();
    m_iThirdValue = 0;
    m_iFourthElementInteger = 0;
    return this;
}

struct CopyFrom_Class
{
    int _pad[8];
    CopyFrom_Class* __thiscall CopyFrom(CopyFrom_Class* o);
};
// @fnv 0x00632dc0
// pdb: hkContactPoint::hkContactPoint | ViewCaster.obj | debug, object-file run extension, low
// pdb params: __that
CopyFrom_Class* __thiscall CopyFrom_Class::CopyFrom(CopyFrom_Class* apOther)
{
    ((Holder*)this)->assignQuad_Class((Holder*)apOther);
    ((Holder*)((char*)this + 0x10))->assignQuad_Class((Holder*)((char*)apOther + 0x10));
    return this;
}

namespace fnv_Prepare {
struct ShadowLightData
{
    static void __cdecl SetTargetMaskForSelection(unsigned int, unsigned __int64);
    void __thiscall CallWithConstant();
};
// @fnv 0x00632df0
// pdb: ViewCaster::SetCustomPickCollisions | ViewCaster.obj | debug, object-file run extension, low
// pdb locals: uimultiLayer
void __thiscall ShadowLightData::CallWithConstant()
{
    unsigned __int64 v = 0x700eef7e;
    SetTargetMaskForSelection(0x28, v);
}
}  // namespace fnv_Prepare

struct NiAlphaProperty_SetBit_Class
{
    void __thiscall NiAlphaProperty_SetBit(bool set, unsigned short mask);
};
// @fnv 0x00633ba0
// src: XBOX_PDB 0x00633ba0
// pdb: NiPointer<NiTriShape>::NiPointer<NiTriShape> | Atmosphere.obj | debug, object-file run extension, low
// pdb params: pObject
void __thiscall NiAlphaProperty_SetBit_Class::NiAlphaProperty_SetBit(bool set, unsigned short mask)
{
    if (set)
        *(unsigned short*)((char*)this + 0x18) |= mask;
    else
        *(unsigned short*)((char*)this + 0x18) &= ~mask;
}

namespace fnv_ZeroGeo {
struct Clouds_View
{
    int m_auiShapeKeys;
    GO m_kPointA;
    GO m_kPointB;
    GO m_iThirdValue;
    GO m_iFourthElementInteger;
    void Clouds_ZeroGeo();
};
// @fnv 0x00633d90
// src: XBOX_RETAIL_PDB 0x00633d90
// pdb: Clouds::ZeroGeo | Clouds.obj | retail, upstream name already matches, high
// pdb locals: i
void Clouds_View::Clouds_ZeroGeo()
{
    for (int i = 0; i < 4; ++i)
    {
        ((GO*)((char*)this + 8 + i * 4))->operator=(0);
    }
}
}  // namespace fnv_ZeroGeo

extern float g_fCosTable[];
extern float g_fSinTable[];
extern float NI_TWO_PI_011ccb34_2;

// @fnv 0x00639730
// src: COMMUNITY 0x00639730
void __cdecl NiSinCosQ(float scale, float* apfOutA, float* apfOutB)
{
    int index = (int)((512.0 / NI_TWO_PI_011ccb34_2) * scale) & 0x1ff;
    *apfOutA = g_fSinTable[index];
    *apfOutB = g_fCosTable[index];
}

int __cdecl GetRandomNumberForwarder();
double g_C273D0RandMax_01029790;
// Calls GetRandomNumberForwarder, scales the result by 2.0/g_C273D0RandMax_01029790 and subtracts 1.0, returning the float.
// @fnv 0x006397c0
// src: XBOX_DEBUG_PDB 0x006397c0
// pdb: NiExp | NiPSysGravityModifier.obj | debug, call graph, medium
// pdb params: fValue
float NiExp()
{
    float f;
    int v;
    v = GetRandomNumberForwarder();
    f = (float)(2.0 * v / g_C273D0RandMax_01029790 + -1.0);
    return f;
}

struct SetFromFloats_Class
{
    void __thiscall SetFromFloats(float, float, float);
};
// Builds a NiPoint3 from the three float arguments and stores it into this object.
// @fnv 0x006397f0
// pdb: NiBound::SetCenter | Precipitation.obj | debug, object-file run extension, low
// pdb params: x, y, z
void __thiscall SetFromFloats_Class::SetFromFloats(float afX, float afY, float afZ)
{
    *(NiPoint3*)this = NiPoint3(afX, afY, afZ);
}

struct SetConsistency_Class
{
    void __thiscall SetFlagsFromValue(int);
};
struct NiAdditionalGeometryData_NiAGDDataStream_View
{
    char m_g;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    int m_usTrailingValue;
    int m_f;
    NiAdditionalGeometryData_NiAGDDataStream_View* __thiscall NiAGDDataStream();
};
// Clears the five int fields, m_f and m_g, calls SetFlagsFromValue(0), and returns this.
// @fnv 0x00639940
// src: XBOX_DEBUG_PDB 0x00639940
// pdb: NiAdditionalGeometryData::NiAGDDataStream::NiAGDDataStream | Precipitation.obj | debug, object-file gap fill, medium
NiAdditionalGeometryData_NiAGDDataStream_View* __thiscall NiAdditionalGeometryData_NiAGDDataStream_View::NiAGDDataStream()
{
    m_kPointA = 0;
    m_kPointB = 0;
    m_iThirdValue = 0;
    m_iFourthElementInteger = 0;
    m_usTrailingValue = 0;
    m_f = 0;
    m_g = 0;
    ((SetConsistency_Class*)this)->SetFlagsFromValue(0);
    return this;
}

namespace fnv_SetConsistency {
struct SetConsistency_Class
{
    unsigned char m_flags;
    unsigned char __thiscall NiAdditionalGeometryData_NiAGDDataStream_ConvertFromConsistency(int);
    void __thiscall SetFlagsFromValue(int);
};
// Calls ConvertFromConsistency with a, then stores the returned byte into m_flags with bits 1 and 2 cleared and the result OR-ed in.
// @fnv 0x006399a0
// src: XBOX_DEBUG_PDB 0x006399a0
// pdb: NiAdditionalGeometryData::NiAGDDataStream::SetConsistency | Precipitation.obj | debug, object-file gap fill, medium
// pdb params: eConsistency
// pdb locals: ucConsistency
void __thiscall SetConsistency_Class::SetFlagsFromValue(int aiValue)
{
    unsigned char r = NiAdditionalGeometryData_NiAGDDataStream_ConvertFromConsistency(aiValue);
    m_flags = (m_flags & 0xfffffff9) | r;
}
}  // namespace fnv_SetConsistency

struct ConvertFromConsistency_Class
{
    char NiAdditionalGeometryData_NiAGDDataStream_ConvertFromConsistency(int eConsistency);
};

// @fnv 0x006399e0
// src: XBOX_DEBUG_PDB 0x006399e0
// pdb: NiAdditionalGeometryData::NiAGDDataStream::ConvertFromConsistency | Precipitation.obj | debug, upstream name already matches, high
// pdb params: eConsistency
char ConvertFromConsistency_Class::NiAdditionalGeometryData_NiAGDDataStream_ConvertFromConsistency(int eConsistency)
{
    switch (eConsistency)
    {
    case 0:
        return 2;
    case 0x4000:
        return 3;
    default:
        return 3;
    }
}

namespace fnv_GetElementAt {
struct Arr
{
    unsigned int GetSize();
    unsigned int* GetAt(int);
};
struct Flt
{
    operator unsigned int();
};
struct GetElementAt_Class
{
    unsigned int __thiscall GetElementAt(unsigned int);
};
// Returns the element at index from the array at offset 0x18 if index is in range, otherwise returns 0.
// @fnv 0x00639a60
unsigned int __thiscall GetElementAt_Class::GetElementAt(unsigned int index)
{
    if (index < ((Arr*)((char*)this + 0x18))->GetSize())
        return *(Flt*)((Arr*)((char*)this + 0x18))->GetAt(index);
    return 0;
}
}  // namespace fnv_GetElementAt

namespace fnv_GetGeometryEmitter {
struct Flt
{
    operator unsigned int();
};
struct Arr
{
    Flt* __thiscall GetAt(int);
};
struct NiPSysMeshEmitter
{
    unsigned int __thiscall GetAtChecked(unsigned int);
};
// Returns the element at index from the array at offset 0x54 if index is within the count, otherwise returns 0.
// @fnv 0x00639ac0
// src: XBOX_DEBUG_PDB 0x00639ac0
// pdb: NiPSysMeshEmitter::GetGeometryEmitter | Precipitation.obj | debug, call graph, high
// pdb params: uiWhichEmitter
unsigned int __thiscall NiPSysMeshEmitter::GetAtChecked(unsigned int uiWhichEmitter)
{
    if (uiWhichEmitter < (unsigned int)((GetEffectiveSizeAt54_Class*)this)->NiTArray_char_NiTMallocInterface_char_GetEffectiveSize_Thunk())
    {
        return (unsigned int)*((Arr*)((char*)this + 0x54))->GetAt(uiWhichEmitter);
    }
    else
    {
        return 0;
    }
}
}  // namespace fnv_GetGeometryEmitter

struct SkySound_SetNextCheck_Class
{
    int m_vtbl;
    int m_auiShapeKeys;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    unsigned int m_flags;
    void __thiscall SkySound_SetNextCheck(unsigned int flags);
};

// Clears the low 31 bits of m_flags and stores the low 31 bits of flags, preserving the sign bit.
// @fnv 0x00639d00
// src: XBOX_PDB 0x00639d00
void __thiscall SkySound_SetNextCheck_Class::SkySound_SetNextCheck(unsigned int flags)
{
    m_flags &= 0x80000000;
    m_flags |= flags & 0x7fffffff;
}

char** __cdecl NiTObjectArray_NiPointer_NiTexture_NiTObjectArray_NiPointer_NiTexture(unsigned int);

struct NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray_Class
{
    int* m_vtbl;
    char** m_data;
    unsigned short m_uiItemCount;
    unsigned short m_auiShapeKeys;
    unsigned short m_kPointA;
    unsigned short m_kPointB;
    NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray_Class* __thiscall NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray(unsigned short count, unsigned short a);
};

// @fnv 0x00622870
// src: EXE 0x00622870
// pdb: NiTNewInterface<NiPointer<bhkRigidBody> >::Deallocate | CellMopp.obj | debug, object-file run extension, low
// pdb params: pArray
NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray_Class* __thiscall NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray_Class::NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray(unsigned short count, unsigned short a)
{
    m_vtbl = &NiTArray_V_NiPointer_VbhkRigidBody_vtable;
    m_uiItemCount = count;
    m_kPointB = a;
    m_auiShapeKeys = 0;
    m_kPointA = 0;
    if (m_uiItemCount > 0)
        m_data = NiTObjectArray_NiPointer_NiTexture_NiTObjectArray_NiPointer_NiTexture(m_uiItemCount);
    else
        m_data = 0;
    return this;
}

char* __cdecl strstr_00ec7750(char* haystack, const char* needle);
void __cdecl BSstrncpy(char* apString1, const char* apString2, unsigned int aiLen);
struct InitHavokSystem_Class
{
    void __thiscall InitHavokSystem(char* path);
};
// Searches path for "TES4" or "tes4" and, if found, copies the text before it into the buffer at this+0x20 and null-terminates it.
// @fnv 0x00624d70
// src: XBOX_RETAIL_PDB 0x00624d70
// pdb: InitHavokSystem | HavokStream.obj | retail, string-set bridge, high
// pdb locals: pe, tempMemContext, pcurrentDir
void __thiscall InitHavokSystem_Class::InitHavokSystem(char* path)
{
    char* found = strstr_00ec7750(path, "TES4");
    if (!found)
        found = strstr_00ec7750(path, "tes4");
    if (found)
    {
        unsigned int prefixLength = found - path;
        BSstrncpy((char*)this + 0x20, path, prefixLength);
        ((char*)this + 0x20)[prefixLength] = 0;
    }
}

struct PropHelper
{
    void* GetProperty(unsigned int);
};
extern "C" void* __cdecl DynamicCastByRTTI(void const*, void*);
extern int g_kEmptyFixedString_011f49e0;
extern const char* const SkyShaderProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012005b8 (old: DAT_012005b8/g_012005b8)
// @fnv 0x006349e0
// src: XBOX_RETAIL_PDB 0x006349e0
// pdb: Clouds::RemoveTextures | Clouds.obj | retail, upstream name already matches, high
// pdb locals: i, pprop, pskyprop
void __fastcall Clouds_RemoveTextures(void* self)
{
    int i = 0;
    for (; i < ((Clouds*)self)->GetOffset58(); ++i)
    {
        if (((Flt*)((char*)self + 8 + i * 4))->operator unsigned int())
        {
            void* prop = ((PropHelper*)((Flt*)((char*)self + 8 + i * 4))->operator unsigned int())->GetProperty(3);
            void* obj = DynamicCastByRTTI(&SkyShaderProperty_ms_RTTI, prop);
            if (obj)
            {
                ((SkyShaderProperty*)obj)->SetBaseMap(0);
                ((SkyShaderProperty*)obj)->SetTextureFile(&g_kEmptyFixedString_011f49e0);
            }
        }
    }
}

namespace fnv_RemoveTextures {
struct PropHelper
{
    void* GetProperty(unsigned int);
};
SkyShaderProperty* DynamicCastByRTTI(const void* rtti, void* p);
extern const char* const SkyShaderProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012005b8 (old: DAT_012005b8/g_012005b8)
extern int g_kEmptyFixedString_011f49e0;
struct Moon
{
    void Moon_RemoveTextures();
};
// For the property at this+0x10 and this+0x14, gets property 3, casts it to a sky shader property, clears its texture and calls SetTextureFile with g_kEmptyFixedString_011f49e0.
// @fnv 0x006369a0
// src: XBOX_DEBUG_PDB 0x006369a0
// pdb: Moon::RemoveTextures | Moon.obj | debug, upstream name already matches, high
// pdb locals: pprop, pskyprop
void Moon::Moon_RemoveTextures()
{
    void* p2;
    SkyShaderProperty* s;
    p2 = ((PropHelper*)((Flt*)((char*)this + 0x10))->operator unsigned int())->GetProperty(3);
    s = (SkyShaderProperty*)DynamicCastByRTTI(&SkyShaderProperty_ms_RTTI, p2);
    if (s)
    {
        s->SetBaseMap(0);
        s->SetTextureFile(&g_kEmptyFixedString_011f49e0);
    }
    p2 = ((PropHelper*)((Flt*)((char*)this + 0x14))->operator unsigned int())->GetProperty(3);
    s = (SkyShaderProperty*)DynamicCastByRTTI(&SkyShaderProperty_ms_RTTI, p2);
    if (s)
    {
        s->SetBaseMap(0);
        s->SetTextureFile(&g_kEmptyFixedString_011f49e0);
    }
}
}  // namespace fnv_RemoveTextures

struct AnimIdle;
struct GetZoneEntry_Class
{
    AnimIdle* __thiscall FindDerivedByKey(int);
};

struct RemoveTargetFromZone_Class
{
    int m_auiShapeKeys;
    GetZoneEntry_Class* m_kNode;
    AnimIdle* BGSZoneTargetListener_RemoveTargetFromZone(int apZone, int apTarget);
};

// @fnv 0x00620680
// src: XBOX_RETAIL_PDB 0x00620680
// pdb: BGSZoneTargetListener::RemoveTargetFromZone | BGSZoneTargetListener.obj | retail, call graph, high
// pdb params: apZone, apTarget
// pdb locals: pZone
AnimIdle* RemoveTargetFromZone_Class::BGSZoneTargetListener_RemoveTargetFromZone(int apZone, int apTarget)
{
    if (m_kNode)
    {
        AnimIdle* idle = m_kNode->FindDerivedByKey(apZone);
        if (idle)
        {
            reinterpret_cast<RemoveTargetFromZone_Class_006206d0*>(this)->BGSZoneTargetListener_RemoveTargetFromZone(idle, apTarget);
            return idle;
        }
    }
    return 0;
}

struct CameraCaster : public GO
{
    GO m_kPointA;
    CameraCaster(float, int);
    void CameraCaster_Init(float, int);
};
// @fnv 0x00620850
// src: GUESS 0x00620850 (confidence: low)
// pdb: BSSemaphore::BSSemaphore | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: aiCount
CameraCaster::CameraCaster(float afValue, int aiValue) : GO(0), m_kPointA(0)
{
    CameraCaster_Init(afValue, aiValue);
}

struct hkArrayUtil_Pair
{
    int a;
    int b;
};
void* __cdecl operator new(unsigned int, void*);
// For each of count elements, placement-constructs an 8-byte pair at base + i*8 by copying the pair from src.
// @fnv 0x00626800
// src: XBOX_DEBUG_PDB 0x00626800
// pdb: hkArrayUtil::constructWithCopy<HavokError::hkFileLine> | HavokStream.obj | debug, call graph, high
// pdb params: t, n, tcopy, __formal
// pdb locals: i
void __cdecl CopyPairsIntoPlacement(int base, int count, int* src)
{
    for (int i = 0; i < count; i++)
    {
        hkArrayUtil_Pair* p = (hkArrayUtil_Pair*)operator new(8, (void*)(base + i * 8));
        hkArrayUtil_Pair* q;
        if (p)
        {
            *p = *reinterpret_cast<hkArrayUtil_Pair*>(src);
            q = p;
        }
        else
        {
            q = 0;
        }
    }
}

struct Apply_Class
{
    void __thiscall DestroyRange();
};

struct ClearFrom_Class
{
    int m_vtbl;
    int m_auiShapeKeys;
    int m_flags;
    void __thiscall ClearFrom(int arg);
};
// @fnv 0x0062a0b0
// src: GUESS 0x0062a0b0 (confidence: low)
// pdb: DFALL<NiTMapItem<bhkRigidBody *,unsigned short> >::Allocate | LoadedAreaBound.obj | debug, object-file run extension, low
void __thiscall ClearFrom_Class::ClearFrom(int pTarget)
{
    ((Apply_Class*)this)->DestroyRange();
    if (!(m_flags & 0x80000000))
    {
        ((CallAllocatorWithStride4_Class*)pTarget)->CallVirtualWithScaledArg(*(int*)this, (int)((H_A100*)this)->GetSizeMasked());
    }
    m_vtbl = 0;
    m_flags = 0x80000000;
}

extern double kDouble_0p00392157;
struct InterpolateByIndex_Class
{
    float InterpolateByIndex(int a, float b, float c);
};
// @fnv 0x006347c0
float InterpolateByIndex_Class::InterpolateByIndex(int aiIndex, float b, float c)
{
    unsigned char v = 0x33;
    if (*(int*)((char*)this + 0x368) > 0)
    {
        if (aiIndex >= *(int*)((char*)this + 0x368))
            aiIndex = 0;
        v = ((char*)this)[aiIndex + 0x64];
    }
    return (float)v * kDouble_0p00392157 * (b - c) + c;
}

struct hkpCollisionInput_Aabb32Info
{
    void __thiscall hkMatrix3_hkMatrix3(void);
};

struct hkpCollisionInput_View
{
    void* __thiscall hkpCollisionInput_hkpCollisionInput(void);
};

// Calls GetItem on six BSSimpleList members at offsets 0x0-0x14, invokes Aabb32Info on the object at 0x20, and returns this.
// @fnv 0x00621930
// src: XBOX_DEBUG_PDB 0x00621930
// pdb: hkpCollisionInput::hkpCollisionInput | CameraCaster.obj | debug, upstream name already matches, high
void* hkpCollisionInput_View::hkpCollisionInput_hkpCollisionInput(void)
{
    ((BSSimpleList<int*>*)this)->GetItem();
    ((BSSimpleList<int*>*)((char*)this + 4))->GetItem();
    ((BSSimpleList<int*>*)((char*)this + 8))->GetItem();
    ((BSSimpleList<int*>*)((char*)this + 0xc))->GetItem();
    ((BSSimpleList<int*>*)((char*)this + 0x10))->GetItem();
    ((BSSimpleList<int*>*)((char*)this + 0x14))->GetItem();
    ((hkpCollisionInput_Aabb32Info*)((char*)this + 0x20))->hkMatrix3_hkMatrix3();
    return this;
}

extern int HavokStreambufFactory_vtable;
struct ConstructEmptyBase_Class
{
    int* m_vtbl;
    ConstructEmptyBase_Class* __thiscall hkFileSystem();
};
struct ConstructHavokStreambufFactory_Class_00624de0 : ConstructEmptyBase_Class
{
    ConstructHavokStreambufFactory_Class_00624de0* __thiscall ConstructHavokStreambufFactory();
};
// @fnv 0x00624de0
// src: GUESS 0x00624de0 (confidence: high)
ConstructHavokStreambufFactory_Class_00624de0* __thiscall ConstructHavokStreambufFactory_Class_00624de0::ConstructHavokStreambufFactory()
{
    hkFileSystem();
    m_vtbl = (int*)&HavokStreambufFactory_vtable;
    return this;
}

extern int TESArrowTargetListener_vtable;
struct TESArrowTargetListener : bhkArrowTargetListener
{
    TESArrowTargetListener();
};
// @fnv 0x0062a460
// src: XBOX_DEBUG_PDB 0x0062a460
// pdb: TESArrowTargetListener::TESArrowTargetListener | TESArrowTargetListener.obj | debug, call graph, high
TESArrowTargetListener::TESArrowTargetListener()
{
    bhkArrowTargetListener::bhkArrowTargetListener_bhkArrowTargetListener();
    m_vtbl = (int*)&TESArrowTargetListener_vtable;
}

extern int g_pBlendSettingCollection;

// Allocates an INIPrefSettingCollection instance and stores it in g_pBlendSettingCollection if that global is currently null.
// @fnv 0x00632e30
// src: XBOX_PDB 0x00632e30
void SettingT_BlendSettingCollection_InitCollection()
{
    if (!g_pBlendSettingCollection)
        g_pBlendSettingCollection = (int)new INIPrefSettingCollection;
}

int __cdecl GetRandomNumber();
// @fnv 0x006397b0
// src: GUESS 0x006397b0 (confidence: medium)
int Runtime_GetRandomNumber_Thunk()
{
    return GetRandomNumber();
}

struct Base0_620
{
    int unk00;
};
struct Base1_620
{
    int unk00;
};
struct Derived_620 : Base0_620, Base1_620
{
};

struct List_620
{
    Base1_620* bhkTTNode_TESObjectREFR_GetEntry(void* apCol);
};

struct ZoneEntry
{
    int unk00;
    List_620 m_kNode;
    Derived_620* FindDerivedByKey(void* key);
};

// Looks up key in the list and returns the matching entry cast to Derived_620.
// @fnv 0x00620300
// src: XBOX_DEBUG_PDB 0x00620300
// pdb: ZoneEntry::GetZoneEntry | BGSZoneTargetListener.obj | debug, call graph, medium
// pdb params: apZone
Derived_620* ZoneEntry::FindDerivedByKey(void* key)
{
    return static_cast<Derived_620*>(m_kNode.bhkTTNode_TESObjectREFR_GetEntry(key));
}

void __stdcall compiler_vector_constructor_iterator(void* p, unsigned int size, unsigned int count, void(__thiscall* ctor)(void*));

struct ArrElem70
{
    ArrElem70()
    {}
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
};

struct ArrBase16
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    ArrBase16(void* p, int a, int n);
    ~ArrBase16()
    {}
};

class hkInplaceArray_hkpRootCdPoint_8_hkContainerHeapAllocator : public ArrBase16
{
  public:
    ArrElem70 m_10[8];
    hkInplaceArray_hkpRootCdPoint_8_hkContainerHeapAllocator(int a1);
};

// Constructs the base with a pointer to the first of 8 ArrElem70 elements, the given argument and a count of 8.
// @fnv 0x00621bc0
// src: XBOX_DEBUG_PDB 0x00621bc0
// pdb: hkInplaceArray<hkpRootCdPoint,8,hkContainerHeapAllocator>::hkInplaceArray<hkpRootCdPoint,8,hkContainerHeapAllocator> | CameraCaster.obj | debug, call graph, medium
// pdb params: size
hkInplaceArray_hkpRootCdPoint_8_hkContainerHeapAllocator::hkInplaceArray_hkpRootCdPoint_8_hkContainerHeapAllocator(int a1) : ArrBase16(&m_10[0], a1, 8)
{}

struct get_Class
{
    unsigned char m_uiFilterValue;
    int __thiscall hkContainerHeapAllocator_get(int arg);
};

struct hkArray_hkpRootCdPoint_hkContainerHeapAllocator_clearAndDeallocate_Class : public hkArrayBase_hkpRootCdBodyPair
{
    void __thiscall hkArray_hkpRootCdPoint_hkContainerHeapAllocator_clearAndDeallocate();
};

// Builds a local get_Class, calls get on it with this, then passes the result to hkArrayBase_hkpRootCdPoint_clearAndDeallocate.
// @fnv 0x00621c60
// src: XBOX_PDB 0x00621c60
// pdb: hkContactPoint::hkContactPoint | CameraCaster.obj | debug, object-file run extension, low
void __thiscall hkArray_hkpRootCdPoint_hkContainerHeapAllocator_clearAndDeallocate_Class::hkArray_hkpRootCdPoint_hkContainerHeapAllocator_clearAndDeallocate()
{
    get_Class local = {};
    this->hkArrayBase_hkpRootCdPoint_clearAndDeallocate(local.hkContainerHeapAllocator_get((int)this));
}

struct Reset_Class
{
    ~Reset_Class();
};

struct hkpAllCdPointCollector
{
    int m_000, m_004, m_008, m_00c;
    int m_010, m_014, m_018, m_01c;
    int m_020, m_024, m_028, m_02c;
    int m_030, m_034, m_038, m_03c;
    int m_040, m_044, m_048, m_04c;
    int m_050, m_054, m_058, m_05c;
    int m_060, m_064, m_068, m_06c;
    int m_070, m_074, m_078, m_07c;
    int m_080, m_084, m_088, m_08c;
    int m_090, m_094, m_098, m_09c;
    int m_0a0, m_0a4, m_0a8, m_0ac;
    int m_0b0, m_0b4, m_0b8, m_0bc;
    int m_0c0, m_0c4, m_0c8, m_0cc;
    int m_0d0, m_0d4, m_0d8, m_0dc;
    int m_0e0, m_0e4, m_0e8, m_0ec;
    int m_0f0, m_0f4, m_0f8, m_0fc;
    int m_100, m_104, m_108, m_10c;
    int m_110, m_114, m_118, m_11c;
    int m_120, m_124, m_128, m_12c;
    int m_130, m_134, m_138, m_13c;
    int m_140, m_144, m_148, m_14c;
    int m_150, m_154, m_158, m_15c;
    int m_160, m_164, m_168, m_16c;
    int m_170, m_174, m_178, m_17c;
    int m_180, m_184, m_188, m_18c;
    int m_190, m_194, m_198, m_19c;
    int m_1a0, m_1a4, m_1a8, m_1ac;
    int m_1b0, m_1b4, m_1b8, m_1bc;
    int m_1c0, m_1c4, m_1c8, m_1cc;
    int m_1d0, m_1d4, m_1d8, m_1dc;
    int m_1e0, m_1e4, m_1e8, m_1ec;
    int m_1f0, m_1f4, m_1f8, m_1fc;
    int m_200, m_204, m_208, m_20c;
    int m_210, m_214, m_218, m_21c;
    int m_220, m_224, m_228, m_22c;
    int m_230, m_234, m_238, m_23c;
    int m_240, m_244, m_248, m_24c;
    int m_250, m_254, m_258, m_25c;
    int m_260, m_264, m_268, m_26c;
    int m_270, m_274, m_278, m_27c;
    int m_280, m_284, m_288, m_28c;
    int m_290, m_294, m_298, m_29c;
    int m_2a0, m_2a4, m_2a8, m_2ac;
    int m_2b0, m_2b4, m_2b8, m_2bc;
    int m_2c0, m_2c4, m_2c8, m_2cc;
    int m_2d0, m_2d4, m_2d8, m_2dc;
    int m_2e0, m_2e4, m_2e8, m_2ec;
    int m_2f0, m_2f4, m_2f8, m_2fc;
    int m_300, m_304, m_308, m_30c;
    int m_310, m_314, m_318, m_31c;
    int m_320, m_324, m_328, m_32c;
    int m_330, m_334, m_338, m_33c;
    int m_340, m_344, m_348, m_34c;
    int m_350, m_354, m_358, m_35c;
    int m_360, m_364, m_368, m_36c;
    int m_370, m_374, m_378, m_37c;
    int m_380, m_384, m_388, m_38c;
    int m_390, m_394, m_398, m_39c;

    ~hkpAllCdPointCollector();
};

struct DestroyAllPointCollector_Class : public hkpAllCdPointCollector
{
    Reset_Class m_3a0;

    ~DestroyAllPointCollector_Class();
};

Reset_Class::~Reset_Class()
{}

hkpAllCdPointCollector::~hkpAllCdPointCollector()
{}

// Destructor for the class; destroys the embedded member and the base class.
// @fnv 0x00622d00
// src: GUESS 0x00622d00 (confidence: medium)
DestroyAllPointCollector_Class::~DestroyAllPointCollector_Class()
{}

class PhysicsDebugTarget;

// Uses virtual slot 0x9c to attach to a physics/debug target; NiAVObject uses that slot for GetObjectByName.
class PhysicsAttachmentAccess
{
  public:
    virtual void unkv000();
    virtual void unkv004();
    virtual void unkv008();
    virtual void unkv00C();
    virtual void unkv010();
    virtual void unkv014();
    virtual void unkv018();
    virtual void unkv01C();
    virtual void unkv020();
    virtual void unkv024();
    virtual void unkv028();
    virtual void unkv02C();
    virtual void unkv030();
    virtual void unkv034();
    virtual void unkv038();
    virtual void unkv03C();
    virtual void unkv040();
    virtual void unkv044();
    virtual void unkv048();
    virtual void unkv04C();
    virtual void unkv050();
    virtual void unkv054();
    virtual void unkv058();
    virtual void unkv05C();
    virtual void unkv060();
    virtual void unkv064();
    virtual void unkv068();
    virtual void unkv06C();
    virtual void unkv070();
    virtual void unkv074();
    virtual void unkv078();
    virtual void unkv07C();
    virtual void unkv080();
    virtual void unkv084();
    virtual void unkv088();
    virtual void unkv08C();
    virtual void unkv090();
    virtual void unkv094();
    virtual void unkv098();
    virtual void SetParentNode(PhysicsDebugTarget* pkNode);
};

// AttachHighlight binds to Havok 0x00c68e30, not a NiNode member; this is the physics debug target interface.
class PhysicsDebugTarget
{
  public:
    void AttachHighlight(PhysicsAttachmentAccess* apObject, unsigned int aiColor);
};


unsigned int __cdecl MakeColor623(int iR, int iG, int iB, int iA);

class Owner623
{
  public:
    PhysicsDebugTarget* GetCurrentNode();
    void DecalCaster_Add(PhysicsDebugTarget* apWorld);

    int unk000, unk004, unk008, unk00C, unk010, unk014, unk018, unk01C;
    int unk020, unk024, unk028, unk02C, unk030, unk034, unk038, unk03C;
    int unk040, unk044, unk048, unk04C, unk050, unk054, unk058, unk05C;
    int unk060, unk064, unk068, unk06C, unk070, unk074, unk078, unk07C;
    int unk080, unk084, unk088, unk08C, unk090, unk094, unk098, unk09C;
    int unk0A0, unk0A4, unk0A8, unk0AC, unk0B0, unk0B4, unk0B8, unk0BC;
    int unk0C0, unk0C4, unk0C8, unk0CC, unk0D0, unk0D4, unk0D8, unk0DC;
    int unk0E0, unk0E4, unk0E8, unk0EC, unk0F0, unk0F4, unk0F8, unk0FC;
    int unk100, unk104, unk108, unk10C, unk110, unk114, unk118, unk11C;
    int unk120, unk124, unk128, unk12C, unk130, unk134, unk138, unk13C;
    int unk140, unk144, unk148, unk14C, unk150, unk154, unk158, unk15C;
    int unk160, unk164, unk168, unk16C, unk170, unk174, unk178, unk17C;
    int unk180, unk184, unk188, unk18C, unk190, unk194, unk198, unk19C;
    int unk1A0, unk1A4, unk1A8, unk1AC, unk1B0, unk1B4, unk1B8, unk1BC;
    int unk1C0, unk1C4, unk1C8, unk1CC, unk1D0, unk1D4, unk1D8, unk1DC;
    int unk1E0, unk1E4, unk1E8, unk1EC, unk1F0, unk1F4, unk1F8, unk1FC;
    int unk200, unk204, unk208, unk20C, unk210, unk214, unk218, unk21C;
    int unk220, unk224, unk228, unk22C, unk230, unk234, unk238, unk23C;
    int unk240, unk244, unk248, unk24C, unk250, unk254, unk258, unk25C;
    int unk260, unk264, unk268, unk26C, unk270, unk274, unk278, unk27C;
    int unk280, unk284, unk288, unk28C, unk290, unk294, unk298, unk29C;
    int unk2A0, unk2A4, unk2A8, unk2AC, unk2B0, unk2B4, unk2B8, unk2BC;
    int unk2C0, unk2C4, unk2C8, unk2CC, unk2D0, unk2D4, unk2D8, unk2DC;
    int unk2E0, unk2E4, unk2E8, unk2EC, unk2F0, unk2F4, unk2F8, unk2FC;
    int unk300, unk304, unk308, unk30C, unk310, unk314, unk318, unk31C;
    int unk320, unk324, unk328, unk32C, unk330, unk334, unk338, unk33C;
    int unk340, unk344, unk348, unk34C, unk350, unk354, unk358, unk35C;
    int unk360, unk364, unk368, unk36C, unk370, unk374, unk378, unk37C;
    int unk380, unk384, unk388, unk38C, unk390, unk394, unk398, unk39C;
    NiPointer<PhysicsAttachmentAccess> m_pReferencedObject;
};

// If the stored object exists and the current node differs from pkNode, reparents the stored object to pkNode and attaches a red highlight to it.
// @fnv 0x006231a0
// src: XBOX_RETAIL_PDB 0x006231a0
// pdb: DecalCaster::Add | DecalCaster.obj | retail, upstream name already matches, high
// pdb params: apWorld
void Owner623::DecalCaster_Add(PhysicsDebugTarget* apWorld)
{
    if (m_pReferencedObject.operator->() && GetCurrentNode() != apWorld)
    {
        m_pReferencedObject.operator->()->SetParentNode(apWorld);
        if (apWorld)
            apWorld->AttachHighlight(m_pReferencedObject.operator->(), MakeColor623(0xff, 0x10, 0x10, 0x19));
    }
}

struct IdleAnim
{
    virtual void* v00() = 0;
    virtual void* v01() = 0;
    virtual void* v02() = 0;
    virtual void* v03() = 0;
    virtual void* v04() = 0;
    virtual void* v05() = 0;
    virtual void* v06() = 0;
    virtual void* v07() = 0;
    virtual void* v08() = 0;
    virtual void* v09() = 0;
    virtual void* v10() = 0;
    virtual void* v11() = 0;
    virtual void* v12() = 0;
    virtual void* v13() = 0;
    virtual void* v14() = 0;
    virtual void* v15() = 0;
    virtual void* v16() = 0;
    virtual void* v17() = 0;
    virtual void* v18() = 0;
    virtual void* v19() = 0;
    virtual void* v20() = 0;
    virtual void* v21() = 0;
    virtual void* v22() = 0;
    virtual void* v23() = 0;
    virtual void* v24() = 0;
    virtual void* v25() = 0;
    virtual void* v26() = 0;
    virtual void* v27() = 0;
    virtual void* v28() = 0;
    virtual void* v29() = 0;
    virtual void* v30() = 0;
    virtual void* v31() = 0;
    virtual void* v32() = 0;
    virtual void* v33() = 0;
    virtual void* v34() = 0;
    virtual void* v35() = 0;
    virtual void* v36() = 0;
    virtual void* v37() = 0;
};

struct SubObj
{
    IdleAnim* __thiscall Modelloader_GetReferencedThis();
};


struct Owner
{
    char m_auiShapeKeys[0x3A0];
    SubObj m_sub;
    TESIdleForm* __thiscall GetIdleForm();
};

TESIdleForm* bhkWorld_Getbhk(HighProcess* apWorld);

// @fnv 0x00623230
// src: XBOX_DEBUG_PDB 0x00623230
// pdb: DecalCaster::GetWorld | DecalCaster.obj | debug, object-file gap fill, medium
// pdb locals: pw
TESIdleForm* Owner::GetIdleForm()
{
    TESIdleForm* result = 0;
    if (m_sub.Modelloader_GetReferencedThis() != 0)
    {
        result = bhkWorld_Getbhk((HighProcess*)m_sub.Modelloader_GetReferencedThis()->v37());
    }
    return result;
}

struct Obj
{
    int __thiscall GetItem_Class_006815c0();
    int __thiscall TESDataHandler_GetWorldSpaceList();
};

struct TileSetHelper
{
    Obj* __thiscall DecalCaster_GetCollision(int a1);
    void SetTileSetValues(int a1, int a2, int a3);
};

void __cdecl SetNiPoint3FromHkVector4_00458620(int index, int value);

// Looks up an object by index and stores its two values into the given slots via SetNiPoint3FromHkVector4_00458620.
// @fnv 0x00623370
// src: XBOX_DEBUG_PDB 0x00623370
// pdb: DecalCaster::GetCollisionData | DecalCaster.obj | debug, object-file gap fill, medium
// pdb params: aiIndex, arPos, arNormal
// pdb locals: rpoint
void TileSetHelper::SetTileSetValues(int aiIndex, int a2, int a3)
{
    Obj* obj = DecalCaster_GetCollision(aiIndex);
    SetNiPoint3FromHkVector4_00458620(a2, obj->GetItem_Class_006815c0());
    SetNiPoint3FromHkVector4_00458620(a3, obj->TESDataHandler_GetWorldSpaceList());
}

struct hkContainerHeapAllocator_Q
{
    int hkContainerHeapAllocator_get(void* owner, int a, int b);
};
struct S__Tail_Tail
{
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(int value);
};
// Calls get with this, a and b, then passes its result to hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert on this.
// @fnv 0x006265c0
void hkPointerMap_int_int_hkContainerHeapAllocator_insert_Class::CallAndForwardResult(int aiArg1, int aiArg2)
{
    hkContainerHeapAllocator_Q q = {};
    reinterpret_cast<S__Tail_Tail*>(this)->hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(q.hkContainerHeapAllocator_get(this, aiArg1, aiArg2));
}

struct hkArrayBase_HavokError_hkFileLine_Element
{
    int unk00;
    int unk04;
};

struct hkArrayBase_HavokError_hkFileLine_TypeTag
{
};

void removeAtDestruct(hkArrayBase_HavokError_hkFileLine_Element* pkElements, int iCount, hkArrayBase_HavokError_hkFileLine_TypeTag kTag);
void removeAtCopy(hkArrayBase_HavokError_hkFileLine_Element* pkDest, hkArrayBase_HavokError_hkFileLine_Element* pkSrc);

// local form of hkArrayBase: 0x00626680 needs the standalone /Od removeAt helper; the shared forced-inline specialization changes bytes.
class hkArrayBase_HavokError_hkFileLine_Array
{
  public:
    hkArrayBase_HavokError_hkFileLine_Element* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    void RemoveAt(int index);
};

// Destructs the element at index, decrements the count, and moves the last element into that slot when index is not the last one.
// @fnv 0x00626680
// src: XBOX_DEBUG_PDB 0x00626680
// pdb: hkArrayBase<HavokError::hkFileLine>::removeAt | HavokStream.obj | debug, call graph, medium
// pdb params: index
void hkArrayBase_HavokError_hkFileLine_Array::RemoveAt(int index)
{
    removeAtDestruct(&m_data[index], 1, hkArrayBase_HavokError_hkFileLine_TypeTag());
    m_iElementCount--;
    if (m_iElementCount != index)
        removeAtCopy(&m_data[index], &m_data[m_iElementCount]);
}

struct B6266F0Allocator;

struct B6266F0Entry
{
    int m_iKey;
    int m_iValue;
};

struct B6266F0PodTag
{
};

void ResizeAudioStream(B6266F0Allocator* mem, void* array, int sizeElem);
void B6266F0Construct(B6266F0Entry* pkDst, int iCount, const B6266F0Entry& kValue, B6266F0PodTag kTag);

// local form of hkArrayBase: 0x006266f0 needs the /Od append/capacity split with the call at 0x0062a100; the shared form changes bytes.
class B6266F0Array
{
  public:
    B6266F0Entry* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    int getCapacity() const;
    void AppendEntryCopyWithGrowth(B6266F0Allocator* pkAlloc, const B6266F0Entry& kEntry);
};

// Grows the array if it is full, then constructs a copy of kEntry at the end and increments the element count.
// @fnv 0x006266f0
// src: XBOX_DEBUG_PDB 0x006266f0
// pdb: hkArrayBase<HavokError::hkFileLine>::_pushBack | HavokStream.obj | debug, call graph, medium
// pdb params: alloc, t
// pdb locals: assertBuf, ostr
void B6266F0Array::AppendEntryCopyWithGrowth(B6266F0Allocator* pkAlloc, const B6266F0Entry& kEntry)
{
    if (m_iElementCount == getCapacity())
        ResizeAudioStream(pkAlloc, this, sizeof(B6266F0Entry));
    B6266F0Construct(m_data + m_iElementCount, 1, kEntry, B6266F0PodTag());
    m_iElementCount++;
}

struct hkArrayBase_hkpRootCdBodyPair_Tag
{
};
void __cdecl NoOpLoop(int a, int b, hkArrayBase_hkpRootCdBodyPair_Tag t);
// @fnv 0x00626870
// src: XBOX_DEBUG_PDB 0x00626870
// pdb: hkArrayBase<hkpRootCdBodyPair>::clear | TESTrapListener.obj | debug, call graph, medium
void hkArrayBase_hkpRootCdBodyPair::hkArrayBase_hkpRootCdBodyPair_clear()
{
    NoOpLoop(m_vtbl, m_kPointA, hkArrayBase_hkpRootCdBodyPair_Tag());
    m_kPointA = 0;
}

struct hkpAllCdPointCollector_View
{
    int m_000;
    int m_004;
    int m_008;
    int m_00c;
    int m_010;
    int m_014;
    int m_018;
    int m_01c;
    int m_020;
    int m_024;
    int m_028;
    int m_02c;
    int m_030;
    int m_034;
    int m_038;
    int m_03c;
    int m_040;
    int m_044;
    int m_048;
    int m_04c;
    int m_050;
    int m_054;
    int m_058;
    int m_05c;
    int m_060;
    int m_064;
    int m_068;
    int m_06c;
    int m_070;
    int m_074;
    int m_078;
    int m_07c;
    int m_080;
    int m_084;
    int m_088;
    int m_08c;
    int m_090;
    int m_094;
    int m_098;
    int m_09c;
    int m_0a0;
    int m_0a4;
    int m_0a8;
    int m_0ac;
    int m_0b0;
    int m_0b4;
    int m_0b8;
    int m_0bc;
    int m_0c0;
    int m_0c4;
    int m_0c8;
    int m_0cc;
    int m_0d0;
    int m_0d4;
    int m_0d8;
    int m_0dc;
    int m_0e0;
    int m_0e4;
    int m_0e8;
    int m_0ec;
    int m_0f0;
    int m_0f4;
    int m_0f8;
    int m_0fc;
    int m_100;
    int m_104;
    int m_108;
    int m_10c;
    int m_110;
    int m_114;
    int m_118;
    int m_11c;
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
    int m_140;
    int m_144;
    int m_148;
    int m_14c;
    int m_150;
    int m_154;
    int m_158;
    int m_15c;
    int m_160;
    int m_164;
    int m_168;
    int m_16c;
    int m_170;
    int m_174;
    int m_178;
    int m_17c;
    int m_180;
    int m_184;
    int m_188;
    int m_18c;
    int m_190;
    int m_194;
    int m_198;
    int m_19c;
    int m_1a0;
    int m_1a4;
    int m_1a8;
    int m_1ac;
    int m_1b0;
    int m_1b4;
    int m_1b8;
    int m_1bc;
    int m_1c0;
    int m_1c4;
    int m_1c8;
    int m_1cc;
    int m_1d0;
    int m_1d4;
    int m_1d8;
    int m_1dc;
    int m_1e0;
    int m_1e4;
    int m_1e8;
    int m_1ec;
    int m_1f0;
    int m_1f4;
    int m_1f8;
    int m_1fc;
    int m_200;
    int m_204;
    int m_208;
    int m_20c;
    int m_210;
    int m_214;
    int m_218;
    int m_21c;
    int m_220;
    int m_224;
    int m_228;
    int m_22c;
    int m_230;
    int m_234;
    int m_238;
    int m_23c;
    int m_240;
    int m_244;
    int m_248;
    int m_24c;
    int m_250;
    int m_254;
    int m_258;
    int m_25c;
    int m_260;
    int m_264;
    int m_268;
    int m_26c;
    int m_270;
    int m_274;
    int m_278;
    int m_27c;
    int m_280;
    int m_284;
    int m_288;
    int m_28c;
    int m_290;
    int m_294;
    int m_298;
    int m_29c;
    int m_2a0;
    int m_2a4;
    int m_2a8;
    int m_2ac;
    int m_2b0;
    int m_2b4;
    int m_2b8;
    int m_2bc;
    int m_2c0;
    int m_2c4;
    int m_2c8;
    int m_2cc;
    int m_2d0;
    int m_2d4;
    int m_2d8;
    int m_2dc;
    int m_2e0;
    int m_2e4;
    int m_2e8;
    int m_2ec;
    int m_2f0;
    int m_2f4;
    int m_2f8;
    int m_2fc;
    int m_300;
    int m_304;
    int m_308;
    int m_30c;
    int m_310;
    int m_314;
    int m_318;
    int m_31c;
    int m_320;
    int m_324;
    int m_328;
    int m_32c;
    int m_330;
    int m_334;
    int m_338;
    int m_33c;
    int m_340;
    int m_344;
    int m_348;
    int m_34c;
    int m_350;
    int m_354;
    int m_358;
    int m_35c;
    int m_360;
    int m_364;
    int m_368;
    int m_36c;
    int m_370;
    int m_374;
    int m_378;
    int m_37c;
    int m_380;
    int m_384;
    int m_388;
    int m_38c;
    int m_390;
    int m_394;
    int m_398;
    int m_39c;
    hkpAllCdPointCollector_View()
    {}
    ~hkpAllCdPointCollector_View()
    {}
};

struct Init_Class_00633c90
{
    Init_Class_00633c90(int)
    {}
    ~Init_Class_00633c90()
    {}
};

struct HitCaster
{
    hkpAllCdPointCollector_View m_pHeadNode;
    Init_Class_00633c90 m_iSecondInteger;
    void __thiscall HitCaster_Init(float, int);
    HitCaster(float, int);
};

// Constructs the object by initialising its two members and forwarding the float and int arguments to Init.
// @fnv 0x006268b0
// src: GUESS 0x006268b0 (confidence: medium)
// pdb: HitCaster::Add | HitCaster.obj | retail, object-file run extension, low
// pdb note: debug build links it to HitCaster::HitCaster
// pdb params: apWorld
HitCaster::HitCaster(float afValue, int aiValue) : m_pHeadNode(), m_iSecondInteger(0)
{
    this->HitCaster_Init(afValue, aiValue);
}

struct FNVEffectBase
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
    virtual void v39(void* a1);
};
struct FNVSubSys
{
    void* Get3a0();
};
struct FNVTarget
{
    void Apply(void* apObject, void* aiColor);
};
void* PackBytesBigEndian(int a, int b, int c, int d);
struct FNVEffectOwner
{
    void ApplyEffectToTarget(void* a1);
};
// @fnv 0x00626d20
// pdb: HitCaster::ClearInstance | HitCaster.obj | retail, object-file run extension, low
// pdb note: debug build links it to HitCaster::Add
void FNVEffectOwner::ApplyEffectToTarget(void* pTarget)
{
    if (((FNVSubSys*)((char*)this + 0x3a0))->Get3a0())
    {
        ((FNVEffectBase*)((FNVSubSys*)((char*)this + 0x3a0))->Get3a0())->v39(pTarget);
        if (pTarget)
        {
            ((FNVTarget*)pTarget)
                ->Apply(((FNVSubSys*)((char*)this + 0x3a0))->Get3a0(), PackBytesBigEndian(0x58, 0xad, 0x56, 0x28));
        }
    }
}

struct D626F10Object
{
    int unk00;
    ~D626F10Object();
};

extern D626F10Object* g_pD626F10First;
extern D626F10Object* g_pD626F10Second;

// Deletes g_pD626F10First and g_pD626F10Second if set, then clears both pointers to null.
// @fnv 0x00626f10
// src: GUESS 0x00626f10 (confidence: high)
void DeleteGlobalObjectPair()
{
    if (g_pD626F10First)
        delete g_pD626F10First;
    g_pD626F10First = 0;
    if (g_pD626F10Second)
        delete g_pD626F10Second;
    g_pD626F10Second = 0;
}

extern "C" int LoadedAreaBound_vtable;

struct ObjBase_cls
{
    ObjBase_cls();
    ~ObjBase_cls();
};

struct ItemSlot_cls
{
    int m_v;
    ItemSlot_cls()
    {}

    ~ItemSlot_cls();
    void Reset_Class_0066b0d0(int a)
    {}
};

struct SubObj_cls
{
    int* m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    SubObj_cls(int a);
    ~SubObj_cls();
};

struct ConstructLoadedAreaBound_Class : ObjBase_cls
{
    void* m_vptr;
    int m_04;
    ItemSlot_cls m_08[6];
    int m_20;
    SubObj_cls m_24;
    float m_34;
    float m_38;
    float m_3c;
    float m_40;
    ConstructLoadedAreaBound_Class(float a, float b, float c, float d);
};

// @fnv 0x00626fd0
// src: GUESS 0x00626fd0 (confidence: high)
// pdb: LoadedAreaBound::LoadedAreaBound | LoadedAreaBound.obj | retail, object-file run extension, low
// pdb params: afBoundOffset, afBoundDepth, afSideWallHeightOffset, afVelocityDampen
// pdb locals: i
ConstructLoadedAreaBound_Class::ConstructLoadedAreaBound_Class(float a, float b, float c, float d) : m_vptr(&LoadedAreaBound_vtable), m_20(0), m_24(0x25)
{
    m_34 = a;
    m_38 = b;
    m_3c = c;
    m_40 = d;
    for (int i = 0; i < 6; i++)
        m_08[i].Reset_Class_0066b0d0(0);
}

class BaseObj
{
  public:
    int unk04;
    virtual ~BaseObj()
    {}
};

class ElemObj
{
  public:
    int unk00;
    void Release(int flag);
    ~ElemObj()
    {}
};

class MemberObj
{
  public:
    int unk00;
    void Init();
    void Shutdown();
    ~MemberObj()
    {}
};

class LoadedAreaBound_View : public BaseObj
{
  public:
    ElemObj m_aiIndexedValues[6];
    int unk20;
    MemberObj m_kMemberDescriptor;
    virtual ~LoadedAreaBound_View();
};

// Releases all six ElemObj entries with flag 0, then calls Init on the MemberObj member.
// @fnv 0x006270f0
// src: GUESS 0x006270f0 (confidence: medium)
// pdb: LoadedAreaBound::CheckPhantomsOutsideAABB | LoadedAreaBound.obj | retail, object-file run extension, low
// pdb note: debug build links it to LoadedAreaBound::~LoadedAreaBound
// pdb params: boundAABB, arPhantomA, apWorld
// pdb locals: aabb, i, pcol, filter, pref, pactor
LoadedAreaBound_View::~LoadedAreaBound_View()
{
    for (int i = 0; i < 6; i++)
    {
        m_aiIndexedValues[i].Release(0);
    }
    m_kMemberDescriptor.Init();
}

struct Tmp
{
    int a, b, c;
    void __thiscall GetItem_Class_006815c0();
};
struct Sub
{
    void __thiscall bhkCharacterListener_SetStuckQuadruped(bool abTF);
};
struct Ref;
struct VT
{
    void* p0[125];
    void*(__thiscall* v1f4)(Ref*, Tmp*);
    void* p1[(0x2a8 - 0x1f8) / 4];
    void(__thiscall* v2a8)(Ref*, Tmp*);
};
struct Ref
{
    VT* vt;
    Sub* __thiscall GetCharController_009306d0();
};
struct Me
{
    void __thiscall LoadedAreaBound_GetGroundPos(Ref* r, void* x);
    void __thiscall LoadedAreaBound_WarpActor(Ref* apActor);
};
// @fnv 0x006295e0
// src: XBOX_RETAIL_PDB 0x006295e0
// pdb: LoadedAreaBound::WarpActor | LoadedAreaBound.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: warpLoc
void __thiscall Me::LoadedAreaBound_WarpActor(Ref* apActor)
{
    Tmp t;
    t.GetItem_Class_006815c0();
    LoadedAreaBound_GetGroundPos(apActor, apActor->vt->v1f4(apActor, &t));
    apActor->vt->v2a8(apActor, &t);
    if (apActor->GetCharController_009306d0())
    {
        ((Sub*)((char*)apActor->GetCharController_009306d0() + 0x410))->bhkCharacterListener_SetStuckQuadruped(false);
    }
}

struct hkContainerHeapAllocator_View
{
    bool m_flag;
    int __thiscall hkContainerHeapAllocator_get(void* pArg);
};

struct hkArrayBase_bhkEntityListener
{
    void __thiscall hkArrayBase_hkpRigidBody_pushBack(int a1, int a2);
};

struct hkArray_bhkEntityListener_hkContainerHeapAllocator
{
    int m_iFadeNodeMode;
    void __thiscall hkArray_hkpRigidBody_hkContainerHeapAllocator_pushBack(int a);
};

// Calls get on this, then passes its result and a to pushBack on this.
// @fnv 0x006299c0
// src: XBOX_DEBUG_PDB 0x006299c0
// pdb: hkArray<bhkEntityListener *,hkContainerHeapAllocator>::pushBack | TESObjectCELL.obj | debug, call graph, medium
// pdb params: e
void hkArray_bhkEntityListener_hkContainerHeapAllocator::hkArray_hkpRigidBody_hkContainerHeapAllocator_pushBack(int a)
{
    hkContainerHeapAllocator_View obj = {};
    ((hkArrayBase_bhkEntityListener*)this)->hkArrayBase_hkpRigidBody_pushBack(obj.hkContainerHeapAllocator_get(this), a);
}

struct SetKeyValue_Item
{
    SetKeyValue_Item* unk00;
    int unk04;
    unsigned short unk08;
};
struct SetKeyValue_Map
{
    virtual unsigned v0();
    virtual unsigned Hash(int key);
    virtual bool IsKeysEqual(int a, int b);
    virtual void SetValue(SetKeyValue_Item* item, int key, unsigned short v);
    virtual SetKeyValue_Item* v10();
    virtual SetKeyValue_Item* NewItem();
    unsigned unk04;
    SetKeyValue_Item** unk08;
    unsigned unk0c;
    void SetKeyValue(int key, unsigned short val);
};
// Looks up key in the hash bucket, updates the item's value if found, otherwise inserts a new item at the bucket head and increments the count.
// @fnv 0x00629c10
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiNode *> >,TESObjectREFR *,NiNode *>::SetAt | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: key, val
// pdb locals: pkItem, uiIndex, uiDepth
void SetKeyValue_Map::SetKeyValue(int key, unsigned short ausValue)
{
    unsigned idx = Hash(key);
    SetKeyValue_Item* item = unk08[idx];
    unsigned count = 0;
    while (item)
    {
        count++;
        if (IsKeysEqual(key, item->unk04))
        {
            item->unk08 = ausValue;
            return;
        }
        item = item->unk00;
    }
    item = NewItem();
    SetValue(item, key, ausValue);
    item->unk00 = unk08[idx];
    unk08[idx] = item;
    unk0c++;
}

class LookupValue_item
{
  public:
    virtual void v00();
};

struct LookupValue_node
{
    LookupValue_node* m_pNext;
    LookupValue_item* m_pInventoryEntryData;
    unsigned short m_usValue;
};

class LookupValue_Class
{
  public:
    virtual void v00();
    virtual int v01(int a);
    virtual bool v02(int a, LookupValue_item* item);

    unsigned int unk04;
    LookupValue_node** m_ppBuckets;

    bool LookupValue(int a, unsigned short* out);
};

// Hashes a with v01, walks the bucket chain comparing entries via v02, and writes the matching node's m_usValue to out, returning true if found.
// @fnv 0x00629cf0
bool LookupValue_Class::LookupValue(int aiKey, unsigned short* out)
{
    int idx = v01(aiKey);
    LookupValue_node* node = m_ppBuckets[idx];
    while (node != 0)
    {
        if (v02(aiKey, node->m_pInventoryEntryData))
        {
            *out = node->m_usValue;
            return true;
        }
        node = node->m_pNext;
    }
    return false;
}

struct GetNextEntry_entry
{
    GetNextEntry_entry* m_pNext;
    unsigned int m_uiKey;
    unsigned short m_usValue;
};

class GetNextEntry_Class
{
  public:
    virtual void unkVtbl00();
    virtual unsigned int FindIndex(unsigned int key);
    unsigned int m_uiSize;
    GetNextEntry_entry** m_ppData;
    void GetNextEntry(GetNextEntry_entry** kArgumentPosition, unsigned int* pKey, unsigned short* pValue);
};

// Reads the key and value of the current entry, advances to its next entry or the next non-null bucket, and clears the pointer when exhausted.
// @fnv 0x00629d70
void GetNextEntry_Class::GetNextEntry(GetNextEntry_entry** apEntry, unsigned int* pKey, unsigned short* pValue)
{
    GetNextEntry_entry* cur = *apEntry;
    *pKey = cur->m_uiKey;
    *pValue = cur->m_usValue;
    if (cur->m_pNext != 0)
    {
        *apEntry = cur->m_pNext;
        return;
    }
    unsigned int i = FindIndex(cur->m_uiKey);
    i = i + 1;
    for (; i < m_uiSize; ++i)
    {
        cur = m_ppData[i];
        if (cur != 0)
        {
            *apEntry = cur;
            return;
        }
    }
    *apEntry = 0;
}

class ThisMember_ThisTemp
{
  public:
    unsigned int m_00;
    ThisMember_ThisTemp(const ThisMember_ThisTemp& aOther);
};

class MobileObject_ThisParam
{
  public:
    virtual ~MobileObject_ThisParam();
    ThisMember_ThisTemp Get();
};

class ThisMember_ThisMember
{
  public:
    ThisMember_ThisMember(unsigned int aFlag);
};

class ThisMember_ThisBase_0062a190
{
  public:
    ThisMember_ThisBase_0062a190();
    virtual ~ThisMember_ThisBase_0062a190();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
};

// pdb: class SpecificItemCollector, size 0x80 (here 0x74), bases: hkpClosestRayHitCollector, 2 members
class SpecificItemCollector : public ThisMember_ThisBase_0062a190 // src: EXE 0x0104e1dc (vtable; old: ThisMember_Class)
{
  public:
    ThisMember_ThisMember m_70;
    SpecificItemCollector(void* aArg, MobileObject_ThisParam* aParam);
    virtual ~SpecificItemCollector();
    void ThisMember(void* aArg, ThisMember_ThisTemp* aTemp);
};

// Initializes m_70 to 0 and, if aParam is non-null, fetches a temp value from it and passes it to ThisMember with aArg.
// @fnv 0x0062a190
// pdb: SpecificItemCollector::SpecificItemCollector | SpecificItemCollector.obj | debug, object-file run extension, low
// pdb params: aePick, apMob
// pdb locals: ifltr
SpecificItemCollector::SpecificItemCollector(void* aArg, MobileObject_ThisParam* aParam) : m_70(0)
{
    if (aParam != 0)
    {
        ThisMember_ThisTemp aTemp = aParam->Get();
        ThisMember(aArg, &aTemp);
    }
}

class SpawnedBase_b7276
{
  public:
    virtual void unk00();
    int m_04;
    int m_08;
    int m_0c;

    SpawnedBase_b7276();
    ~SpawnedBase_b7276();
};

class SpawnedMember_b7276
{
  public:
    int m_00;

    SpawnedMember_b7276();
};

class hkpClosestRayHitCollector : public SpawnedBase_b7276
{
  public:
    SpawnedMember_b7276 m_10;

    hkpClosestRayHitCollector();
    virtual void unk00();
    void hkpClosestRayHitCollector_reset();
};

// @fnv 0x0062a220
// src: GUESS 0x0062a220 (confidence: high)
// pdb: hkpClosestRayHitCollector::hkpClosestRayHitCollector | SpecificItemCollector.obj | debug, object-file run extension, low
hkpClosestRayHitCollector::hkpClosestRayHitCollector()
{
    hkpClosestRayHitCollector_reset();
}

void __cdecl SetSelectedTargetMask(int iLayer, unsigned __int64 uiMask);

struct A3B0Controller
{
    int unk00;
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
    bhkFilter m_kFilter;
    float m_fTimer;

    void SetFilter(int iLayer, const bhkFilter& kFilter);
};

// @fnv 0x0062a3b0
// pdb: SpecificItemCollector::Init | SpecificItemCollector.obj | debug, object-file run extension, low
// pdb params: aePick, arFilter
// pdb locals: iflags
void A3B0Controller::SetFilter(int iLayer, const bhkFilter& kFilter)
{
    m_fTimer = 0.0f;
    m_kFilter = kFilter;
    if (iLayer < 0x23)
        iLayer = 0x27;
    unsigned __int64 uiMask = 0x22757;
    uiMask |= (unsigned __int64)1 << m_kFilter.CFilter_GetLayer();
    SetSelectedTargetMask(iLayer, uiMask);
}

extern int g_kIdentityQuaternion;

// @fnv 0x0062aad0
// src: COMMUNITY 0x0062aad0
int __cdecl hkQuaternion_getIdentity()
{
    return (int)&g_kIdentityQuaternion;
}

struct NiTriBasedGeom;
struct TES;
struct ImageSpaceManager_h
{
    NiTriBasedGeom* __thiscall Modelloader_GetReferencedThis();
};
struct hkpCollidable_Col
{
    int __thiscall hkpCollidable_getCollisionFilterInfo();
};
struct GetLandMaterialType_Class
{
    unsigned int __thiscall TES_GetLandMaterialType(int aCoord);
};
extern TES* g_TES;
extern unsigned int __cdecl bhkShape_Getbhk(TESObjectREFR* apShape);
extern int __cdecl MinInt(int first, int second);
extern int __cdecl bhkUtilFunctions_GetMaterialValue(unsigned int arBody);
// @fnv 0x0062b150
// src: XBOX_DEBUG_PDB 0x0062b150
// pdb: TESHavokUtilities::GetMaterial | TEShavokUtilities.obj | debug, upstream name already matches, high
// pdb params: arBody, arPosition
// pdb locals: ematerial, ps1, iflt
unsigned int __cdecl TESHavokUtilities_GetMaterial(unsigned int arBody, unsigned int arPosition)
{
    int iStack_8;
    unsigned int uiResult;
    iStack_8 =
        bhkShape_Getbhk(reinterpret_cast<TESObjectREFR*>(reinterpret_cast<ImageSpaceManager_h*>(arBody)->Modelloader_GetReferencedThis()));
    if (iStack_8 == 0)
    {
        bhkFilter local(
            reinterpret_cast<hkpCollidable_Col*>(reinterpret_cast<GetLastNode_Class*>(arBody)->GetLastNode())
                ->hkpCollidable_getCollisionFilterInfo());
        if (local.CFilter_GetLayer() == 0x11)
        {
            uiResult = reinterpret_cast<GetLandMaterialType_Class*>(g_TES)->TES_GetLandMaterialType(arPosition);
        }
        else
        {
            uiResult = bhkUtilFunctions_GetMaterialValue(arBody);
        }
    }
    else
    {
        uiResult = MinInt(reinterpret_cast<TargetEntry*>(iStack_8)->bhkShape_QMaterial(), 0x23);
    }
    return uiResult;
}

class GameSettingCollection;
using ::SettingT;
class ConstructGameFloatSetting_GlobalObject
{
  public:
    float* Float();
};
extern SettingT<GameSettingCollection> fBuoyancyStone;
extern SettingT<GameSettingCollection> fBuoyancyCloth;
extern SettingT<GameSettingCollection> fBuoyancyDirt;
extern SettingT<GameSettingCollection> fBuoyancyGlass;
extern SettingT<GameSettingCollection> fBuoyancyGrass;
extern SettingT<GameSettingCollection> fBuoyancyMetal;
extern SettingT<GameSettingCollection> fBuoyancyOrganic;
extern SettingT<GameSettingCollection> fBuoyancySkin;
extern SettingT<GameSettingCollection> fBuoyancySodaCan;
extern SettingT<GameSettingCollection> fBuoyancyBottle;
extern ConstructGameFloatSetting_GlobalObject fBuoyancyWater;
extern ConstructGameFloatSetting_GlobalObject fBuoyancyWood;
// @fnv 0x0062b1e0
// src: XBOX_DEBUG_PDB 0x0062b1e0
// pdb: TESHavokUtilities::GetMaterialBuoyancy | TEShavokUtilities.obj | debug, upstream name already matches, high
// pdb params: aeMaterial
float TESHavokUtilities_GetMaterialBuoyancy(unsigned int aeMaterial)
{
    switch (aeMaterial)
    {
    case 0:
        return *fBuoyancyStone.Float();
    case 1:
        return *fBuoyancyCloth.Float();
    case 2:
        return *fBuoyancyDirt.Float();
    case 3:
        return *fBuoyancyGlass.Float();
    case 4:
        return *fBuoyancyGrass.Float();
    case 5:
        return *fBuoyancyMetal.Float();
    case 6:
        return *fBuoyancyOrganic.Float();
    case 7:
        return *fBuoyancySkin.Float();
    case 8:
        return *fBuoyancyWater.Float();
    case 9:
        return *fBuoyancyWood.Float();
    case 24:
        return *fBuoyancyBottle.Float();
    case 25:
        return *fBuoyancySodaCan.Float();
    default:
        return 0.0f;
    }
}

extern "C" int TESTrapListener_vtable_0104e37c;
extern "C" int TESTrapListener_vtable_0104e350;
extern "C" int TESTrapListener_vtable;

struct ConstructZoneTargetListener_Class
{
    int* m_ppVirtualMethodTable;
    int m_data04;
    ConstructZoneTargetListener_Class();
    ~ConstructZoneTargetListener_Class();
};

struct bhkTrapListener
{
    int* m_ppVirtualMethodTable;
    int m_data04;
    int m_data08;
    int m_data0c;
    int m_data10;
    bhkTrapListener();
};

struct TESTrapListener : ConstructZoneTargetListener_Class
{
    bhkTrapListener m_part08;
    int* m_vtable1c;
    int m_count20;
    TESTrapListener();
};

// @fnv 0x0062d5c0
// src: XBOX_DEBUG_PDB 0x0062d5c0
// pdb: TESTrapListener::TESTrapListener | TESTrapListener.obj | debug, call graph, high
TESTrapListener::TESTrapListener() : ConstructZoneTargetListener_Class(), m_part08()
{
    m_ppVirtualMethodTable = &TESTrapListener_vtable_0104e37c;
    m_part08.m_ppVirtualMethodTable = &TESTrapListener_vtable_0104e350;
    m_vtable1c = &TESTrapListener_vtable;
    m_count20 = 0;
}

struct DecompBase0
{
    void* m_vptr;
    virtual ~DecompBase0();
};

struct DecompSec08
{
    void* m_vptr;
    int unk04;
    int unk08;
    int unk0C;
    virtual ~DecompSec08();
};

struct DecompThr1c
{
    void* m_vptr;
    virtual void unk08();
};

struct TESTrapListener_View : DecompBase0, DecompSec08, DecompThr1c
{
    void Reset();
    virtual ~TESTrapListener_View();
};

// @fnv 0x0062d8a0
// src: XBOX_DEBUG_PDB 0x0062d8a0
// pdb: TESTrapListener::~TESTrapListener | TESTrapListener.obj | debug, object-file gap fill, medium
TESTrapListener_View::~TESTrapListener_View()
{
    Reset();
}

struct TriggerEntry
{
    TriggerEntry* __thiscall QNextEntry();
};

struct EmptyTriggerList_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    TriggerEntry* m_20;
    void __thiscall TESTrapListener_EmptyTriggerList();
};

// @fnv 0x0062d920
// src: XBOX_RETAIL_PDB 0x0062d920
// pdb: TESTrapListener::EmptyTriggerList | TESTrapListener.obj | retail, upstream name already matches, high
// pdb locals: ptr, pnext
void EmptyTriggerList_Class::TESTrapListener_EmptyTriggerList()
{
    TriggerEntry* cur = m_20;
    TriggerEntry* next;
    {
        DeleteTriggerEntry_Class* p;
        TriggerEntry* a;
        while (cur != 0)
        {
            next = cur->QNextEntry();
            a = cur;
            p = (DeleteTriggerEntry_Class*)a;
            (p != 0) ? p->DeleteTriggerEntry(1) : 0;
            cur = next;
        }
    }
    m_20 = 0;
}

class BasePrim_b9581
{
  public:
    virtual ~BasePrim_b9581();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

class BaseSec_b9581
{
  public:
    virtual ~BaseSec_b9581();
    int m_04;
    int m_08;
    void* m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};

class MemberWithDtor_b9581
{
  public:
    ~MemberWithDtor_b9581();
    int m_00;
};

void __cdecl Free_b9581(void* p);

class TESWaterListener_View : public BasePrim_b9581, public BaseSec_b9581
{
  public:
    virtual ~TESWaterListener_View();
    void Reset(int apSpecificReference, int abCheckBound, int abCancel);
    MemberWithDtor_b9581 m_34;
};

// Resets the object with zeroed values, then frees the pointer stored in the secondary base's m_0c field.
// @fnv 0x0062e860
// src: GUESS 0x0062e860 (confidence: low)
TESWaterListener_View::~TESWaterListener_View()
{
    Reset(0, 0, 0);
    void* p = this->BaseSec_b9581::m_0c;
    Free_b9581(p);
}

struct DestroyRigidBodyBoolMap_base
{
    virtual ~DestroyRigidBodyBoolMap_base();
};

struct DestroyRigidBodyBoolMap_sub
{
    void unk00();
};

struct DestroyRigidBodyBoolMap_Class : DestroyRigidBodyBoolMap_base
{
    virtual ~DestroyRigidBodyBoolMap_Class();
};

// Destructor that forwards to unk00 on the object viewed as DestroyRigidBodyBoolMap_sub.
// @fnv 0x00631920
// src: GUESS 0x00631920 (confidence: medium)
// pdb: NiTMap<hkpRigidBody *,bool>::~NiTMap<hkpRigidBody *,bool> | TESWaterListener.obj | debug, object-file run extension, low
DestroyRigidBodyBoolMap_Class::~DestroyRigidBodyBoolMap_Class()
{
    ((DestroyRigidBodyBoolMap_sub*)this)->unk00();
}

struct ObjBaseA
{
    ObjBaseA();
    ~ObjBaseA()
    {}
    virtual void unk00();
};

struct SubObjectA
{
    int unk00;
    SubObjectA(int flag = 0);
    void Reset(int flag);
    ~SubObjectA();
};

struct Atmosphere : ObjBaseA
{
    unsigned int unk04;
    SubObjectA m_08;
    SubObjectA m_0c;
    SubObjectA m_10;
    SubObjectA m_14;
    unsigned char m_18;

    Atmosphere();
    virtual void unk00();
};

// Constructs the object, resetting its four SubObjectA members to 0 and setting m_18 to 1.
// @fnv 0x00633080
// src: GUESS 0x00633080 (confidence: medium)
// pdb: Atmosphere::Atmosphere | Atmosphere.obj | debug, object-file run extension, low
Atmosphere::Atmosphere() : m_08(0), m_0c(0), m_10(0), m_14(0)
{
    m_08.Reset(0);
    m_14.Reset(0);
    m_10.Reset(0);
    m_0c.Reset(0);
    m_18 = 1;
}

namespace fnv_ConstructTwoPointerRecord {
struct Init_Class_00633c90
{
    int unk00;
    Init_Class_00633c90(int a);
    ~Init_Class_00633c90();
    void Reset_Class_0066b0d0(int a);
};
struct Precipitation
{
    virtual void vf0();
    Init_Class_00633c90 m_04;
    Init_Class_00633c90 m_08;
    int unk0C;
    float m_10;
    int unk14;
    Precipitation();
};
// Constructor: initializes m_04 and m_08 via Reset_Class_0066b0d0(0) and zeroes m_10, unk14 and unk0C.
// @fnv 0x00636a40
// src: GUESS 0x00636a40 (confidence: low)
Precipitation::Precipitation() : m_04(0), m_08(0)
{
    m_04.Reset_Class_0066b0d0(0);
    m_08.Reset_Class_0066b0d0(0);
    m_10 = 0.0f;
    unk14 = 0;
    unk0C = 0;
}
}  // namespace fnv_ConstructTwoPointerRecord

namespace fnv_CreateShaderGeometry {
NiPoint3 operator*(float s, const NiPoint3& p);

struct Pt2
{
    float x, y;
    Pt2();
    Pt2(float fx, float fy);
};


struct Xform
{
    Mat3 m_rot;
    NiPoint3 m_trans;
    float m_vScale;
    Xform();
    void Invert(Xform& dst) const;
    Xform operator*(const Xform& o) const;
    NiPoint3 operator*(const NiPoint3& p) const;
};

struct Bnd
{
    NiPoint3 m_kCenterPosition;
    float m_fSphereRadius;
    const NiPoint3& GetNavMeshData() const;
    float GetRadius() const;
    void SetRadius(float r);
    void SetGridPosition(float cx, float cy, float cz);
};

struct Rtti
{
    int unk00;
};

struct Obj
{
    virtual ~Obj();
    virtual void v01();
    virtual void v02();
    virtual Obj* v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
    virtual void v39(float a, int b, float* out);
    virtual void v40();
    virtual void v41();
    virtual void v42(NiPoint3* out, NiPoint3* in);

    Obj* GetFirstChild();
    Obj* GetNextSibling();
    Obj* GetEmitterNode();
    Obj* GetEmitterObj();
    float GetScaleMult();
    Obj* GetAt(int i);
    Obj* GetController(int i);
    Obj* GetTarget(int i);
    float GetBase();
    float GetBaseVar();
    float GetAngle();
    float GetAngleVar();
    float GetAngle2();
    float GetAngle2Var();
    float GetAnimationSpeed();
    Obj* GetData();
    unsigned short GetVertexCount();
    unsigned short GetTriListLength();
    NiPoint3* GetVertices();
    Pt2* GetUVs();
    unsigned short* GetTriangleList();
    Obj* GetObjA();
    Obj* GetObjB();
    const Xform& GetWorld();
    float GetWidth();
    float GetHeight();
    Obj* GetShape(int uiWhichEmitter);
    Bnd* NiGeometry_GetModelBound();
    void ReplaceModelData(Obj* pkData);
    void SetObjectBound(Bnd* kBound);
    Obj* GetParentObj();
    int GetMode();
    Obj* GetProperty(int i);
    void AttachProperty(Obj* pkProperty);
    void SetFlags(int iType);
    void Activate(int a);
    void SetDataConsistency(int a, NiPoint3* pucData, int uiTotalSize, int bCopyData);
    void SetActive(int uiStreamIndex, int uiBlockIndex, int uiBlockOffset, int uiType, unsigned short usCount, int uiUnitSize, int f);
    void SetSequenceTime(int f);
};

struct TriData : Obj
{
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
    static void* operator new(unsigned int size);
    static void operator delete(void* p, unsigned int);
    TriData(unsigned short nVerts, NiPoint3* verts, NiPoint3* normals, void* colors, Pt2* uvs, unsigned short nSets, int flags,
            unsigned short nTris, unsigned short* tris, int a, int b);
};

struct TriShape : Obj
{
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
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    static void* operator new(unsigned int size);
    static void operator delete(void* p, unsigned int);
    TriShape(TriData* d);
};

struct PartData : Obj
{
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
    static void* operator new(unsigned int size);
    static void operator delete(void* p, unsigned int);
    PartData(unsigned short usVertexCount, int uiDataStreamCount, int uiD3DStream);
};

struct PartCtrl : Obj
{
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
    static void* operator new(unsigned int size);
    static void operator delete(void* p, unsigned int);
    PartCtrl(unsigned short aiParticleCount, float afRotationSpeed, NiPoint3* akVelocity, NiPoint3* akMin, NiPoint3* akMax, int aePrecipType, int aeFaceMode);
};

bool __cdecl NiObject_IsKindOf(Rtti* r, Obj* o);
Obj* __cdecl NiObject_DynamicCast(Rtti* r, Obj* o);
bool __cdecl NiObject_IsExactKindOf(Rtti* r, Obj* o);
unsigned short __cdecl MinUnsignedShort(unsigned short a, unsigned short b);
void* __cdecl NiMalloc_00aa1070(unsigned int size);
float __cdecl NiUnitRandom_00639780();
float __cdecl BSMIN(float a, float b);
float __cdecl PrjMax_00404010(float a, float b);
void __cdecl PrepareObject(Obj* apObject, int abFaceGenModel, int abSkipPreCache);

extern Rtti g_kPrecipitationGeometryRtti;
extern Rtti NiPSysEmitter_ms_RTTI;
extern Rtti NiMeshParticleSystem_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01202538 (old: DAT_01202538/g_01202538)
extern Rtti NiPSysMeshUpdateModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01202530 (old: DAT_01202530/g_01202530)
extern Rtti g_kRotationModifierRTTI;
extern Rtti NiGeometry_ms_RTTI;
extern Rtti g_rtti;
extern Rtti kRtti_TriShapeData;
extern Rtti g_kPrecipitationParticleRTTI_1_01202518;
extern Rtti g_kPrecipitationParticleRTTI_2_01202510;
extern Rtti g_kPrecipitationGeometryRTTI_01202508;
extern Rtti g_kPrecipitationParticleRTTI_0;
extern Rtti ms_kRTTI_011f4aa0;
extern float kFloat_m1_01012054;
extern double kDouble_2_01011590;
extern float NI_TWO_PI_011ccb34;

struct ParticleMgr
{
    Obj* Precipitation_CreateShaderGeometry(Obj* apParticleSystem, int akWorldTransform, unsigned char abSnow);
};

// Builds a TriShape from the emitter node's geometry or a generated quad grid, sets its bounds and attaches a PartCtrl, returning the shape or null.
// @fnv 0x00637890
// src: XBOX_DEBUG_PDB 0x00637890
// pdb: Precipitation::CreateShaderGeometry | Precipitation.obj | debug, call graph, high
// pdb params: apParticleSystem, akWorldTransform, abSnow
// pdb locals: pmeshUpdateModifier, prainGeom, pemitter, protationModifier, ptc, pnewGeom, fmaxEmissionRate, pemitterCtlr, pfi, kMax, kDir, kVelocity, fdSin, fPlan, fDec, flifeSpan, frotationSpeed, kEmitterToPSys, itotalVertices, kFullLifeMovement, eprecipType, kBound, kMin, fpCos ...
Obj* ParticleMgr::Precipitation_CreateShaderGeometry(Obj* apParticleSystem, int akWorldTransform, unsigned char abSnow)
{
    Obj* empty2;
    Obj* aSrc5;
    Obj* lim3;
    Obj* sig_2;
    Obj* pChild6;
    TriShape* sA;
    float ratio5;
    ratio5 = 0.0f;
    lim3 = 0;
    empty2 = 0;
    sig_2 = 0;
    aSrc5 = 0;
    sA = 0;
    pChild6 = apParticleSystem->GetFirstChild();
    while (pChild6)
    {
        if (NiObject_IsKindOf(&g_kPrecipitationGeometryRtti, pChild6))
        {
            Obj* extra8 = pChild6;
            lim3 = NiObject_DynamicCast(&NiPSysEmitter_ms_RTTI, extra8->GetEmitterNode());
            Obj* eb = extra8->GetEmitterObj();
            eb->v39(0.0f, 0, &ratio5);
            ratio5 = lim3->GetScaleMult() * ratio5;
            break;
        }
        else
        {
            pChild6 = pChild6->GetNextSibling();
        }
    }
    if (lim3)
    {
        float dstEnd7;
        float playerPosA;
        float desc4;
        float kScale;
        float lit;
        float aPc1;
        unsigned short count8;
        unsigned short pElem9;
        pElem9 = 0;
        count8 = (unsigned short)ratio5;
        lit = 0.0f;
        Xform XA;
        NiPoint3 minPt3;
        NiPoint3 mask2;
        if (NiObject_IsKindOf(&NiMeshParticleSystem_ms_RTTI, apParticleSystem))
        {
            int aIi;
            Obj* aLo;
            aIi = 0;
            while (1)
            {
                Obj* ac4 = apParticleSystem->GetAt(aIi++);
                if (ac4 == 0)
                {
                    break;
                }
                if (!empty2 && NiObject_IsKindOf(&NiPSysMeshUpdateModifier_ms_RTTI, ac4))
                {
                    empty2 = ac4;
                }
                if (!sig_2 && NiObject_IsKindOf(&g_kRotationModifierRTTI, ac4))
                {
                    sig_2 = ac4;
                }
            }
            if (empty2)
            {
                Obj* tgtD = empty2->GetController(0)->v03();
                if (tgtD)
                {
                    aSrc5 = NiObject_DynamicCast(&NiGeometry_ms_RTTI, tgtD->GetTarget(0));
                }
            }
            if (sig_2)
            {
                lit = sig_2->GetBase();
            }
            aLo = NiObject_DynamicCast(&g_rtti, aSrc5);
            if (aLo == 0)
            {
                unsigned short* aTb;
                Pt2* aU0;
                int aTop;
                NiPoint3* srcp_2;
                unsigned short* saB;
                NiPoint3* aV1;
                Obj* sgB;
                Pt2* sn5;
                Obj* gl3;
                unsigned short t2;
                sgB = aSrc5->GetData();
                gl3 = 0;
                gl3 = NiObject_DynamicCast(&kRtti_TriShapeData, sgB);
                pElem9 = gl3->GetVertexCount();
                t2 = gl3->GetTriListLength();
                srcp_2 = gl3->GetVertices();
                sn5 = gl3->GetUVs();
                saB = gl3->GetTriangleList();
                count8 = MinUnsignedShort(count8, 0xffff / pElem9);
                aV1 = new NiPoint3[pElem9 * count8];
                aU0 = new Pt2[pElem9 * count8];
                aTb = (unsigned short*)NiMalloc_00aa1070(t2 * count8 * 2);
                aTop = 0;
                for (int akq4 = 0; akq4 < count8; akq4++)
                {
                    int aBAny = pElem9 * akq4;
                    for (int aVictorz9 = 0; aVictorz9 < pElem9; aVictorz9++)
                    {
                        int aD = aBAny + aVictorz9;
                        aV1[aD] = srcp_2[aVictorz9];
                        aU0[aD] = sn5[aVictorz9];
                    }
                    for (int aN11 = 0; aN11 < t2; aN11++)
                    {
                        aTb[aTop] = saB[aN11] + aBAny;
                        aTop++;
                    }
                }
                sA = new TriShape(new TriData(pElem9 * count8, aV1, 0, 0, aU0, 1, 0, t2 / 3 * count8, aTb, 0, 0));
            }
        }
        else
        {
            Pt2* buffer5;
            unsigned short* bt5;
            int bits7;
            NiPoint3* bVisible4;
            int nTmp;
            int n4;
            bits7 = 0;
            while (1)
            {
                Obj* bCurrent_2 = apParticleSystem->GetAt(bits7++);
                if (bCurrent_2 == 0)
                {
                    break;
                }
                if (NiObject_IsKindOf(&g_kRotationModifierRTTI, bCurrent_2))
                {
                    sig_2 = bCurrent_2;
                    break;
                }
            }
            if (sig_2)
            {
                lit = sig_2->GetBase();
            }
            aSrc5 = apParticleSystem;
            pElem9 = 4;
            count8 = MinUnsignedShort(count8, 0xffff / pElem9);
            nTmp = count8 * 2;
            n4 = count8 * 4;
            bVisible4 = new NiPoint3[n4];
            buffer5 = new Pt2[n4];
            bt5 = (unsigned short*)NiMalloc_00aa1070(nTmp * 3 * 2);
            for (unsigned int b2 = 0; b2 < count8; b2++)
            {
                float b6;
                int b3a;
                int bE4;
                b6 = lim3->GetAnimationSpeed();
                b3a = b2 * 4;
                bVisible4[b3a] = fnv_CreateShaderGeometry::operator*(b6, NiPoint3(kFloat_m1_01012054, 0.0f, kFloat_m1_01012054));
                bVisible4[b3a + 1] = fnv_CreateShaderGeometry::operator*(b6, NiPoint3(1.0f, 0.0f, kFloat_m1_01012054));
                bVisible4[b3a + 2] = fnv_CreateShaderGeometry::operator*(b6, NiPoint3(1.0f, 0.0f, 1.0f));
                bVisible4[b3a + 3] = fnv_CreateShaderGeometry::operator*(b6, NiPoint3(kFloat_m1_01012054, 0.0f, 1.0f));
                buffer5[b3a] = Pt2(0.0f, 1.0f);
                buffer5[b3a + 1] = Pt2(1.0f, 1.0f);
                buffer5[b3a + 2] = Pt2(1.0f, 0.0f);
                buffer5[b3a + 3] = Pt2(0.0f, 0.0f);
                bE4 = b2 * 6;
                bt5[bE4] = b3a;
                bt5[bE4 + 1] = b3a + 1;
                bt5[bE4 + 2] = b3a + 2;
                bt5[bE4 + 3] = b3a + 3;
                bt5[bE4 + 4] = b3a;
                bt5[bE4 + 5] = b3a + 2;
            }
            sA = new TriShape(new TriData(n4, bVisible4, 0, 0, buffer5, 1, 0, nTmp, bt5, 0, 0));
        }
        if (sA == 0)
        {
            return 0;
        }
        float fSpeed2;
        float D9;
        float pSel_;
        fSpeed2 = lim3->GetBase() + lim3->GetBaseVar() * (NiUnitRandom_00639780() - kDouble_0p5_01011588);
        desc4 = lim3->GetAngle() + lim3->GetAngleVar() * NiExp();
        playerPosA = lim3->GetAngle2() + lim3->GetAngle2Var() * NiExp();
        NiSinCosQ(playerPosA, &pSel_, &aPc1);
        NiSinCosQ(desc4, &dstEnd7, &D9);
        NiPoint3 diff2(dstEnd7 * aPc1, dstEnd7 * pSel_, D9);
        NiPoint3 v30 = fnv_CreateShaderGeometry::operator*(fSpeed2, diff2);
        kScale = lim3->GetScaleMult();
        Obj* boxA7;
        Obj* meanB;
        PartData* data8;
        Obj* CX;
        NiPoint3* pos5;
        PartCtrl* ct5;
        NiPoint3 local7;
        int modeB;
        Obj* spA;
        boxA7 = 0;
        spA = 0;
        CX = 0;
        meanB = 0;
        if (NiObject_IsKindOf(&g_kPrecipitationParticleRTTI_1_01202518, lim3))
        {
            boxA7 = NiObject_DynamicCast(&g_kPrecipitationParticleRTTI_1_01202518, lim3);
            Xform w0 = boxA7->GetObjA()->GetWorld();
            Xform w1 = boxA7->GetObjB()->GetWorld();
            Xform inv;
            w1.Invert(inv);
            XA = inv * w0;
            local7 = XA * v30;
            minPt3 = NiPoint3(-(boxA7->GetWidth() / kDouble_2_01011590), -(boxA7->GetHeight() / kDouble_2_01011590),
                         BSMIN(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
            mask2 = NiPoint3(boxA7->GetWidth() / kDouble_2_01011590, boxA7->GetHeight() / kDouble_2_01011590,
                        PrjMax_00404010(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
        }
        else if (NiObject_IsKindOf(&g_kPrecipitationParticleRTTI_2_01202510, lim3))
        {
            CX = NiObject_DynamicCast(&g_kPrecipitationParticleRTTI_2_01202510, lim3);
            Xform w0 = CX->GetObjA()->GetWorld();
            Xform w1 = CX->GetObjB()->GetWorld();
            Xform inv;
            w1.Invert(inv);
            XA = inv * w0;
            local7 = XA * v30;
            minPt3 =
                NiPoint3(-CX->GetWidth(), -CX->GetWidth(), BSMIN(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
            mask2 = NiPoint3(CX->GetWidth(), CX->GetWidth(), PrjMax_00404010(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
        }
        else if (NiObject_IsKindOf(&g_kPrecipitationGeometryRTTI_01202508, lim3))
        {
            spA = NiObject_DynamicCast(&g_kPrecipitationGeometryRTTI_01202508, lim3);
            Xform w0 = spA->GetObjA()->GetWorld();
            Xform w1 = spA->GetObjB()->GetWorld();
            Xform inv;
            w1.Invert(inv);
            XA = inv * w0;
            local7 = XA * v30;
            minPt3 =
                NiPoint3(-spA->GetWidth(), -spA->GetWidth(), BSMIN(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
            mask2 = NiPoint3(spA->GetWidth(), spA->GetWidth(), PrjMax_00404010(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
        }
        else if (NiObject_IsKindOf(&g_kPrecipitationParticleRTTI_0, lim3))
        {
            meanB = NiObject_DynamicCast(&g_kPrecipitationParticleRTTI_0, lim3);
            Xform m4 = meanB->GetShape(0)->GetWorld();
            Xform m6 = apParticleSystem->GetWorld();
            float radiusX;
            Xform minDistTmp;
            m6.Invert(minDistTmp);
            XA = minDistTmp * m4;
            local7 = XA * v30;
            Bnd m_ = *meanB->GetShape(0)->NiGeometry_GetModelBound();
            NiPoint3 kTargetCenter = m_.GetNavMeshData();
            radiusX = m_.GetRadius();
            minPt3 = NiPoint3(kTargetCenter.x - radiusX, kTargetCenter.y - radiusX,
                         BSMIN(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
            mask2 = NiPoint3(kTargetCenter.x + radiusX, kTargetCenter.y + radiusX,
                        PrjMax_00404010(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
        }
        else
        {
            delete sA;
            return 0;
        }
        int total5;
        total5 = pElem9 * count8;
        pos5 = new NiPoint3[total5];
        NiPoint3 node2;
        NiPoint3 D8 = fnv_CreateShaderGeometry::operator*(kScale, local7);
        for (int _k2 = 0; _k2 < count8; _k2++)
        {
            NiPoint3 p2;
            if (boxA7)
            {
                p2 = NiPoint3(boxA7->GetWidth() * (NiUnitRandom_00639780() - kDouble_0p5_01011588),
                         boxA7->GetHeight() * (NiUnitRandom_00639780() - kDouble_0p5_01011588), 0.0f);
                p2 = XA.m_rot * p2;
                p2 = D8 * NiUnitRandom_00639780() + p2;
            }
            else if (spA)
            {
                float scaled4;
                float saved6;
                float snB;
                float sp5;
                sp5 = spA->GetWidth() * NiUnitRandom_00639780();
                saved6 = NiUnitRandom_00639780() * NI_TWO_PI_011ccb34;
                NiSinCos(saved6, snB, scaled4);
                p2.x = sp5 * scaled4;
                p2.y = sp5 * snB;
                p2.z = (NiUnitRandom_00639780() - kDouble_0p5_01011588) * spA->GetHeight();
                p2 = XA.m_rot * p2;
                p2 = D8 * NiUnitRandom_00639780() + p2;
            }
            else if (CX)
            {
                float kCa2;
                float c1;
                float c13;
                float caX;
                float caTmp;
                float cr3;
                float cr5;
                cr5 = CX->GetWidth() * NiUnitRandom_00639780();
                caTmp = NiUnitRandom_00639780() * NI_TWO_PI_011ccb34;
                kCa2 = NiUnitRandom_00639780() * NI_TWO_PI_011ccb34;
                NiSinCos(caTmp, cr3, caX);
                NiSinCos(kCa2, c13, c1);
                p2.x = cr5 * c13 * caX;
                p2.y = cr5 * c13 * cr3;
                p2.z = cr5 * c1;
                p2 = XA.m_rot * p2;
                p2 = D8 * NiUnitRandom_00639780() + p2;
            }
            else
            {
                meanB->v42(&p2, &node2);
                p2 = D8 * NiUnitRandom_00639780() + p2;
            }
            for (int v18 = 0; v18 < pElem9; v18++)
            {
                pos5[pElem9 * _k2 + v18] = p2;
            }
        }
        data8 = new PartData(total5, 1, 1);
        data8->Activate(1);
        data8->SetDataConsistency(0, pos5, total5 * 0xc, 1);
        delete[] pos5;
        data8->SetActive(0, 0, 0, 3, total5, 0xc, 0xc);
        sA->ReplaceModelData(data8);
        int dot4;
        Bnd bound9 = *sA->NiGeometry_GetModelBound();
        bound9.SetRadius((mask2.x - minPt3.x) / kDouble_2_01011590);
        bound9.SetGridPosition(0.0f, 0.0f, 0.0f);
        sA->SetObjectBound(&bound9);
        modeB = 1;
        if (NiObject_IsExactKindOf(&ms_kRTTI_011f4aa0, apParticleSystem->GetParentObj()))
        {
            Obj* pAB = apParticleSystem->GetParentObj();
            modeB = pAB->GetMode();
        }
        if (aSrc5->GetProperty(5))
        {
            sA->AttachProperty(aSrc5->GetProperty(5));
        }
        if (aSrc5->GetProperty(0))
        {
            sA->AttachProperty(aSrc5->GetProperty(0));
        }
        sA->SetFlags(3);
        dot4 = abSnow != 0;
        ct5 = new PartCtrl(count8, lit, &local7, &minPt3, &mask2, dot4, modeB);
        sA->AttachProperty(ct5);
        ct5->SetSequenceTime(0x1e);
        PrepareObject(sA, 0, 0);
        return sA;
    }
    return 0;
}
}  // namespace fnv_CreateShaderGeometry

// GetMode: thin wrapper that queries a bit mask on the object itself.
struct NiBillboardNode : public GetFlagBits_Class
{
    int __thiscall NiBillboardNode_GetMode();
};

// @fnv 0x00639a10
// src: XBOX_DEBUG_PDB 0x00639a10
// pdb: NiBillboardNode::GetMode | Precipitation.obj | debug, upstream name already matches, high
int __thiscall NiBillboardNode::NiBillboardNode_GetMode()
{
    return GetFlagBits(7, 0);
}

struct ContNode_620
{
    int unk;
    ContNode_620* BSstrcat_00726070();
};

struct ContHead_620
{
    int unk;
};

struct ContOwner_620 : public ContHead_620, public ContNode_620
{
    ContOwner_620* ZoneEntry_QNextEntry();
};

// Returns the result of BSstrcat_00726070 cast to ContOwner_620*.
// @fnv 0x00620180
// src: XBOX_DEBUG_PDB 0x00620180
// pdb: ZoneEntry::QNextEntry | BGSZoneTargetListener.obj | debug, upstream name already matches, high
ContOwner_620* ContOwner_620::ZoneEntry_QNextEntry()
{
    return static_cast<ContOwner_620*>(BSstrcat_00726070());
}

// Four-byte list payload; shared Data is 16 bytes and would move the Link620 base from +4.
class ListPayloadWord
{
  public:
    int m_iValue;
};

class Link620
{
  public:
    Link620* Unlink(Link620* pkHead);

    Link620* m_pkNext;
};

class Node620 : public ListPayloadWord, public Link620
{
  public:
    ~Node620();
};

class NodeList620
{
  public:
    void BGSZoneTargetListener_RemoveZoneEntry(Node620* apZone);

    int unk00;
    Node620* m_pkHead;
};

// If pkNode is non-null, unlinks it from the list head via Unlink and deletes it.
// @fnv 0x006205e0
// src: XBOX_RETAIL_PDB 0x006205e0
// pdb: BGSZoneTargetListener::RemoveZoneEntry | BGSZoneTargetListener.obj | retail, call graph, high
// pdb params: apZone
void NodeList620::BGSZoneTargetListener_RemoveZoneEntry(Node620* apZone)
{
    if (!apZone)
        return;
    m_pkHead = static_cast<Node620*>(apZone->Unlink(m_pkHead));
    delete apZone;
}

extern int str_DFallout3PlatformsCommonCodeFallout;
extern int iSimType;
extern void* __cdecl AllocateHavokObject(unsigned int);
extern void __cdecl hkSingleton_hkError_replaceInstance(int);
extern void __cdecl hkSingleton_hkFileSystem_replaceInstance(int);
extern void __cdecl InitHavokPhysics();
extern void __cdecl hkMonitorStream_init();
extern void __cdecl bhkWorldCinfo_SetSimulationType(int);
extern "C" __declspec(dllimport) unsigned int __stdcall GetCurrentDirectoryA(unsigned int, char*);
struct Allocator622
{
    static __forceinline void* operator new(unsigned int nbytes)
    {
        return AllocateHavokObject(nbytes);
    }
    static void operator delete(void*);
};
struct HavokError_View : Allocator622
{
    unsigned int unk000;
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
    unsigned int unk088;
    unsigned int unk08c;
    unsigned int unk090;
    unsigned int unk094;
    unsigned int unk098;
    unsigned int unk09c;
    unsigned int unk0a0;
    unsigned int unk0a4;
    unsigned int unk0a8;
    unsigned int unk0ac;
    unsigned int unk0b0;
    unsigned int unk0b4;
    unsigned int unk0b8;
    unsigned int unk0bc;
    unsigned int unk0c0;
    unsigned int unk0c4;
    unsigned int unk0c8;
    unsigned int unk0cc;
    unsigned int unk0d0;
    unsigned int unk0d4;
    unsigned int unk0d8;
    unsigned int unk0dc;
    unsigned int unk0e0;
    unsigned int unk0e4;
    unsigned int unk0e8;
    unsigned int unk0ec;
    unsigned int unk0f0;
    unsigned int unk0f4;
    unsigned int unk0f8;
    unsigned int unk0fc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11c;
    unsigned int unk120;
    HavokError_View();
};
struct ConstructHavokStreambufFactory_Class : Allocator622
{
    int unk000, unk004;
    ConstructHavokStreambufFactory_Class();
};
struct ConstructIntSetting_GlobalObject
{
    int* __thiscall Int();
};
// @fnv 0x00624bf0
// src: COMMUNITY 0x00624bf0
void __cdecl HavokSystem_Init()
{
    AutoMemContext context(static_cast<MEM_CONTEXT>(16), true, (const char*)&str_DFallout3PlatformsCommonCodeFallout, 0xac);
    char path[260];
    InitHavokPhysics();
    hkMonitorStream_init();
    {
        HavokError_View* created = new HavokError_View;
        hkSingleton_hkError_replaceInstance((int)created);
        hkSingleton_hkFileSystem_replaceInstance((int)(new ConstructHavokStreambufFactory_Class));
        GetCurrentDirectoryA(0x104, path);
        ((InitHavokSystem_Class*)created)->InitHavokSystem(path);
        bhkWorldCinfo_SetSimulationType(*((ConstructIntSetting_GlobalObject*)&iSimType)->Int());
    }
}

struct ConstructEmptyMapStorage_Class
{
    ConstructEmptyMapStorage_Class();
    ~ConstructEmptyMapStorage_Class();
};

struct ConstructUnsignedLongMap_Class : public ConstructEmptyMapStorage_Class
{
    void EnsureComputedCapacity(int a);
    ConstructUnsignedLongMap_Class(int a);
};

// Constructs the object by calling the base constructor and then forwarding the argument to EnsureComputedCapacity.
// @fnv 0x00626560
// src: GUESS 0x00626560 (confidence: medium)
// pdb: hkMap<unsigned long,unsigned long,hkMapOperations<unsigned long>,hkContainerHeapAllocator>::hkMap<unsigned long,unsigned long,hkMapOperations<unsigned long>,hkContainerHeapAllocator> | HavokStream.obj | debug, object-file run extension, low
// pdb params: nelem
ConstructUnsignedLongMap_Class::ConstructUnsignedLongMap_Class(int a) : ConstructEmptyMapStorage_Class()
{
    EnsureComputedCapacity(a);
}

struct hkContainerHeapAllocator_Guard
{
    unsigned char m_uiFilterValue;
    int __thiscall hkContainerHeapAllocator_get(int owner, int arg);
};

struct D3DXShader_DynamicBitSet_unsigned_int_D3DXShader_CompilerHeap_AllocInContext_D3DXShader_CompilerHeap_FreeInContext
{
    void __thiscall EnsureCapacity(int result);
    void __thiscall EnsureComputedCapacity(int arg);
};

// Constructs a guard, calls its get with this and arg, then passes the result to this->EnsureCapacity.
// @fnv 0x00626600
// src: GUESS 0x00626600 (confidence: medium)
void __thiscall D3DXShader_DynamicBitSet_unsigned_int_D3DXShader_CompilerHeap_AllocInContext_D3DXShader_CompilerHeap_FreeInContext::EnsureComputedCapacity(int arg)
{
    hkContainerHeapAllocator_Guard guard = {};
    this->EnsureCapacity(guard.hkContainerHeapAllocator_get((int)this, arg));
}

struct GameSettingStub
{
    float* Float();
};
extern GameSettingStub fHitCasterSizeSmall;
extern GameSettingStub fHitCasterSizeLarge;
unsigned int bhkCollisionFilter_GetNewSystemGroup();

struct ConstructHitCaster_Class
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    int unk250;
    int unk254;
    int unk258;
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    int unk27C;
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int unk2B4;
    int unk2B8;
    int unk2BC;
    int unk2C0;
    int unk2C4;
    int unk2C8;
    int unk2CC;
    int unk2D0;
    int unk2D4;
    int unk2D8;
    int unk2DC;
    int unk2E0;
    int unk2E4;
    int unk2E8;
    int unk2EC;
    int unk2F0;
    int unk2F4;
    int unk2F8;
    int unk2FC;
    int unk300;
    int unk304;
    int unk308;
    int unk30C;
    int unk310;
    int unk314;
    int unk318;
    int unk31C;
    int unk320;
    int unk324;
    int unk328;
    int unk32C;
    int unk330;
    int unk334;
    int unk338;
    int unk33C;
    int unk340;
    int unk344;
    int unk348;
    int unk34C;
    int unk350;
    int unk354;
    int unk358;
    int unk35C;
    int unk360;
    int unk364;
    int unk368;
    int unk36C;
    int unk370;
    int unk374;
    int unk378;
    int unk37C;
    int unk380;
    int unk384;
    int unk388;
    int unk38C;
    int unk390;
    int unk394;
    int unk398;
    int unk39C;
    int unk3A0;
    int unk3A4;
    int unk3A8;
    int unk3AC;
    ConstructHitCaster_Class(float fValue, unsigned int uiValue);
    static void* operator new(unsigned int size);
    static void operator delete(void*);
};

extern ConstructHitCaster_Class* pObjConstructHitCaster_0;
extern ConstructHitCaster_Class* pObjConstructHitCaster_1;

// Returns the cached object for index 0 or 1, creating it from the corresponding float setting and bhkCollisionFilter_GetNewSystemGroup() when bCreate is set.
// @fnv 0x00626dd0
// src: XBOX_RETAIL_PDB 0x00626dd0
// pdb: HitCaster::GetInstance | HitCaster.obj | retail, upstream name already matches, high
// pdb params: eSize, abCreate
// pdb locals: presult
ConstructHitCaster_Class* HitCaster_GetInstance(int eSize, bool abCreate)
{
    ConstructHitCaster_Class* pObject = 0;
    if (eSize == 0)
    {
        if (!pObjConstructHitCaster_0 && abCreate)
            pObjConstructHitCaster_0 = new ConstructHitCaster_Class(*fHitCasterSizeSmall.Float(), bhkCollisionFilter_GetNewSystemGroup());
        pObject = pObjConstructHitCaster_0;
    }
    else if (eSize == 1)
    {
        if (!pObjConstructHitCaster_1 && abCreate)
            pObjConstructHitCaster_1 = new ConstructHitCaster_Class(*fHitCasterSizeLarge.Float(), bhkCollisionFilter_GetNewSystemGroup());
        pObject = pObjConstructHitCaster_1;
    }
    return pObject;
}

struct hkContainerHeapAllocator_State
{
    bool value;
    int hkContainerHeapAllocator_get(void* owner, int input);
};
struct hkLocalArray_hkpRigidBody_hkLocalArray_hkpRigidBody_Class
{
    void ReserveForCount(int result);
    void hkLocalArray_hkpRigidBody_hkLocalArray_hkpRigidBody(int input);
};
// Calls get with this and input, then passes the returned value to ReserveForCount.
// @fnv 0x00629a20
// src: COMMUNITY 0x00629a20
void hkLocalArray_hkpRigidBody_hkLocalArray_hkpRigidBody_Class::hkLocalArray_hkpRigidBody_hkLocalArray_hkpRigidBody(int input)
{
    hkContainerHeapAllocator_State state = {};
    ReserveForCount(state.hkContainerHeapAllocator_get(this, input));
}

struct HeapAllocator629;

struct IsPodTag629
{
};

void __cdecl ReserveMore629(HeapAllocator629& mem, void* array, int sizeElem);
void __cdecl Construct629(int* piDest, int iCount, const int& iValue, IsPodTag629 kTag);

// local form of hkArrayBase: 0x00629ad0 needs the /Od append/capacity split with the call at 0x0062a100; the shared form changes bytes.
class IntArray629
{
  public:
    int GetCapacity();
    void hkArrayBase_hkpRigidBody_pushBack(HeapAllocator629& kAlloc, const int& iValue);

    int* m_data;
    int m_iElementCount;
    int m_iCapacityState;
};

// Grows the array if it is at capacity, then constructs one element from iValue at the end and increments the count.
// @fnv 0x00629ad0
// src: XBOX_DEBUG_PDB 0x00629ad0
// pdb: hkArrayBase<bhkEntityListener *>::_pushBack | TESObjectCELL.obj | debug, call graph, medium
// pdb params: alloc, t
// pdb locals: assertBuf, ostr
void IntArray629::hkArrayBase_hkpRigidBody_pushBack(HeapAllocator629& kAlloc, const int& iValue)
{
    if (m_iElementCount == GetCapacity())
        ReserveMore629(kAlloc, this, sizeof(int));
    Construct629(m_data + m_iElementCount, 1, iValue, IsPodTag629());
    m_iElementCount++;
}


// Destructor for the map class that calls RemoveAll to clear all entries.
// RTTI at vtable 0x0104e150 identifies NiTMap<bhkRigidBody*, unsigned short>.
// @fnv 0x00629e50
// src: XBOX_DEBUG_PDB 0x00629e50
// pdb: NiTMap<bhkRigidBody *,unsigned short>::~NiTMap<bhkRigidBody *,unsigned short> | LoadedAreaBound.obj | debug, call graph (shared callers), high
template <>
NiTMap<bhkRigidBody*, unsigned short>::~NiTMap()
{
    RemoveAll();
}

// Forward this container's begin iterator (obtained through a stateless helper) to the clearing routine.

class A080Container;

struct A080Iterate
{
    void* Begin(A080Container* pkContainer);
};

class A080Container
{
  public:
    void ClearFrom(void* pvPosition);
    void ClearPhantomArrayAndFree();
};

// Clears the container starting from the position returned by A080Iterate::Begin on this container.
// @fnv 0x0062a080
// src: GUESS 0x0062a080 (confidence: medium)
// pdb: hkArray<hkpPhantom *,hkContainerHeapAllocator>::clearAndDeallocate | LoadedAreaBound.obj | debug, object-file run extension, low
void A080Container::ClearPhantomArrayAndFree()
{
    ClearFrom(A080Iterate().Begin(this));
}

struct NoAllocator62A
{
};

void __cdecl DestroyRange62A(void* pvFirst, void* pvLast, NoAllocator62A kAlloc);

class Range62A
{
  public:
    void* m_pvFirst;
    void* m_pvLast;

    void DestroyRange();
};

// Destroys the elements in [m_pvFirst, m_pvLast) via DestroyRange62A, then clears m_pvLast.
// @fnv 0x0062a120
void Range62A::DestroyRange()
{
    DestroyRange62A(m_pvFirst, m_pvLast, NoAllocator62A());
    m_pvLast = 0;
}

// Smart-reference destructor: release the referenced object, then the base reference goes.

class C1A50RefBase
{
  public:
    ~C1A50RefBase();
    void Reset(void* pvObject);
    void* m_pvObject;
};

class DestroyViewCaster_Class : public C1A50RefBase
{
  public:
    ~DestroyViewCaster_Class();
};

// Destructor that clears the referenced object by calling Reset with null.
// @fnv 0x00631a50
// src: GUESS 0x00631a50 (confidence: medium)
// pdb: ViewCaster::~ViewCaster | ViewCaster.obj | debug, object-file run extension, low
DestroyViewCaster_Class::~DestroyViewCaster_Class()
{
    Reset(0);
}

struct RainData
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
    virtual void SetVertices(int);
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void SetActive(int);
    virtual unsigned short GetActive();
    unsigned short GetShortAtOffset40();
    unsigned short GetFatigue();
};
struct RainProperty
{
    int GetMinLevel_00441110();
    int GetInterval_005f5f80();
};
struct RainGeometry
{
    RainProperty* NiAVObject_GetProperty(int);
    RainData* NiGeometry_GetModelData();
};
struct RainNode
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
    virtual void Remove(RainNode*);
    RainGeometry* NiNode_GetAt(int);
    void NiAVObject_SetAppCulled(int);
};
struct RainSmart
{
    RainNode* ptr;
    RainNode* Modelloader_GetReferencedThis();
    void Reset_Class_0066b0d0(RainNode*);
};
struct RainModel
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual const char* Path();
    int GetModelLength();
};
struct RainWeather
{
    float TESWeather_GetWeatherData(int, float, float);
    RainModel* PathingRequestCoveredMove_GetCoverLocation();
};
struct RainState
{
    int Sky_GetMode();
    RainWeather* TESMain_GetThread();
    RainWeather* GetSection_00825c00();
    float Sky_GetCurrentWeatherPct();
    bool GetWeatherUpdateFlag();
};
RainState* Sky_GetInstance();
struct RainMain
{
    bool GetCanBeAllRaces();
};
extern RainMain* g_TESSaveLoadGame_011de45c_2;
struct RainResource
{
    void* ptr;
    RainResource(int);
    ~RainResource();
};
struct RainManager
{
    bool ModelLoader_FindModel(const char*, RainResource*);
    void ModelLoader_ReleaseFile(const char*);
};
extern RainManager* g_modelLoader_011c3b3c;
int BSstricmp(const char*, const char*);
struct RainCell
{
    bool HasWater_004518e0();
};
struct RainPlayer
{
    RainCell* GetParentCell_008d6f30_2();
    float TESObjectREFR_GetRelevantWaterHeight();
};
extern RainPlayer* g_thePlayer_011dea3c_2;
struct RainVector
{
    float x, y, z;
};
struct RainCamera
{
    RainVector* NiAVObject_GetWorldTranslate();
};
struct RainView
{
    RainCamera* BSSceneGraph_GetCameraRoot();
};
RainView* Main_GetWorldSceneGraph();
struct RainSystem
{
    int unk00;
    RainSmart current, previous;
    RainNode* parent;
    float total;
    RainModel* cached;
    void Load(const char*);
    void QueuePrecipitationObject(RainModel*);
    void Precipitation_Update(float);
};
// Updates rain particle geometry for current and previous weather, adjusting active particle counts and visibility from blend and thresholds.
// @fnv 0x00636ed0
// src: XBOX_RETAIL_PDB 0x00636ed0
// pdb: Precipitation::Update | Precipitation.obj | retail, upstream name already matches, high
// pdb params: afSecondsPassed
// pdb locals: fCurrentPct, pLastWeather, fBeginPct, pSky, pCurrentWeather, bcull, fEndPct, pcurModel, pfileName, spmodel, ichild, fBR, pprecipProp, pchild, usnewActiveTris, usinstanceActive, usinstanceTris, pgeom, pgeomData
void RainSystem::Precipitation_Update(float afSecondsPassed)
{
    RainState* state8 = Sky_GetInstance();
    bool hide10 = state8->Sky_GetMode() == 1 || state8->Sky_GetMode() == 0;
    RainWeather* weatherA4 = state8->TESMain_GetThread();
    RainWeather* weatherB13 = state8->GetSection_00825c00();
    float blend4 = state8->Sky_GetCurrentWeatherPct();
    float thresholdA103 = weatherA4 ? weatherA4->TESWeather_GetWeatherData(6, 0.999f, 0.0f) : 0.0f;
    float thresholdB7 = weatherB13 ? weatherB13->TESWeather_GetWeatherData(7, 1.0f, 0.001f) : 0.001f;
    if (g_TESSaveLoadGame_011de45c_2->GetCanBeAllRaces())
    {
        if (previous.Modelloader_GetReferencedThis())
        {
            parent->Remove(previous.Modelloader_GetReferencedThis());
            previous.Reset_Class_0066b0d0(0);
        }
        if (current.Modelloader_GetReferencedThis())
        {
            parent->Remove(current.Modelloader_GetReferencedThis());
            current.Reset_Class_0066b0d0(0);
        }
        if (state8->GetSection_00825c00())
            Load(state8->GetSection_00825c00()->PathingRequestCoveredMove_GetCoverLocation()->Path());
        if (state8->TESMain_GetThread())
            Load(state8->TESMain_GetThread()->PathingRequestCoveredMove_GetCoverLocation()->Path());
    }
    else
    {
        if (cached)
        {
            RainModel* model = weatherA4->PathingRequestCoveredMove_GetCoverLocation();
            if (model && cached->GetModelLength() == model->GetModelLength() &&
                !BSstricmp(cached->Path(), model->Path()))
            {
                const char* path10 = weatherA4->PathingRequestCoveredMove_GetCoverLocation()->Path();
                RainResource resource28(0);
                if (g_modelLoader_011c3b3c->ModelLoader_FindModel(path10, &resource28))
                {
                    cached = 0;
                    Load(path10);
                    g_modelLoader_011c3b3c->ModelLoader_ReleaseFile(path10);
                }
            }
            else
            {
                cached = 0;
                QueuePrecipitationObject(model);
            }
        }
        else if (state8->GetWeatherUpdateFlag() && weatherA4)
            QueuePrecipitationObject(weatherA4->PathingRequestCoveredMove_GetCoverLocation());
    }
    if (blend4 >= 1.0 && previous.Modelloader_GetReferencedThis())
    {
        parent->Remove(previous.Modelloader_GetReferencedThis());
        previous.Reset_Class_0066b0d0(0);
    }
    total = 0.0f;
    if (current.Modelloader_GetReferencedThis() || previous.Modelloader_GetReferencedThis())
    {
        AddToGlobal(afSecondsPassed);
        if (g_thePlayer_011dea3c_2 && g_thePlayer_011dea3c_2->GetParentCell_008d6f30_2() && g_thePlayer_011dea3c_2->GetParentCell_008d6f30_2()->HasWater_004518e0())
        {
            if (Main_GetWorldSceneGraph()->BSSceneGraph_GetCameraRoot()->NiAVObject_GetWorldTranslate()->z < g_thePlayer_011dea3c_2->TESObjectREFR_GetRelevantWaterHeight())
                hide10 = true;
        }
        if (current.Modelloader_GetReferencedThis())
        {
            float alphaA7 = 0.0f;
            if (blend4 > thresholdA103)
                alphaA7 = (blend4 - thresholdA103) / (1.0f - thresholdA103);
            int indexA3 = 0;
            while (true)
            {
                RainGeometry* geomA41 = current.Modelloader_GetReferencedThis()->NiNode_GetAt(indexA3++);
                if (!geomA41)
                    break;
                RainProperty* propA13 =
                    (!geomA41->NiAVObject_GetProperty(3) ? false : geomA41->NiAVObject_GetProperty(3)->GetMinLevel_00441110() == 0x12)
                        ? geomA41->NiAVObject_GetProperty(3)
                        : 0;
                if (propA13)
                {
                    RainGeometry* trianglesA22 = geomA41;
                    RainData* dataA10 = trianglesA22->NiGeometry_GetModelData();
                    unsigned short perParticleA43 = dataA10->GetShortAtOffset40() / propA13->GetInterval_005f5f80();
                    unsigned short particlesA3 = (unsigned short)(propA13->GetInterval_005f5f80() * alphaA7);
                    unsigned short verticesA6 = perParticleA43 * particlesA3;
                    if (verticesA6 != dataA10->GetActive())
                    {
                        dataA10->SetActive(perParticleA43 * particlesA3);
                        if (particlesA3 > 0)
                            dataA10->SetVertices(dataA10->GetFatigue());
                        else
                            dataA10->SetVertices(0);
                    }
                    total += propA13->GetInterval_005f5f80() * alphaA7;
                }
            }
        }
        if (previous.Modelloader_GetReferencedThis())
        {
            float alphaB91 = 0.0f;
            if (blend4 < thresholdB7)
                alphaB91 = 1.0f - blend4 / thresholdB7;
            int indexB23 = 0;
            while (true)
            {
                RainGeometry* geomB15 = previous.Modelloader_GetReferencedThis()->NiNode_GetAt(indexB23++);
                if (!geomB15)
                    break;
                RainProperty* propB11 =
                    (!geomB15->NiAVObject_GetProperty(3) ? false : geomB15->NiAVObject_GetProperty(3)->GetMinLevel_00441110() == 0x12)
                        ? geomB15->NiAVObject_GetProperty(3)
                        : 0;
                if (propB11)
                {
                    RainGeometry* trianglesB23 = geomB15;
                    RainData* dataB18 = trianglesB23->NiGeometry_GetModelData();
                    unsigned short perParticleB10 = dataB18->GetShortAtOffset40() / propB11->GetInterval_005f5f80();
                    unsigned short particlesB22 = (unsigned short)(propB11->GetInterval_005f5f80() * alphaB91);
                    unsigned short verticesB18 = perParticleB10 * particlesB22;
                    if (verticesB18 != dataB18->GetActive())
                    {
                        dataB18->SetActive(perParticleB10 * particlesB22);
                        if (particlesB22 > 0)
                            dataB18->SetVertices(dataB18->GetFatigue());
                        else
                            dataB18->SetVertices(0);
                    }
                    total += propB11->GetInterval_005f5f80() * alphaB91;
                }
            }
        }
    }
    if (current.Modelloader_GetReferencedThis())
    {
        if (hide10)
            current.Modelloader_GetReferencedThis()->NiAVObject_SetAppCulled(1);
        else
            current.Modelloader_GetReferencedThis()->NiAVObject_SetAppCulled(0);
    }
    if (previous.Modelloader_GetReferencedThis())
    {
        if (hide10)
            previous.Modelloader_GetReferencedThis()->NiAVObject_SetAppCulled(1);
        else
            previous.Modelloader_GetReferencedThis()->NiAVObject_SetAppCulled(0);
    }
}

class NiObject_Class
{
  public:
    NiObject_Class();
    virtual ~NiObject_Class();
    int unk04;
};

class NiTPrimitiveArray_NiAdditionalGeometryData_NiAGDDataBlock
{
  public:
    NiTPrimitiveArray_NiAdditionalGeometryData_NiAGDDataBlock(unsigned int uiMaxSize, unsigned int uiGrowBy);
    ~NiTPrimitiveArray_NiAdditionalGeometryData_NiAGDDataBlock();
    void NiTArray_char_NiTMallocInterface_char_RemoveAll();
    void* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;
};

class NiAdditionalGeometryData_NiAGDDataStream
{
  public:
    NiAdditionalGeometryData_NiAGDDataStream();
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
};

class NiAdditionalGeometryData : public NiObject_Class
{
  public:
    NiAdditionalGeometryData(unsigned short usVertexCount, unsigned int uiDataStreamCount, int uiD3DStream);
    virtual ~NiAdditionalGeometryData();
    int m_iFadeIndex;              // +0x08
    unsigned short m_usType;       // +0x0c
    unsigned int m_uiCount;        // +0x10
    NiAdditionalGeometryData_NiAGDDataStream* m_pkEntryArray;  // +0x14
    int m_iParam;                  // +0x18
    NiTPrimitiveArray_NiAdditionalGeometryData_NiAGDDataBlock m_kArray;         // +0x1c
};

// @fnv 0x00639830
// src: XBOX_DEBUG_PDB 0x00639830
// pdb: NiAdditionalGeometryData::NiAdditionalGeometryData | Precipitation.obj | debug, call graph, high
// pdb params: usVertexCount, uiDataStreamCount, uiD3DStream
NiAdditionalGeometryData::NiAdditionalGeometryData(unsigned short usVertexCount, unsigned int uiDataStreamCount, int uiD3DStream) : m_kArray(0, 1)
{
    m_iFadeIndex = 0;
    m_usType = usVertexCount;
    m_uiCount = uiDataStreamCount;
    m_pkEntryArray = new NiAdditionalGeometryData_NiAGDDataStream[uiDataStreamCount];
    m_kArray.NiTArray_char_NiTMallocInterface_char_RemoveAll();
    m_iParam = uiD3DStream;
}

class SceneNode63;
class SceneObject63
{
  public:
    SceneNode63* GetParent();
};
class SceneNode63
{
  public:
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
    virtual void slot0a();
    virtual void slot0b();
    virtual void slot0c();
    virtual void slot0d();
    virtual void slot0e();
    virtual void slot0f();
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
    virtual void slot1a();
    virtual void slot1b();
    virtual void slot1c();
    virtual void slot1d();
    virtual void slot1e();
    virtual void slot1f();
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
    virtual void slot2a();
    virtual void slot2b();
    virtual void slot2c();
    virtual void slot2d();
    virtual void slot2e();
    virtual void slot2f();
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
    virtual void InsertChild(SceneObject63* object);
};
class ScenePointer63
{
  public:
    SceneObject63* object;
    ~ScenePointer63();
    void operator=(int value);
    bool IsNotEqualTo(int value) const;
    SceneObject63* Get();
};
class SkyOwned63
{
  public:
    virtual ~SkyOwned63();
};
// pdb: class SkySound, size 0x1c (here 0x1), 5 members
class SkySound
{
  public:
    ~SkySound();
};
// The shared list template does not declare the destructor used by this specialization.
#include "../../include/BSSimpleList.h"

class Sky_View
{
  public:
    virtual ~Sky_View();
    ScenePointer63 scene;
    ScenePointer63 auxiliary;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    SkyOwned63* owned20;
    SkyOwned63* owned24;
    SkyOwned63* owned28;
    SkyOwned63* owned2c;
    SkyOwned63* owned30;
    SkyOwned63* owned34;
    SkyOwned63* owned38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    unsigned int unkb8;
    unsigned int unkbc;
    unsigned int unkc0;
    unsigned int unkc4;
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    unsigned int unkd8;
    unsigned int unkdc;
    unsigned int unke0;
    unsigned int unke4;
    unsigned int unke8;
    unsigned int unkec;
    unsigned int unkf0;
    unsigned int unkf4;
    unsigned int unkf8;
    BSSimpleList<SkySound*>* sounds;
};
// Deletes the owned objects, detaches the scene object from its parent, clears both scene pointers, deletes all sounds and frees the sound list.
// @fnv 0x0063a0b0
// src: XBOX_DEBUG_PDB 0x0063a0b0
// pdb: Sky::~Sky | Sky.obj | debug, object-file gap fill, medium
// pdb locals: pCurrentNode
Sky_View::~Sky_View()
{
    if (owned20)
        delete owned20;
    if (owned24)
        delete owned24;
    if (owned2c)
        delete owned2c;
    if (owned28)
        delete owned28;
    if (owned30)
        delete owned30;
    if (owned34)
        delete owned34;
    if (owned38)
        delete owned38;
    auxiliary = 0;
    if (scene.IsNotEqualTo(0) && scene.Get()->GetParent())
        scene.Get()->GetParent()->InsertChild(scene.Get());
    scene = 0;
    for (BSSimpleList<SkySound*>* item = sounds; item && item->GetItem(); item = item->GetNext())
        delete item->GetItem();
    sounds->RemoveAll();
    delete sounds;
}

// hkFileSystem : hkReferencedObject, hkSingleton<hkFileSystem>.
struct ConstructHkReferencedObject_Class
{
    virtual ~ConstructHkReferencedObject_Class();
    unsigned short memorySizeAndFlags, referenceCount;
    ConstructHkReferencedObject_Class();
};
struct GetItem_Class_006815c0
{
    GetItem_Class_006815c0();
};
struct hkFileSystem : ConstructHkReferencedObject_Class, GetItem_Class_006815c0
{
    hkFileSystem();
    virtual ~hkFileSystem();
};
// Constructs the object by running the base class constructors; the body is empty.
// @fnv 0x00624e00
// src: GUESS 0x00624e00 (confidence: low)
hkFileSystem::hkFileSystem()
{}

struct SetFlags_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    unsigned int unk10;

    void bhkWorldObject_ClearFlags(int mask);
};

// @fnv 0x00628f70
// src: XBOX_PDB 0x00628f70
void SetFlags_Class::bhkWorldObject_ClearFlags(int mask)
{
    unk10 &= ~mask;
}

struct ShapeList62b3
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual unsigned int GetChildShapeKey(int iKey);
    int bhkShapeCollection_GetFirstKey();
    int InvokeVirtualOnResult(int iKey);
};

struct Shape62b3
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual ShapeList62b3* GetContainer();
    int bhkShape_QMaterial();
};

struct WorldObject62b3
{
    Shape62b3* bhkWorldObject_GetShape();
    bhkFilter bhkWorldObject_GetCollisionFilter();
};

extern ConstructGameFloatSetting_GlobalObject fBuoyancyMultBody;
extern SettingT<GameSettingCollection> fBuoyancyMultExtremity;

// Averages GetMaterialBuoyancy over the object's child shapes (or uses the single shape), then scales by a filter-dependent multiplier and returns the mass.
// @fnv 0x0062b310
// src: XBOX_DEBUG_PDB 0x0062b310
// pdb: TESHavokUtilities::GetTotalBuoyancy | TEShavokUtilities.obj | debug, object-file gap fill, medium
// pdb params: apBody
// pdb locals: fbuoyancy, pshape, fbodybuoyancy, pshapeCol, filter, icount, key
float GetObjectMass(WorldObject62b3* pkObject)
{
    float fMass = 0.0f;
    Shape62b3* pkWorldShape = pkObject->bhkWorldObject_GetShape();
    ShapeList62b3* pkChildList = pkWorldShape->GetContainer();
    if (pkChildList)
    {
        int iCount = 0;
        int iKey = pkChildList->bhkShapeCollection_GetFirstKey();
        while (iKey != -1)
        {
            fMass += TESHavokUtilities_GetMaterialBuoyancy(pkChildList->GetChildShapeKey(iKey));
            iCount++;
            iKey = pkChildList->InvokeVirtualOnResult(iKey);
        }
        fMass /= iCount;
    }
    else
    {
        fMass = TESHavokUtilities_GetMaterialBuoyancy(pkWorldShape->bhkShape_QMaterial());
    }
    float fMult = 1.0f;
    bhkFilter kFilter = pkObject->bhkWorldObject_GetCollisionFilter();
    if (CFilter_QBipLayer(&kFilter))
    {
        if (fMass > 0.0)
        {
            switch (kFilter.CFilter_GetBipedPart())
            {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 8:
            case 11:
            case 14:
                fMult = *fBuoyancyMultBody.Float();
                break;
            case 6:
            case 7:
            case 9:
            case 10:
            case 12:
            case 13:
            case 15:
            case 16:
            case 22:
                fMult = *fBuoyancyMultExtremity.Float();
                break;
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
                fMult = 0.0f;
                break;
            }
        }
        else
        {
            fMult = *fBuoyancyMultBody.Float();
        }
    }
    fMass *= fMult;
    return fMass;
}

struct Sub10
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

struct TargetObj
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    Sub10 sub10;
};

TargetObj* __fastcall Bipedanim_GetReferenceFlagsOrZero(void* self);

struct ClassA
{
    void bhkShapeCollection_GetFirstKey();
};

// Calls Bipedanim_GetReferenceFlagsOrZero to obtain a TargetObj from this, then invokes v2 on its sub10 member.
// @fnv 0x0062b480
// src: XBOX_DEBUG_PDB 0x0062b480
// pdb: bhkShapeCollection::GetFirstKey | TEShavokUtilities.obj | debug, upstream name already matches, high
// pdb locals: pc
void ClassA::bhkShapeCollection_GetFirstKey()
{
    TargetObj* p = Bipedanim_GetReferenceFlagsOrZero(this);
    p->sub10.v2();
}

namespace fnv_InvokeVirtualOnReferenceData {
struct InvokeVirtualOnReferenceData_Virtual
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c(int arg);
};

struct InvokeVirtualOnReferenceData_Result
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    InvokeVirtualOnReferenceData_Virtual unk10;
};

void* __fastcall Bipedanim_GetReferenceFlagsOrZero(void* object);

struct InvokeVirtualOnReferenceData_Class
{
    void __thiscall InvokeVirtualOnResult(int arg);
};

// Calls Bipedanim_GetReferenceFlagsOrZero on this, then invokes vf0c(arg) on the virtual object at offset 0x10 of the returned result.
// @fnv 0x0062b4b0
// src: GUESS 0x0062b4b0 (confidence: low)
void InvokeVirtualOnReferenceData_Class::InvokeVirtualOnResult(int arg)
{
    InvokeVirtualOnReferenceData_Result* result = static_cast<InvokeVirtualOnReferenceData_Result*>(Bipedanim_GetReferenceFlagsOrZero(this));
    result->unk10.vf0c(arg);
}
}  // namespace fnv_InvokeVirtualOnReferenceData

struct Stars : ObjBaseA
{
    int m_auiShapeKeys;
    GO m_go;
    float m_f;
    Stars();
};
// Initializes m_go to 0 and m_f to 0.0f.
// @fnv 0x0063fc70
// src: GUESS 0x0063fc70 (confidence: low)
// pdb: Stars::Stars | Stars.obj | debug, object-file run extension, low
Stars::Stars() : m_go(0)
{
    m_go = 0;
    m_f = 0.0f;
}

class PathingSolutionBase
{
  public:
    PathingSolutionBase();
    virtual ~PathingSolutionBase();
    int unk04;
};

extern int g_iCellMoppCount;

class CellMopp : public PathingSolutionBase
{
  public:
    NiTObjectArray_NiPointer_bhkRigidBody_Holder m_kHolder;

    CellMopp();
    virtual ~CellMopp();
};

// After the base constructor, calls m_kHolder.NiTObjectArray_NiPointer_bhkRigidBody::NiTObjectArray_NiPointer_bhkRigidBody(0, 1) and increments g_iCellMoppCount.
// @fnv 0x00621d10
// src: XBOX_DEBUG_PDB 0x00621d10
// pdb: CellMopp::CellMopp | CellMopp.obj | debug, call graph, high
CellMopp::CellMopp()
{
    m_kHolder.NiTObjectArray_NiPointer_bhkRigidBody_NiTObjectArray(0, 1);
    g_iCellMoppCount++;
}

struct TagA626
{
    int hkContainerHeapAllocator_get(void* pkOwner);
};

class hkDataArrayNative
{
  public:
    ~hkDataArrayNative();
};

class DestroyUnsignedLongMap_Class : public hkDataArrayNative
{
  public:
    ~DestroyUnsignedLongMap_Class();
    void ProcessArgument(int iValue);
};

// Destructor that calls ProcessArgument with the result of get on a temporary TagA626.
// @fnv 0x006264f0
// src: GUESS 0x006264f0 (confidence: medium)
// pdb: hkMap<unsigned long,unsigned long,hkMapOperations<unsigned long>,hkContainerHeapAllocator>::~hkMap<unsigned long,unsigned long,hkMapOperations<unsigned long>,hkContainerHeapAllocator> | HavokStream.obj | debug, object-file run extension, low
DestroyUnsignedLongMap_Class::~DestroyUnsignedLongMap_Class()
{
    ProcessArgument(TagA626().hkContainerHeapAllocator_get(this));
}

struct DestroyHitCaster_Node;
class DestroyHitCaster_Pointer
{
  public:
    ~DestroyHitCaster_Pointer();
    DestroyHitCaster_Pointer& operator=(DestroyHitCaster_Node* pkObject);
    DestroyHitCaster_Node* m_pObject;
};
class DestroyHitCaster_Base
{
  public:
    ~DestroyHitCaster_Base();
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    int unk250;
    int unk254;
    int unk258;
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    int unk27C;
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int unk2B4;
    int unk2B8;
    int unk2BC;
    int unk2C0;
    int unk2C4;
    int unk2C8;
    int unk2CC;
    int unk2D0;
    int unk2D4;
    int unk2D8;
    int unk2DC;
    int unk2E0;
    int unk2E4;
    int unk2E8;
    int unk2EC;
    int unk2F0;
    int unk2F4;
    int unk2F8;
    int unk2FC;
    int unk300;
    int unk304;
    int unk308;
    int unk30C;
    int unk310;
    int unk314;
    int unk318;
    int unk31C;
    int unk320;
    int unk324;
    int unk328;
    int unk32C;
    int unk330;
    int unk334;
    int unk338;
    int unk33C;
    int unk340;
    int unk344;
    int unk348;
    int unk34C;
    int unk350;
    int unk354;
    int unk358;
    int unk35C;
    int unk360;
    int unk364;
    int unk368;
    int unk36C;
    int unk370;
    int unk374;
    int unk378;
    int unk37C;
    int unk380;
    int unk384;
    int unk388;
    int unk38C;
    int unk390;
    int unk394;
    int unk398;
    int unk39C;
};
class DestroyHitCaster_Class : public DestroyHitCaster_Base
{
  public:
    ~DestroyHitCaster_Class();
    DestroyHitCaster_Pointer m_spNode;
};

// Sets m_spNode to zero in the destructor of DestroyHitCaster_Class.
// @fnv 0x00626930
// src: GUESS 0x00626930 (confidence: medium)
// pdb: HitCaster::~HitCaster | HitCaster.obj | retail, object-file run extension, low
DestroyHitCaster_Class::~DestroyHitCaster_Class()
{
    m_spNode = 0;
}

#include <xmmintrin.h>
struct __declspec(align(16)) BoundaryVector
{
    __m128 value;
    void GetItem_Class_006815c0();
    void SetVectorComponents(float, float, float, float);
    const float& GetVectorElement(unsigned int) const;
    void SetValue(const BoundaryVector*);
};
struct BoundaryBox
{
    BoundaryVector min, max;
    void ExtraFollowerSwimBreadcrumb();
    void AssignFields(const BoundaryBox*);
};
struct __declspec(align(16)) ConstructAabbPhantomCinfo_Class
{
    void* shape;
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    BoundaryBox box;
    ConstructAabbPhantomCinfo_Class();
    ~ConstructAabbPhantomCinfo_Class();
};
struct bhkAabbPhantom_View
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    bhkAabbPhantom_View(const ConstructAabbPhantomCinfo_Class*);
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
};
struct BoundaryPointer
{
    bhkAabbPhantom_View* ptr;
    void Reset_Class_0066b0d0(bhkAabbPhantom_View*);
    bhkAabbPhantom_View* Modelloader_GetReferencedThis();
};
struct BoundaryFilter
{
    unsigned int value;
    BoundaryFilter* CFilter_CFilter(int, unsigned int, int);
    void* Modelloader_GetReferencedThis();
};
struct BoundaryWorld
{
    void bhkWorld_Add(bhkAabbPhantom_View*);
};
BoundaryWorld* __fastcall TESObjectCELL_GetbhkWorld(TESObjectCELL*);
bool __fastcall GetSeenData(TESObjectCELL*);
struct BoundaryOwner
{
    int unk00, unk04;
    BoundaryPointer walls[6];
    int unk20, unk24, unk28, unk2c, unk30;
    float thickness, margin, exteriorHeight;
    void LoadedAreaBound_Create(TESObjectCELL*, const BoundaryBox*);
};

// Creates six boundary wall boxes around the input box using thickness and margin, then registers them with the cell's boundary world.
// @fnv 0x00627980
// src: XBOX_RETAIL_PDB 0x00627980
// pdb: LoadedAreaBound::Create | LoadedAreaBound.obj | retail, call graph, high
// pdb params: apCell, arboundAABB
// pdb locals: pworld, ui, maxExtent, minExtent, ci, bound, fheightOffset
void BoundaryOwner::LoadedAreaBound_Create(TESObjectCELL* apCell, const BoundaryBox* arboundAABB)
{
    BoundaryWorld* world = TESObjectCELL_GetbhkWorld(apCell);
    for (unsigned int i = 0; i < 6; ++i)
    {
        walls[i].Reset_Class_0066b0d0(0);
        ConstructAabbPhantomCinfo_Class wallDescriptor;
        BoundaryBox box;
        box.ExtraFollowerSwimBreadcrumb();
        BoundaryVector upperCorner;
        upperCorner.GetItem_Class_006815c0();
        BoundaryVector lowerCorner;
        lowerCorner.GetItem_Class_006815c0();
        float height = GetSeenData(apCell) ? 0.0f : exteriorHeight;
        switch (i)
        {
        case 0:
            upperCorner.SetVectorComponents(arboundAABB->max.GetVectorElement(0) + margin, arboundAABB->max.GetVectorElement(1) + margin,
                                     arboundAABB->min.GetVectorElement(2) - thickness, 0.0f);
            lowerCorner.SetVectorComponents(arboundAABB->min.GetVectorElement(0) - margin, arboundAABB->min.GetVectorElement(1) - margin,
                                     arboundAABB->min.GetVectorElement(2) - margin, 0.0f);
            break;
        case 1:
            upperCorner.SetVectorComponents(arboundAABB->max.GetVectorElement(0) + margin, arboundAABB->max.GetVectorElement(1) + margin,
                                     arboundAABB->max.GetVectorElement(2) + margin + height, 0.0f);
            lowerCorner.SetVectorComponents(arboundAABB->min.GetVectorElement(0) - margin, arboundAABB->min.GetVectorElement(1) - margin,
                                     arboundAABB->max.GetVectorElement(2) + height + thickness, 0.0f);
            break;
        case 2:
            upperCorner.SetVectorComponents(arboundAABB->max.GetVectorElement(0) + thickness,
                                     arboundAABB->min.GetVectorElement(1) - thickness,
                                     arboundAABB->max.GetVectorElement(2) + height + thickness, 0.0f);
            lowerCorner.SetVectorComponents(arboundAABB->min.GetVectorElement(0) - thickness,
                                     arboundAABB->min.GetVectorElement(1) - margin,
                                     arboundAABB->min.GetVectorElement(2) - thickness, 0.0f);
            break;
        case 3:
            upperCorner.SetVectorComponents(arboundAABB->min.GetVectorElement(0) - thickness,
                                     arboundAABB->max.GetVectorElement(1) + margin,
                                     arboundAABB->max.GetVectorElement(2) + height + thickness, 0.0f);
            lowerCorner.SetVectorComponents(arboundAABB->min.GetVectorElement(0) - margin, arboundAABB->min.GetVectorElement(1) - margin,
                                     arboundAABB->min.GetVectorElement(2) - thickness, 0.0f);
            break;
        case 4:
            upperCorner.SetVectorComponents(arboundAABB->max.GetVectorElement(0) + margin, arboundAABB->max.GetVectorElement(1) + margin,
                                     arboundAABB->max.GetVectorElement(2) + height + thickness, 0.0f);
            lowerCorner.SetVectorComponents(arboundAABB->max.GetVectorElement(0) + thickness,
                                     arboundAABB->min.GetVectorElement(1) - margin,
                                     arboundAABB->min.GetVectorElement(2) - thickness, 0.0f);
            break;
        case 5:
            upperCorner.SetVectorComponents(arboundAABB->max.GetVectorElement(0) + thickness,
                                     arboundAABB->max.GetVectorElement(1) + margin,
                                     arboundAABB->max.GetVectorElement(2) + height + thickness, 0.0f);
            lowerCorner.SetVectorComponents(arboundAABB->min.GetVectorElement(0) - thickness,
                                     arboundAABB->max.GetVectorElement(1) + thickness,
                                     arboundAABB->min.GetVectorElement(2) - thickness, 0.0f);
            break;
        }
        box.max.SetValue(&upperCorner);
        box.min.SetValue(&lowerCorner);
        wallDescriptor.box.AssignFields(&box);
        BoundaryFilter filter;
        wallDescriptor.shape = filter.CFilter_CFilter(0, bhkCollisionFilter_GetNewSystemGroup(), 0)->Modelloader_GetReferencedThis();
        walls[i].Reset_Class_0066b0d0(new bhkAabbPhantom_View(&wallDescriptor));
        world->bhkWorld_Add(walls[i].Modelloader_GetReferencedThis());
    }
}

// The adjacent point and transform use PDB NiPoint3/NiTransform layouts and calls 0x00439ef0/0x00476a80.
struct __declspec(align(16)) Vec628
{
    __m128 value;
    void hkVector4_hkVector4(float, float, float, float);
    float& GetVectorElement(int);
};
struct __declspec(align(16)) PhysicsTransform628
{
    Vec628 row0, row1, row2, translation;
    void hkTransform_View();
};
struct __declspec(align(16)) Bounds628
{
    Vec628 min, max;
    void ExtraFollowerSwimBreadcrumb();
    void hkAabb_setEmpty();
    void hkAabb_includePoint(const Vec628*);
};
struct Group628
{
    void* data;
    int count, capacity;
    Group628();
    ~Group628();
    int BSstrcat_00726070();
    struct Handle628*& NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(int);
    void hkArray_hkpRigidBody_hkContainerHeapAllocator_pushBack(Handle628**);
};
struct Provider628;
struct Geometry628;
struct Handle628
{
    Geometry628* TESDataHandler_GetWorldSpaceList();
};
struct Geometry628
{
    void* GetTargetList();
};
struct Collision628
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
    virtual void bounds(void*, Bounds628*);
    Provider628* GetThreshold();
};
struct Provider628 : Collision628
{
};
struct Shape628
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual int type();
};
struct ShapeWrapper628
{
    Shape628* GetFormID_0084e3a0_2();
};
struct BodyCollection628
{
    int getNumConstraints();
    ShapeWrapper628* GetEntry(int);
};
struct Smart628
{
    void* value;
    void* Modelloader_GetReferencedThis();
};
struct Controller628
{
    void bhkRagdollPenetrationUtil_Initialize(int, void*);
};
struct Body628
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
    virtual Collision628* collision();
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
    virtual void world(PhysicsTransform628*);
    virtual void v0f8();
    virtual void v0fc();
    virtual bool isActor();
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
    virtual void v190();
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
    virtual int actorArg();
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    Controller628* controller;
    bool IsNonZero(int);
    void* GetSourceFilesFromObject();
    BodyCollection628* GetReferenceFlags();
    void bhkRigidBody_SetNiPosition(const NiPoint3*);
    void SetLinearVelocity(const Vec628*);
    void SetAngularVelocity(const Vec628*);
    Smart628* MobileObject_DeleteCurrentProcess(Smart628*);
    void bhkRigidBody_GetAabbLocal(Bounds628*);
};
Body628* __cdecl TESHavokUtilities_FindCollidableRef(void*);
NiTransform* __cdecl HK2NI_00624ad0(NiTransform*, PhysicsTransform628*);
void __cdecl AppendSpawnedPtr(BodyCollection628*, Group628*);
Body628* __cdecl bhkEntity_Getbhk(const Handle628*);
float __cdecl HK2NI(float);
float __cdecl FloatAbs_00408840(float);
struct Mover628
{
    void LoadedAreaBound_GetGroundPos(Body628*, NiPoint3*, NiPoint3*);
    void MoveToDestination(Body628*, Group628*);
};
// Moves body, or its group, to a destination from LoadedAreaBound_GetGroundPos plus a bounds height, setting position and rotation, and zero velocity for group members.
// @fnv 0x00628f90
// pdb: LoadedAreaBound::WarpBody | LoadedAreaBound.obj | debug, object-file run extension, low
// pdb params: apBody, arWarpedBodies
// pdb locals: pw, warpLoc, nitransf, hktransf, bconstrained, pref, prb, warpDiff, i, pbodyA, constrainedSystemAabb, pworld, aabb, childWarpLoc, upVel, zero, pbody, pact, bodyAabb, nivertAdj
void Mover628::MoveToDestination(Body628* body, Group628* moved)
{
    if (body && !body->IsNonZero(32))
    {
        Body628* reference = TESHavokUtilities_FindCollidableRef(body->GetSourceFilesFromObject());
        NiPoint3 destination;
        PhysicsTransform628 world;
        world.hkTransform_View();
        body->world(&world);
        NiTransform transform;
        HK2NI_00624ad0(&transform, &world);
        LoadedAreaBound_GetGroundPos(reference, &transform.m_Translate, &destination);
        bool grouped = false;
        NiPoint3 delta = destination - transform.m_Translate;
        BodyCollection628* bodies = body->GetReferenceFlags();
        for (int scan = 0; scan < bodies->getNumConstraints() && !grouped; ++scan)
        {
            Shape628* shape = bodies->GetEntry(scan)->GetFormID_0084e3a0_2();
            grouped = shape->type() != 11;
        }
        if (grouped)
        {
            Group628 group;
            AppendSpawnedPtr(bodies, &group);
            Bounds628 bounds;
            bounds.ExtraFollowerSwimBreadcrumb();
            bounds.hkAabb_setEmpty();
            Collision628* collision = body->collision();
            for (int index = 0; index < group.BSstrcat_00726070(); ++index)
            {
                Bounds628 itemBounds;
                itemBounds.ExtraFollowerSwimBreadcrumb();
                Provider628* provider = collision->GetThreshold();
                provider->bounds(group.NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(index)->TESDataHandler_GetWorldSpaceList()->GetTargetList(), &itemBounds);
                bounds.hkAabb_includePoint(&itemBounds.max);
                bounds.hkAabb_includePoint(&itemBounds.min);
            }
            delta[2u] += bounds.max.GetVectorElement(2) - bounds.min.GetVectorElement(2);
            for (int moveIndex = 0; moveIndex < group.BSstrcat_00726070(); ++moveIndex)
            {
                NiPoint3 position;
                PhysicsTransform628 bodyWorld;
                bodyWorld.hkTransform_View();
                body->world(&bodyWorld);
                NiTransform bodyTransform;
                HK2NI_00624ad0(&bodyTransform, &bodyWorld);
                position = bodyTransform.m_Translate + delta;
                Body628* member = bhkEntity_Getbhk(group.NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(moveIndex));
                if (body != member)
                    moved->hkArray_hkpRigidBody_hkContainerHeapAllocator_pushBack(&group.NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(moveIndex));
                member->bhkRigidBody_SetNiPosition(&position);
                Vec628 rotation;
                rotation.hkVector4_hkVector4(0.0f, 0.0f, 0.01f, 0.0f);
                Vec628 velocity;
                velocity.hkVector4_hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
                member->SetLinearVelocity(&rotation);
                member->SetAngularVelocity(&velocity);
            }
            if (reference && reference->isActor())
            {
                Body628* actor = reference;
                if (actor->controller)
                {
                    Smart628 smart;
                    actor->controller->bhkRagdollPenetrationUtil_Initialize(reference->actorArg(), actor->MobileObject_DeleteCurrentProcess(&smart)->Modelloader_GetReferencedThis());
                }
            }
        }
        if (!grouped)
        {
            Bounds628 soloBounds;
            soloBounds.ExtraFollowerSwimBreadcrumb();
            body->bhkRigidBody_GetAabbLocal(&soloBounds);
            float height = HK2NI(soloBounds.max.GetVectorElement(2)) +
                           FloatAbs_00408840(HK2NI(soloBounds.min.GetVectorElement(2)));
            destination[2u] += height;
            body->bhkRigidBody_SetNiPosition(&destination);
            Vec628 rotation;
            rotation.hkVector4_hkVector4(0.0f, 0.0f, 0.01f, 0.0f);
            body->SetLinearVelocity(&rotation);
        }
    }
}

struct LocalSoundHandle
{
    int unk00, unk04, unk08;
    LocalSoundHandle();
    ~LocalSoundHandle();
    void Copy(const LocalSoundHandle*);
};
struct ConstructPrecipitation_Class
{
    LocalSoundHandle handle;
    int unk0c, unk10, unk14, unk18;
    ConstructPrecipitation_Class(LocalSoundHandle, int, int, int);
};
// Copies sound into handle, stores a, b and c in unk0c, unk10 and unk14, and zeroes unk18.
// @fnv 0x00639bf0
// src: GUESS 0x00639bf0 (confidence: medium)
// pdb: Precipitation::Precipitation | Precipitation.obj | retail, object-file run extension, low
ConstructPrecipitation_Class::ConstructPrecipitation_Class(LocalSoundHandle sound, int a, int b, int c)
{
    handle.Copy(&sound);
    unk0c = a;
    unk10 = b;
    unk14 = c;
    memset(&unk18, 0, sizeof(unk18));
}

class NiAVObject;

// These helpers are provided by the game; NiAVObject need only be forward declared here.
template <> NiPointer<NiAVObject>::NiPointer(NiAVObject* object);
template <> NiPointer<NiAVObject>::~NiPointer();
template <> NiPointer<NiAVObject>& NiPointer<NiAVObject>::operator=(const NiPointer<NiAVObject>& other);

struct SetAt_Array
{
    void* m_vtbl;
    NiPointer<NiAVObject>* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;

    void SetAt(unsigned int uiIndex, const NiPointer<NiAVObject>& element);
};

// Sets the element at uiIndex in m_pBase, updating m_usSize and m_usESize to track the array's logical size and non-null element count.
// @fnv 0x00622920
void SetAt_Array::SetAt(unsigned int uiIndex, const NiPointer<NiAVObject>& element)
{
    static NiPointer<NiAVObject> kZero(0);
    if (uiIndex >= m_usSize)
    {
        m_usSize = uiIndex + 1;
        if (element != kZero)
        {
            m_usESize++;
        }
    }
    else
    {
        if (element != kZero)
        {
            if (m_pBase[uiIndex] == kZero)
            {
                m_usESize++;
            }
        }
        else
        {
            if (m_pBase[uiIndex] != kZero)
            {
                m_usESize--;
            }
        }
    }
    m_pBase[uiIndex] = element;
}

namespace fnv_hkArrayBase_hkVector4_hkArrayBase_hkVector4 {
struct hkArray_hkpRigidBody_hkContainerHeapAllocator
{
    int a;
    int b;
    int c;
    hkArray_hkpRigidBody_hkContainerHeapAllocator* __thiscall hkArrayBase_hkVector4_hkArrayBase_hkVector4();
};

// @fnv 0x00629a80
// src: XBOX_PDB 0x00629a80
// pdb: BSSimpleArray<TESBoundObject *,1024>::IsInArray | TESNPC.obj | debug, object-file run extension, low
// pdb params: aValue
hkArray_hkpRigidBody_hkContainerHeapAllocator* __thiscall hkArray_hkpRigidBody_hkContainerHeapAllocator::hkArrayBase_hkVector4_hkArrayBase_hkVector4()
{
    a = 0;
    b = 0;
    c = 0x80000000;
    return this;
}
}  // namespace fnv_hkArrayBase_hkVector4_hkArrayBase_hkVector4


struct CB75D0Base
{
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    CB75D0Base();
    virtual ~CB75D0Base();
};

struct SecBase14
{
    int m_04;
    SecBase14();
    virtual ~SecBase14();
};

struct Member34
{
    int m_00;
    int m_04;
    int m_08;
    Member34();
    ~Member34();
};

extern ConstructIntSetting_GlobalObject uGridsToLoad;

struct TESWaterListener : CB75D0Base, SecBase14
{
    float m_1c;
    int* m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    Member34 m_34;
    TESWaterListener();
    virtual ~TESWaterListener();
};

// Initializes m_1c to 1.0f, reads a size from uGridsToLoad into m_28, and allocates an int array of m_28 squared elements into m_20.
// @fnv 0x0062e780
// src: GUESS 0x0062e780 (confidence: medium)
TESWaterListener::TESWaterListener() : m_1c(1.0f)
{
    m_28 = *uGridsToLoad.Int();
    int iSize = m_28 * m_28;
    m_20 = new int[iSize];
}

struct NiTMap_hkpRigidBody_bool_NiTMap_GlobalObject
{
    ~NiTMap_hkpRigidBody_bool_NiTMap_GlobalObject();
};
struct NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_View : NiTMap_hkpRigidBody_bool_NiTMap_GlobalObject
{
    virtual ~NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_View();
};
// Empty destructor for NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_View, a subclass of NiTMap_hkpRigidBody_bool_NiTMap_GlobalObject.
// @fnv 0x00631880
// src: EXE 0x00631880
// pdb: NiTMap<hkpRigidBody *,bool>::`scalar deleting destructor' | TESWaterListener.obj | retail, vtable slot, high
NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_View::~NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_View()
{}

// @fnv 0x00632ec0
// src: XBOX_DEBUG_PDB 0x00632ec0
// pdb: INIPrefSettingCollection::INIPrefSettingCollection | Renderer.obj | debug, upstream name already matches, high
INIPrefSettingCollection::INIPrefSettingCollection()
{}

struct Setting_View
{
    virtual ~Setting_View();
};
// @fnv 0x00632f60
// src: EXE 0x00632f60
// pdb: SettingT<BlendSettingCollection>::`scalar deleting destructor' | XBlendSettings.obj | retail, vtable slot, high
Setting_View::~Setting_View()
{}

struct ZoneTargetListenerView : BGSZoneTargetListener
{
    QNextEntry_Class* firstZone;
};
struct DeleteZoneEntry_DeleteView
{
    ~DeleteZoneEntry_DeleteView();
};
// Deletes every node in the firstZone linked list and sets firstZone to null.
// @fnv 0x006201c0
// src: XBOX_RETAIL_PDB 0x006201c0
// pdb: BGSZoneTargetListener::EmptyList | BGSZoneTargetListener.obj | retail, upstream name already matches, high
// pdb locals: pt, pnext
void BGSZoneTargetListener::BGSZoneTargetListener_EmptyList()
{
    QNextEntry_Class* current = static_cast<ZoneTargetListenerView*>(this)->firstZone;
    while (current)
    {
        QNextEntry_Class* next = reinterpret_cast<QNextEntry_Class*>(current->ZoneEntry_QNextEntry());
        delete reinterpret_cast<DeleteZoneEntry_DeleteView*>(current);
        current = next;
    }
    static_cast<ZoneTargetListenerView*>(this)->firstZone = 0;
}
