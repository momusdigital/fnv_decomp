#include "../../include/NiTListItem.h"
#include "../../include/NiTMallocInterface.h"
#include "../../include/NiTArray.h"
#include "../../include/NiTPointerMap.h"

// src/staging/blk_004a0000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#include "../../include/BGSBodyPart.h"
#include "../../include/BGSPrimitiveBox.h"
#include "../../include/BSAudio.h"
#include "../../include/GO.h"
#include "../../include/MapEntryCount.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiNode.h"
#include "../../include/NiPoint2.h"
#include "../../include/NiPoint3.h"
// In-class bodies of the former NiPoint3_ext stand-in.
inline NiPoint3::NiPoint3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ)
{}

inline NiPoint3 NiPoint3::operator-(const NiPoint3& kRhs) const
{
    return NiPoint3(x - kRhs.x, y - kRhs.y, z - kRhs.z);
}

inline NiPoint3 NiPoint3::operator+(const NiPoint3& kRhs) const
{
    return NiPoint3(x + kRhs.x, y + kRhs.y, z + kRhs.z);
}

inline float NiPoint3::operator*(const NiPoint3& point) const
{
    return x * point.x + y * point.y + z * point.z;
}

inline NiPoint3 operator*(float scalar, const NiPoint3& point)
{
    return NiPoint3(scalar * point.x, scalar * point.y, scalar * point.z);
}
#include "../../include/NiPoint3.h"
#include "../../include/NiTPrimitiveArray.h"
#include "../../include/NiTriShape.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiPoint3.h"
#include "../../include/RecursiveSpinLock.h"
#include "../../include/NiColorA.h"
#include "../../include/TESActorBaseData.h"
#include "../../include/TESForm.h"
#include "../../include/TESSound.h"
#include "../../include/NiMatrix3.h"
#include "../../include/NiMemObject.h"

#include "../../include/BSShaderNoLightingProperty.h"

#pragma pack(push, 4)

#include "../../include/NiTMapItem.h"

template <> NiTPointerMap<NiObject*, NiObject*>::~NiTPointerMap();
template <> NiTPointerMap<NiObject*, bool>::~NiTPointerMap();

// The shared pointer exposes storage and lifetime operations; these comparison
// entry points preserve the game's out-of-line pointer comparisons.
template <class T> struct NiPointerComparisons
{
    bool Equals(T* object) const;
    bool Differs(const NiPointer<T>& other) const;
};

template <class T> NiPointer<T>::NiPointer(T* pkNew)
{
    m_pObject = pkNew;
    if (m_pObject != 0)
        m_pObject->IncRefCount();
}

template <class T> NiPointer<T>::NiPointer(const NiPointer<T>& kSrc)
{
    m_pObject = kSrc.m_pObject;
    if (m_pObject != 0)
        m_pObject->IncRefCount();
}

template <class T> NiPointer<T>::~NiPointer()
{
    if (m_pObject != 0)
        m_pObject->DecRefCount();
}

template <class T> NiPointer<T>::operator T*() const
{
    return m_pObject;
}

template <class T> T* NiPointer<T>::operator->() const
{
    return m_pObject;
}

template <class T> NiPointer<T>& NiPointer<T>::operator=(T* pkNew)
{
    if (m_pObject != pkNew)
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
        m_pObject = pkNew;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    return *this;
}

template <class T> NiPointer<T>& NiPointer<T>::operator=(const NiPointer<T>& kSrc)
{
    if (m_pObject != kSrc.m_pObject)
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
        m_pObject = kSrc.m_pObject;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    return *this;
}

extern int g_iNonSkinnedDecalsThisFrame;
extern int g_iSkinnedDecalsThisFrame;

// @fnv 0x004a0010
// src: COMMUNITY 0x004a0010
void __cdecl BGSDecalManager_ClearDecalsThisFrame()
{
    g_iNonSkinnedDecalsThisFrame = 0;
    g_iSkinnedDecalsThisFrame = 0;
}

struct BSTempEffectSimpleDecal_GetDirection_Class
{
    char pad[0x40];
    NiPoint3 m_kPoint;
    NiPoint3& BSTempEffectSimpleDecal_GetDirection(NiPoint3& arDest);
};

// Copies the stored point into arDest and returns arDest.
// @fnv 0x004a0d60
// src: COMMUNITY 0x004a0d60
NiPoint3& BSTempEffectSimpleDecal_GetDirection_Class::BSTempEffectSimpleDecal_GetDirection(NiPoint3& arDest)
{
    // Preserve the game's bitwise point copy independently of shared NiPoint3 assignment declarations.
    reinterpret_cast<NiPoint3&>(arDest) = reinterpret_cast<const NiPoint3&>(m_kPoint);
    return arDest;
}

struct GetField11C_Class
{
    float __thiscall GetField11C();
};

// @fnv 0x004a0d90
float __thiscall GetField11C_Class::GetField11C()
{
    return *(float*)((char*)this + 0x11c);
}

struct GetFloatAt120_Class
{
    float __thiscall GetFloatAt120();
};
// @fnv 0x004a0db0
float __thiscall GetFloatAt120_Class::GetFloatAt120()
{
    return *(float*)((char*)this + 0x120);
}

void* __fastcall hkpShapeRayCastOutput_hkpShapeRayCastOutput(void* self);

// Calls hkpShapeRayCastOutput::hkpShapeRayCastOutput on self, sets the int at offset 0x50 to 0, and returns self.
// @fnv 0x004a3d00
// src: XBOX_DEBUG_PDB 0x004a3d00
// pdb: hkpWorldRayCastOutput::hkpWorldRayCastOutput | BGSDecalManager.obj | debug, object-file gap fill, medium
void* __fastcall hkpWorldRayCastOutput_hkpWorldRayCastOutput(void* self)
{
    hkpShapeRayCastOutput_hkpShapeRayCastOutput(self);
    *(int*)((char*)self + 0x50) = 0;
    return self;
}

struct hkpShapeRayCastCollectorOutput_hkpShapeRayCastCollectorOutput_Class
{
    void __thiscall GetItem_ref_006815c0();
    void __thiscall hkpShapeRayCastCollectorOutput_reset();
    hkpShapeRayCastCollectorOutput_hkpShapeRayCastCollectorOutput_Class* __thiscall hkpShapeRayCastCollectorOutput_hkpShapeRayCastCollectorOutput();
};
// @fnv 0x004a3d40
// src: XBOX_PDB 0x004a3d40
hkpShapeRayCastCollectorOutput_hkpShapeRayCastCollectorOutput_Class* __thiscall hkpShapeRayCastCollectorOutput_hkpShapeRayCastCollectorOutput_Class::hkpShapeRayCastCollectorOutput_hkpShapeRayCastCollectorOutput()
{
    GetItem_ref_006815c0();
    hkpShapeRayCastCollectorOutput_reset();
    return this;
}

struct hkpShapeRayCastCollectorOutput_reset_Class
{
    void hkpShapeRayCastCollectorOutput_reset();
};

// @fnv 0x004a3d60
// src: XBOX_PDB 0x004a3d60
void hkpShapeRayCastCollectorOutput_reset_Class::hkpShapeRayCastCollectorOutput_reset()
{
    *(float*)((char*)this + 0x10) = 1.0f;
    *(int*)((char*)this + 0x14) = -1;
}

struct hkpShapeRayCastOutput__reset_Class
{
    void __thiscall hkpShapeRayCastOutput__reset();
};

// @fnv 0x004a3d80
// src: XBOX_PDB 0x004a3d80
void __thiscall hkpShapeRayCastOutput__reset_Class::hkpShapeRayCastOutput__reset()
{
    *(int*)((char*)this + 0x40) = 0;
    *(int*)((char*)this + 0x20) = -1;
}

extern float GAME_TO_HAVOK_SCALE_011c582c;

// @fnv 0x004a3e90
// src: XBOX_PDB 0x004a3e90
float xClampHeight_004a3e90(float value)
{
    return GAME_TO_HAVOK_SCALE_011c582c * value;
}

struct RegionPoint
{
    float GetX();
};

struct BGSImpactData
{
    float BGSImpactData_GetDecalMinWidth();
};

// @fnv 0x004a40a0
// src: XBOX_DEBUG_PDB 0x004a40a0
// pdb: BGSImpactData::GetDecalMinWidth | BGSDecalManager.obj | debug, upstream name already matches, high
float BGSImpactData::BGSImpactData_GetDecalMinWidth()
{
    return ((RegionPoint*)((char*)this + 0x54))->GetX();
}

// pdb: class Modifier, size 0x8 (here 0x1), 2 members
struct Modifier
{
    float GetValue();
};
struct BGSImpactData_View
{
    float BGSImpactData_GetDecalMaxWidth();
};
// @fnv 0x004a40c0
// src: XBOX_DEBUG_PDB 0x004a40c0
// pdb: BGSImpactData::GetDecalMaxWidth | BGSDecalManager.obj | debug, call graph, high
float BGSImpactData_View::BGSImpactData_GetDecalMaxWidth()
{
    return ((Modifier*)((char*)this + 0x54))->GetValue();
}

struct ImpactDecalData_GetIsParallax_Class
{
    char ImpactDecalData_GetIsParallax();
};

// @fnv 0x004a4120
// src: COMMUNITY 0x004a4120
// pdb: BGSImpactData::GetAlphaBlending | BGSDecalManager.obj | debug, object-file run extension, low
char ImpactDecalData_GetIsParallax_Class::ImpactDecalData_GetIsParallax()
{
    return (((const unsigned char*)this)[0x1d] & 1) != 0;
}

struct ImpactDecalData_GetIsAlphaBlend_Class
{
    bool ImpactDecalData_GetIsAlphaBlend();
};

// @fnv 0x004a4160
// src: COMMUNITY 0x004a4160
// pdb: BGSImpactData::GetDecalParallaxScale | BGSDecalManager.obj | debug, object-file run extension, low
bool ImpactDecalData_GetIsAlphaBlend_Class::ImpactDecalData_GetIsAlphaBlend()
{
    return reinterpret_cast<unsigned char*>(this)[0x1d] & 2;
}

struct GetMaskedValue4_Class
{
    bool GetMaskedValue4();
};
// @fnv 0x004a41a0
// src: GUESS 0x004a41a0 (confidence: medium)
// pdb: BGSImpactData::GetDecalColor | BGSDecalManager.obj | debug, object-file run extension, low
bool GetMaskedValue4_Class::GetMaskedValue4()
{
    return ((unsigned char*)this)[0x1d] & 4;
}

struct DecalData_GetParallaxPasses_Class
{
    unsigned short DecalData_GetParallaxPasses();
};

// @fnv 0x004a4200
// src: COMMUNITY 0x004a4200
unsigned short DecalData_GetParallaxPasses_Class::DecalData_GetParallaxPasses()
{
    return ((unsigned char*)this)[0x1c];
}

struct MersenneTwister
{
    static MersenneTwister* GetRandomGenerator();
    void* BSRandom_FloatTwoPi();
};

// @fnv 0x004a4240
// src: XBOX_RETAIL_PDB 0x004a4240
// pdb: RandomFloatTwoPi | BGSDecalManager.obj | retail, upstream name already matches, high
void* RandomFloatTwoPi()
{
    return MersenneTwister::GetRandomGenerator()->BSRandom_FloatTwoPi();
}

struct DestroyRayCastHitInplaceArray_Class
{
    void __thiscall DestroyRayCastHitArray_Class();
    void __thiscall DestroyRayCastHitInplaceArray();
};

// @fnv 0x004a4440
// src: GUESS 0x004a4440 (confidence: medium)
// pdb: hkInplaceArray<hkpWorldRayCastOutput,8,hkContainerHeapAllocator>::~hkInplaceArray<hkpWorldRayCastOutput,8,hkContainerHeapAllocator> | BGSDecalManager.obj | debug, object-file run extension, low
void __thiscall DestroyRayCastHitInplaceArray_Class::DestroyRayCastHitInplaceArray()
{
    DestroyRayCastHitArray_Class();
}

extern "C" BSAudio* __cdecl hkMemoryRouter_getInstance();
struct get_Class
{
    void hkContainerHeapAllocator_get(int unused);
};
// @fnv 0x004a4840
// src: XBOX_RETAIL_PDB 0x004a4840
// pdb: hkContainerHeapAllocator::get | BGSDecalManager.obj | retail, upstream name already matches, high
// pdb params: __formal
void get_Class::hkContainerHeapAllocator_get(int unused)
{
    hkMemoryRouter_getInstance()->GetAudioBackendData();
}

struct NiTPointerAllocator_unsigned_int
{
    void __thiscall Deallocate(void* p);
    void __thiscall NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSOcclusionPlane_DeleteItem(void* pkItem);
};

// Clears the int at offset 8 of item, then calls Deallocate on the object at this+8 to free it.
// @fnv 0x004a49e0
// src: XBOX_DEBUG_PDB 0x004a49e0
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,Tile *>::DeleteItem | Interface.obj | debug, call graph (shared callers), high
// pdb params: pkItem
void __thiscall NiTPointerAllocator_unsigned_int::NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSOcclusionPlane_DeleteItem(void* pkItem)
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(pkItem) + 8) = 0;
    reinterpret_cast<NiTPointerAllocator_unsigned_int*>(reinterpret_cast<char*>(this) + 8)->Deallocate(pkItem);
}

struct AssignFromBound_Class
{
    void* AssignFromBound(void*);
};
struct NiGeometryData_View
{
    void __thiscall ForwardToMember(void* arg);
};
// @fnv 0x004a5230
// src: XBOX_DEBUG_PDB 0x004a5230
// pdb: NiGeometryData::SetBound | BGSPrimitive.obj | debug, object-file gap fill, medium
// pdb params: kBound
void __thiscall NiGeometryData_View::ForwardToMember(void* arg)
{
    ((AssignFromBound_Class*)((char*)this + 0x10))->AssignFromBound(arg);
}

struct Flt
{
    operator unsigned int();
};

struct GetActorBaseFatigue_Class
{
    unsigned short GetActorBaseFatigue();
};
// Reads a float at offset 0xb8, converts it to an unsigned int, and returns GetFatigue() from the TESActorBaseData at that address.
// @fnv 0x004a8ab0
unsigned short GetActorBaseFatigue_Class::GetActorBaseFatigue()
{
    unsigned int u = ((Flt*)((char*)this + 0xb8))->operator unsigned int();
    return ((TESActorBaseData*)u)->GetFatigue();
}

struct SetValue_Class
{
    void __thiscall SetValue(int a, int b, char c);
};
// @fnv 0x004a9950
void __thiscall SetValue_Class::SetValue(int a, int iValue, char c)
{
    *(int*)((char*)a + 4) = iValue;
    *(char*)((char*)a + 8) = c;
}

extern int _NiTMap_PAVNiTexture_vtable;
struct NiTMap_NiTexture_bool_NiTMap_Class
{
    void NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool(int);
    void* NiTMap_NiTexture_bool_NiTMap(int);
};
// Calls NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool with a, stores the address of _NiTMap_PAVNiTexture_vtable at this, and returns this.
// @fnv 0x004a9bf0
// src: EXE 0x004a9bf0
// pdb: NiTMap<NiTexture *,bool>::NiTMap<NiTexture *,bool> | BGSSceneInfo.obj | debug, object-file run extension, low
// pdb params: uiHashSize
void* NiTMap_NiTexture_bool_NiTMap_Class::NiTMap_NiTexture_bool_NiTMap(int a)
{
    NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool(a);
    *reinterpret_cast<void**>(this) = &_NiTMap_PAVNiTexture_vtable;
    return this;
}

extern "C" void* BSSimpleArray_USCENE_INFO_DATA_STRUCT_vtable;

struct ConstructSceneInfoArray_Class
{
    void* vtable;
    void InitializeSizedArray(int, int);
    ConstructSceneInfoArray_Class* ConstructSceneInfoArray();
};

// Sets the vtable to BSSimpleArray_USCENE_INFO_DATA_STRUCT_vtable, calls InitializeSizedArray with 0, 0, and returns this.
// @fnv 0x004a9d80
// src: GUESS 0x004a9d80 (confidence: medium)
ConstructSceneInfoArray_Class* ConstructSceneInfoArray_Class::ConstructSceneInfoArray()
{
    vtable = &BSSimpleArray_USCENE_INFO_DATA_STRUCT_vtable;
    InitializeSizedArray(0, 0);
    return this;
}

namespace fnv_ResetVirtualTableAndClear {
extern int BSSimpleArray_USCENE_INFO_DATA_STRUCT_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
struct ResetVirtualTableAndClear_Class
{
    int* p;
    void ResetVirtualTableAndClear();
};
// @fnv 0x004a9de0
// src: GUESS 0x004a9de0 (confidence: medium)
// pdb: BSSimpleArray<SCENE_INFO_DATA_STRUCT,1024>::~BSSimpleArray<SCENE_INFO_DATA_STRUCT,1024> | BGSSceneInfo.obj | debug, object-file run extension, low
void ResetVirtualTableAndClear_Class::ResetVirtualTableAndClear()
{
    p = (int*)&BSSimpleArray_USCENE_INFO_DATA_STRUCT_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_ResetVirtualTableAndClear

extern int _NiTMap_PAVTESActorBase_vtable;
struct NiTMap_TESActorBase_bool_NiTMap_Class
{
    void* m_p;
    void NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool(int a);
    NiTMap_TESActorBase_bool_NiTMap_Class* NiTMap_TESActorBase_bool_NiTMap(int a);
};
// Calls NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool with a, sets m_p to _NiTMap_PAVTESActorBase_vtable, and returns this.
// @fnv 0x004a9e90
// src: EXE 0x004a9e90
// pdb: NiTMap<TESActorBase *,bool>::NiTMap<TESActorBase *,bool> | BGSSceneInfo.obj | debug, object-file run extension, low
// pdb params: uiHashSize
NiTMap_TESActorBase_bool_NiTMap_Class* NiTMap_TESActorBase_bool_NiTMap_Class::NiTMap_TESActorBase_bool_NiTMap(int a)
{
    NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool(a);
    m_p = &_NiTMap_PAVTESActorBase_vtable;
    return this;
}

extern int _NiTMap_HH_vtable;
struct NiTMap_int_int_NiTMap_Class
{
    void NiTMapBase_DFALL_NiTMapItem_int_int_int_int_NiTMapBase_DFALL_NiTMapItem_int_int_int_int(int);
    int* m_p;
    NiTMap_int_int_NiTMap_Class* __thiscall NiTMap_int_int_NiTMap(int a);
};
// Calls NiTMapBase_DFALL_NiTMapItem_int_int_int_int_NiTMapBase_DFALL_NiTMapItem_int_int_int_int with a, sets m_p to point at _NiTMap_HH_vtable, and returns this.
// @fnv 0x004aa020
// src: EXE 0x004aa020
NiTMap_int_int_NiTMap_Class* __thiscall NiTMap_int_int_NiTMap_Class::NiTMap_int_int_NiTMap(int a)
{
    NiTMapBase_DFALL_NiTMapItem_int_int_int_int_NiTMapBase_DFALL_NiTMapItem_int_int_int_int(a);
    m_p = &_NiTMap_HH_vtable;
    return this;
}

extern int _NiTMap_PAVShadowSceneLight_vtable;
void __cdecl NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int(int);

struct NiTMap_ShadowSceneLight_int_NiTMap_Class
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int(int);
    int* p;
    NiTMap_ShadowSceneLight_int_NiTMap_Class* __thiscall NiTMap_ShadowSceneLight_int_NiTMap(int a);
};

// Calls NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int with a, sets p to point at _NiTMap_PAVShadowSceneLight_vtable, and returns this.
// @fnv 0x004aa1b0
// src: EXE 0x004aa1b0
NiTMap_ShadowSceneLight_int_NiTMap_Class* __thiscall NiTMap_ShadowSceneLight_int_NiTMap_Class::NiTMap_ShadowSceneLight_int_NiTMap(int a)
{
    NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int(a);
    p = &_NiTMap_PAVShadowSceneLight_vtable;
    return this;
}

// RTTI at vftable 0x0101fb8c identifies the pointer-to-pointer map.
// @fnv 0x004afb20
// src: XBOX_DEBUG_PDB 0x004afb20
// pdb: NiTPointerMap<NiObject *,NiObject *>::NiTPointerMap<NiObject *,NiObject *> | BipedAnim.obj | debug, call graph, medium
// pdb params: uiHashSize
template <>
NiTPointerMap<NiObject*, NiObject*>::NiTPointerMap(unsigned int uiHashSize)
    : NiTMapBase<NiTPointerAllocator<unsigned int>, NiObject*, NiObject*>(uiHashSize)
{}

// RTTI at vftable 0x0101fbac identifies the pointer-to-bool map.
// @fnv 0x004afb50
// pdb: NiTPointerMap<NiObject *,bool>::NiTPointerMap<NiObject *,bool> | BipedAnim.obj | debug, object-file run extension, low
// pdb params: uiHashSize
template <>
NiTPointerMap<NiObject*, bool>::NiTPointerMap(unsigned int uiHashSize)
    : NiTMapBase<NiTPointerAllocator<unsigned int>, NiObject*, bool>(uiHashSize)
{}

struct LockAtOffset_Class
{
    void LockAtOffset();
};
// @fnv 0x004afb80
void LockAtOffset_Class::LockAtOffset()
{
    ((RecursiveSpinLock*)((char*)this + 0x20))->Lock(0);
}

namespace fnv_UnlockAtOffset {

struct UnlockAtOffset_Class
{
    void UnlockAtOffset();
};

// @fnv 0x004afba0
void UnlockAtOffset_Class::UnlockAtOffset()
{
    ((RecursiveSpinLock*)((char*)this + 0x20))->BSSpinLock_Unlock();
}
}  // namespace fnv_UnlockAtOffset

extern "C" void* _NiTArray_V_NiPointer_VNiAVObject_vtable;
void __cdecl j_Deallocate_NiTNewInterface_V_NiPointer_VNiAVObject_SAXPAV_NiPointer_VNiAVObject_Z(int);
struct NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject
{
    void* vtbl;
    int data;
    void Init();
};
// Sets the object's vtbl to _NiTArray_V_NiPointer_VNiAVObject_vtable and calls DeleteObjectIfNotNull with data.
// @fnv 0x004afc20
// src: XBOX_DEBUG_PDB 0x004afc20
// pdb: NiTArray<NiPointer<NiAVObject>,NiTNewInterface<NiPointer<NiAVObject> > >::~NiTArray<NiPointer<NiAVObject>,NiTNewInterface<NiPointer<NiAVObject> > > | BipedAnim.obj | debug, call graph (shared callers), high
void NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject::Init()
{
    vtbl = &_NiTArray_V_NiPointer_VNiAVObject_vtable;
    j_Deallocate_NiTNewInterface_V_NiPointer_VNiAVObject_SAXPAV_NiPointer_VNiAVObject_Z(data);
}

struct NiTPointerAllocator_unsigned_int_View
{
    unsigned int vfn_00;
    unsigned int vfn_04;
    unsigned int vfn_08;
    unsigned int vfn_0c;
    unsigned int vfn_10;
    void __thiscall Deallocate(void*);
    void __thiscall ClearAndDeallocate(void* p);
};
// Clears the byte at offset 8 of p, then calls Deallocate on the object at this+0xc with p.
// @fnv 0x004b0130
void __thiscall NiTPointerAllocator_unsigned_int_View::ClearAndDeallocate(void* p)
{
    *(char*)((char*)p + 8) = 0;
    ((NiTPointerAllocator_unsigned_int_View*)((char*)this + 0xc))->Deallocate(p);
}

struct LightRefData_IsEqual_Class
{
    void* m_p;
    bool LightRefData_IsEqual(const void** other);
};

// @fnv 0x004b0460
// src: COMMUNITY 0x004b0460
bool LightRefData_IsEqual_Class::LightRefData_IsEqual(const void** other)
{
    return m_p == *other;
}

extern int IBSAnimNoteReceiver_vtable;

struct DestroyAnimNoteReceiver_Class
{
    void __thiscall DestroyAnimNoteReceiver();
};

// @fnv 0x004b0530
// src: GUESS 0x004b0530 (confidence: medium)
void __thiscall DestroyAnimNoteReceiver_Class::DestroyAnimNoteReceiver()
{
    *(int*)this = (int)&IBSAnimNoteReceiver_vtable;
}

struct Date_GetDate_Class
{
    unsigned short __thiscall Date_GetDate();
};

// @fnv 0x004b1030
// src: COMMUNITY 0x004b1030
unsigned short __thiscall Date_GetDate_Class::Date_GetDate()
{
    return *(unsigned short*)this;
}

extern "C" const short kaDaysPerMonthTable[];

// @fnv 0x004b10d0
short __cdecl GetShortFromTable(int index)
{
    if (index >= 0xc)
        return 0;
    return kaDaysPerMonthTable[index];
}

float __cdecl fmodf(float, float);

// @fnv 0x004b1500
// src: XBOX_DEBUG_PDB 0x004b1500
// pdb: fmod | GlobalFunc.obj | debug, call graph (shared callers), high
// pdb params: _X, _Y
float __cdecl fmod_004b1500(float _X, float _Y)
{
    return fmodf(_X, _Y);
}

extern int g_pfnTransformPoints;

// @fnv 0x004b4a10
// src: COMMUNITY 0x004b4a10
int __cdecl NiProcessorSpecificCode_ms_pPointsTransform_(unsigned short a1, int a2, int a3, int a4)
{
    return ((int(__cdecl*)(unsigned short, int, int, int)) * (&g_pfnTransformPoints))(a1, a2, a3, a4);
}

struct hkVector4_View
{
    void __thiscall hkVector4_setRotatedInverseDir(int a, int b);
    void __thiscall hkVector4__setRotatedInverseDir(int r, int v);
};

// @fnv 0x004b4ab0
// src: COMMUNITY 0x004b4ab0
// pdb: hkVector4::setRotatedInverseDir | GlobalFunc.obj | debug, object-file run extension, low
// pdb params: t, v
void __thiscall hkVector4_View::hkVector4_setRotatedInverseDir(int a, int b)
{
    hkVector4__setRotatedInverseDir(a, b);
}

extern "C" double __cdecl atan2(double, double);

// Returns the atan2 of a and b, computed in double precision and cast back to float.
// @fnv 0x004b5590
// src: XBOX_DEBUG_PDB 0x004b5590
// pdb: atan2f | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: _Y, _X
float atan2f(float _Y, float _X)
{
    return (float)atan2((double)_Y, (double)_X);
}

// If p is non-null, calls p->Deallocate() and returns its result; otherwise returns 0.
// @fnv 0x004b5aa0
unsigned int DeallocateIfPresent(TESSound* apSound)
{
    unsigned int result;
    if (apSound)
    {
        result = apSound->Deallocate();
    }
    else
    {
        result = 0;
    }
    return result;
}

extern int _NiTMap_IUVertexDist_vtable;
struct NiTMap_unsigned_int_VertexDist_View
{
    int* p;
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist(int arg);
    NiTMap_unsigned_int_VertexDist_View* NiTMap_unsigned_int_VertexDist_ctor(int uiHashSize);
};
// Calls NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist with arg, sets p to point at _NiTMap_IUVertexDist_vtable, and returns this.
// @fnv 0x004b9950
// src: XBOX_DEBUG_PDB 0x004b9950
// pdb: NiTMap<unsigned int,VertexDist>::NiTMap<unsigned int,VertexDist> | GlobalFunc.obj | debug, call graph, high
// pdb params: uiHashSize
NiTMap_unsigned_int_VertexDist_View* NiTMap_unsigned_int_VertexDist_View::NiTMap_unsigned_int_VertexDist_ctor(int uiHashSize)
{
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist(uiHashSize);
    p = &_NiTMap_IUVertexDist_vtable;
    return this;
}

struct Alloc_Class_004b9de0
{
    void Alloc_Class();
};

struct NewItem_Class
{
    void NewItem();
};

// @fnv 0x004b9d60
// src: XBOX_DEBUG_PDB 0x004b9d60
// pdb: NiTMap<unsigned int,VertexDist>::NewItem | GlobalFunc.obj | debug, vtable slot, medium
void NewItem_Class::NewItem()
{
    ((Alloc_Class_004b9de0*)((char*)this + 0xc))->Alloc_Class();
}

struct Unk65
{
    void ConstructAllocatorCopy_Class(int);
};
struct Unk6b
{
    void FreeMemory(void*);
};

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_View
{
    void ScalarDeletingDestructor(void* param);
};

// Calls ConstructAllocatorCopy_Class(0) on the object at param+8, then FreeMemory(param) on the object at this+0xc.
// @fnv 0x004b9d80
// src: EXE 0x004b9d80
// pdb: NiTMap<unsigned int,VertexDist>::~NiTMap<unsigned int,VertexDist> | GlobalFunc.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTMap<unsigned int,VertexDist>::DeleteItem
void NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_View::ScalarDeletingDestructor(void* pObject)
{
    ((Unk65*)((char*)pObject + 8))->ConstructAllocatorCopy_Class(0);
    ((Unk6b*)((char*)this + 0xc))->FreeMemory(pObject);
}

void* __cdecl operator new(unsigned int);

struct Alloc_Class
{
    void* __thiscall Alloc();
};

// @fnv 0x004b9de0
// pdb: DFALL<NiTMapItem<unsigned int,VertexDist> >::Allocate | GlobalFunc.obj | debug, object-file run extension, low
void* __thiscall Alloc_Class::Alloc()
{
    void* p = operator new(0x14);
    return p;
}

extern "C" void* GridArray_vtable;

struct GridArray_GridArray_Class
{
    void* m_vftable;
    void* GridArray_GridArray();
};

// @fnv 0x004b9e00
// src: EXE 0x004b9e00
void* GridArray_GridArray_Class::GridArray_GridArray()
{
    m_vftable = &GridArray_vtable;
    return this;
}

extern double g_d100;

struct TESObjectARMO_GetCalculatedArmorRating_Class
{
    float TESObjectARMO_GetCalculatedArmorRating();
};

// Returns the unsigned short at offset 0x178 divided by g_d100, cast to float.
// @fnv 0x004be080
// src: XBOX_PDB 0x004be080
float TESObjectARMO_GetCalculatedArmorRating_Class::TESObjectARMO_GetCalculatedArmorRating()
{
    return (float)((double)*(unsigned short*)((char*)this + 0x178) / g_d100);
}

struct GetByteAt240_Class
{
    unsigned char GetByteAt240();
};

// @fnv 0x004be580
unsigned char GetByteAt240_Class::GetByteAt240()
{
    return ((unsigned char*)this)[0x240];
}

extern void* NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiTexture_vtable;
extern void NiFreeAlias(void*);

struct NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA
{
    void* m_vtbl;
    int m_auiShapeKeys;
    void* m_p;
    void NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_dtor();
};

// Resets the vtable pointer, clears the pointer map contents, and frees m_p.
// @fnv 0x004a98b0
// src: XBOX_DEBUG_PDB 0x004a98b0
// pdb: NiTMapBase<DFALL<NiTMapItem<NiTexture *,TEX_USER_DATA *> >,NiTexture *,TEX_USER_DATA *>::~NiTMapBase<DFALL<NiTMapItem<NiTexture *,TEX_USER_DATA *> >,NiTexture *,TEX_USER_DATA *> | BGSSceneInfo.obj | debug, call graph (shared callers), high
void NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA::NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_dtor()
{
    m_vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiTexture_vtable;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    NiFreeAlias(m_p);
}

extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiTexture_vtable_0101ed8c;
void __cdecl NiFreeAlias(void*);

struct DestroyTextureMapBase_Class
{
    void __thiscall DestroyTextureMapBase();
};

// Resets the vtable pointer, clears the pointer map, and frees the pointer stored at offset 8.
// @fnv 0x004a9d20
// src: GUESS 0x004a9d20 (confidence: high)
void __thiscall DestroyTextureMapBase_Class::DestroyTextureMapBase()
{
    *(int*)this = (int)&NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiTexture_vtable_0101ed8c;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    NiFreeAlias(*(void**)((char*)this + 8));
}

namespace fnv_DestroyIntMapBase {
extern int NiTMapBase_V_DFALL_V_NiTMapItem_HH_vtable;
void* __cdecl NiFreeAlias(void* p);

struct DestroyIntMapBase_Class
{
    void* vtable;
    void* m_iWordAt04;
    void* m_8;
    void __thiscall DestroyIntMapBase();
};

// @fnv 0x004aa150
// src: GUESS 0x004aa150 (confidence: high)
void __thiscall DestroyIntMapBase_Class::DestroyIntMapBase()
{
    *reinterpret_cast<void**>(this) = &NiTMapBase_V_DFALL_V_NiTMapItem_HH_vtable;
    reinterpret_cast<NiTPointerMap<int, int>*>(this)->RemoveAll();
    NiFreeAlias(m_8);
}
}  // namespace fnv_DestroyIntMapBase

extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVShadowSceneLight_vtable;
void NiFreeAlias(void*);
struct DestroyShadowLightMapBase_Class_004aa2e0
{
    void __thiscall DestroyShadowLightMapBase();
};
// Sets the vtable pointer, clears the pointer map, and frees the pointer stored at offset 8.
// @fnv 0x004aa2e0
// src: GUESS 0x004aa2e0 (confidence: high)
void __thiscall DestroyShadowLightMapBase_Class_004aa2e0::DestroyShadowLightMapBase()
{
    *reinterpret_cast<int**>(this) = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVShadowSceneLight_vtable;
    reinterpret_cast<NiTPointerMap<int, int>*>(this)->RemoveAll();
    NiFreeAlias(reinterpret_cast<void**>(this)[2]);
}

extern int NiTMapBase_V_NiTPointerAllocator_I_vtable;
void __cdecl NiFreeAlias(void* p);
struct DestroyPointerAllocatorMapBase_Class
{
    void* vtable;
    char pad[4];
    void* m_ptr;
    void __thiscall DestroyPointerAllocatorMapBase();
};
// Sets the vtable, clears the pointer map contents, and frees m_ptr.
// @fnv 0x004b0000
// src: GUESS 0x004b0000 (confidence: medium)
void __thiscall DestroyPointerAllocatorMapBase_Class::DestroyPointerAllocatorMapBase()
{
    vtable = (void*)&NiTMapBase_V_NiTPointerAllocator_I_vtable;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    NiFreeAlias(m_ptr);
}

namespace fnv_DestroyAllocatorMapStorage {
extern "C" void* __cdecl NiFreeAlias(void*);
extern void* NiTMapBase_V_NiTPointerAllocator_I_vtable_0101fbfc;
struct DestroyAllocatorMapStorage_Class
{
    void* vtbl;
    void* p;
    void* q;
    void RemoveAll();
    void __thiscall DestroyAllocatorMapStorage();
};
// Sets the vtable pointer, calls RemoveAll, then frees the q pointer via NiFreeAlias.
// @fnv 0x004b0100
// src: GUESS 0x004b0100 (confidence: medium)
void __thiscall DestroyAllocatorMapStorage_Class::DestroyAllocatorMapStorage()
{
    vtbl = &NiTMapBase_V_NiTPointerAllocator_I_vtable_0101fbfc;
    RemoveAll();
    NiFreeAlias(q);
}
}  // namespace fnv_DestroyAllocatorMapStorage

extern "C" void __cdecl _NiFreeAlias(void*);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_IUVertexDist_vtable;

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist : NiTPointerMap<int, int>
{
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_dtor();
};

// Sets the vtable pointer, clears all entries with RemoveAll, then frees the pointer stored at offset 8 via _NiFreeAlias.
// @fnv 0x004b9d30
// src: XBOX_DEBUG_PDB 0x004b9d30
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,VertexDist> >,unsigned int,VertexDist>::~NiTMapBase<DFALL<NiTMapItem<unsigned int,VertexDist> >,unsigned int,VertexDist> | GlobalFunc.obj | debug, call graph (shared callers), high
void __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist::NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_dtor()
{
    *(int**)((char*)this + 0) = &NiTMapBase_V_DFALL_V_NiTMapItem_IUVertexDist_vtable;
    RemoveAll();
    _NiFreeAlias(*(void**)((char*)this + 8));
}

void __fastcall ReleaseOcclusionQuery(void*);
void __cdecl operator delete(void*);
struct BSOcclusionQuery_ScalarDtor_Class
{
    void* __thiscall BSOcclusionQuery_ScalarDtor(unsigned int flags);
};
// @fnv 0x004a4410
// src: XBOX_DEBUG_PDB 0x004a4410
// pdb: BSOcclusionQuery::`scalar deleting destructor' | BGSDecalManager.obj | debug, call graph, high
void* __thiscall BSOcclusionQuery_ScalarDtor_Class::BSOcclusionQuery_ScalarDtor(unsigned int flags)
{
    ReleaseOcclusionQuery(this);
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);
struct BGSPrimitive_Class
{
    void __thiscall BGSPrimitive_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BGSPrimitive_View, then frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x004a4ba0
// src: EXE 0x004a4ba0
// pdb: BGSPrimitive::`scalar deleting destructor' | BGSPrimitive.obj | debug, vtable slot, medium
void* __thiscall BGSPrimitive_Class::ScalarDeletingDestructor(unsigned int flags)
{
    BGSPrimitive_View();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_View
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_dtor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x004a9a30
// src: EXE 0x004a9a30
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectCELL *,bool> >,TESObjectCELL *,bool>::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
void* NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_dtor();
    if (flags & 1)
        operator delete(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor {
extern "C" void __cdecl Deallocate(void* p);
struct NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_GlobalObject
{
    void __thiscall dtor();
    NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_GlobalObject* ScalarDeletingDestructor(unsigned int flags);
};
// Calls the object's destructor, frees the object with Deallocate when bit 0 of flags is set, and returns the object pointer.
// @fnv 0x004a9c20
// src: EXE 0x004a9c20
// pdb: NiTMap<NiTexture *,bool>::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_GlobalObject* NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_GlobalObject::ScalarDeletingDestructor(unsigned int flags)
{
    this->dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

void __cdecl DestroyActorBaseMapBase();
struct NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_View
{
    void __thiscall DestroyActorBaseMapBase();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyActorBaseMapBase_Class, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x004a9ff0
// src: EXE 0x004a9ff0
// pdb: NiTMapBase<DFALL<NiTMapItem<TESActorBase *,bool> >,TESActorBase *,bool>::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyActorBaseMapBase();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiTMapBase_DFALL_NiTMapItem_int_int_int_int_View
{
    void __thiscall DestroyIntMapBase();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyIntMapBase, then deletes this if bit 0 of flags is set, and returns this.
// @fnv 0x004aa180
// src: EXE 0x004aa180
// pdb: NiTMapBase<DFALL<NiTMapItem<int,int> >,int,int>::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_int_int_int_int_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyIntMapBase();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);

struct NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_View : DestroyShadowLightMapBase_Class_004aa2e0
{
    NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_View* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x004aa310
// src: EXE 0x004aa310
// pdb: NiTMapBase<DFALL<NiTMapItem<ShadowSceneLight *,int> >,ShadowSceneLight *,int>::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_View* __thiscall NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyShadowLightMapBase();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __fastcall NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject(void*);
void __cdecl operator delete(void*);
struct ScalarDeletingDestructor_Class
{
    void __fastcall NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x004b0160
// src: EXE 0x004b0160
// pdb: NiTArray<NiPointer<NiAVObject>,NiTNewInterface<NiPointer<NiAVObject> > >::`scalar deleting destructor' | BipedAnim.obj | debug, vtable slot, medium
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);

struct NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_bool
{
    void* DestroyAllocatorMapStorage();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyAllocatorMapStorage, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x004b01f0
// src: EXE 0x004b01f0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,NiObject *,bool>::`scalar deleting destructor' | BipedAnim.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_bool::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyAllocatorMapStorage();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);
struct NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType
{
    void __thiscall NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType_Destruct();
    NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType::~NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType, then frees this when flags has bit 0 set, and returns this.
// @fnv 0x004b0850
// src: EXE 0x004b0850
// pdb: NiTArray<BSAnimNoteReceiver::BSAnimNoteReceiverType *,NiTMallocInterface<BSAnimNoteReceiver::BSAnimNoteReceiverType *> >::`scalar deleting destructor' | BSAnimNoteReceiver.obj | debug, vtable slot, medium
NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType* __thiscall NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType::ScalarDeletingDestructor(unsigned int flags)
{
    NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl S__Queue_Class();
struct BSClonePools_ClonePool_Destroy_Class
{
    void __thiscall S__Queue_Class();
    void* __thiscall BSClonePools_ClonePool_Destroy(unsigned int flags);
};
// Calls S__Queue_Class, then deletes this if bit 0 of flags is set, and returns this.
// @fnv 0x004b08e0
// src: COMMUNITY 0x004b08e0
// pdb: BSClonePools::ClonePool::`scalar deleting destructor' | BSClonePool.obj | debug, object-file run extension, low
void* __thiscall BSClonePools_ClonePool_Destroy_Class::BSClonePools_ClonePool_Destroy(unsigned int flags)
{
    S__Queue_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

// Destroys the NiFixedString and, if the flags bit 0 is set, frees the object's memory, returning this.
// @fnv 0x004b9900
// src: XBOX_DEBUG_PDB 0x004b9900
// pdb: NiFixedString::`scalar deleting destructor' | GlobalFunc.obj | debug, call graph (shared callers), high
void* NiFixedString::NiFixedString_ScalarDtor(unsigned int flags)
{
    NiFixedString::~NiFixedString();
    if (flags & 1)
        ::operator delete(this);
    return this;
}

void __cdecl NiTMap_unsigned_int_VertexDist();

struct ScalarDeletingDestructor_Class_004b9980
{
    void NiTMap_unsigned_int_VertexDist();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x004b9980
// src: EXE 0x004b9980
// pdb: NiTMap<unsigned int,VertexDist>::`scalar deleting destructor' | GlobalFunc.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_004b9980::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_unsigned_int_VertexDist();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiRenderer_GetInsideFrameState_Class
{
    bool __thiscall NiRenderer_GetInsideFrameState();
};
// Returns true when the int at offset 0x200 of this object equals 1 or 2.
// @fnv 0x004a0e50
// src: COMMUNITY 0x004a0e50
bool __thiscall NiRenderer_GetInsideFrameState_Class::NiRenderer_GetInsideFrameState()
{
    return *(int*)((char*)this + 0x200) == 1 || *(int*)((char*)this + 0x200) == 2;
}

struct NiRenderer;
extern NiRenderer* g_pkRenderer_011f9508;

// @fnv 0x004a0e90
// src: XBOX_DEBUG_PDB 0x004a0e90
// pdb: BSShaderManager::GetRenderer | BGSDecalManager.obj | debug, upstream name already matches, high
unsigned int BSShaderManager_GetRenderer()
{
    return *(Flt*)&g_pkRenderer_011f9508;
}

struct CalleeObj
{
    int _m;
    void __thiscall SetFlag(bool);
};
struct Sub6815
{
    char pad[0x10];
    void __thiscall GetItem_ref_006815c0();
};
struct hkpWorldRayCastInput
{
    Sub6815 a;
    Sub6815 b;
    CalleeObj c;
    int d;
    hkpWorldRayCastInput* __thiscall hkpWorldRayCastInput_hkpWorldRayCastInput();
};
// @fnv 0x004a3cc0
// src: XBOX_DEBUG_PDB 0x004a3cc0
// pdb: hkpWorldRayCastInput::hkpWorldRayCastInput | BGSDecalManager.obj | debug, upstream name already matches, high
hkpWorldRayCastInput* __thiscall hkpWorldRayCastInput::hkpWorldRayCastInput_hkpWorldRayCastInput()
{
    a.GetItem_ref_006815c0();
    b.GetItem_ref_006815c0();
    c.SetFlag(false);
    d = 0;
    return this;
}

extern double kDouble_1p46292em09;
struct UnsignedIntHelper
{
    unsigned int __thiscall GetRandomUInt();
};
struct BSRandomHelper
{
    float __thiscall BSRandom_FloatTwoPi();
};
// @fnv 0x004a4260
// src: XBOX_PDB 0x004a4260
// pdb: BGSDecalManager::AddDecalEmitter | BGSDecalManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSRandom::FloatTwoPi
// pdb params: apEmitter
float __thiscall BSRandomHelper::BSRandom_FloatTwoPi()
{
    unsigned int val = ((UnsignedIntHelper*)this)->GetRandomUInt();
    return (float)((double)val * kDouble_1p46292em09);
}

struct ObstacleData;

struct NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll_ListBase
{
    NiTListItem<NiPointer<ObstacleData> >* m_pItemHead;
    NiTListItem<NiPointer<ObstacleData> >* m_pItemPrev;
    NiTListItem<NiPointer<ObstacleData> >* m_pItemTail;
    void DeleteItem(NiTListItem<NiPointer<ObstacleData> >* item);
};
// Iterates the linked list from m_pItemHead, deleting each item via DeleteItem, then clears the head, prev and tail pointers.
// @fnv 0x004a4650
// src: XBOX_PDB 0x004a4650
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,NiPointer<BSTempEffectSimpleDecal> >::RemoveAll | BGSDecalManager.obj | debug, call graph, disputed (was high), not renamed: the public Xbox 360 symbol already names it; the code is probably folded with another original
// pdb locals (of the disputed candidate, unverified): pkCurr, pkDel
void __fastcall NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll(NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll_ListBase* self)
{
    NiTListItem<NiPointer<ObstacleData> >* item = self->m_pItemHead;
    while (item)
    {
        NiTListItem<NiPointer<ObstacleData> >* next = item;
        item = item->m_pkNext;
        self->DeleteItem(next);
    }
    self->m_pItemTail = 0;
    self->m_pItemHead = 0;
    self->m_pItemPrev = 0;
}

struct DeleteItem_Class
{
    char _pad[8];
    NiTPointerAllocator_unsigned_int _m;
    void __thiscall NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_DeleteItem(void*);
};
// Clears the object at p+8 via assignment of 0, then calls _m.Deallocate(p).
// @fnv 0x004a4930
// src: XBOX_PDB 0x004a4930
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,NiPointer<BSTempEffectSimpleDecal> >::DeleteItem | BGSDecalManager.obj | debug, call graph (shared callers), low
// pdb params: pkItem
void __thiscall DeleteItem_Class::NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_DeleteItem(void* apObject)
{
    ((GO*)((char*)apObject + 8))->operator=(0);
    _m.Deallocate(apObject);
}

struct hkArrayBase_hkpWorldRayCastOutput_hkArrayBase_hkpWorldRayCastOutput_Class
{
    void* __thiscall hkArrayBase_hkpWorldRayCastOutput_hkArrayBase_hkpWorldRayCastOutput(void* a, void* b, unsigned int c);
};
// Stores a, b and c (with the high bit set) into the object's first three fields and returns this.
// @fnv 0x004a4960
// src: XBOX_PDB 0x004a4960
// pdb: NiPointer<BSTempEffectSimpleDecal>::NiPointer<BSTempEffectSimpleDecal> | BGSDecalManager.obj | debug, object-file run extension, low
// pdb params: ptr
void* __thiscall hkArrayBase_hkpWorldRayCastOutput_hkArrayBase_hkpWorldRayCastOutput_Class::hkArrayBase_hkpWorldRayCastOutput_hkArrayBase_hkpWorldRayCastOutput(void* pFirst, void* pSecond, unsigned int c)
{
    *(void**)((char*)this) = pFirst;
    *(void**)((char*)this + 4) = pSecond;
    *(unsigned int*)((char*)this + 8) = c | 0x80000000;
    return this;
}

struct H_A100
{
    void* GetSizeMasked();
};
struct hkMemoryAllocator_bufFree_hkpWorldRayCastOutput_Class
{
    void hkMemoryAllocator_bufFree_hkpWorldRayCastOutput(void* a, void* b);
};
struct hkArrayBase_hkpRootCdBodyPair
{
    void* p;
    int a;
    int b;
    void __fastcall hkArrayBase_hkpRootCdBodyPair_clear();
    void __thiscall hkArrayBase_hkpWorldRayCastOutput_clearAndDeallocate(int arg);
};
// @fnv 0x004a4990
// src: XBOX_PDB 0x004a4990
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,Tile *>::FindPos | Interface.obj | debug, object-file run extension, low
// pdb params: element, kStart
// pdb locals: kPos
void __thiscall hkArrayBase_hkpRootCdBodyPair::hkArrayBase_hkpWorldRayCastOutput_clearAndDeallocate(int pTarget)
{
    hkArrayBase_hkpRootCdBodyPair_clear();
    if (!(b & 0x80000000))
        ((hkMemoryAllocator_bufFree_hkpWorldRayCastOutput_Class*)pTarget)->hkMemoryAllocator_bufFree_hkpWorldRayCastOutput(p, ((H_A100*)this)->GetSizeMasked());
    p = 0;
    b = 0x80000000;
}

struct hkMemoryAllocator_bufFree_hkpWorldRayCastOutput_Holder
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void __thiscall vf10(int, int);
    void __thiscall hkMemoryAllocator_bufFree_hkpWorldRayCastOutput(int, int);
};
// Calls vf10 with a1 and a2 multiplied by 0x60.
// @fnv 0x004a4a10
// src: XBOX_PDB 0x004a4a10
// pdb: BSSimpleArray<DebugText::sPrintData *,1024>::_DestructItems | Interface.obj | debug, object-file run extension, low
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void __thiscall hkMemoryAllocator_bufFree_hkpWorldRayCastOutput_Holder::hkMemoryAllocator_bufFree_hkpWorldRayCastOutput(int aiArg1, int aiArg2)
{
    int v = 0x60;
    vf10(aiArg1, aiArg2 * 0x60);
}

namespace fnv_ClearGeometryData {

struct ClearGeometryData_Class
{
    char pad[0x24];
    GO m0;
    GO m1;
    GO m2;
    void __thiscall BGSPrimitive_ClearGeometryData();
};
// Sets the three pointer slots at offsets 0x24, 0x28 and 0x2c of this object to null.
// @fnv 0x004a4c50
// src: XBOX_DEBUG_PDB 0x004a4c50
// pdb: BGSPrimitive::ClearGeometryData | BGSPrimitive.obj | debug, call graph, high
void __thiscall ClearGeometryData_Class::BGSPrimitive_ClearGeometryData()
{
    ((GO*)((char*)this + 0x24))->operator=(0);
    ((GO*)((char*)this + 0x28))->operator=(0);
    ((GO*)((char*)this + 0x2c))->operator=(0);
}
}  // namespace fnv_ClearGeometryData

struct Mid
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
    virtual unsigned int v14();
};
// @fnv 0x004a8b00
// src: XBOX_DEBUG_PDB 0x004a8b00
// pdb: bhkNiCollisionObject::GetbhkNiCollisionObject | BGSSceneInfo.obj | debug, upstream name already matches, high
// pdb params: apObject
// pdb locals: pc
unsigned int bhkNiCollisionObject_GetbhkNiCollisionObject(BGSBodyPart* apObject)
{
    const char* pc = apObject->GetPartName();
    return pc ? ((Mid*)pc)->v14() : 0;
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
struct NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_Class
{
    void* m_vtbl;
    unsigned int m_uiItemCount;
    void* m_p;
    unsigned int m_auiShapeKeys;
    void* __thiscall NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA(unsigned int a);
};
// Sets the vtable, stores a count, allocates count*4 bytes, zeroes them and stores the pointer in m_p.
// @fnv 0x004a97e0
// src: XBOX_PDB 0x004a97e0
// pdb: NiTMapBase<DFALL<NiTMapItem<NiTexture *,TEX_USER_DATA *> >,NiTexture *,TEX_USER_DATA *>::NiTMapBase<DFALL<NiTMapItem<NiTexture *,TEX_USER_DATA *> >,NiTexture *,TEX_USER_DATA *> | BGSSceneInfo.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
void* __thiscall NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_Class::NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA(unsigned int a)
{
    m_vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiTexture_vtable;
    m_uiItemCount = a;
    m_auiShapeKeys = 0;
    unsigned int size = m_uiItemCount * 4;
    m_p = NiMalloc(size);
    memset(m_p, 0, m_uiItemCount * 4);
    return this;
}

extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectCELL_vtable;
void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
struct NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_Class
{
    int __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool(int count);
};
// @fnv 0x004a98e0
// src: COMMUNITY 0x004a98e0
int __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_Class::NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool(int count)
{
    *(int*)this = (int)&NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectCELL_vtable;
    *(int*)((char*)this + 4) = count;
    *(int*)((char*)this + 12) = 0;
    unsigned int size = *(int*)((char*)this + 4) * 4;
    *(void**)((char*)this + 8) = NiMalloc(size);
    memset(*(void**)((char*)this + 8), 0, *(int*)((char*)this + 4) * 4);
    return (int)this;
}

void __cdecl _Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA::~NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x004a9a00
// src: EXE 0x004a9a00
// pdb: NiTMapBase<DFALL<NiTMapItem<NiTexture *,TEX_USER_DATA *> >,NiTexture *,TEX_USER_DATA *>::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA*)this)->NiTMapBase_DFALL_NiTMapItem_NiTexture_TEX_USER_DATA_NiTexture_TEX_USER_DATA_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* p, int c, unsigned int n);
struct NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_Class
{
    void* vtbl;
    unsigned int count;
    void* data;
    unsigned int extra;
    NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_Class* NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool(unsigned int a);
};
// Sets the vtable, stores the count, allocates count*4 bytes for data, zeroes it, and returns this.
// @fnv 0x004a9c50
// src: COMMUNITY 0x004a9c50
// pdb: NiTMapBase<DFALL<NiTMapItem<NiTexture *,bool> >,NiTexture *,bool>::NiTMapBase<DFALL<NiTMapItem<NiTexture *,bool> >,NiTexture *,bool> | BGSSceneInfo.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_Class* NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_Class::NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool_NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool(unsigned int a)
{
    vtbl = (void*)&NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiTexture_vtable_0101ed8c;
    count = a;
    extra = 0;
    unsigned int size = count << 2;
    data = NiMalloc(size);
    memset(data, 0, count << 2);
    return this;
}

void __cdecl _Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// @fnv 0x004a9d50
// src: EXE 0x004a9d50
// pdb: NiTMapBase<DFALL<NiTMapItem<NiTexture *,bool> >,NiTexture *,bool>::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_NiTexture_bool_NiTexture_bool::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroyTextureMapBase_Class*)this)->DestroyTextureMapBase();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BSSimpleArray_SCENE_INFO_DATA_STRUCT_1024_GlobalObject
{
    ~BSSimpleArray_SCENE_INFO_DATA_STRUCT_1024_GlobalObject();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Runs the destructor and, when bit 0 of flags is set, frees the object with operator delete; returns the object pointer.
// @fnv 0x004a9db0
// src: EXE 0x004a9db0
// pdb: BSSimpleArray<SCENE_INFO_DATA_STRUCT,1024>::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_SCENE_INFO_DATA_STRUCT_1024_GlobalObject::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSSimpleArray_SCENE_INFO_DATA_STRUCT_1024_GlobalObject*)this)->BSSimpleArray_SCENE_INFO_DATA_STRUCT_1024_GlobalObject::~BSSimpleArray_SCENE_INFO_DATA_STRUCT_1024_GlobalObject();
    if (flags & 1)
        ::operator delete(this);
    return this;
}

struct DestroyActorBaseMapBase_Class_004a9fc0
{
    void* _00;
    int _04;
    void* _08;
    void __thiscall DestroyActorBaseMapBase();
};
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESActorBase_vtable;
void __cdecl _NiFree(void*);
// @fnv 0x004a9fc0
// src: GUESS 0x004a9fc0 (confidence: high)
void __thiscall DestroyActorBaseMapBase_Class_004a9fc0::DestroyActorBaseMapBase()
{
    *(void**)this = (void*)&NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESActorBase_vtable;
    reinterpret_cast<NiTPointerMap<int, int>*>(this)->RemoveAll();
    _NiFree(_08);
}

namespace fnv_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int {
extern "C" void* __cdecl NiMalloc(unsigned int size);
extern "C" void* __cdecl memset(void* dst, int value, unsigned int count);
struct NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_Class
{
    int* vtbl;
    int count;
    void* data;
    int pad;
    NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int(int n);
};
// Sets the vtable, stores n as count, allocates count*4 bytes with NiMalloc, zeroes them with memset, and returns this.
// @fnv 0x004aa210
// src: COMMUNITY 0x004aa210
// pdb: NiTMapBase<DFALL<NiTMapItem<ShadowSceneLight *,int> >,ShadowSceneLight *,int>::NiTMapBase<DFALL<NiTMapItem<ShadowSceneLight *,int> >,ShadowSceneLight *,int> | BGSSceneInfo.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_Class::NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int(int aiCount)
{
    vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVShadowSceneLight_vtable;
    count = aiCount;
    pad = 0;
    unsigned int size = count * 4;
    data = NiMalloc(size);
    memset(data, 0, count * 4);
    return this;
}
}  // namespace fnv_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int_NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int

extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_0101fbfc;
void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);

struct NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_bool_NiTMapBase_Class
{
    void* vtbl;
    int count;
    void* data;
    int pad;
    NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_bool_NiTMapBase_Class* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_bool_NiTMapBase(int n);
};

// Sets the vtable, stores n as count, allocates count*4 zeroed bytes into data and returns this.
// @fnv 0x004b0030
// src: EXE 0x004b0030
NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_bool_NiTMapBase_Class* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_bool_NiTMapBase_Class::NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_bool_NiTMapBase(int aiCount)
{
    vtbl = &NiTMapBase_V_NiTPointerAllocator_I_vtable_0101fbfc;
    count = aiCount;
    pad = 0;
    unsigned int size = count * 4;
    data = NiMalloc(size);
    memset(data, 0, count * 4);
    return this;
}

void __cdecl _Deallocate(void*);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_NiObject
{
    void* ScalarDeletingDestructor(unsigned int);
};
// @fnv 0x004b01c0
// src: EXE 0x004b01c0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,NiObject *,NiObject *>::`scalar deleting destructor' | BipedAnim.obj | retail, vtable slot, high
void* NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_NiObject::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroyPointerAllocatorMapBase_Class*)this)->DestroyPointerAllocatorMapBase();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct DeleteObjectIfNotNull_Class
{
    void* __thiscall Delete_Class(unsigned int);
};
// If param_1 is non-null, calls Delete_Class with 3 on it.
// @fnv 0x004b0220
// src: GUESS 0x004b0220 (confidence: medium)
void __cdecl j_Deallocate_NiTNewInterface_V_NiPointer_VNiAVObject_SAXPAV_NiPointer_VNiAVObject_Z(int pObject)
{
    DeleteObjectIfNotNull_Class* q;
    DeleteObjectIfNotNull_Class* p;
    q = (DeleteObjectIfNotNull_Class*)pObject;
    p = q;
    p ? p->Delete_Class(3) : 0;
}

extern int NiTArray_PAUBSAnimNoteReceiverType_BSAnimNoteReceiver_vtable;
#include "../../include/NiTMallocInterface.h"
struct NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType_Struct_004b07b0
{
    void* vtbl;
    void** ptr;
    void __thiscall NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType_Destruct();
};
// Sets the object's vtbl to NiTArray_PAUBSAnimNoteReceiverType_BSAnimNoteReceiver_vtable and deallocates the pointer member through NiTMallocInterface<void*>::Deallocate.
// @fnv 0x004b07b0
// src: XBOX_DEBUG_PDB 0x004b07b0
// pdb: NiTArray<BSAnimNoteReceiver::BSAnimNoteReceiverType *,NiTMallocInterface<BSAnimNoteReceiver::BSAnimNoteReceiverType *> >::~NiTArray<BSAnimNoteReceiver::BSAnimNoteReceiverType *,NiTMallocInterface<BSAnimNoteReceiver::BSAnimNoteReceiverType *> > | BSAnimNoteReceiver.obj | debug, call graph (shared callers), high
void __thiscall NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType_Struct_004b07b0::NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType_Destruct()
{
    vtbl = (void*)&NiTArray_PAUBSAnimNoteReceiverType_BSAnimNoteReceiver_vtable;
    NiTMallocInterface<void*>::Deallocate(ptr);
}

struct BSCloneReserver_View
{
    void* a;
    void* b;
    int c;
    void __thiscall BSCloneReserver_MakeClones();
    BSCloneReserver_View* __thiscall BSCloneReserver_BSCloneReserver(void* apLoadedObject, void* aiCloneCount);
};
// Stores the two given pointers into the object, resets the counter to zero, calls BSCloneReserver_MakeClones, and returns this.
// @fnv 0x004b0da0
// src: XBOX_RETAIL_PDB 0x004b0da0
// pdb: BSCloneReserver::BSCloneReserver | BSClonePool.obj | retail, upstream name already matches, high
// pdb params: apLoadedObject, aiCloneCount
BSCloneReserver_View* __thiscall BSCloneReserver_View::BSCloneReserver_BSCloneReserver(void* apLoadedObject, void* aiCloneCount)
{
    this->a = apLoadedObject;
    this->b = aiCloneCount;
    this->c = 0;
    BSCloneReserver_MakeClones();
    return this;
}

struct BSClonePools_Ret
{
    void __thiscall ProcessKeyedEntry(int a, int b);
};
extern BSClonePools_Ret* __cdecl GetOrCreateInstance(int);
struct DestroyCloneReserver_Holder
{
    int m0;
    int m1;
    void __thiscall DestroyCloneReserver();
};
// If both m0 and m1 are non-zero, calls ProcessKeyedEntry on the object returned by GetOrCreateInstance(1) with m0 and m1.
// @fnv 0x004b0de0
// src: GUESS 0x004b0de0 (confidence: medium)
// pdb: BSCloneReserver::~BSCloneReserver | BSClonePool.obj | debug, object-file run extension, low
void __thiscall DestroyCloneReserver_Holder::DestroyCloneReserver()
{
    if (m0 && m1)
        GetOrCreateInstance(1)->ProcessKeyedEntry(m0, m1);
}

struct DestroyPoolList_Class
{
    DestroyPoolList_Class();
    ~DestroyPoolList_Class();
    int a;
    int b;
};
extern DestroyPoolList_Class* g_pClonePoolInstance;

// Returns the global instance, allocating a new one first if it is null and create is true.
// @fnv 0x004b0e20
// pdb: BSClonePools::GetInstance | BSClonePool.obj | debug, object-file run extension, low
// pdb params: abCreate
DestroyPoolList_Class* GetOrCreateInstance(bool create)
{
    if (!g_pClonePoolInstance && create)
        g_pClonePoolInstance = new DestroyPoolList_Class;
    return g_pClonePoolInstance;
}

namespace fnv_BSCloneReserver_MakeClones {
int __cdecl GetOrCreateInstance(int);
struct BSClonePools
{
    void __thiscall BSClonePools_MakeClones(void* apLoadedObject, void* aiCloneCount);
};
struct BSCloneReserver_MakeClones_Class
{
    void* f0;
    void* f4;
    void __thiscall BSCloneReserver_MakeClones();
};
// If both f0 and f4 are set, obtains an object via GetOrCreateInstance(1) and calls AddKeyedItems with f0 and f4.
// @fnv 0x004b0eb0
// src: COMMUNITY 0x004b0eb0
void __thiscall BSCloneReserver_MakeClones_Class::BSCloneReserver_MakeClones()
{
    if (f0 && f4)
        ((BSClonePools*)GetOrCreateInstance(1))->BSClonePools_MakeClones(f0, f4);
}
}  // namespace fnv_BSCloneReserver_MakeClones

struct DestroyCloneReserver_Holder_004b0de0
{
    void __thiscall DestroyCloneReserver();
};
void __cdecl _Deallocate(void* p);
struct DeleteCloneReserver_Holder
{
    void* vtbl;
    void* __thiscall DeleteCloneReserver(unsigned int flags);
};
// Calls DestroyCloneReserver on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x004b0f40
// src: GUESS 0x004b0f40 (confidence: medium)
// pdb: BSCloneReserver::`scalar deleting destructor' | BSClonePool.obj | debug, object-file run extension, low
void* __thiscall DeleteCloneReserver_Holder::DeleteCloneReserver(unsigned int flags)
{
    ((DestroyCloneReserver_Holder_004b0de0*)this)->DestroyCloneReserver();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct Helper62d0
{
    void* __thiscall operator=(void const*);
    void __thiscall AssignNodePointer(const NiPointer<NiNode>&);
};
// If other is non-null, assigns it to this object via operator=; otherwise returns without change.
// @fnv 0x004b0f70
// pdb: BSSimpleList<NiPointer<NiAVObject> >::BSSimpleList<NiPointer<NiAVObject> > | BSClonePool.obj | debug, object-file run extension, low
void __thiscall Helper62d0::AssignNodePointer(const NiPointer<NiNode>& other)
{
    if (((const NiPointerComparisons<NiNode>*)&other)->Equals(0))
        return;
    operator=(reinterpret_cast<void const*>(&other));
}

unsigned short __cdecl Date_CalculateDate(unsigned short, unsigned short);
struct Date_Struct
{
    unsigned short m0;
    unsigned short m1;
    Date_Struct* __thiscall Date_Date(unsigned short asDay, unsigned short asMonth, unsigned short asYear);
};
// Sets m0 to the result of CalculateDate(a, b) and m1 to c, then returns this.
// @fnv 0x004b0fc0
// src: XBOX_RETAIL_PDB 0x004b0fc0
// pdb: Date::Date | Date.obj | retail, upstream name already matches, high
// pdb params: asDay, asMonth, asYear
Date_Struct* __thiscall Date_Struct::Date_Date(unsigned short asDay, unsigned short asMonth,
                                                                  unsigned short asYear)
{
    m0 = Date_CalculateDate(asDay, asMonth);
    m1 = asYear;
    return this;
}

// @fnv 0x004b12d0
// src: XBOX_PDB 0x004b12d0
int __cdecl IsAFloat(char* pcString)
{
    char bDotSeen = 0;
    char c = *pcString;
    pcString++;
    if (c)
    {
        if ((c >= '0' && c <= '9') || c == '-' || c == '.')
        {
            if (pcString[0] == 0 && (c == '-' || c == '.'))
                return 0;
            if (c == '.')
                bDotSeen = 1;
            c = pcString[0];
            pcString++;
            while (c)
            {
                if ((c < '0' || c > '9') && (c != '.' || bDotSeen))
                    return 0;
                if (c == '.')
                    bDotSeen = 1;
                c = pcString[0];
                pcString++;
            }
            return 1;
        }
    }
    return 0;
}

// @fnv 0x004b45b0
// src: XBOX_DEBUG_PDB 0x004b45b0
// pdb: NiMatrix3::Inverse | GlobalFunc.obj | debug, call graph, high
// pdb locals: inv
NiMatrix3 NiMatrix3::Inverse() const
{
    NiMatrix3 tmp;
    if (!Inverse(tmp))
        tmp.MakeZero();
    return tmp;
}

// @fnv 0x004b4600
// src: XBOX_DEBUG_PDB 0x004b4600
// pdb: NiMatrix3::MakeZero | GlobalFunc.obj | debug, upstream name already matches, high
void NiMatrix3::MakeZero()
{
    SetCol(0, 0.0f, 0.0f, 0.0f);
    SetCol(1, 0.0f, 0.0f, 0.0f);
    SetCol(2, 0.0f, 0.0f, 0.0f);
}

extern const char* g_apLanguageTags[];
// @fnv 0x004b7650
// src: COMMUNITY 0x004b7650
const char* __cdecl GetLanguageStr(int a1)
{
    return g_apLanguageTags[a1];
}

struct Inner12
{
    int a;
    int b;
    int c;
};
struct Outer8
{
    int pad;
    int v;
    Inner12 inner;
};
struct SetOuterValues_Holder
{
    void __thiscall SetOuterValues(Outer8* p, int b, Inner12 v);
};
// Stores b into p->v and copies the Inner12 value v into p->inner.
// @fnv 0x004b9ca0
void __thiscall SetOuterValues_Holder::SetOuterValues(Outer8* pOuter, int iValue, Inner12 innerValue)
{
    pOuter->v = iValue;
    pOuter->inner = innerValue;
}

void __cdecl _Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_Holder
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Initializes the object via Init, then deallocates it if the flags bit 0 is set, and returns the object pointer.
// @fnv 0x004b9db0
// src: EXE 0x004b9db0
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,VertexDist> >,unsigned int,VertexDist>::`scalar deleting destructor' | GlobalFunc.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_Holder::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist*)this)->NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct GetOriginalReference_Class
{
    void* ExtraDataList_GetOriginalReference();
};
struct ExtraDataList
{
    void ExtraDataList_RemoveOriginalReferenceExtra();
};
struct ItemChange_Node
{
    int* __thiscall GetItem_ref_006815c0();
    ItemChange_Node* __thiscall GetNext();
};
struct ItemChange
{
    ItemChange_Node* m_pFirstNode;
    void __thiscall ItemChange_RemoveOriginalChanges();
};
// @fnv 0x004bcbd0
// src: XBOX_RETAIL_PDB 0x004bcbd0
// pdb: ItemChange::RemoveOriginalChanges | InventoryChanges.obj | retail, object-file gap fill, high
// pdb locals: pkFirst, pExtra
void __thiscall ItemChange::ItemChange_RemoveOriginalChanges()
{
    ItemChange_Node* node = m_pFirstNode;
    while (node && *node->GetItem_ref_006815c0())
    {
        ItemChange_Node* item = (ItemChange_Node*)*node->GetItem_ref_006815c0();
        if (item && ((GetOriginalReference_Class*)item)->ExtraDataList_GetOriginalReference())
            ((ExtraDataList*)item)->ExtraDataList_RemoveOriginalReferenceExtra();
        node = node->GetNext();
    }
}

struct ItemChange_View
{
    unsigned int ItemChange_GetTypeforMenu();
};

// Reads the TESForm at offset 8, switches on its form type, and returns 3 for 0x28, 4 for 0x18/0x1a, otherwise 5.
// @fnv 0x004be1a0
// src: XBOX_DEBUG_PDB 0x004be1a0
// pdb: ItemChange::GetTypeforMenu | InventoryChanges.obj | debug, call graph, high
// pdb locals: ivalue
unsigned int ItemChange_View::ItemChange_GetTypeforMenu()
{
    unsigned int result = 0;
    switch (((TESForm**)((char*)this + 8))[0]->FNV_GetFormType())
    {
    case 0x28:
        result = 3;
        break;
    case 0x18:
    case 0x1a:
        result = 4;
        break;
    default:
        result = 5;
        break;
    }
    return result;
}

struct BGSPrimitivePlane
{
    virtual ~BGSPrimitivePlane();
    virtual void vfn_04();
    virtual void vfn_08(unsigned int);
    unsigned int type;
    char pad[0x10];
    float fValue;
    float fMult;
    float fAdd;
    char pad2[0x10];
    BGSPrimitivePlane();
};

// Allocates a BGSPrimitivePlane, applies ui via vfn_08, sets fValue and fAdd to half of af[0] and af[1], fMult to 1.0 and type to 3, then returns it.
// @fnv 0x004a4f80
// src: COMMUNITY 0x004a4f80
// pdb: BGSPrimitive::CreatePlane | BGSPrimitive.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSPrimitive::CreateLine
// pdb params: aSize, aColor
// pdb locals: pprimitive
BGSPrimitivePlane* BGSPrimitivePlane_CreateObject(const float* afValues, unsigned int ui)
{
    BGSPrimitivePlane* p = new BGSPrimitivePlane;
    p->vfn_08(ui);
    p->fValue = afValues[0] * 0.5;
    p->fMult = 1.0;
    p->fAdd = afValues[1] * 0.5;
    p->type = 3;
    return p;
}

void* __cdecl CopyMemoryBlock(char* dst, const char* src, unsigned int size);

struct CopyBlocks_Class
{
    void CopyBlocks(char* dst, char* src, unsigned int count);
};

// @fnv 0x004a9b50
// pdb: BSSimpleArray<SCENE_INFO_DATA_STRUCT,1024>::_ReallocateBuffer | BGSSceneInfo.obj | debug, object-file run extension, low
// pdb params: aiNewSize, aiCopyCount
// pdb locals: pnewBuffer
void CopyBlocks_Class::CopyBlocks(char* apDest, char* apSource, unsigned int count)
{
    if (count <= 0)
        return;
    if (apDest < apSource)
    {
        for (unsigned int i = 0; i < count; ++i)
            CopyMemoryBlock(apDest + i * 64, apSource + i * 64, 64);
    }
    else if (apDest > apSource)
    {
        for (long i = (long)count - 1; i >= 0; --i)
            CopyMemoryBlock(apDest + i * 64, apSource + i * 64, 64);
    }
}

char** __cdecl NiTObjectArray_NiPointer_NiTexture_NiTObjectArray_NiPointer_NiTexture(unsigned int);
extern "C" void* _NiTArray_V_NiPointer_VNiAVObject_vtable;
struct ConstructAVObjectPointerArray_Class
{
    void* m_vtbl;
    char** m_p;
    unsigned short m_8;
    unsigned short m_kPointA;
    unsigned short m_iThirdValue;
    unsigned short m_usTrailingValue;
    ConstructAVObjectPointerArray_Class(unsigned short a, unsigned short b);
};
// @fnv 0x004b0260
// src: GUESS 0x004b0260 (confidence: high)
ConstructAVObjectPointerArray_Class::ConstructAVObjectPointerArray_Class(unsigned short ausSize, unsigned short b)
{
    m_vtbl = &_NiTArray_V_NiPointer_VNiAVObject_vtable;
    m_8 = ausSize;
    m_usTrailingValue = b;
    m_kPointA = 0;
    m_iThirdValue = 0;
    if (m_8 > 0)
        m_p = NiTObjectArray_NiPointer_NiTexture_NiTObjectArray_NiPointer_NiTexture(m_8);
    else
        m_p = 0;
}

extern int g_uiSharedDword;
struct Build_Struct
{
    float* p;
    float* q;
    Build_Struct(float* a, float* b);
    ~Build_Struct();
};

struct BSAnimNoteReceiver_View
{
    int FindPairIndex(float*, float*);
    char BSAnimNoteReceiver_Register(float* aeType, float* apCallbackFunc);
};
// @fnv 0x004b05d0
// src: XBOX_DEBUG_PDB 0x004b05d0
// pdb: BSAnimNoteReceiver::Register | BSAnimNoteReceiver.obj | debug, call graph, high
// pdb params: aeType, apCallbackFunc
// pdb locals: bret, pReceiverType
char BSAnimNoteReceiver_View::BSAnimNoteReceiver_Register(float* aeType, float* apCallbackFunc)
{
    char r = 0;
    if (FindPairIndex(aeType, apCallbackFunc) == -1)
    {
        ((NiTPrimitiveArray<unsigned int>*)((char*)this + 8))
            ->AddFirstEmpty((unsigned int)new Build_Struct(aeType, apCallbackFunc));
    }
    return r;
}

struct GOHelper
{
    void* m_pObject;
    unsigned char m_bIsOwned;
    int m_iRefCount;
    GOHelper(int);
    ~GOHelper();
    GOHelper& operator=(void*);
};
struct ConstructDecalEmitter_Class
{
    void* m_pObject;
    unsigned char m_bIsOwned;
    int m_iRefCount;
    GOHelper m_helper;
    ConstructDecalEmitter_Class(void* apObject, int aiRefCount, void* apObject2);
    ~ConstructDecalEmitter_Class();
};
// Initialises the helper from apObject, stores aiRefCount and apObject2, and clears the owned flag.
// @fnv 0x004a2c70
// src: GUESS 0x004a2c70 (confidence: medium)
// pdb: BGSDecalEmitter::BGSDecalEmitter | BGSDecalManager.obj | debug, object-file run extension, low
// pdb params: apParticleData, apImpactData, aiNumDecals
ConstructDecalEmitter_Class::ConstructDecalEmitter_Class(void* apObject, int aiRefCount, void* apObject2) : m_helper(0)
{
    m_helper.operator=(apObject);
    m_iRefCount = aiRefCount;
    m_pObject = apObject2;
    m_bIsOwned = 0;
}

// pdb: class Date, size 0x4 (here 0x1), 2 members
struct Date
{
    ~Date();
};
struct DestroyRayCastHitArray_Class : Date
{
    void __thiscall hkArray_hkpWorldRayCastOutput_hkContainerHeapAllocator_clearAndDeallocate();
    ~DestroyRayCastHitArray_Class();
};
// Destructor that calls hkArray_hkpWorldRayCastOutput_hkContainerHeapAllocator_clearAndDeallocate before the base Date destructor runs.
// @fnv 0x004a46d0
// src: GUESS 0x004a46d0 (confidence: high)
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,BGSDecalEmitter *>::AddTail | BGSDecalManager.obj | debug, object-file run extension, low
// pdb params: element
// pdb locals: pkNode
DestroyRayCastHitArray_Class::~DestroyRayCastHitArray_Class()
{
    hkArray_hkpWorldRayCastOutput_hkContainerHeapAllocator_clearAndDeallocate();
}

struct InitializeSizedArray_Class
{
    virtual void v0();
    virtual int Write(unsigned int);
    void ConstructScanItems(int, unsigned int);
    void InitializeSizedArray(unsigned int requested, unsigned int savedSize);
};
// @fnv 0x004a9e00
// src: GUESS 0x004a9e00 (confidence: medium)
void InitializeSizedArray_Class::InitializeSizedArray(unsigned int requested, unsigned int savedSize)
{
    *(int*)((char*)this + 4) = 0;
    *(int*)((char*)this + 8) = 0;
    *(int*)((char*)this + 0xc) = 0;
    if (savedSize > requested)
        requested = savedSize;
    if (requested > 0)
    {
        *(int*)((char*)this + 4) = Write(requested);
        *(int*)((char*)this + 0xc) = requested;
    }
    if (savedSize > 0)
    {
        ConstructScanItems(*(int*)((char*)this + 4), savedSize);
        *(int*)((char*)this + 8) = savedSize;
    }
}

extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESActorBase_vtable;
void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
struct NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_Class
{
    void* m_vtbl;
    int m_iElementCount;
    void* m_p;
    int m_auiShapeKeys;
    NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool(int a);
};
// @fnv 0x004a9ef0
// src: COMMUNITY 0x004a9ef0
// pdb: NiTMapBase<DFALL<NiTMapItem<TESActorBase *,bool> >,TESActorBase *,bool>::NiTMapBase<DFALL<NiTMapItem<TESActorBase *,bool> >,TESActorBase *,bool> | BGSSceneInfo.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_Class::NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool_NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool(int aiCount)
{
    unsigned int uiSize;
    m_vtbl = (void*)&NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESActorBase_vtable;
    m_iElementCount = aiCount;
    m_auiShapeKeys = 0;
    uiSize = m_iElementCount << 2;
    m_p = NiMalloc(uiSize);
    memset(m_p, 0, m_iElementCount << 2);
    return this;
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_HH_vtable;
struct NiTMapBase_DFALL_NiTMapItem_int_int_int_int_NiTMapBase_DFALL_NiTMapItem_int_int_int_int_Class
{
    void* __thiscall NiTMapBase_DFALL_NiTMapItem_int_int_int_int_NiTMapBase_DFALL_NiTMapItem_int_int_int_int(int a);
    void* m_vtbl;
    int m_i;
    void* m_p;
    int m_iUnknownValue;
};
// Sets the vtable, stores the count, allocates count*4 bytes, zeroes them, and returns this.
// @fnv 0x004aa080
// src: COMMUNITY 0x004aa080
// pdb: NiTMapBase<DFALL<NiTMapItem<int,int> >,int,int>::NiTMapBase<DFALL<NiTMapItem<int,int> >,int,int> | BGSSceneInfo.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
void* NiTMapBase_DFALL_NiTMapItem_int_int_int_int_NiTMapBase_DFALL_NiTMapItem_int_int_int_int_Class::NiTMapBase_DFALL_NiTMapItem_int_int_int_int_NiTMapBase_DFALL_NiTMapItem_int_int_int_int(int aiCount)
{
    m_vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_HH_vtable;
    m_i = aiCount;
    m_iUnknownValue = 0;
    unsigned int sz = m_i << 2;
    m_p = NiMalloc(sz);
    memset(m_p, 0, m_i << 2);
    return this;
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_NiObject_NiTMapBase_Class
{
    void* m_vtbl;
    unsigned int m_iElementCount;
    void* m_data;
    unsigned int m_auiShapeKeys;
    NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_NiObject_NiTMapBase_Class* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_NiObject_NiTMapBase(unsigned int aSize);
};
// Sets the vtable, stores aSize and allocates a zeroed array of aSize 4-byte elements into m_data.
// @fnv 0x004aff30
// src: EXE 0x004aff30
// pdb: NiTArray<NiPointer<NiAVObject>,NiTNewInterface<NiPointer<NiAVObject> > >::`scalar deleting destructor' | BipedAnim.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiPointer<NiSkinPartition>::NiPointer<NiSkinPartition>
// pdb params: this
NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_NiObject_NiTMapBase_Class* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_NiObject_NiTMapBase_Class::NiTMapBase_NiTPointerAllocator_unsigned_int_NiObject_NiObject_NiTMapBase(unsigned int aSize)
{
    unsigned int uiByteCount;
    m_vtbl = &NiTMapBase_V_NiTPointerAllocator_I_vtable;
    m_iElementCount = aSize;
    m_auiShapeKeys = 0;
    uiByteCount = m_iElementCount * 4;
    m_data = NiMalloc(uiByteCount);
    memset(m_data, 0, m_iElementCount * 4);
    return this;
}

struct FindPairIndex_Class
{
    char pad[8];
    NiTPrimitiveArray<unsigned int> arr;
    int FindPairIndex(int a, int b);
};
// Scans arr for the last entry whose two leading ints equal a and b, returning its index or -1 if none match.
// @fnv 0x004b06b0
// pdb: BSAnimNoteReceiver::Registered | BSAnimNoteReceiver.obj | debug, object-file run extension, low
// pdb params: aeType, apCallbackFunc
// pdb locals: ireg, ui
int FindPairIndex_Class::FindPairIndex(int aiFirst, int aiSecond)
{
    int result = -1;
    for (unsigned int i = 0; i < arr.GetSize(); ++i)
    {
        if ((int)*(int*)arr.GetAt(i) == aiFirst && (int)*(int*)((char*)arr.GetAt(i) + 4) == aiSecond)
            result = i;
    }
    return result;
}

struct PopElement_Class
{
    void* vtbl;
    void** m_pElements;
    unsigned short m_uiSize;
    unsigned short m_uiCount;
    void* PopElement();
};

// @fnv 0x004b07e0
// pdb: NiTArray<BSAnimNoteReceiver::BSAnimNoteReceiverType *,NiTMallocInterface<BSAnimNoteReceiver::BSAnimNoteReceiverType *> >::GetAt | BSAnimNoteReceiver.obj | debug, object-file run extension, low
// pdb params: uiIndex
void* PopElement_Class::PopElement()
{
    if (!*((unsigned short*)(this) + 5))
        return 0;
    --*((unsigned short*)(this) + 5);
    void* pElement = m_pElements[*((unsigned short*)(this) + 5)];
    m_pElements[*((unsigned short*)(this) + 5)] = 0;
    if (pElement)
        --*((unsigned short*)(this) + 6);
    return pElement;
}

extern "C" const short kaDaysPerMonthTable[];
// @fnv 0x004b10f0
// src: XBOX_DEBUG_PDB 0x004b10f0
// pdb: Date::CalculateDate | Date.obj | debug, upstream name already matches, high
// pdb params: aFullDate
unsigned short Date_CalculateDate(unsigned short start, unsigned short count)
{
    unsigned short value = 0;
    unsigned short firstB = start;
    unsigned short last8 = count;
    if (last8 > 12)
        last8 = 11;
    if (firstB >= (unsigned short)kaDaysPerMonthTable[last8])
        firstB = (unsigned short)kaDaysPerMonthTable[last8] - 1;
    value = firstB;
    for (int i = 0; i < last8; i++)
        value += (unsigned short)kaDaysPerMonthTable[i];
    return value;
}

struct ConstructIntSetting_GlobalObject
{
    unsigned int* Int();
};
struct NavMeshPtr_View
{
    void SetValue_0045ce80(int);
};
extern ConstructIntSetting_GlobalObject uGridsToLoad;
// @fnv 0x004bc4c0
// src: COMMUNITY 0x004bc4c0
// pdb: InventoryChanges::KillTempRef | InventoryChanges.obj | retail, object-file run extension, low
// pdb note: debug build links it to GridCellArray::FixGridsToLoadINISetting
void GridCellArray_FixGridsToLoadINISetting()
{
    bool flag = false;
    if (flag && *reinterpret_cast<ConstructIntSetting_GlobalObject*>(&uGridsToLoad)->Int() < 3)
        reinterpret_cast<NavMeshPtr_View*>(&uGridsToLoad)->SetValue_0045ce80(3);
    else if (!flag && *reinterpret_cast<ConstructIntSetting_GlobalObject*>(&uGridsToLoad)->Int() < 5)
        reinterpret_cast<NavMeshPtr_View*>(&uGridsToLoad)->SetValue_0045ce80(5);
    else if ((*reinterpret_cast<ConstructIntSetting_GlobalObject*>(&uGridsToLoad)->Int() & 1) == 0)
        reinterpret_cast<NavMeshPtr_View*>(&uGridsToLoad)
            ->SetValue_0045ce80(*reinterpret_cast<ConstructIntSetting_GlobalObject*>(&uGridsToLoad)->Int() + 1);
}

struct GetEntryAt_Class
{
    char* m_p;
    char* GetEntryAt(int i);
};

// @fnv 0x004a46b0
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,BGSDecalEmitter *>::~NiTPointerListBase<NiTPointerAllocator<unsigned int>,BGSDecalEmitter *> | BGSDecalManager.obj | debug, object-file run extension, low
char* GetEntryAt_Class::GetEntryAt(int aiIndex)
{
    return m_p + aiIndex * 0x60;
}

// Allocates a box, applies its color and half extents, and sets its primitive type.
// @fnv 0x004a5040
// src: XBOX_RETAIL_PDB 0x004a5040
// pdb: BGSPrimitive::CreateBox | BGSPrimitive.obj | retail, object-file run extension, high
// pdb params: aSize, aColor
// pdb locals: pprimitive, size
BGSPrimitiveBox* __cdecl BGSPrimitive_CreateBox(NiPoint3* aSize, int aColor)
{
    BGSPrimitiveBox* box = new BGSPrimitiveBox;
    // BGSPrimitive still declares its shared color API with NiColorA.
    box->ApplyColor(*reinterpret_cast<NiColorA*>(aColor));

    NiPoint3 position = aSize->operator*(0.5f);
    box->vf03(*reinterpret_cast<NiPoint3*>(&position));

    box->eType = 1;
    return box;
}

struct NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType_Struct
{
    void NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType_Destruct();
    void NiTPrimitiveArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_Destruct();
};

// @fnv 0x004b05b0
// src: XBOX_DEBUG_PDB 0x004b05b0
// pdb: NiTPrimitiveArray<BSAnimNoteReceiver::BSAnimNoteReceiverType *>::~NiTPrimitiveArray<BSAnimNoteReceiver::BSAnimNoteReceiverType *> | BSAnimNoteReceiver.obj | debug, object-file gap fill, medium
void NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType_Struct::NiTPrimitiveArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_Destruct()
{
    NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_NiTMallocInterface_BSAnimNoteReceiver_BSAnimNoteReceiverType_Destruct();
}

struct GetEntry_Class
{
    float GetFloatAt(int a1, int a2);
};

// @fnv 0x004b55c0
float GetEntry_Class::GetFloatAt(int aiElement, int aiIndex)
{
    return ((float*)(this + aiElement * 0xc))[aiIndex];
}

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_result
{
    int a;
    int b;
    int c;
};

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_entry
{
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_entry* next;
    int id;
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_result value;
};

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_Class
{
    // Empty virtual function stub that does nothing.
// @fnv 0x004b9b20
    virtual bool NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_unused()
    {
        return false;
    }
    virtual int NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_GetIndex(int arg);
    virtual bool NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_Check(int arg, int id);

    int m_auiShapeKeys;
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_entry** m_entries;

    bool NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt(int arg, NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_result* result);
};

// src: XBOX_PDB 0x004b9b20
bool NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_Class::NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt(int arg, NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_result* result)
{
    int index = this->NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_GetIndex(arg);
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_entry* entry = this->m_entries[index];

    while (entry)
    {
        if (this->NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt_Check(arg, entry->id))
        {
            *result = entry->value;
            return true;
        }
        entry = entry->next;
    }

    return false;
}

extern int g_pkBSTextureManager_011f91a8;
// @fnv 0x004a0ea0
// src: COMMUNITY 0x004a0ea0
int __cdecl BSShaderManager_GetTextureManager()
{
    return g_pkBSTextureManager_011f91a8;
}

extern "C" int g_pkNodeNameSkinnedDecalNode;

// @fnv 0x004a2c60
// src: XBOX_PDB 0x004a2c60
int __cdecl FixedStrings_QSkinnedDecalNode()
{
    return g_pkNodeNameSkinnedDecalNode;
}

struct DestroyDecalEmitter_M
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void Reset_Class_0066b0d0(int v);
    ~DestroyDecalEmitter_M();
};
struct DestroyDecalEmitter_Class
{
    int pad[3];
    DestroyDecalEmitter_M m_iThirdValue;
    ~DestroyDecalEmitter_Class();
};
// @fnv 0x004a2cf0
// src: GUESS 0x004a2cf0 (confidence: medium)
// pdb: BGSDecalEmitter::~BGSDecalEmitter | BGSDecalManager.obj | debug, object-file run extension, low
DestroyDecalEmitter_Class::~DestroyDecalEmitter_Class()
{
    m_iThirdValue.Reset_Class_0066b0d0(0);
}

extern int g_iNonSkinnedDecalsThisFrame;
extern int g_iSkinnedDecalsThisFrame;
extern int g_iSimpleDecalCount;
extern int g_uiSkinDecalCount;

void* __cdecl BGSDecalManager_GetInstance();

struct ImageSpaceManager
{
    int __thiscall Modelloader_GetReferencedThis();
};
struct NiTPointerListBase_NiTPointerAllocator_unsigned_int_RaceSexMenu_MenuOption
{
    int* __thiscall NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(int* out);
};
struct DeleteDecalEmitter_Class
{
    int __thiscall DeleteDecalEmitter(int flag);
};
struct RemoveAll_Class
{
    void __thiscall RemoveAll_004ed900();
};

// @fnv 0x004a42a0
// src: XBOX_RETAIL_PDB 0x004a42a0
// pdb: BGSDecalManager::RemoveAllDecals | BGSDecalManager.obj | retail, upstream name already matches, high
// pdb locals: emitterList, iter, pemitter
void __cdecl BGSDecalManager_RemoveAllDecals()
{
    g_iNonSkinnedDecalsThisFrame = 0;
    g_iSkinnedDecalsThisFrame = 0;
    g_iSimpleDecalCount = 0;
    g_uiSkinDecalCount = 0;

    NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll((NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll_ListBase*)((char*)BGSDecalManager_GetInstance() + 8));
    char* kObj = (char*)BGSDecalManager_GetInstance() + 0x14;

    int cur_2 = ((ImageSpaceManager*)kObj)->Modelloader_GetReferencedThis();
    while (cur_2 != 0)
    {
        int a = *((NiTPointerListBase_NiTPointerAllocator_unsigned_int_RaceSexMenu_MenuOption*)kObj)->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(&cur_2);
        int b = a;
        int c2 = b;
        int r;
        if (c2 != 0)
        {
            r = ((DeleteDecalEmitter_Class*)c2)->DeleteDecalEmitter(1);
        }
        else
        {
            r = 0;
        }
    }
    ((RemoveAll_Class*)kObj)->RemoveAll_004ed900();
}

struct NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll_ListBase;
void __fastcall NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll(NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll_ListBase* self);
struct ObstacleBase
{
    ~ObstacleBase();
};
struct DestroyRoomPointerList_Class : ObstacleBase
{
    ~DestroyRoomPointerList_Class();
};
// Destructor that forwards to NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll, passing this as a list base.
// @fnv 0x004a44a0
// src: GUESS 0x004a44a0 (confidence: medium)
DestroyRoomPointerList_Class::~DestroyRoomPointerList_Class()
{
    NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll(reinterpret_cast<NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_RemoveAll_ListBase*>(this));
}

struct hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator_Elem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator_Elem();
};

struct hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator_Base
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator_Base(void* buf, int a, int count);
    ~hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator_Base();
};

struct hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator : hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator_Base
{
    hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator_Elem unk10[8];
    hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator(int a);
};

// Constructs the object by initializing its base with the inline array of 8 elements and the given count.
// @fnv 0x004a4730
// src: XBOX_DEBUG_PDB 0x004a4730
// pdb: hkInplaceArray<hkpWorldRayCastOutput,8,hkContainerHeapAllocator>::hkInplaceArray<hkpWorldRayCastOutput,8,hkContainerHeapAllocator> | BGSDecalManager.obj | debug, call graph, medium
// pdb params: size
hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator::hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator(int a) : hkInplaceArray_hkpWorldRayCastOutput_8_hkContainerHeapAllocator_Base(unk10, a, 8)
{}

// A tiny flag holder: one byte of state plus the query that asks the audio
// subsystem for a stream owned by the caller.
struct AudioSource
{
    bool m_bEnableState;
    void* __thiscall hkContainerHeapAllocator_get(void* pOwner);
};

// The object that owns the audio source.  The handle produced by the query is
// handed to the manager, which is called on this very object.
struct AudioOwner
{
    void* m_pObject;
    int m_iValue;
    int m_iFlags;
    void __thiscall hkArrayBase_hkpWorldRayCastOutput_clearAndDeallocate(void* pSource);
    void __thiscall hkArray_hkpWorldRayCastOutput_hkContainerHeapAllocator_clearAndDeallocate();
};

// Creates an empty AudioSource, obtains a source via get from this owner, and passes it to hkArrayBase_hkpWorldRayCastOutput_clearAndDeallocate.
// @fnv 0x004a4810
// src: XBOX_PDB 0x004a4810
void AudioOwner::hkArray_hkpWorldRayCastOutput_hkContainerHeapAllocator_clearAndDeallocate()
{
    AudioSource source = {};
    hkArrayBase_hkpWorldRayCastOutput_clearAndDeallocate(source.hkContainerHeapAllocator_get(this));
}

class TESObjectREFR;

class RefBoolMap4A8
{
  public:
    bool GetAt(TESObjectREFR* pkRef, bool& bValue);
    void SetAt(TESObjectREFR* pkRef, bool bValue);
};

extern RefBoolMap4A8 g_kRefBoolMap4A8;

// If the reference's bool in g_kRefBoolMap4A8 is unset or false, adds iAmount to **ppiCount and sets the reference's bool to true.
// @fnv 0x004a8b40
// src: XBOX_DEBUG_PDB 0x004a8b40
// pdb: BGSSceneInfo::TexUseCB | BGSSceneInfo.obj | debug, object-file gap fill, medium
// pdb params: apTexture, aulMemorySize, apParam
// pdb locals: pparam, bchecked, bfound, bignore
void AddToRefCountIfNotFlagged(TESObjectREFR* pkRef, int iAmount, int** ppiCount)
{
    int** ppiTarget = ppiCount;
    bool bFlagged = false;
    if (!g_kRefBoolMap4A8.GetAt(pkRef, bFlagged) || !bFlagged)
    {
        bool bSkipA = false;
        bool bSkipB = false;
        if (!bSkipB || !bSkipA)
        {
            **ppiTarget += iAmount;
            g_kRefBoolMap4A8.SetAt(pkRef, true);
        }
    }
}

class NiTMap_NiTexture_TEX_USER_DATA_base
{
  public:
    virtual void unk00();
    ~NiTMap_NiTexture_TEX_USER_DATA_base();
    int unk04;
};

class NiTMap_NiTexture_TEX_USER_DATA : public NiTMap_NiTexture_TEX_USER_DATA_base
{
  public:
    virtual ~NiTMap_NiTexture_TEX_USER_DATA();
    void unk08();
};

// Calls unk08() during destruction of the object.
// @fnv 0x004a9850
// src: XBOX_DEBUG_PDB 0x004a9850
// pdb: NiTMap<NiTexture *,TEX_USER_DATA *>::~NiTMap<NiTexture *,TEX_USER_DATA *> | BGSSceneInfo.obj | debug, call graph (shared callers), high
NiTMap_NiTexture_TEX_USER_DATA::~NiTMap_NiTexture_TEX_USER_DATA()
{
    this->unk08();
}

struct C4A9A60Entry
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
};

class C4A9A60Array
{
  public:
    int unk00;
    C4A9A60Entry* m_pUserData;

    int AllocIndex();
    void Construct(C4A9A60Entry* pkEntries, int iCount);
    int AddEntry(const C4A9A60Entry& kEntry);
};

// Allocates a slot in the entry array, constructs it, copies the given entry into it, and returns the slot index.
// @fnv 0x004a9a60
// pdb: DFALL<NiTMapItem<NiTexture *,TEX_USER_DATA *> >::Allocate | BGSSceneInfo.obj | debug, object-file run extension, low
int C4A9A60Array::AddEntry(const C4A9A60Entry& kEntry)
{
    int iIndex = AllocIndex();
    Construct(&m_pUserData[iIndex], 1);
    m_pUserData[iIndex] = kEntry;
    return iIndex;
}

struct ScanItem64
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
    ScanItem64();
    int ClearToZero();
};

void* __cdecl operator new(unsigned int size, void* placement) throw();
void __cdecl operator delete(void* p, void* placement) throw();

struct ConstructScanItems_Class
{
    int unk00;

    void ConstructScanItems(int base, unsigned int count);
};

// Placement-constructs count ScanItem64 objects at base, each 64 bytes apart.
// @fnv 0x004a9ab0
// pdb: BSSimpleArray<SCENE_INFO_DATA_STRUCT,1024>::AddUninitialized | BGSSceneInfo.obj | debug, object-file run extension, low
// pdb locals: inewSize
void ConstructScanItems_Class::ConstructScanItems(int base, unsigned int count)
{

    for (unsigned int i = 0; i < count; ++i)
    {
        new ((char*)base + (i << 6)) ScanItem64();
    }
}

struct Base
{
    int a;
    virtual ~Base();
};
struct dtor_Class : Base
{
    void Cleanup();
    virtual ~dtor_Class();
};
// @fnv 0x004a9cc0
// pdb: NiTMap<NiTexture *,bool>::~NiTMap<NiTexture *,bool> | BGSSceneInfo.obj | debug, object-file run extension, low
dtor_Class::~dtor_Class()
{
    Cleanup();
}

struct DestroyActorBaseMapBase_Class
{
    virtual ~DestroyActorBaseMapBase_Class();
};

struct DestroyActorBaseMap_Class : DestroyActorBaseMapBase_Class
{
    virtual ~DestroyActorBaseMap_Class();
    void __thiscall RemoveAll_00438af0();
};

// Destructor that calls RemoveAll_00438af0 before the object is destroyed.
// @fnv 0x004a9f60
// src: GUESS 0x004a9f60 (confidence: high)
// pdb: NiTMap<TESActorBase *,bool>::~NiTMap<TESActorBase *,bool> | BGSSceneInfo.obj | debug, object-file run extension, low
DestroyActorBaseMap_Class::~DestroyActorBaseMap_Class()
{
    RemoveAll_00438af0();
}

class Ref_cls;
class Vt_cls
{
  public:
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
    virtual void v3a(Ref_cls* a);
};
class Ref_cls
{
  public:
    Vt_cls* NiAVObject_GetParent();
};
class Obj2_cls
{
  public:
    void ShadowSceneNode_RemoveObject(Ref_cls* p);
};
void __cdecl RecursivelyRemoveAllDecals(Ref_cls* apRoot);
Obj2_cls* __cdecl GetShadowSceneNodeForIndex_00450b80(int a);
void __cdecl bhkWorld_RemoveObjects(Ref_cls* apObject, int abRecurse, int abForce);

// @fnv 0x004ab0c0
// src: XBOX_RETAIL_PDB 0x004ab0c0
// pdb: BipedAnim::RunBiped3DDetach | BipedAnim.obj | retail, upstream name already matches, high
// pdb params: ap3D
void __cdecl BipedAnim_RunBiped3DDetach(Ref_cls* ap3D)
{
    Vt_cls* v;
    if (ap3D == 0)
        return;
    RecursivelyRemoveAllDecals(ap3D);
    GetShadowSceneNodeForIndex_00450b80(0)->ShadowSceneNode_RemoveObject(ap3D);
    if (ap3D->NiAVObject_GetParent() != 0)
    {
        bhkWorld_RemoveObjects(ap3D, 1, 0);
        v = (Vt_cls*)ap3D->NiAVObject_GetParent();
        v->v3a(ap3D);
    }
}

struct Pn4afe
{
    int unk00;
    NiPointer<NiAVObject>* unk04;
    unsigned short unk08;
    unsigned short unk0A;
    void TrimTrailingNullPointers();
};

// Decrements unk0A while the last entry of the unk04 pointer array is null, stopping at the first non-null entry or zero.
// @fnv 0x004afe50
// src: XBOX_RETAIL_PDB 0x004afe50
// pdb: NiTArray<NiPointer<NiAVObject>,NiTNewInterface<NiPointer<NiAVObject> > >::Compact | BipedAnim.obj | retail, call graph, high
// pdb locals: pSaveBase, j, i
void Pn4afe::TrimTrailingNullPointers()
{
    while (unk0A > 0)
    {
        if (((const NiPointerComparisons<NiAVObject>*)&unk04[unk0A - 1])->Differs(NiPointer<NiAVObject>(0)))
        {
            break;
        }
        unk0A--;
    }
}

// @fnv 0x004affa0
// pdb: NiPointer<NiSkinPartition>::~NiPointer<NiSkinPartition> | BipedAnim.obj | debug, object-file run extension, low
template <>
NiTPointerMap<NiObject*, NiObject*>::~NiTPointerMap()
{
    RemoveAll();
}

struct GetSize_Class
{
    unsigned int GetShortAtOffsetA();
};

void __cdecl TESFile_FreeDecompressedBuffer(void* p);

struct Guard_b9135
{
    ~Guard_b9135();
};

struct Base_b9135
{
    virtual ~Base_b9135();
};

class BSAnimNoteReceiver : public Base_b9135
{
  public:
    virtual ~BSAnimNoteReceiver();
    virtual void DestroyAndFreeElements_vslot();

    char unk04[4];
    Guard_b9135 m_08;
};

// @fnv 0x004b0480
// src: GUESS 0x004b0480 (confidence: medium)
BSAnimNoteReceiver::~BSAnimNoteReceiver()
{
    unsigned int count = ((GetSize_Class*)((char*)this + 8))->GetShortAtOffsetA();
    for (unsigned int i = 0; i < count; ++i)
    {
        void* p = ((PopElement_Class*)((char*)this + 8))->PopElement();
        void* q = p;
        TESFile_FreeDecompressedBuffer(q);
    }
}

struct S__Queue_Class_004b0cf0
{
    void IncRefCount();
    void DecRefCount();
};
struct BSSimpleList_NiPointer_BSTempEffect_Queue
{
    ~BSSimpleList_NiPointer_BSTempEffect_Queue();
    bool IsEmpty();
    void Push(const NiPointer<S__Queue_Class_004b0cf0>& p);
    void Pop();
};
struct S__Queue_Class
{
    int unk00;
    BSSimpleList_NiPointer_BSTempEffect_Queue q;
    ~S__Queue_Class();
};
// Resets unk00 to 0, then repeatedly pushes a null NiPointer and pops until the queue q is empty.
// @fnv 0x004b0cf0
// pdb: BSClonePools::KillClones | BSClonePool.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSClonePools::ClonePool::~ClonePool
// pdb params: apLoadedObject, aiCloneCount
// pdb locals: plist, ppool, boldreporthit, pitem, i
S__Queue_Class::~S__Queue_Class()
{
    unk00 = 0;
    while (!q.IsEmpty())
    {
        {
            NiPointer<S__Queue_Class_004b0cf0> node(0);
            q.Push(node);
        }
        q.Pop();
    }
}

int __cdecl WaitForSingleObjectEx(void* p);

struct BSCloneReserver
{
    int unk00;
    int unk04;
    int unk08;
    void BSCloneReserver_DecRefCount();
};

// Calls WaitForSingleObjectEx on unk08; if it returns 0, calls DeleteCloneReserver(1) on this as a DeleteCloneReserver_Holder.
// @fnv 0x004b0ef0
// src: XBOX_RETAIL_PDB 0x004b0ef0
// pdb: BSCloneReserver::DecRefCount | BSClonePool.obj | retail, upstream name already matches, high
void BSCloneReserver::BSCloneReserver_DecRefCount()
{
    if (WaitForSingleObjectEx(&unk08) == 0)
    {
        void* cur = this;
        DeleteCloneReserver_Holder* holder = (DeleteCloneReserver_Holder*)cur;
        (holder != 0) ? holder->DeleteCloneReserver(1) : 0;
    }
}

namespace fnv_MakeTriangle {
void* __cdecl NiMalloc(unsigned int);

void __cdecl InitGeometryShader(NiAVObject* apObject, int abFaceGenModel, int abSkipPreCache);

// Builds a three-vertex NiTriShape from three points and a color, optionally attaching a lighting property and initializing the geometry shader.
// @fnv 0x004b3570
// src: XBOX_RETAIL_PDB 0x004b3570
// pdb: MakeTriangle | GlobalFunc.obj | retail, upstream name already matches, high
// pdb params: aPt1, aPt2, aPt3, aColor, abWithNoLightingProp
// pdb locals: ptrilist, ptri, pverts, pcolors, pshprop
NiTriShape* __cdecl MakeTriangle(NiPoint3 aPt1, NiPoint3 aPt2, NiPoint3 aPt3, const NiColorA& aColor,
                                 bool abWithNoLightingProp)
{
    NiPoint3* aPVerts = new NiPoint3[3];
    aPVerts[0] = aPt1;
    aPVerts[1] = aPt2;
    aPVerts[2] = aPt3;
    NiColorA* pColors2 = new NiColorA[3];
    pColors2[0] = aColor;
    pColors2[1] = aColor;
    pColors2[2] = aColor;
    unsigned short* pTris = (unsigned short*)NiMalloc(12);
    pTris[0] = 0;
    pTris[1] = 2;
    pTris[2] = 1;
    pTris[3] = 0;
    pTris[4] = 1;
    pTris[5] = 2;
    NiTriShape* pShape_ = new NiTriShape(3, (NiPoint3*)aPVerts, 0, (void*)pColors2, (NiPoint2*)0, 0, 0, 2, pTris);
    if (abWithNoLightingProp)
    {
        BSShaderNoLightingProperty* pProp2 = new BSShaderNoLightingProperty;
        pShape_->AttachProperty(reinterpret_cast<NiObject*>(pProp2));
        InitGeometryShader(pShape_, 0, 0);
    }
    return pShape_;
}
}  // namespace fnv_MakeTriangle

struct NiGeometry_Source
{
    unsigned short NiGeometry_GetVertexCount();
    int NiAVObject_GetWorldRotate();
    int NiGeometry_View();
};

int __cdecl NiProcessorSpecificCode_ms_pPointsTransform_(unsigned short a1, int a2, int a3, int a4);

// Allocates an array of points sized by source->GetVertexCount() and fills it via NiProcessorSpecificCode_ms_pPointsTransform_, returning null if source is null or its count is zero.
// @fnv 0x004b4910
// src: XBOX_DEBUG_PDB 0x004b4910
// pdb: CreateWorldVertices | GlobalFunc.obj | debug, call graph, medium
// pdb params: apGeom
// pdb locals: preturn
NiPoint3* __cdecl CreateElementArray(NiGeometry_Source* source)
{
    NiPoint3* elements = 0;
    if (!source || !source->NiGeometry_GetVertexCount())
    {
        return 0;
    }
    elements = new NiPoint3[source->NiGeometry_GetVertexCount()];
    NiProcessorSpecificCode_ms_pPointsTransform_(source->NiGeometry_GetVertexCount(), source->NiGeometry_View(), (int)elements, source->NiAVObject_GetWorldRotate());
    return elements;
}

// Log a heading and the machine's computer name.

extern "C" __declspec(dllimport) int __stdcall GetUserNameA(char* lpBuffer, unsigned long* pcbBuffer);
extern "C" int __cdecl sprintf(char* pcBuffer, const char* pcFormat, ...);

void __cdecl B4A30Log(const char* pcFormat, ...);
const char* __cdecl PrepareScriptMessage(const char* pcText, bool bUnk);

extern char g_acB4A30ComputerName[];

// Retrieves the computer name, logs the heading, then logs a formatted "Computer Name: %s" line using the prepared script message.
// @fnv 0x004b4a30
// src: COMMUNITY 0x004b4a30
void __cdecl FillUserNameGlobal(const char* pcHeading)
{
    char acLine[264];
    unsigned long ulSize = 260;
    if (GetUserNameA(g_acB4A30ComputerName, &ulSize))
    {
        B4A30Log("%s", pcHeading);
        sprintf(acLine, "Computer Name: %s", PrepareScriptMessage(g_acB4A30ComputerName, false));
        B4A30Log(acLine);
    }
}

struct FNVForm
{
    int __thiscall GetMinLevel_00441110();
};

extern void* __cdecl NiShadeProperty_GetType();

struct FNVNode
{
    virtual void R00();
    virtual void R04();
    virtual void R08();
    virtual int IsBranch();
    virtual void R10();
    virtual void R14();
    virtual int IsTerminalNode();

    unsigned int __thiscall GetArrayCount();
    FNVNode* __thiscall NiNode_GetAt(unsigned int i);
    FNVForm* __thiscall NiAVObject_GetProperty(void* context);
};

// Recursively walks child nodes; for leaf nodes with a form whose GetMinLevel_00441110 value is 8-12, returns that form pointer as an unsigned int.
// @fnv 0x004b55e0
// pdb: FindPerPixelLighting_Recurse | GlobalFunc.obj | retail, object-file run extension, low
// pdb params: apNode
// pdb locals: icount, pretprop, iindex, pobj, pnode, pproperty, pchildgeom, plightingProperty
unsigned int __cdecl FindAcceptedForm(FNVNode* root)
{
    unsigned int found = 0;
    if (root->GetArrayCount() == 0)
        return 0;

    unsigned int count = root->GetArrayCount();
    for (unsigned int index = 0; index < count; ++index)
    {
        if (found != 0)
            return found;

        FNVNode* node = root->NiNode_GetAt(index);
        if (node == 0)
            continue;

        if (node->IsBranch())
        {
            FNVNode* branch = node;
            found = FindAcceptedForm(branch);
        }
        else if (node->IsTerminalNode())
        {
            FNVNode* leaf = node;
            FNVForm* form = leaf->NiAVObject_GetProperty(NiShadeProperty_GetType());
            if (form != 0)
            {
                unsigned int accepted =
                    (unsigned int)form &
                    ((form == 0 ? 0 : (form->GetMinLevel_00441110() >= 8 && form->GetMinLevel_00441110() <= 12)) ? ~0u : 0u);
                if (accepted)
                    return accepted;
            }
        }
    }

    return found;
}

void* __cdecl NiMalloc_00aa1070(unsigned int size);
void __cdecl ourMemset(void* p, int fill, unsigned int size);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_IUVertexDist_vtable;

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_Class
{
    int m_00;
    int m_04;
    void* m_08;
    unsigned int m_0C;
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_Class* NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist(int count);
};

// Initialises the object: stores a global pointer and count, allocates count*4 bytes, zero-fills them and stores the pointer.
// @fnv 0x004b99b0
// src: XBOX_PDB 0x004b99b0
// pdb: NiPointer<BSShaderPPLightingProperty::TextureEffectData>::NiPointer<BSShaderPPLightingProperty::TextureEffectData> | GlobalFunc.obj | debug, object-file run extension, low
// pdb params: pObject
NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_Class* NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_Class::NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist(int count)
{
    m_00 = (int)&NiTMapBase_V_DFALL_V_NiTMapItem_IUVertexDist_vtable;
    m_04 = count;
    m_0C = 0;
    unsigned int size = m_04 << 2;
    m_08 = NiMalloc_00aa1070(size);
    ourMemset(m_08, 0, m_04 << 2);
    return this;
}

struct SetOrInsert_Val
{
    int a;
    int b;
    int c;
};

struct SetOrInsert_Item;

struct SetOrInsert_Class
{
    virtual void vfn_00()
    {}
    virtual unsigned int vfn_04(unsigned int key)
    {
        return 0;
    }
    virtual bool vfn_08(unsigned int key, unsigned int itemKey)
    {
        return false;
    }
    virtual void vfn_0c(SetOrInsert_Item* item, unsigned int key, SetOrInsert_Val value)
    {}
    virtual void vfn_10()
    {}
    virtual SetOrInsert_Item* vfn_14()
    {
        return 0;
    }
    unsigned int m_uiHashSize;
    SetOrInsert_Item** m_ppkHashTable;
    unsigned int m_uiCount;
    void __thiscall SetOrInsert(unsigned int key, SetOrInsert_Val value);
};

struct SetOrInsert_Item
{
    SetOrInsert_Item* m_pkNext;
    unsigned int m_key;
    SetOrInsert_Val m_val;
};

// @fnv 0x004b9a20
void __thiscall SetOrInsert_Class::SetOrInsert(unsigned int key, SetOrInsert_Val value)
{
    unsigned int hash2 = this->vfn_04(key);
    SetOrInsert_Item* p2 = this->m_ppkHashTable[hash2];
    int i = 0;
    while (p2)
    {
        i = i + 1;
        if (this->vfn_08(key, p2->m_key))
        {
            p2->m_val = value;
            return;
        }
        p2 = p2->m_pkNext;
    }
    p2 = this->vfn_14();
    this->vfn_0c(p2, key, value);
    p2->m_pkNext = this->m_ppkHashTable[hash2];
    this->m_ppkHashTable[hash2] = p2;
    this->m_uiCount = this->m_uiCount + 1;
}

struct TableValue
{
    int first;
    int second;
    int third;
};
struct DataBufferInfo
{
    DataBufferInfo* next;
    int key;
    TableValue value;
};
struct HashTableBase
{
    virtual void Reserved();
    virtual unsigned int FindBucket(int key);
    unsigned int bucketCount;
    DataBufferInfo** buckets;
    void GetNextEntry(DataBufferInfo** iterator, int* keyOut, TableValue* valueOut);
};
// Reads the current node's key and value into the outputs, then advances the iterator to the next node or the next non-empty bucket.
// @fnv 0x004b9bf0
void HashTableBase::GetNextEntry(DataBufferInfo** iterator, int* keyOut, TableValue* valueOut)
{
    unsigned int bucketIndex;
    DataBufferInfo* node = *iterator;
    *keyOut = node->key;
    *valueOut = node->value;
    if (node->next != 0)
    {
        *iterator = node->next;
    }
    else
    {
        bucketIndex = FindBucket(node->key);
        ++bucketIndex;
        for (; bucketIndex < bucketCount; ++bucketIndex)
        {
            node = buckets[bucketIndex];
            if (node != 0)
            {
                *iterator = node;
                return;
            }
        }
        *iterator = 0;
    }
}

struct Base_b9225
{
    virtual ~Base_b9225();
    int unk04;
    int unk08;
    int unk0C;
};

struct NiTMap_unsigned_int_VertexDist : Base_b9225
{
    void __thiscall RemoveAll_00438af0();
    virtual ~NiTMap_unsigned_int_VertexDist();
};

// Destructor that calls RemoveAll_00438af0 before destroying the base object.
// @fnv 0x004b9cd0
// src: XBOX_DEBUG_PDB 0x004b9cd0
// pdb: NiTMap<unsigned int,VertexDist>::~NiTMap<unsigned int,VertexDist> | GlobalFunc.obj | debug, call graph, high
NiTMap_unsigned_int_VertexDist::~NiTMap_unsigned_int_VertexDist()
{
    RemoveAll_00438af0();
}

struct NodePtr_NodePtr
{
    void* m_pObject;
    NodePtr_NodePtr(void* object);
    ~NodePtr_NodePtr();
    NodePtr_NodePtr& operator=(void* object);
};

struct GridArray_Base
{
    void* unk04;
    void* unk08;
    void* unk0C;
    GridArray_Base();
    virtual ~GridArray_Base();
    void NodePtr_004ba280_2(int value);
    unsigned int NodePtr_004ba280();
};

void GridCellArray_FixGridsToLoadINISetting();
void* __cdecl memset(void*, int, unsigned int);
extern char g_bCanopyShadowMaskCleared;

struct GridCellArray_View : GridArray_Base
{
    int* grid;
    NiPoint3 origin;
    bool bFlag;
    NodePtr_NodePtr m_pController;
    GridCellArray_View();
    virtual ~GridCellArray_View();
};

// @fnv 0x004ba280
// pdb: GridCellArray::GridCellArray | GridCell.obj | debug, object-file run extension, low
GridCellArray_View::GridCellArray_View() : m_pController(0)
{
    GridCellArray_FixGridsToLoadINISetting();
    NodePtr_004ba280_2(*uGridsToLoad.Int());
    grid = new int[NodePtr_004ba280() * NodePtr_004ba280()];
    memset(grid, 0, NodePtr_004ba280() * 4 * NodePtr_004ba280());
    origin = NiPoint3(0.0f, 0.0f, 0.0f);
    g_bCanopyShadowMaskCleared = 1;
    m_pController = 0;
    bFlag = false;
}

extern const NiPoint3 NiPoint3_ZERO_v;

struct ConstructDecalCreationData_Class
{
    NiPoint3 pos0;
    NiPoint3 pos1;
    NiPoint3 pos2;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    float unk38;
    float unk3C;
    float unk40;
    float unk44;
    int unk48;
    float unk4C;
    int unk50;
    float unk54;
    float unk58;
    float unk5C;
    NiPoint3 scale;
    int unk6C;
    bool unk70;
    bool unk71;
    bool unk72;
    bool unk73;
    bool unk74;
    bool unk75;
    bool unk76;
    bool unk77;
    bool unk78;
    bool unk79;
    ConstructDecalCreationData_Class();
};

// Initialises the object's positions to zero, sets default flags, numeric fields and a unit scale.
// @fnv 0x004a37b0
// src: GUESS 0x004a37b0 (confidence: medium)
ConstructDecalCreationData_Class::ConstructDecalCreationData_Class() : scale(0.0f, 0.0f, 0.0f)
{
    pos0 = NiPoint3_ZERO_v;
    pos1 = NiPoint3_ZERO_v;
    pos2 = NiPoint3_ZERO_v;
    unk24 = 0;
    unk28 = 0;
    unk2C = 0;
    unk30 = 0;
    unk34 = -1;
    unk38 = 0.0f;
    unk3C = 0.0f;
    unk40 = 0.0f;
    unk44 = 0.0f;
    unk70 = false;
    unk71 = false;
    unk72 = true;
    unk48 = 0;
    unk73 = false;
    unk4C = 0.0f;
    unk76 = false;
    unk50 = 0;
    unk74 = true;
    unk75 = false;
    unk54 = 4.0f;
    unk58 = 15.0f;
    unk5C = 16.0f;
    scale = NiPoint3(1.0f, 1.0f, 1.0f);
    unk77 = false;
    unk78 = false;
    unk79 = false;
    unk6C = 0;
}

struct PopFront_node
{
    PopFront_node* m_pNext;
    PopFront_node* m_pListObject;
    NiPointer<NiNode> m_08;
};

class PopFront_Class
{
  public:
    PopFront_node* m_pHead;
    PopFront_node* m_pTail;
    unsigned int m_uiCount;

    void NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_DeleteItem(PopFront_node* node);
    NiPointer<NiNode> PopFront();
};

// @fnv 0x004a4860
// pdb: DECAL_CREATION_DATA::DECAL_CREATION_DATA | BGSDecalManager.obj | retail, object-file run extension, low
NiPointer<NiNode> PopFront_Class::PopFront()
{
    PopFront_node* node = m_pHead;
    m_pHead = m_pHead->m_pNext;
    if (m_pHead != 0)
    {
        m_pHead->m_pListObject = 0;
    }
    else
    {
        m_pTail = 0;
    }
    NiPointer<NiNode> item(node->m_08);
    NiTPointerListBase_NiTPointerAllocator_unsigned_int_NiPointer_BSMultiBoundRoom_DeleteItem(node);
    m_uiCount--;
    return item;
}

// @fnv 0x004b00a0
template <>
NiTPointerMap<NiObject*, bool>::~NiTPointerMap()
{
    RemoveAll();
}

void __cdecl PrepareObject(NiTriShape*, int, int);
// Builds an octahedron NiTriShape from six vertices and 24 indices around a given size and color, optionally attaching a lighting property.
// @fnv 0x004b29b0
// pdb: MakeTriPoint | GlobalFunc.obj | retail, object-file run extension, low
// pdb params: afDrawSize, aColor, abWithNoLightingProp
// pdb locals: ptrilist, ptri, pverts, pcolors, pshprop
NiTriShape* __cdecl CreateOctahedron(float size, const NiColorA* color, bool lighting)
{
    NiPoint3* indices = new NiPoint3[6];
    indices[0] = NiPoint3(0.0f, 0.0f, float(size * 1.4142135381698608));
    indices[1] = NiPoint3(-size, size, 0.0f);
    indices[2] = NiPoint3(size, size, 0.0f);
    indices[3] = NiPoint3(size, -size, 0.0f);
    indices[4] = NiPoint3(-size, -size, 0.0f);
    indices[5] = NiPoint3(0.0f, 0.0f, float(-size * 1.4142135381698608));
    NiColorA* colors = new NiColorA[6];
    colors[0] = *color;
    colors[1] = *color;
    colors[2] = *color;
    colors[3] = *color;
    colors[4] = *color;
    colors[5] = *color;
    unsigned short* shape = (unsigned short*)NiMalloc(48);
    shape[0] = 0;
    shape[1] = 2;
    shape[2] = 1;
    shape[3] = 0;
    shape[4] = 3;
    shape[5] = 2;
    shape[6] = 0;
    shape[7] = 4;
    shape[8] = 3;
    shape[9] = 0;
    shape[10] = 1;
    shape[11] = 4;
    shape[12] = 1;
    shape[13] = 2;
    shape[14] = 5;
    shape[15] = 2;
    shape[16] = 3;
    shape[17] = 5;
    shape[18] = 3;
    shape[19] = 4;
    shape[20] = 5;
    shape[21] = 4;
    shape[22] = 1;
    shape[23] = 5;
    NiTriShape* vertices = new NiTriShape(6, (NiPoint3*)indices, 0, (void*)colors, (NiPoint2*)0, 0, 0, 8, shape);
    if (lighting)
    {
        BSShaderNoLightingProperty* property = new BSShaderNoLightingProperty;
        vertices->NiAVObject_AttachProperty((NiObject*)property);
        PrepareObject(vertices, 0, 0);
    }
    return vertices;
}

void* operator new[](unsigned int);
void operator delete[](void*);
void* NiMalloc_00aa1070(unsigned int);
void PrepareObject(NiTriShape*, int, int);
// Builds an 8-vertex box mesh from eight corner positions and a color, with 72 triangle indices, and optionally attaches extra data.
// @fnv 0x004b2eb0
// pdb: MakeQuadBox | GlobalFunc.obj | retail, object-file run extension, low
// pdb params: aPoint1, aPoint2, aPoint3, aPoint4, aPoint5, aPoint6, aPoint7, aPoint8, aColor, abWithNoLightingProp
// pdb locals: ptrilist, ptri, pverts, pcolors, pshprop
NiTriShape* CreateBoxMesh(const NiPoint3& aCorner0, const NiPoint3& aCorner1, const NiPoint3& aCorner2, const NiPoint3& aCorner3,
                      const NiPoint3& aCorner4, const NiPoint3& aCorner5, const NiPoint3& aCorner6, const NiPoint3& aCorner7,
                      const NiColorA& color, bool extra)
{
    NiPoint3* vertices2 = new NiPoint3[8];
    vertices2[0] = aCorner0;
    vertices2[1] = aCorner1;
    vertices2[2] = aCorner2;
    vertices2[3] = aCorner3;
    vertices2[4] = aCorner4;
    vertices2[5] = aCorner5;
    vertices2[6] = aCorner6;
    vertices2[7] = aCorner7;
    NiColorA* colors73 = new NiColorA[8];
    colors73[0] = color;
    colors73[1] = color;
    colors73[2] = color;
    colors73[3] = color;
    colors73[4] = color;
    colors73[5] = color;
    colors73[6] = color;
    colors73[7] = color;
    unsigned short* indices21 = (unsigned short*)NiMalloc_00aa1070(144);
    indices21[0] = 0;
    indices21[1] = 2;
    indices21[2] = 1;
    indices21[3] = 0;
    indices21[4] = 3;
    indices21[5] = 2;
    indices21[6] = 0;
    indices21[7] = 7;
    indices21[8] = 3;
    indices21[9] = 0;
    indices21[10] = 4;
    indices21[11] = 7;
    indices21[12] = 1;
    indices21[13] = 4;
    indices21[14] = 0;
    indices21[15] = 1;
    indices21[16] = 5;
    indices21[17] = 4;
    indices21[18] = 2;
    indices21[19] = 5;
    indices21[20] = 1;
    indices21[21] = 2;
    indices21[22] = 6;
    indices21[23] = 5;
    indices21[24] = 3;
    indices21[25] = 6;
    indices21[26] = 2;
    indices21[27] = 3;
    indices21[28] = 7;
    indices21[29] = 6;
    indices21[30] = 4;
    indices21[31] = 7;
    indices21[32] = 6;
    indices21[33] = 4;
    indices21[34] = 6;
    indices21[35] = 5;
    indices21[36] = 0;
    indices21[37] = 1;
    indices21[38] = 2;
    indices21[39] = 0;
    indices21[40] = 2;
    indices21[41] = 3;
    indices21[42] = 0;
    indices21[43] = 3;
    indices21[44] = 7;
    indices21[45] = 0;
    indices21[46] = 7;
    indices21[47] = 4;
    indices21[48] = 1;
    indices21[49] = 0;
    indices21[50] = 4;
    indices21[51] = 1;
    indices21[52] = 4;
    indices21[53] = 5;
    indices21[54] = 2;
    indices21[55] = 1;
    indices21[56] = 5;
    indices21[57] = 2;
    indices21[58] = 5;
    indices21[59] = 6;
    indices21[60] = 3;
    indices21[61] = 2;
    indices21[62] = 6;
    indices21[63] = 3;
    indices21[64] = 6;
    indices21[65] = 7;
    indices21[66] = 4;
    indices21[67] = 6;
    indices21[68] = 7;
    indices21[69] = 4;
    indices21[70] = 5;
    indices21[71] = 6;
    NiTriShape* mesh1 = new NiTriShape(8, (NiPoint3*)vertices2, 0, (void*)colors73, (NiPoint2*)0, 0, 0, 24, indices21);
    if (extra)
    {
        BSShaderNoLightingProperty* data = new BSShaderNoLightingProperty;
        mesh1->NiAVObject_AttachProperty(reinterpret_cast<NiObject*>(data));
        PrepareObject(mesh1, 0, 0);
    }
    return mesh1;
}

namespace fnv_MakeLine {
// This geometry's construction cleanup passes its allocation size.
using ::NiMemObject;


struct NiLines_View : NiMemObject
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    unsigned int unkA4;
    unsigned int unkA8;
    unsigned int unkAC;
    unsigned int unkB0;
    unsigned int unkB4;
    unsigned int unkB8;
    unsigned int unkBC;
    unsigned int unkC0;
    NiLines_View(unsigned short, NiPoint3*, NiColorA*, void*, unsigned int, unsigned int, bool*);
    void NiAVObject_AttachProperty(BSShaderNoLightingProperty*);
};
void PrepareObject(NiLines_View*, unsigned int, unsigned int);

// @fnv 0x004b3890
// src: XBOX_RETAIL_PDB 0x004b3890
// pdb: MakeLine | GlobalFunc.obj | retail, upstream name already matches, high
// pdb params: aStart, aStartColor, aEnd, aEndColor, abWithNoLightingProp
// pdb locals: pverts, pcolors, pbools, plines, pshprop
NiLines_View* __cdecl MakeLine(const NiPoint3& aStart, const NiColorA& aStartColor,
                                   const NiPoint3& aEnd, const NiColorA& aEndColor, bool abWithNoLightingProp)
{
    NiPoint3* vertices = new NiPoint3[2];
    vertices[0] = aStart;
    vertices[1] = aEnd;
    NiColorA* colors = new NiColorA[2];
    colors[0] = aStartColor;
    colors[1] = aEndColor;
    // Each flag enables the outgoing segment from the corresponding vertex.
    bool* lines = new bool[2];
    lines[0] = true;
    lines[1] = false;
    // The geometry owns the vertex, color and segment buffers.
    NiLines_View* connections = new NiLines_View(2, vertices, colors, 0, 0, 0, lines);
    if (abWithNoLightingProp)
    {
        BSShaderNoLightingProperty* shader = new BSShaderNoLightingProperty;
        connections->NiAVObject_AttachProperty(shader);
        PrepareObject(connections, 0, 0);
    }
    return connections;
}
}  // namespace fnv_MakeLine

struct Query4a4
{
    unsigned char BSOcclusionQuery_GetResult(unsigned int* puiOut, int iFlag);
    ~Query4a4();
};
struct Entry4a4
{
    char pad[0x1c];
    Query4a4* m_pQuery;
};
struct EntryPtr4a4
{
    Entry4a4* Modelloader_GetReferencedThis();
};
struct List4a4
{
    unsigned int GetFlags_0044ddc0_2();
    void* Modelloader_GetReferencedThis();
    EntryPtr4a4* NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(void** ppPos);
};
struct Renderer4a4;
Renderer4a4* NiXenonRenderer_GetRenderer();
void __fastcall NiXenonRenderer_LockRenderer(Renderer4a4* p);
void __fastcall NiXenonRenderer_UnlockRenderer(Renderer4a4* p);
struct Owner4a4
{
    void* pad[2];
    List4a4 m_kNode;
    void BGSDecalManager_ClearPendingQueries();
};

// @fnv 0x004a4340
// src: XBOX_DEBUG_PDB 0x004a4340
// pdb: BGSDecalManager::ClearPendingQueries | BGSDecalManager.obj | debug, upstream name already matches, high
// pdb locals: prev, iter, pdecal, iresult
void Owner4a4::BGSDecalManager_ClearPendingQueries()
{
    if (m_kNode.GetFlags_0044ddc0_2() > 0)
    {
        NiXenonRenderer_LockRenderer(NiXenonRenderer_GetRenderer());
        void* pos = m_kNode.Modelloader_GetReferencedThis();
        while (pos)
        {
            void* pPrev = pos;
            Entry4a4* pkEntry = m_kNode.NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(&pos)->Modelloader_GetReferencedThis();
            if (pkEntry && pkEntry->m_pQuery)
            {
                unsigned int uiOut = 0;
                pkEntry->m_pQuery->BSOcclusionQuery_GetResult(&uiOut, 1);
                delete pkEntry->m_pQuery;
                pkEntry->m_pQuery = 0;
            }
        }
        NiXenonRenderer_UnlockRenderer(NiXenonRenderer_GetRenderer());
    }
}

struct BGSPrimitive_Target
{
    int __thiscall BSstrcat_00726070();
    NiPoint3 __thiscall GetRadii() const;
    NiColorA* __thiscall BGSPrimitive_GetColor(NiColorA* out);
    float __thiscall GetRadius() const;
};

extern void* __cdecl BGSPrimitive_CreateSphere(float afRadius, NiColorA* aColor);

// The game fills these aligned color buffers through its output routine;
// constructing NiColorA here would add initialization calls absent from the original.
// @fnv 0x004a4d40
// src: XBOX_RETAIL_PDB 0x004a4d40
// pdb: BGSPrimitive::Copy | BGSPrimitive.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: pprimitive, pt2Tmp, radii, color, colorTmp
void* __cdecl BGSPrimitive_Copy(BGSPrimitive_Target* apCopy)
{
    {
        void* bResult = 0;

        if (3 == apCopy->BSstrcat_00726070())
        {
            float colorA[sizeof(NiColorA) / sizeof(float)];
            {
                NiPoint3 w = apCopy->GetRadii() * 2.0f;
            }
            apCopy->BGSPrimitive_GetColor(reinterpret_cast<NiColorA*>(colorA));

            float kIter[sizeof(NiColorA) / sizeof(float)];
            {
                NiPoint2 point(apCopy->GetRadii().x * 2.0, apCopy->GetRadii().z * 2.0f);
                apCopy->BGSPrimitive_GetColor(reinterpret_cast<NiColorA*>(kIter));
                bResult = BGSPrimitivePlane_CreateObject((const float*)&point, (unsigned int)&kIter);
            }
        }

        if (apCopy->BSstrcat_00726070() == 1)
        {
            float colorA[sizeof(NiColorA) / sizeof(float)];
            {
                NiPoint3 point = apCopy->GetRadii() * 2.0f;
                apCopy->BGSPrimitive_GetColor(reinterpret_cast<NiColorA*>(colorA));
                bResult = BGSPrimitive_CreateBox(&point, (int)&colorA);
            }
        }

        if (apCopy->BSstrcat_00726070() == 2)
        {
            float cnt[sizeof(NiColorA) / sizeof(float)];
            apCopy->BGSPrimitive_GetColor(reinterpret_cast<NiColorA*>(cnt));
            bResult = BGSPrimitive_CreateSphere(apCopy->GetRadius(), reinterpret_cast<NiColorA*>(cnt));
        }

        return bResult;
    }
}

const NiFixedString& __cdecl FixedStrings_QDVPG();

struct NodeAB;
struct ExtraAB;

struct AVObjAB
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual NodeAB* GetAsNode();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void* GetAsTriBasedGeom();
    ExtraAB* GetExtraData(const NiFixedString& kKey);
    bool RemoveExtraDataByName(const NiFixedString& kName);
};

struct NodeAB : AVObjAB
{
    unsigned int GetArrayCount();
    AVObjAB* NiNode_GetAt(unsigned int i);
};

struct GeomAB : AVObjAB
{
    void* NiGeometry_GetSkinInstance();
};

struct ListAB
{
    void* Find(AVObjAB* const& rkKey, void* pvPos);
};

struct ExtraAB
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30;
    ListAB m_kList;
};

struct BipedAB
{
    AVObjAB* GetBoneNode(int iIndex);
    void BipedAnim_RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(AVObjAB* apRoot);
};

// @fnv 0x004ab130
// src: XBOX_RETAIL_PDB 0x004ab130
// pdb: BipedAnim::RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone | BipedAnim.obj | retail, upstream name already matches, high
// pdb params: apRoot
// pdb locals: pextra, pweaponBone, pdpvExtra, pgeom, pnode, i
void BipedAB::BipedAnim_RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(AVObjAB* apRoot)
{
    if (!apRoot)
        return;
    AVObjAB* pkRootNode = GetBoneNode(1);
    ExtraAB* pkExtra = pkRootNode->GetExtraData(FixedStrings_QDVPG());
    if (!pkExtra)
        return;
    if (apRoot->GetAsTriBasedGeom())
    {
        GeomAB* pkGeom = (GeomAB*)apRoot;
        ExtraAB* pkList = pkExtra;
        if (pkGeom->NiGeometry_GetSkinInstance())
        {
            if (pkList->m_kList.Find(pkGeom, 0))
                pkRootNode->RemoveExtraDataByName(FixedStrings_QDVPG());
        }
    }
    else
    {
        NodeAB* pkNode = apRoot->GetAsNode();
        if (pkNode)
        {
            for (unsigned int i = 0; i < pkNode->GetArrayCount(); i++)
                BipedAnim_RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(pkNode->NiNode_GetAt(i));
        }
    }
}

struct AGItem
{
    void* ExtraDataList_GetLeveledItem();
    void BaseExtraList_RemoveExtra(void* p, int n);
    bool IsEmpty();
};
struct AGNode
{
    AGItem** GetItem_ref_006815c0();
    AGNode* GetNext();
};
struct AGList : AGNode
{
    void RemoveMatchingItem(AGItem** ppItem);
};
struct AGOwner
{
    AGList* m_pEntries;
    void* ItemChange_RemoveLeveledItemExtra();
};

// @fnv 0x004bcd10
// src: XBOX_RETAIL_PDB 0x004bcd10
// pdb: ItemChange::RemoveLeveledItemExtra | InventoryChanges.obj | retail, object-file run extension, high
// pdb locals: pextralevel, pkFirst, pExtra
void* AGOwner::ItemChange_RemoveLeveledItemExtra()
{
    AGNode* pNode = m_pEntries;
    void* pResult = 0;
    while (pNode && *pNode->GetItem_ref_006815c0())
    {
        AGItem* pItem = *pNode->GetItem_ref_006815c0();
        if (pItem && pItem->ExtraDataList_GetLeveledItem())
        {
            pResult = pItem->ExtraDataList_GetLeveledItem();
            pItem->BaseExtraList_RemoveExtra(pResult, 0);
            if (pItem->IsEmpty())
                m_pEntries->RemoveMatchingItem(&pItem);
            pNode = m_pEntries;
        }
        pNode = pNode->GetNext();
    }
    return pResult;
}

class ListBase4A47B0
{
  public:
    ~ListBase4A47B0();
    void* m_pkHead;
    void* m_pkTail;
    unsigned int m_uiCount;
    void RemoveAll();
};
class DestroyListRemoveAll_Class : public ListBase4A47B0
{
  public:
    ~DestroyListRemoveAll_Class();
};

// Destructor that calls RemoveAll to clear the list before the object is destroyed.
// @fnv 0x004a47b0
// src: GUESS 0x004a47b0 (confidence: low)
DestroyListRemoveAll_Class::~DestroyListRemoveAll_Class()
{
    RemoveAll();
}

struct DestroyIntIntMap_PointerMapBase
{
    virtual void Slot00();
    ~DestroyIntIntMap_PointerMapBase();
};

struct DestroyIntIntMap_Class : DestroyIntIntMap_PointerMapBase
{
    void RemoveAll_00438af0();
    ~DestroyIntIntMap_Class();
};

// Destructor that calls RemoveAll_00438af0; the base destructor then runs implicitly.
// @fnv 0x004aa0f0
// src: GUESS 0x004aa0f0 (confidence: medium)
// pdb: NiTMap<int,int>::~NiTMap<int,int> | BGSSceneInfo.obj | debug, object-file run extension, low
DestroyIntIntMap_Class::~DestroyIntIntMap_Class()
{
    RemoveAll_00438af0();
}

class DestroyShadowLightMapBase_Class
{
  public:
    virtual ~DestroyShadowLightMapBase_Class();

    void RemoveAll_00438af0();
};

class DestroyShadowLightMap_Class : public DestroyShadowLightMapBase_Class
{
  public:
    virtual ~DestroyShadowLightMap_Class();
};

// @fnv 0x004aa280
// src: GUESS 0x004aa280 (confidence: high)
// pdb: NiTMap<ShadowSceneLight *,int>::~NiTMap<ShadowSceneLight *,int> | BGSSceneInfo.obj | debug, object-file run extension, low
DestroyShadowLightMap_Class::~DestroyShadowLightMap_Class()
{
    RemoveAll_00438af0();
}

struct ImageSpaceManager_View
{
    unsigned int value;
    ~ImageSpaceManager_View();
};
struct BGSPrimitive_View
{
    virtual ~BGSPrimitive_View();
    int m_0004, m_0008, m_000c, m_0010;
    int m_0014, m_0018, m_001c, m_0020;
    ImageSpaceManager_View m_0024;
    ImageSpaceManager_View m_0028;
    ImageSpaceManager_View m_002c;
    void __thiscall BGSPrimitive_ClearGeometryData();
};
// Destructor that calls ClearSlots.
// @fnv 0x004a4bd0
// src: XBOX_DEBUG_PDB 0x004a4bd0
// pdb: BGSPrimitive::~BGSPrimitive | BGSPrimitive.obj | debug, object-file gap fill, medium
BGSPrimitive_View::~BGSPrimitive_View()
{
    BGSPrimitive_ClearGeometryData();
}

void __cdecl _NiFree(void*);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectCELL_vtable;
struct NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool
{
    void* vtbl;
    int f04;
    void* p08;
    void __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_dtor();
};
// Stores &NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectCELL_vtable in the first member, calls RemoveAll treating this as an NiTPointerMap, then calls a function on p08.
// @fnv 0x004a99d0
// src: XBOX_DEBUG_PDB 0x004a99d0
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectCELL *,bool> >,TESObjectCELL *,bool>::~NiTMapBase<DFALL<NiTMapItem<TESObjectCELL *,bool> >,TESObjectCELL *,bool> | BGSSceneInfo.obj | debug, call graph (shared callers), high
void __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool::NiTMapBase_DFALL_NiTMapItem_TESObjectCELL_bool_TESObjectCELL_bool_dtor()
{
    *(void**)this = (void*)&NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectCELL_vtable;
    ((NiTPointerMap<void*, void*>*)(void*)this)->RemoveAll();
    _NiFree(p08);
}

struct NiTMap_TESActorBase_bool_NiTMap_GlobalObject
{
    virtual ~NiTMap_TESActorBase_bool_NiTMap_GlobalObject();
};
struct NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool : NiTMap_TESActorBase_bool_NiTMap_GlobalObject
{
    virtual ~NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool();
};
// @fnv 0x004a9ec0
// src: EXE 0x004a9ec0
// pdb: NiTMap<TESActorBase *,bool>::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool::~NiTMapBase_DFALL_NiTMapItem_TESActorBase_bool_TESActorBase_bool()
{}

struct NiTMapBase_DFALL_NiTMapItem_int_int_int_int
{
    virtual ~NiTMapBase_DFALL_NiTMapItem_int_int_int_int();
};
// @fnv 0x004aa050
// src: EXE 0x004aa050
// pdb: NiTMap<int,int>::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
NiTMapBase_DFALL_NiTMapItem_int_int_int_int::~NiTMapBase_DFALL_NiTMapItem_int_int_int_int()
{}

struct NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int
{
    virtual ~NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int();
};
// @fnv 0x004aa1e0
// src: EXE 0x004aa1e0
// pdb: NiTMap<ShadowSceneLight *,int>::`scalar deleting destructor' | BGSSceneInfo.obj | retail, vtable slot, high
NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int::~NiTMapBase_DFALL_NiTMapItem_ShadowSceneLight_int_ShadowSceneLight_int()
{}

struct NiTObjectArray_NiPointer_NiAVObject_GlobalObject
{
    ~NiTObjectArray_NiPointer_NiAVObject_GlobalObject();
};
struct NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_View : NiTObjectArray_NiPointer_NiAVObject_GlobalObject
{
    virtual ~NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_View();
};
// Destructor with an empty body; the base class destructor runs implicitly.
// @fnv 0x004b0190
// src: EXE 0x004b0190
// pdb: NiTObjectArray<NiPointer<NiAVObject> >::`scalar deleting destructor' | BipedAnim.obj | debug, vtable slot, medium
NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_View::~NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_View()
{}

#pragma pack(pop)
