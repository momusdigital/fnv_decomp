// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define GetExtraData SetEnableStateInverse

#include "../../include/PackageTargetRecord.h"
#include "../../include/NiTListItem.h"

// src/staging/blk_00560000_od.cpp: functions whose original source file is not known yet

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
    bool NiPoint3_OperatorNotEquals(const LocalVec3* other);
    bool HasEqualComponents(const LocalVec3* other);
    bool HasEqualComponents(const LocalVec3* other) const;
    bool HasEqualComponents(const char* other);
    void ScaleComponents(float scale);
    LocalVec3 NiPoint3_OperatorAdd(const LocalVec3& other);
    LocalVec3 NiPoint3_OperatorAdd(const LocalVec3& other) const;
    void SubtractIntoVector();
    LocalVec3 SubtractIntoVector(const LocalVec3& other);
    LocalVec3 SubtractIntoVector(const LocalVec3& other) const;
    LocalVec3 SubtractIntoVector(LocalVec3* other);
    LocalVec3 SubtractIntoVector(const LocalVec3* other);
    void SubtractIntoVector(LocalVec3* output, const LocalVec3* other);
    LocalVec3* SubtractIntoVector(void* output, void* other);
    void NiUpdateData_Constructor(float x, int y, int z);
    void NiUpdateData_Constructor(float x, unsigned int y, unsigned int z);
    float FUN_00457910();
    float FUN_00457990();
    float FUN_00457990() const;
    void NiPoint3_Unitize_2();
    float NiPoint3_SqrLength();
    float NiPoint3_SqrLength() const;
    LocalVec3 NiPoint3_Cross(const LocalVec3& pt) const;
    LocalVec3 NiPoint3_OperatorDivide(float divisor);
    float NiPoint3_XYLength();
    float NiPoint3_XYLength() const;
    void ComputeValue_0063c8a0(const LocalVec3* other);
    void ComputeValue_0063c8a0(void* other);
    void FUN_006815c0();
    float CVec3_Distance(LocalVec3* cVec);
    float CVec3_Distance(const LocalVec3& cVec) const;
    LocalVec3 TransformPointByMatrix4(const Mat& cTransform);
    LocalVec3 TransformPointByMatrix4(const Matrix4* cTransform);
    void CVec3_Normalize();
    LocalVec3 CVec3_OperatorSubtract(void* other);
    LocalVec3 CVec3_OperatorSubtract(const LocalVec3& other) const;
    float FUN_00b2a180(void* other);
    LocalVec3& AddComponents(void* other);
    void hkMonitorStreamStringMap_Destructor();
    void hkMonitorStreamStringMap_Constructor();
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

struct FUN_00560cf0_Class
{
    void MuzzleFlash_SetDurationTimer(float value);
};

// @fnv 0x00560cf0
// src: COMMUNITY 0x00560cf0
void FUN_00560cf0_Class::MuzzleFlash_SetDurationTimer(float value)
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
// src: COMMUNITY 0x005621f0
// pdb: BGSSaveFormBuffer::RemoveChange | TESObjectREFR.obj | debug, upstream name already matches, high
// pdb params: aiFlags
void FormChangeRecord::BGSSaveFormBuffer_RemoveChange(unsigned int aiFlags)
{
    ((BSFlags*)((char*)this + 0x17))->Clear(aiFlags);
}

struct GlobalObject_00559cc0
{
    bool RemoveAt(unsigned int);
};
extern GlobalObject_00559cc0 TESObjectCELL_MultiboundTestMap; // src: XBOX_RETAIL_PDB 0x8300386c (old: g_011ca0e0)

// @fnv 0x00565670
// src: COMMUNITY 0x00565670
// pdb: TESObjectCELL::RemoveRefFromMultiboundTestMap | TESObjectREFR.obj | debug, call graph, medium
// pdb params: apRef
void TESObjectREFR_RemoveRefFromMultiboundTestMap(unsigned int index)
{
    TESObjectCELL_MultiboundTestMap.RemoveAt(index);
}

struct FUN_00566910_Class
{
    unsigned char NiControllerManager_IsCumulative();
};

// @fnv 0x00566910
// src: COMMUNITY 0x00566910
unsigned char FUN_00566910_Class::NiControllerManager_IsCumulative()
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
// src: COMMUNITY 0x00566930
// pdb: NiTimeController::SetComputeScaledTime | NiLookAtController.obj | debug, upstream name already matches, high
// pdb params: bComputeScaledTime
void TaskQueueInterface::NiTimeController_SetComputeScaledTime(bool bComputeScaledTime)
{
    SetTaskFlagWord(bComputeScaledTime, 0x40);
}

// Returns the extra data of the given type by forwarding to the actor's extra data list lookup.
// @fnv 0x0056aa90
// src: XBOX_DEBUG_PDB 0x826f9f88
// pdb: TESObjectREFR::SetEnableStateInverse | TESObjectREFR.obj | debug, object-file gap fill, medium
// pdb params: abVal
BSExtraData* TESObjectREFR::GetExtraData(unsigned char type) const
{
    return static_cast<BSExtraData*>(const_cast<ExtraDataList*>(GetExtra())->ExtraDataList_SetEnableStateInverse(type));
}

struct TESActorBaseData_View // src: XBOX_DEBUG_PDB 0x82545c00 (old: ABD_005f92d0)
{
    bool GetFlag(unsigned int) const;
    bool GetFlag8();
};

// @fnv 0x0056af00
// pdb: TESActorBaseData::GetRespawn | TESObjectREFR.obj | debug, call graph, medium
bool TESActorBaseData_View::GetFlag8()
{
    return GetFlag(8);
}

struct FUN_0056af20_Class
{
    bool __thiscall IsFlag2Set();
};

// @fnv 0x0056af20
bool __thiscall FUN_0056af20_Class::IsFlag2Set()
{
    return (signed char)((char*)this)[0x98] & 2;
}

struct bhkRigidBodyCinfo_View2 // src: XBOX_DEBUG_PDB 0x826fd260 (old: FUN_0056d360_Class)
{
    void bhkRigidBodyCinfo_SetMotionType(int aeType);
};

struct FUN_005407b0_Class
{
    void UpdateState_005407b0(int a);
};

// @fnv 0x0056d360
// src: COMMUNITY 0x0056d360
// pdb: bhkRigidBodyCinfo::SetMotionType | TESObjectREFR.obj | debug, upstream name already matches, high
// pdb params: aeType
void bhkRigidBodyCinfo_View2::bhkRigidBodyCinfo_SetMotionType(int aeType)
{
    ((FUN_005407b0_Class*)((char*)this + 0xd4))->UpdateState_005407b0(aeType);
}

extern "C" void* bhkWaterPhantomCallbackShape_vftable; // src: EXE 0x01030534 (old: DAT_01030534)

struct FUN_0056d610_base
{
    virtual ~FUN_0056d610_base();
};

struct bhkWaterPhantomCallbackShape : FUN_0056d610_base // src: XBOX_DEBUG_PDB 0x826fd648 (old: FUN_0056d5f0_class)
{
    void hkpPhantomCallbackShape_Constructor();
    void* bhkWaterPhantomCallbackShape_bhkWaterPhantomCallbackShape();
};

// @fnv 0x0056d5f0
// src: EXE 0x0056d5f0
// pdb: bhkWaterPhantomCallbackShape::bhkWaterPhantomCallbackShape | TESObjectREFR.obj | debug, upstream name already matches, high
void* bhkWaterPhantomCallbackShape::bhkWaterPhantomCallbackShape_bhkWaterPhantomCallbackShape()
{
    hkpPhantomCallbackShape_Constructor();
    *reinterpret_cast<void**>(this) = &bhkWaterPhantomCallbackShape_vftable;
    return this;
}

extern int hkpPhantomCallbackShape_vftable; // src: EXE 0x01030570 (old: DAT_01030570)

struct hkpPhantomCallbackShape_View // src: XBOX_DEBUG_PDB 0x826fd6a8 (old: FUN_0056d610Class)
{
    void __thiscall hkpShape_Constructor(int);
    hkpPhantomCallbackShape_View* __thiscall hkpPhantomCallbackShape_Constructor();
};

// Calls hkpShape_Constructor with 0x1d, stores the address of hkpPhantomCallbackShape_vftable at the start of this, and returns this.
// @fnv 0x0056d610
// src: XBOX_DEBUG_PDB 0x826fd6a8
// pdb: hkpPhantomCallbackShape::hkpPhantomCallbackShape | TESObjectREFR.obj | debug, call graph (shared callers), high
hkpPhantomCallbackShape_View* __thiscall hkpPhantomCallbackShape_View::hkpPhantomCallbackShape_Constructor()
{
    hkpShape_Constructor(0x1d);
    *reinterpret_cast<int**>(this) = &hkpPhantomCallbackShape_vftable;
    return this;
}

struct FUN_0056d6c0_class
{
    void __thiscall DestroyFields_0056d6c0();
};

struct FUN_0056d710_class : public FUN_0056d6c0_class
{
    void __thiscall ForwardCall_0056d710();
};

// @fnv 0x0056d710
// src: GUESS 0x0056d710 (confidence: low)
// pdb: hkpPhantomCallbackShape::~hkpPhantomCallbackShape | TESObjectREFR.obj | debug, object-file run extension, low
void __thiscall FUN_0056d710_class::ForwardCall_0056d710()
{
    DestroyFields_0056d6c0();
}

struct FUN_0056d780_class
{
    void ForwardCall_0056d7a0();
    void ForwardCall_0056d780();
};
// @fnv 0x0056d780
// src: GUESS 0x0056d780 (confidence: low)
// pdb: hkEntityCinfo::~hkEntityCinfo | TESObjectREFR.obj | debug, object-file run extension, low
void FUN_0056d780_class::ForwardCall_0056d780()
{
    ForwardCall_0056d7a0();
}

struct hkArray_View9 // src: XBOX_DEBUG_PDB 0x82711a50 (old: FUN_0057c530Class)
{
    void hkArray_Destructor_2();
};

struct FUN_0056d7a0Class
{
    void ForwardCall_0056d7a0();
};

// @fnv 0x0056d7a0
// src: GUESS 0x0056d7a0 (confidence: low)
// pdb: hkWorldObjectCinfo::~hkWorldObjectCinfo | TESObjectREFR.obj | debug, object-file run extension, low
void FUN_0056d7a0Class::ForwardCall_0056d7a0()
{
    ((hkArray_View9*)((char*)this + 0xc))->hkArray_Destructor_2();
}

struct FUN_0056d7c0_cls
{
    void ForwardCall_0056d710();
    void ForwardCall_0056d7c0();
};

// @fnv 0x0056d7c0
// src: GUESS 0x0056d7c0 (confidence: low)
// pdb: bhkWaterPhantomCallbackShape::~bhkWaterPhantomCallbackShape | TESObjectREFR.obj | debug, object-file run extension, low
void FUN_0056d7c0_cls::ForwardCall_0056d7c0()
{
    ForwardCall_0056d710();
}

struct hkTransform_View3 : hkRotation // src: XBOX_DEBUG_PDB 0x826fdf68 (old: FUN_0056ded0)
{
    hkVector4 m_kPointB;
    hkTransform_View3();
};

// Constructs the object by running the base hkRotation constructor and default-constructing its embedded member.
// @fnv 0x0056ded0
// src: XBOX_DEBUG_PDB 0x826fdf68
// pdb: hkTransform::hkTransform | TESObjectREFR.obj | debug, call graph, high
hkTransform_View3::hkTransform_View3()
{}

struct hkRotation_View2 // src: XBOX_DEBUG_PDB 0x826fdfa0 (old: FUN_0056df00_class)
{
    void __thiscall hkMatrix3_hkMatrix3();
    hkRotation_View2* __thiscall hkRotation_hkRotation();
};

// @fnv 0x0056df00
// src: XBOX_PDB 0x0056df00
// pdb: hkRotation::hkRotation | TESObjectREFR.obj | debug, upstream name already matches, high
hkRotation_View2* __thiscall hkRotation_View2::hkRotation_hkRotation()
{
    hkMatrix3_hkMatrix3();
    return this;
}

extern int bhkAcousticSpacePhantomCallbackShape_vftable; // src: EXE 0x01030dc0 (old: DAT_01030dc0)
struct hkpPhantomCallbackShape_View2 // src: XBOX_DEBUG_PDB 0x826fd6a8 (old: FUN_0056d610)
{
    void __thiscall Init();
};
struct bhkAcousticSpacePhantomCallbackShape // src: XBOX_DEBUG_PDB 0x826ff9d8 (old: FUN_0056f690)
{
    bhkAcousticSpacePhantomCallbackShape();
};
// @fnv 0x0056f690
// src: XBOX_DEBUG_PDB 0x826ff9d8
// pdb: bhkAcousticSpacePhantomCallbackShape::bhkAcousticSpacePhantomCallbackShape | TESObjectREFR.obj | debug, call graph, high
bhkAcousticSpacePhantomCallbackShape::bhkAcousticSpacePhantomCallbackShape()
{
    ((hkpPhantomCallbackShape_View2*)this)->Init();
    *(int*)this = (int)&bhkAcousticSpacePhantomCallbackShape_vftable;
}

struct NiAVObject_View3 // src: XBOX_DEBUG_PDB 0x82531c08 (old: FUN_00456630_helper)
{
    bool NiAVObject_GetBit(unsigned int);
    bool NiAVObject_GetHasMovingSound();
};

// @fnv 0x00570ea0
// src: COMMUNITY 0x00570ea0
// pdb: NiAVObject::QHasMovingSound | TESObjectREFR.obj | debug, call graph, medium
bool NiAVObject_View3::NiAVObject_GetHasMovingSound()
{
    return NiAVObject_GetBit(0x20000);
}

int __fastcall GetByteAtOffset38(void*);
struct TESObjectCELL_View112 // src: XBOX_DEBUG_PDB 0x827018c8 (old: FUN_00570ec0)
{
    int __thiscall TESObjectCELL_GetUnloading();
};
// @fnv 0x00570ec0
// src: XBOX_DEBUG_PDB 0x00570ec0
// pdb: TESObjectCELL::GetUnloading | TESObjectREFR.obj | debug, call graph, high
int __thiscall TESObjectCELL_View112::TESObjectCELL_GetUnloading()
{
    return !(GetByteAtOffset38(this) - 1);
}

struct BSFadeNode_View6 // src: XBOX_DEBUG_PDB 0x82701900 (old: FUN_00570ee0_class)
{
    void NiAVObject_GetHasMovingSound();
    void BSFadeNode_HasMovingSound();
};

// @fnv 0x00570ee0
// src: COMMUNITY 0x00570ee0
// pdb: BSFadeNode::QHasMovingSound | TESObjectREFR.obj | debug, object-file gap fill, medium
void BSFadeNode_View6::BSFadeNode_HasMovingSound()
{
    NiAVObject_GetHasMovingSound();
}

struct FUN_00570f40_Class
{
    bool BGSSaveLoadGame_GetGlobalAllowChanges() const;
};

// @fnv 0x00570f40
// src: COMMUNITY 0x00570f40
bool FUN_00570f40_Class::BGSSaveLoadGame_GetGlobalAllowChanges() const
{
    return (((*reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(this) + 0x244)) & 1) == 0) ? true
                                                                                                              : false;
}

struct BSOcclusionPlane;
struct BGSZoneTargetListener_View7 // src: XBOX_RETAIL_PDB 0x8242d018 (old: FUN_006205e0_shell)
{
    void __thiscall BGSZoneTargetListener_RemoveZoneEntry(void*);
};
struct BGSZoneTargetListener_View // src: XBOX_DEBUG_PDB 0x82709a48 (old: FUN_00576830_shell)
{
    void* BGSZoneTargetListener_GetZoneEntry(BSOcclusionPlane*);
    void BGSZoneTargetListener_RemoveZone(BSOcclusionPlane* apZone);
};
// Calls FUN_00576830 on the occlusion plane, then passes the result to RemoveNode on this object.
// @fnv 0x00576800
// src: COMMUNITY 0x00576800
// pdb: BGSZoneTargetListener::RemoveZone | TESObjectREFR.obj | debug, upstream name already matches, high
// pdb params: apZone
void BGSZoneTargetListener_View::BGSZoneTargetListener_RemoveZone(BSOcclusionPlane* apZone)
{
    ((BGSZoneTargetListener_View7*)this)->BGSZoneTargetListener_RemoveZoneEntry(BGSZoneTargetListener_GetZoneEntry(apZone));
}

struct V4_538f40
{
    void hkVector4_setZero4();
};
struct FUN_00577070_class
{
    void hkMatrix3_setIdentity();
    void hkTransform_setIdentity();
};
// @fnv 0x00577070
// src: COMMUNITY 0x00577070
// pdb: hkTransform::setIdentity | TESObjectREFR.obj | debug, upstream name already matches, high
void FUN_00577070_class::hkTransform_setIdentity()
{
    hkMatrix3_setIdentity();
    ((V4_538f40*)((char*)this + 0x30))->hkVector4_setZero4();
}

struct FUN_004b4cf0_shell
{
    void* FUN_004b4cf0(unsigned int);
};
struct FUN_005770e0_shell : FUN_004b4cf0_shell
{
    float& GetCharacterControllerValue(unsigned int a, unsigned int b);
};
// @fnv 0x005770e0
// pdb: hkMatrix3::operator() | TESObjectREFR.obj | debug, object-file run extension, low
// pdb params: r, c
float& FUN_005770e0_shell::GetCharacterControllerValue(unsigned int a, unsigned int b)
{
    return ((bhkCharacterController*)FUN_004b4cf0(b))->GetVectorElement(a);
}

extern int NiTPointerMap_vftable_6; // src: EXE 0x01030f6c (old: DAT_01030f6c)
struct NiTPointerMap_View14 // src: XBOX_DEBUG_PDB 0x827118b8 (old: FUN_0057c470Class)
{
    int m;
    void __thiscall InitArray(int);
    int* __thiscall NiTPointerMap_TESObjectREFR_bool_NiTPointerMap(int);
};
// Calls InitArray with a, stores the address of NiTPointerMap_vftable_6 in m, and returns &m.
// @fnv 0x0057c470
// src: EXE 0x0057c470
// pdb: NiTPointerMap<TESObjectREFR *,bool>::NiTPointerMap<TESObjectREFR *,bool> | TESObjectREFR.obj | debug, object-file run extension, low
// pdb params: uiHashSize
int* __thiscall NiTPointerMap_View14::NiTPointerMap_TESObjectREFR_bool_NiTPointerMap(int a)
{
    InitArray(a);
    m = (int)&NiTPointerMap_vftable_6;
    return &m;
}


struct WaterShaderData // src: XBOX_DEBUG_PDB 0x827165d0 (old: FUN_0057e9a0)
{
    WaterShaderData();
};

// @fnv 0x0057e9a0
// src: XBOX_DEBUG_PDB 0x827165d0
WaterShaderData::WaterShaderData()
{
    ((WaterShaderSettings*)this)->Initialize();
}

extern void* NiTMapBase_vftable_30; // src: EXE 0x01030fd4 (old: DAT_01030fd4)
void _NiFreeAlias(void*);

struct NiTMapBase_View34 // src: XBOX_DEBUG_PDB 0x827132f0 (old: FUN_0057ca30_Class)
{
    void NiTPointerMap_RemoveAll();
    void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_bool_dtor();
};

// Sets the vtable pointer, clears the pointer map, and frees the object at offset 8.
// @fnv 0x0057ca30
// src: XBOX_DEBUG_PDB 0x0057ca30
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,bool>::~NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,bool> | TESObjectREFR.obj | debug, call graph (shared callers), high
void NiTMapBase_View34::NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_bool_dtor()
{
    *(void**)this = &NiTMapBase_vftable_30;
    NiTPointerMap_RemoveAll();
    _NiFreeAlias(*(void**)((char*)this + 8));
}

void __cdecl hkReferencedObject_OperatorDelete(void*);

struct FUN_0056d6e0_Class
{
    void* HavokStreambufFactory_Destroy(unsigned int flags);
};

// @fnv 0x0056d6e0
// src: COMMUNITY 0x0056d6e0
void* FUN_0056d6e0_Class::HavokStreambufFactory_Destroy(unsigned int flags)
{
    reinterpret_cast<FUN_0056d7c0_cls*>(this)->ForwardCall_0056d710();
    if (flags & 1)
        hkReferencedObject_OperatorDelete(this);
    return this;
}

void __cdecl Deallocate(void*);
struct LOADED_REF_DATA // src: XBOX_DEBUG_PDB 0x82711638 (old: FUN_0057c370_Class)
{
    void __thiscall LOADED_REF_DATA_Destructor();
    void* __thiscall LOADED_REF_DATA_ScalarDeletingDestructor(unsigned int flags);
};
// Calls LOADED_REF_DATA_Destructor, frees this when flags has bit 0 set, and returns this.
// @fnv 0x0057c370
// src: XBOX_DEBUG_PDB 0x82711638
// pdb: LOADED_REF_DATA::`scalar deleting destructor' | TESObjectREFR.obj | debug, call graph, medium
void* __thiscall LOADED_REF_DATA::LOADED_REF_DATA_ScalarDeletingDestructor(unsigned int flags)
{
    LOADED_REF_DATA_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct BSMap_View2 // src: XBOX_RETAIL_PDB 0x82388f08 (old: FUN_0057c4a0_Class)
{
    void __thiscall BSMap_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSMap_Destructor, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x0057c4a0
// src: XBOX_RETAIL_PDB 0x82388f08
// pdb: BSMap<TESObjectREFR *,bool>::`scalar deleting destructor' | TESObjectREFR.obj | retail, vtable slot, high
void* BSMap_View2::ScalarDeletingDestructor(unsigned int flags)
{
    BSMap_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiTPointerMap_View16 // src: XBOX_DEBUG_PDB 0x827119d8 (old: FUN_0057c500_Class)
{
    void NiTPointerMap_Destructor_7();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0057c500
// src: XBOX_DEBUG_PDB 0x827119d8
// pdb: NiTPointerMap<unsigned int,bool>::`scalar deleting destructor' | TESObjectREFR.obj | debug, vtable slot, medium
void* NiTPointerMap_View16::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPointerMap_Destructor_7();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiTPrimitiveArray_View17 // src: XBOX_DEBUG_PDB 0x825dceb8 (old: FUN_0057ca60_Class)
{
    void NiTPrimitiveArray_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_004b05b0, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x0057ca60
// src: XBOX_DEBUG_PDB 0x827134d8
// pdb: NiTPrimitiveArray<BSAnimNoteReceiver::BSAnimNoteReceiverType *>::`scalar deleting destructor' | TESObjectREFR.obj | debug, vtable slot, medium
void* NiTPrimitiveArray_View17::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPrimitiveArray_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern "C" void _Deallocate(void*);
struct NiTMapBase_View143 // src: XBOX_DEBUG_PDB 0x82712d70 (old: FUN_0057c930_class)
{
    void __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_dtor();
};
struct NiTMapBase_View145 // src: XBOX_RETAIL_PDB 0x82388f78 (old: FUN_0057ca90_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0057ca90
// src: XBOX_RETAIL_PDB 0x82388f78
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,TESObjectREFR *,bool>::`scalar deleting destructor' | TESObjectREFR.obj | retail, vtable slot, high
void* NiTMapBase_View145::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<NiTMapBase_View143*>(this)->NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct FUN_00560d10_shell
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
// Copies four float values from b into a via SetValue, FUN_00560cf0, SetTargAcquireRadius and FUN_0052ce20, then returns a.
// @fnv 0x00560c80
Modifier* CopyModifierSettings(Modifier* apModifier, FUN_00560d10_shell* apSource)
{
    apModifier->SetValue(apSource->GetVectorElement_Thunk(0));
    ((FUN_00560cf0_Class*)apModifier)->MuzzleFlash_SetDurationTimer(apSource->GetVectorElement_Thunk(1));
    ((PackageTargetRecord*)apModifier)->SetTargAcquireRadius(apSource->GetVectorElement_Thunk(2));
    ((AlphaColor*)apModifier)->TESRegionPoint_SetX(apSource->GetVectorElement_Thunk(3));
    return apModifier;
}

void __cdecl SetNiPoint3FromHkVector4(hkVector4 const&, void*);
struct bhkRigidBody_View5 // src: XBOX_DEBUG_PDB 0x826eac48 (old: FUN_00560d50_Struct)
{
    void* __thiscall bhkRigidBody_GetLinearVelocity_2();
    void __thiscall bhkRigidBody_GetLinearVelocity(hkVector4 const&);
};
// @fnv 0x00560d50
// src: XBOX_PDB 0x00560d50
// pdb: bhkRigidBody::GetLinearVelocity | TESObjectREFR.obj | debug, call graph (shared callers), high
// pdb params: arPos
void __thiscall bhkRigidBody_View5::bhkRigidBody_GetLinearVelocity(hkVector4 const& arPos)
{
    SetNiPoint3FromHkVector4(arPos, bhkRigidBody_GetLinearVelocity_2());
}

struct ReferenceFlags : TESObjectREFR
{
    void __thiscall SetFlag100000(unsigned char flag);
};

// @fnv 0x00564d20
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
// src: COMMUNITY 0x00564d80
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
// src: XBOX_PDB 0x00567d90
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

struct Data12_569620
{
    int a;
    int b;
    int c;
};
struct Param_569620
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
    virtual void Use_8c(Data12_569620*) = 0;
};
struct S_00569620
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
    virtual Data12_569620* Get1f4() = 0;
    void CopyDataAndUse(Param_569620* p);
};
// Copies the object returned by Get1f4() into a local and passes its address to p->Use_8c.
// @fnv 0x00569620
// pdb: TESObjectREFR::QBoundInsideMultibound | TESObjectREFR.obj | retail, object-file run extension, low
// pdb note: debug build links it to TESObjectREFR::QCenterInsideMultibound
// pdb params: apBound
// pdb locals: p3D, bboundIn
void S_00569620::CopyDataAndUse(Param_569620* apParam)
{
    Data12_569620 tmp = *Get1f4();
    apParam->Use_8c(&tmp);
}

extern "C" void* bhkEntity_vftable; // src: EXE 0x010302bc (old: DAT_010302bc)
extern "C" int DAT_012681fc;
struct bhkEntity_View // src: XBOX_RETAIL_PDB 0x8237aec8 (old: FUN_0056d410_Class)
{
    void __thiscall bhkWorldObject_Constructor();
    void* __thiscall bhkEntity_bhkEntity();
};
// @fnv 0x0056d410
// src: EXE 0x0056d410
// pdb: bhkEntity::bhkEntity | TESObjectREFR.obj | retail, upstream name already matches, high
void* __thiscall bhkEntity_View::bhkEntity_bhkEntity()
{
    bhkWorldObject_Constructor();
    *(void**)(this) = &bhkEntity_vftable;
    DAT_012681fc = DAT_012681fc + 1;
    return this;
}

struct bhkSerializable_View5 // src: XBOX_DEBUG_PDB 0x825ea640 (old: FUN_004b5120)
{
    unsigned char pad[0x10];
    bhkSerializable_View5();
};
extern int bhkWorldObject_vftable; // src: EXE 0x01030394 (old: DAT_01030394)
extern int DAT_0126810c;
struct bhkWorldObject_View20 : bhkSerializable_View5 // src: XBOX_DEBUG_PDB 0x826fd358 (old: FUN_0056d440)
{
    int m_10;
    bhkWorldObject_View20();
};
// @fnv 0x0056d440
// src: XBOX_DEBUG_PDB 0x826fd358
// pdb: bhkWorldObject::bhkWorldObject | TESObjectREFR.obj | debug, call graph (shared callers), high
bhkWorldObject_View20::bhkWorldObject_View20()
{
    *(void**)this = (void*)&bhkWorldObject_vftable;
    m_10 = 0;
    DAT_0126810c++;
}

struct bhkPCollisionObject_View6 // src: XBOX_DEBUG_PDB 0x82892310 (confidence: medium) (old: FUN_0066d410_shell)
{
    void bhkPCollisionObject_Destructor();
};
void __cdecl operator delete(void* p, unsigned int flags);
struct FUN_0056d5c0_Class
{
    void* __thiscall FUN_0056d5c0(unsigned int flags);
};
// @fnv 0x0056d5c0
void* __thiscall FUN_0056d5c0_Class::FUN_0056d5c0(unsigned int flags)
{
    ((bhkPCollisionObject_View6*)this)->bhkPCollisionObject_Destructor();
    if (flags & 1)
        operator delete(this, 0x14);
    return this;
}

struct FUN_0056d750_holder
{
    void* __thiscall FUN_0056d750(unsigned int);
};
// Calls FUN_0056d7c0 on this, then if bit 0 of flags is set calls FUN_00538eb0(this), and returns this.
// @fnv 0x0056d750
void* __thiscall FUN_0056d750_holder::FUN_0056d750(unsigned int flags)
{
    ((FUN_0056d7c0_cls*)this)->ForwardCall_0056d7c0();
    if (flags & 1)
        hkReferencedObject_OperatorDelete(this);
    return this;
}

// 0x00a29680 is the empty physics access hook; Script::GetLocalData is 0x005533c0.
struct PhysicsAccessHook
{
    void __thiscall CheckAccess();
};
struct hkpShapePhantom_View // src: XBOX_RETAIL_PDB 0x8296faa0 (old: FUN_00c9e910_Class)
{
    void __thiscall hkpShapePhantom_setTransform(int transform);
};
struct FUN_0056e050_Class
{
    void __thiscall bhkShapePhantom_setTransform(int a);
};
// @fnv 0x0056e050
// src: COMMUNITY 0x0056e050
void __thiscall FUN_0056e050_Class::bhkShapePhantom_setTransform(int a)
{
    void* p = ((bhkWorldObject*)this)->Bipedanim_GetReferenceFlagsOrZero();
    if (p)
    {
        ((PhysicsAccessHook*)this)->CheckAccess();
        ((hkpShapePhantom_View*)p)->hkpShapePhantom_setTransform(a);
        ((PhysicsAccessHook*)this)->CheckAccess();
    }
}

extern unsigned char DAT_011dcfa7;

// @fnv 0x00572220
// src: XBOX_PDB 0x00572220
void FalloutAudio_LockAcousticSpace(unsigned char value)
{
    DAT_011dcfa7 = value;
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

struct hkMatrix3_View4 // src: XBOX_DEBUG_PDB 0x8270a5f0 (old: FUN_00577110_shell)
{
    void setZero();
};
struct hkMatrix3_View3 : FUN_005770e0_shell // src: XBOX_DEBUG_PDB 0x8270a528 (old: FUN_00577090_shell)
{
    void hkMatrix3_setIdentity();
};
// Calls FUN_00577110 on this, then sets the base-class elements at indices 0, 1 and 2 to 1.0f.
// @fnv 0x00577090
// src: XBOX_DEBUG_PDB 0x8270a528
// pdb: hkMatrix3::setIdentity | TESObjectREFR.obj | debug, object-file run extension, low
// pdb locals: one
void hkMatrix3_View3::hkMatrix3_setIdentity()
{
    ((hkMatrix3_View4*)this)->setZero();
    float f = 1.0f;
    FUN_005770e0_shell::GetCharacterControllerValue(0, 0) = f;
    FUN_005770e0_shell::GetCharacterControllerValue(1, 1) = f;
    FUN_005770e0_shell::GetCharacterControllerValue(2, 2) = f;
}

struct bhkTTNode_View8 // src: XBOX_DEBUG_PDB 0x827117b8 (confidence: medium) (old: Holder0057c400)
{
    void* __thiscall bhkTTNode_TESObjectREFR_GetEntry(unsigned int);
};
// Walks the list starting at this, calling Deallocate on each node, and returns the first node whose result equals id, or null.
// @fnv 0x0057c400
// src: XBOX_PDB 0x0057c400
// pdb: bhkTTNode<TESObjectREFR>::GetEntry | TESObjectREFR.obj | debug, call graph (shared callers), medium
// pdb params: apRef
// pdb locals: pnode
void* __thiscall bhkTTNode_View8::bhkTTNode_TESObjectREFR_GetEntry(unsigned int id)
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

struct FUN_00559b40
{
    FUN_00559b40(int);
};
extern int g_BSMap_vftable; // src: EXE 0x01030f4c (old: DAT_01030f4c)
struct BSMap_View13 : FUN_00559b40 // src: XBOX_DEBUG_PDB 0x82711870 (old: FUN_0057c440)
{
    BSMap_View13(int);
};
// @fnv 0x0057c440
// src: XBOX_DEBUG_PDB 0x82711870
// pdb: BSMap<TESObjectREFR *,bool>::BSMap<TESObjectREFR *,bool> | TESObjectREFR.obj | debug, call graph, high
// pdb params: uiHashSize
BSMap_View13::BSMap_View13(int uiHashSize) : FUN_00559b40(uiHashSize)
{
    *(int*)this = (int)&g_BSMap_vftable;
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
struct FUN_004ed8c0_shell
{
    void NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(Node*);
};
struct FUN_0057c590_Class : public FUN_004ed8c0_shell
{
    void __thiscall DecalManager_AppendList08(Node* p);
};
// Gets a node from the script pool, stores p into the node's field at offset 8, then passes the node to FUN_00559a70.
// @fnv 0x0057c590
// src: COMMUNITY 0x0057c590
// pdb: std::allocator<unsigned char>::deallocate | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: _Ptr, __formal
void __thiscall FUN_0057c590_Class::DecalManager_AppendList08(Node* apNode)
{
    Node* pNode = ((ScriptPool*)this)->NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem();
    ((Helper62d0*)((char*)pNode + 8))->operator=(apNode);
    NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(pNode);
}

struct ScenePointerListAccess
{
    void* NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(void*&);
};
struct BSStringT_View25 // src: XBOX_DEBUG_PDB 0x824a1420 (old: FUN_0057c6a0Class)
{
    void* Modelloader_GetReferencedThis();
    void* NiTPointerListBase_NiPropertyPtr_FindPos(void* a, void* b);
};
// Walks the list starting at b (or the default from FUN_00559450) and returns the first element equal to a, or 0 if none matches.
// @fnv 0x0057c6a0
// src: COMMUNITY 0x0057c6a0
void* BSStringT_View25::NiTPointerListBase_NiPropertyPtr_FindPos(void* apTarget, void* apStart)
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

extern int NiTPrimitiveArray_vftable_6; // src: EXE 0x01030fac (old: DAT_01030fac)
struct Base5700
{
    void __thiscall NiTArray_Constructor_7(unsigned int, unsigned int);
};
struct NiTPrimitiveArray_View36 // src: XBOX_RETAIL_PDB 0x8238e2d0 (old: FUN_0057c700)
{
    NiTPrimitiveArray_View36(unsigned int, unsigned int);
};
// @fnv 0x0057c700
// src: XBOX_RETAIL_PDB 0x8238e2d0
NiTPrimitiveArray_View36::NiTPrimitiveArray_View36(unsigned int a, unsigned int b)
{
    ((Base5700*)this)->NiTArray_Constructor_7(a, b);
    *(void**)this = (void*)&NiTPrimitiveArray_vftable_6;
}

void* __cdecl _NiMalloc(unsigned int size);
void* __cdecl _memset(void* dst, unsigned int value, unsigned int count);
extern int NiTMapBase_vftable_29; // src: EXE 0x01030fb4 (old: DAT_01030fb4)
struct FUN_0057c7e0_Class
{
    int* __thiscall InitArray(int count);
};
// @fnv 0x0057c7e0
int* FUN_0057c7e0_Class::InitArray(int count)
{
    unsigned int uiByteCount;
    *(int**)((char*)this + 0) = &NiTMapBase_vftable_29;
    *(int*)((char*)this + 4) = count;
    *(int*)((char*)this + 0xc) = 0;
    uiByteCount = *(unsigned int*)((char*)this + 4) << 2;
    *(int*)((char*)this + 8) = (int)_NiMalloc(uiByteCount);
    _memset(*(void**)((char*)this + 8), 0, *(unsigned int*)((char*)this + 4) << 2);
    return (int*)this;
}

extern int NiTMapBase_vftable_29; // src: EXE 0x01030fb4 (old: DAT_01030fb4)
void _NiFree(void*);
// @fnv 0x0057c930
// src: XBOX_DEBUG_PDB 0x0057c930
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,TESObjectREFR *,bool>::~NiTMapBase<NiTPointerAllocator<unsigned int>,TESObjectREFR *,bool> | TESObjectREFR.obj | debug, call graph (shared callers), high
void __thiscall NiTMapBase_View143::NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_dtor()
{
    *(int*)this = (int)&NiTMapBase_vftable_29;
    ((NiTMapBase_View34*)this)->NiTPointerMap_RemoveAll();
    _NiFree(((void**)this)[2]);
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
struct NiTMapBase_View144 // src: XBOX_DEBUG_PDB 0x82712e28 (old: FUN_0057c960)
{
    void* vtable;
    int count;
    void* data;
    int pad;
    NiTMapBase_View144(int c);
};
// Sets the vtable, stores the count, allocates count*4 bytes with NiMalloc and zeroes them with memset.
// @fnv 0x0057c960
// src: XBOX_DEBUG_PDB 0x82712e28
// pdb: NiTPointerMap<unsigned int,bool>::NiTPointerMap<unsigned int,bool> | TESObjectREFR.obj | debug, call graph, medium
// pdb params: uiHashSize
NiTMapBase_View144::NiTMapBase_View144(int aiCount)
{
    vtable = &NiTMapBase_vftable_30;
    count = aiCount;
    pad = 0;
    unsigned int size = count * 4;
    data = NiMalloc(size);
    memset(data, 0, count * 4);
}

struct FUN_0057cac0_Holder : NiTMapBase_View34
{
    void* __thiscall DestroyIfFlagged(unsigned int);
};
// Calls the base constructor, then deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x0057cac0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,bool>::`scalar deleting destructor' | TESObjectREFR.obj | debug, vtable slot, medium
void* __thiscall FUN_0057cac0_Holder::DestroyIfFlagged(unsigned int flags)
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
struct hkMemoryAllocator_View3 // src: XBOX_DEBUG_PDB 0x82713f90 (old: FUN_0057cc10_Class)
{
    void __thiscall _bufFree(void* a, void* b);
};
struct hkArrayBase_View7 // src: XBOX_DEBUG_PDB 0x82713600 (old: FUN_0057cb20_Class)
{
    void* m_iWordAt00;
    int m_iWordAt04;
    unsigned int m_8;
    void __thiscall _clearAndDeallocate(int a);
};
// @fnv 0x0057cb20
// src: XBOX_DEBUG_PDB 0x82713600
void __thiscall hkArrayBase_View7::_clearAndDeallocate(int pTarget)
{
    hkArrayBase_hkpRootCdBodyPair_clear(this);
    if (!(m_8 & 0x80000000))
    {
        ((hkMemoryAllocator_View3*)pTarget)->_bufFree(m_iWordAt00, ((H_A100*)this)->GetSizeMasked());
    }
    m_iWordAt00 = 0;
    m_8 = 0x80000000;
}

struct hkMemoryAllocator_View4 // src: XBOX_DEBUG_PDB 0x82713f90 (old: FUN_0057cc10_Cls)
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
    void __thiscall _bufFree(int, int);
};
// Calls F4 with a and b shifted left by 3, using a local x initialized to 8.
// @fnv 0x0057cc10
// src: XBOX_DEBUG_PDB 0x82713f90
void __thiscall hkMemoryAllocator_View4::_bufFree(int a, int b)
{
    int x = 8;
    F4(a, b << 3);
}

extern float runtimeInitializationFloat2400;
extern float DAT_011f4ae0[];
// Maps an input float to a 512-entry table index using 512.0 divided by runtimeInitializationFloat2400, then returns the table value.
// @fnv 0x0057e960
// src: COMMUNITY 0x0057e960
float __cdecl NiCosQ(float a)
{
    int v = (int)((512.0 / runtimeInitializationFloat2400) * a) & 0x1ff;
    return DAT_011f4ae0[v];
    return 0.0f;
}

struct ExtraDataList_View7 // src: XBOX_DEBUG_PDB 0x824c71c0 (old: FUN_0042dec0_shell)
{
    void ExtraDataList_RemoveTeleportPtr();
    void ExtraDataList_RemoveNavMeshPortal();
};
struct ExtraDataList_View363 // src: XBOX_DEBUG_PDB 0x824deb78 (old: FUN_0042e2a0_shell)
{
    void* ExtraDataList_GetNavMeshPortal();
};
struct FUN_004534f0_shell
{
    void FUN_004534f0(unsigned int);
};
struct ReferenceNavMeshAccess : TESObjectREFR
{
    void TESObjectREFR_RemoveTeleport();
};
// @fnv 0x00568f30
// src: COMMUNITY 0x00568f30
// pdb: TESObjectREFR::RemoveTeleport | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb locals: pportal, pnavmesh
void ReferenceNavMeshAccess::TESObjectREFR_RemoveTeleport()
{
    ((ExtraDataList_View7*)static_cast<const TESObjectREFR*>(this)->GetExtra())->ExtraDataList_RemoveTeleportPtr();
    void* portal = ((ExtraDataList_View363*)static_cast<const TESObjectREFR*>(this)->GetExtra())->ExtraDataList_GetNavMeshPortal();
    if (portal)
    {
        FUN_004534f0_shell* form = *(FUN_004534f0_shell**)((char*)portal + 0xc);
        if (form)
            form->FUN_004534f0((unsigned int)this);
        ((ExtraDataList_View7*)static_cast<const TESObjectREFR*>(this)->GetExtra())->ExtraDataList_RemoveNavMeshPortal();
    }
    (*(void(__thiscall**)(void*, unsigned int))(*(void***)this + 0x13))(this, 0x20000);
}

int NiTArray_vftable_4;
struct ActorCombatGroup;
struct NiTMallocInterface_CombatGroup
{
    static ActorCombatGroup** __cdecl Allocate(unsigned short size);
};
struct FUN_0057cb70_Class
{
    int* vtable;
    ActorCombatGroup** data;
    unsigned short m_iElementCount;
    unsigned short m_auiShapeKeys;
    unsigned short m_uiItemCount;
    unsigned short m_maxSize;
    FUN_0057cb70_Class(unsigned short size, unsigned short maxSize);
};
// @fnv 0x0057cb70
FUN_0057cb70_Class::FUN_0057cb70_Class(unsigned short size, unsigned short maxSize)
{
    vtable = &NiTArray_vftable_4;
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
struct TESObjectREFR_View219 // src: XBOX_DEBUG_PDB 0x826fa4f0 (old: Fn56ac90)
{
    BSSimpleList<BGSPerk*>* TESObjectREFR_GetEnableStateChildList();
};
struct TESObjectREFR_View150 : RefH // src: XBOX_RETAIL_PDB 0x82384448 (old: FUN_0056ac00Class)
{
    void TESObjectREFR_UpdateEnableStateChildrenFlagsRecursive();
};

// @fnv 0x0056ac00
// src: COMMUNITY 0x0056ac00
// pdb: TESObjectREFR::UpdateEnableStateChildrenFlagsRecursive | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb locals: plist, pref, bdisable
void TESObjectREFR_View150::TESObjectREFR_UpdateEnableStateChildrenFlagsRecursive()
{
    BSSimpleList<BGSPerk*>* list = ((TESObjectREFR_View219*)this)->TESObjectREFR_GetEnableStateChildList();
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
                ((TESObjectREFR_View150*)item)->TESObjectREFR_UpdateEnableStateChildrenFlagsRecursive();
            }
        }
        list = list->GetNext();
    }
}

extern NiRTTI bhkRigidBody_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830fe98c (old: DAT_012681c0)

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
// src: COMMUNITY 0x00563120
// pdb: TESObjectREFR::GatherHavokSaveDataForCollisionObject | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb params: apCollision, arData
// pdb locals: pworldObject, phavokSaveData, prigidBody
void TESObjectREFR_GatherHavokSaveDataForCollisionObject(bhkCollisionObject* apCollision, Arg2_S* arData)
{
    Counters_S* counters3 = arData->counters;
    bhkWorldObject* world = apCollision->bhkNiCollisionObject_GetWorldObject();
    if (world)
    {
        bhkRigidBody* body = NiDynCast_S(&bhkRigidBody_ms_RTTI, world);
        if (body)
        {
            if (apCollision == counters3->target)
                counters3->flags |= 2;
            if (body->bhkRigidBody_IsActive())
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

namespace fnv_00563220 {
struct Pt_S
{
    float x, y, z;
    Pt_S();
};
extern NiRTTI bhkRigidBody_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830fe98c (old: DAT_012681c0)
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
// src: XBOX_PDB 0x00563220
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
        bhkRigidBody* body = NiObject_DynamicCast(&bhkRigidBody_ms_RTTI, state);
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
            bool flags = body->bhkRigidBody_IsActive();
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
}  // namespace fnv_00563220

extern NiRTTI g_rtti_bhkRigidBody_563380;

// Additional state operations used by this unit; layout and virtual slots come from the shared base.
struct RigidBodyStateAccess : bhkRigidBody
{
    void SetRotation(const NiQuaternion& arRot);
    void SetPosition(const LocalVec3& arPos);
    void SetLinearVelocity(const LocalVec3& arVel);
    void SetAngularVelocity(const LocalVec3& arVel);
    void Activate(bool abTF);
};
RigidBodyStateAccess* NiDynamicCast_563380(const NiRTTI* rtti, bhkWorldObject* obj);

struct BGSLoadGameBuffer_View3 // src: XBOX_RETAIL_PDB 0x8260bb08 (old: LoadBuffer_563380)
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
    BGSLoadGameBuffer_View3* buffer;
};
struct Param_563380
{
    int unk00;
    int unk04;
    int unk08;
    PhysicsLoadState* data;
};

// @fnv 0x00563380
// src: XBOX_PDB 0x00563380
void __cdecl TESObjectREFR_LoadHavokDataForCollisionObject_00563380(bhkCollisionObject* collObj, Param_563380* param)
{
    PhysicsLoadState* data7 = param->data;
    BGSLoadGameBuffer_View3* buffer2 = data7->buffer;
    bhkWorldObject* worldObj2 = collObj->bhkNiCollisionObject_GetWorldObject();
    collObj->bhkNiCollisionObject_SetReset(false);
    if (worldObj2)
    {
        RigidBodyStateAccess* aBody = NiDynamicCast_563380(&g_rtti_bhkRigidBody_563380, worldObj2);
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
extern NiRTTI NiControllerManager_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104c3c (old: DAT_011f36ac)
extern const char* DAT_011977d8;
extern const char* DAT_01197820;
NiObject* NiDynamicCast(const NiRTTI* rtti, NiObject* obj);
int __cdecl _stricmp(const char*, const char*);

struct ReferenceAnimationAccess : TESObjectREFR
{
    bool TESObjectREFR_CheckSaveAnimation();
};

// @fnv 0x00563530
// src: COMMUNITY 0x00563530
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
        (NiControllerManager*)NiDynamicCast(&NiControllerManager_ms_RTTI, ((LoadedModel*)reinterpret_cast<ModelHolder*>(pLoadedData)->m_pRenderedNodeEntry)->GetObject3D());
    if (!pManager || !pManager->NiTimeController_GetActive())
        return false;
    unsigned int ItemUpdateArray = pManager->GetSequenceCount();
    for (unsigned int i = 0; i < ItemUpdateArray; i++)
    {
        NiControllerSequence* pForwardSequence = pManager->GetSequenceAt(i);
        if (pForwardSequence->GetState())
        {
            if (_stricmp(pForwardSequence->GetName(), DAT_011977d8) && _stricmp(pForwardSequence->GetName(), DAT_01197820))
                return true;
        }
    }
    return false;
}

struct SceneObject : FUN_0056af20_Class
{
    int TESForm_GetFormType();
};
struct TESObjectREFR_View14 // src: XBOX_RETAIL_PDB 0x82384598 (old: FUN_0056ae60_Class)
{
    bool TESObjectREFR_GetRespawn();
    bool TESObjectREFR_IsLeveledCreature();
    SceneObject* BGSSaveFormBuffer_GetForm();
};
// Returns false if FUN_0056af40 is true; otherwise switches on the type from FUN_007af430 and calls GetFlag8 or IsFlag2Set on the object.
// @fnv 0x0056ae60
// src: XBOX_PDB 0x0056ae60
// pdb: TESObjectREFR::GetRespawn | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb locals: bretval, pactorbase, pcont
bool TESObjectREFR_View14::TESObjectREFR_GetRespawn()
{
    bool result = false;
    if (!TESObjectREFR_IsLeveledCreature())
    {
        if (BGSSaveFormBuffer_GetForm())
        {
            switch (BGSSaveFormBuffer_GetForm()->TESForm_GetFormType())
            {
            case 0x2a:
            case 0x2b: {
                SceneObject* object = BGSSaveFormBuffer_GetForm();
                if (object)
                {
                    result = reinterpret_cast<TESActorBaseData_View*>(reinterpret_cast<char*>(object) + 0x30)->GetFlag8();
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

void FUN_00553fc0_sink(void* arhkV, Obj8* arNiP);

// Initializes an Obj8, then for indices 0..2 calls Visit on the visitor and passes Fetch's result with the object to a sink; returns the fetcher.
// @fnv 0x0056dff0
// src: XBOX_DEBUG_PDB 0x826fe138
// pdb: NI2HK | TESObjectREFR.obj | debug, call graph, medium
// pdb params: arhkRot, arNiRot
// pdb locals: nic, I
void* NI2HK_4(FetcherC* pFetcher, VisitorB* pVisitor)
{
    char guard[4];
    Obj8 obj;
    obj.Init();
    for (unsigned int i = 0; i < 3; i++)
    {
        pVisitor->Visit(i, &obj);
        FUN_00553fc0_sink(pFetcher->Fetch(i), &obj);
    }
    return pFetcher;
}

// Sets flag A and flag B to 1, then calls Reset with 0, 0.
struct ReferenceReset : TESObjectREFR
{
    void TESObjectREFR_MarkAsDeleted();
};

// @fnv 0x00572270
// src: XBOX_PDB 0x00572270
// pdb: TESObjectREFR::MarkAsDeleted | TESObjectREFR.obj | retail, upstream name already matches, high
void ReferenceReset::TESObjectREFR_MarkAsDeleted()
{
    MarkForDeletion(true);
    SetAltered(true);
    Set3D(0, false);
}

// Stand-in base with a trivial destructor, 0x14 bytes.
struct FUN_0057c3a0_BaseA
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

// Stand-in base with a non-trivial destructor, 4 bytes.
struct FUN_0057c3a0_BaseB
{
    int unk00;
    ~FUN_0057c3a0_BaseB();
};

struct LOADED_REF_DATA_View5 : FUN_0057c3a0_BaseA, FUN_0057c3a0_BaseB // src: XBOX_DEBUG_PDB 0x82711680 (old: FUN_0057c3a0_cls)
{
    FUN_0057c3a0_BaseB m_kMemberDescriptor;
    ~LOADED_REF_DATA_View5();
};

// Destructor for the class; destroys its base subobjects and the embedded base member.
// @fnv 0x0057c3a0
// src: XBOX_DEBUG_PDB 0x82711680
// pdb: LOADED_REF_DATA::~LOADED_REF_DATA | TESObjectREFR.obj | debug, object-file run extension, low
LOADED_REF_DATA_View5::~LOADED_REF_DATA_View5()
{}

struct NiTMapBase_View93 : NiTMapBase_View143 // src: XBOX_DEBUG_PDB 0x82712d70 (old: DtorBase_57c930)
{
    virtual __forceinline ~NiTMapBase_View93()
    {
        NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_bool_dtor();
    }
};
struct NiTPointerMap_View17 : NiTMapBase_View93 // src: XBOX_DEBUG_PDB 0x82712d30 (old: FUN_0057c8d0)
{
    virtual ~NiTPointerMap_View17();
    void __thiscall FUN_00438af0();
};
// Destructor that calls FUN_00438af0 before the base destructor runs.
// @fnv 0x0057c8d0
// src: XBOX_DEBUG_PDB 0x82712d30
// pdb: NiTPointerMap<TESObjectREFR *,bool>::~NiTPointerMap<TESObjectREFR *,bool> | TESObjectREFR.obj | debug, call graph (shared callers), high
NiTPointerMap_View17::~NiTPointerMap_View17()
{
    FUN_00438af0();
}

struct NiTMapBase_View86 // src: XBOX_DEBUG_PDB 0x827132f0 (old: Base_57c9d0)
{
    virtual void v00();
    int unk04;
    int unk08;
    int unk0C;

    ~NiTMapBase_View86();
};

class NiTPointerMap_View18 : public NiTMapBase_View86 // src: XBOX_DEBUG_PDB 0x827132b0 (old: FUN_0057c9d0_cls)
{
  public:
    virtual ~NiTPointerMap_View18();
    void Body();
};

// @fnv 0x0057c9d0
// src: XBOX_DEBUG_PDB 0x827132b0
// pdb: NiTPointerMap<unsigned int,bool>::~NiTPointerMap<unsigned int,bool> | TESObjectREFR.obj | debug, call graph, high
NiTPointerMap_View18::~NiTPointerMap_View18()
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
struct FUN_0057caf0_cls
{
    void hkArray_hkWorldObjectCinfo_Property_hkContainerHeapAllocator_clearAndDeallocate();
};
// @fnv 0x0057caf0
// src: XBOX_PDB 0x0057caf0
void FUN_0057caf0_cls::hkArray_hkWorldObjectCinfo_Property_hkContainerHeapAllocator_clearAndDeallocate()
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
// src: XBOX_PDB 0x00560a10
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

            bool bActive2 = pBody6->bhkRigidBody_IsActive();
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

class NiObjectNET_View7 // src: XBOX_DEBUG_PDB 0x824fb020 (old: B5695A0Camera)
{
  public:
    B5695A0Culler* GetCuller();
};

struct ReferenceVisibility : TESObjectREFR
{
    bool TESObjectREFR_CheckBound(NiObjectNET_View7* pkCamera);
};

// @fnv 0x005695a0
// src: COMMUNITY 0x005695a0
bool ReferenceVisibility::TESObjectREFR_CheckBound(NiObjectNET_View7* pkCamera)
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
    unsigned int TESForm_GetFormID();
};
struct SoundRecord57
{
    Sound57* GetField54();
};
struct SoundLookup57
{
    SoundRecord57* TESDataHandler_GetAddonNode(const char*);
};
extern SoundLookup57* g_dataHandler;
struct Audio57
{
    BSSoundHandle BSAudio_GetSoundHandleByNumericID(unsigned int, unsigned int);
};
Audio57* BSAudio_QInstance();
unsigned int GetFlagMask(unsigned int);
struct BGSAddonNodeSoundHandleExtra_View // src: XBOX_RETAIL_PDB 0x82323390 (old: FUN_004f91b0)
{
    unsigned int vtable, refCount, name;
    BSSoundHandle handle;
    BGSAddonNodeSoundHandleExtra_View();
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
    void IncRefCount();
    void DecRefCount();
};
extern NiRTTI BSValueNode_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8308f7a8 (old: g_01202de8)
bool NiObject_IsKindOf(const NiRTTI*, NiAVObject*);
const NiFixedString& BGSAddonNodeSoundHandleExtra_Tag();
struct SceneSounds57
{
    void TESObjectREFR_UpdateAddonNodeSoundsRecursive(NiAVObject*, bool);
};
// @fnv 0x0057a410
// src: XBOX_PDB 0x0057a410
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
        SoundRecord57* record = g_dataHandler->TESDataHandler_GetAddonNode(soundObject->DialoguePackage_GetActorStartedConversation());
        if (record && record->GetField54())
        {
            NiPointer<BGSAddonNodeSoundHandleExtra_View> extra(reinterpret_cast<BGSAddonNodeSoundHandleExtra_View*>(apRoot->NiObjectNET_GetExtraData(BGSAddonNodeSoundHandleExtra_Tag())));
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
                extra = new BGSAddonNodeSoundHandleExtra_View;
                PositionBits position;
                unsigned int flags = GetFlagMask(record->GetField54()->CopyBig().flags)
                                         ? (GetFlagMask(record->GetField54()->CopyBig().flags) | 2)
                                         : 0x102;
                extra->handle.operator=(BSAudio_QInstance()->BSAudio_GetSoundHandleByNumericID(record->GetField54()->TESForm_GetFormID(), flags));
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
struct PointerList : BSStringT_View25
{
    SmartPointer RemovePos(void*& position);
    SmartPointer NiTPointerListBase_NiPropertyPtr_Remove(const SmartPointer& key);
};
// @fnv 0x0057c5d0
// src: COMMUNITY 0x0057c5d0
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,NiPointer<NiProperty> >::Remove | BSFaceGenManager.obj | debug, call graph, medium
// pdb params: element
// pdb locals: kPos
SmartPointer PointerList::NiTPointerListBase_NiPropertyPtr_Remove(const SmartPointer& key)
{
    void* position = NiTPointerListBase_NiPropertyPtr_FindPos((void*)&key, 0);
    return position ? RemovePos(position) : key;
}

struct FUN_00483710
{
    ~FUN_00483710();
};
struct hkArray_View2 : FUN_00483710 // src: XBOX_DEBUG_PDB 0x82711a50 (old: FUN_0057c530)
{
    void hkArray_hkWorldObjectCinfo_Property_hkContainerHeapAllocator_clearAndDeallocate();
    ~hkArray_View2();
};
// @fnv 0x0057c530
// src: XBOX_DEBUG_PDB 0x82711a50
// pdb: hkArray<HavokError::hkFileLine,hkContainerHeapAllocator>::~hkArray<HavokError::hkFileLine,hkContainerHeapAllocator> | HavokStream.obj | debug, call graph, medium
hkArray_View2::~hkArray_View2()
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

class FUN_0057cc40_cls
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
QueueValue FUN_0057cc40_cls::PopBack()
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
    void TESForm_ForceChange(unsigned int);
    void TESObjectREFR_SetLeveledCreature(int, int);
};

// @fnv 0x0056b020
// src: COMMUNITY 0x0056b020
// pdb: TESObjectREFR::SetLeveledCreature | TESObjectREFR.obj | retail, upstream name already matches, high
// pdb params: apOriginalBase, apTemplate
void ReferenceStateAccess::TESObjectREFR_SetLeveledCreature(int apOriginalBase, int apTemplate)
{
    if (BGSSaveFormBuffer_GetForm() && BGSSaveFormBuffer_GetForm()->Unk_3E())
    {
        if (apOriginalBase && apTemplate)
        {
            TESForm_ForceChange(0x40000);
        }
        else
        {
            MarkAsUnmodified(0x40000);
        }
        reinterpret_cast<ExtraFlagAccess*>(BSFile_GetDevice())->ExtraDataList_SetLeveledCreature(apOriginalBase, apTemplate);
    }
}

struct BSMapBase_View17 // src: XBOX_DEBUG_PDB 0x826df8b0 (old: PointerMapBase57c780)
{
    virtual void Slot00();
    ~BSMapBase_View17();
};

struct BSMap_View3 : BSMapBase_View17 // src: XBOX_DEBUG_PDB 0x827128f0 (old: FUN_0057c780)
{
    void FUN_00438af0();
    ~BSMap_View3();
};

// Destructor that calls FUN_00438af0.
// @fnv 0x0057c780
// src: XBOX_DEBUG_PDB 0x827128f0
// pdb: BSMap<TESObjectREFR *,bool>::~BSMap<TESObjectREFR *,bool> | TESObjectREFR.obj | debug, call graph, medium
BSMap_View3::~BSMap_View3()
{
    FUN_00438af0();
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

// Returns true if the scene pointer is valid, its vf() check passes, and the Sub object's FUN_004216d0() returns true.
// @fnv 0x0056afc0
// src: XBOX_PDB 0x0056afc0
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
extern float DAT_010c71b0;

struct NiPoint3_View174 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: Base_56d250)
{
    void* FUN_006815c0();
};
void* NiPoint3_View174::FUN_006815c0()
{
    return this;
}

struct hkQuaternion_View13 : NiPoint3_View174 // src: XBOX_DEBUG_PDB 0x826fd0a8 (old: C_56d250)
{
    __m128 m_vComponents;
    void hkQuaternion_setIdentity();
};
// Copies the 16 bytes at DAT_010c71b0 to the address returned by FUN_006815c0().
// @fnv 0x0056d250
// src: XBOX_DEBUG_PDB 0x826fd0a8
// pdb: hkQuaternion::setIdentity | TESObjectREFR.obj | debug, object-file gap fill, medium
void hkQuaternion_View13::hkQuaternion_setIdentity()
{
    *(__m128*)FUN_006815c0() = *(const __m128*)&DAT_010c71b0;
}

// @fnv 0x00560d10
// src: GUESS 0x00560d10 (confidence: medium)
float& FUN_00560d10_shell::GetVectorElement_Thunk(unsigned int i)
{
    return reinterpret_cast<bhkCharacterController*>(this)->GetVectorElement(i);
}

struct ZoneEntry_View4 // src: XBOX_DEBUG_PDB 0x82709ae0 (old: FUN_00576870_class)
{
    void* __thiscall ZoneEntry_GetZoneEntry_0(void*);
};
// Calls FUN_00576870 on the object at offset 4 when that pointer is non-null, passing p, and returns the result or 0.
// @fnv 0x00576830
// src: COMMUNITY 0x00576830
// pdb: BGSZoneTargetListener::GetZoneEntry | TESObjectREFR.obj | debug, upstream name already matches, high
// pdb params: apZone
void* BGSZoneTargetListener_View::BGSZoneTargetListener_GetZoneEntry(BSOcclusionPlane* apZone)
{
    return *(ZoneEntry_View4**)((char*)this + 4)
               ? (*(ZoneEntry_View4**)((char*)this + 4))->ZoneEntry_GetZoneEntry_0(apZone)
               : 0;
}

struct NiTPointerMap_View15 // src: XBOX_RETAIL_PDB 0x8238e250 (old: FUN_0057c4d0)
{
    virtual ~NiTPointerMap_View15();
};
typedef NiTPointerMap_View15 FUN_0056aac0_map;
// @fnv 0x0057c4d0
// src: XBOX_RETAIL_PDB 0x8238e250
// pdb: NiTPointerMap<TESObjectREFR *,bool>::`scalar deleting destructor' | TESObjectREFR.obj | retail, vtable slot, high
NiTPointerMap_View15::~NiTPointerMap_View15()
{}
