// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define GetExtraData SetEnableStateInverse

#include "../../include/PackageTargetRecord.h"
#include "../../include/NiTListItem.h"

// src/staging/blk_00560000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#define FNV64_NIPOINTER_INLINE_BODIES
#include "../../include/NiPointer.h"
// LocalVec3: unit-local copy of the former shared stand-in Vec3. Same layout as NiPoint3; with NiPoint3 (its in-class inline bodies, no stand-in constructor/operators), 0x00563380 does not match.
#include "../../include/NiPoint3.h"
class Allocator;
class Elem16;
struct Mat;
struct Matrix4;
class NiPoint3;

struct LocalVec3
{
public:
    union
    {
        float x;
        unsigned int xb;
    };
    union
    {
        float y;
        unsigned int yb;
    };
    union
    {
        float z;
        unsigned int zb;
    };

    LocalVec3();
    // Keep the implicit copy constructor trivial for by-value calls.
    LocalVec3(float x, float y = 0.0f, float z = 0.0f);
    LocalVec3(const float* data);

    __forceinline LocalVec3& operator=(const LocalVec3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    LocalVec3 operator+(const LocalVec3& other) const;
    LocalVec3 operator-(const LocalVec3& other) const;
    NiPoint3 operator-(const NiPoint3& other) const;
    LocalVec3 operator-() const;
    LocalVec3 operator*(float scale) const;
    LocalVec3 operator*(double scale) const;
    LocalVec3& operator+=(const LocalVec3& other);
    LocalVec3& operator*=(float scale);
    LocalVec3& operator/=(float scale);
    bool operator==(const LocalVec3& other) const;
    bool operator!=(const LocalVec3& other) const;
    float& operator[](int index);
    float& operator[](unsigned int index);

    LocalVec3* Self();
    void Set(float x, float y, float z);
    void AssignOutput(const LocalVec3& other);
    LocalVec3 Neg() const;
    LocalVec3 Add(const LocalVec3& other) const;
    LocalVec3 Added(const LocalVec3& other) const;
    LocalVec3& AddTo(const LocalVec3& other);
    LocalVec3 AddVector(const LocalVec3& other);
    LocalVec3 AddVector(const LocalVec3& other) const;
    void Subtract(const LocalVec3& other);
    LocalVec3 Scale(float scale) const;
    LocalVec3 ApplyScaled(float scale);
    LocalVec3 ApplyScaled(float scale) const;
    LocalVec3 ScaleSwizzled(float scale);
    LocalVec3 ScaleSwizzled(float scale) const;
    void ScaleByInverse(float scale);
    void Normalize();
    void Unitize();
    LocalVec3 Cross(const LocalVec3& other) const;
    float Dot(const LocalVec3& other) const;
    float DotProduct(const LocalVec3& other);
    float DotProduct(const LocalVec3& other) const;
    float DotProduct(const LocalVec3* other) const;
    float Length() const;
    float LengthSquared() const;
    float GetSquaredXYLength();
    float GetSquaredXYLength() const;
    Elem16& expand(Allocator& allocator);

    void SetComponents(float x, float y, float z);
    bool Equal_00439090(const LocalVec3* other);
    bool HasEqualComponents(const LocalVec3* other);
    bool HasEqualComponents(const LocalVec3* other) const;
    bool HasEqualComponents(const char* other);
    void ScaleComponents(float scale);
    LocalVec3 ProjectileLaunched_00439e90(const LocalVec3& other);
    LocalVec3 ProjectileLaunched_00439e90(const LocalVec3& other) const;
    void SubtractIntoVector();
    LocalVec3 SubtractIntoVector(const LocalVec3& other);
    LocalVec3 SubtractIntoVector(const LocalVec3& other) const;
    LocalVec3 SubtractIntoVector(LocalVec3* other);
    LocalVec3 SubtractIntoVector(const LocalVec3* other);
    void SubtractIntoVector(LocalVec3* output, const LocalVec3* other);
    LocalVec3* SubtractIntoVector(void* output, void* other);
    void UpdateObjectLighting_Class(float x, int y, int z);
    void UpdateObjectLighting_Class(float x, unsigned int y, unsigned int z);
    float NiPoint3_UnitizeGetLength();
    float Length_00457990();
    float Length_00457990() const;
    void Unitize_004a0c10();
    float BSMultiBound_QShape();
    float BSMultiBound_QShape() const;
    LocalVec3 NiPoint3_Cross(const LocalVec3& pt) const;
    LocalVec3 Divide_0053d280_2(float divisor);
    float NiPoint3_XYLength();
    float NiPoint3_XYLength() const;
    void AddTo_0063c8a0(const LocalVec3* other);
    void AddTo_0063c8a0(void* other);
    void GetItem_Class_006815c0();
    float CVec3_Distance(LocalVec3* cVec);
    float CVec3_Distance(const LocalVec3& cVec) const;
    LocalVec3 TransformPointByMatrix4(const Mat& cTransform);
    LocalVec3 TransformPointByMatrix4(const Matrix4* cTransform);
    void CVec3_Normalize();
    LocalVec3 Compute(void* other);
    LocalVec3 Compute(const LocalVec3& other) const;
    float DotProduct_Class(void* other);
    LocalVec3& AddComponents(void* other);
    void DestroyMonitorStreamStringMap();
    void ConstructEmptyArray_Class();
};
#include "../../include/NiMatrix3.h"
#include "../../include/NiQuaternion.h"
#include "../../include/BGSSaveFormBuffer.h"
#include "../../include/hkVector4.h"
#include "../../include/ExtraDataList.h"
#include "../../include/InventoryChanges.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiControllerManager.h"
#include "../../include/NiControllerSequence.h"
#include "../../include/NiNode.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESSound.h"
#include "../../include/TESWorldSpace.h"
#include "../../include/bhkCharacterController.h"
#include "../../include/bhkCollisionObject.h"
#include "../../include/bhkRigidBody.h"
#include "../../include/bhkWorldObject.h"
#include "../../include/hkRotation.h"
#include "../../include/BSSoundHandle.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiObject.h"
#include "../../include/NiRTTI.h"
#include "../../include/WaterShaderSettings.h"
#include "../../include/TESObjectCELL.h"

class BGSPerk;

// Reference positions are copied as three raw words, preserving their float bit patterns.
struct PositionBits
{
    unsigned int words[3];
};

struct MuzzleFlash_SetDurationTimer_Class
{
    void MuzzleFlash_SetDurationTimer(float value);
};

// @fnv 0x00560cf0
// src: COMMUNITY 0x00560cf0
void MuzzleFlash_SetDurationTimer_Class::MuzzleFlash_SetDurationTimer(float value)
{
    *(float*)((char*)this + 8) = value;
}

struct BSFlags
{
    void Clear(unsigned int);
};

struct FormChangeRecord
{
    void BGSSaveFormBuffer_RemoveChange(unsigned int);
};

// @fnv 0x005621f0
// src: XBOX_DEBUG_PDB 0x005621f0
// pdb: BGSSaveFormBuffer::RemoveChange | TESObjectREFR.obj | debug, upstream name already matches, high
// pdb params: aiFlags
void FormChangeRecord::BGSSaveFormBuffer_RemoveChange(unsigned int aiFlags)
{
    ((BSFlags*)((char*)this + 0x17))->Clear(aiFlags);
}

struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges_GlobalObject
{
    bool RemoveAt(unsigned int);
};
extern NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges_GlobalObject pending;

// @fnv 0x00565670
// src: XBOX_DEBUG_PDB 0x00565670
// pdb: TESObjectCELL::RemoveRefFromMultiboundTestMap | TESObjectREFR.obj | debug, call graph, medium
// pdb params: apRef
void TESObjectREFR_RemoveRefFromMultiboundTestMap(unsigned int index)
{
    pending.RemoveAt(index);
}

struct NiControllerManager_IsCumulative_Class
{
    unsigned char NiControllerManager_IsCumulative();
};

// @fnv 0x00566910
// src: COMMUNITY 0x00566910
unsigned char NiControllerManager_IsCumulative_Class::NiControllerManager_IsCumulative()
{
    return ((unsigned char*)this)[0x68];
}

// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
struct TaskQueueInterface
{
    void SetTaskFlagWord(bool, unsigned short);
    void NiTimeController_SetComputeScaledTime(bool bComputeScaledTime);
};

// @fnv 0x00566930
// src: XBOX_DEBUG_PDB 0x00566930
// pdb: NiTimeController::SetComputeScaledTime | NiLookAtController.obj | debug, upstream name already matches, high
// pdb params: bComputeScaledTime
void TaskQueueInterface::NiTimeController_SetComputeScaledTime(bool bComputeScaledTime)
{
    SetTaskFlagWord(bComputeScaledTime, 0x40);
}

// Returns the extra data of the given type by forwarding to the actor's extra data list lookup.
// @fnv 0x0056aa90
// src: XBOX_DEBUG_PDB 0x0056aa90
// pdb: TESObjectREFR::SetEnableStateInverse | TESObjectREFR.obj | debug, object-file gap fill, medium
// pdb params: abVal
BSExtraData* TESObjectREFR::GetExtraData(unsigned char type) const
{
    return static_cast<BSExtraData*>(const_cast<ExtraDataList*>(GetExtra())->ExtraDataList_SetEnableStateInverse(type));
}

struct TESActorBaseData_ABD
{
    bool GetFlag(unsigned int) const;
    bool GetFlag8();
};

// @fnv 0x0056af00
// src: XBOX_DEBUG_PDB 0x0056af00
// pdb: TESActorBaseData::GetRespawn | TESObjectREFR.obj | debug, call graph, medium
bool TESActorBaseData_ABD::GetFlag8()
{
    return GetFlag(8);
}

struct IsFlag2Set_Class
{
    bool __thiscall IsFlag2Set();
};

// @fnv 0x0056af20
bool __thiscall IsFlag2Set_Class::IsFlag2Set()
{
    return (signed char)((char*)this)[0x98] & 2;
}

struct bhkRigidBodyCinfo
{
    void bhkRigidBodyCinfo_SetMotionType(int aeType);
};

struct SetFlag_Class
{
    void SetFlag(int a);
};

// @fnv 0x0056d360
// src: XBOX_DEBUG_PDB 0x0056d360
// pdb: bhkRigidBodyCinfo::SetMotionType | TESObjectREFR.obj | debug, upstream name already matches, high
// pdb params: aeType
void bhkRigidBodyCinfo::bhkRigidBodyCinfo_SetMotionType(int aeType)
{
    ((SetFlag_Class*)((char*)this + 0xd4))->SetFlag(aeType);
}

extern "C" void* bhkWaterPhantomCallbackShape_vtable;

struct hkpPhantomCallbackShape_base
{
    virtual ~hkpPhantomCallbackShape_base();
};

struct bhkWaterPhantomCallbackShape_Class : hkpPhantomCallbackShape_base
{
    void hkpPhantomCallbackShape_Construct();
    void* bhkWaterPhantomCallbackShape_bhkWaterPhantomCallbackShape();
};

// @fnv 0x0056d5f0
// src: XBOX_DEBUG_PDB 0x0056d5f0
// pdb: bhkWaterPhantomCallbackShape::bhkWaterPhantomCallbackShape | TESObjectREFR.obj | debug, upstream name already matches, high
void* bhkWaterPhantomCallbackShape_Class::bhkWaterPhantomCallbackShape_bhkWaterPhantomCallbackShape()
{
    hkpPhantomCallbackShape_Construct();
    *reinterpret_cast<void**>(this) = &bhkWaterPhantomCallbackShape_vtable;
    return this;
}

extern int hkpPhantomCallbackShape_vtable;

struct hkpPhantomCallbackShape_View
{
    void __thiscall hkpShape_View(int);
    hkpPhantomCallbackShape_View* __thiscall hkpPhantomCallbackShape_Construct();
};

// Calls hkpShape_View with 0x1d, stores the address of hkpPhantomCallbackShape_vtable at the start of this, and returns this.
// @fnv 0x0056d610
// src: XBOX_DEBUG_PDB 0x0056d610
// pdb: hkpPhantomCallbackShape::hkpPhantomCallbackShape | TESObjectREFR.obj | debug, call graph (shared callers), high
hkpPhantomCallbackShape_View* __thiscall hkpPhantomCallbackShape_View::hkpPhantomCallbackShape_Construct()
{
    hkpShape_View(0x1d);
    *reinterpret_cast<int**>(this) = &hkpPhantomCallbackShape_vtable;
    return this;
}

struct hkError_Class
{
    void __thiscall hkError_Destruct();
};

struct DestroyPhantomCallbackShape_Class : public hkError_Class
{
    void __thiscall DestroyPhantomCallbackShape();
};

// @fnv 0x0056d710
// src: GUESS 0x0056d710 (confidence: medium)
// pdb: hkpPhantomCallbackShape::~hkpPhantomCallbackShape | TESObjectREFR.obj | debug, object-file run extension, low
void __thiscall DestroyPhantomCallbackShape_Class::DestroyPhantomCallbackShape()
{
    hkError_Destruct();
}

struct DestroyEntityCinfo_Class
{
    void DestroyWorldObjectCinfo();
    void DestroyEntityCinfo();
};
// @fnv 0x0056d780
// src: GUESS 0x0056d780 (confidence: medium)
// pdb: hkEntityCinfo::~hkEntityCinfo | TESObjectREFR.obj | debug, object-file run extension, low
void DestroyEntityCinfo_Class::DestroyEntityCinfo()
{
    DestroyWorldObjectCinfo();
}

struct hkArray_HavokError_hkFileLine_hkContainerHeapAllocator_View
{
    void hkArray_HavokError_hkFileLine_hkContainerHeapAllocator();
};

struct DestroyWorldObjectCinfo_Class
{
    void DestroyWorldObjectCinfo();
};

// @fnv 0x0056d7a0
// src: GUESS 0x0056d7a0 (confidence: medium)
// pdb: hkWorldObjectCinfo::~hkWorldObjectCinfo | TESObjectREFR.obj | debug, object-file run extension, low
void DestroyWorldObjectCinfo_Class::DestroyWorldObjectCinfo()
{
    ((hkArray_HavokError_hkFileLine_hkContainerHeapAllocator_View*)((char*)this + 0xc))->hkArray_HavokError_hkFileLine_hkContainerHeapAllocator();
}

struct DestroyWaterPhantomShape_Class
{
    void DestroyPhantomCallbackShape();
    void DestroyWaterPhantomShape();
};

// @fnv 0x0056d7c0
// src: GUESS 0x0056d7c0 (confidence: medium)
// pdb: bhkWaterPhantomCallbackShape::~bhkWaterPhantomCallbackShape | TESObjectREFR.obj | debug, object-file run extension, low
void DestroyWaterPhantomShape_Class::DestroyWaterPhantomShape()
{
    DestroyPhantomCallbackShape();
}

struct hkTransform_View : hkRotation
{
    hkVector4 m_kPointB;
    hkTransform_View();
};

// Constructs the object by running the base hkRotation constructor and default-constructing its embedded member.
// @fnv 0x0056ded0
// src: XBOX_DEBUG_PDB 0x0056ded0
// pdb: hkTransform::hkTransform | TESObjectREFR.obj | debug, call graph, high
hkTransform_View::hkTransform_View()
{}

struct hkpCollisionInput_Aabb32Info
{
    void __thiscall hkMatrix3_hkMatrix3();
    hkpCollisionInput_Aabb32Info* __thiscall hkRotation_hkRotation();
};

// @fnv 0x0056df00
// src: XBOX_DEBUG_PDB 0x0056df00
// pdb: hkRotation::hkRotation | TESObjectREFR.obj | debug, upstream name already matches, high
hkpCollisionInput_Aabb32Info* __thiscall hkpCollisionInput_Aabb32Info::hkRotation_hkRotation()
{
    hkMatrix3_hkMatrix3();
    return this;
}

extern int bhkAcousticSpacePhantomCallbackShape_vtable;
struct hkpPhantomCallbackShape
{
    void __thiscall Init();
};
struct bhkAcousticSpacePhantomCallbackShape
{
    bhkAcousticSpacePhantomCallbackShape();
};
// @fnv 0x0056f690
// src: XBOX_DEBUG_PDB 0x0056f690
// pdb: bhkAcousticSpacePhantomCallbackShape::bhkAcousticSpacePhantomCallbackShape | TESObjectREFR.obj | debug, call graph, high
bhkAcousticSpacePhantomCallbackShape::bhkAcousticSpacePhantomCallbackShape()
{
    ((hkpPhantomCallbackShape*)this)->Init();
    *(int*)this = (int)&bhkAcousticSpacePhantomCallbackShape_vtable;
}

struct NiAVObject_helper
{
    bool NiAVObject_GetBit(unsigned int);
    bool NiAVObject_GetHasMovingSound();
};

// @fnv 0x00570ea0
// src: XBOX_DEBUG_PDB 0x00570ea0
// pdb: NiAVObject::QHasMovingSound | TESObjectREFR.obj | debug, call graph, medium
bool NiAVObject_helper::NiAVObject_GetHasMovingSound()
{
    return NiAVObject_GetBit(0x20000);
}

int __fastcall GetByteAtOffset38(void*);
struct TESObjectCELL_View
{
    int __thiscall TESObjectCELL_GetUnloading();
};
// @fnv 0x00570ec0
// src: XBOX_DEBUG_PDB 0x00570ec0
// pdb: TESObjectCELL::GetUnloading | TESObjectREFR.obj | debug, call graph, high
int __thiscall TESObjectCELL_View::TESObjectCELL_GetUnloading()
{
    return !(GetByteAtOffset38(this) - 1);
}

struct QHasMovingSound_Class
{
    void NiAVObject_GetHasMovingSound();
    void BSFadeNode_HasMovingSound();
};

// @fnv 0x00570ee0
// src: XBOX_DEBUG_PDB 0x00570ee0
// pdb: BSFadeNode::QHasMovingSound | TESObjectREFR.obj | debug, object-file gap fill, medium
void QHasMovingSound_Class::BSFadeNode_HasMovingSound()
{
    NiAVObject_GetHasMovingSound();
}

struct BGSSaveLoadGame_GetGlobalAllowChanges_Class
{
    bool BGSSaveLoadGame_GetGlobalAllowChanges() const;
};

// @fnv 0x00570f40
// src: COMMUNITY 0x00570f40
bool BGSSaveLoadGame_GetGlobalAllowChanges_Class::BGSSaveLoadGame_GetGlobalAllowChanges() const
{
    return (((*reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(this) + 0x244)) & 1) == 0) ? true
                                                                                                              : false;
}

struct BSOcclusionPlane;
struct RemoveZoneEntry_Class
{
    void __thiscall BGSZoneTargetListener_RemoveZoneEntry(void*);
};
struct BGSZoneTargetListener
{
    void* BGSZoneTargetListener_GetZoneEntry(BSOcclusionPlane*);
    void BGSZoneTargetListener_RemoveZone(BSOcclusionPlane* apZone);
};
// Calls GetZoneEntry on the occlusion plane, then passes the result to RemoveNode on this object.
// @fnv 0x00576800
// src: XBOX_DEBUG_PDB 0x00576800
// pdb: BGSZoneTargetListener::RemoveZone | TESObjectREFR.obj | debug, upstream name already matches, high
// pdb params: apZone
void BGSZoneTargetListener::BGSZoneTargetListener_RemoveZone(BSOcclusionPlane* apZone)
{
    ((RemoveZoneEntry_Class*)this)->BGSZoneTargetListener_RemoveZoneEntry(BGSZoneTargetListener_GetZoneEntry(apZone));
}

struct hkVector4_setZero4_V4
{
    void hkVector4_setZero4();
};
struct setIdentity_Class
{
    void SetMatrixIdentity();
    void hkTransform_setIdentity();
};
// @fnv 0x00577070
// src: XBOX_DEBUG_PDB 0x00577070
// pdb: hkTransform::setIdentity | TESObjectREFR.obj | debug, upstream name already matches, high
void setIdentity_Class::hkTransform_setIdentity()
{
    SetMatrixIdentity();
    ((hkVector4_setZero4_V4*)((char*)this + 0x30))->hkVector4_setZero4();
}

struct GetPlaneS_Class
{
    void* GetPlaneS(unsigned int);
};
struct GetCharacterControllerValue_Class : GetPlaneS_Class
{
    float& GetCharacterControllerValue(unsigned int a, unsigned int b);
};
// @fnv 0x005770e0
// pdb: hkMatrix3::operator() | TESObjectREFR.obj | debug, object-file run extension, low
// pdb params: r, c
float& GetCharacterControllerValue_Class::GetCharacterControllerValue(unsigned int a, unsigned int b)
{
    return ((bhkCharacterController*)GetPlaneS(b))->GetVectorElement(a);
}

extern int _NiTPointerMap_PAVTESObjectREFR_vtable;
struct NiTPointerMap_TESObjectREFR_bool_NiTPointerMap_Class
{
    int m;
    void __thiscall InitArray(int);
    int* __thiscall NiTPointerMap_TESObjectREFR_bool_NiTPointerMap(int);
};
// Calls InitArray with a, stores the address of _NiTPointerMap_PAVTESObjectREFR_vtable in m, and returns &m.
// @fnv 0x0057c470
// src: EXE 0x0057c470
// pdb: NiTPointerMap<TESObjectREFR *,bool>::NiTPointerMap<TESObjectREFR *,bool> | TESObjectREFR.obj | debug, object-file run extension, low
// pdb params: uiHashSize
int* __thiscall NiTPointerMap_TESObjectREFR_bool_NiTPointerMap_Class::NiTPointerMap_TESObjectREFR_bool_NiTPointerMap(int a)
{
    InitArray(a);
    m = (int)&_NiTPointerMap_PAVTESObjectREFR_vtable;
    return &m;
}


struct ConstructWaterShaderSettings_Class
{
    ConstructWaterShaderSettings_Class();
};

// @fnv 0x0057e9a0
// src: GUESS 0x0057e9a0 (confidence: medium)
ConstructWaterShaderSettings_Class::ConstructWaterShaderSettings_Class()
{
    ((WaterShaderSettings*)this)->Initialize();
}

extern void* NiTMapBase_V_NiTPointerAllocator_I_vtable_01030fd4;
void _NiFreeAlias(void*);

struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_bool
{
    void NiTPointerMap_RemoveAll();
    void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_bool_dtor();
};

// Sets the vtable pointer, clears the pointer map, and frees the object at offset 8.
// @fnv 0x0057ca30
// src: XBOX_DEBUG_PDB 0x0057ca30
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,bool>::~NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,bool> | TESObjectREFR.obj | debug, call graph (shared callers), high
void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_bool::NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_bool_dtor()
{
    *(void**)this = &NiTMapBase_V_NiTPointerAllocator_I_vtable_01030fd4;
    NiTPointerMap_RemoveAll();
    _NiFreeAlias(*(void**)((char*)this + 8));
}

void __cdecl FreeHavokReferencedObject(void*);

struct hkBaseObject_View
{
    void* HavokStreambufFactory_Destroy(unsigned int flags);
};

// @fnv 0x0056d6e0
// src: EXE 0x0056d6e0
void* hkBaseObject_View::HavokStreambufFactory_Destroy(unsigned int flags)
{
    reinterpret_cast<DestroyWaterPhantomShape_Class*>(this)->DestroyPhantomCallbackShape();
    if (flags & 1)
        FreeHavokReferencedObject(this);
    return this;
}

void __cdecl Deallocate(void*);
struct DeleteLoadedRefData_Class
{
    void __thiscall DestroyLoadedRefData();
    void* __thiscall DeleteLoadedRefData(unsigned int flags);
};
// Calls DestroyLoadedRefData, frees this when flags has bit 0 set, and returns this.
// @fnv 0x0057c370
// src: GUESS 0x0057c370 (confidence: medium)
// pdb: LOADED_REF_DATA::`scalar deleting destructor' | TESObjectREFR.obj | debug, call graph, medium
void* __thiscall DeleteLoadedRefData_Class::DeleteLoadedRefData(unsigned int flags)
{
    DestroyLoadedRefData();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct ScalarDeletingDestructor_Class
{
    void __thiscall BSMap_TESObjectREFR_bool_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSMap_TESObjectREFR_bool_View, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x0057c4a0
// src: EXE 0x0057c4a0
// pdb: BSMap<TESObjectREFR *,bool>::`scalar deleting destructor' | TESObjectREFR.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    BSMap_TESObjectREFR_bool_View();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct ScalarDeletingDestructor_Class_0057c500
{
    void NiTPointerMap_unsigned_int_bool_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0057c500
// src: EXE 0x0057c500
// pdb: NiTPointerMap<unsigned int,bool>::`scalar deleting destructor' | TESObjectREFR.obj | debug, vtable slot, medium
void* ScalarDeletingDestructor_Class_0057c500::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPointerMap_unsigned_int_bool_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiTPrimitiveArray_BSAnimNoteReceiver_BSAnimNoteReceiverType
{
    void NiTPrimitiveArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_Destruct();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTPrimitiveArray_BSAnimNoteReceiver_BSAnimNoteReceiverType::~NiTPrimitiveArray_BSAnimNoteReceiver_BSAnimNoteReceiverType, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x0057ca60
// src: EXE 0x0057ca60
// pdb: NiTPrimitiveArray<BSAnimNoteReceiver::BSAnimNoteReceiverType *>::`scalar deleting destructor' | TESObjectREFR.obj | debug, vtable slot, medium
void* NiTPrimitiveArray_BSAnimNoteReceiver_BSAnimNoteReceiverType::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPrimitiveArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern "C" void _Deallocate(void*);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_View
{
    void __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_dtor();
};
struct ScalarDeletingDestructor_Class_0057ca90
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0057ca90
// src: EXE 0x0057ca90
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,TESObjectREFR *,bool>::`scalar deleting destructor' | TESObjectREFR.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class_0057ca90::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_View*>(this)->NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct GetVectorElementReference_Class
{
    float& __thiscall GetVectorElement_Thunk(unsigned int);
};
// pdb: class Modifier, size 0x8 (here 0x1), 2 members
struct Modifier
{
    void SetValue(float);
};

struct AlphaColor
{
    void TESRegionPoint_SetX(float);
};
// Copies four float values from b into a via SetValue, MuzzleFlash_SetDurationTimer, SetTargAcquireRadius and TESRegionPoint_SetX, then returns a.
// @fnv 0x00560c80
Modifier* CopyModifierSettings(Modifier* apModifier, GetVectorElementReference_Class* apSource)
{
    apModifier->SetValue(apSource->GetVectorElement_Thunk(0));
    ((MuzzleFlash_SetDurationTimer_Class*)apModifier)->MuzzleFlash_SetDurationTimer(apSource->GetVectorElement_Thunk(1));
    ((PackageTargetRecord*)apModifier)->SetTargAcquireRadius(apSource->GetVectorElement_Thunk(2));
    ((AlphaColor*)apModifier)->TESRegionPoint_SetX(apSource->GetVectorElement_Thunk(3));
    return apModifier;
}

void __cdecl SetNiPoint3FromHkVector4(hkVector4 const&, void*);
struct bhkRigidBody_Struct
{
    void* __thiscall GetLinearVelocity();
    void __thiscall bhkRigidBody_GetLinearVelocity(hkVector4 const&);
};
// @fnv 0x00560d50
// src: XBOX_DEBUG_PDB 0x00560d50
// pdb: bhkRigidBody::GetLinearVelocity | TESObjectREFR.obj | debug, call graph (shared callers), high
// pdb params: arPos
void __thiscall bhkRigidBody_Struct::bhkRigidBody_GetLinearVelocity(hkVector4 const& arPos)
{
    SetNiPoint3FromHkVector4(arPos, GetLinearVelocity());
}

struct ReferenceFlags : TESObjectREFR
{
    void __thiscall SetFlag100000(unsigned char flag);
};

// @fnv 0x00564d20
// src: XBOX_DEBUG_PDB 0x00564d20
// pdb: TESObjectREFR::SetCenterOnCreation | TESObjectREFR.obj | debug, object-file gap fill, medium
// pdb params: abVal
// pdb locals: iflags
void __thiscall ReferenceFlags::SetFlag100000(unsigned char abSet)
{
    if (!((bool(__thiscall*)(void*))(*reinterpret_cast<void***>(this))[0x40])(this))
    {
        unsigned int flags = GetFlags();
        if (abSet)
            flags |= 0x100000;
        else
            flags &= 0xffefffff;
        SetFlags(flags);
    }
}

// @fnv 0x00564d80
// src: XBOX_DEBUG_PDB 0x00564d80
// pdb: TESObjectREFR::GetTargeted | TESObjectREFR.obj | debug, upstream name already matches, high
// pdb locals: iflags
bool TESObjectREFR::GetTargeted()
{
    unsigned int flags = GetFlags();
    if (flags & 0x40000)
        return true;
    else
        return false;
}

struct BGSEncounterZone;
// The +0x40 cell and GetParentWorldSpace (0x00575d70) identify a reference; 0x00567d90 is absent from its shared header.
struct ReferenceEncounterZoneAccess : TESObjectREFR
{
    BGSEncounterZone* __thiscall TESObjectREFR_GetLocationEncounterZone();
};
// @fnv 0x00567d90
// src: XBOX_RETAIL_PDB 0x00567d90
// pdb: TESObjectREFR::GetLocationEncounterZone | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb locals: pworld
BGSEncounterZone* __thiscall ReferenceEncounterZoneAccess::TESObjectREFR_GetLocationEncounterZone()
{
    if (pParentCell != 0)
        return (pParentCell)->FindEncounterZone();
    TESWorldSpace* ws = GetParentWorldSpace();
    if (ws != 0)
        return (BGSEncounterZone*)ws->GetFieldD0();
    return 0;
}

struct UseCopyOfBoundData_Data12
{
    int a;
    int b;
    int c;
};
struct UseCopyOfBoundData_Param
{
    virtual void d0() = 0;
    virtual void d1() = 0;
    virtual void d2() = 0;
    virtual void d3() = 0;
    virtual void d4() = 0;
    virtual void d5() = 0;
    virtual void d6() = 0;
    virtual void d7() = 0;
    virtual void d8() = 0;
    virtual void d9() = 0;
    virtual void d10() = 0;
    virtual void d11() = 0;
    virtual void d12() = 0;
    virtual void d13() = 0;
    virtual void d14() = 0;
    virtual void d15() = 0;
    virtual void d16() = 0;
    virtual void d17() = 0;
    virtual void d18() = 0;
    virtual void d19() = 0;
    virtual void d20() = 0;
    virtual void d21() = 0;
    virtual void d22() = 0;
    virtual void d23() = 0;
    virtual void d24() = 0;
    virtual void d25() = 0;
    virtual void d26() = 0;
    virtual void d27() = 0;
    virtual void d28() = 0;
    virtual void d29() = 0;
    virtual void d30() = 0;
    virtual void d31() = 0;
    virtual void d32() = 0;
    virtual void d33() = 0;
    virtual void d34() = 0;
    virtual void Use_8c(UseCopyOfBoundData_Data12*) = 0;
};
struct UseCopyOfBoundData_Class
{
    virtual void d0() = 0;
    virtual void d1() = 0;
    virtual void d2() = 0;
    virtual void d3() = 0;
    virtual void d4() = 0;
    virtual void d5() = 0;
    virtual void d6() = 0;
    virtual void d7() = 0;
    virtual void d8() = 0;
    virtual void d9() = 0;
    virtual void d10() = 0;
    virtual void d11() = 0;
    virtual void d12() = 0;
    virtual void d13() = 0;
    virtual void d14() = 0;
    virtual void d15() = 0;
    virtual void d16() = 0;
    virtual void d17() = 0;
    virtual void d18() = 0;
    virtual void d19() = 0;
    virtual void d20() = 0;
    virtual void d21() = 0;
    virtual void d22() = 0;
    virtual void d23() = 0;
    virtual void d24() = 0;
    virtual void d25() = 0;
    virtual void d26() = 0;
    virtual void d27() = 0;
    virtual void d28() = 0;
    virtual void d29() = 0;
    virtual void d30() = 0;
    virtual void d31() = 0;
    virtual void d32() = 0;
    virtual void d33() = 0;
    virtual void d34() = 0;
    virtual void d35() = 0;
    virtual void d36() = 0;
    virtual void d37() = 0;
    virtual void d38() = 0;
    virtual void d39() = 0;
    virtual void d40() = 0;
    virtual void d41() = 0;
    virtual void d42() = 0;
    virtual void d43() = 0;
    virtual void d44() = 0;
    virtual void d45() = 0;
    virtual void d46() = 0;
    virtual void d47() = 0;
    virtual void d48() = 0;
    virtual void d49() = 0;
    virtual void d50() = 0;
    virtual void d51() = 0;
    virtual void d52() = 0;
    virtual void d53() = 0;
    virtual void d54() = 0;
    virtual void d55() = 0;
    virtual void d56() = 0;
    virtual void d57() = 0;
    virtual void d58() = 0;
    virtual void d59() = 0;
    virtual void d60() = 0;
    virtual void d61() = 0;
    virtual void d62() = 0;
    virtual void d63() = 0;
    virtual void d64() = 0;
    virtual void d65() = 0;
    virtual void d66() = 0;
    virtual void d67() = 0;
    virtual void d68() = 0;
    virtual void d69() = 0;
    virtual void d70() = 0;
    virtual void d71() = 0;
    virtual void d72() = 0;
    virtual void d73() = 0;
    virtual void d74() = 0;
    virtual void d75() = 0;
    virtual void d76() = 0;
    virtual void d77() = 0;
    virtual void d78() = 0;
    virtual void d79() = 0;
    virtual void d80() = 0;
    virtual void d81() = 0;
    virtual void d82() = 0;
    virtual void d83() = 0;
    virtual void d84() = 0;
    virtual void d85() = 0;
    virtual void d86() = 0;
    virtual void d87() = 0;
    virtual void d88() = 0;
    virtual void d89() = 0;
    virtual void d90() = 0;
    virtual void d91() = 0;
    virtual void d92() = 0;
    virtual void d93() = 0;
    virtual void d94() = 0;
    virtual void d95() = 0;
    virtual void d96() = 0;
    virtual void d97() = 0;
    virtual void d98() = 0;
    virtual void d99() = 0;
    virtual void d100() = 0;
    virtual void d101() = 0;
    virtual void d102() = 0;
    virtual void d103() = 0;
    virtual void d104() = 0;
    virtual void d105() = 0;
    virtual void d106() = 0;
    virtual void d107() = 0;
    virtual void d108() = 0;
    virtual void d109() = 0;
    virtual void d110() = 0;
    virtual void d111() = 0;
    virtual void d112() = 0;
    virtual void d113() = 0;
    virtual void d114() = 0;
    virtual void d115() = 0;
    virtual void d116() = 0;
    virtual void d117() = 0;
    virtual void d118() = 0;
    virtual void d119() = 0;
    virtual void d120() = 0;
    virtual void d121() = 0;
    virtual void d122() = 0;
    virtual void d123() = 0;
    virtual void d124() = 0;
    virtual UseCopyOfBoundData_Data12* Get1f4() = 0;
    void CopyDataAndUse(UseCopyOfBoundData_Param* p);
};
// Copies the object returned by Get1f4() into a local and passes its address to p->Use_8c.
// @fnv 0x00569620
// src: GUESS 0x00569620 (confidence: low)
// pdb: TESObjectREFR::QBoundInsideMultibound | TESObjectREFR.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESObjectREFR::QCenterInsideMultibound
// pdb params: apBound
// pdb locals: p3D, bboundIn
void UseCopyOfBoundData_Class::CopyDataAndUse(UseCopyOfBoundData_Param* apParam)
{
    UseCopyOfBoundData_Data12 tmp = *Get1f4();
    apParam->Use_8c(&tmp);
}

extern "C" void* bhkEntity_vtable;
extern "C" int g_iSerializableCount_012681fc;
struct bhkEntity_Class
{
    void __thiscall bhkWorldObject_View();
    void* __thiscall bhkEntity_bhkEntity();
};
// @fnv 0x0056d410
// src: XBOX_RETAIL_PDB 0x0056d410
// pdb: bhkEntity::bhkEntity | TESObjectREFR.obj | retail, upstream name already matches, high
void* __thiscall bhkEntity_Class::bhkEntity_bhkEntity()
{
    bhkWorldObject_View();
    *(void**)(this) = &bhkEntity_vtable;
    g_iSerializableCount_012681fc = g_iSerializableCount_012681fc + 1;
    return this;
}

struct bhkSerializable_View
{
    unsigned char pad[0x10];
    bhkSerializable_View();
};
extern int bhkWorldObject_vtable;
extern int g_iRefObjectCountA_0126810c;
struct bhkWorldObject_View : bhkSerializable_View
{
    int m_10;
    bhkWorldObject_View();
};
// @fnv 0x0056d440
// src: XBOX_DEBUG_PDB 0x0056d440
// pdb: bhkWorldObject::bhkWorldObject | TESObjectREFR.obj | debug, call graph (shared callers), high
bhkWorldObject_View::bhkWorldObject_View()
{
    *(void**)this = (void*)&bhkWorldObject_vtable;
    m_10 = 0;
    g_iRefObjectCountA_0126810c++;
}

struct ForwardToBaseRoutine_Class
{
    void ForwardToBaseRoutine();
};
void __cdecl operator delete(void* p, unsigned int flags);
struct NiRefObject_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0056d5c0
// src: EXE 0x0056d5c0
void* __thiscall NiRefObject_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((ForwardToBaseRoutine_Class*)this)->ForwardToBaseRoutine();
    if (flags & 1)
        operator delete(this, 0x14);
    return this;
}

struct hkBaseObject_holder
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls DestroyWaterPhantomShape on this, then if bit 0 of flags is set calls FreeHavokReferencedObject(this), and returns this.
// @fnv 0x0056d750
// src: EXE 0x0056d750
void* __thiscall hkBaseObject_holder::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroyWaterPhantomShape_Class*)this)->DestroyWaterPhantomShape();
    if (flags & 1)
        FreeHavokReferencedObject(this);
    return this;
}

// 0x00a29680 is the empty physics access hook; Script::GetLocalData is 0x005533c0.
struct PhysicsAccessHook
{
    void __thiscall CheckAccess();
};
struct hkpShapePhantom_View
{
    void __thiscall hkpShapePhantom_setTransform(int transform);
};
struct bhkShapePhantom_setTransform_Class
{
    void __thiscall bhkShapePhantom_setTransform(int a);
};
// @fnv 0x0056e050
// src: COMMUNITY 0x0056e050
void __thiscall bhkShapePhantom_setTransform_Class::bhkShapePhantom_setTransform(int a)
{
    void* p = ((bhkWorldObject*)this)->Bipedanim_GetReferenceFlagsOrZero();
    if (p)
    {
        ((PhysicsAccessHook*)this)->CheckAccess();
        ((hkpShapePhantom_View*)p)->hkpShapePhantom_setTransform(a);
        ((PhysicsAccessHook*)this)->CheckAccess();
    }
}

extern unsigned char g_bAcousticSpaceLocked;

// @fnv 0x00572220
// src: XBOX_PDB 0x00572220
void FalloutAudio_LockAcousticSpace(unsigned char value)
{
    g_bAcousticSpaceLocked = value;
}

// Copies the NiPoint3 at offset 0x30, replaces its z with scale, and calls SetLocationOnReference with it.
struct ReferencePositionAccess : TESObjectREFR
{
    void __thiscall SetZ(float);
};

// @fnv 0x00575b70
void __thiscall ReferencePositionAccess::SetZ(float afZ)
{
    PositionBits p = *(const PositionBits*)((const char*)this + 0x30);
    *(float*)&p.words[2] = afZ;
    SetLocationOnReference(reinterpret_cast<const NiPoint3&>(p));
}

struct SetMatrixZero_Class
{
    void SetMatrixZero();
};
struct SetMatrixIdentity_Class : GetCharacterControllerValue_Class
{
    void SetMatrixIdentity();
};
// Calls SetMatrixZero on this, then sets the base-class elements at indices 0, 1 and 2 to 1.0f.
// @fnv 0x00577090
// src: GUESS 0x00577090 (confidence: high)
// pdb: hkMatrix3::setIdentity | TESObjectREFR.obj | debug, object-file run extension, low
// pdb locals: one
void SetMatrixIdentity_Class::SetMatrixIdentity()
{
    ((SetMatrixZero_Class*)this)->SetMatrixZero();
    float f = 1.0f;
    GetCharacterControllerValue_Class::GetCharacterControllerValue(0, 0) = f;
    GetCharacterControllerValue_Class::GetCharacterControllerValue(1, 1) = f;
    GetCharacterControllerValue_Class::GetCharacterControllerValue(2, 2) = f;
}

struct bhkTTNode_TESObjectREFR_Holder
{
    void* __thiscall bhkTTNode_TESObjectREFR_GetEntry(unsigned int);
};
// Walks the list starting at this, calling Deallocate on each node, and returns the first node whose result equals id, or null.
// @fnv 0x0057c400
// src: XBOX_DEBUG_PDB 0x0057c400
// pdb: bhkTTNode<TESObjectREFR>::GetEntry | TESObjectREFR.obj | debug, call graph (shared callers), medium
// pdb params: apRef
// pdb locals: pnode
void* __thiscall bhkTTNode_TESObjectREFR_Holder::bhkTTNode_TESObjectREFR_GetEntry(unsigned int id)
{
    TESSound* cur = (TESSound*)this;
    while (cur)
    {
        if (cur->Deallocate() == id)
            break;
        cur = (TESSound*)((BSSimpleList<void*>*)cur)->GetNext();
    }
    return cur;
}

struct Init_Class_00559b40
{
    Init_Class_00559b40(int);
};
extern int _BSMap_PAVTESObjectREFR_vtable;
struct BSMap_TESObjectREFR_bool : Init_Class_00559b40
{
    BSMap_TESObjectREFR_bool(int);
};
// @fnv 0x0057c440
// src: XBOX_DEBUG_PDB 0x0057c440
// pdb: BSMap<TESObjectREFR *,bool>::BSMap<TESObjectREFR *,bool> | TESObjectREFR.obj | debug, call graph, high
// pdb params: uiHashSize
BSMap_TESObjectREFR_bool::BSMap_TESObjectREFR_bool(int uiHashSize) : Init_Class_00559b40(uiHashSize)
{
    *(int*)this = (int)&_BSMap_PAVTESObjectREFR_vtable;
}

struct Node
{
    int a;
    int b;
};
struct ScriptPool
{
    Node* __thiscall NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem();
};
struct Helper62d0
{
    void* operator=(const void*);
};
struct NiTPointerAllocator_unsigned_int
{
    void NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(Node*);
};
struct DecalManager_AppendList08_Class : public NiTPointerAllocator_unsigned_int
{
    void __thiscall DecalManager_AppendList08(Node* p);
};
// Gets a node from the script pool, stores p into the node's field at offset 8, then passes the node to NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail.
// @fnv 0x0057c590
// src: COMMUNITY 0x0057c590
// pdb: std::allocator<unsigned char>::deallocate | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: _Ptr, __formal
void __thiscall DecalManager_AppendList08_Class::DecalManager_AppendList08(Node* apNode)
{
    Node* pNode = ((ScriptPool*)this)->NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem();
    ((Helper62d0*)((char*)pNode + 8))->operator=(apNode);
    NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(pNode);
}

struct ScenePointerListAccess
{
    void* NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(void*&);
};
struct ImageSpaceManager
{
    void* Modelloader_GetReferencedThis();
    void* NiTPointerListBase_NiPropertyPtr_FindPos(void* a, void* b);
};
// Walks the list starting at b (or the default from ImageSpaceManager) and returns the first element equal to a, or 0 if none matches.
// @fnv 0x0057c6a0
// src: COMMUNITY 0x0057c6a0
void* ImageSpaceManager::NiTPointerListBase_NiPropertyPtr_FindPos(void* apTarget, void* apStart)
{
    if (!apStart)
        apStart = Modelloader_GetReferencedThis();
    while (apStart)
    {
        void* c = apStart;
        if (((NiPointer<NiAVObject>*)apTarget)->operator==(*((NiPointer<NiAVObject>*)((ScenePointerListAccess*)this)->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(apStart))))
            return c;
    }
    return 0;
}

extern int NiTPrimitiveArray_PAUBSAnimNoteReceiverType_BSAnimNoteReceiver_vtable;
struct Base5700
{
    void __thiscall ConstructAnimNoteArrayBase(unsigned int, unsigned int);
};
struct ConstructAnimNoteReceiverArray_Class
{
    ConstructAnimNoteReceiverArray_Class(unsigned int, unsigned int);
};
// @fnv 0x0057c700
// src: GUESS 0x0057c700 (confidence: high)
ConstructAnimNoteReceiverArray_Class::ConstructAnimNoteReceiverArray_Class(unsigned int a, unsigned int b)
{
    ((Base5700*)this)->ConstructAnimNoteArrayBase(a, b);
    *(void**)this = (void*)&NiTPrimitiveArray_PAUBSAnimNoteReceiverType_BSAnimNoteReceiver_vtable;
}

void* __cdecl _NiMalloc(unsigned int size);
void* __cdecl _memset(void* dst, unsigned int value, unsigned int count);
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable;
struct InitArray_Class
{
    int* __thiscall InitArray(int count);
};
// @fnv 0x0057c7e0
int* InitArray_Class::InitArray(int count)
{
    unsigned int uiByteCount;
    *(int**)((char*)this + 0) = &NiTMapBase_V_NiTPointerAllocator_I_vtable;
    *(int*)((char*)this + 4) = count;
    *(int*)((char*)this + 0xc) = 0;
    uiByteCount = *(unsigned int*)((char*)this + 4) << 2;
    *(int*)((char*)this + 8) = (int)_NiMalloc(uiByteCount);
    _memset(*(void**)((char*)this + 8), 0, *(unsigned int*)((char*)this + 4) << 2);
    return (int*)this;
}

extern int NiTMapBase_V_NiTPointerAllocator_I_vtable;
void _NiFree(void*);
// @fnv 0x0057c930
// src: XBOX_DEBUG_PDB 0x0057c930
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,TESObjectREFR *,bool>::~NiTMapBase<NiTPointerAllocator<unsigned int>,TESObjectREFR *,bool> | TESObjectREFR.obj | debug, call graph (shared callers), high
void __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_View::NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_dtor()
{
    *(int*)this = (int)&NiTMapBase_V_NiTPointerAllocator_I_vtable;
    ((NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_bool*)this)->NiTPointerMap_RemoveAll();
    _NiFree(((void**)this)[2]);
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
struct NiTPointerMap_unsigned_int_bool
{
    void* vtable;
    int count;
    void* data;
    int pad;
    NiTPointerMap_unsigned_int_bool(int c);
};
// Sets the vtable, stores the count, allocates count*4 bytes with NiMalloc and zeroes them with memset.
// @fnv 0x0057c960
// src: XBOX_DEBUG_PDB 0x0057c960
// pdb: NiTPointerMap<unsigned int,bool>::NiTPointerMap<unsigned int,bool> | TESObjectREFR.obj | debug, call graph, medium
// pdb params: uiHashSize
NiTPointerMap_unsigned_int_bool::NiTPointerMap_unsigned_int_bool(int aiCount)
{
    vtable = &NiTMapBase_V_NiTPointerAllocator_I_vtable_01030fd4;
    count = aiCount;
    pad = 0;
    unsigned int size = count * 4;
    data = NiMalloc(size);
    memset(data, 0, count * 4);
}

struct DestroyIfFlagged_Holder : NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_bool
{
    void* __thiscall DestroyIfFlagged(unsigned int);
};
// Calls the base constructor, then deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x0057cac0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,bool>::`scalar deleting destructor' | TESObjectREFR.obj | debug, vtable slot, medium
void* __thiscall DestroyIfFlagged_Holder::DestroyIfFlagged(unsigned int flags)
{
    NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_bool_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct H_A100
{
    void* GetSizeMasked();
};
void __fastcall hkArrayBase_hkpRootCdBodyPair_clear(void*);
struct FreeElementsOfSize8_Class_0057cc10
{
    void __thiscall FreeElementsOfSize8(void* a, void* b);
};
struct ReleaseCdBodyPairArray_Class
{
    void* m_iWordAt00;
    int m_iWordAt04;
    unsigned int m_8;
    void __thiscall ReleaseCdBodyPairArray(int a);
};
// @fnv 0x0057cb20
// src: GUESS 0x0057cb20 (confidence: medium)
void __thiscall ReleaseCdBodyPairArray_Class::ReleaseCdBodyPairArray(int pTarget)
{
    hkArrayBase_hkpRootCdBodyPair_clear(this);
    if (!(m_8 & 0x80000000))
    {
        ((FreeElementsOfSize8_Class_0057cc10*)pTarget)->FreeElementsOfSize8(m_iWordAt00, ((H_A100*)this)->GetSizeMasked());
    }
    m_iWordAt00 = 0;
    m_8 = 0x80000000;
}

struct FreeElementsOfSize8_Class
{
    virtual void F0()
    {}
    virtual void F1()
    {}
    virtual void F2()
    {}
    virtual void F3()
    {}
    virtual void F4(int, int)
    {}
    void __thiscall FreeElementsOfSize8(int, int);
};
// Calls F4 with a and b shifted left by 3, using a local x initialized to 8.
// @fnv 0x0057cc10
// src: GUESS 0x0057cc10 (confidence: low)
void __thiscall FreeElementsOfSize8_Class::FreeElementsOfSize8(int a, int b)
{
    int x = 8;
    F4(a, b << 3);
}

extern float NI_TWO_PI_011ca4bc;
extern float g_fCosTable[];
// Maps an input float to a 512-entry table index using 512.0 divided by NI_TWO_PI_011ca4bc, then returns the table value.
// @fnv 0x0057e960
// src: COMMUNITY 0x0057e960
float __cdecl NiCosQ(float a)
{
    int v = (int)((512.0 / NI_TWO_PI_011ca4bc) * a) & 0x1ff;
    return g_fCosTable[v];
    return 0.0f;
}

struct RemoveHotKey_Class
{
    void ExtraDataList_RemoveTeleportPtr();
    void ExtraDataList_RemoveNavMeshPortal();
};
struct GetNavMeshPortal_Class
{
    void* ExtraDataList_GetNavMeshPortal();
};
struct Revert_Class
{
    void Revert_004534f0(unsigned int);
};
struct ReferenceNavMeshAccess : TESObjectREFR
{
    void TESObjectREFR_RemoveTeleport();
};
// @fnv 0x00568f30
// src: XBOX_RETAIL_PDB 0x00568f30
// pdb: TESObjectREFR::RemoveTeleport | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb locals: pportal, pnavmesh
void ReferenceNavMeshAccess::TESObjectREFR_RemoveTeleport()
{
    ((RemoveHotKey_Class*)static_cast<const TESObjectREFR*>(this)->GetExtra())->ExtraDataList_RemoveTeleportPtr();
    void* portal = ((GetNavMeshPortal_Class*)static_cast<const TESObjectREFR*>(this)->GetExtra())->ExtraDataList_GetNavMeshPortal();
    if (portal)
    {
        Revert_Class* form = *(Revert_Class**)((char*)portal + 0xc);
        if (form)
            form->Revert_004534f0((unsigned int)this);
        ((RemoveHotKey_Class*)static_cast<const TESObjectREFR*>(this)->GetExtra())->ExtraDataList_RemoveNavMeshPortal();
    }
    (*(void(__thiscall**)(void*, unsigned int))(*(void***)this + 0x13))(this, 0x20000);
}

int NiTArray_PAUBSAnimNoteReceiverType_BSAnimNoteReceiver_vtable;
struct ActorCombatGroup;
struct NiTMallocInterface_CombatGroup
{
    static ActorCombatGroup** __cdecl Allocate(unsigned short size);
};
struct ConstructAnimNoteArrayBase_Class
{
    int* vtable;
    ActorCombatGroup** data;
    unsigned short m_iElementCount;
    unsigned short m_auiShapeKeys;
    unsigned short m_uiItemCount;
    unsigned short m_maxSize;
    ConstructAnimNoteArrayBase_Class(unsigned short size, unsigned short maxSize);
};
// @fnv 0x0057cb70
// src: GUESS 0x0057cb70 (confidence: medium)
ConstructAnimNoteArrayBase_Class::ConstructAnimNoteArrayBase_Class(unsigned short size, unsigned short maxSize)
{
    vtable = &NiTArray_PAUBSAnimNoteReceiverType_BSAnimNoteReceiver_vtable;
    m_iElementCount = size;
    m_maxSize = maxSize;
    m_auiShapeKeys = 0;
    m_uiItemCount = 0;
    if (m_iElementCount > 0)
        data = NiTMallocInterface_CombatGroup::Allocate(m_iElementCount);
    else
        data = 0;
}

struct RefH
{
    bool GetDisabled();
    void TESForm_SetDisabled(bool);
};
struct GetEnableStateChildList_Fn
{
    BSSimpleList<BGSPerk*>* TESObjectREFR_GetEnableStateChildList();
};
struct TESObjectREFR_View : RefH
{
    void TESObjectREFR_UpdateEnableStateChildrenFlagsRecursive();
};

// @fnv 0x0056ac00
// src: XBOX_RETAIL_PDB 0x0056ac00
// pdb: TESObjectREFR::UpdateEnableStateChildrenFlagsRecursive | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb locals: plist, pref, bdisable
void TESObjectREFR_View::TESObjectREFR_UpdateEnableStateChildrenFlagsRecursive()
{
    BSSimpleList<BGSPerk*>* list = ((GetEnableStateChildList_Fn*)this)->TESObjectREFR_GetEnableStateChildList();
    while (list)
    {
        RefH* item = (RefH*)list->GetItem();
        if (item)
        {
            bool disabled = GetDisabled();
            if ((unsigned char)(unsigned int)((InventoryChanges*)item)->CreateForReference())
                disabled = !disabled;
            if (item->GetDisabled() != disabled)
            {
                item->TESForm_SetDisabled(disabled);
                ((TESObjectREFR_View*)item)->TESObjectREFR_UpdateEnableStateChildrenFlagsRecursive();
            }
        }
        list = list->GetNext();
    }
}

extern NiRTTI g_kPSRTTI_RigidBody_012681c0;

bhkRigidBody* NiDynCast_S(const NiRTTI* rtti, bhkWorldObject* obj);

struct Counters_S
{
    unsigned char flags;
    int count04;
    int count08;
    int count0C;
    int unk10;
    int unk14;
    void* target;
};

struct Arg2_S
{
    int unk00;
    int unk04;
    int unk08;
    Counters_S* counters;
};

// Casts the object's world object to a rigid body and updates the counters' flags and counts based on its state.
// @fnv 0x00563120
// src: XBOX_RETAIL_PDB 0x00563120
// pdb: TESObjectREFR::GatherHavokSaveDataForCollisionObject | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb params: apCollision, arData
// pdb locals: pworldObject, phavokSaveData, prigidBody
void TESObjectREFR_GatherHavokSaveDataForCollisionObject(bhkCollisionObject* apCollision, Arg2_S* arData)
{
    Counters_S* counters3 = arData->counters;
    bhkWorldObject* world = apCollision->bhkNiCollisionObject_GetWorldObject();
    if (world)
    {
        bhkRigidBody* body = NiDynCast_S(&g_kPSRTTI_RigidBody_012681c0, world);
        if (body)
        {
            if (apCollision == counters3->target)
                counters3->flags |= 2;
            if (body->IsActive())
                counters3->count04++;
            else
                counters3->count08++;
            if (body->bhkRigidBody_GetMotionType() == 4)
            {
                if (!body->IsNonZero(0x200))
                    counters3->count0C++;
            }
        }
    }
}

namespace fnv_SaveHavokDataForCollisionObject {
struct Pt_S
{
    float x, y, z;
    Pt_S();
};
extern NiRTTI g_kPSRTTI_RigidBody_012681c0;
bhkRigidBody* NiObject_DynamicCast(const NiRTTI*, bhkWorldObject*);
struct SaveState
{
    unsigned char moving;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    bhkCollisionObject* object;
    BGSSaveFormBuffer* world;
};
struct SaveRequest
{
    int unk00;
    int unk04;
    int unk08;
    SaveState* buffer;
};
// @fnv 0x00563220
// src: XBOX_RETAIL_PDB 0x00563220
// pdb: TESObjectREFR::SaveHavokDataForCollisionObject | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb params: apCollision, arData
// pdb locals: pworldObject, phavokSaveData, apSaveGameBuffer, prigidBody, cboneFlags, bactive, rotation, position, angularVelocity, linearVelocity
void TESObjectREFR_SaveHavokDataForCollisionObject(bhkCollisionObject* apCollision, SaveRequest* arData)
{
    SaveState* buffer = arData->buffer;
    BGSSaveFormBuffer* world = buffer->world;
    bhkWorldObject* state = apCollision->bhkNiCollisionObject_GetWorldObject();
    if (state)
    {
        bhkRigidBody* body = NiObject_DynamicCast(&g_kPSRTTI_RigidBody_012681c0, state);
        if (body)
        {
            if (apCollision == buffer->object)
            {
            }
            else
            {
                Pt_S position;
                // The save record stores this vector with four-byte alignment.
                float rotation[4];
                reinterpret_cast<hkVector4*>(rotation)->hkVector4::hkVector4();
                body->bhkRigidBody_GetPosition(reinterpret_cast<NiPoint3&>(position));
                body->bhkRigidBody_GetRotation(reinterpret_cast<hkVector4&>(rotation));
                world->SaveData(&position, 12u, 0);
                world->SaveData(&rotation, 16u, 0);
            }
            unsigned char moving = 0;
            bool flags = body->IsActive();
            if (buffer->moving & 4)
            {
                if (flags)
                    moving |= 1;
                if (body->bhkRigidBody_GetMotionType() == 4 && !body->IsNonZero(0x200))
                    moving |= 2;
                world->SaveData(&moving, 1u, 0);
            }
            if (flags)
            {
                Pt_S angular;
                Pt_S linear;
                body->bhkRigidBody_GetLinearVelocity(reinterpret_cast<NiPoint3&>(angular));
                body->bhkRigidBody_GetAngularVelocityNi(reinterpret_cast<NiPoint3&>(linear));
                world->SaveData(&angular, 12u, 0);
                world->SaveData(&linear, 12u, 0);
            }
        }
    }
}
}  // namespace fnv_SaveHavokDataForCollisionObject

extern NiRTTI TESObjectREFR_LoadHavokDataForCollisionObject_00563380_2;

// Additional state operations used by this unit; layout and virtual slots come from the shared base.
struct RigidBodyStateAccess : bhkRigidBody
{
    void SetRotation(const NiQuaternion& arRot);
    void SetPosition(const LocalVec3& arPos);
    void SetLinearVelocity(const LocalVec3& arVel);
    void SetAngularVelocity(const LocalVec3& arVel);
    void Activate(bool abTF);
};
RigidBodyStateAccess* TESObjectREFR_LoadHavokDataForCollisionObject(const NiRTTI* rtti, bhkWorldObject* obj);

struct BGSLoadGameBuffer_LoadBuffer
{
    void Read(void* dst, unsigned int size);
};
// Physics-load callback state: flags at +0x00, reference at +0x10, buffer at +0x1C (32 bytes); Data is 16 bytes.
struct PhysicsLoadState
{
    unsigned char flags;
    unsigned char unk01;
    unsigned char unk02;
    unsigned char unk03;
    int unk04;
    int unk08;
    int unk0c;
    TESObjectREFR* ref;
    int unk14;
    int unk18;
    BGSLoadGameBuffer_LoadBuffer* buffer;
};
struct TESObjectREFR_LoadHavokDataForCollisionObject_Param
{
    int unk00;
    int unk04;
    int unk08;
    PhysicsLoadState* data;
};

// @fnv 0x00563380
// src: XBOX_PDB 0x00563380
void __cdecl TESObjectREFR_LoadHavokDataForCollisionObject_00563380(bhkCollisionObject* collObj, TESObjectREFR_LoadHavokDataForCollisionObject_Param* param)
{
    PhysicsLoadState* data7 = param->data;
    BGSLoadGameBuffer_LoadBuffer* buffer2 = data7->buffer;
    bhkWorldObject* worldObj2 = collObj->bhkNiCollisionObject_GetWorldObject();
    collObj->bhkNiCollisionObject_SetReset(false);
    if (worldObj2)
    {
        RigidBodyStateAccess* aBody = TESObjectREFR_LoadHavokDataForCollisionObject(&TESObjectREFR_LoadHavokDataForCollisionObject_00563380_2, worldObj2);
        if (aBody)
        {
            LocalVec3 pos4;
            NiQuaternion rot2;
            if (data7->flags & 2)
            {
                data7->flags &= ~2;
                reinterpret_cast<PositionBits&>(pos4) = *reinterpret_cast<const PositionBits*>(static_cast<const TESObjectREFR*>(data7->ref)->GetPos());
                rot2.FromRotationMatrix(data7->ref->GetRotation());
            }
            else
            {
                buffer2->Read(&pos4, 0xc);
                buffer2->Read(&rot2, 0x10);
            }
            aBody->RigidBodyStateAccess::SetRotation(rot2);
            aBody->SetPosition(pos4);
            bool setVel4 = false;
            if (data7->flags & 1)
                setVel4 = true;
            if (data7->flags & 4)
            {
                unsigned char extra5 = 0;
                buffer2->Read(&extra5, 1);
                if (extra5 & 1)
                    setVel4 = true;
                if (extra5 & 2)
                    aBody->vf57(hkpMotion::MOTION_KEYFRAMED);
            }
            if (setVel4)
            {
                LocalVec3 linVel;
                LocalVec3 angularVelocity;
                buffer2->Read(&linVel, 0xc);
                buffer2->Read(&angularVelocity, 0xc);
                aBody->SetLinearVelocity(linVel);
                aBody->SetAngularVelocity(angularVelocity);
                aBody->Activate(true);
            }
        }
    }
}

struct LoadedModel
{
    NiObject* GetObject3D();
};
struct ModelHolder
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    NiPointer<LoadedModel> m_pRenderedNodeEntry;
};
struct HandleData
{
    char* ExtraDataList_GetLastFinishedSequence();
};
extern NiRTTI controllerType_011f36ac;
extern const char* g_animGroupInfo_011977d8;
extern const char* g_pResetAnimSequenceName;
NiObject* NiDynamicCast(const NiRTTI* rtti, NiObject* obj);
int __cdecl _stricmp(const char*, const char*);

struct ReferenceAnimationAccess : TESObjectREFR
{
    bool TESObjectREFR_CheckSaveAnimation();
};

// @fnv 0x00563530
// src: XBOX_RETAIL_PDB 0x00563530
// pdb: TESObjectREFR::CheckSaveAnimation | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb locals: pmanager, inumSequences, i, pseq
bool ReferenceAnimationAccess::TESObjectREFR_CheckSaveAnimation()
{
    if (reinterpret_cast<HandleData*>(BSFile_GetDevice())->ExtraDataList_GetLastFinishedSequence())
        return true;
    if (!reinterpret_cast<ModelHolder*>(pLoadedData))
        return false;
    if (!(LoadedModel*)reinterpret_cast<ModelHolder*>(pLoadedData)->m_pRenderedNodeEntry)
        return false;
    NiControllerManager* pManager =
        (NiControllerManager*)NiDynamicCast(&controllerType_011f36ac, ((LoadedModel*)reinterpret_cast<ModelHolder*>(pLoadedData)->m_pRenderedNodeEntry)->GetObject3D());
    if (!pManager || !pManager->NiTimeController_GetActive())
        return false;
    unsigned int ItemUpdateArray = pManager->GetSequenceCount();
    for (unsigned int i = 0; i < ItemUpdateArray; i++)
    {
        NiControllerSequence* pForwardSequence = pManager->GetSequenceAt(i);
        if (pForwardSequence->GetState())
        {
            if (_stricmp(pForwardSequence->GetName(), g_animGroupInfo_011977d8) && _stricmp(pForwardSequence->GetName(), g_pResetAnimSequenceName))
                return true;
        }
    }
    return false;
}

struct SceneObject : IsFlag2Set_Class
{
    int GetFormType_00401170();
};
struct GetRespawn_Class
{
    bool TESObjectREFR_GetRespawn();
    bool TESObjectREFR_IsLeveledCreature();
    SceneObject* BGSSaveFormBuffer_GetForm();
};
// Returns false if IsLeveledCreature is true; otherwise switches on the type from BGSSaveFormBuffer_GetForm and calls GetFlag8 or IsFlag2Set on the object.
// @fnv 0x0056ae60
// src: XBOX_RETAIL_PDB 0x0056ae60
// pdb: TESObjectREFR::GetRespawn | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb locals: bretval, pactorbase, pcont
bool GetRespawn_Class::TESObjectREFR_GetRespawn()
{
    bool result = false;
    if (!TESObjectREFR_IsLeveledCreature())
    {
        if (BGSSaveFormBuffer_GetForm())
        {
            switch (BGSSaveFormBuffer_GetForm()->GetFormType_00401170())
            {
            case 0x2a:
            case 0x2b: {
                SceneObject* object = BGSSaveFormBuffer_GetForm();
                if (object)
                {
                    result = reinterpret_cast<TESActorBaseData_ABD*>(reinterpret_cast<char*>(object) + 0x30)->GetFlag8();
                }
            }
            break;
            case 0x1b: {
                SceneObject* object = BGSSaveFormBuffer_GetForm();
                if (object)
                {
                    result = object->IsFlag2Set();
                }
            }
            break;
            }
        }
    }
    return result;
}

struct Obj8
{
    void Init();
    unsigned int m_u00;
    unsigned int m_u04;
};

struct VisitorB
{
    void Visit(unsigned int uiCol, Obj8* col);
};

struct FetcherC
{
    void* Fetch(unsigned int index);
};

void NI2HKNS_sink(void* arhkV, Obj8* arNiP);

// Initializes an Obj8, then for indices 0..2 calls Visit on the visitor and passes Fetch's result with the object to a sink; returns the fetcher.
// @fnv 0x0056dff0
// src: XBOX_DEBUG_PDB 0x0056dff0
// pdb: NI2HK | TESObjectREFR.obj | debug, call graph, medium
// pdb params: arhkRot, arNiRot
// pdb locals: nic, I
void* VisitAndFetchThree(FetcherC* pFetcher, VisitorB* pVisitor)
{
    char guard[4];
    Obj8 obj;
    obj.Init();
    for (unsigned int i = 0; i < 3; i++)
    {
        pVisitor->Visit(i, &obj);
        NI2HKNS_sink(pFetcher->Fetch(i), &obj);
    }
    return pFetcher;
}

// Sets flag A and flag B to 1, then calls Reset with 0, 0.
struct ReferenceReset : TESObjectREFR
{
    void TESObjectREFR_MarkAsDeleted();
};

// @fnv 0x00572270
// src: XBOX_RETAIL_PDB 0x00572270
// pdb: TESObjectREFR::MarkAsDeleted | TESObjectREFR.obj | retail, upstream name already matches, high
void ReferenceReset::TESObjectREFR_MarkAsDeleted()
{
    MarkForDeletion(true);
    SetAltered(true);
    Set3D(0, false);
}

// Stand-in base with a trivial destructor, 0x14 bytes.
struct DestroyLoadedRefData_BaseA
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

// Stand-in base with a non-trivial destructor, 4 bytes.
struct DestroyLoadedRefData_BaseB
{
    int unk00;
    ~DestroyLoadedRefData_BaseB();
};

struct DestroyLoadedRefData_Class : DestroyLoadedRefData_BaseA, DestroyLoadedRefData_BaseB
{
    DestroyLoadedRefData_BaseB m_kMemberDescriptor;
    ~DestroyLoadedRefData_Class();
};

// Destructor for the class; destroys its base subobjects and the embedded base member.
// @fnv 0x0057c3a0
// src: GUESS 0x0057c3a0 (confidence: medium)
// pdb: LOADED_REF_DATA::~LOADED_REF_DATA | TESObjectREFR.obj | debug, object-file run extension, low
DestroyLoadedRefData_Class::~DestroyLoadedRefData_Class()
{}

struct NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_DtorBase : NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_View
{
    virtual __forceinline ~NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_DtorBase()
    {
        NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_dtor();
    }
};
struct NiTPointerMap_TESObjectREFR_bool : NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_DtorBase
{
    virtual ~NiTPointerMap_TESObjectREFR_bool();
    void __thiscall RemoveAll_00438af0();
};
// Destructor that calls RemoveAll_00438af0 before the base destructor runs.
// @fnv 0x0057c8d0
// src: XBOX_DEBUG_PDB 0x0057c8d0
// pdb: NiTPointerMap<TESObjectREFR *,bool>::~NiTPointerMap<TESObjectREFR *,bool> | TESObjectREFR.obj | debug, call graph (shared callers), high
NiTPointerMap_TESObjectREFR_bool::~NiTPointerMap_TESObjectREFR_bool()
{
    RemoveAll_00438af0();
}

struct NiTPointerMap_unsigned_int_bool_Base
{
    virtual void v00();
    int unk04;
    int unk08;
    int unk0C;

    ~NiTPointerMap_unsigned_int_bool_Base();
};

class NiTPointerMap_unsigned_int_bool_View : public NiTPointerMap_unsigned_int_bool_Base
{
  public:
    virtual ~NiTPointerMap_unsigned_int_bool_View();
    void Body();
};

// @fnv 0x0057c9d0
// src: XBOX_DEBUG_PDB 0x0057c9d0
// pdb: NiTPointerMap<unsigned int,bool>::~NiTPointerMap<unsigned int,bool> | TESObjectREFR.obj | debug, call graph, high
NiTPointerMap_unsigned_int_bool_View::~NiTPointerMap_unsigned_int_bool_View()
{
    Body();
}

struct FlagCls
{
    bool m_kPointB;
    int Get(void* owner);
};
struct SinkCls
{
    void Put(int v);
};
struct hkArray_hkWorldObjectCinfo_Property_hkContainerHeapAllocator_clearAndDeallocate_Class
{
    void hkArray_hkWorldObjectCinfo_Property_hkContainerHeapAllocator_clearAndDeallocate();
};
// @fnv 0x0057caf0
// src: XBOX_PDB 0x0057caf0
void hkArray_hkWorldObjectCinfo_Property_hkContainerHeapAllocator_clearAndDeallocate_Class::hkArray_hkWorldObjectCinfo_Property_hkContainerHeapAllocator_clearAndDeallocate()
{
    FlagCls flag = {};
    reinterpret_cast<SinkCls*>(this)->Put(flag.Get(this));
}

struct PSPoint3
{
    float x;
    float y;
    float z;

    PSPoint3();
};

struct PSForm
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06C();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07C();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08C();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09C();
    virtual void v0A0();
    virtual void v0A4();
    virtual void v0A8();
    virtual void v0AC();
    virtual void v0B0();
    virtual void v0B4();
    virtual void v0B8();
    virtual void v0BC();
    virtual void v0C0();
    virtual void v0C4();
    virtual void v0C8();
    virtual void v0CC();
    virtual void v0D0();
    virtual void v0D4();
    virtual void v0D8();
    virtual void v0DC();
    virtual void v0E0();
    virtual void v0E4();
    virtual void v0E8();
    virtual void v0EC();
    virtual void v0F0();
    virtual void v0F4();
    virtual void v0F8();
    virtual void v0FC();
    virtual bool IsActorBase();
};

// The shared collision type has no declaration for this scene-object getter.
struct CollisionSceneAccess : bhkCollisionObject
{
    NiAVObject* GetSceneObject();
};
struct PSSaveInfo
{
    unsigned char m_ucEntryType;
    unsigned char pad01[3];
    int unk04;
    PSForm* pBaseForm;
    int unk0C;
    bhkCollisionObject* pRef;
};

struct PSSaveContext
{
    int unk00;
    int unk04;
    int unk08;
    PSSaveInfo* pInfo;
};

struct PSSaveLoadGame
{
    void Write(void* apData, int aiSize);
};

extern PSSaveLoadGame* g_pPSSaveLoadGame;
extern NiRTTI g_kPSRTTI_Excluded;
extern NiRTTI g_kPSRTTI_RigidBody;

int __cdecl PSStricmp(const char* apString1, const char* apString2);
bool __cdecl PSIsKindOf(const NiRTTI* apRTTI, NiAVObject* apObject);
bhkRigidBody* __cdecl PSDynamicCast(const NiRTTI* apRTTI, bhkWorldObject* apObject);

// @fnv 0x00560a10
// src: XBOX_RETAIL_PDB 0x00560a10
// pdb: TESObjectREFR::SaveHavokDataForCollisionObjectOld | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb params: apCollision, arData
// pdb locals: pworldObject, phavokSaveData, psceneGraphObject, prigidBody, bactive, rotation, position, angularVelocity, linearVelocity
void __cdecl TESObjectREFR_SaveHavokDataForCollisionObjectOld(bhkCollisionObject* apCollision, PSSaveContext* arData)
{
    PSSaveInfo* pInfo = arData->pInfo;
    NiAVObject* p3D = reinterpret_cast<CollisionSceneAccess*>(apCollision)->GetSceneObject();
    if (apCollision != pInfo->pRef && p3D && (const char*)p3D->GetName() && !PSStricmp(p3D->GetName(), "Arrow"))
        return;
    if (pInfo->pBaseForm->IsActorBase() && PSIsKindOf(&g_kPSRTTI_Excluded, p3D))
        return;

    bhkWorldObject* pCollision_ = apCollision->bhkNiCollisionObject_GetWorldObject();
    if (pCollision_)
    {
        bhkRigidBody* pBody6 = PSDynamicCast(&g_kPSRTTI_RigidBody, pCollision_);
        if (pBody6)
        {

            if (apCollision == pInfo->pRef)
            {
            }
            else
            {
                PSPoint3 kPosition3;
                float kRotationBasis[4];
                reinterpret_cast<hkVector4*>(kRotationBasis)->hkVector4::hkVector4();
                pBody6->bhkRigidBody_GetPosition(reinterpret_cast<NiPoint3&>(kPosition3));
                pBody6->bhkRigidBody_GetRotation(reinterpret_cast<hkVector4&>(kRotationBasis));
                g_pPSSaveLoadGame->Write(&kPosition3, 0xc);
                g_pPSSaveLoadGame->Write(&kRotationBasis, 0x10);
            }

            bool bActive2 = pBody6->IsActive();
            if (pInfo->m_ucEntryType & 4)
                g_pPSSaveLoadGame->Write(&bActive2, 1);
            if (bActive2)
            {
                PSPoint3 kLinearVelocity5;
                PSPoint3 kAngularVelocity4;
                pBody6->bhkRigidBody_GetLinearVelocity(reinterpret_cast<NiPoint3&>(kLinearVelocity5));
                pBody6->bhkRigidBody_GetAngularVelocityNi(reinterpret_cast<NiPoint3&>(kAngularVelocity4));
                g_pPSSaveLoadGame->Write(&kLinearVelocity5, 0xc);
                g_pPSSaveLoadGame->Write(&kAngularVelocity4, 0xc);
            }
        }
    }
}



class B5695A0Culler
{
  public:
    virtual void VFunc00();
    virtual void VFunc04();
    virtual void VFunc08();
    virtual void VFunc0C();
    virtual void VFunc10();
    virtual void VFunc14();
    virtual void VFunc18();
    virtual void VFunc1C();
    virtual void VFunc20();
    virtual void VFunc24();
    virtual void VFunc28();
    virtual void VFunc2C();
    virtual void VFunc30();
    virtual void VFunc34();
    virtual void VFunc38();
    virtual void VFunc3C();
    virtual void VFunc40();
    virtual void VFunc44();
    virtual void VFunc48();
    virtual void VFunc4C();
    virtual void VFunc50();
    virtual void VFunc54();
    virtual void VFunc58();
    virtual void VFunc5C();
    virtual void VFunc60();
    virtual void VFunc64();
    virtual void VFunc68();
    virtual void VFunc6C();
    virtual void VFunc70();
    virtual void VFunc74();
    virtual void VFunc78();
    virtual void VFunc7C();
    virtual void VFunc80();
    virtual void VFunc84();
    virtual void VFunc88();
    virtual void VFunc8C();
    virtual void VFunc90();
    virtual void VFunc94();
    virtual int TestBound(const NiBound& kBound);
};

class B5695A0Camera
{
  public:
    B5695A0Culler* GetCuller();
};

struct ReferenceVisibility : TESObjectREFR
{
    bool TESObjectREFR_CheckBound(B5695A0Camera* pkCamera);
};

// @fnv 0x005695a0
// src: COMMUNITY 0x005695a0
bool ReferenceVisibility::TESObjectREFR_CheckBound(B5695A0Camera* pkCamera)
{
    NiAVObject* pk3D = GetNiNode();
    if (!pk3D->IsVisualObject())
        return false;
    bool bVisible9 = pk3D ? pkCamera->GetCuller()->TestBound(pk3D->GetBoundingVolume()) == 2 : false;
    return bVisible9;
}

struct SoundData57
{
    unsigned int frequency, flags, minDistance, maxDistance, staticAttenuation;
    unsigned int startTime, endTime, attenuation, priority;
};
struct Sound57
{
    SoundData57 CopyBig();
    unsigned int GetFormID_0084e3a0_2();
};
struct SoundRecord57
{
    Sound57* GetField54();
};
struct SoundLookup57
{
    SoundRecord57* GetAddonNodeByIndex(const char*);
};
extern SoundLookup57* g_dataHandler;
struct Audio57
{
    BSSoundHandle BSAudio_GetSoundHandleByNumericID(unsigned int, unsigned int);
};
Audio57* BSAudio_QInstance();
unsigned int GetFlagMask(unsigned int);
struct BGSAddonNodeSoundHandleExtra
{
    unsigned int vtable, refCount, name;
    BSSoundHandle handle;
    BGSAddonNodeSoundHandleExtra();
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
    void IncRefCount();
    void DecRefCount();
};
extern NiRTTI BSValueNode_ms_RTTI;
bool NiObject_IsKindOf(const NiRTTI*, NiAVObject*);
const NiFixedString& BGSAddonNodeSoundHandleExtra_Tag();
struct SceneSounds57
{
    void TESObjectREFR_UpdateAddonNodeSoundsRecursive(NiAVObject*, bool);
};
// @fnv 0x0057a410
// src: XBOX_RETAIL_PDB 0x0057a410
// pdb: TESObjectREFR::UpdateAddonNodeSoundsRecursive | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb params: apRoot, abDetachAll
// pdb locals: pnode, pvalueNode, paddonNode, spsoundHandleExtra, pos, isoundFlags, n, pobj
void SceneSounds57::TESObjectREFR_UpdateAddonNodeSoundsRecursive(NiAVObject* apRoot, bool abDetachAll)
{
    if (!apRoot)
        return;
    if (apRoot->NiAVObject_GetAppCulled())
        abDetachAll = true;
    if (NiObject_IsKindOf(&BSValueNode_ms_RTTI, apRoot))
    {
        NiAVObject* soundObject = apRoot;
        SoundRecord57* record = g_dataHandler->GetAddonNodeByIndex(soundObject->DialoguePackage_GetActorStartedConversation());
        if (record && record->GetField54())
        {
            NiPointer<BGSAddonNodeSoundHandleExtra> extra(reinterpret_cast<BGSAddonNodeSoundHandleExtra*>(apRoot->NiObjectNET_GetExtraData(BGSAddonNodeSoundHandleExtra_Tag())));
            if (abDetachAll)
            {
                if (extra.operator->())
                {
                    apRoot->DeleteExtraDataByKey(BGSAddonNodeSoundHandleExtra_Tag());
                    extra->handle.Stop();
                    extra->handle.Release();
                }
            }
            else if (!extra.operator->())
            {
                extra = new BGSAddonNodeSoundHandleExtra;
                PositionBits position;
                unsigned int flags = GetFlagMask(record->GetField54()->CopyBig().flags)
                                         ? (GetFlagMask(record->GetField54()->CopyBig().flags) | 2)
                                         : 0x102;
                extra->handle.operator=(BSAudio_QInstance()->BSAudio_GetSoundHandleByNumericID(record->GetField54()->GetFormID_0084e3a0_2(), flags));
                extra->handle.SetObjectToFollow(apRoot);
                position = reinterpret_cast<const PositionBits&>(apRoot->NiAVObject_GetWorldTranslate());
                extra->handle.SetPosition(*(float*)&position.words[0], *(float*)&position.words[1], *(float*)&position.words[2]);
                extra->handle.Play(false);
                apRoot->SetExtraDataName(reinterpret_cast<NiExtraData*>(extra.operator->()));
            }
        }
    }
    NiNode* node = apRoot->IsSceneNode();
    if (node)
    {
        for (unsigned int i = 0; i < node->GetNumChildren(); ++i)
        {
            NiAVObject* child = node->GetAt(i);
            if (child)
                TESObjectREFR_UpdateAddonNodeSoundsRecursive(child, abDetachAll);
        }
    }
}

struct SmartPointer
{
    void* object;
    SmartPointer(const SmartPointer&);
    ~SmartPointer();
};
struct PointerList : ImageSpaceManager
{
    SmartPointer RemovePos(void*& position);
    SmartPointer NiTPointerListBase_NiPropertyPtr_Remove(const SmartPointer& key);
};
// @fnv 0x0057c5d0
// src: XBOX_DEBUG_PDB 0x0057c5d0
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,NiPointer<NiProperty> >::Remove | BSFaceGenManager.obj | debug, call graph, medium
// pdb params: element
// pdb locals: kPos
SmartPointer PointerList::NiTPointerListBase_NiPropertyPtr_Remove(const SmartPointer& key)
{
    void* position = NiTPointerListBase_NiPropertyPtr_FindPos((void*)&key, 0);
    return position ? RemovePos(position) : key;
}

struct DoIdle_Class
{
    ~DoIdle_Class();
};
struct hkArray_HavokError_hkFileLine_hkContainerHeapAllocator : DoIdle_Class
{
    void hkArray_hkWorldObjectCinfo_Property_hkContainerHeapAllocator_clearAndDeallocate();
    ~hkArray_HavokError_hkFileLine_hkContainerHeapAllocator();
};
// @fnv 0x0057c530
// src: XBOX_DEBUG_PDB 0x0057c530
// pdb: hkArray<HavokError::hkFileLine,hkContainerHeapAllocator>::~hkArray<HavokError::hkFileLine,hkContainerHeapAllocator> | HavokStream.obj | debug, call graph, medium
hkArray_HavokError_hkFileLine_hkContainerHeapAllocator::~hkArray_HavokError_hkFileLine_hkContainerHeapAllocator()
{
    hkArray_hkWorldObjectCinfo_Property_hkContainerHeapAllocator_clearAndDeallocate();
}

class QueueValue
{
  public:
    QueueValue(const QueueValue& src);
    ~QueueValue();
    void* m_pObject;
};

typedef NiTListItem<QueueValue > QueueItem;

class PopBack_Class
{
  public:
    QueueItem* m_pkHead;
    QueueItem* m_pkTail;
    unsigned int m_uiCount;
    void DeleteItem(QueueItem* item);
    QueueValue PopBack();
};

// Removes the tail item from the queue, copies its element, deletes the item, decrements the count and returns the copied element.
// @fnv 0x0057cc40
QueueValue PopBack_Class::PopBack()
{
    QueueItem* item = m_pkTail;
    m_pkTail = m_pkTail->m_pkPrev;
    if (m_pkTail != 0)
    {
        m_pkTail->m_pkNext = 0;
    }
    else
    {
        m_pkHead = 0;
    }
    QueueValue element(item->m_element);
    DeleteItem(item);
    m_uiCount = m_uiCount - 1;
    return element;
}

struct ExtraFlagAccess : ExtraDataList
{
    void ExtraDataList_SetLeveledCreature(int, int);
};
struct ReferenceStateAccess : TESObjectREFR
{
    void ForceChange(unsigned int);
    void TESObjectREFR_SetLeveledCreature(int, int);
};

// @fnv 0x0056b020
// src: XBOX_RETAIL_PDB 0x0056b020
// pdb: TESObjectREFR::SetLeveledCreature | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb params: apOriginalBase, apTemplate
void ReferenceStateAccess::TESObjectREFR_SetLeveledCreature(int apOriginalBase, int apTemplate)
{
    if (BGSSaveFormBuffer_GetForm() && BGSSaveFormBuffer_GetForm()->Unk_3E())
    {
        if (apOriginalBase && apTemplate)
        {
            ForceChange(0x40000);
        }
        else
        {
            MarkAsUnmodified(0x40000);
        }
        reinterpret_cast<ExtraFlagAccess*>(BSFile_GetDevice())->ExtraDataList_SetLeveledCreature(apOriginalBase, apTemplate);
    }
}

struct BSMap_TESObjectREFR_bool_PointerMapBase
{
    virtual void Slot00();
    ~BSMap_TESObjectREFR_bool_PointerMapBase();
};

struct BSMap_TESObjectREFR_bool_View : BSMap_TESObjectREFR_bool_PointerMapBase
{
    void RemoveAll_00438af0();
    ~BSMap_TESObjectREFR_bool_View();
};

// Destructor that calls RemoveAll_00438af0.
// @fnv 0x0057c780
// src: XBOX_DEBUG_PDB 0x0057c780
// pdb: BSMap<TESObjectREFR *,bool>::~BSMap<TESObjectREFR *,bool> | TESObjectREFR.obj | debug, call graph, medium
BSMap_TESObjectREFR_bool_View::~BSMap_TESObjectREFR_bool_View()
{
    RemoveAll_00438af0();
}

struct Scene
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
    virtual bool vf();
};

struct Sub
{
    bool ExtraDataList_HasLevCreaCalced();
};

struct Thing
{
    Scene* BGSSaveFormBuffer_GetForm();
    Sub* BSFile_GetDevice();
    bool TESObjectREFR_HasLeveledCreatureCalced();
};

// Returns true if the scene pointer is valid, its vf() check passes, and the Sub object's HasLevCreaCalced() returns true.
// @fnv 0x0056afc0
// src: XBOX_RETAIL_PDB 0x0056afc0
// pdb: TESObjectREFR::HasLeveledCreatureCalced | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb locals: bretval
bool Thing::TESObjectREFR_HasLeveledCreatureCalced()
{
    bool result = false;
    if (BGSSaveFormBuffer_GetForm() != 0 && BGSSaveFormBuffer_GetForm()->vf())
    {
        result = BSFile_GetDevice()->ExtraDataList_HasLevCreaCalced();
    }
    return result;
}

#include <xmmintrin.h>
extern float g_hkQuadZero_010c71b0;

struct hkQuaternion_Base
{
    void* GetItem_Class_006815c0();
};
void* hkQuaternion_Base::GetItem_Class_006815c0()
{
    return this;
}

struct hkQuaternion_View : hkQuaternion_Base
{
    __m128 m_vComponents;
    void setIdentity();
};
// Copies the 16 bytes at g_hkQuadZero_010c71b0 to the address returned by GetItem_Class_006815c0().
// @fnv 0x0056d250
// src: XBOX_DEBUG_PDB 0x0056d250
// pdb: hkQuaternion::setIdentity | TESObjectREFR.obj | debug, object-file gap fill, medium
void hkQuaternion_View::setIdentity()
{
    *(__m128*)GetItem_Class_006815c0() = *(const __m128*)&g_hkQuadZero_010c71b0;
}

// @fnv 0x00560d10
// src: GUESS 0x00560d10 (confidence: medium)
float& GetVectorElementReference_Class::GetVectorElement_Thunk(unsigned int i)
{
    return reinterpret_cast<bhkCharacterController*>(this)->GetVectorElement(i);
}

struct ZoneEntry
{
    void* __thiscall ZoneEntry_GetZoneEntry_0(void*);
};
// Calls GetZoneEntry on the object at offset 4 when that pointer is non-null, passing p, and returns the result or 0.
// @fnv 0x00576830
// src: XBOX_DEBUG_PDB 0x00576830
// pdb: BGSZoneTargetListener::GetZoneEntry | TESObjectREFR.obj | debug, upstream name already matches, high
// pdb params: apZone
void* BGSZoneTargetListener::BGSZoneTargetListener_GetZoneEntry(BSOcclusionPlane* apZone)
{
    return *(ZoneEntry**)((char*)this + 4)
               ? (*(ZoneEntry**)((char*)this + 4))->ZoneEntry_GetZoneEntry_0(apZone)
               : 0;
}

struct NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool
{
    virtual ~NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool();
};
typedef NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool NiTMapBase_DFALL_NiTMapItem_hkpRigidBody_bool_hkpRigidBody_bool_map;
// @fnv 0x0057c4d0
// src: EXE 0x0057c4d0
// pdb: NiTPointerMap<TESObjectREFR *,bool>::`scalar deleting destructor' | TESObjectREFR.obj | retail, vtable slot, high
NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool::~NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool()
{}
