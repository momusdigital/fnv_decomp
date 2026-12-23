#include "../../include/SettingT.h"

// src/staging/blk_00620000_od.cpp: functions whose original source file is not known yet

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
extern int NiTMapBase_vftable_37; // src: EXE 0x0104e510 (old: DAT_0104e510)

struct FUN_006318b0_Class
{
    int* m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    FUN_006318b0_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool(int count);
};

// Sets the vtable, stores count, allocates count*4 zeroed bytes into m_data and returns this.
// @fnv 0x006318b0
// src: COMMUNITY 0x006318b0
// pdb: NiTMapBase<DFALL<NiTMapItem<hkpRigidBody *,bool> >,hkpRigidBody *,bool>::NiTMapBase<DFALL<NiTMapItem<hkpRigidBody *,bool> >,hkpRigidBody *,bool> | TESWaterListener.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
FUN_006318b0_Class* __thiscall FUN_006318b0_Class::NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool(int count)
{
    m_vtbl = &NiTMapBase_vftable_37;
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

extern int BGSZoneTargetListener_vftable; // src: EXE 0x0104d9e0 (old: DAT_0104d9e0)
struct BGSZoneTargetListener_View2 // src: XBOX_RETAIL_PDB 0x8242d1b8 (old: FUN_00620110_Class)
{
    int* m_vtbl;
    void BGSZoneTargetListener_Destructor();
    void __thiscall BGSZoneTargetListener_EmptyList();
};
// @fnv 0x00620110
// src: XBOX_RETAIL_PDB 0x8242d1b8
// pdb: BGSZoneTargetListener::~BGSZoneTargetListener | BGSZoneTargetListener.obj | debug, object-file gap fill, medium
void BGSZoneTargetListener_View2::BGSZoneTargetListener_Destructor()
{
    m_vtbl = (int*)&BGSZoneTargetListener_vftable;
    BGSZoneTargetListener_EmptyList();
}

struct FUN_006205a0_Class
{
    int bhkShape_QMaterial();
};
// @fnv 0x006205a0
// src: XBOX_PDB 0x006205a0
// pdb: TargetEntry::SetPositionAtHit | BGSZoneTargetListener.obj | debug, object-file gap fill, medium
// pdb params: arPos
int FUN_006205a0_Class::bhkShape_QMaterial()
{
    return *(int*)((char*)this + 0x10) & 0x1f;
}

struct T_
{
    void __thiscall SetValue(void*);
};

struct FUN_006205c0_Class
{
    void __thiscall ForwardToMember(void* arg);
};

// @fnv 0x006205c0
// pdb: TargetEntry::SetVelocityAtHit | BGSZoneTargetListener.obj | debug, object-file gap fill, medium
// pdb params: arVel
void __thiscall FUN_006205c0_Class::ForwardToMember(void* arg)
{
    ((T_*)((char*)this + 0x20))->SetValue(arg);
}

struct TESIdleForm;
// Returns the idle form from the given process, or null if the process pointer is null.
// @fnv 0x00621480
// src: XBOX_PDB 0x00621480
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

struct hkpCollisionInput_View // src: XBOX_DEBUG_PDB 0x8280aa50 (old: FUN_006218d0_Class)
{
    void __fastcall hkpCollisionInput_setTolerance(float);
};

// @fnv 0x006218d0
// src: XBOX_PDB 0x006218d0
// pdb: hkpCollisionInput::setTolerance | CameraCaster.obj | debug, upstream name already matches, high
// pdb params: t
void __fastcall hkpCollisionInput_View::hkpCollisionInput_setTolerance(float t)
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
struct bhkCharacterController_View24 // src: XBOX_RETAIL_PDB 0x8242d3d8 (old: FUN_00621ad0_Class)
{
    void __thiscall bhkCharacterController_GetWorld();
};
// Calls FUN_00621480 with the flags returned by GetFlags on the object obtained from FUN_00621a90().
// @fnv 0x00621ad0
// src: XBOX_PDB 0x00621ad0
// pdb: bhkCharacterController::GetWorld | CameraCaster.obj | retail, upstream name already matches, high
void __thiscall bhkCharacterController_View24::bhkCharacterController_GetWorld()
{
    bhkWorld_Getbhk(((BlkOffset08View*)((ObjHelper*)this)->bhkCharacterProxy_GethkShapePhantom())->GetFlags());
}

struct FUN_00621b20_Class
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
void __thiscall FUN_00621b20_Class::NiTimeController_SetPhase(float value)
{
    m_iThirdValue = value;
}

struct hkInplaceArray_View2 // src: XBOX_DEBUG_PDB 0x8280b1f8 (confidence: medium) (old: FUN_00621b40_Class)
{
    void __thiscall hkArray_Destructor_3();
    void __thiscall hkInplaceArray_Destructor_2();
};
// @fnv 0x00621b40
// src: XBOX_DEBUG_PDB 0x8280b1f8 (confidence: medium)
void __thiscall hkInplaceArray_View2::hkInplaceArray_Destructor_2()
{
    hkArray_Destructor_3();
}

struct ExtraFollowerSwimBreadcrumb // src: XBOX_DEBUG_PDB 0x824f2ec0 (old: FUN_00437c10)
{
    void __thiscall Init(void);
};
struct hkpRootCdPoint_View4 // src: XBOX_DEBUG_PDB 0x8280b500 (old: FUN_00621c40_Class)
{
    hkpRootCdPoint_View4* __thiscall hkpRootCdPoint_ctor(void);
};
// @fnv 0x00621c40
// src: XBOX_DEBUG_PDB 0x00621c40
// pdb: hkpRootCdPoint::hkpRootCdPoint | CameraCaster.obj | debug, call graph, high
hkpRootCdPoint_View4* __thiscall hkpRootCdPoint_View4::hkpRootCdPoint_ctor(void)
{
    ((ExtraFollowerSwimBreadcrumb*)this)->Init();
    return this;
}

extern "C" void __cdecl j_Deallocate_NiTNewInterface_V_NiPointer_VNiAVObject_SAXPAV_NiPointer_VNiAVObject_Z(int);
extern int NiTArray_vftable_16; // src: EXE 0x0104dc94 (old: DAT_0104dc94)

struct NiTArray_View91 // src: XBOX_DEBUG_PDB 0x8280c850 (old: FUN_00622780_Class)
{
    int* m_vtbl;
    int m_uiItemCount;
    void __thiscall NiTArray_Destructor_10();
};

// @fnv 0x00622780
// src: XBOX_DEBUG_PDB 0x8280c850
// pdb: NiTArray<NiPointer<bhkRigidBody>,NiTNewInterface<NiPointer<bhkRigidBody> > >::~NiTArray<NiPointer<bhkRigidBody>,NiTNewInterface<NiPointer<bhkRigidBody> > > | CellMopp.obj | debug, call graph (shared callers), medium
void __thiscall NiTArray_View91::NiTArray_Destructor_10()
{
    m_vtbl = &NiTArray_vftable_16;
    j_Deallocate_NiTNewInterface_V_NiPointer_VNiAVObject_SAXPAV_NiPointer_VNiAVObject_Z(m_uiItemCount);
}

struct NiTArray_View3 // src: XBOX_DEBUG_PDB 0x8280c908 (confidence: medium) (old: FUN_006228e0_shell)
{
    unsigned int NiTObjectArray_NiPointer_bhkRigidBody_SetAtGrow(unsigned int, void*);
    unsigned int NiTObjectArray_NiPointer_bhkRigidBody_Add(unsigned int arg);
};

// Calls FUN_006228e0 with the 16-bit value at offset 0xa of this object and the given argument, returning its result.
// @fnv 0x006227b0
// src: COMMUNITY 0x006227b0
// pdb: NiTArray<NiPointer<bhkRigidBody>,NiTNewInterface<NiPointer<bhkRigidBody> > >::Add | CellMopp.obj | debug, call graph, medium
// pdb params: element
unsigned int NiTArray_View3::NiTObjectArray_NiPointer_bhkRigidBody_Add(unsigned int arg)
{
    return NiTObjectArray_NiPointer_bhkRigidBody_SetAtGrow(*(unsigned short*)((char*)this + 0xa), (void*)arg);
}

struct hkpWorldObject_View8 // src: XBOX_DEBUG_PDB 0x8280d970 (old: FUN_00622f60_Class)
{
    hkStringPtr m_str;
    void __thiscall SetString(const char* s);
};
// @fnv 0x00622f60
// pdb: hkpWorldObject::setName | DecalCaster.obj | debug, object-file gap fill, medium
// pdb params: name
void __thiscall hkpWorldObject_View8::SetString(const char* apString)
{
    *(hkStringPtr*)((char*)this + 0x74) = apString;
}

struct TgtOps
{
    BSSimpleList<int*>* GetSourceFiles();
};
struct DecalCaster_View4 // src: XBOX_DEBUG_PDB 0x8280daa0 (old: FUN_00623070_Class)
{
    BSSimpleList<int*>* __thiscall DecalCaster_GetNumCollisions();
};
// @fnv 0x00623070
// src: COMMUNITY 0x00623070
// pdb: DecalCaster::QNumCollisions | DecalCaster.obj | debug, object-file gap fill, medium
BSSimpleList<int*>* __thiscall DecalCaster_View4::DecalCaster_GetNumCollisions()
{
    return reinterpret_cast<TgtOps*>(this)->GetSourceFiles()->GetNext();
}

namespace fnv_006232f0 {
struct TgtOps
{
    void* GetSourceFiles(int);
};
struct FUN_00807770_Class
{
    void __thiscall EvaluateValue_00807770();
};
struct DecalCaster_View5 // src: XBOX_DEBUG_PDB 0x8280ddd0 (old: FUN_006232f0_Class)
{
    void __thiscall DecalCaster_GetCollision(int a);
};
// Retrieves the source file object for index a and invokes its FUN_00807770 method.
// @fnv 0x006232f0
// src: COMMUNITY 0x006232f0
// pdb: DecalCaster::GetCollision | DecalCaster.obj | debug, upstream name already matches, high
// pdb params: aiIndex
void __thiscall DecalCaster_View5::DecalCaster_GetCollision(int aiIndex)
{
    ((FUN_00807770_Class*)((TgtOps*)this)->GetSourceFiles(aiIndex))->EvaluateValue_00807770();
}
}  // namespace fnv_006232f0

extern int bhkContactListener_vftable; // src: EXE 0x0104dd5c (old: DAT_0104dd5c)

struct hkpContactListener_View // src: XBOX_DEBUG_PDB 0x8280e1d0 (old: FUN_006234b0_Class)
{
    int* m_vtbl;
    void* __thiscall hkpContactListener_hkpContactListener();
    hkpContactListener_View* __thiscall UpdateState_006234b0();
};

// @fnv 0x006234b0
// src: GUESS 0x006234b0 (confidence: low)
hkpContactListener_View* __thiscall hkpContactListener_View::UpdateState_006234b0()
{
    hkpContactListener_hkpContactListener();
    m_vtbl = &bhkContactListener_vftable;
    return this;
}

struct hkpCdBody_View // src: XBOX_DEBUG_PDB 0x8280ede8 (old: FUN_00624020_Class)
{
    int m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_next;
    hkpCdBody_View* GetLastNode();
};

// Walks the m_next chain from this node and returns the last node, whose m_next is null.
// @fnv 0x00624020
hkpCdBody_View* hkpCdBody_View::GetLastNode()
{
    hkpCdBody_View* body = this;
    while (body->m_next)
        body = (hkpCdBody_View*)body->m_next;
    return body;
}

float __fastcall TESObjectREFR_GetByteIndexedTableValue(unsigned char*);

struct hkContactPointMaterial_View // src: XBOX_DEBUG_PDB 0x8280ee20 (old: FUN_00624050_Class)
{
    int m_vtbl;
    int m_uiItemCount;
    void* m_data;
    float __thiscall hkContactPointMaterial_getFriction();
};

// @fnv 0x00624050
// src: XBOX_PDB 0x00624050
// pdb: hkContactPointMaterial::getFriction | FOCollisionListener.obj | debug, upstream name already matches, high
float __thiscall hkContactPointMaterial_View::hkContactPointMaterial_getFriction()
{
    return TESObjectREFR_GetByteIndexedTableValue(reinterpret_cast<unsigned char*>(this) + 4);
}

// @fnv 0x006240b0
// src: XBOX_PDB 0x006240b0
// pdb: CFilter::GetBipedPart | FOCollisionListener.obj | debug, upstream name already matches, high
int bhkFilter::CFilter_GetBipedPart()
{
    return CFilter_GetPart();
}

extern int hkSingleton_s_instance_2; // src: XBOX_RETAIL_PDB 0x830feb14 (old: DAT_01268360)
struct hkReferencedObject_View30 // src: XBOX_RETAIL_PDB 0x8295ee00 (confidence: medium) (old: FUN_00c903b0_Class)
{
    void __thiscall ReleaseReference();
};
// If hkSingleton_s_instance_2 is set, calls its ReleaseReference method, then stores value into hkSingleton_s_instance_2.
// @fnv 0x006263c0
// src: COMMUNITY 0x006263c0
// pdb: hkSingleton<hkFileSystem>::replaceInstance | HavokStream.obj | debug, object-file run extension, low
// pdb params: t
void __cdecl hkSingleton_hkError_replaceInstance(int value)
{
    if (hkSingleton_s_instance_2)
        ((hkReferencedObject_View30*)hkSingleton_s_instance_2)->ReleaseReference();
    hkSingleton_s_instance_2 = value;
}

namespace fnv_006263f0 {
extern int hkSingleton_s_instance_3; // src: XBOX_RETAIL_PDB 0x830feb18 (old: DAT_01268364)
struct hkReferencedObject_View30 // src: XBOX_RETAIL_PDB 0x8295ee00 (confidence: medium) (old: FUN_00c903b0_Class)
{
    void __thiscall ReleaseReference();
};
void __cdecl hkSingleton_hkFileSystem_replaceInstance(int value);
// If hkSingleton_s_instance_3 is set, calls ReleaseReference on it, then stores value into hkSingleton_s_instance_3.
// @fnv 0x006263f0
// src: COMMUNITY 0x006263f0
// pdb: hkArray<HavokError::hkFileLine,hkContainerHeapAllocator>::hkArray<HavokError::hkFileLine,hkContainerHeapAllocator> | HavokStream.obj | debug, object-file run extension, low
void __cdecl hkSingleton_hkFileSystem_replaceInstance(int value)
{
    if (hkSingleton_s_instance_3)
        reinterpret_cast<hkReferencedObject_View30*>(hkSingleton_s_instance_3)->ReleaseReference();
    hkSingleton_s_instance_3 = value;
}
}  // namespace fnv_006263f0

struct hkMap_View3 // src: XBOX_DEBUG_PDB 0x82812b30 (old: FUN_00626560_Class)
{
    void __thiscall hkMap_Constructor(int);
};
struct hkPointerMap_View2 // src: XBOX_DEBUG_PDB 0x828129e0 (confidence: medium) (old: FUN_00626450_Class)
{
    hkPointerMap_View2* __thiscall hkPointerMap_Constructor();
};
// @fnv 0x00626450
// src: XBOX_DEBUG_PDB 0x828129e0 (confidence: medium)
// pdb: hkPointerMap<int,int,hkContainerHeapAllocator>::hkPointerMap<int,int,hkContainerHeapAllocator> | HavokStream.obj | debug, object-file run extension, low
hkPointerMap_View2* __thiscall hkPointerMap_View2::hkPointerMap_Constructor()
{
    ((hkMap_View3*)this)->hkMap_Constructor(0);
    return this;
}

struct FUN_00626470_Class
{
    void __thiscall hkPointerMap_int_int_hkContainerHeapAllocator_insert(int a, int b);
    void __thiscall CallAndForwardResult(int a, int b);
};

// @fnv 0x00626470
// src: XBOX_PDB 0x00626470
// pdb: hkPointerMap<int,int,hkContainerHeapAllocator>::insert | HavokStream.obj | debug, object-file run extension, low
// pdb params: key, val
void __thiscall FUN_00626470_Class::hkPointerMap_int_int_hkContainerHeapAllocator_insert(int a, int b)
{
    CallAndForwardResult(a, b);
}

struct hkPointerMap // src: XBOX_DEBUG_PDB 0x82812a48 (old: FUN_00626490_Class)
{
    int __thiscall LookupHashEntry(int key, int def);
    int __thiscall hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault(int key, int def);
};

// @fnv 0x00626490
// src: XBOX_PDB 0x00626490
// pdb: hkPointerMap<int,int,hkContainerHeapAllocator>::getWithDefault | HavokStream.obj | debug, object-file run extension, low
// pdb params: key, def
int __thiscall hkPointerMap::hkPointerMap_int_int_hkContainerHeapAllocator_getWithDefault(int key, int def)
{
    return LookupHashEntry(key, def);
}

struct hkMapBase_View // src: XBOX_RETAIL_PDB 0x82985248 (old: FUN_00cb18f0_t)
{
    int hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_remove(int);
};
struct FUN_006264b0_Class
{
    void hkPointerMap_int_int_hkContainerHeapAllocator_remove(int key);
};
// @fnv 0x006264b0
// src: XBOX_PDB 0x006264b0
// pdb: hkPointerMap<int,int,hkContainerHeapAllocator>::remove | HavokStream.obj | debug, object-file run extension, low
// pdb params: key
void FUN_006264b0_Class::hkPointerMap_int_int_hkContainerHeapAllocator_remove(int key)
{
    ((hkMapBase_View*)this)->hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_remove(key);
}

struct hkMapBase_View7 // src: XBOX_RETAIL_PDB 0x82985370 (old: FUN_00cb1a60_Class)
{
    void* __thiscall ResetEntries();
    void* __thiscall ResetEntries_Thunk();
};

// @fnv 0x006264d0
// src: GUESS 0x006264d0 (confidence: medium)
// pdb: hkPointerMap<int,int,hkContainerHeapAllocator>::clear | HavokStream.obj | debug, object-file run extension, low
void* __thiscall hkMapBase_View7::ResetEntries_Thunk()
{
    return ResetEntries();
}

struct FUN_00626660_Class
{
    char* m_vtbl;
    char* __thiscall ComputeValue_00626660(int idx);
};

// @fnv 0x00626660
// src: GUESS 0x00626660 (confidence: low)
char* FUN_00626660_Class::ComputeValue_00626660(int idx)
{
    return m_vtbl + idx * 8;
}

// @fnv 0x00626790
// pdb: hkArray<HavokError::hkFileLine,hkContainerHeapAllocator>::clearAndDeallocate | HavokStream.obj | debug, object-file gap fill, medium
void __cdecl NoOpLoop(int unused, int count)
{
    for (int i = 0; i < count; ++i)
    {
    }
}

struct hkpCollidable_View2 // src: XBOX_DEBUG_PDB 0x82813938 (old: FUN_00626d00_Class)
{
    void setCollisionFilterInfo(unsigned int flags);
};
// @fnv 0x00626d00
// src: XBOX_DEBUG_PDB 0x82813938
// pdb: hkpCollidable::setCollisionFilterInfo | HitCaster.obj | debug, object-file gap fill, medium
// pdb params: info
void hkpCollidable_View2::setCollisionFilterInfo(unsigned int flags)
{
    ((TESObjectREFR*)((char*)this + 0x14))->SetFlags(flags);
}

struct hkpWorld_View47 // src: XBOX_DEBUG_PDB 0x828159b8 (old: FUN_006288a0_Class)
{
    int* __thiscall getPhantoms();
};

// @fnv 0x006288a0
// src: XBOX_DEBUG_PDB 0x828159b8
int* hkpWorld_View47::getPhantoms()
{
    return (int*)((char*)this + 0x110);
}

struct bhkCharacterController_View2 // src: XBOX_DEBUG_PDB 0x82be4290 (old: Dummy629670)
{
    void __thiscall bhkCharacterListener_SetFlag(int aiFlags, bool abTF);
};

struct bhkCharacterListener_View // src: XBOX_DEBUG_PDB 0x82816cb0 (old: FUN_00629650_Class)
{
    void __thiscall bhkCharacterListener_SetStuckQuadruped(bool abTF);
};

// @fnv 0x00629650
// src: XBOX_PDB 0x00629650
// pdb: bhkCharacterListener::SetStuckQuadruped | LoadedAreaBound.obj | debug, upstream name already matches, high
// pdb params: abTF
void __thiscall bhkCharacterListener_View::bhkCharacterListener_SetStuckQuadruped(bool abTF)
{
    ((bhkCharacterController_View2*)this)->bhkCharacterListener_SetFlag(0x20, abTF);
}

struct bhkCharacterListener_View4 // src: XBOX_DEBUG_PDB 0x82816d48 (old: FUN_006296b0_Class)
{
    int m_auiShapeKeys;
    unsigned int m_flags;
    void __thiscall bhkCharacterListener_ClearFlag(unsigned int mask);
};

// @fnv 0x006296b0
// src: XBOX_PDB 0x006296b0
void __thiscall bhkCharacterListener_View4::bhkCharacterListener_ClearFlag(unsigned int mask)
{
    m_flags &= ~mask;
}

struct FUN_00629a80_Class
{
    int* m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    void __thiscall hkArrayBase_hkVector4_hkArrayBase_hkVector4();
    FUN_00629a80_Class* __thiscall ProcessAndReturnValue_006299a0();
};

// @fnv 0x006299a0
// src: GUESS 0x006299a0 (confidence: low)
// pdb: hkArray<hkpRigidBody *,hkContainerHeapAllocator>::hkArray<hkpRigidBody *,hkContainerHeapAllocator> | LoadedAreaBound.obj | debug, call graph, medium
FUN_00629a80_Class* __thiscall FUN_00629a80_Class::ProcessAndReturnValue_006299a0()
{
    hkArrayBase_hkVector4_hkArrayBase_hkVector4();
    return this;
}

extern int NiTMap_vftable_22; // src: EXE 0x0104e150 (old: DAT_0104e150)

struct NiTMapBase_View157 // src: XBOX_DEBUG_PDB 0x82817b70 (old: FUN_00629ba0_Class)
{
    int* m_vtbl;
    void* __thiscall InitArray(int);
};

struct NiTMapBase_View38 // src: XBOX_DEBUG_PDB 0x82817b70 (old: FUN_006299f0_Class)
{
    int* m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    void* __thiscall InitArray(int);
    NiTMapBase_View38* __thiscall Construct(int);
};

// @fnv 0x006299f0
// pdb: NiTMap<TESObjectREFR *,NiNode *>::NiTMap<TESObjectREFR *,NiNode *> | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: uiHashSize
NiTMapBase_View38* __thiscall NiTMapBase_View38::Construct(int aiValue)
{
    InitArray(aiValue);
    m_vtbl = &NiTMap_vftable_22;
    return this;
}

struct NiTMapBase_View158 // src: XBOX_RETAIL_PDB 0x82946d58 (old: FUN_00629e20_Class)
{
    void __thiscall NiTMapBase_SetValue(int a, int b, int c);
};

// Stores c at offset 4 and the low 16 bits of b at offset 8 of the object at a.
// @fnv 0x00629e20
// src: XBOX_RETAIL_PDB 0x82946d58
void __thiscall NiTMapBase_View158::NiTMapBase_SetValue(int pObject, int iValue, int sValue)
{
    *(int*)((char*)pObject + 4) = iValue;
    *(short*)((char*)pObject + 8) = (short)sValue;
}

struct Unk6b
{
    void FreeMemory(void*);
};

struct NiTMap_View134 // src: XBOX_DEBUG_PDB 0x828184c0 (old: FUN_00629ee0_Class)
{
    int m_vtbl;
    int m_auiShapeKeys;
    Unk6b m_unk;
    void __thiscall NiTMap_DeleteItem_3(void* param);
};

// Clears the short at offset 8 of param, then calls FreeMemory on the object at this+0xc with param.
// @fnv 0x00629ee0
// src: XBOX_DEBUG_PDB 0x828184c0
// pdb: NiTMap<bhkRigidBody *,unsigned short>::DeleteItem | LoadedAreaBound.obj | debug, vtable slot, medium
// pdb params: pkItem
void __thiscall NiTMap_View134::NiTMap_DeleteItem_3(void* param)
{
    *(short*)((char*)param + 8) = 0;
    ((Unk6b*)((char*)this + 0xc))->FreeMemory(param);
}

extern int BSSimpleArray_vftable_16; // src: EXE 0x0104e190 (old: DAT_0104e190)
struct AX
{
    void __thiscall BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};
struct FUN_00629fd0_Class : public AX
{
    AX* __thiscall BSSimpleArray_bhkRigidBody_1024_BSSimpleArray_bhkRigidBody_1024();
};
// Sets the object's vtable pointer to BSSimpleArray_vftable_16, calls FUN_006b3eb0 with 0, 0, and returns this.
// @fnv 0x00629fd0
// src: COMMUNITY 0x00629fd0
// pdb: BSSimpleArray<bhkRigidBody *,1024>::BSSimpleArray<bhkRigidBody *,1024> | LoadedAreaBound.obj | debug, object-file run extension, low
AX* __thiscall FUN_00629fd0_Class::BSSimpleArray_bhkRigidBody_1024_BSSimpleArray_bhkRigidBody_1024()
{
    *reinterpret_cast<int**>(this) = &BSSimpleArray_vftable_16;
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}

extern int BSSimpleArray_vftable_16; // src: EXE 0x0104e190 (old: DAT_0104e190)
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    int* m_vtbl;
    void Clear(bool);
    void __thiscall BSSimpleArray_bhkRigidBody_1024_dtor();
};
// @fnv 0x0062a000
// src: XBOX_DEBUG_PDB 0x0062a000
// pdb: BSSimpleArray<bhkRigidBody *,1024>::~BSSimpleArray<bhkRigidBody *,1024> | LoadedAreaBound.obj | debug, call graph (shared callers), high
void __thiscall BSSimpleArray_View::BSSimpleArray_bhkRigidBody_1024_dtor()
{
    m_vtbl = &BSSimpleArray_vftable_16;
    Clear(true);
}

void __fastcall hkpRayHitCollector_reset(void* p);
void __fastcall hkpWorldRayCastOutput_reset(void* p);
struct hkpClosestRayHitCollector_View3 // src: XBOX_DEBUG_PDB 0x82819cd0 (old: FUN_0062a290_Class)
{
    void __thiscall hkpClosestRayHitCollector_reset();
};
// @fnv 0x0062a290
// src: XBOX_PDB 0x0062a290
// pdb: hkpClosestRayHitCollector::reset | SpecificItemCollector.obj | debug, upstream name already matches, high
void __thiscall hkpClosestRayHitCollector_View3::hkpClosestRayHitCollector_reset()
{
    hkpWorldRayCastOutput_reset((char*)this + 0x10);
    hkpRayHitCollector_reset(this);
}

struct hkpWorldRayCastOutput_View // src: XBOX_DEBUG_PDB 0x82819d08 (old: FUN_0062a2b0_Class)
{
    void* __thiscall hkpShapeRayCastOutput_reset();
    void __thiscall hkpWorldRayCastOutput_reset();
};
// @fnv 0x0062a2b0
// src: XBOX_PDB 0x0062a2b0
// pdb: hkpWorldRayCastOutput::reset | SpecificItemCollector.obj | debug, upstream name already matches, high
void __thiscall hkpWorldRayCastOutput_View::hkpWorldRayCastOutput_reset()
{
    *(int*)((char*)this + 0x50) = 0;
    hkpShapeRayCastOutput_reset();
}

struct FUN_004a3d60_Class
{
    void __thiscall hkpShapeRayCastCollectorOutput_reset();
};
void __fastcall hkpShapeRayCastOutput__reset(void*);
struct hkpShapeRayCastOutput_View2 // src: XBOX_DEBUG_PDB 0x82819d40 (old: FUN_0062a2d0_Class)
{
    void __thiscall hkpShapeRayCastOutput_reset();
};
// @fnv 0x0062a2d0
// src: XBOX_PDB 0x0062a2d0
// pdb: hkpShapeRayCastOutput::reset | SpecificItemCollector.obj | debug, upstream name already matches, high
void __thiscall hkpShapeRayCastOutput_View2::hkpShapeRayCastOutput_reset()
{
    ((FUN_004a3d60_Class*)this)->hkpShapeRayCastCollectorOutput_reset();
    hkpShapeRayCastOutput__reset(this);
}

extern int bhkArrowTargetListener_vftable; // src: EXE 0x0104e254 (old: DAT_0104e254)
struct bhkArrowTargetListener // src: XBOX_DEBUG_PDB 0x82819f88 (old: FUN_0062a480_Class)
{
    int* m_vtbl;
    int m_auiShapeKeys;
    void __thiscall bhkEntityListener_Constructor(int);
    bhkArrowTargetListener* __thiscall bhkArrowTargetListener_bhkArrowTargetListener();
};
// Calls bhkEntityListener_Constructor(0), sets m_vtbl to &bhkArrowTargetListener_vftable, and returns this.
// @fnv 0x0062a480
// src: EXE 0x0062a480
// pdb: bhkArrowTargetListener::bhkArrowTargetListener | TESArrowTargetListener.obj | debug, upstream name already matches, high
bhkArrowTargetListener* __thiscall bhkArrowTargetListener::bhkArrowTargetListener_bhkArrowTargetListener()
{
    bhkEntityListener_Constructor(0);
    m_vtbl = &bhkArrowTargetListener_vftable;
    return this;
}

namespace fnv_00631780 {
extern int BSSimpleArray_vftable_17; // src: EXE 0x0104e4bc (old: DAT_0104e4bc)

struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void __thiscall Clear(bool);
};

struct FUN_00631780_Class
{
    int* m_vtbl;
    void __thiscall ResetVirtualTableAndClear_00631780();
};

// @fnv 0x00631780
// src: GUESS 0x00631780 (confidence: medium)
void __thiscall FUN_00631780_Class::ResetVirtualTableAndClear_00631780()
{
    m_vtbl = (int*)&BSSimpleArray_vftable_17;
    ((BSSimpleArray_View*)this)->Clear(true);
}
}  // namespace fnv_00631780

struct FUN_00632ce0_Class
{
    unsigned char __thiscall bhkPickData_GetPickFailed();
};

// @fnv 0x00632ce0
// src: XBOX_PDB 0x00632ce0
unsigned char __thiscall FUN_00632ce0_Class::bhkPickData_GetPickFailed()
{
    return ((unsigned char*)this)[0xac];
}

struct FUN_00632d00_Class
{
    int* __thiscall GetField600();
};
// @fnv 0x00632d00
int* FUN_00632d00_Class::GetField600()
{
    return *(int**)((char*)this + 0x600);
}

struct FUN_00633bf0_Class
{
    void __thiscall NiFogProperty_SetFogColor(const NiPoint3* p);
};

// Copies the NiPoint3 pointed to by p into the object's field at offset 0x20.
// @fnv 0x00633bf0
// src: COMMUNITY 0x00633bf0
// pdb: NiPointer<NiTriShape>::~NiPointer<NiTriShape> | Atmosphere.obj | debug, object-file run extension, low
void __thiscall FUN_00633bf0_Class::NiFogProperty_SetFogColor(const NiPoint3* apPoint)
{
    *(NiPoint3*)((char*)this + 0x20) = *apPoint;
}

struct FUN_00633c20_Class
{
    void __thiscall BSFogProperty_SetWaterDistance(float a, float b);
};
// @fnv 0x00633c20
// src: COMMUNITY 0x00633c20
void __thiscall FUN_00633c20_Class::BSFogProperty_SetWaterDistance(float a, float b)
{
    *(float*)((char*)this + 0x34) = a;
    *(float*)((char*)this + 0x38) = b;
}

struct FUN_00633c40_Class
{
    void BSFogProperty_SetFogHeight(float value);
};
// @fnv 0x00633c40
// src: COMMUNITY 0x00633c40
void FUN_00633c40_Class::BSFogProperty_SetFogHeight(float value)
{
    *(float*)((char*)this + 0x50) = value;
}

struct FUN_00633c60_Class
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
void __thiscall FUN_00633c60_Class::BSFogProperty_SetWaterColor(const NiPoint3& aPos)
{
    *(NiPoint3*)((char*)this + 0x54) = aPos;
}

struct FUN_006347a0_Class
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
int* __thiscall FUN_006347a0_Class::TESWeather_GetCloudTexture(int index)
{
    return (int*)((char*)this + 0x34 + index * 0xc);
}

// @fnv 0x00634850
NiColor& Clouds::GetPointAt(int index)
{
    return pColors[index];
}

extern float DAT_011ff8b4[4];

// Adds value to the element at idx in DAT_011ff8b4 when idx is less than 4.
// @fnv 0x006348b0
// pdb: SkyShaderProperty::GetBaseMap | Clouds.obj | debug, object-file run extension, low
void AddToFloatArray(unsigned short ausIndex, float value)
{
    if (ausIndex < 4)
        DAT_011ff8b4[ausIndex] += value;
}

extern float PrecipitationShader_fTime; // src: XBOX_RETAIL_PDB 0x830358d8 (confidence: medium) (old: DAT_011ae5d0)

// @fnv 0x006377c0
// src: XBOX_DEBUG_PDB 0x8282d5b0
void PrecipitationShader_UpdateTime(float value)
{
    PrecipitationShader_fTime += value;
}

struct FUN_00639a30_Class
{
    int m_auiShapeKeys[43];
    unsigned short m_flags;
    unsigned short __thiscall GetFlagBits(unsigned short mask, unsigned short shift);
};
// Returns the bits of m_flags selected by mask, shifted right by shift.
// @fnv 0x00639a30
unsigned short __thiscall FUN_00639a30_Class::GetFlagBits(unsigned short mask, unsigned short shift)
{
    return (m_flags & mask) >> shift;
}

int __fastcall NiTArray_char_NiTMallocInterface_char_GetEffectiveSize(void*);
struct NiPSysMeshEmitter_View5 // src: XBOX_DEBUG_PDB 0x8282fb68 (confidence: medium) (old: FUN_00639b00_Class)
{
    int __thiscall NiTArray_char_NiTMallocInterface_char_GetEffectiveSize_Thunk();
};
// @fnv 0x00639b00
// src: GUESS 0x00639b00 (confidence: medium)
// pdb: NiPSysMeshEmitter::GetGeometryEmitterCount | Precipitation.obj | debug, object-file run extension, low
int __thiscall NiPSysMeshEmitter_View5::NiTArray_char_NiTMallocInterface_char_GetEffectiveSize_Thunk()
{
    return NiTArray_char_NiTMallocInterface_char_GetEffectiveSize((char*)this + 0x54);
}

struct FUN_00639ce0_Class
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
int FUN_00639ce0_Class::SkySound_GetNextCheck()
{
    return m_g & 0x7fffffff;
}

struct FUN_0063ef00_Class
{
    bool __thiscall BGSSaveLoadGame_GetPlayerLocationInvalid();
};
// @fnv 0x0063ef00
// src: XBOX_PDB 0x0063ef00
// pdb: Sky::GetMoonsRoot | Sky.obj | debug, object-file run extension, low
bool __thiscall FUN_0063ef00_Class::BGSSaveLoadGame_GetPlayerLocationInvalid()
{
    return (*(int*)((char*)this + 0x244) & 0x40) ? true : false;
}

struct hkMapBase_View23 // src: XBOX_RETAIL_PDB 0x82985010 (confidence: medium) (old: FUN_00626630_Class)
{
    int a;
    int b;
    int c;
    hkMapBase_View23* __thiscall hkMapBase_Constructor();
};

// Sets a, b to 0 and c to -1, then returns this.
// @fnv 0x00626630
// src: XBOX_RETAIL_PDB 0x82985010 (confidence: medium)
hkMapBase_View23* __thiscall hkMapBase_View23::hkMapBase_Constructor()
{
    a = 0;
    b = 0;
    c = 0xffffffff;
    return this;
}

struct Holder
{
    void hkVector4_Constructor(Holder* p);
    Holder* hkAabb_hkAabb(Holder* a, Holder* b);
};

// Calls hkVector4_Constructor on a for this and on b for the object at this+0x10, then returns this.
// @fnv 0x00628950
// src: XBOX_PDB 0x00628950
// pdb: hkAabb::hkAabb | LoadedAreaBound.obj | debug, call graph (shared callers), high
// pdb params: min, max
Holder* Holder::hkAabb_hkAabb(Holder* apFirst, Holder* apSecond)
{
    this->hkVector4_Constructor(apFirst);
    (reinterpret_cast<Holder*>(reinterpret_cast<char*>(this) + 0x10))->hkVector4_Constructor(apSecond);
    return this;
}

extern "C" void __cdecl NiFreeAlias(void*);
extern int NiTMapBase_vftable_36; // src: EXE 0x0104e170 (old: DAT_0104e170)
// RTTI at vtable 0x0104e170 identifies NiTMapBase<DFALL<NiTMapItem<bhkRigidBody*, unsigned short> >, bhkRigidBody*, unsigned short>.
// @fnv 0x00629eb0
// pdb: NiTMapBase<DFALL<NiTMapItem<bhkRigidBody *,unsigned short> >,bhkRigidBody *,unsigned short>::~NiTMapBase<DFALL<NiTMapItem<bhkRigidBody *,unsigned short> >,bhkRigidBody *,unsigned short> | LoadedAreaBound.obj | debug, call graph (shared callers), high
template <>
NiTMapBase<DFALL<NiTMapItem<bhkRigidBody*, unsigned short> >, bhkRigidBody*, unsigned short>::~NiTMapBase()
{
    RemoveAll();
    NiFreeAlias(*(void**)((char*)this + 8));
}

extern "C" void NiFreeAlias(void*);
struct NiTMapBase_View39 // src: XBOX_DEBUG_PDB 0x82825db0 (old: FUN_00631980_Map)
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
void __thiscall NiTMapBase_View39::DestroyMap()
{
    m_vtbl = &NiTMapBase_vftable_37;
    RemoveAll();
    NiFreeAlias(m_data);
}

struct ZoneEntry_View9 // src: XBOX_DEBUG_PDB 0x82808eb0 (old: FUN_00620180_Class)
{
    BSSimpleList<int*>* __thiscall ZoneEntry_QNextEntry();
};
struct BGSZoneTargetListener_View3 : public BSSimpleList<int*> // src: XBOX_RETAIL_PDB 0x8242d1c8 (old: FUN_00620130_Class)
{
    void __thiscall BGSZoneTargetListener_RemoveTargetFromZone(BSSimpleList<int*>* apZone, BSSimpleList<int*>* apTarget);
    void __thiscall BGSZoneTargetListener_RemoveTarget(BSSimpleList<int*>* apTarget);
};
// @fnv 0x00620130
// src: COMMUNITY 0x00620130
// pdb: BGSZoneTargetListener::RemoveTarget | BGSZoneTargetListener.obj | retail, upstream name already matches, high
// pdb params: apTarget
// pdb locals: pt, pnext
void __thiscall BGSZoneTargetListener_View3::BGSZoneTargetListener_RemoveTarget(BSSimpleList<int*>* apTarget)
{
    if (!apTarget)
        return;
    BSSimpleList<int*>* pNode = this->GetNext();
    while (pNode)
    {
        BSSimpleList<int*>* pNext = ((ZoneEntry_View9*)pNode)->ZoneEntry_QNextEntry();
        BGSZoneTargetListener_RemoveTargetFromZone(pNode, apTarget);
        pNode = pNext;
    }
}

struct ZoneEntry_View2 // src: XBOX_DEBUG_PDB 0x828087e0 (old: FUN_00620230_Class)
{
    void __thiscall ZoneEntry_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void*);
// Calls ZoneEntry_Destructor, deletes this when flags has bit 1 set, and returns this.
// @fnv 0x00620230
// src: XBOX_DEBUG_PDB 0x82808fb0
// pdb: ZoneEntry::EmptyList | BGSZoneTargetListener.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to ZoneEntry::`scalar deleting destructor'
// pdb locals: pa, pnext
void* ZoneEntry_View2::ScalarDeletingDestructor(unsigned int flags)
{
    ZoneEntry_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct ZoneEntry_View // src: XBOX_DEBUG_PDB 0x827105e8 (old: FUN_0057b700_class)
{
    void ZoneEntry_RemoveTarget(int);
};
struct BGSZoneTargetListener_View7 // src: XBOX_RETAIL_PDB 0x8242d018 (old: FUN_006205e0_shell)
{
    void BGSZoneTargetListener_RemoveZoneEntry(void*);
};
struct BGSZoneTargetListener_View9 : public BGSZoneTargetListener_View7 // src: XBOX_RETAIL_PDB 0x8242d120 (old: FUN_006206d0_Class)
{
    void __thiscall BGSZoneTargetListener_RemoveTargetFromZone(AnimIdle* apZone, int apTarget);
};
// @fnv 0x006206d0
// src: XBOX_RETAIL_PDB 0x006206d0 (was COMMUNITY)
// pdb: BGSZoneTargetListener::RemoveTargetFromZone | BGSZoneTargetListener.obj | retail, call graph (shared callers), high
// pdb params: apZone, apTarget
// pdb locals: pZone
void __thiscall BGSZoneTargetListener_View9::BGSZoneTargetListener_RemoveTargetFromZone(AnimIdle* apZone, int apTarget)
{
    if (!apTarget)
        return;
    if (apZone->GetSection())
        ((ZoneEntry_View*)apZone)->ZoneEntry_RemoveTarget(apTarget);
    if (!apZone->GetSection())
        BGSZoneTargetListener_RemoveZoneEntry(apZone);
}

struct bhkTTNode_View4 // src: XBOX_DEBUG_PDB 0x82809820 (old: FUN_00620810_List)
{
    bhkTTNode_View4* bhkTTNode_TESObjectREFR_GetEntry(unsigned int);
};
// Walks the list and returns the first node whose GetFlags() equals flags, or null if none matches.
// @fnv 0x00620810
// src: XBOX_DEBUG_PDB 0x00620810
// pdb: bhkTTNode<TESObjectREFR>::GetEntry | BGSZoneTargetListener.obj | debug, call graph (shared callers), high
// pdb params: apCol
// pdb locals: pnode
bhkTTNode_View4* bhkTTNode_View4::bhkTTNode_TESObjectREFR_GetEntry(unsigned int apCol)
{
    bhkTTNode_View4* cur = this;
    while (cur)
    {
        if (reinterpret_cast<BlkOffset08View*>(cur)->GetFlags() == apCol)
            break;
        cur = reinterpret_cast<bhkTTNode_View4*>(reinterpret_cast<BSSimpleList<int*>*>(cur)->GetNext());
    }
    return cur;
}

struct Flt
{
    operator unsigned int();
};
struct bhkWorldObject_View36 // src: XBOX_DEBUG_PDB 0x832e65f8 (old: S_00c85ce0)
{
    void __thiscall bhkWorldObject_SetCollisionGroup(unsigned int);
};
struct Stand : Flt
{
    void __thiscall CameraCaster_SetPlayerGroup(unsigned int);
};
// Forwards aiGroup to FUN_00c85ce0 on the object obtained from this.
// @fnv 0x00620ba0
// src: XBOX_PDB 0x00620ba0
// pdb: CameraCaster::SetPlayerGroup | CameraCaster.obj | debug, upstream name already matches, high
// pdb params: aiGroup
void __thiscall Stand::CameraCaster_SetPlayerGroup(unsigned int aiGroup)
{
    ((bhkWorldObject_View36*)(unsigned int)*this)->bhkWorldObject_SetCollisionGroup(aiGroup);
}

struct hkpCollisionDispatcher_View13 // src: XBOX_DEBUG_PDB 0x8280aa88 (old: FUN_006218f0_Owner)
{
    int GetIndexedValue(int a, int b);
};
// Reads a byte from the table at offset 0x1A0 indexed by (a<<5)+b, then returns the int at offset 0x9A8 indexed by that byte.
// @fnv 0x006218f0
int hkpCollisionDispatcher_View13::GetIndexedValue(int a, int b)
{
    int idx = *(unsigned char*)((char*)this + ((a << 5) + b) + 0x1A0);
    return *(int*)((char*)this + idx * 20 + 0x9A8);
}

struct NiPoint3_View205 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: FUN_006815c0_Class)
{
    void __thiscall FUN_006815c0();
};
struct hkpCollisionInput_Aabb32Info // src: XBOX_DEBUG_PDB 0x8280acf0 (old: FUN_00621990_Class)
{
    NiPoint3_View205 m_kPointA;
    int m_uiStandInValue;
    int m_iValueAfterStandIn;
    int m_pAuxiliaryObject;
    NiPoint3_View205 m_kPointB;
    int m_pad3;
    int m_pad4;
    int m_pad5;
    NiPoint3_View205 m_iThirdValue;
    hkpCollisionInput_Aabb32Info* __thiscall hkMatrix3_hkMatrix3();
};
// Calls FUN_006815c0 on the three embedded subobjects and returns this.
// @fnv 0x00621990
// src: XBOX_PDB 0x00621990
// pdb: hkpCollisionInput::Aabb32Info::Aabb32Info | CameraCaster.obj | debug, object-file gap fill, medium
hkpCollisionInput_Aabb32Info* __thiscall hkpCollisionInput_Aabb32Info::hkMatrix3_hkMatrix3()
{
    m_kPointA.FUN_006815c0();
    m_kPointB.FUN_006815c0();
    m_iThirdValue.FUN_006815c0();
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
struct bhkWorld_View50 // src: XBOX_DEBUG_PDB 0x8280ad58 (old: S219c0)
{
    void __thiscall bhkWorld_MarkForRead();
};
// Calls virtual f37 to obtain a Date pointer and, if non-null, invokes its destructor.
// @fnv 0x006219c0
// src: XBOX_DEBUG_PDB 0x006219c0
// pdb: bhkWorld::MarkForRead | CameraCaster.obj | debug, call graph, high
// pdb locals: pw
void __thiscall bhkWorld_View50::bhkWorld_MarkForRead()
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
struct bhkShapePhantom_View8 // src: XBOX_RETAIL_PDB 0x8242d320 (old: FUN_006219f0_Class)
{
    void __thiscall bhkShapePhantom_SetPosition(hkpRigidBody* arPos);
};
// @fnv 0x006219f0
// src: COMMUNITY 0x006219f0
// pdb: bhkShapePhantom::SetPosition | CameraCaster.obj | retail, object-file run extension, high
// pdb params: arPos
// pdb locals: hkp
void __thiscall bhkShapePhantom_View8::bhkShapePhantom_SetPosition(hkpRigidBody* arPos)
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
struct hkpCharacterProxy_View2 // src: XBOX_RETAIL_PDB 0x8297f158 (old: FUN_00cac980_Holder)
{
    void* __thiscall hkpCharacterProxy_getShapePhantom();
};
// Calls GetReferenceFlags on this, and if it returns a holder, calls the holder's FUN_00cac980 and returns the result, otherwise returns 0.
// @fnv 0x00621a90
// src: XBOX_PDB 0x00621a90
// pdb: bhkCharacterProxy::GethkShapePhantom | CameraCaster.obj | debug, upstream name already matches, high
// pdb locals: pp
void* ObjHelper::bhkCharacterProxy_GethkShapePhantom()
{
    hkpCharacterProxy_View2* p = (hkpCharacterProxy_View2*)GetReferenceFlags(this);
    return p ? p->hkpCharacterProxy_getShapePhantom() : 0;
}

namespace fnv_00621b60 {
struct Date
{
    ~Date();
};
struct hkArray_View3 : public Date // src: XBOX_DEBUG_PDB 0x8280b470 (old: FUN_00621b60_Class)
{
    void __thiscall hkArray_hkpRootCdPoint_hkContainerHeapAllocator_clearAndDeallocate();
    void __thiscall hkArray_Destructor_3();
    ~hkArray_View3();
};
// @fnv 0x00621b60
// src: XBOX_DEBUG_PDB 0x8280b470
hkArray_View3::~hkArray_View3()
{
    hkArray_hkpRootCdPoint_hkContainerHeapAllocator_clearAndDeallocate();
}
}  // namespace fnv_00621b60

void __fastcall hkArrayBase_hkpRootCdBodyPair_clear(void*);
struct H_A100
{
    void* GetSizeMasked();
};
struct FUN_00621ce0_Class
{
    int m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_auiShapeKeys;
    void __thiscall hkMemoryAllocator_bufFree_hkpRootCdPoint(int, void*);
};
struct hkArrayBase_View3 // src: XBOX_DEBUG_PDB 0x8281fe50 (confidence: medium) (old: FUN_00621c90_Class)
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
void __thiscall hkArrayBase_View3::hkArrayBase_hkpRootCdPoint_clearAndDeallocate(int arg)
{
    hkArrayBase_hkpRootCdBodyPair_clear();
    if (!(m_kPointB & 0x80000000))
    {
        ((FUN_00621ce0_Class*)arg)->hkMemoryAllocator_bufFree_hkpRootCdPoint(m_vtbl, ((H_A100*)this)->GetSizeMasked());
    }
    m_vtbl = 0;
    m_kPointB = 0x80000000;
}

struct S_621ce0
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
void __thiscall S_621ce0::hkMemoryAllocator_bufFree_hkpRootCdPoint(int arg1, int arg2)
{
    int dummy = 0x70;
    f4(arg1, arg2 * 0x70);
}

extern double DAT_01011588;
void __cdecl NiSinCos_2(float, float&, float&);
struct FUN_00622730_S
{
    float m_iWordAt00;
    float m_iWordAt04;
    float m_8;
    float m_C;
    void __thiscall NiQuaternion_FromAngleAxisX(float);
};
// @fnv 0x00622730
// src: COMMUNITY 0x00622730
// pdb: NiQuaternion::FromAngleAxisX | CellMopp.obj | retail, upstream name already matches, high
// pdb params: fAngle
void __thiscall FUN_00622730_S::NiQuaternion_FromAngleAxisX(float fAngle)
{
    NiSinCos_2((float)(fAngle * DAT_01011588), m_iWordAt04, m_iWordAt00);
    m_C = 0.0f;
    m_8 = 0.0f;
}

struct FUN_00622870_Holder
{
    void __thiscall NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray(unsigned int, unsigned int);
};
struct NiTObjectArray_View14 // src: XBOX_DEBUG_PDB 0x8280c9d8 (confidence: medium) (old: FUN_006227e0_Holder)
{
    const char* m_p;
    NiTObjectArray_View14* __thiscall NiTObjectArray_NiPointer_bhkRigidBody_NiTObjectArray(unsigned int a, unsigned int b);
};
// Calls FUN_00622870 with the two arguments, then stores the string "@(b" at the start of this object and returns this.
// @fnv 0x006227e0
// src: EXE 0x006227e0
// pdb: NiTObjectArray<NiPointer<bhkRigidBody> >::NiTObjectArray<NiPointer<bhkRigidBody> > | CellMopp.obj | debug, call graph, medium
// pdb params: uiMaxSize, uiGrowBy
NiTObjectArray_View14* __thiscall NiTObjectArray_View14::NiTObjectArray_NiPointer_bhkRigidBody_NiTObjectArray(unsigned int a, unsigned int b)
{
    ((FUN_00622870_Holder*)this)->NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray(a, b);
    *(const char**)this = "@(b";
    return this;
}

struct NiTArray_View90 // src: XBOX_DEBUG_PDB 0x8280c850 (old: FUN_00622780)
{
    void __thiscall Clear();
};
void __cdecl operator delete(void*);
struct NiTObjectArray_View15 : public NiTArray_View90 // src: XBOX_RETAIL_PDB 0x8242e6b8 (confidence: medium) (old: FUN_00622810_Class)
{
    void* __thiscall NiTObjectArray_ScalarDeletingDestructor(unsigned int flags);
};
// Calls Clear(), then deletes this if the flags bit 0 is set, and returns this.
// @fnv 0x00622810
// src: XBOX_RETAIL_PDB 0x8242e6b8 (confidence: medium)
// pdb: NiTArray<NiPointer<bhkRigidBody>,NiTNewInterface<NiPointer<bhkRigidBody> > >::`scalar deleting destructor' | CellMopp.obj | debug, vtable slot, medium
void* __thiscall NiTObjectArray_View15::NiTObjectArray_ScalarDeletingDestructor(unsigned int flags)
{
    Clear();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiTObjectArray_View9 // src: XBOX_DEBUG_PDB 0x8280bb98 (old: FUN_00621e40Class)
{
    void __thiscall NiTObjectArray_Destructor();
    NiTObjectArray_View9* __thiscall NiTObjectArray_NiPointer_bhkRigidBody_Destroy(unsigned int flags);
};
void __cdecl Deallocate(void*);
// Calls NiTObjectArray_Destructor, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x00622840
// src: COMMUNITY 0x00622840
// pdb: NiTObjectArray<NiPointer<bhkRigidBody> >::`scalar deleting destructor' | CellMopp.obj | debug, vtable slot, medium
NiTObjectArray_View9* __thiscall NiTObjectArray_View9::NiTObjectArray_NiPointer_bhkRigidBody_Destroy(unsigned int flags)
{
    NiTObjectArray_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_00622f20 {
struct bhkWorldObject_View22 // src: XBOX_DEBUG_PDB 0x8280d918 (old: FUN_00622f20_Class)
{
    void bhkWorldObject_SetName(const char* apName);
};
// @fnv 0x00622f20
// src: XBOX_PDB 0x00622f20
// pdb: bhkWorldObject::SetName | DecalCaster.obj | debug, upstream name already matches, high
// pdb params: apName
// pdb locals: pwo
void bhkWorldObject_View22::bhkWorldObject_SetName(const char* apName)
{
    void* flag = ((NullablePhysicsObjectAccess*)this)->GetLocalData();
    if (flag)
    {
        ((PhysicsAccessNotification*)this)->GetLocalData();
        ((hkpWorldObject_View8*)flag)->SetString(apName);
        ((PhysicsAccessNotification*)this)->GetLocalData();
    }
}
}  // namespace fnv_00622f20

namespace fnv_00623150 {
struct bhkShapePhantom_View9 // src: XBOX_RETAIL_PDB 0x8242ec30 (old: FUN_00623150_Class)
{
    void __thiscall bhkShapePhantom_GetPenetrations(void* arCollector);
};
// @fnv 0x00623150
// src: XBOX_PDB 0x00623150
// pdb: bhkShapePhantom::GetPenetrations | DecalCaster.obj | retail, upstream name already matches, high
// pdb params: arCollector
// pdb locals: pw
void __thiscall bhkShapePhantom_View9::bhkShapePhantom_GetPenetrations(void* arCollector)
{
    void* result = ((NullablePhysicsObjectAccess*)this)->GetLocalData();
    if (result && ((BlkOffset08View*)result)->GetFlags())
    {
        ((PhysicsAccessNotification*)this)->GetLocalData();
        ((void(__thiscall*)(void*, int, int)) * (int**)(*(int**)result + 0x44 / 4))(result, (int)arCollector, 0);
        ((PhysicsAccessNotification*)this)->GetLocalData();
    }
}
}  // namespace fnv_00623150

namespace fnv_00623310 {
void* __fastcall bhkWorldObject_GethkShape(void*);
float __cdecl NI2HK_004a3e90(float);
struct Flt
{
    operator unsigned int();
};
struct DecalCaster_View6 // src: XBOX_DEBUG_PDB 0x8280de88 (old: FUN_00623310_Class)
{
    void __thiscall DecalCaster_SetRadius(float);
};
// @fnv 0x00623310
// src: COMMUNITY 0x00623310
// pdb: DecalCaster::SetRadius | DecalCaster.obj | debug, upstream name already matches, high
// pdb params: afRadius
// pdb locals: ps
void __thiscall DecalCaster_View6::DecalCaster_SetRadius(float afRadius)
{
    if (reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x3a0)->operator unsigned int())
    {
        FUN_00621b20_Class* dst = reinterpret_cast<FUN_00621b20_Class*>(bhkWorldObject_GethkShape(reinterpret_cast<void*>(
            reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x3a0)->operator unsigned int())));
        if (dst)
            dst->NiTimeController_SetPhase(NI2HK_004a3e90(afRadius));
    }
}
}  // namespace fnv_00623310

// The shared class does not yet declare this predicate; keep its ECX argument ABI here.
// @fnv 0x00624070
// src: XBOX_PDB 0x00624070
// pdb: CFilter::QBipLayer | FOCollisionListener.obj | debug, upstream name already matches, high
// pdb locals: el
bool __fastcall CFilter_QBipLayer(bhkFilter* filter)
{
    int el = filter->CFilter_GetLayer();
    return el == 8 || el == 0x1d;
}

extern int FOIslandActivationListener_vftable_4; // src: EXE 0x0104dde4 (old: DAT_0104dde4)
extern int FOIslandActivationListener_vftable; // src: EXE 0x0104de00 (old: DAT_0104de00)
struct bhkObstacleRemovalListener // src: XBOX_DEBUG_PDB 0x8292fa70 (old: FUN_006c0210_shell)
{
    void __thiscall hkpEntityListener_Constructor();
};
struct hkpIslandActivationListener_View // src: XBOX_DEBUG_PDB 0x8280f3b0 (old: FUN_006241c0_shell)
{
    void __thiscall hkpIslandActivationListener_Constructor();
};
struct FOIslandActivationListener_View2 // src: XBOX_DEBUG_PDB 0x8280f310 (old: FUN_00624150_Class)
{
    int m_vtbl;
    int m_kPointA;
    FOIslandActivationListener_View2();
};
// @fnv 0x00624150
// src: XBOX_DEBUG_PDB 0x8280f310
// pdb: FOIslandActivationListener::FOIslandActivationListener | FOIslandActivationListener.obj | debug, call graph, high
FOIslandActivationListener_View2::FOIslandActivationListener_View2()
{
    ((hkpIslandActivationListener_View*)this)->hkpIslandActivationListener_Constructor();
    ((bhkObstacleRemovalListener*)((char*)this + 4))->hkpEntityListener_Constructor();
    m_vtbl = (int)&FOIslandActivationListener_vftable;
    m_kPointA = (int)&FOIslandActivationListener_vftable_4;
}

// Copies two consecutive ints from src into dst using a do-while loop.
// @fnv 0x006267c0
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

namespace fnv_00626cb0 {
struct Flt
{
    operator unsigned int();
};
struct bhkWorldObject_View // src: XBOX_RETAIL_PDB 0x822ec430 (old: FUN_004ae700_S)
{
    hkpCollidable_View2* bhkWorldObject_GetCollidableRw();
};
struct bhkWorldObject_View23 // src: XBOX_RETAIL_PDB 0x82431e60 (old: FUN_00626cb0_Class)
{
    int* m_vtbl;
    void __thiscall bhkWorldObject_SetCollisionFilter(Flt aiFilter);
};
// @fnv 0x00626cb0
// src: XBOX_PDB 0x00626cb0
// pdb: bhkWorldObject::SetCollisionFilter | HitCaster.obj | retail, upstream name already matches, high
// pdb params: aiFilter
// pdb locals: pc
void __thiscall bhkWorldObject_View23::bhkWorldObject_SetCollisionFilter(Flt aiFilter)
{
    hkpCollidable_View2* obj = reinterpret_cast<bhkWorldObject_View*>(this)->bhkWorldObject_GetCollidableRw();
    if (obj)
        obj->setCollisionFilterInfo(static_cast<unsigned int>(aiFilter));
    reinterpret_cast<void(__thiscall*)(void*)>(m_vtbl[0xc4 / 4])(this);
}
}  // namespace fnv_00626cb0

struct ShadowLightData
{
    static void __cdecl SetTargetMaskForSelection(unsigned int, unsigned __int64);
};
struct HitCaster_View5 // src: XBOX_DEBUG_PDB 0x82813aa8 (old: FUN_00626da0_Class)
{
    void __thiscall HitCaster_SetCustomPickCollisions();
};
// @fnv 0x00626da0
// src: COMMUNITY 0x00626da0
// pdb: HitCaster::HitCaster | HitCaster.obj | retail, object-file run extension, low
// pdb note: debug build links it to HitCaster::SetCustomPickCollisions
void __thiscall HitCaster_View5::HitCaster_SetCustomPickCollisions()
{
    unsigned __int64 v = 0x6016777e;
    ShadowLightData::SetTargetMaskForSelection(0x27, v);
}

void __cdecl CallWithParam(int);
struct HitCaster_View // src: XBOX_RETAIL_PDB 0x82432130 (old: FUN_00626fa0_Class)
{
    void __thiscall HitCaster_Destructor();
    HitCaster_View* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls HitCaster_Destructor, then if bit 0 of flags is set calls CallWithParam on this, and returns this.
// @fnv 0x00626fa0
// src: XBOX_DEBUG_PDB 0x82813d38
HitCaster_View* __thiscall HitCaster_View::ScalarDeletingDestructor(unsigned int flags)
{
    HitCaster_Destructor();
    if (flags & 1)
        CallWithParam((int)this);
    return this;
}

struct hkAabb_View9 // src: XBOX_DEBUG_PDB 0x82815258 (old: S6281a0)
{
    hkAabb_View9& __thiscall hkAabb_OperatorAssign(const hkAabb_View9& other);
};
// @fnv 0x006281a0
// src: XBOX_DEBUG_PDB 0x82815258
// pdb: hkAabb::operator= | LoadedAreaBound.obj | debug, call graph (shared callers), high
// pdb params: __that
hkAabb_View9& __thiscall hkAabb_View9::hkAabb_OperatorAssign(const hkAabb_View9& other)
{
    ((T_*)this)->SetValue((void*)&other);
    ((T_*)((char*)this + 0x10))->SetValue((void*)((char*)&other + 0x10));
    return *this;
}

struct FUN_006286a0_Holder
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
void __thiscall FUN_006286a0_Holder::ForwardToTarget(int aiArg, float afArg, int aiArg2)
{
    Target(aiArg, afArg, aiArg2);
}

struct S285e0
{
    void __thiscall FUN_006285e0(void* a, int b);
};
struct S28640
{
    void __thiscall FUN_00628640(void* a, int b);
};
struct hkAabb_View6 // src: XBOX_DEBUG_PDB 0x82816b40 (old: FUN_00629560_Class)
{
    char _pad[16];
    void __thiscall hkAabb_includePoint(int point);
};
// Forwards arg to FUN_006285e0 on this and to FUN_00628640 on the object at this+0x10.
// @fnv 0x00629560
// src: COMMUNITY 0x00629560
// pdb: hkAabb::includePoint | LoadedAreaBound.obj | debug, upstream name already matches, high
// pdb params: point
void __thiscall hkAabb_View6::hkAabb_includePoint(int point)
{
    ((S285e0*)this)->FUN_006285e0(this, point);
    ((S28640*)((char*)this + 0x10))->FUN_00628640((void*)((char*)this + 0x10), point);
}

struct bhkCharacterListener_View2 : public bhkCharacterListener_View4 // src: XBOX_DEBUG_PDB 0x82816ce8 (old: FUN_00629670_Class)
{
    void __thiscall bhkCharacterListener_SetFlag(unsigned int aiFlags, bool abTF);
};
// @fnv 0x00629670
// src: XBOX_PDB 0x00629670
// pdb: bhkCharacterListener::SetFlag | LoadedAreaBound.obj | debug, upstream name already matches, high
// pdb params: aiFlags, abTF
void __thiscall bhkCharacterListener_View2::bhkCharacterListener_SetFlag(unsigned int aiFlags, bool abTF)
{
    if (abTF)
        m_flags |= aiFlags;
    else
        bhkCharacterListener_ClearFlag(aiFlags);
}

struct NiTMap_View180 // src: XBOX_RETAIL_PDB 0x82433040 (old: Unk629a50)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiTMap_View133 // src: XBOX_DEBUG_PDB 0x82818408 (old: FUN_00629e50_Holder)
{
    void __thiscall NiTMap_Destructor_17();
};
void __cdecl _Deallocate(void*);
// @fnv 0x00629a50
// src: XBOX_RETAIL_PDB 0x82433040
// pdb: NiTMap<bhkRigidBody *,unsigned short>::`scalar deleting destructor' | LoadedAreaBound.obj | retail, vtable slot, high
void* __thiscall NiTMap_View180::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMap_View133*)this)->NiTMap_Destructor_17();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_00629b40 {
struct Date
{
    void __thiscall hkArray_clearAndDeallocate();
    ~Date();
};
struct hkArray_View12 : public Date // src: XBOX_DEBUG_PDB 0x82817778 (confidence: medium) (old: FUN_00629b40)
{
    ~hkArray_View12();
};
// @fnv 0x00629b40
// src: XBOX_DEBUG_PDB 0x82817778 (confidence: medium)
// pdb: NiPointer<NiNode>::NiPointer<NiNode> | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: ptr
hkArray_View12::~hkArray_View12()
{
    hkArray_clearAndDeallocate();
}
}  // namespace fnv_00629b40

extern int NiTMapBase_vftable_36; // src: EXE 0x0104e170 (old: DAT_0104e170)
// Sets the vtable, stores count at offset 4, allocates count*4 bytes at offset 8, zeroes them, and clears offset 0xc.
// @fnv 0x00629ba0
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiNode *> >,TESObjectREFR *,NiNode *>::NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiNode *> >,TESObjectREFR *,NiNode *> | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
void* NiTMapBase_View157::InitArray(int count)
{
    m_vtbl = &NiTMapBase_vftable_36;
    *(int*)((char*)this + 4) = count;
    *(int*)((char*)this + 0xc) = 0;
    unsigned int size = *(int*)((char*)this + 4) << 2;
    *(void**)((char*)this + 8) = _NiMalloc(size);
    memset(*(void**)((char*)this + 8), 0, *(int*)((char*)this + 4) << 2);
    return this;
}

struct hkArrayBase_View9 // src: XBOX_DEBUG_PDB 0x82818608 (old: FUN_00629f10_Class)
{
    int m_vtbl;
    int m_uiItemCount;
    int hkArrayBase_indexOf(int* p, int start, int count);
};

// @fnv 0x00629f10
// src: XBOX_DEBUG_PDB 0x82818608
// pdb: hkArrayBase<hkpRigidBody *>::operator[] | LoadedAreaBound.obj | debug, object-file run extension, low
// pdb params: i
int hkArrayBase_View9::hkArrayBase_indexOf(int* pValue, int start, int count)
{
    if (count < 0)
        count = m_uiItemCount;
    int i = start;
    for (; i < count; ++i)
        if (((int*)m_vtbl)[i] == *pValue)
            return i;
    return -1;
}

namespace fnv_00629f70 {
struct H_A100
{
    void* GetSizeMasked();
};
void __cdecl hkArrayUtil__reserve(int mem, int array, int numElem, int sizeElem);
struct hkArrayBase_View10 // src: XBOX_DEBUG_PDB 0x82818810 (confidence: medium) (old: FUN_00629f70_Class)
{
    void __thiscall _reserve(int a, int c);
};
// @fnv 0x00629f70
// src: XBOX_DEBUG_PDB 0x82818810 (confidence: medium)
void __thiscall hkArrayBase_View10::_reserve(int a, int c)
{
    int d = (int)((H_A100*)this)->GetSizeMasked();
    if (d < c)
    {
        int e = d << 1;
        int f = c < e ? e : c;
        hkArrayUtil__reserve(a, (int)this, f, 4);
    }
}
}  // namespace fnv_00629f70

void __cdecl _Deallocate(void*);
struct BSSimpleArray_View255 // src: XBOX_RETAIL_PDB 0x824330c0 (old: FUN_0062a050_Struct)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0062a050
// src: XBOX_RETAIL_PDB 0x824330c0
// pdb: BSSimpleArray<bhkRigidBody *,1024>::`scalar deleting destructor' | LoadedAreaBound.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_View255::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSSimpleArray_View*)this)->BSSimpleArray_bhkRigidBody_1024_dtor();
    if (flags & 1)
        _Deallocate((void*)this);
    return (void*)this;
}

struct FUN_0062a160_Class
{
    void __thiscall CallVirtualWithScaledArg(int a, int b);
};
// Calls the virtual method at vtable slot 4 on this, passing a and b multiplied by 4.
// @fnv 0x0062a160
void __thiscall FUN_0062a160_Class::CallVirtualWithScaledArg(int a, int b)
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

namespace fnv_0062a4b0 {
extern "C" void __cdecl _Deallocate(void*);
struct FUN_005545b0
{
    void __thiscall bhkWindListener_Destructor();
};
struct bhkArrowTargetListener_View : public FUN_005545b0 // src: XBOX_DEBUG_PDB 0x82819fc8 (old: FUN_0062a4b0_Class)
{
    void* __thiscall bhkArrowTargetListener_ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_005545d0, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0062a4b0
// src: XBOX_DEBUG_PDB 0x82819fc8
// pdb: bhkArrowTargetListener::`scalar deleting destructor' | TESArrowTargetListener.obj | debug, vtable slot, medium
void* __thiscall bhkArrowTargetListener_View::bhkArrowTargetListener_ScalarDeletingDestructor(unsigned int flags)
{
    bhkWindListener_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_0062a4b0

namespace fnv_0062a4e0 {
extern "C" void __cdecl _Deallocate(void*);
struct FUN_005545b0
{
    void __thiscall Call();
    void* __thiscall TESArrowTargetListener_ScalarDeletingDestructor(unsigned int flags);
};
// Calls Call(), then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0062a4e0
// src: XBOX_RETAIL_PDB 0x8298cdf0
// pdb: TESArrowTargetListener::`scalar deleting destructor' | TESArrowTargetListener.obj | retail, vtable slot, high
// pdb params: this
void* __thiscall FUN_005545b0::TESArrowTargetListener_ScalarDeletingDestructor(unsigned int flags)
{
    Call();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_0062a4e0

struct FUN_008cd6a0_Class
{
    void __thiscall hkRotation_set(void*);
};
struct hkTransform_View4 : public hkRotation // src: XBOX_DEBUG_PDB 0x8281a7a8 (old: FUN_0062aae0)
{
    Holder m_h;
    hkTransform_View4(void* q, Holder* t);
};
// @fnv 0x0062aae0
// src: XBOX_DEBUG_PDB 0x8281a7a8
// pdb: hkTransform::hkTransform | TESArrowTargetListener.obj | debug, call graph (shared callers), high
// pdb params: q, t
hkTransform_View4::hkTransform_View4(void* q, Holder* t)
{
    m_h.hkVector4_Constructor(t);
    ((FUN_008cd6a0_Class*)this)->hkRotation_set(q);
}

extern int bhkTrapListener_vftable_14; // src: EXE 0x0104e38c (old: DAT_0104e38c)
extern int bhkTrapListener_vftable; // src: EXE 0x0104e3a4 (old: DAT_0104e3a4)

struct hkpPhantomListener_View // src: XBOX_DEBUG_PDB 0x8281ef68 (old: FUN_0062d6f0_shell)
{
    void* hkpPhantomListener_hkpPhantomListener();
};

struct bhkTrapListener_View2 // src: XBOX_DEBUG_PDB 0x8281ee90 (old: FUN_0062d680_Class)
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
    void* __thiscall bhkTrapListener_Constructor();
};

// @fnv 0x0062d680
// src: XBOX_DEBUG_PDB 0x8281ee90
// pdb: bhkTrapListener::bhkTrapListener | TESTrapListener.obj | debug, object-file gap fill, medium
void* __thiscall bhkTrapListener_View2::bhkTrapListener_Constructor()
{
    ((bhkArrowTargetListener*)this)->bhkEntityListener_Constructor(0);
    ((hkpPhantomListener_View*)((char*)this + 0x14))->hkpPhantomListener_hkpPhantomListener();
    m_vtbl = (int*)&bhkTrapListener_vftable;
    *(int*)((char*)this + 0x14) = (int)&bhkTrapListener_vftable_14;
    return this;
}

struct FUN_0062d9e0_shell
{
    void __thiscall CallMemberAtOffset();
};
struct TriggerEntry_View4 : public FUN_0062d9e0_shell // src: XBOX_DEBUG_PDB 0x8281f250 (old: FUN_0062d9b0_Class)
{
    FUN_0062d9e0_shell* __thiscall TriggerEntry_ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0062d9b0
// src: XBOX_DEBUG_PDB 0x8281f250
// pdb: TriggerEntry::`scalar deleting destructor' | TESTrapListener.obj | debug, call graph, medium
FUN_0062d9e0_shell* __thiscall TriggerEntry_View4::TriggerEntry_ScalarDeletingDestructor(unsigned int flags)
{
    this->CallMemberAtOffset();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct TESWaterListener_View7 // src: XBOX_RETAIL_PDB 0x82439610 (old: FUN_0062e780_Class)
{
    char m_auiShapeKeys[0x40];
    TESWaterListener_View7();
};
extern TESWaterListener_View7* TESWaterListener_pExteriorListener; // src: XBOX_RETAIL_PDB 0x8306c950 (confidence: medium) (old: DAT_011cc54c)

// Returns the global instance, allocating a new one first if it is null.
// @fnv 0x0062f3d0
// src: XBOX_PDB 0x0062f3d0
// pdb: TESWaterListener::GetExteriorListener | TESWaterListener.obj | retail, upstream name already matches, high
TESWaterListener_View7* __cdecl TESWaterListener_GetExteriorListener()
{
    if (!TESWaterListener_pExteriorListener)
        TESWaterListener_pExteriorListener = new TESWaterListener_View7;
    return TESWaterListener_pExteriorListener;
}

void __cdecl operator delete(void* p);
struct BSSimpleArray_View71 // src: XBOX_RETAIL_PDB 0x82438f68 (old: FUN_006317c0_Class)
{
    void __thiscall ResetVirtualTableAndClear_00631780();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_00631780, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x006317c0
// src: XBOX_RETAIL_PDB 0x82438f68
// pdb: BSSimpleArray<hkpCollidable const *,1024>::`scalar deleting destructor' | TESWaterListener.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_View71::ScalarDeletingDestructor(unsigned int flags)
{
    ResetVirtualTableAndClear_00631780();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int NiTMap_vftable_23; // src: EXE 0x0104e4f0 (old: DAT_0104e4f0)
struct FUN_00631850_Class : FUN_006318b0_Class
{
    FUN_00631850_Class* __thiscall NiTMap_hkpRigidBody_bool_NiTMap(int);
};
// Calls the base constructor with count, installs NiTMap_vftable_23 as the vtable pointer, and returns this.
// @fnv 0x00631850
// src: EXE 0x00631850
// pdb: NiTMap<hkpRigidBody *,bool>::NiTMap<hkpRigidBody *,bool> | TESWaterListener.obj | debug, object-file run extension, low
// pdb params: uiHashSize
FUN_00631850_Class* __thiscall FUN_00631850_Class::NiTMap_hkpRigidBody_bool_NiTMap(int count)
{
    NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool(count);
    *(int*)this = (int)&NiTMap_vftable_23;
    return this;
}

void __cdecl _Deallocate(void*);
struct NiTMapBase_View261 // src: XBOX_RETAIL_PDB 0x82438300 (old: S_6319b0)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls DestroyMap on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x006319b0
// src: XBOX_RETAIL_PDB 0x82438300
// pdb: NiTMapBase<DFALL<NiTMapItem<hkpRigidBody *,bool> >,hkpRigidBody *,bool>::`scalar deleting destructor' | TESWaterListener.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View261::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_View39*)this)->DestroyMap();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ViewCaster_View2 // src: XBOX_RETAIL_PDB 0x8243a2f8 (old: FUN_006319e0_Class)
{
    GO m_kPointA;
    char m_kPointB;
    int m_iThirdValue;
    ViewCaster_View2();
};
// Initializes the object's pointer to null, its byte to 0 and its int to 0.
// @fnv 0x006319e0
// src: XBOX_RETAIL_PDB 0x8243a2f8
// pdb: MenuManager::Instance | MenuManager.obj | retail, call graph, low
// pdb note: debug build links it to ViewCaster::ViewCaster
// pdb params: abCreate
ViewCaster_View2::ViewCaster_View2() : m_kPointA(0)
{
    m_kPointA = 0;
    m_kPointB = 0;
    m_iThirdValue = 0;
}

struct hkpShape_View2 // src: XBOX_DEBUG_PDB 0x82827000 (old: FUN_00632c30_Class)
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
void* __thiscall hkpShape_View2::hkpShape_castRay(void* pFirst, void* pSecond, void* pThird)
{
    v8(pFirst, pSecond, pThird);
    return pFirst;
}

struct CalleeObj
{
    void __thiscall UpdateState_00622570(bool);
};
struct hkpShapeRayCastCollectorOutput_View // src: XBOX_DEBUG_PDB 0x82827058 (old: FUN_00632c60_Class)
{
    int m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    float m_iFourthElementInteger;
    CalleeObj* __thiscall hkpShapeRayCastCollectorOutput_hasHit(CalleeObj* p);
};
// @fnv 0x00632c60
// src: COMMUNITY 0x00632c60
// pdb: hkpShapeRayCastCollectorOutput::hasHit | ViewCaster.obj | debug, upstream name already matches, high
CalleeObj* __thiscall hkpShapeRayCastCollectorOutput_View::hkpShapeRayCastCollectorOutput_hasHit(CalleeObj* apCallee)
{
    apCallee->UpdateState_00622570(m_iFourthElementInteger < 1.0);
    return apCallee;
}

struct NiPoint3_View223 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: M16815)
{
    char pad[16];
    void __thiscall FUN_006815c0();
};
struct S632
{
    NiPoint3_View223 m_kPointA;
    NiPoint3_View223 m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    S632* __thiscall hkpShapeRayCastInput_hkpShapeRayCastInput();
};
// Calls FUN_006815c0 on both embedded members, zeroes the two int fields, and returns this.
// @fnv 0x00632ca0
// src: COMMUNITY 0x00632ca0
// pdb: hkpShapeRayCastInput::hkpShapeRayCastInput | ViewCaster.obj | debug, upstream name already matches, high
S632* __thiscall S632::hkpShapeRayCastInput_hkpShapeRayCastInput()
{
    m_kPointA.FUN_006815c0();
    m_kPointB.FUN_006815c0();
    m_iThirdValue = 0;
    m_iFourthElementInteger = 0;
    return this;
}

struct FUN_00632dc0_Host
{
    int _pad[8];
    FUN_00632dc0_Host* __thiscall CopyFrom(FUN_00632dc0_Host* o);
};
// @fnv 0x00632dc0
// pdb: hkContactPoint::hkContactPoint | ViewCaster.obj | debug, object-file run extension, low
// pdb params: __that
FUN_00632dc0_Host* __thiscall FUN_00632dc0_Host::CopyFrom(FUN_00632dc0_Host* apOther)
{
    ((Holder*)this)->hkVector4_Constructor((Holder*)apOther);
    ((Holder*)((char*)this + 0x10))->hkVector4_Constructor((Holder*)((char*)apOther + 0x10));
    return this;
}

namespace fnv_00632df0 {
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
}  // namespace fnv_00632df0

struct FUN_00633ba0_Class
{
    void __thiscall NiAlphaProperty_SetBit(bool set, unsigned short mask);
};
// @fnv 0x00633ba0
// src: XBOX_PDB 0x00633ba0
// pdb: NiPointer<NiTriShape>::NiPointer<NiTriShape> | Atmosphere.obj | debug, object-file run extension, low
// pdb params: pObject
void __thiscall FUN_00633ba0_Class::NiAlphaProperty_SetBit(bool set, unsigned short mask)
{
    if (set)
        *(unsigned short*)((char*)this + 0x18) |= mask;
    else
        *(unsigned short*)((char*)this + 0x18) &= ~mask;
}

namespace fnv_00633d90 {
struct Clouds_View2 // src: XBOX_RETAIL_PDB 0x8243be60 (old: FUN_00633d90_Class)
{
    int m_auiShapeKeys;
    GO m_kPointA;
    GO m_kPointB;
    GO m_iThirdValue;
    GO m_iFourthElementInteger;
    void Clouds_ZeroGeo();
};
// @fnv 0x00633d90
// src: XBOX_PDB 0x00633d90
// pdb: Clouds::ZeroGeo | Clouds.obj | retail, upstream name already matches, high
// pdb locals: i
void Clouds_View2::Clouds_ZeroGeo()
{
    for (int i = 0; i < 4; ++i)
    {
        ((GO*)((char*)this + 8 + i * 4))->operator=(0);
    }
}
}  // namespace fnv_00633d90

extern float DAT_011f4ae0[];
extern float DAT_011f52e0[];
extern float runtimeInitializationFloat2715;

// @fnv 0x00639730
// src: COMMUNITY 0x00639730
void __cdecl NiSinCosQ(float scale, float* apfOutA, float* apfOutB)
{
    int index = (int)((512.0 / runtimeInitializationFloat2715) * scale) & 0x1ff;
    *apfOutA = DAT_011f52e0[index];
    *apfOutB = DAT_011f4ae0[index];
}

int __cdecl _FUN_006397b0();
double DAT_01029790;
// Calls _FUN_006397b0, scales the result by 2.0/DAT_01029790 and subtracts 1.0, returning the float.
// @fnv 0x006397c0
// src: XBOX_RETAIL_PDB 0x828cf080 (was COMMUNITY)
// pdb: NiExp | NiPSysGravityModifier.obj | debug, call graph, medium
// pdb params: fValue
float NiSymmetricRandom_2()
{
    float f;
    int v;
    v = _FUN_006397b0();
    f = (float)(2.0 * v / DAT_01029790 + -1.0);
    return f;
}

struct NiBound_View3 // src: XBOX_DEBUG_PDB 0x8282f650 (old: FUN_006397f0_Obj)
{
    void __thiscall SetCenter(float, float, float);
};
// Builds a NiPoint3 from the three float arguments and stores it into this object.
// @fnv 0x006397f0
// src: XBOX_DEBUG_PDB 0x8282f650
// pdb: NiBound::SetCenter | Precipitation.obj | debug, object-file run extension, low
// pdb params: x, y, z
void __thiscall NiBound_View3::SetCenter(float afX, float afY, float afZ)
{
    *(NiPoint3*)this = NiPoint3(afX, afY, afZ);
}

struct NiAdditionalGeometryData_NiAGDDataStream // src: XBOX_DEBUG_PDB 0x8282f870 (old: FUN_006399a0_Class)
{
    void __thiscall SetConsistency(int);
};
struct NiAdditionalGeometryData_NiAGDDataStream_View5 // src: XBOX_DEBUG_PDB 0x8282f7e8 (old: FUN_00639940_Class)
{
    char m_g;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    int m_usTrailingValue;
    int m_f;
    NiAdditionalGeometryData_NiAGDDataStream_View5* __thiscall NiAdditionalGeometryData_NiAGDDataStream_Constructor();
};
// Clears the five int fields, m_f and m_g, calls SetConsistency(0), and returns this.
// @fnv 0x00639940
// src: XBOX_DEBUG_PDB 0x8282f7e8
// pdb: NiAdditionalGeometryData::NiAGDDataStream::NiAGDDataStream | Precipitation.obj | debug, object-file gap fill, medium
NiAdditionalGeometryData_NiAGDDataStream_View5* __thiscall NiAdditionalGeometryData_NiAGDDataStream_View5::NiAdditionalGeometryData_NiAGDDataStream_Constructor()
{
    m_kPointA = 0;
    m_kPointB = 0;
    m_iThirdValue = 0;
    m_iFourthElementInteger = 0;
    m_usTrailingValue = 0;
    m_f = 0;
    m_g = 0;
    ((NiAdditionalGeometryData_NiAGDDataStream*)this)->SetConsistency(0);
    return this;
}

namespace fnv_006399a0 {
struct NiAdditionalGeometryData_NiAGDDataStream // src: XBOX_DEBUG_PDB 0x8282f870 (old: FUN_006399a0_Class)
{
    unsigned char m_flags;
    unsigned char __thiscall NiAdditionalGeometryData_NiAGDDataStream_ConvertFromConsistency(int);
    void __thiscall SetConsistency(int);
};
// Calls FUN_006399e0 with a, then stores the returned byte into m_flags with bits 1 and 2 cleared and the result OR-ed in.
// @fnv 0x006399a0
// src: XBOX_DEBUG_PDB 0x8282f870
// pdb: NiAdditionalGeometryData::NiAGDDataStream::SetConsistency | Precipitation.obj | debug, object-file gap fill, medium
// pdb params: eConsistency
// pdb locals: ucConsistency
void __thiscall NiAdditionalGeometryData_NiAGDDataStream::SetConsistency(int aiValue)
{
    unsigned char r = NiAdditionalGeometryData_NiAGDDataStream_ConvertFromConsistency(aiValue);
    m_flags = (m_flags & 0xfffffff9) | r;
}
}  // namespace fnv_006399a0

struct NiAdditionalGeometryData_NiAGDDataStream_View6 // src: XBOX_DEBUG_PDB 0x8282f8c8 (old: FUN_006399e0_Class)
{
    char NiAdditionalGeometryData_NiAGDDataStream_ConvertFromConsistency(int eConsistency);
};

// @fnv 0x006399e0
// src: COMMUNITY 0x006399e0
// pdb: NiAdditionalGeometryData::NiAGDDataStream::ConvertFromConsistency | Precipitation.obj | debug, upstream name already matches, high
// pdb params: eConsistency
char NiAdditionalGeometryData_NiAGDDataStream_View6::NiAdditionalGeometryData_NiAGDDataStream_ConvertFromConsistency(int eConsistency)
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

namespace fnv_00639a60 {
struct Arr
{
    unsigned int GetSize();
    unsigned int* GetAt(int);
};
struct Flt
{
    operator unsigned int();
};
struct NiPSysMeshUpdateModifier_View // src: XBOX_DEBUG_PDB 0x8282f9c8 (confidence: medium) (old: C639a60)
{
    unsigned int __thiscall GetElementAt(unsigned int);
};
// Returns the element at index from the array at offset 0x18 if index is in range, otherwise returns 0.
// @fnv 0x00639a60
unsigned int __thiscall NiPSysMeshUpdateModifier_View::GetElementAt(unsigned int index)
{
    if (index < ((Arr*)((char*)this + 0x18))->GetSize())
        return *(Flt*)((Arr*)((char*)this + 0x18))->GetAt(index);
    return 0;
}
}  // namespace fnv_00639a60

namespace fnv_00639ac0 {
struct Flt
{
    operator unsigned int();
};
struct Arr
{
    Flt* __thiscall GetAt(int);
};
struct NiPSysMeshEmitter_View4 // src: XBOX_DEBUG_PDB 0x8282fb10 (old: FUN_00639ac0_Class)
{
    unsigned int __thiscall GetGeometryEmitter(unsigned int);
};
// Returns the element at index from the array at offset 0x54 if index is within the count, otherwise returns 0.
// @fnv 0x00639ac0
// src: XBOX_DEBUG_PDB 0x8282fb10
// pdb: NiPSysMeshEmitter::GetGeometryEmitter | Precipitation.obj | debug, call graph, high
// pdb params: uiWhichEmitter
unsigned int __thiscall NiPSysMeshEmitter_View4::GetGeometryEmitter(unsigned int uiWhichEmitter)
{
    if (uiWhichEmitter < (unsigned int)((NiPSysMeshEmitter_View5*)this)->NiTArray_char_NiTMallocInterface_char_GetEffectiveSize_Thunk())
    {
        return (unsigned int)*((Arr*)((char*)this + 0x54))->GetAt(uiWhichEmitter);
    }
    else
    {
        return 0;
    }
}
}  // namespace fnv_00639ac0

struct SkySound_View3 // src: XBOX_DEBUG_PDB 0x8282ff78 (confidence: medium) (old: FUN_00639d00_Class)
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
void __thiscall SkySound_View3::SkySound_SetNextCheck(unsigned int flags)
{
    m_flags &= 0x80000000;
    m_flags |= flags & 0x7fffffff;
}

char** __cdecl NiTObjectArray_NiPointer_NiTexture_NiTObjectArray_NiPointer_NiTexture(unsigned int);

struct FUN_00622870_Class
{
    int* m_vtbl;
    char** m_data;
    unsigned short m_uiItemCount;
    unsigned short m_auiShapeKeys;
    unsigned short m_kPointA;
    unsigned short m_kPointB;
    FUN_00622870_Class* __thiscall NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray(unsigned short count, unsigned short a);
};

// @fnv 0x00622870
// src: EXE 0x00622870
// pdb: NiTNewInterface<NiPointer<bhkRigidBody> >::Deallocate | CellMopp.obj | debug, object-file run extension, low
// pdb params: pArray
FUN_00622870_Class* __thiscall FUN_00622870_Class::NiTArray_NiPointer_bhkRigidBody_NiTNewInterface_NiPointer_bhkRigidBody_NiTArray(unsigned short count, unsigned short a)
{
    m_vtbl = &NiTArray_vftable_16;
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

char* __cdecl FUN_00ec7750(char* haystack, const char* needle);
void __cdecl BSstrncpy(char* apString1, const char* apString2, unsigned int aiLen);
struct FUN_00624d70_Class
{
    void __thiscall InitHavokSystem(char* path);
};
// Searches path for "TES4" or "tes4" and, if found, copies the text before it into the buffer at this+0x20 and null-terminates it.
// @fnv 0x00624d70
// src: XBOX_RETAIL_PDB 0x00624d70
// pdb: InitHavokSystem | HavokStream.obj | retail, string-set bridge, high
// pdb locals: pe, tempMemContext, pcurrentDir
void __thiscall FUN_00624d70_Class::InitHavokSystem(char* path)
{
    char* found = FUN_00ec7750(path, "TES4");
    if (!found)
        found = FUN_00ec7750(path, "tes4");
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
extern int DAT_011f49e0;
extern const char* const SkyShaderProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012005b8 (old: DAT_012005b8/g_012005b8)
// @fnv 0x006349e0
// src: COMMUNITY 0x006349e0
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
                ((SkyShaderProperty*)obj)->SetTextureFile(&DAT_011f49e0);
            }
        }
    }
}

namespace fnv_006369a0 {
struct PropHelper
{
    void* GetProperty(unsigned int);
};
SkyShaderProperty* DynamicCastByRTTI(const void* rtti, void* p);
extern const char* const SkyShaderProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012005b8 (old: DAT_012005b8/g_012005b8)
extern int DAT_011f49e0;
struct Moon_View // src: XBOX_DEBUG_PDB 0x8282c230 (old: FUN_006369a0_Class)
{
    void Moon_RemoveTextures();
};
// For the property at this+0x10 and this+0x14, gets property 3, casts it to a sky shader property, clears its texture and calls FUN_00634900 with DAT_011f49e0.
// @fnv 0x006369a0
// src: COMMUNITY 0x006369a0
// pdb: Moon::RemoveTextures | Moon.obj | debug, upstream name already matches, high
// pdb locals: pprop, pskyprop
void Moon_View::Moon_RemoveTextures()
{
    void* p2;
    SkyShaderProperty* s;
    p2 = ((PropHelper*)((Flt*)((char*)this + 0x10))->operator unsigned int())->GetProperty(3);
    s = (SkyShaderProperty*)DynamicCastByRTTI(&SkyShaderProperty_ms_RTTI, p2);
    if (s)
    {
        s->SetBaseMap(0);
        s->SetTextureFile(&DAT_011f49e0);
    }
    p2 = ((PropHelper*)((Flt*)((char*)this + 0x14))->operator unsigned int())->GetProperty(3);
    s = (SkyShaderProperty*)DynamicCastByRTTI(&SkyShaderProperty_ms_RTTI, p2);
    if (s)
    {
        s->SetBaseMap(0);
        s->SetTextureFile(&DAT_011f49e0);
    }
}
}  // namespace fnv_006369a0

struct AnimIdle;
struct ZoneEntry_View11 // src: XBOX_DEBUG_PDB 0x828090d8 (old: FUN_00620300_Class)
{
    AnimIdle* __thiscall GetZoneEntry(int);
};

struct BGSZoneTargetListener_View8 // src: XBOX_RETAIL_PDB 0x8242d228 (old: FUN_00620680_Class)
{
    int m_auiShapeKeys;
    ZoneEntry_View11* m_kNode;
    AnimIdle* BGSZoneTargetListener_RemoveTargetFromZone(int apZone, int apTarget);
};

// @fnv 0x00620680
// src: COMMUNITY 0x00620680
// pdb: BGSZoneTargetListener::RemoveTargetFromZone | BGSZoneTargetListener.obj | retail, call graph, high
// pdb params: apZone, apTarget
// pdb locals: pZone
AnimIdle* BGSZoneTargetListener_View8::BGSZoneTargetListener_RemoveTargetFromZone(int apZone, int apTarget)
{
    if (m_kNode)
    {
        AnimIdle* idle = m_kNode->GetZoneEntry(apZone);
        if (idle)
        {
            reinterpret_cast<BGSZoneTargetListener_View9*>(this)->BGSZoneTargetListener_RemoveTargetFromZone(idle, apTarget);
            return idle;
        }
    }
    return 0;
}

struct CameraCaster_View : public GO // src: XBOX_RETAIL_PDB 0x8242de60 (old: FUN_00620850)
{
    GO m_kPointA;
    CameraCaster_View(float, int);
    void CameraCaster_Init(float, int);
};
// @fnv 0x00620850
// pdb: BSSemaphore::BSSemaphore | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: aiCount
CameraCaster_View::CameraCaster_View(float afValue, int aiValue) : GO(0), m_kPointA(0)
{
    CameraCaster_Init(afValue, aiValue);
}

struct FUN_00626800_Pair
{
    int a;
    int b;
};
void* __cdecl operator new(unsigned int, void*);
// For each of count elements, placement-constructs an 8-byte pair at base + i*8 by copying the pair from src.
// @fnv 0x00626800
// src: XBOX_DEBUG_PDB 0x82813398
// pdb: hkArrayUtil::constructWithCopy<HavokError::hkFileLine> | HavokStream.obj | debug, call graph, high
// pdb params: t, n, tcopy, __formal
// pdb locals: i
void __cdecl hkArrayUtil_constructWithCopy(int base, int count, int* src)
{
    for (int i = 0; i < count; i++)
    {
        FUN_00626800_Pair* p = (FUN_00626800_Pair*)operator new(8, (void*)(base + i * 8));
        FUN_00626800_Pair* q;
        if (p)
        {
            *p = *reinterpret_cast<FUN_00626800_Pair*>(src);
            q = p;
        }
        else
        {
            q = 0;
        }
    }
}

struct FUN_00540b70_Class
{
    void __thiscall DestroyRange();
};

struct hkArrayBase_View11 // src: XBOX_DEBUG_PDB 0x828190c0 (confidence: medium) (old: FUN_0062a0b0_Class)
{
    int m_vtbl;
    int m_auiShapeKeys;
    int m_flags;
    void __thiscall _clearAndDeallocate(int arg);
};
// @fnv 0x0062a0b0
// src: XBOX_DEBUG_PDB 0x828190c0 (confidence: medium)
// pdb: DFALL<NiTMapItem<bhkRigidBody *,unsigned short> >::Allocate | LoadedAreaBound.obj | debug, object-file run extension, low
void __thiscall hkArrayBase_View11::_clearAndDeallocate(int pTarget)
{
    ((FUN_00540b70_Class*)this)->DestroyRange();
    if (!(m_flags & 0x80000000))
    {
        ((FUN_0062a160_Class*)pTarget)->CallVirtualWithScaledArg(*(int*)this, (int)((H_A100*)this)->GetSizeMasked());
    }
    m_vtbl = 0;
    m_flags = 0x80000000;
}

extern double DAT_010231e8;
struct TESWeather_View3 // src: XBOX_DEBUG_PDB 0x82829ce0 (old: FUN_006347c0_Class)
{
    float GetCloudLayerSpeed(int a, float b, float c);
};
// @fnv 0x006347c0
// src: XBOX_DEBUG_PDB 0x82829ce0
float TESWeather_View3::GetCloudLayerSpeed(int aiIndex, float b, float c)
{
    unsigned char v = 0x33;
    if (*(int*)((char*)this + 0x368) > 0)
    {
        if (aiIndex >= *(int*)((char*)this + 0x368))
            aiIndex = 0;
        v = ((char*)this)[aiIndex + 0x64];
    }
    return (float)v * DAT_010231e8 * (b - c) + c;
}

struct hkRotation_View2 // src: XBOX_DEBUG_PDB 0x826fdfa0 (old: FUN_0056df00_class)
{
    void __thiscall hkMatrix3_hkMatrix3(void);
};

struct hkpCollisionInput_View2 // src: XBOX_DEBUG_PDB 0x8280ac78 (old: FUN_00621930_Class)
{
    void* __thiscall hkpCollisionInput_hkpCollisionInput(void);
};

// Calls GetItem on six BSSimpleList members at offsets 0x0-0x14, invokes FUN_00621990 on the object at 0x20, and returns this.
// @fnv 0x00621930
// src: XBOX_PDB 0x00621930
// pdb: hkpCollisionInput::hkpCollisionInput | CameraCaster.obj | debug, upstream name already matches, high
void* hkpCollisionInput_View2::hkpCollisionInput_hkpCollisionInput(void)
{
    ((BSSimpleList<int*>*)this)->GetItem();
    ((BSSimpleList<int*>*)((char*)this + 4))->GetItem();
    ((BSSimpleList<int*>*)((char*)this + 8))->GetItem();
    ((BSSimpleList<int*>*)((char*)this + 0xc))->GetItem();
    ((BSSimpleList<int*>*)((char*)this + 0x10))->GetItem();
    ((BSSimpleList<int*>*)((char*)this + 0x14))->GetItem();
    ((hkRotation_View2*)((char*)this + 0x20))->hkMatrix3_hkMatrix3();
    return this;
}

extern int HavokStreambufFactory_vftable; // src: EXE 0x0104dea4 (old: DAT_0104dea4)
struct hkFileSystem_View2 // src: XBOX_DEBUG_PDB 0x82810390 (old: FUN_00624e00_Class)
{
    int* m_vtbl;
    hkFileSystem_View2* __thiscall hkFileSystem_Constructor();
};
struct HavokStreambufFactory_View : hkFileSystem_View2 // src: XBOX_DEBUG_PDB 0x82810350 (confidence: medium) (old: FUN_00624de0_Class)
{
    HavokStreambufFactory_View* __thiscall HavokStreambufFactory_Constructor();
};
// @fnv 0x00624de0
// src: XBOX_DEBUG_PDB 0x82810350 (confidence: medium)
HavokStreambufFactory_View* __thiscall HavokStreambufFactory_View::HavokStreambufFactory_Constructor()
{
    hkFileSystem_Constructor();
    m_vtbl = (int*)&HavokStreambufFactory_vftable;
    return this;
}

extern int TESArrowTargetListener_vftable; // src: EXE 0x0104e228 (old: DAT_0104e228)
struct TESArrowTargetListener_View : bhkArrowTargetListener // src: XBOX_DEBUG_PDB 0x82819f48 (old: FUN_0062a460_Class)
{
    TESArrowTargetListener_View();
};
// @fnv 0x0062a460
// src: XBOX_DEBUG_PDB 0x82819f48
// pdb: TESArrowTargetListener::TESArrowTargetListener | TESArrowTargetListener.obj | debug, call graph, high
TESArrowTargetListener_View::TESArrowTargetListener_View()
{
    bhkArrowTargetListener::bhkArrowTargetListener_bhkArrowTargetListener();
    m_vtbl = (int*)&TESArrowTargetListener_vftable;
}

extern int DAT_011cc694;

// Allocates an INIPrefSettingCollection instance and stores it in DAT_011cc694 if that global is currently null.
// @fnv 0x00632e30
// src: XBOX_PDB 0x00632e30
void SettingT_BlendSettingCollection_InitCollection()
{
    if (!DAT_011cc694)
        DAT_011cc694 = (int)new INIPrefSettingCollection;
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

struct ZoneEntry_View12 // src: XBOX_DEBUG_PDB 0x828090d8 (old: FUN_00620300_cls)
{
    int unk00;
    List_620 m_kNode;
    Derived_620* GetZoneEntry(void* key);
};

// Looks up key in the list and returns the matching entry cast to Derived_620.
// @fnv 0x00620300
// src: XBOX_DEBUG_PDB 0x828090d8
// pdb: ZoneEntry::GetZoneEntry | BGSZoneTargetListener.obj | debug, call graph, medium
// pdb params: apZone
Derived_620* ZoneEntry_View12::GetZoneEntry(void* key)
{
    return static_cast<Derived_620*>(m_kNode.bhkTTNode_TESObjectREFR_GetEntry(key));
}

void __stdcall FUN_00401050(void* p, unsigned int size, unsigned int count, void(__thiscall* ctor)(void*));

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

class hkInplaceArray_View7 : public ArrBase16 // src: XBOX_DEBUG_PDB 0x8280b4a0 (old: FUN_00621bc0)
{
  public:
    ArrElem70 m_10[8];
    hkInplaceArray_View7(int a1);
};

// Constructs the base with a pointer to the first of 8 ArrElem70 elements, the given argument and a count of 8.
// @fnv 0x00621bc0
// src: XBOX_DEBUG_PDB 0x8280b4a0
// pdb: hkInplaceArray<hkpRootCdPoint,8,hkContainerHeapAllocator>::hkInplaceArray<hkpRootCdPoint,8,hkContainerHeapAllocator> | CameraCaster.obj | debug, call graph, medium
// pdb params: size
hkInplaceArray_View7::hkInplaceArray_View7(int a1) : ArrBase16(&m_10[0], a1, 8)
{}

struct hkContainerHeapAllocator_View3 // src: XBOX_RETAIL_PDB 0x822e3c38 (old: FUN_004a4840_class)
{
    unsigned char m_uiFilterValue;
    int __thiscall hkContainerHeapAllocator_get(int arg);
};

struct FUN_00621c60_Class : public hkArrayBase_View3
{
    void __thiscall hkArray_hkpRootCdPoint_hkContainerHeapAllocator_clearAndDeallocate();
};

// Builds a local hkContainerHeapAllocator_View3, calls FUN_004a4840 on it with this, then passes the result to FUN_00621c90.
// @fnv 0x00621c60
// src: XBOX_PDB 0x00621c60
// pdb: hkContactPoint::hkContactPoint | CameraCaster.obj | debug, object-file run extension, low
void __thiscall FUN_00621c60_Class::hkArray_hkpRootCdPoint_hkContainerHeapAllocator_clearAndDeallocate()
{
    hkContainerHeapAllocator_View3 local = {};
    this->hkArrayBase_hkpRootCdPoint_clearAndDeallocate(local.hkContainerHeapAllocator_get((int)this));
}

struct FUN_0045cec0_Class
{
    ~FUN_0045cec0_Class();
};

struct hkpAllCdPointCollector_View3 // src: XBOX_DEBUG_PDB 0x8280a230 (old: FUN_006211b0_Class)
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

    ~hkpAllCdPointCollector_View3();
};

struct DecalCaster_View3 : public hkpAllCdPointCollector_View3 // src: XBOX_RETAIL_PDB 0x8242f0b0 (old: FUN_00622d00_Class)
{
    FUN_0045cec0_Class m_3a0;

    ~DecalCaster_View3();
};

FUN_0045cec0_Class::~FUN_0045cec0_Class()
{}

hkpAllCdPointCollector_View3::~hkpAllCdPointCollector_View3()
{}

// Destructor for the class; destroys the embedded member and the base class.
// @fnv 0x00622d00
// src: XBOX_RETAIL_PDB 0x8242f0b0
DecalCaster_View3::~DecalCaster_View3()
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
// src: XBOX_PDB 0x006231a0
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
    int __thiscall FUN_006815c0();
    int __thiscall TESDataHandler_GetWorldSpaceList();
};

struct TileSetHelper
{
    Obj* __thiscall DecalCaster_GetCollision(int a1);
    void DecalCaster_GetCollisionData(int a1, int a2, int a3);
};

void __cdecl HK2NI_2(int index, int value);

// Looks up an object by index and stores its two values into the given slots via HK2NI_2.
// @fnv 0x00623370
// src: XBOX_RETAIL_PDB 0x8242ee28
// pdb: DecalCaster::GetCollisionData | DecalCaster.obj | debug, object-file gap fill, medium
// pdb params: aiIndex, arPos, arNormal
// pdb locals: rpoint
void TileSetHelper::DecalCaster_GetCollisionData(int aiIndex, int a2, int a3)
{
    Obj* obj = DecalCaster_GetCollision(aiIndex);
    HK2NI_2(a2, obj->FUN_006815c0());
    HK2NI_2(a3, obj->TESDataHandler_GetWorldSpaceList());
}

struct hkContainerHeapAllocator_View6 // src: XBOX_RETAIL_PDB 0x822e3c38 (old: S_006265c0_Q)
{
    int hkContainerHeapAllocator_get(void* owner, int a, int b);
};
struct S_006265c0_Tail
{
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(int value);
};
// Calls FUN_004a4840 with this, a and b, then passes its result to FUN_00cb1870 on this.
// @fnv 0x006265c0
void FUN_00626470_Class::CallAndForwardResult(int aiArg1, int aiArg2)
{
    hkContainerHeapAllocator_View6 q = {};
    reinterpret_cast<S_006265c0_Tail*>(this)->hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(q.hkContainerHeapAllocator_get(this, aiArg1, aiArg2));
}

struct C626680Element
{
    int unk00;
    int unk04;
};

struct C626680TypeTag
{
};

void C626680Destruct(C626680Element* pkElements, int iCount, C626680TypeTag kTag);
void C626680Copy(C626680Element* pkDest, C626680Element* pkSrc);

// local form of hkArrayBase: 0x00626680 needs the standalone /Od removeAt helper; the shared forced-inline specialization changes bytes.
class hkArrayBase_View5 // src: XBOX_DEBUG_PDB 0x82812d70 (confidence: medium) (old: C626680Array)
{
  public:
    C626680Element* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    void RemoveAt(int index);
};

// Destructs the element at index, decrements the count, and moves the last element into that slot when index is not the last one.
// @fnv 0x00626680
// pdb: hkArrayBase<HavokError::hkFileLine>::removeAt | HavokStream.obj | debug, call graph, medium
// pdb params: index
void hkArrayBase_View5::RemoveAt(int index)
{
    C626680Destruct(&m_data[index], 1, C626680TypeTag());
    m_iElementCount--;
    if (m_iElementCount != index)
        C626680Copy(&m_data[index], &m_data[m_iElementCount]);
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
class hkArrayBase_View // src: XBOX_DEBUG_PDB 0x82812ea0 (old: B6266F0Array)
{
  public:
    B6266F0Entry* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    int getCapacity() const;
    void _pushBack(B6266F0Allocator* pkAlloc, const B6266F0Entry& kEntry);
};

// Grows the array if it is full, then constructs a copy of kEntry at the end and increments the element count.
// @fnv 0x006266f0
// src: XBOX_DEBUG_PDB 0x82812ea0
// pdb: hkArrayBase<HavokError::hkFileLine>::_pushBack | HavokStream.obj | debug, call graph, medium
// pdb params: alloc, t
// pdb locals: assertBuf, ostr
void hkArrayBase_View::_pushBack(B6266F0Allocator* pkAlloc, const B6266F0Entry& kEntry)
{
    if (m_iElementCount == getCapacity())
        ResizeAudioStream(pkAlloc, this, sizeof(B6266F0Entry));
    B6266F0Construct(m_data + m_iElementCount, 1, kEntry, B6266F0PodTag());
    m_iElementCount++;
}

struct S_00626870_Tag
{
};
void __cdecl NoOpLoop(int a, int b, S_00626870_Tag t);
// @fnv 0x00626870
// src: XBOX_PDB 0x00626870
// pdb: hkArrayBase<hkpRootCdBodyPair>::clear | TESTrapListener.obj | debug, call graph, medium
void hkArrayBase_View3::hkArrayBase_hkpRootCdBodyPair_clear()
{
    NoOpLoop(m_vtbl, m_kPointA, S_00626870_Tag());
    m_kPointA = 0;
}

struct FUN_00620ff0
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
    FUN_00620ff0()
    {}
    ~FUN_00620ff0()
    {}
};

struct NiPointer_View3 // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: FUN_00633c90)
{
    NiPointer_View3(int)
    {}
    ~NiPointer_View3()
    {}
};

struct HitCaster // src: XBOX_RETAIL_PDB 0x82432388 (old: FUN_006268b0)
{
    FUN_00620ff0 m_pHeadNode;
    NiPointer_View3 m_iSecondInteger;
    void __thiscall HitCaster_Init(float, int);
    HitCaster(float, int);
};

// Constructs the object by initialising its two members and forwarding the float and int arguments to FUN_006269a0.
// @fnv 0x006268b0
// src: XBOX_RETAIL_PDB 0x82432388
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
    void HitCaster_Add(void* a1);
};
// @fnv 0x00626d20
// src: XBOX_RETAIL_PDB 0x824320b0
// pdb: HitCaster::ClearInstance | HitCaster.obj | retail, object-file run extension, low
// pdb note: debug build links it to HitCaster::Add
void FNVEffectOwner::HitCaster_Add(void* pTarget)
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

struct HitCaster_View2 // src: XBOX_DEBUG_PDB 0x82813d38 (old: D626F10Object)
{
    int unk00;
    ~HitCaster_View2();
};

extern HitCaster_View2* g_pD626F10First;
extern HitCaster_View2* g_pD626F10Second;

// Deletes g_pD626F10First and g_pD626F10Second if set, then clears both pointers to null.
// @fnv 0x00626f10
// src: XBOX_RETAIL_PDB 0x82432308
void HitCaster_ClearInstance()
{
    if (g_pD626F10First)
        delete g_pD626F10First;
    g_pD626F10First = 0;
    if (g_pD626F10Second)
        delete g_pD626F10Second;
    g_pD626F10Second = 0;
}

extern "C" int LoadedAreaBound_vftable; // src: EXE 0x0104e130 (old: DAT_0104e130)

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
    void FUN_0066b0d0(int a)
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

struct LoadedAreaBound_View3 : ObjBase_cls // src: XBOX_RETAIL_PDB 0x82433128 (confidence: medium) (old: FUN_00626fd0)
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
    LoadedAreaBound_View3(float a, float b, float c, float d);
};

// @fnv 0x00626fd0
// src: XBOX_RETAIL_PDB 0x82433128 (confidence: medium)
// pdb: LoadedAreaBound::LoadedAreaBound | LoadedAreaBound.obj | retail, object-file run extension, low
// pdb params: afBoundOffset, afBoundDepth, afSideWallHeightOffset, afVelocityDampen
// pdb locals: i
LoadedAreaBound_View3::LoadedAreaBound_View3(float a, float b, float c, float d) : m_vptr(&LoadedAreaBound_vftable), m_20(0), m_24(0x25)
{
    m_34 = a;
    m_38 = b;
    m_3c = c;
    m_40 = d;
    for (int i = 0; i < 6; i++)
        m_08[i].FUN_0066b0d0(0);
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

class LoadedAreaBound_View4 : public BaseObj // src: EXE 0x0104e130 (old: FUN_006270f0)
{
  public:
    ElemObj m_aiIndexedValues[6];
    int unk20;
    MemberObj m_kMemberDescriptor;
    virtual ~LoadedAreaBound_View4();
};

// Releases all six ElemObj entries with flag 0, then calls Init on the MemberObj member.
// @fnv 0x006270f0
// src: XBOX_RETAIL_PDB 0x82432a90
// pdb: LoadedAreaBound::CheckPhantomsOutsideAABB | LoadedAreaBound.obj | retail, object-file run extension, low
// pdb note: debug build links it to LoadedAreaBound::~LoadedAreaBound
// pdb params: boundAABB, arPhantomA, apWorld
// pdb locals: aabb, i, pcol, filter, pref, pactor
LoadedAreaBound_View4::~LoadedAreaBound_View4()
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
    void __thiscall FUN_006815c0();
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
    Sub* __thiscall MobileObject_GetCharController_2();
};
struct Me
{
    void __thiscall LoadedAreaBound_GetGroundPos(Ref* r, void* x);
    void __thiscall LoadedAreaBound_WarpActor(Ref* apActor);
};
// @fnv 0x006295e0
// src: COMMUNITY 0x006295e0
// pdb: LoadedAreaBound::WarpActor | LoadedAreaBound.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: warpLoc
void __thiscall Me::LoadedAreaBound_WarpActor(Ref* apActor)
{
    Tmp t;
    t.FUN_006815c0();
    LoadedAreaBound_GetGroundPos(apActor, apActor->vt->v1f4(apActor, &t));
    apActor->vt->v2a8(apActor, &t);
    if (apActor->MobileObject_GetCharController_2())
    {
        ((Sub*)((char*)apActor->MobileObject_GetCharController_2() + 0x410))->bhkCharacterListener_SetStuckQuadruped(false);
    }
}

struct hkContainerHeapAllocator_View4 // src: XBOX_RETAIL_PDB 0x822e3c38 (old: FUN_004a4840_cls)
{
    bool m_flag;
    int __thiscall hkContainerHeapAllocator_get(void* pArg);
};

struct hkArrayBase_View8 // src: XBOX_DEBUG_PDB 0x826dc850 (confidence: medium) (old: FUN_00629ad0_cls)
{
    void __thiscall hkArrayBase_hkpRigidBody_pushBack(int a1, int a2);
};

struct hkArray_View10 // src: XBOX_DEBUG_PDB 0x828170f8 (old: FUN_006299c0_cls)
{
    int m_iFadeNodeMode;
    void __thiscall hkArray_hkpRigidBody_hkContainerHeapAllocator_pushBack(int a);
};

// Calls FUN_004a4840 on this, then passes its result and a to FUN_00629ad0 on this.
// @fnv 0x006299c0
// src: XBOX_PDB 0x006299c0
// pdb: hkArray<bhkEntityListener *,hkContainerHeapAllocator>::pushBack | TESObjectCELL.obj | debug, call graph, medium
// pdb params: e
void hkArray_View10::hkArray_hkpRigidBody_hkContainerHeapAllocator_pushBack(int a)
{
    hkContainerHeapAllocator_View4 obj = {};
    ((hkArrayBase_View8*)this)->hkArrayBase_hkpRigidBody_pushBack(obj.hkContainerHeapAllocator_get(this), a);
}

struct S_00629c10_Item
{
    S_00629c10_Item* unk00;
    int unk04;
    unsigned short unk08;
};
struct S_00629c10_Map
{
    virtual unsigned v0();
    virtual unsigned Hash(int key);
    virtual bool IsKeysEqual(int a, int b);
    virtual void SetValue(S_00629c10_Item* item, int key, unsigned short v);
    virtual S_00629c10_Item* v10();
    virtual S_00629c10_Item* NewItem();
    unsigned unk04;
    S_00629c10_Item** unk08;
    unsigned unk0c;
    void SetKeyValue(int key, unsigned short val);
};
// Looks up key in the hash bucket, updates the item's value if found, otherwise inserts a new item at the bucket head and increments the count.
// @fnv 0x00629c10
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiNode *> >,TESObjectREFR *,NiNode *>::SetAt | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: key, val
// pdb locals: pkItem, uiIndex, uiDepth
void S_00629c10_Map::SetKeyValue(int key, unsigned short ausValue)
{
    unsigned idx = Hash(key);
    S_00629c10_Item* item = unk08[idx];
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

class FUN_00629cf0_item
{
  public:
    virtual void v00();
};

struct FUN_00629cf0_node
{
    FUN_00629cf0_node* m_pNext;
    FUN_00629cf0_item* m_pInventoryEntryData;
    unsigned short m_usValue;
};

class FUN_00629cf0_cls
{
  public:
    virtual void v00();
    virtual int v01(int a);
    virtual bool v02(int a, FUN_00629cf0_item* item);

    unsigned int unk04;
    FUN_00629cf0_node** m_ppBuckets;

    bool LookupValue(int a, unsigned short* out);
};

// Hashes a with v01, walks the bucket chain comparing entries via v02, and writes the matching node's m_usValue to out, returning true if found.
// @fnv 0x00629cf0
bool FUN_00629cf0_cls::LookupValue(int aiKey, unsigned short* out)
{
    int idx = v01(aiKey);
    FUN_00629cf0_node* node = m_ppBuckets[idx];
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

struct FUN_00629d70_entry
{
    FUN_00629d70_entry* m_pNext;
    unsigned int m_uiKey;
    unsigned short m_usValue;
};

class FUN_00629d70_cls
{
  public:
    virtual void unkVtbl00();
    virtual unsigned int FindIndex(unsigned int key);
    unsigned int m_uiSize;
    FUN_00629d70_entry** m_ppData;
    void GetNextEntry(FUN_00629d70_entry** kArgumentPosition, unsigned int* pKey, unsigned short* pValue);
};

// Reads the key and value of the current entry, advances to its next entry or the next non-null bucket, and clears the pointer when exhausted.
// @fnv 0x00629d70
void FUN_00629d70_cls::GetNextEntry(FUN_00629d70_entry** apEntry, unsigned int* pKey, unsigned short* pValue)
{
    FUN_00629d70_entry* cur = *apEntry;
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

class ThisTemp_62a190
{
  public:
    unsigned int m_00;
    ThisTemp_62a190(const ThisTemp_62a190& aOther);
};

class MobileObject_View52 // src: XBOX_RETAIL_PDB 0x826b7438 (old: ThisParam_62a190)
{
  public:
    virtual ~MobileObject_View52();
    ThisTemp_62a190 Get();
};

class ThisMember_62a190
{
  public:
    ThisMember_62a190(unsigned int aFlag);
};

class hkpClosestRayHitCollector_View6 // src: XBOX_DEBUG_PDB 0x82819c80 (old: ThisBase_62a190)
{
  public:
    hkpClosestRayHitCollector_View6();
    virtual ~hkpClosestRayHitCollector_View6();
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
class SpecificItemCollector : public hkpClosestRayHitCollector_View6 // src: EXE 0x0104e1dc (vtable; old: FUN_0062a190)
{
  public:
    ThisMember_62a190 m_70;
    SpecificItemCollector(void* aArg, MobileObject_View52* aParam);
    virtual ~SpecificItemCollector();
    void Method_62a190(void* aArg, ThisTemp_62a190* aTemp);
};

// Initializes m_70 to 0 and, if aParam is non-null, fetches a temp value from it and passes it to Method_62a190 with aArg.
// @fnv 0x0062a190
// pdb: SpecificItemCollector::SpecificItemCollector | SpecificItemCollector.obj | debug, object-file run extension, low
// pdb params: aePick, apMob
// pdb locals: ifltr
SpecificItemCollector::SpecificItemCollector(void* aArg, MobileObject_View52* aParam) : m_70(0)
{
    if (aParam != 0)
    {
        ThisTemp_62a190 aTemp = aParam->Get();
        Method_62a190(aArg, &aTemp);
    }
}

class hkpRayHitCollector_View5 // src: XBOX_DEBUG_PDB 0x825c55f8 (old: SpawnedBase_b7276)
{
  public:
    virtual void unk00();
    int m_04;
    int m_08;
    int m_0c;

    hkpRayHitCollector_View5();
    ~hkpRayHitCollector_View5();
};

class hkpWorldRayCastOutput_View8 // src: XBOX_DEBUG_PDB 0x825c58a0 (old: SpawnedMember_b7276)
{
  public:
    int m_00;

    hkpWorldRayCastOutput_View8();
};

class hkpClosestRayHitCollector_View2 : public hkpRayHitCollector_View5 // src: EXE 0x01034ec4 (old: FUN_0062a220_cls)
{
  public:
    hkpWorldRayCastOutput_View8 m_10;

    hkpClosestRayHitCollector_View2();
    virtual void unk00();
    void hkpClosestRayHitCollector_reset();
};

// @fnv 0x0062a220
// src: XBOX_DEBUG_PDB 0x82819c80
// pdb: hkpClosestRayHitCollector::hkpClosestRayHitCollector | SpecificItemCollector.obj | debug, object-file run extension, low
hkpClosestRayHitCollector_View2::hkpClosestRayHitCollector_View2()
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

extern int hkQuaternionIdentity; // src: XBOX_RETAIL_PDB 0x830feb20 (old: DAT_012683b0)

// @fnv 0x0062aad0
// src: COMMUNITY 0x0062aad0
int __cdecl hkQuaternion_getIdentity()
{
    return (int)&hkQuaternionIdentity;
}

struct NiTriBasedGeom;
struct TES;
struct BSStringT_View56 // src: XBOX_DEBUG_PDB 0x824a1420 (old: FUN_00559450_h)
{
    NiTriBasedGeom* __thiscall Modelloader_GetReferencedThis();
};
struct hkpCollidable_View // src: XBOX_DEBUG_PDB 0x824fb920 (old: Col_0043b4f0)
{
    int __thiscall hkpCollidable_getCollisionFilterInfo();
};
struct TES_View8 // src: XBOX_RETAIL_PDB 0x822a56f0 (old: FUN_00457880_Class)
{
    unsigned int __thiscall TES_GetLandMaterialType(int aCoord);
};
extern TES* g_TES;
extern unsigned int __cdecl bhkShape_Getbhk(TESObjectREFR* apShape);
extern int __cdecl MinInt(int first, int second);
extern int __cdecl bhkUtilFunctions_GetMaterialValue(unsigned int arBody);
// @fnv 0x0062b150
// src: XBOX_PDB 0x0062b150
// pdb: TESHavokUtilities::GetMaterial | TEShavokUtilities.obj | debug, upstream name already matches, high
// pdb params: arBody, arPosition
// pdb locals: ematerial, ps1, iflt
unsigned int __cdecl TESHavokUtilities_GetMaterial(unsigned int arBody, unsigned int arPosition)
{
    int iStack_8;
    unsigned int uiResult;
    iStack_8 =
        bhkShape_Getbhk(reinterpret_cast<TESObjectREFR*>(reinterpret_cast<BSStringT_View56*>(arBody)->Modelloader_GetReferencedThis()));
    if (iStack_8 == 0)
    {
        bhkFilter local(
            reinterpret_cast<hkpCollidable_View*>(reinterpret_cast<hkpCdBody_View*>(arBody)->GetLastNode())
                ->hkpCollidable_getCollisionFilterInfo());
        if (local.CFilter_GetLayer() == 0x11)
        {
            uiResult = reinterpret_cast<TES_View8*>(g_TES)->TES_GetLandMaterialType(arPosition);
        }
        else
        {
            uiResult = bhkUtilFunctions_GetMaterialValue(arBody);
        }
    }
    else
    {
        uiResult = MinInt(reinterpret_cast<FUN_006205a0_Class*>(iStack_8)->bhkShape_QMaterial(), 0x23);
    }
    return uiResult;
}

class GameSettingCollection;
using ::SettingT;
class GlobalObject_0040e0b0
{
  public:
    float* Float();
};
extern SettingT<GameSettingCollection> fBuoyancyStone; // src: XBOX_RETAIL_PDB 0x83018c20 (old: originalRuntimeFloatSetting964)
extern SettingT<GameSettingCollection> fBuoyancyCloth; // src: XBOX_RETAIL_PDB 0x83018c44 (old: originalRuntimeFloatSetting967)
extern SettingT<GameSettingCollection> fBuoyancyDirt; // src: XBOX_RETAIL_PDB 0x83018c50 (old: originalRuntimeFloatSetting968)
extern SettingT<GameSettingCollection> fBuoyancyGlass; // src: XBOX_RETAIL_PDB 0x83018c5c (old: originalRuntimeFloatSetting969)
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting970;
extern SettingT<GameSettingCollection> fBuoyancyMetal; // src: XBOX_RETAIL_PDB 0x83018c74 (old: originalRuntimeFloatSetting971)
extern SettingT<GameSettingCollection> originalRuntimeFloatSetting972;
extern SettingT<GameSettingCollection> fBuoyancySkin; // src: XBOX_RETAIL_PDB 0x83018c8c (old: originalRuntimeFloatSetting973)
extern SettingT<GameSettingCollection> fBuoyancySodaCan; // src: XBOX_RETAIL_PDB 0x83018c2c (old: originalRuntimeFloatSetting965)
extern SettingT<GameSettingCollection> fBuoyancyBottle; // src: XBOX_RETAIL_PDB 0x83018c38 (old: originalRuntimeFloatSetting966)
extern GlobalObject_0040e0b0 fBuoyancyWater; // src: XBOX_RETAIL_PDB 0x83018c98 (old: g_011d141c)
extern GlobalObject_0040e0b0 fBuoyancyWood; // src: XBOX_RETAIL_PDB 0x83018ca4 (old: g_011d1224)
// @fnv 0x0062b1e0
// src: COMMUNITY 0x0062b1e0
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
        return *originalRuntimeFloatSetting970.Float();
    case 5:
        return *fBuoyancyMetal.Float();
    case 6:
        return *originalRuntimeFloatSetting972.Float();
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

extern "C" int TESTrapListener_vftable; // src: EXE 0x0104e37c (old: DAT_0104e37c)
extern "C" int TESTrapListener_vftable_8; // src: EXE 0x0104e350 (old: DAT_0104e350)
extern "C" int TESTrapListener_vftable_1c; // src: EXE 0x0104e338 (old: DAT_0104e338)

struct BGSZoneTargetListener_View5 // src: XBOX_RETAIL_PDB 0x8242c8e8 (confidence: medium) (old: FUN_0061ffb0)
{
    int* m_ppVirtualMethodTable;
    int m_data04;
    BGSZoneTargetListener_View5();
    ~BGSZoneTargetListener_View5();
};

struct bhkTrapListener_View // src: XBOX_DEBUG_PDB 0x8281ee90 (old: FUN_0062d680)
{
    int* m_ppVirtualMethodTable;
    int m_data04;
    int m_data08;
    int m_data0c;
    int m_data10;
    bhkTrapListener_View();
};

struct TESTrapListener_View3 : BGSZoneTargetListener_View5 // src: XBOX_DEBUG_PDB 0x8281eda8 (old: FUN_0062d5c0)
{
    bhkTrapListener_View m_part08;
    int* m_vtable1c;
    int m_count20;
    TESTrapListener_View3();
};

// @fnv 0x0062d5c0
// src: XBOX_DEBUG_PDB 0x8281eda8
// pdb: TESTrapListener::TESTrapListener | TESTrapListener.obj | debug, call graph, high
TESTrapListener_View3::TESTrapListener_View3() : BGSZoneTargetListener_View5(), m_part08()
{
    m_ppVirtualMethodTable = &TESTrapListener_vftable;
    m_part08.m_ppVirtualMethodTable = &TESTrapListener_vftable_8;
    m_vtable1c = &TESTrapListener_vftable_1c;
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

struct TESTrapListener_View2 : DecompBase0, DecompSec08, DecompThr1c // src: XBOX_RETAIL_PDB 0x824377b0 (old: FUN_0062d8a0)
{
    void Reset();
    virtual ~TESTrapListener_View2();
};

// @fnv 0x0062d8a0
// src: XBOX_RETAIL_PDB 0x824377b0
// pdb: TESTrapListener::~TESTrapListener | TESTrapListener.obj | debug, object-file gap fill, medium
TESTrapListener_View2::~TESTrapListener_View2()
{
    Reset();
}

struct TriggerEntry_View3 // src: XBOX_DEBUG_PDB 0x8281f228 (old: FUN_0062d990_Class)
{
    TriggerEntry_View3* __thiscall TriggerEntry_QNextEntry();
};

struct TESTrapListener_View5 // src: XBOX_RETAIL_PDB 0x824371e0 (old: FUN_0062d920_cls)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    TriggerEntry_View3* m_20;
    void __thiscall TESTrapListener_EmptyTriggerList();
};

// @fnv 0x0062d920
// src: XBOX_PDB 0x0062d920
// pdb: TESTrapListener::EmptyTriggerList | TESTrapListener.obj | retail, upstream name already matches, high
// pdb locals: ptr, pnext
void TESTrapListener_View5::TESTrapListener_EmptyTriggerList()
{
    TriggerEntry_View3* cur = m_20;
    TriggerEntry_View3* next;
    {
        TriggerEntry_View4* p;
        TriggerEntry_View3* a;
        while (cur != 0)
        {
            next = cur->TriggerEntry_QNextEntry();
            a = cur;
            p = (TriggerEntry_View4*)a;
            (p != 0) ? p->TriggerEntry_ScalarDeletingDestructor(1) : 0;
            cur = next;
        }
    }
    m_20 = 0;
}

class bhkWindListener_View // src: XBOX_DEBUG_PDB 0x826d5938 (confidence: medium) (old: BasePrim_b9581)
{
  public:
    virtual ~bhkWindListener_View();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

class BGSZoneTargetListener_View4 // src: XBOX_RETAIL_PDB 0x8242d1b8 (old: BaseSec_b9581)
{
  public:
    virtual ~BGSZoneTargetListener_View4();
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

class TESWaterListener_View2 : public bhkWindListener_View, public BGSZoneTargetListener_View4 // src: XBOX_RETAIL_PDB 0x82439ba0 (old: FUN_0062e860_cls)
{
  public:
    virtual ~TESWaterListener_View2();
    void Reset(int apSpecificReference, int abCheckBound, int abCancel);
    MemberWithDtor_b9581 m_34;
};

// Resets the object with zeroed values, then frees the pointer stored in the secondary base's m_0c field.
// @fnv 0x0062e860
// src: XBOX_RETAIL_PDB 0x82439ba0
TESWaterListener_View2::~TESWaterListener_View2()
{
    Reset(0, 0, 0);
    void* p = this->BGSZoneTargetListener_View4::m_0c;
    Free_b9581(p);
}

struct NiTMapBase_View159 // src: XBOX_DEBUG_PDB 0x82825db0 (old: FUN_00631920_base)
{
    virtual ~NiTMapBase_View159();
};

struct FUN_00631920_sub
{
    void unk00();
};

struct NiTMap_View135 : NiTMapBase_View159 // src: XBOX_DEBUG_PDB 0x82825d70 (old: FUN_00631920_cls)
{
    virtual ~NiTMap_View135();
};

// Destructor that forwards to unk00 on the object viewed as FUN_00631920_sub.
// @fnv 0x00631920
// src: XBOX_DEBUG_PDB 0x82825d70
// pdb: NiTMap<hkpRigidBody *,bool>::~NiTMap<hkpRigidBody *,bool> | TESWaterListener.obj | debug, object-file run extension, low
NiTMap_View135::~NiTMap_View135()
{
    ((FUN_00631920_sub*)this)->unk00();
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

struct Atmosphere_View : ObjBaseA // src: EXE 0x0104eb68 (old: FUN_00633080)
{
    unsigned int unk04;
    SubObjectA m_08;
    SubObjectA m_0c;
    SubObjectA m_10;
    SubObjectA m_14;
    unsigned char m_18;

    Atmosphere_View();
    virtual void unk00();
};

// Constructs the object, resetting its four SubObjectA members to 0 and setting m_18 to 1.
// @fnv 0x00633080
// src: XBOX_DEBUG_PDB 0x82827fd0
// pdb: Atmosphere::Atmosphere | Atmosphere.obj | debug, object-file run extension, low
Atmosphere_View::Atmosphere_View() : m_08(0), m_0c(0), m_10(0), m_14(0)
{
    m_08.Reset(0);
    m_14.Reset(0);
    m_10.Reset(0);
    m_0c.Reset(0);
    m_18 = 1;
}

namespace fnv_00636a40 {
struct NiPointer_View3 // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: FUN_00633c90)
{
    int unk00;
    NiPointer_View3(int a);
    ~NiPointer_View3();
    void FUN_0066b0d0(int a);
};
struct Precipitation_View // src: XBOX_RETAIL_PDB 0x8243e470 (old: FUN_00636a40)
{
    virtual void vf0();
    NiPointer_View3 m_04;
    NiPointer_View3 m_08;
    int unk0C;
    float m_10;
    int unk14;
    Precipitation_View();
};
// Constructor: initializes m_04 and m_08 via FUN_0066b0d0(0) and zeroes m_10, unk14 and unk0C.
// @fnv 0x00636a40
// src: XBOX_RETAIL_PDB 0x8243e470
Precipitation_View::Precipitation_View() : m_04(0), m_08(0)
{
    m_04.FUN_0066b0d0(0);
    m_08.FUN_0066b0d0(0);
    m_10 = 0.0f;
    unk14 = 0;
    unk0C = 0;
}
}  // namespace fnv_00636a40

namespace fnv_00637890 {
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
void* __cdecl _NiMalloc_2(unsigned int size);
float __cdecl NiUnitRandom();
float __cdecl BSMIN(float a, float b);
float __cdecl BSMAX_2(float a, float b);
void __cdecl BSShaderManager_PrepareObject(Obj* apObject, int abFaceGenModel, int abSkipPreCache);

extern Rtti NiPSysEmitterCtlr_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091b08 (old: DAT_012024e8)
extern Rtti NiPSysEmitter_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091b60 (old: DAT_01202540)
extern Rtti NiMeshParticleSystem_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01202538 (old: DAT_01202538/g_01202538)
extern Rtti NiPSysMeshUpdateModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01202530 (old: DAT_01202530/g_01202530)
extern Rtti NiPSysRotationModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091b50 (old: DAT_01202528)
extern Rtti NiGeometry_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83106140 (old: DAT_011f4acc)
extern Rtti NiTriStrips_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8310608c (old: DAT_011f4a20)
extern Rtti NiTriShapeData_ms_RTTI; // src: XBOX_RETAIL_PDB 0x831060f4 (old: DAT_011f4a88)
extern Rtti NiPSysBoxEmitter_ms_RTTI_View; // src: XBOX_RETAIL_PDB 0x83091b38 (old: DAT_01202518)
extern Rtti NiPSysSphereEmitter_ms_RTTI_View; // src: XBOX_RETAIL_PDB 0x83091b30 (old: DAT_01202510)
extern Rtti NiPSysCylinderEmitter_ms_RTTI_View; // src: XBOX_RETAIL_PDB 0x83091b28 (old: DAT_01202508)
extern Rtti NiPSysMeshEmitter_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091b20 (old: DAT_01202500)
extern Rtti NiBillboardNode_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8310610c (old: DAT_011f4aa0)
extern float DAT_01012054;
extern double DAT_01011590;
extern float DAT_011ccb34;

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
        if (NiObject_IsKindOf(&NiPSysEmitterCtlr_ms_RTTI, pChild6))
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
                if (!sig_2 && NiObject_IsKindOf(&NiPSysRotationModifier_ms_RTTI, ac4))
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
            aLo = NiObject_DynamicCast(&NiTriStrips_ms_RTTI, aSrc5);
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
                gl3 = NiObject_DynamicCast(&NiTriShapeData_ms_RTTI, sgB);
                pElem9 = gl3->GetVertexCount();
                t2 = gl3->GetTriListLength();
                srcp_2 = gl3->GetVertices();
                sn5 = gl3->GetUVs();
                saB = gl3->GetTriangleList();
                count8 = MinUnsignedShort(count8, 0xffff / pElem9);
                aV1 = new NiPoint3[pElem9 * count8];
                aU0 = new Pt2[pElem9 * count8];
                aTb = (unsigned short*)_NiMalloc_2(t2 * count8 * 2);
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
                if (NiObject_IsKindOf(&NiPSysRotationModifier_ms_RTTI, bCurrent_2))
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
            bt5 = (unsigned short*)_NiMalloc_2(nTmp * 3 * 2);
            for (unsigned int b2 = 0; b2 < count8; b2++)
            {
                float b6;
                int b3a;
                int bE4;
                b6 = lim3->GetAnimationSpeed();
                b3a = b2 * 4;
                bVisible4[b3a] = fnv_00637890::operator*(b6, NiPoint3(DAT_01012054, 0.0f, DAT_01012054));
                bVisible4[b3a + 1] = fnv_00637890::operator*(b6, NiPoint3(1.0f, 0.0f, DAT_01012054));
                bVisible4[b3a + 2] = fnv_00637890::operator*(b6, NiPoint3(1.0f, 0.0f, 1.0f));
                bVisible4[b3a + 3] = fnv_00637890::operator*(b6, NiPoint3(DAT_01012054, 0.0f, 1.0f));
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
        fSpeed2 = lim3->GetBase() + lim3->GetBaseVar() * (NiUnitRandom() - DAT_01011588);
        desc4 = lim3->GetAngle() + lim3->GetAngleVar() * NiSymmetricRandom_2();
        playerPosA = lim3->GetAngle2() + lim3->GetAngle2Var() * NiSymmetricRandom_2();
        NiSinCosQ(playerPosA, &pSel_, &aPc1);
        NiSinCosQ(desc4, &dstEnd7, &D9);
        NiPoint3 diff2(dstEnd7 * aPc1, dstEnd7 * pSel_, D9);
        NiPoint3 v30 = fnv_00637890::operator*(fSpeed2, diff2);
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
        if (NiObject_IsKindOf(&NiPSysBoxEmitter_ms_RTTI_View, lim3))
        {
            boxA7 = NiObject_DynamicCast(&NiPSysBoxEmitter_ms_RTTI_View, lim3);
            Xform w0 = boxA7->GetObjA()->GetWorld();
            Xform w1 = boxA7->GetObjB()->GetWorld();
            Xform inv;
            w1.Invert(inv);
            XA = inv * w0;
            local7 = XA * v30;
            minPt3 = NiPoint3(-(boxA7->GetWidth() / DAT_01011590), -(boxA7->GetHeight() / DAT_01011590),
                         BSMIN(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
            mask2 = NiPoint3(boxA7->GetWidth() / DAT_01011590, boxA7->GetHeight() / DAT_01011590,
                        BSMAX_2(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
        }
        else if (NiObject_IsKindOf(&NiPSysSphereEmitter_ms_RTTI_View, lim3))
        {
            CX = NiObject_DynamicCast(&NiPSysSphereEmitter_ms_RTTI_View, lim3);
            Xform w0 = CX->GetObjA()->GetWorld();
            Xform w1 = CX->GetObjB()->GetWorld();
            Xform inv;
            w1.Invert(inv);
            XA = inv * w0;
            local7 = XA * v30;
            minPt3 =
                NiPoint3(-CX->GetWidth(), -CX->GetWidth(), BSMIN(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
            mask2 = NiPoint3(CX->GetWidth(), CX->GetWidth(), BSMAX_2(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
        }
        else if (NiObject_IsKindOf(&NiPSysCylinderEmitter_ms_RTTI_View, lim3))
        {
            spA = NiObject_DynamicCast(&NiPSysCylinderEmitter_ms_RTTI_View, lim3);
            Xform w0 = spA->GetObjA()->GetWorld();
            Xform w1 = spA->GetObjB()->GetWorld();
            Xform inv;
            w1.Invert(inv);
            XA = inv * w0;
            local7 = XA * v30;
            minPt3 =
                NiPoint3(-spA->GetWidth(), -spA->GetWidth(), BSMIN(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
            mask2 = NiPoint3(spA->GetWidth(), spA->GetWidth(), BSMAX_2(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
        }
        else if (NiObject_IsKindOf(&NiPSysMeshEmitter_ms_RTTI, lim3))
        {
            meanB = NiObject_DynamicCast(&NiPSysMeshEmitter_ms_RTTI, lim3);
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
                        BSMAX_2(XA.m_trans.z, kScale * local7.z + XA.m_trans.z));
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
        NiPoint3 D8 = fnv_00637890::operator*(kScale, local7);
        for (int _k2 = 0; _k2 < count8; _k2++)
        {
            NiPoint3 p2;
            if (boxA7)
            {
                p2 = NiPoint3(boxA7->GetWidth() * (NiUnitRandom() - DAT_01011588),
                         boxA7->GetHeight() * (NiUnitRandom() - DAT_01011588), 0.0f);
                p2 = XA.m_rot * p2;
                p2 = D8 * NiUnitRandom() + p2;
            }
            else if (spA)
            {
                float scaled4;
                float saved6;
                float snB;
                float sp5;
                sp5 = spA->GetWidth() * NiUnitRandom();
                saved6 = NiUnitRandom() * DAT_011ccb34;
                NiSinCos_2(saved6, snB, scaled4);
                p2.x = sp5 * scaled4;
                p2.y = sp5 * snB;
                p2.z = (NiUnitRandom() - DAT_01011588) * spA->GetHeight();
                p2 = XA.m_rot * p2;
                p2 = D8 * NiUnitRandom() + p2;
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
                cr5 = CX->GetWidth() * NiUnitRandom();
                caTmp = NiUnitRandom() * DAT_011ccb34;
                kCa2 = NiUnitRandom() * DAT_011ccb34;
                NiSinCos_2(caTmp, cr3, caX);
                NiSinCos_2(kCa2, c13, c1);
                p2.x = cr5 * c13 * caX;
                p2.y = cr5 * c13 * cr3;
                p2.z = cr5 * c1;
                p2 = XA.m_rot * p2;
                p2 = D8 * NiUnitRandom() + p2;
            }
            else
            {
                meanB->v42(&p2, &node2);
                p2 = D8 * NiUnitRandom() + p2;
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
        bound9.SetRadius((mask2.x - minPt3.x) / DAT_01011590);
        bound9.SetGridPosition(0.0f, 0.0f, 0.0f);
        sA->SetObjectBound(&bound9);
        modeB = 1;
        if (NiObject_IsExactKindOf(&NiBillboardNode_ms_RTTI, apParticleSystem->GetParentObj()))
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
        BSShaderManager_PrepareObject(sA, 0, 0);
        return sA;
    }
    return 0;
}
}  // namespace fnv_00637890

// FUN_00639a10: thin wrapper that queries a bit mask on the object itself.
struct NiBillboardNode_View4 : public FUN_00639a30_Class // src: XBOX_DEBUG_PDB 0x8282f950 (old: FUN_00639a10_cls)
{
    int __thiscall NiBillboardNode_GetMode();
};

// @fnv 0x00639a10
// src: COMMUNITY 0x00639a10
// pdb: NiBillboardNode::GetMode | Precipitation.obj | debug, upstream name already matches, high
int __thiscall NiBillboardNode_View4::NiBillboardNode_GetMode()
{
    return GetFlagBits(7, 0);
}

struct ContNode_620
{
    int unk;
    ContNode_620* FUN_00726070();
};

struct ContHead_620
{
    int unk;
};

struct ContOwner_620 : public ContHead_620, public ContNode_620
{
    ContOwner_620* ZoneEntry_QNextEntry();
};

// Returns the result of FUN_00726070 cast to ContOwner_620*.
// @fnv 0x00620180
// src: XBOX_PDB 0x00620180
// pdb: ZoneEntry::QNextEntry | BGSZoneTargetListener.obj | debug, upstream name already matches, high
ContOwner_620* ContOwner_620::ZoneEntry_QNextEntry()
{
    return static_cast<ContOwner_620*>(FUN_00726070());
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

class ZoneEntry_View13 : public ListPayloadWord, public Link620 // src: XBOX_DEBUG_PDB 0x82808fb0 (old: Node620)
{
  public:
    ~ZoneEntry_View13();
};

class NodeList620
{
  public:
    void BGSZoneTargetListener_RemoveZoneEntry(ZoneEntry_View13* apZone);

    int unk00;
    ZoneEntry_View13* m_pkHead;
};

// If pkNode is non-null, unlinks it from the list head via Unlink and deletes it.
// @fnv 0x006205e0
// src: XBOX_RETAIL_PDB 0x006205e0
// pdb: BGSZoneTargetListener::RemoveZoneEntry | BGSZoneTargetListener.obj | retail, call graph, high
// pdb params: apZone
void NodeList620::BGSZoneTargetListener_RemoveZoneEntry(ZoneEntry_View13* apZone)
{
    if (!apZone)
        return;
    m_pkHead = static_cast<ZoneEntry_View13*>(apZone->Unlink(m_pkHead));
    delete apZone;
}

extern int DAT_0104de50;
extern int iSimType; // src: XBOX_RETAIL_PDB 0x83013e90 (old: DAT_011cc2e8)
extern void* __cdecl hkpShape_OperatorNew(unsigned int);
extern void __cdecl hkSingleton_hkError_replaceInstance(int);
extern void __cdecl hkSingleton_hkFileSystem_replaceInstance(int);
extern void __cdecl bhkWorld_InitSystem();
extern void __cdecl hkMonitorStream_init();
extern void __cdecl bhkWorldCinfo_SetSimulationType(int);
extern "C" __declspec(dllimport) unsigned int __stdcall GetCurrentDirectoryA(unsigned int, char*);
struct Allocator622
{
    static __forceinline void* operator new(unsigned int nbytes)
    {
        return hkpShape_OperatorNew(nbytes);
    }
    static void operator delete(void*);
};
struct HavokError_View : Allocator622 // src: EXE 0x0104def4 (old: FUN_00624f90)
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
struct HavokStreambufFactory : Allocator622 // src: XBOX_DEBUG_PDB 0x82810350 (confidence: medium) (old: FUN_00624de0)
{
    int unk000, unk004;
    HavokStreambufFactory();
};
struct GlobalObject_0045cfe0
{
    int* __thiscall Int();
};
// @fnv 0x00624bf0
// src: COMMUNITY 0x00624bf0
void __cdecl HavokSystem_Init()
{
    AutoMemContext context(static_cast<MEM_CONTEXT>(16), true, (const char*)&DAT_0104de50, 0xac);
    char path[260];
    bhkWorld_InitSystem();
    hkMonitorStream_init();
    {
        HavokError_View* created = new HavokError_View;
        hkSingleton_hkError_replaceInstance((int)created);
        hkSingleton_hkFileSystem_replaceInstance((int)(new HavokStreambufFactory));
        GetCurrentDirectoryA(0x104, path);
        ((FUN_00624d70_Class*)created)->InitHavokSystem(path);
        bhkWorldCinfo_SetSimulationType(*((GlobalObject_0045cfe0*)&iSimType)->Int());
    }
}

struct hkMapBase_View22 // src: XBOX_RETAIL_PDB 0x82985010 (confidence: medium) (old: FUN_00626630)
{
    hkMapBase_View22();
    ~hkMapBase_View22();
};

struct hkMap_View2 : public hkMapBase_View22 // src: XBOX_DEBUG_PDB 0x82812b30 (old: FUN_00626560)
{
    void EnsureComputedCapacity(int a);
    hkMap_View2(int a);
};

// Constructs the object by calling the base constructor and then forwarding the argument to FUN_00626600.
// @fnv 0x00626560
// src: XBOX_DEBUG_PDB 0x82812b30
// pdb: hkMap<unsigned long,unsigned long,hkMapOperations<unsigned long>,hkContainerHeapAllocator>::hkMap<unsigned long,unsigned long,hkMapOperations<unsigned long>,hkContainerHeapAllocator> | HavokStream.obj | debug, object-file run extension, low
// pdb params: nelem
hkMap_View2::hkMap_View2(int a) : hkMapBase_View22()
{
    EnsureComputedCapacity(a);
}

struct hkContainerHeapAllocator_View7 // src: XBOX_RETAIL_PDB 0x822e3c38 (old: S_00626600_Guard)
{
    unsigned char m_uiFilterValue;
    int __thiscall hkContainerHeapAllocator_get(int owner, int arg);
};

struct D3DXShader_DynamicBitSet // src: XBOX_RETAIL_PDB 0x82d982b8 (old: S_00626600_Object)
{
    void __thiscall EnsureCapacity(int result);
    void __thiscall EnsureComputedCapacity(int arg);
};

// Constructs a guard, calls its FUN_004a4840 with this and arg, then passes the result to this->EnsureCapacity.
// @fnv 0x00626600
// src: GUESS 0x00626600 (confidence: medium)
void __thiscall D3DXShader_DynamicBitSet::EnsureComputedCapacity(int arg)
{
    hkContainerHeapAllocator_View7 guard = {};
    this->EnsureCapacity(guard.hkContainerHeapAllocator_get((int)this, arg));
}

struct GameSettingStub
{
    float* Float();
};
extern GameSettingStub fHitCasterSizeSmall; // src: XBOX_RETAIL_PDB 0x83014030 (old: originalRuntimeFloatSetting58)
extern GameSettingStub fHitCasterSizeLarge; // src: XBOX_RETAIL_PDB 0x8301403c (old: originalRuntimeFloatSetting59)
unsigned int bhkCollisionFilter_GetNewSystemGroup();

struct HitCaster_View6 // src: XBOX_RETAIL_PDB 0x82432388 (old: Obj6268b0)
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
    HitCaster_View6(float fValue, unsigned int uiValue);
    static void* operator new(unsigned int size);
    static void operator delete(void*);
};

extern HitCaster_View6* pObj6268b0_0;
extern HitCaster_View6* pObj6268b0_1;

// Returns the cached object for index 0 or 1, creating it from the corresponding float setting and FUN_005dbe10() when bCreate is set.
// @fnv 0x00626dd0
// src: COMMUNITY 0x00626dd0
// pdb: HitCaster::GetInstance | HitCaster.obj | retail, upstream name already matches, high
// pdb params: eSize, abCreate
// pdb locals: presult
HitCaster_View6* HitCaster_GetInstance(int eSize, bool abCreate)
{
    HitCaster_View6* pObject = 0;
    if (eSize == 0)
    {
        if (!pObj6268b0_0 && abCreate)
            pObj6268b0_0 = new HitCaster_View6(*fHitCasterSizeSmall.Float(), bhkCollisionFilter_GetNewSystemGroup());
        pObject = pObj6268b0_0;
    }
    else if (eSize == 1)
    {
        if (!pObj6268b0_1 && abCreate)
            pObj6268b0_1 = new HitCaster_View6(*fHitCasterSizeLarge.Float(), bhkCollisionFilter_GetNewSystemGroup());
        pObject = pObj6268b0_1;
    }
    return pObject;
}

struct hkContainerHeapAllocator_View5 // src: XBOX_RETAIL_PDB 0x822e3c38 (old: FUN_00629a20_State)
{
    bool value;
    int hkContainerHeapAllocator_get(void* owner, int input);
};
struct hkArrayBase_View4 // src: XBOX_DEBUG_PDB 0x82818810 (confidence: medium) (old: FUN_00629a20_Class)
{
    void _reserve(int result);
    void hkLocalArray_hkpRigidBody_hkLocalArray_hkpRigidBody(int input);
};
// Calls FUN_004a4840 with this and input, then passes the returned value to FUN_00629f70.
// @fnv 0x00629a20
// src: COMMUNITY 0x00629a20
void hkArrayBase_View4::hkLocalArray_hkpRigidBody_hkLocalArray_hkpRigidBody(int input)
{
    hkContainerHeapAllocator_View5 state = {};
    _reserve(state.hkContainerHeapAllocator_get(this, input));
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
// src: XBOX_PDB 0x00629ad0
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
    void hkArray_clearAndDeallocate();
};

// Clears the container starting from the position returned by A080Iterate::Begin on this container.
// @fnv 0x0062a080
// src: XBOX_DEBUG_PDB 0x82818f50 (confidence: medium)
// pdb: hkArray<hkpPhantom *,hkContainerHeapAllocator>::clearAndDeallocate | LoadedAreaBound.obj | debug, object-file run extension, low
void A080Container::hkArray_clearAndDeallocate()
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

class NiPointer_View9 // src: XBOX_DEBUG_PDB 0x824b9cc0 (confidence: medium) (old: C1A50RefBase)
{
  public:
    ~NiPointer_View9();
    void Reset(void* pvObject);
    void* m_pvObject;
};

class ViewCaster_View3 : public NiPointer_View9 // src: XBOX_DEBUG_PDB 0x82825fa8 (old: FUN_00631a50)
{
  public:
    ~ViewCaster_View3();
};

// Destructor that clears the referenced object by calling Reset with null.
// @fnv 0x00631a50
// src: XBOX_DEBUG_PDB 0x82825fa8
// pdb: ViewCaster::~ViewCaster | ViewCaster.obj | debug, object-file run extension, low
ViewCaster_View3::~ViewCaster_View3()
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
    unsigned short FUN_004a8ae0();
};
struct RainProperty
{
    int FUN_00441110();
    int FUN_005f5f80();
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
    void FUN_0066b0d0(RainNode*);
};
struct RainModel
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual const char* Path();
    int FUN_0048cee0();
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
    RainWeather* FUN_00825c00();
    float Sky_GetCurrentWeatherPct();
    bool GetWeatherUpdateFlag();
};
RainState* Sky_GetInstance();
struct RainMain
{
    bool TESActorBaseData_GetCanBeAllRaces();
};
extern RainMain* pSaveLoadGameOLD; // src: XBOX_RETAIL_PDB 0x8307772c (old: DAT_011de45c)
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
extern RainManager* pModelLoader; // src: XBOX_RETAIL_PDB 0x83063f28 (old: DAT_011c3b3c)
int BSstricmp(const char*, const char*);
struct RainCell
{
    bool TESObjectCELL_HasWater();
};
struct RainPlayer
{
    RainCell* FUN_008d6f30();
    float TESObjectREFR_GetRelevantWaterHeight();
};
extern RainPlayer* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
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
    void Precipitation_Load(const char*);
    void QueuePrecipitationObject(RainModel*);
    void Precipitation_Update(float);
};
// Updates rain particle geometry for current and previous weather, adjusting active particle counts and visibility from blend and thresholds.
// @fnv 0x00636ed0
// src: COMMUNITY 0x00636ed0
// pdb: Precipitation::Update | Precipitation.obj | retail, upstream name already matches, high
// pdb params: afSecondsPassed
// pdb locals: fCurrentPct, pLastWeather, fBeginPct, pSky, pCurrentWeather, bcull, fEndPct, pcurModel, pfileName, spmodel, ichild, fBR, pprecipProp, pchild, usnewActiveTris, usinstanceActive, usinstanceTris, pgeom, pgeomData
void RainSystem::Precipitation_Update(float afSecondsPassed)
{
    RainState* state8 = Sky_GetInstance();
    bool hide10 = state8->Sky_GetMode() == 1 || state8->Sky_GetMode() == 0;
    RainWeather* weatherA4 = state8->TESMain_GetThread();
    RainWeather* weatherB13 = state8->FUN_00825c00();
    float blend4 = state8->Sky_GetCurrentWeatherPct();
    float thresholdA103 = weatherA4 ? weatherA4->TESWeather_GetWeatherData(6, 0.999f, 0.0f) : 0.0f;
    float thresholdB7 = weatherB13 ? weatherB13->TESWeather_GetWeatherData(7, 1.0f, 0.001f) : 0.001f;
    if (pSaveLoadGameOLD->TESActorBaseData_GetCanBeAllRaces())
    {
        if (previous.Modelloader_GetReferencedThis())
        {
            parent->Remove(previous.Modelloader_GetReferencedThis());
            previous.FUN_0066b0d0(0);
        }
        if (current.Modelloader_GetReferencedThis())
        {
            parent->Remove(current.Modelloader_GetReferencedThis());
            current.FUN_0066b0d0(0);
        }
        if (state8->FUN_00825c00())
            Precipitation_Load(state8->FUN_00825c00()->PathingRequestCoveredMove_GetCoverLocation()->Path());
        if (state8->TESMain_GetThread())
            Precipitation_Load(state8->TESMain_GetThread()->PathingRequestCoveredMove_GetCoverLocation()->Path());
    }
    else
    {
        if (cached)
        {
            RainModel* model = weatherA4->PathingRequestCoveredMove_GetCoverLocation();
            if (model && cached->FUN_0048cee0() == model->FUN_0048cee0() &&
                !BSstricmp(cached->Path(), model->Path()))
            {
                const char* path10 = weatherA4->PathingRequestCoveredMove_GetCoverLocation()->Path();
                RainResource resource28(0);
                if (pModelLoader->ModelLoader_FindModel(path10, &resource28))
                {
                    cached = 0;
                    Precipitation_Load(path10);
                    pModelLoader->ModelLoader_ReleaseFile(path10);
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
        previous.FUN_0066b0d0(0);
    }
    total = 0.0f;
    if (current.Modelloader_GetReferencedThis() || previous.Modelloader_GetReferencedThis())
    {
        PrecipitationShader_UpdateTime(afSecondsPassed);
        if (crt_pPlayer && crt_pPlayer->FUN_008d6f30() && crt_pPlayer->FUN_008d6f30()->TESObjectCELL_HasWater())
        {
            if (Main_GetWorldSceneGraph()->BSSceneGraph_GetCameraRoot()->NiAVObject_GetWorldTranslate()->z < crt_pPlayer->TESObjectREFR_GetRelevantWaterHeight())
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
                    (!geomA41->NiAVObject_GetProperty(3) ? false : geomA41->NiAVObject_GetProperty(3)->FUN_00441110() == 0x12)
                        ? geomA41->NiAVObject_GetProperty(3)
                        : 0;
                if (propA13)
                {
                    RainGeometry* trianglesA22 = geomA41;
                    RainData* dataA10 = trianglesA22->NiGeometry_GetModelData();
                    unsigned short perParticleA43 = dataA10->GetShortAtOffset40() / propA13->FUN_005f5f80();
                    unsigned short particlesA3 = (unsigned short)(propA13->FUN_005f5f80() * alphaA7);
                    unsigned short verticesA6 = perParticleA43 * particlesA3;
                    if (verticesA6 != dataA10->GetActive())
                    {
                        dataA10->SetActive(perParticleA43 * particlesA3);
                        if (particlesA3 > 0)
                            dataA10->SetVertices(dataA10->FUN_004a8ae0());
                        else
                            dataA10->SetVertices(0);
                    }
                    total += propA13->FUN_005f5f80() * alphaA7;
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
                    (!geomB15->NiAVObject_GetProperty(3) ? false : geomB15->NiAVObject_GetProperty(3)->FUN_00441110() == 0x12)
                        ? geomB15->NiAVObject_GetProperty(3)
                        : 0;
                if (propB11)
                {
                    RainGeometry* trianglesB23 = geomB15;
                    RainData* dataB18 = trianglesB23->NiGeometry_GetModelData();
                    unsigned short perParticleB10 = dataB18->GetShortAtOffset40() / propB11->FUN_005f5f80();
                    unsigned short particlesB22 = (unsigned short)(propB11->FUN_005f5f80() * alphaB91);
                    unsigned short verticesB18 = perParticleB10 * particlesB22;
                    if (verticesB18 != dataB18->GetActive())
                    {
                        dataB18->SetActive(perParticleB10 * particlesB22);
                        if (particlesB22 > 0)
                            dataB18->SetVertices(dataB18->FUN_004a8ae0());
                        else
                            dataB18->SetVertices(0);
                    }
                    total += propB11->FUN_005f5f80() * alphaB91;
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

class NiObject_View15 // src: XBOX_DEBUG_PDB 0x83916698 (old: FUN_00a5d3a0)
{
  public:
    NiObject_View15();
    virtual ~NiObject_View15();
    int unk04;
};

class NiTPrimitiveArray_View14 // src: XBOX_DEBUG_PDB 0x826b88f0 (old: FUN_00540830)
{
  public:
    NiTPrimitiveArray_View14(unsigned int uiMaxSize, unsigned int uiGrowBy);
    ~NiTPrimitiveArray_View14();
    void NiTArray_char_NiTMallocInterface_char_RemoveAll();
    void* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;
};

class NiAdditionalGeometryData_NiAGDDataStream_View4 // src: XBOX_DEBUG_PDB 0x8282f7e8 (old: FUN_00639940)
{
  public:
    NiAdditionalGeometryData_NiAGDDataStream_View4();
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
};

class NiAdditionalGeometryData_View6 : public NiObject_View15 // src: EXE 0x0102e274 (old: FUN_00639830)
{
  public:
    NiAdditionalGeometryData_View6(unsigned short usVertexCount, unsigned int uiDataStreamCount, int uiD3DStream);
    virtual ~NiAdditionalGeometryData_View6();
    int m_iFadeIndex;              // +0x08
    unsigned short m_usType;       // +0x0c
    unsigned int m_uiCount;        // +0x10
    NiAdditionalGeometryData_NiAGDDataStream_View4* m_pkEntryArray;  // +0x14
    int m_iParam;                  // +0x18
    NiTPrimitiveArray_View14 m_kArray;         // +0x1c
};

// @fnv 0x00639830
// src: XBOX_DEBUG_PDB 0x8282f6c0
// pdb: NiAdditionalGeometryData::NiAdditionalGeometryData | Precipitation.obj | debug, call graph, high
// pdb params: usVertexCount, uiDataStreamCount, uiD3DStream
NiAdditionalGeometryData_View6::NiAdditionalGeometryData_View6(unsigned short usVertexCount, unsigned int uiDataStreamCount, int uiD3DStream) : m_kArray(0, 1)
{
    m_iFadeIndex = 0;
    m_usType = usVertexCount;
    m_uiCount = uiDataStreamCount;
    m_pkEntryArray = new NiAdditionalGeometryData_NiAGDDataStream_View4[uiDataStreamCount];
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
    bool FUN_0052aa80(int value) const;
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

class Sky_View6 // src: EXE 0x0104edec (old: FUN_0063a0b0)
{
  public:
    virtual ~Sky_View6();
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
// src: XBOX_RETAIL_PDB 0x82441e60
// pdb: Sky::~Sky | Sky.obj | debug, object-file gap fill, medium
// pdb locals: pCurrentNode
Sky_View6::~Sky_View6()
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
    if (scene.FUN_0052aa80(0) && scene.Get()->GetParent())
        scene.Get()->GetParent()->InsertChild(scene.Get());
    scene = 0;
    for (BSSimpleList<SkySound*>* item = sounds; item && item->GetItem(); item = item->GetNext())
        delete item->GetItem();
    sounds->RemoveAll();
    delete sounds;
}

// hkFileSystem : hkReferencedObject, hkSingleton<hkFileSystem>.
struct hkReferencedObject_View28 // src: XBOX_DEBUG_PDB 0x826a9718 (old: FUN_00538ef0)
{
    virtual ~hkReferencedObject_View28();
    unsigned short memorySizeAndFlags, referenceCount;
    hkReferencedObject_View28();
};
struct NiPoint3_View // src: XBOX_DEBUG_PDB 0x824c1dd0 (old: FUN_006815c0)
{
    NiPoint3_View();
};
struct hkFileSystem_View : hkReferencedObject_View28, NiPoint3_View // src: EXE 0x0104dec0 (old: FUN_00624e00)
{
    hkFileSystem_View();
    virtual ~hkFileSystem_View();
};
// Constructs the object by running the base class constructors; the body is empty.
// @fnv 0x00624e00
// src: XBOX_DEBUG_PDB 0x82810390
hkFileSystem_View::hkFileSystem_View()
{}

struct bhkWorldObject_View5 // src: XBOX_DEBUG_PDB 0x828164f0 (old: FUN_00628f30_shell)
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
void bhkWorldObject_View5::bhkWorldObject_ClearFlags(int mask)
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

extern GlobalObject_0040e0b0 fBuoyancyMultBody; // src: XBOX_RETAIL_PDB 0x83018cb0 (old: g_011d0e64)
extern SettingT<GameSettingCollection> fBuoyancyMultExtremity; // src: XBOX_RETAIL_PDB 0x83018cbc (old: originalRuntimeFloatSetting974)

// Averages FUN_0062b1e0 over the object's child shapes (or uses the single shape), then scales by a filter-dependent multiplier and returns the mass.
// @fnv 0x0062b310
// src: XBOX_RETAIL_PDB 0x82435548
// pdb: TESHavokUtilities::GetTotalBuoyancy | TEShavokUtilities.obj | debug, object-file gap fill, medium
// pdb params: apBody
// pdb locals: fbuoyancy, pshape, fbodybuoyancy, pshapeCol, filter, icount, key
float TESHavokUtilities_GetTotalBuoyancy(WorldObject62b3* pkObject)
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

// Calls FUN_004ae750 to obtain a TargetObj from this, then invokes v2 on its sub10 member.
// @fnv 0x0062b480
// src: COMMUNITY 0x0062b480
// pdb: bhkShapeCollection::GetFirstKey | TEShavokUtilities.obj | debug, upstream name already matches, high
// pdb locals: pc
void ClassA::bhkShapeCollection_GetFirstKey()
{
    TargetObj* p = Bipedanim_GetReferenceFlagsOrZero(this);
    p->sub10.v2();
}

namespace fnv_0062b4b0 {
struct FUN_0062b4b0_Virtual
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c(int arg);
};

struct FUN_0062b4b0_Result
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    FUN_0062b4b0_Virtual unk10;
};

void* __fastcall Bipedanim_GetReferenceFlagsOrZero(void* object);

struct bhkShapeCollection_View3 // src: XBOX_DEBUG_PDB 0x8281b738 (confidence: medium) (old: FUN_0062b4b0_Class)
{
    void __thiscall InvokeVirtualOnResult(int arg);
};

// Calls FUN_004ae750 on this, then invokes vf0c(arg) on the virtual object at offset 0x10 of the returned result.
// @fnv 0x0062b4b0
void bhkShapeCollection_View3::InvokeVirtualOnResult(int arg)
{
    FUN_0062b4b0_Result* result = static_cast<FUN_0062b4b0_Result*>(Bipedanim_GetReferenceFlagsOrZero(this));
    result->unk10.vf0c(arg);
}
}  // namespace fnv_0062b4b0

struct Stars_View : ObjBaseA // src: EXE 0x0104f1d8 (old: FUN_0063fc70)
{
    int m_auiShapeKeys;
    GO m_go;
    float m_f;
    Stars_View();
};
// Initializes m_go to 0 and m_f to 0.0f.
// @fnv 0x0063fc70
// src: XBOX_RETAIL_PDB 0x824459b8
// pdb: Stars::Stars | Stars.obj | debug, object-file run extension, low
Stars_View::Stars_View() : m_go(0)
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

extern int CellMopp_iCMCount; // src: XBOX_RETAIL_PDB 0x8306c510 (old: DAT_011cc1c8)

class CellMopp_View : public PathingSolutionBase // src: EXE 0x0104dab4 (old: FUN_00621d10)
{
  public:
    NiTObjectArray_View14 m_kHolder;

    CellMopp_View();
    virtual ~CellMopp_View();
};

// After the base constructor, calls m_kHolder.FUN_006227e0(0, 1) and increments CellMopp_iCMCount.
// @fnv 0x00621d10
// src: XBOX_DEBUG_PDB 0x8280ba80
// pdb: CellMopp::CellMopp | CellMopp.obj | debug, call graph, high
CellMopp_View::CellMopp_View()
{
    m_kHolder.NiTObjectArray_NiPointer_bhkRigidBody_NiTObjectArray(0, 1);
    CellMopp_iCMCount++;
}

struct TagA626
{
    int hkContainerHeapAllocator_get(void* pkOwner);
};

class FUN_00a29680
{
  public:
    ~FUN_00a29680();
};

class hkMap_View : public FUN_00a29680 // src: XBOX_DEBUG_PDB 0x82812ad8 (old: FUN_006264f0)
{
  public:
    ~hkMap_View();
    void ProcessArgument(int iValue);
};

// Destructor that calls ProcessArgument with the result of FUN_004a4840 on a temporary TagA626.
// @fnv 0x006264f0
// src: XBOX_DEBUG_PDB 0x82812ad8
// pdb: hkMap<unsigned long,unsigned long,hkMapOperations<unsigned long>,hkContainerHeapAllocator>::~hkMap<unsigned long,unsigned long,hkMapOperations<unsigned long>,hkContainerHeapAllocator> | HavokStream.obj | debug, object-file run extension, low
hkMap_View::~hkMap_View()
{
    ProcessArgument(TagA626().hkContainerHeapAllocator_get(this));
}

struct Node626930;
class Pointer626930
{
  public:
    ~Pointer626930();
    Pointer626930& operator=(Node626930* pkObject);
    Node626930* m_pObject;
};
class hkpAllCdPointCollector_View // src: XBOX_DEBUG_PDB 0x8280a230 (old: Base626930)
{
  public:
    ~hkpAllCdPointCollector_View();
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
class HitCaster_View3 : public hkpAllCdPointCollector_View // src: XBOX_RETAIL_PDB 0x82432130 (old: FUN_00626930)
{
  public:
    ~HitCaster_View3();
    Pointer626930 m_spNode;
};

// Sets m_spNode to zero in the destructor of HitCaster_View3.
// @fnv 0x00626930
// src: XBOX_RETAIL_PDB 0x82432130
// pdb: HitCaster::~HitCaster | HitCaster.obj | retail, object-file run extension, low
HitCaster_View3::~HitCaster_View3()
{
    m_spNode = 0;
}

#include <xmmintrin.h>
struct __declspec(align(16)) BoundaryVector
{
    __m128 value;
    void FUN_006815c0();
    void FUN_004b4d50(float, float, float, float);
    const float& FUN_00560d30(unsigned int) const;
    void SetValue(const BoundaryVector*);
};
struct BoundaryBox
{
    BoundaryVector min, max;
    void ExtraFollowerSwimBreadcrumb_Constructor();
    void hkAabb_OperatorAssign(const BoundaryBox*);
};
struct __declspec(align(16)) hkAabbPhantomCinfo // src: XBOX_DEBUG_PDB 0x826fe750 (old: FUN_0056e4e0)
{
    void* shape;
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    BoundaryBox box;
    hkAabbPhantomCinfo();
    ~hkAabbPhantomCinfo();
};
struct bhkAabbPhantom_View7 // src: XBOX_RETAIL_PDB 0x8237b790 (old: FUN_0056e550)
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    bhkAabbPhantom_View7(const hkAabbPhantomCinfo*);
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
};
struct BoundaryPointer
{
    bhkAabbPhantom_View7* ptr;
    void FUN_0066b0d0(bhkAabbPhantom_View7*);
    bhkAabbPhantom_View7* Modelloader_GetReferencedThis();
};
struct BoundaryFilter
{
    unsigned int value;
    BoundaryFilter* CFilter_CFilter(int, unsigned int, int);
    void* Modelloader_GetReferencedThis();
};
struct BoundaryWorld
{
    void bhkWorld_Add(bhkAabbPhantom_View7*);
};
BoundaryWorld* __fastcall TESObjectCELL_GetbhkWorld(TESObjectCELL*);
bool __fastcall TESObjectCELL_GetInterior(TESObjectCELL*);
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
        walls[i].FUN_0066b0d0(0);
        hkAabbPhantomCinfo wallDescriptor;
        BoundaryBox box;
        box.ExtraFollowerSwimBreadcrumb_Constructor();
        BoundaryVector upperCorner;
        upperCorner.FUN_006815c0();
        BoundaryVector lowerCorner;
        lowerCorner.FUN_006815c0();
        float height = TESObjectCELL_GetInterior(apCell) ? 0.0f : exteriorHeight;
        switch (i)
        {
        case 0:
            upperCorner.FUN_004b4d50(arboundAABB->max.FUN_00560d30(0) + margin, arboundAABB->max.FUN_00560d30(1) + margin,
                                     arboundAABB->min.FUN_00560d30(2) - thickness, 0.0f);
            lowerCorner.FUN_004b4d50(arboundAABB->min.FUN_00560d30(0) - margin, arboundAABB->min.FUN_00560d30(1) - margin,
                                     arboundAABB->min.FUN_00560d30(2) - margin, 0.0f);
            break;
        case 1:
            upperCorner.FUN_004b4d50(arboundAABB->max.FUN_00560d30(0) + margin, arboundAABB->max.FUN_00560d30(1) + margin,
                                     arboundAABB->max.FUN_00560d30(2) + margin + height, 0.0f);
            lowerCorner.FUN_004b4d50(arboundAABB->min.FUN_00560d30(0) - margin, arboundAABB->min.FUN_00560d30(1) - margin,
                                     arboundAABB->max.FUN_00560d30(2) + height + thickness, 0.0f);
            break;
        case 2:
            upperCorner.FUN_004b4d50(arboundAABB->max.FUN_00560d30(0) + thickness,
                                     arboundAABB->min.FUN_00560d30(1) - thickness,
                                     arboundAABB->max.FUN_00560d30(2) + height + thickness, 0.0f);
            lowerCorner.FUN_004b4d50(arboundAABB->min.FUN_00560d30(0) - thickness,
                                     arboundAABB->min.FUN_00560d30(1) - margin,
                                     arboundAABB->min.FUN_00560d30(2) - thickness, 0.0f);
            break;
        case 3:
            upperCorner.FUN_004b4d50(arboundAABB->min.FUN_00560d30(0) - thickness,
                                     arboundAABB->max.FUN_00560d30(1) + margin,
                                     arboundAABB->max.FUN_00560d30(2) + height + thickness, 0.0f);
            lowerCorner.FUN_004b4d50(arboundAABB->min.FUN_00560d30(0) - margin, arboundAABB->min.FUN_00560d30(1) - margin,
                                     arboundAABB->min.FUN_00560d30(2) - thickness, 0.0f);
            break;
        case 4:
            upperCorner.FUN_004b4d50(arboundAABB->max.FUN_00560d30(0) + margin, arboundAABB->max.FUN_00560d30(1) + margin,
                                     arboundAABB->max.FUN_00560d30(2) + height + thickness, 0.0f);
            lowerCorner.FUN_004b4d50(arboundAABB->max.FUN_00560d30(0) + thickness,
                                     arboundAABB->min.FUN_00560d30(1) - margin,
                                     arboundAABB->min.FUN_00560d30(2) - thickness, 0.0f);
            break;
        case 5:
            upperCorner.FUN_004b4d50(arboundAABB->max.FUN_00560d30(0) + thickness,
                                     arboundAABB->max.FUN_00560d30(1) + margin,
                                     arboundAABB->max.FUN_00560d30(2) + height + thickness, 0.0f);
            lowerCorner.FUN_004b4d50(arboundAABB->min.FUN_00560d30(0) - thickness,
                                     arboundAABB->max.FUN_00560d30(1) + thickness,
                                     arboundAABB->min.FUN_00560d30(2) - thickness, 0.0f);
            break;
        }
        box.max.SetValue(&upperCorner);
        box.min.SetValue(&lowerCorner);
        wallDescriptor.box.hkAabb_OperatorAssign(&box);
        BoundaryFilter filter;
        wallDescriptor.shape = filter.CFilter_CFilter(0, bhkCollisionFilter_GetNewSystemGroup(), 0)->Modelloader_GetReferencedThis();
        walls[i].FUN_0066b0d0(new bhkAabbPhantom_View7(&wallDescriptor));
        world->bhkWorld_Add(walls[i].Modelloader_GetReferencedThis());
    }
}

// The adjacent point and transform use PDB NiPoint3/NiTransform layouts and calls 0x00439ef0/0x00476a80.
struct __declspec(align(16)) Vec628
{
    __m128 value;
    void hkVector4_hkVector4(float, float, float, float);
    float& FUN_00560d30(int);
};
struct __declspec(align(16)) PhysicsTransform628
{
    Vec628 row0, row1, row2, translation;
    void hkTransform_Constructor();
};
struct __declspec(align(16)) Bounds628
{
    Vec628 min, max;
    void ExtraFollowerSwimBreadcrumb_Constructor();
    void hkAabb_setEmpty();
    void hkAabb_includePoint(const Vec628*);
};
struct Group628
{
    void* data;
    int count, capacity;
    Group628();
    ~Group628();
    int FUN_00726070();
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
    void* FUN_007d6bb0();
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
    Provider628* FUN_006286d0();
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
    Shape628* TESForm_GetFormID();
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
    void bhkRigidBody_SetLinearVelocity_2(const Vec628*);
    void bhkRigidBody_SetAngularVelocity_2(const Vec628*);
    Smart628* MobileObject_DeleteCurrentProcess(Smart628*);
    void bhkRigidBody_GetAabbLocal(Bounds628*);
};
Body628* __cdecl TESHavokUtilities_FindCollidableRef(void*);
NiTransform* __cdecl HK2NI_3(NiTransform*, PhysicsTransform628*);
void __cdecl AppendSpawnedPtr(BodyCollection628*, Group628*);
Body628* __cdecl bhkEntity_Getbhk(const Handle628*);
float __cdecl HK2NI(float);
float __cdecl crt_fabs(float);
struct Mover628
{
    void LoadedAreaBound_GetGroundPos(Body628*, NiPoint3*, NiPoint3*);
    void LoadedAreaBound_WarpBody(Body628*, Group628*);
};
// Moves body, or its group, to a destination from FUN_006296d0 plus a bounds height, setting position and rotation, and zero velocity for group members.
// @fnv 0x00628f90
// src: XBOX_RETAIL_PDB 0x82433410
// pdb: LoadedAreaBound::WarpBody | LoadedAreaBound.obj | debug, object-file run extension, low
// pdb params: apBody, arWarpedBodies
// pdb locals: pw, warpLoc, nitransf, hktransf, bconstrained, pref, prb, warpDiff, i, pbodyA, constrainedSystemAabb, pworld, aabb, childWarpLoc, upVel, zero, pbody, pact, bodyAabb, nivertAdj
void Mover628::LoadedAreaBound_WarpBody(Body628* body, Group628* moved)
{
    if (body && !body->IsNonZero(32))
    {
        Body628* reference = TESHavokUtilities_FindCollidableRef(body->GetSourceFilesFromObject());
        NiPoint3 destination;
        PhysicsTransform628 world;
        world.hkTransform_Constructor();
        body->world(&world);
        NiTransform transform;
        HK2NI_3(&transform, &world);
        LoadedAreaBound_GetGroundPos(reference, &transform.m_Translate, &destination);
        bool grouped = false;
        NiPoint3 delta = destination - transform.m_Translate;
        BodyCollection628* bodies = body->GetReferenceFlags();
        for (int scan = 0; scan < bodies->getNumConstraints() && !grouped; ++scan)
        {
            Shape628* shape = bodies->GetEntry(scan)->TESForm_GetFormID();
            grouped = shape->type() != 11;
        }
        if (grouped)
        {
            Group628 group;
            AppendSpawnedPtr(bodies, &group);
            Bounds628 bounds;
            bounds.ExtraFollowerSwimBreadcrumb_Constructor();
            bounds.hkAabb_setEmpty();
            Collision628* collision = body->collision();
            for (int index = 0; index < group.FUN_00726070(); ++index)
            {
                Bounds628 itemBounds;
                itemBounds.ExtraFollowerSwimBreadcrumb_Constructor();
                Provider628* provider = collision->FUN_006286d0();
                provider->bounds(group.NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(index)->TESDataHandler_GetWorldSpaceList()->FUN_007d6bb0(), &itemBounds);
                bounds.hkAabb_includePoint(&itemBounds.max);
                bounds.hkAabb_includePoint(&itemBounds.min);
            }
            delta[2u] += bounds.max.FUN_00560d30(2) - bounds.min.FUN_00560d30(2);
            for (int moveIndex = 0; moveIndex < group.FUN_00726070(); ++moveIndex)
            {
                NiPoint3 position;
                PhysicsTransform628 bodyWorld;
                bodyWorld.hkTransform_Constructor();
                body->world(&bodyWorld);
                NiTransform bodyTransform;
                HK2NI_3(&bodyTransform, &bodyWorld);
                position = bodyTransform.m_Translate + delta;
                Body628* member = bhkEntity_Getbhk(group.NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(moveIndex));
                if (body != member)
                    moved->hkArray_hkpRigidBody_hkContainerHeapAllocator_pushBack(&group.NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(moveIndex));
                member->bhkRigidBody_SetNiPosition(&position);
                Vec628 rotation;
                rotation.hkVector4_hkVector4(0.0f, 0.0f, 0.01f, 0.0f);
                Vec628 velocity;
                velocity.hkVector4_hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
                member->bhkRigidBody_SetLinearVelocity_2(&rotation);
                member->bhkRigidBody_SetAngularVelocity_2(&velocity);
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
            soloBounds.ExtraFollowerSwimBreadcrumb_Constructor();
            body->bhkRigidBody_GetAabbLocal(&soloBounds);
            float height = HK2NI(soloBounds.max.FUN_00560d30(2)) +
                           crt_fabs(HK2NI(soloBounds.min.FUN_00560d30(2)));
            destination[2u] += height;
            body->bhkRigidBody_SetNiPosition(&destination);
            Vec628 rotation;
            rotation.hkVector4_hkVector4(0.0f, 0.0f, 0.01f, 0.0f);
            body->bhkRigidBody_SetLinearVelocity_2(&rotation);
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
struct SkySound_View2 // src: XBOX_DEBUG_PDB 0x8282fe60 (old: FUN_00639bf0)
{
    LocalSoundHandle handle;
    int unk0c, unk10, unk14, unk18;
    SkySound_View2(LocalSoundHandle, int, int, int);
};
// Copies sound into handle, stores a, b and c in unk0c, unk10 and unk14, and zeroes unk18.
// @fnv 0x00639bf0
// src: XBOX_DEBUG_PDB 0x8282fe60
// pdb: Precipitation::Precipitation | Precipitation.obj | retail, object-file run extension, low
SkySound_View2::SkySound_View2(LocalSoundHandle sound, int a, int b, int c)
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

struct FUN_00622920_Array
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
void FUN_00622920_Array::SetAt(unsigned int uiIndex, const NiPointer<NiAVObject>& element)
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

namespace fnv_00629a80 {
struct FUN_00629a80_Class
{
    int a;
    int b;
    int c;
    FUN_00629a80_Class* __thiscall hkArrayBase_hkVector4_hkArrayBase_hkVector4();
};

// @fnv 0x00629a80
// src: XBOX_PDB 0x00629a80
// pdb: BSSimpleArray<TESBoundObject *,1024>::IsInArray | TESNPC.obj | debug, object-file run extension, low
// pdb params: aValue
FUN_00629a80_Class* __thiscall FUN_00629a80_Class::hkArrayBase_hkVector4_hkArrayBase_hkVector4()
{
    a = 0;
    b = 0;
    c = 0x80000000;
    return this;
}
}  // namespace fnv_00629a80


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

extern GlobalObject_0045cfe0 uGridsToLoad; // src: XBOX_RETAIL_PDB 0x82ffef54 (old: g_011c63cc)

struct TESWaterListener_View6 : CB75D0Base, SecBase14 // src: XBOX_RETAIL_PDB 0x82439610 (old: FUN_0062e780)
{
    float m_1c;
    int* m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    Member34 m_34;
    TESWaterListener_View6();
    virtual ~TESWaterListener_View6();
};

// Initializes m_1c to 1.0f, reads a size from uGridsToLoad into m_28, and allocates an int array of m_28 squared elements into m_20.
// @fnv 0x0062e780
// src: XBOX_RETAIL_PDB 0x82439610
TESWaterListener_View6::TESWaterListener_View6() : m_1c(1.0f)
{
    m_28 = *uGridsToLoad.Int();
    int iSize = m_28 * m_28;
    m_20 = new int[iSize];
}

struct NiTMap_View105 // src: XBOX_DEBUG_PDB 0x82825d70 (old: GlobalObject_00631850)
{
    ~NiTMap_View105();
};
struct NiTMap_View53 : NiTMap_View105 // src: XBOX_RETAIL_PDB 0x82438ee8 (old: FUN_00631880)
{
    virtual ~NiTMap_View53();
};
// Empty destructor for NiTMap_View53, a subclass of NiTMap_View105.
// @fnv 0x00631880
// src: XBOX_RETAIL_PDB 0x82438ee8
// pdb: NiTMap<hkpRigidBody *,bool>::`scalar deleting destructor' | TESWaterListener.obj | retail, vtable slot, high
NiTMap_View53::~NiTMap_View53()
{}

// @fnv 0x00632ec0
// pdb: INIPrefSettingCollection::INIPrefSettingCollection | Renderer.obj | debug, upstream name already matches, high
INIPrefSettingCollection::INIPrefSettingCollection()
{}

struct SettingT_View10 // src: XBOX_RETAIL_PDB 0x8243b388 (old: FUN_00632f60)
{
    virtual ~SettingT_View10();
};
// @fnv 0x00632f60
// src: XBOX_RETAIL_PDB 0x8243b388
// pdb: SettingT<BlendSettingCollection>::`scalar deleting destructor' | XBlendSettings.obj | retail, vtable slot, high
SettingT_View10::~SettingT_View10()
{}

struct ZoneTargetListenerView : BGSZoneTargetListener_View2
{
    ZoneEntry_View9* firstZone;
};
struct ZoneEntry_View10 // src: XBOX_DEBUG_PDB 0x82808fb0 (old: FUN_00620230_DeleteView)
{
    ~ZoneEntry_View10();
};
// Deletes every node in the firstZone linked list and sets firstZone to null.
// @fnv 0x006201c0
// src: XBOX_PDB 0x006201c0
// pdb: BGSZoneTargetListener::EmptyList | BGSZoneTargetListener.obj | retail, upstream name already matches, high
// pdb locals: pt, pnext
void BGSZoneTargetListener_View2::BGSZoneTargetListener_EmptyList()
{
    ZoneEntry_View9* current = static_cast<ZoneTargetListenerView*>(this)->firstZone;
    while (current)
    {
        ZoneEntry_View9* next = reinterpret_cast<ZoneEntry_View9*>(current->ZoneEntry_QNextEntry());
        delete reinterpret_cast<ZoneEntry_View10*>(current);
        current = next;
    }
    static_cast<ZoneTargetListenerView*>(this)->firstZone = 0;
}
