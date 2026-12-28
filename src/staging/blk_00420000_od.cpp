
// src/staging/blk_00420000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#include <windows.h>
#include "../../include/BSStringT.h"
#define FNV64_NIPOINTER_INLINE_BODIES
#include "../../include/NiPointer.h"
#include "../../include/NiTMapBase.h"
#include "../../include/NiTPointerMap.h"
#include "../../include/NiTMap.h"
// The legacy layout helpers overlap the shared scene-object templates.
#include "../../include/layout_support.h"
#define FNV64_BSSIMPLELIST_DEFINED
#include "../../include/GO.h"
#include "../../include/NavMeshPtr.h"
#include "../../include/TESForm.h"
#include "../../include/TESModel.h"
#include "../../include/TESSound.h"
#include "../../include/BSExtraData.h"
#include "../../include/BaseExtraList.h"
#include "../../include/Bound.h"
#include "../../include/ExtraDataList.h"
#include "../../include/ExtraLock.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiInterpController.h"
#include "../../include/NiObjectNET.h"
#include "../../include/TESLeveledList.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESObjectTREE.h"
#include "../../include/BSMultiBoundAABB.h"
#include "../../include/BSMultiBoundOBB.h"
#include "../../include/BSMultiBound.h"
#include "../../include/BSSimpleArray.h"
#include "../../include/CombatTargetTimestamp.h"
#include "../../include/TESSaveLoadGame.h"

// The shared timestamp declares only its float constructor. This adapter
// names the game's default constructor without copying the timestamp layout.
struct DefaultTimestamp : CombatTargetTimestamp
{
    DefaultTimestamp();
};

struct HasLevCreaCalced_Class
{
    bool ExtraDataList_HasLevCreaCalced();
};

// @fnv 0x004216d0
// src: XBOX_DEBUG_PDB 0x004216d0
// pdb: ExtraDataList::HasLevCreaCalced | ExtraDataList.obj | debug, upstream name already matches, high
bool HasLevCreaCalced_Class::ExtraDataList_HasLevCreaCalced()
{
    return ((BaseExtraList*)this)->HasExtraData(0x2e);
}

struct BGSLoadFormBuffer_GetReconstructedForm_Class
{
    bool BGSLoadFormBuffer_GetReconstructedForm() const;
};

// @fnv 0x0042ce90
// src: COMMUNITY 0x0042ce90
bool BGSLoadFormBuffer_GetReconstructedForm_Class::BGSLoadFormBuffer_GetReconstructedForm() const
{
    return (*(const int*)((const char*)this + 0x28) & 8) ? true : false;
}

namespace fnv_RemoveInfoGeneral {
struct RemoveInfoGeneral_Class
{
    void ExtraDataList_RemoveInfoGeneral();
};

// @fnv 0x0042e040
// src: XBOX_DEBUG_PDB 0x0042e040
// pdb: ExtraDataList::RemoveInfoGeneral | ExtraDataList.obj | debug, upstream name already matches, high
void RemoveInfoGeneral_Class::ExtraDataList_RemoveInfoGeneral()
{
    ((BaseExtraList*)this)->RemoveExtra((unsigned char)0x4d);
}
}  // namespace fnv_RemoveInfoGeneral

namespace fnv_GetTalkingActorExtra {
struct ExtraDataList_View : BaseExtraList
{
    BSExtraData* ExtraDataList_GetTalkingActorExtra();
};
// @fnv 0x0042e110
// src: XBOX_DEBUG_PDB 0x0042e110
// pdb: ExtraDataList::GetTalkingActorExtra | ExtraDataList.obj | debug, call graph (shared callers), high
// pdb locals: pextra
BSExtraData* ExtraDataList_View::ExtraDataList_GetTalkingActorExtra()
{
    BSExtraData* result = BaseExtraList::GetExtraData(0x55);
    return result;
}
}  // namespace fnv_GetTalkingActorExtra

extern "C" void* __cdecl NiTMap_PAVTESObjectREFR_vtable;

struct NiTMap_TESObjectREFR_bool
{
    void* m_vtbl;
    void __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool(void* arg);
    void* __thiscall NiTMap_TESObjectREFR_bool_ctor(void* uiHashSize);
};

// Calls NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool on arg, sets m_vtbl to &NiTMap_PAVTESObjectREFR_vtable, and returns this.
// @fnv 0x0042f4e0
// src: XBOX_RETAIL_PDB 0x0042f4e0
// pdb: NiTMap<TESObjectREFR *,bool>::NiTMap<TESObjectREFR *,bool> | ExtraDataList.obj | retail, call graph, high
// pdb params: uiHashSize
void* __thiscall NiTMap_TESObjectREFR_bool::NiTMap_TESObjectREFR_bool_ctor(void* uiHashSize)
{
    NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool(uiHashSize);
    m_vtbl = &NiTMap_PAVTESObjectREFR_vtable;
    return this;
}

struct BSSimpleArray_NavMeshPtr_1024_DefaultEqualFunction_NavMeshPtr_Class
{
    void IsEqual(int);
};

// @fnv 0x0042ff10
// src: COMMUNITY 0x0042ff10
void BSSimpleArray_NavMeshPtr_1024_DefaultEqualFunction_NavMeshPtr(BSSimpleArray_NavMeshPtr_1024_DefaultEqualFunction_NavMeshPtr_Class* pTarget, int b)
{
    pTarget->IsEqual(b);
}

extern int F_0042f570_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
    void ResetVirtualTableAndClear();
};
// @fnv 0x0042ff80
// src: XBOX_DEBUG_PDB 0x0042ff80
// pdb: BSSimpleArray<TESBoundObject *,1024>::~BSSimpleArray<TESBoundObject *,1024> | ExtraDataList.obj | debug, call graph (shared callers), high
void ConstructNavMeshArray_GlobalObject::ResetVirtualTableAndClear()
{
    *(int*)this = (int)&F_0042f570_vtable;
    Clear(true);
}

extern void* ExtraHeadingTarget_vtable;

struct ExtraHeadingTarget_Class : public BSExtraData
{
    void ExtraHeadingTarget_Destruct();
};

// Sets the vtable pointer, zeroes the field at offset 0xc, then calls the BSExtraData destructor.
// @fnv 0x00435ef0
// src: XBOX_DEBUG_PDB 0x00435ef0
// pdb: ExtraHeadingTarget::~ExtraHeadingTarget | ExtraDataObjects.obj | debug, object-file gap fill, medium
void ExtraHeadingTarget_Class::ExtraHeadingTarget_Destruct()
{
    *reinterpret_cast<void**>(this) = &ExtraHeadingTarget_vtable;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0xc) = 0;
    this->BSExtraData::~BSExtraData();
}

struct GetFirstCrumb_Class
{
    void* ExtraFollowerSwimBreadcrumbs_GetFirstCrumb();
};

// @fnv 0x00437dd0
// src: XBOX_DEBUG_PDB 0x00437dd0
// pdb: ExtraFollowerSwimBreadcrumbs::GetFirstCrumb | ExtraDataObjects.obj | debug, upstream name already matches, high
void* GetFirstCrumb_Class::ExtraFollowerSwimBreadcrumbs_GetFirstCrumb()
{
    return *(void**)&((Bound*)((char*)this + 0x20))->GetItem_Class_006815c0();
}

extern int NiTMap_PAVWaterZone_vtable;
struct NiTMap_WaterZone_int_View
{
    void* p;
    void NiTMapBase_DFALL_NiTMapItem_WaterZone_int_WaterZone_int_NiTMapBase(void*);
    void* NiTMap_WaterZone_int_NiTMap(void* a);
};
// Calls NiTMapBase_DFALL_NiTMapItem_WaterZone_int_WaterZone_int_NiTMapBase with a, sets p to the address of NiTMap_PAVWaterZone_vtable, and returns this.
// @fnv 0x004383b0
// src: XBOX_DEBUG_PDB 0x004383b0
// pdb: NiTMap<WaterZone *,int>::NiTMap<WaterZone *,int> | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: uiHashSize
void* NiTMap_WaterZone_int_View::NiTMap_WaterZone_int_NiTMap(void* apArg)
{
    NiTMapBase_DFALL_NiTMapItem_WaterZone_int_WaterZone_int_NiTMapBase(apArg);
    p = &NiTMap_PAVWaterZone_vtable;
    return this;
}

extern "C" void __cdecl ConstructFactionMap(void*);
extern char _BSMap_PAVTESFaction_vtable;

struct BSMap_TESFaction_bool
{
    void* p;
    void* __thiscall BSMap_TESFaction_bool_BSMap(void* a);
};

// Calls ConstructFactionMap with this and a, sets p to the address of _BSMap_PAVTESFaction_vtable, and returns this.
// @fnv 0x004383e0
// src: XBOX_DEBUG_PDB 0x004383e0
// pdb: BSMap<TESFaction *,bool>::BSMap<TESFaction *,bool> | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: uiHashSize
void* __thiscall BSMap_TESFaction_bool::BSMap_TESFaction_bool_BSMap(void* apArg)
{
    ((void(__thiscall*)(void*, void*))ConstructFactionMap)(this, apArg);
    p = &_BSMap_PAVTESFaction_vtable;
    return this;
}

extern int BSSimpleArray_PAVDismemberedLimb_vtable;

struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
    AX* BSSimpleArray_DismemberedLimb_1024_BSSimpleArray();
};

// @fnv 0x00438570
// src: EXE 0x00438570
// pdb: BSSimpleArray<DismemberedLimb *,1024>::BSSimpleArray<DismemberedLimb *,1024> | ExtraDataObjects.obj | debug, object-file run extension, low
AX* AX::BSSimpleArray_DismemberedLimb_1024_BSSimpleArray()
{
    *reinterpret_cast<int*>(this) = (int)&BSSimpleArray_PAVDismemberedLimb_vtable;
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}

namespace fnv_BSSimpleArray_DismemberedLimb_1024 {
extern int BSSimpleArray_PAVDismemberedLimb_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
struct BSSimpleArray_DismemberedLimb_1024
{
    void BSSimpleArray_DismemberedLimb_1024_dtor();
};
// @fnv 0x004385a0
// src: XBOX_DEBUG_PDB 0x004385a0
// pdb: BSSimpleArray<DismemberedLimb *,1024>::~BSSimpleArray<DismemberedLimb *,1024> | ExtraDataObjects.obj | debug, call graph (shared callers), high
void BSSimpleArray_DismemberedLimb_1024::BSSimpleArray_DismemberedLimb_1024_dtor()
{
    *(int*)this = (int)&BSSimpleArray_PAVDismemberedLimb_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_BSSimpleArray_DismemberedLimb_1024

// @fnv 0x004385c0
// src: GUESS 0x004385c0 (confidence: high)
// pdb: BSSimpleArray<CombatTimeStamp,1024>::BSSimpleArray<CombatTimeStamp,1024> | ExtraDataObjects.obj | debug, object-file run extension, low
template <>
BSSimpleArray<CombatTargetTimestamp, 1024>::BSSimpleArray()
{
    _InitialSetup(0, 0);
}

namespace fnv_BSSimpleArray_unsigned_int_1024 {
extern int BSSimpleArray_I_0EAA_vtable;

struct ConstructNavMeshArray_GlobalObject
{
    int* p;
    void Clear(bool);
    void BSSimpleArray_unsigned_int_1024_Destruct();
};

// @fnv 0x00438690
// src: XBOX_DEBUG_PDB 0x00438690
// pdb: BSSimpleArray<unsigned int,1024>::~BSSimpleArray<unsigned int,1024> | ExtraDataObjects.obj | debug, call graph, medium
void ConstructNavMeshArray_GlobalObject::BSSimpleArray_unsigned_int_1024_Destruct()
{
    p = &BSSimpleArray_I_0EAA_vtable;
    Clear(true);
}
}  // namespace fnv_BSSimpleArray_unsigned_int_1024

void __cdecl Deallocate(void*);

struct BSMap_DWORD_bool_DeleteItem_Class
{
    void __thiscall BSMap_DWORD_bool_DeleteItem(void* p);
};

// Sets byte 8 of p to 0, then passes p to Deallocate.
// @fnv 0x00438940
// src: COMMUNITY 0x00438940
void __thiscall BSMap_DWORD_bool_DeleteItem_Class::BSMap_DWORD_bool_DeleteItem(void* p)
{
    ((char*)p)[8] = 0;
    void* tmp = p;
    Deallocate(tmp);
}

struct BSSimpleArray_NavMeshInfo_1024_ShouldGrow_Class
{
    char BSSimpleArray_NavMeshInfo_1024_ShouldGrow();
};

// @fnv 0x00438b90
// src: XBOX_PDB 0x00438b90
char BSSimpleArray_NavMeshInfo_1024_ShouldGrow_Class::BSSimpleArray_NavMeshInfo_1024_ShouldGrow()
{
    if (*(int*)((char*)this + 8) == *(int*)((char*)this + 12))
        return 1;
    return 0;
}

struct DestroyFullNameString_Class
{
    void BSStringT_Thunk();
};

struct DestroyMapMarkerData_Class : DestroyFullNameString_Class
{
    void DestroyMapMarkerData();
};

// @fnv 0x00438bf0
// src: GUESS 0x00438bf0 (confidence: medium)
// pdb: MapMarkerData::~MapMarkerData | MapMarkerData.obj | debug, object-file run extension, low
void DestroyMapMarkerData_Class::DestroyMapMarkerData()
{
    BSStringT_Thunk();
}

struct IsHiddenFlag_Class
{
    bool IsHiddenFlag();
};

// @fnv 0x00438f10
// src: GUESS 0x00438f10 (confidence: low)
bool IsHiddenFlag_Class::IsHiddenFlag()
{
    if (*(unsigned char*)((char*)this + 0xc) & 4)
        return true;
    else
        return false;
}

struct MapMarkerData_GetMarkerType_Class
{
    unsigned int MapMarkerData_GetMarkerType();
};

// @fnv 0x00438f30
// src: XBOX_PDB 0x00438f30
unsigned int MapMarkerData_GetMarkerType_Class::MapMarkerData_GetMarkerType()
{
    return *(unsigned short*)(this + 0xe);
}

struct NiProperty_Class
{
    void NiProperty_Destruct();
    void NiAlphaProperty_Destruct();
};

// @fnv 0x00439320
// src: XBOX_DEBUG_PDB 0x00439320
// pdb: NiAlphaProperty::~NiAlphaProperty | MultiBoundMarkerData.obj | debug, call graph, medium
void NiProperty_Class::NiAlphaProperty_Destruct()
{
    NiProperty_Destruct();
}

// @fnv 0x00439340
// src: XBOX_DEBUG_PDB 0x00439340
// pdb: NiAlphaProperty::SetSrcBlendMode | MultiBoundMarkerData.obj | debug, upstream name already matches, high
// pdb params: eSrcBlend
void NiObjectNET::NiAlphaProperty_SetSrcBlendMode(unsigned short eSrcBlend)
{
    SetField_00439360(eSrcBlend, 0x1e, 1);
}

// Calls SetField with the given unsigned short and the constants 0x1e0 and 5.
// @fnv 0x00439390
// src: XBOX_DEBUG_PDB 0x00439390
// pdb: NiAlphaProperty::SetDestBlendMode | MultiBoundMarkerData.obj | debug, upstream name already matches, high
// pdb params: eDestBlend
void NiObjectNET::NiAlphaProperty_SetDestBlendMode(unsigned short eDestBlend)
{
    SetField_00439360(eDestBlend, 0x1e0, 5);
}

// Stores the given NiPoint3 into the object at offset 0x18.
// @fnv 0x00439680
// src: COMMUNITY 0x00439680
void Bound::BSMultiBound_SetHalfExtents(const NiPoint3& aPoint)
{
    struct PointWords { unsigned int x, y, z; };
    *(PointWords*)((char*)this + 0x18) = *(const PointWords*)&aPoint;
}

struct NiZBufferProperty_IsEqualFast_Class
{
    unsigned short m_0018;
    bool __thiscall NiZBufferProperty_IsEqualFast(unsigned short* pArg);
};

// Compares the 16-bit value at offset 0x18 of this object with the same field of pArg and returns whether they are equal.
// @fnv 0x0043b260
// src: COMMUNITY 0x0043b260
bool __thiscall NiZBufferProperty_IsEqualFast_Class::NiZBufferProperty_IsEqualFast(unsigned short* pOther)
{
    return *(unsigned short*)((char*)this + 0x18) == *(unsigned short*)((char*)pOther + 0x18);
}

// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
struct TaskQueueInterface
{
    void SetTaskFlagDWord(bool, unsigned int);
    void NiAVObject_SetSelectiveUpdateTransformsOverride(bool bOverride);
};

// @fnv 0x0043b350
// src: XBOX_DEBUG_PDB 0x0043b350
// pdb: NiAVObject::SetSelectiveUpdateTransformsOverride | ModelLoader.obj | debug, upstream name already matches, high
// pdb params: bOverride
void TaskQueueInterface::NiAVObject_SetSelectiveUpdateTransformsOverride(bool bOverride)
{
    SetTaskFlagDWord(bOverride, 0x80);
}


struct hkpWorldObject_View
{
    void hkpWorldObject_markForRead();
};

// @fnv 0x0043b5b0
// src: XBOX_DEBUG_PDB 0x0043b5b0
// pdb: hkpWorldObject::markForRead | ModelLoader.obj | debug, upstream name already matches, high
void hkpWorldObject_View::hkpWorldObject_markForRead()
{
    ((TESForm*)((TESObjectTREE*)this)->GetData())->Revert(1);
}

struct AssignInternedString_Class
{
    AssignInternedString_Class* AssignInternedString(AssignInternedString_Class*);
};

struct NiControllerSequence_View
{
    void NiControllerSequence_SetName(AssignInternedString_Class* kName);
};

// @fnv 0x0043b9f0
// src: XBOX_DEBUG_PDB 0x0043b9f0
// pdb: NiControllerSequence::SetName | ModelLoader.obj | debug, upstream name already matches, high
// pdb params: kName
void NiControllerSequence_View::NiControllerSequence_SetName(AssignInternedString_Class* kName)
{
    ((AssignInternedString_Class*)((char*)this + 8))->AssignInternedString(kName);
}


struct BSAnimGroupSequence
{
    void BSAnimGroupSequence_SetAnimGroup(void* apAnimGroup);
};

// @fnv 0x0043baa0
// src: XBOX_DEBUG_PDB 0x0043baa0
// pdb: BSAnimGroupSequence::SetAnimGroup | ModelLoader.obj | debug, upstream name already matches, high
// pdb params: apAnimGroup
void BSAnimGroupSequence::BSAnimGroupSequence_SetAnimGroup(void* apAnimGroup)
{
    *(GO*)((char*)this + 0x74) = apAnimGroup;
}

bool __cdecl MLGetFlag_1(unsigned char);

struct QueuedHelmet
{
    bool __thiscall QueuedHelmet_GetFinishedQueuing();
};

// @fnv 0x0043fab0
// src: XBOX_DEBUG_PDB 0x0043fab0
// pdb: QueuedHelmet::GetFinishedQueuing | ModelLoader.obj | debug, upstream name already matches, high
bool __thiscall QueuedHelmet::QueuedHelmet_GetFinishedQueuing()
{
    return MLGetFlag_1(reinterpret_cast<unsigned char*>(this)[0x120]);
}

extern "C" void* __cdecl _NiFreeAlias(void*);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectREFR_vtable;

// @fnv 0x0042fee0
// src: XBOX_DEBUG_PDB 0x0042fee0
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,bool> >,TESObjectREFR *,bool>::~NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,bool> >,TESObjectREFR *,bool> | ExtraDataList.obj | debug, call graph (shared callers), high
template <>
NiTMapBase<DFALL<NiTMapItem<TESObjectREFR*, bool> >, TESObjectREFR*, bool>::~NiTMapBase()
{
    RemoveAll();
    _NiFreeAlias(m_ppkHashTable);
}

extern int ExtraTalkingActor_vtable;

struct ExtraTalkingActor : BSExtraData
{
    ExtraTalkingActor();
};

// Initialises the base with tag 0x55, installs the vtable pointer from ExtraTalkingActor_vtable, and zeroes the field at offset 0xc.
// @fnv 0x00436ac0
// src: XBOX_DEBUG_PDB 0x00436ac0
// pdb: ExtraTalkingActor::ExtraTalkingActor | ExtraDataObjects.obj | debug, call graph, high
ExtraTalkingActor::ExtraTalkingActor() : BSExtraData(0x55)
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0xc) = 0;
}

class WaterZone;
// RTTI at vtable 0x01016038 identifies NiTMapBase<DFALL<NiTMapItem<WaterZone*, int> >, WaterZone*, int>.
// @fnv 0x00438780
// src: XBOX_DEBUG_PDB 0x00438780
// pdb: NiTMapBase<DFALL<NiTMapItem<WaterZone *,int> >,WaterZone *,int>::~NiTMapBase<DFALL<NiTMapItem<WaterZone *,int> >,WaterZone *,int> | ExtraDataObjects.obj | debug, call graph (shared callers), high
template <>
NiTMapBase<DFALL<NiTMapItem<WaterZone*, int> >, WaterZone*, int>::~NiTMapBase()
{
    RemoveAll();
    _NiFreeAlias(m_ppkHashTable);
}


void __cdecl Deallocate(void*);
// Calls NavMeshPtr::~NavMeshPtr, then deallocates this if the flags bit 0 is set, and returns this.
// @fnv 0x0042ffa0
// src: GUESS 0x0042ffa0 (confidence: high)
void* __thiscall NavMeshPtr::DeleteNavMeshPtr(unsigned int flags)
{
    this->NavMeshPtr_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls the base cleanup, then frees this object when the flags bit 0 is set, and returns this.
// @fnv 0x0042ffd0
// src: EXE 0x0042ffd0
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,bool> >,TESObjectREFR *,bool>::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase<DFALL<NiTMapItem<TESObjectREFR*, bool> >, TESObjectREFR*, bool>*)this)->NiTMapBase::~NiTMapBase();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct ExtraHeadingTarget : public BSExtraData
{
    void* p;
    ExtraHeadingTarget(void* a);
};
// Initialises the object with base value 0x46, sets its vtable to ExtraHeadingTarget_vtable and stores the passed pointer in p.
// @fnv 0x00435ec0
// src: XBOX_DEBUG_PDB 0x00435ec0
// pdb: ExtraHeadingTarget::ExtraHeadingTarget | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: apRef
ExtraHeadingTarget::ExtraHeadingTarget(void* a) : BSExtraData(0x46)
{
    p = a;
}

struct ExtraRefractionProperty_Class : public BSExtraData
{
    float m_fValue;
    ExtraRefractionProperty_Class(float f);
};
// @fnv 0x00435f20
// src: XBOX_DEBUG_PDB 0x00435f20
// pdb: ExtraRefractionProperty::ExtraRefractionProperty | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: afRefractionPower
ExtraRefractionProperty_Class::ExtraRefractionProperty_Class(float f) : BSExtraData(0x48)
{
    m_fValue = f;
}

void __cdecl Deallocate(void*);
struct DestroyExtraDataBase_Class
{
    void __thiscall ExtraRefractionProperty_View();
};
struct BSExtraData_View : DestroyExtraDataBase_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls ExtraRefractionProperty_View, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00435f50
// src: EXE 0x00435f50
// pdb: ExtraRefractionProperty::`scalar deleting destructor' | ExtraDataObjects.obj | debug, vtable slot, medium
void* __thiscall BSExtraData_View::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraRefractionProperty_View();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void* ExtraHasNoRumors_vtable;
struct ExtraHasNoRumors : public BSExtraData
{
    unsigned char c;
    ExtraHasNoRumors(unsigned char);
};
// @fnv 0x00436090
// src: XBOX_DEBUG_PDB 0x00436090
// pdb: ExtraHasNoRumors::ExtraHasNoRumors | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: abVal
ExtraHasNoRumors::ExtraHasNoRumors(unsigned char x) : BSExtraData(0x4e)
{
    c = x;
}

void __cdecl Deallocate(void*);
struct ScalarDeletingDestructor_Class
{
    void __thiscall ExtraSound();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00436150
// src: EXE 0x00436150
// pdb: ExtraSound::`scalar deleting destructor' | ExtraDataObjects.obj | debug, vtable slot, medium
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraSound();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct ScalarDeletingDestructor_Class_00436390
{
    void __thiscall ExtraCreatureMovementSound_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00436390
// src: EXE 0x00436390
// pdb: ExtraCreatureMovementSound::`scalar deleting destructor' | ExtraDataObjects.obj | debug, vtable slot, medium
void* ScalarDeletingDestructor_Class_00436390::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraCreatureMovementSound_View();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct ScalarDeletingDestructor_Class_004364b0
{
    void __thiscall ExtraWeaponIdleSound_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls ExtraWeaponIdleSound_View, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x004364b0
// src: EXE 0x004364b0
// pdb: ExtraWeaponIdleSound::`scalar deleting destructor' | ExtraDataObjects.obj | debug, vtable slot, medium
void* ScalarDeletingDestructor_Class_004364b0::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraWeaponIdleSound_View();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct ScalarDeletingDestructor_Class_004365d0
{
    void* __thiscall ExtraWeaponAttackSound_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls ExtraWeaponAttackSound_View, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x004365d0
// src: EXE 0x004365d0
// pdb: ExtraWeaponAttackSound::`scalar deleting destructor' | ExtraDataObjects.obj | debug, vtable slot, medium
void* __thiscall ScalarDeletingDestructor_Class_004365d0::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraWeaponAttackSound_View();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void ExtraActivateLoopSound_View();
void __cdecl Deallocate(void*);

struct ScalarDeletingDestructor_Class_004366f0
{
    void __thiscall ExtraActivateLoopSound_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls ExtraActivateLoopSound_View, frees this via Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x004366f0
// src: EXE 0x004366f0
// pdb: ExtraActivateLoopSound::`scalar deleting destructor' | ExtraDataObjects.obj | debug, vtable slot, medium
void* __thiscall ScalarDeletingDestructor_Class_004366f0::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraActivateLoopSound_View();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void Deallocate(void*);
void ExtraTalkingActor_Class();
struct ScalarDeletingDestructor_Class_00436af0
{
    void ExtraTalkingActor_Class();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00436af0
// src: EXE 0x00436af0
// pdb: ExtraTalkingActor::`scalar deleting destructor' | ExtraDataObjects.obj | debug, vtable slot, medium
void* ScalarDeletingDestructor_Class_00436af0::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraTalkingActor_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl NiTMap_WaterZone_int_Destruct(NiTMap_WaterZone_int_View*);
struct ScalarDeletingDestructor_Class_00438410
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTMap_WaterZone_int_Destruct, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x00438410
// src: EXE 0x00438410
// pdb: NiTMap<WaterZone *,int>::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_00438410::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMap<WaterZone*, int>*)this)->NiTMap::~NiTMap();
    if (flags & 1)
        Deallocate(this);
    return this;
}

// RTTI at vtable 0x01016058 identifies BSMapBase<TESFaction*, bool>.
class FactionMembershipMapBase
{
  public:
    virtual ~FactionMembershipMapBase();

    void RemoveAll();

    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
};

class FactionMembershipMap : public FactionMembershipMapBase
{
  public:
    virtual ~FactionMembershipMap();
};

struct BSMapBase_TESFaction_bool
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00438440
// src: EXE 0x00438440
// pdb: BSMap<TESFaction *,bool>::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* __thiscall BSMapBase_TESFaction_bool::ScalarDeletingDestructor(unsigned int flags)
{
    ((FactionMembershipMap*)this)->FactionMembershipMap::~FactionMembershipMap();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void Deallocate(void*);
void BSSimpleArray_DismemberedLimb_1024_Destruct();
struct BSSimpleArray_DismemberedLimb_1024_View
{
    void __thiscall BSSimpleArray_DismemberedLimb_1024_dtor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00438970
// src: EXE 0x00438970
// pdb: BSSimpleArray<DismemberedLimb *,1024>::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_DismemberedLimb_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_DismemberedLimb_1024_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

// Entry-point adapter for the scalar deleting destructor; it carries no map layout.
struct WaterZoneMapBaseDeletion
{
    void* NiTMapBase_DFALL_NiTMapItem_WaterZone_int_WaterZone_int_ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00438a00
// src: EXE 0x00438a00
// pdb: NiTMapBase<DFALL<NiTMapItem<WaterZone *,int> >,WaterZone *,int>::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* WaterZoneMapBaseDeletion::NiTMapBase_DFALL_NiTMapItem_WaterZone_int_WaterZone_int_ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase<DFALL<NiTMapItem<WaterZone*, int> >, WaterZone*, int>*)this)->NiTMapBase::~NiTMapBase();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct BSMapBase_TESFaction_bool_View
{
    void __thiscall BSMapBase_TESFaction_bool_Destruct();
};

struct ScalarDeletingDestructor_Class_00438a30
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls BSMapBase_TESFaction_bool::~BSMapBase_TESFaction_bool on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x00438a30
// src: EXE 0x00438a30
// pdb: BSMapBase<TESFaction *,bool>::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_00438a30::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSMapBase_TESFaction_bool_View*)this)->BSMapBase_TESFaction_bool_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct PointerFlagNode
{
    void BSSimpleList_VATS_COMMAND_ref(const unsigned int&);
};
struct GetRoomLinkedRefData_Class
{
    PointerFlagNode* ExtraDataList_GetRoomLinkedRefData();
    void ExtraDataList_RemovePortalLinkedRoomRef(unsigned int);
};
// @fnv 0x00420da0
// src: COMMUNITY 0x00420da0
void GetRoomLinkedRefData_Class::ExtraDataList_RemovePortalLinkedRoomRef(unsigned int a1)
{
    PointerFlagNode* p = ExtraDataList_GetRoomLinkedRefData();
    if (p)
        p->BSSimpleList_VATS_COMMAND_ref(a1);
}

struct Flt
{
    operator unsigned int();
};
struct BaseExtraList_Holder : BaseExtraList
{
    unsigned int __thiscall ExtraDataList_GetPortal();
};
// @fnv 0x00420dd0
// src: XBOX_RETAIL_PDB 0x00420dd0
// pdb: ExtraDataList::GetPortal | ExtraDataList.obj | retail, upstream name already matches, high
// pdb locals: pextra
unsigned int __thiscall BaseExtraList_Holder::ExtraDataList_GetPortal()
{
    BSExtraData* e = GetExtraData(0x78);
    if (e)
        return (unsigned int)(*(Flt*)((char*)e + 0xc));
    return 0;
}

extern int ExtraAmmo_vtable;

struct ExtraAmmo : public BSExtraData
{
    int c;
    int d;
    ExtraAmmo();
};

// Initialises the object with base value 0x6e, sets its vtbl to ExtraAmmo_vtable, and zeroes fields c and d.
// @fnv 0x0042cba0
// src: XBOX_DEBUG_PDB 0x0042cba0
// pdb: ExtraAmmo::ExtraAmmo | ExtraDataList.obj | debug, call graph, high
ExtraAmmo::ExtraAmmo() : BSExtraData(0x6e)
{
    c = 0;
    d = 0;
}

struct ExtraPackageData_FHolder : BSExtraData
{
    void* __thiscall ExtraPackageData_ExtraPackageData();
};
extern int ExtraPackageData_vtable;
// Initialises the object with BSExtraData(0x70), installs the vtable pointer ExtraPackageData_vtable, zeroes the field at offset 0xc, and returns this.
// @fnv 0x0042cbe0
// src: XBOX_DEBUG_PDB 0x0042cbe0
// pdb: ExtraPackageData::ExtraPackageData | ExtraDataList.obj | debug, call graph, medium
void* __thiscall ExtraPackageData_FHolder::ExtraPackageData_ExtraPackageData()
{
    this->BSExtraData::BSExtraData(0x70);
    *(void**)this = (void*)&ExtraPackageData_vtable;
    *(int*)((char*)this + 0xc) = 0;
    return this;
}

struct SayOnceTopicInfos_SayOnceTopicInfos_0_Class
{
    int m0;
    int m4;
    float m8;
    SayOnceTopicInfos_SayOnceTopicInfos_0_Class* __thiscall SayOnceTopicInfos_SayOnceTopicInfos_0();
};
// Initialises the object's fields to zero, -1 and -1.0f, then returns this.
// @fnv 0x0042cc10
// src: COMMUNITY 0x0042cc10
SayOnceTopicInfos_SayOnceTopicInfos_0_Class* __thiscall SayOnceTopicInfos_SayOnceTopicInfos_0_Class::SayOnceTopicInfos_SayOnceTopicInfos_0()
{
    m0 = 0;
    m4 = -1;
    m8 = -1.0f;
    return this;
}

struct ExtraInfoGeneralTopic : public BSExtraData
{
    int x;
    ExtraInfoGeneralTopic(int v);
    ~ExtraInfoGeneralTopic();
};
struct SetInfoGeneralTopic_Class
{
    void __thiscall ExtraDataList_SetInfoGeneralTopic(int apItem);
};
// Looks up extra data of type 0x4d; if absent, creates a new ExtraInfoGeneralTopic with v and adds it, otherwise stores v at offset 0xc.
// @fnv 0x0042dee0
// src: XBOX_RETAIL_PDB 0x0042dee0
// pdb: ExtraDataList::SetInfoGeneralTopic | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apItem
// pdb locals: pextra
void __thiscall SetInfoGeneralTopic_Class::ExtraDataList_SetInfoGeneralTopic(int apItem)
{
    BSExtraData* extra = ((BaseExtraList*)this)->GetExtraData(0x4d);
    if (!extra)
    {
        extra = new ExtraInfoGeneralTopic(apItem);
        ((BaseExtraList*)this)->AddExtra(extra);
    }
    else
    {
        *(int*)((char*)extra + 0xc) = apItem;
    }
}

struct GetInfoGeneralTopic_Class
{
    ExtraLock* ExtraDataList_GetInfoGeneralTopic(int apSpeaker);
};
// @fnv 0x0042df90
// src: XBOX_RETAIL_PDB 0x0042df90
// pdb: ExtraDataList::GetInfoGeneralTopic | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apSpeaker
// pdb locals: pextra, pItem
ExtraLock* GetInfoGeneralTopic_Class::ExtraDataList_GetInfoGeneralTopic(int apSpeaker)
{
    ExtraLock* p = 0;
    ExtraDataList* e = (ExtraDataList*)((ExtraDataList*)this)->GetExtraData(0x4d);
    if (e && (p = (ExtraLock*)*(void**)((char*)e + 0xc)) && p->MenuTopic_GetResponseListEmpty())
        p->MenuTopic_FillResponseList(apSpeaker);
    return p;
}

extern int ExtraModelSwap_vtable;
struct ExtraModelSwap_View : public BSExtraData
{
    int c;
    int d;
    ExtraModelSwap_View(int x, int y);
};
// Initializes the object with base BSExtraData(0x5b), sets vtbl to ExtraModelSwap_vtable, and stores x into c and y into d.
// @fnv 0x0042e210
// src: XBOX_DEBUG_PDB 0x0042e210
// pdb: ExtraModelSwap::ExtraModelSwap | ExtraDataList.obj | debug, call graph, medium
// pdb params: apModelSwap, apModelSwapForm
ExtraModelSwap_View::ExtraModelSwap_View(int x, int y) : BSExtraData(0x5b)
{
    c = x;
    d = y;
}

extern void* ExtraModdingItem_vtable;
struct ExtraModdingItem_View : BSExtraData
{
    unsigned char c;
    ExtraModdingItem_View(unsigned char bMod);
};
// Initialises the object with base value 0x8e, sets its vtbl to ExtraModdingItem_vtable and stores c in field c.
// @fnv 0x0042e650
// src: XBOX_DEBUG_PDB 0x0042e650
// pdb: ExtraModdingItem::ExtraModdingItem | ExtraDataList.obj | debug, call graph, high
// pdb params: bMod
ExtraModdingItem_View::ExtraModdingItem_View(unsigned char bMod) : BSExtraData(0x8e)
{
    this->c = bMod;
}

struct NiRefObject_G
{
    void NiRefObject_IncRefCount();
};
struct AssignRetainedObject_Class_0042fdc0
{
    NiAVObject* m_pObject;
    NiAVObject* __thiscall AssignRetainedObject(NiAVObject** arg);
};
// @fnv 0x0042fdc0
// src: GUESS 0x0042fdc0 (confidence: medium)
// pdb: NiPointer<NavMesh>::operator= | ExtraDataList.obj | debug, object-file run extension, low
// pdb params: ptr
NiAVObject* __thiscall AssignRetainedObject_Class_0042fdc0::AssignRetainedObject(NiAVObject** apObject)
{
    if (m_pObject != *apObject)
    {
        if (m_pObject)
            ((NiAVObject*)((char*)m_pObject + 0x1c))->NiRefObject_DecRefCount();
        m_pObject = *apObject;
        if (m_pObject)
            ((NiRefObject_G*)((char*)m_pObject + 0x1c))->NiRefObject_IncRefCount();
    }
    return (NiAVObject*)this;
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* dest, int c, unsigned int count);

struct NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool_Class
{
    void* m_pName;
    unsigned int m_uiCount;
    void* m_pData;
    unsigned int m_uiSize;
    void* __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool(unsigned int count);
};

// @fnv 0x0042fe10
// src: COMMUNITY 0x0042fe10
void* NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool_Class::NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool(unsigned int count)
{
    m_pName = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectREFR_vtable;
    m_uiCount = count;
    m_uiSize = 0;
    unsigned int size = m_uiCount * 4;
    m_pData = NiMalloc(size);
    memset(m_pData, 0, m_uiCount * 4);
    return this;
}

struct BSSimpleArray_TESBoundObject_1024
{
    void __thiscall ResetVirtualTableAndClear();
};
void __cdecl _Deallocate(void*);
struct BSSimpleArray_TESBoundObject_1024_View : BSSimpleArray_TESBoundObject_1024
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSSimpleArray_TESBoundObject_1024::~BSSimpleArray_TESBoundObject_1024, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0042ff50
// src: EXE 0x0042ff50
// pdb: BSSimpleArray<TESBoundObject *,1024>::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_TESBoundObject_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    ResetVirtualTableAndClear();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern void* _EmptyFS;
void* __cdecl NiGlobalStringTable_GetRealBufferStart(void*);
void __cdecl FinishScriptRunLock(void*);

// If the object at p is not _EmptyFS, obtains a value via GetRealBufferStart and passes it to FinishScriptRunLock.
// @fnv 0x004381d0
// src: XBOX_DEBUG_PDB 0x004381d0
// pdb: NiGlobalStringTable::DecRefCount | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb params: kHandle
// pdb locals: pkMem
void NiGlobalStringTable_DecRefCount(void* p)
{
    if (*(void**)p == _EmptyFS)
        return;
    void* r = NiGlobalStringTable_GetRealBufferStart(p);
    FinishScriptRunLock(r);
}

// @fnv 0x00438210
// src: XBOX_DEBUG_PDB 0x00438210
// pdb: NiGlobalStringTable::GetRealBufferStart | ExtraDataObjects.obj | debug, upstream name already matches, high
// pdb params: kHandle
int __cdecl NiGlobalStringTable_GetRealBufferStart(int* kHandle)
{
    return *kHandle - 8;
}

extern int BSSimpleArray_I_0EAA_vtable;
struct BSSimpleArray_unsigned_int_1024_View
{
    void* vtable;
    BSSimpleArray_unsigned_int_1024_View* BSSimpleArray_unsigned_int_1024_ctor();
};
// Sets the vtable to BSSimpleArray_I_0EAA_vtable, calls BSSimpleArray_float_1024_InitialSetup with 0, 0, and returns this.
// @fnv 0x00438660
// src: XBOX_DEBUG_PDB 0x00438660
// pdb: BSSimpleArray<unsigned int,1024>::BSSimpleArray<unsigned int,1024> | ExtraDataObjects.obj | debug, call graph (shared callers), high
BSSimpleArray_unsigned_int_1024_View* BSSimpleArray_unsigned_int_1024_View::BSSimpleArray_unsigned_int_1024_ctor()
{
    vtable = &BSSimpleArray_I_0EAA_vtable;
    reinterpret_cast<AX*>(this)->BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}

extern void* BSMapBase_PAVTESFaction_vtable;
void __cdecl Deallocate(void*);

// @fnv 0x00438900
// src: XBOX_DEBUG_PDB 0x00438900
// pdb: BSMapBase<TESFaction *,bool>::~BSMapBase<TESFaction *,bool> | ExtraDataObjects.obj | debug, call graph (shared callers), medium
void __thiscall BSMapBase_TESFaction_bool_View::BSMapBase_TESFaction_bool_Destruct()
{
    *reinterpret_cast<void**>(this) = &BSMapBase_PAVTESFaction_vtable;
    if (*(void**)((char*)this + 8))
    {
        void* p = *(void**)((char*)this + 8);
        Deallocate(p);
    }
}

struct FNStub
{
    const char* GetFullName();
};
void __cdecl TESForm_AddChunkArray(unsigned int, void*, unsigned int);
void __cdecl TESForm_AddChunk_3(unsigned int, unsigned char);
void __cdecl AddChunk_00485910(unsigned int, unsigned int);
void __cdecl AddChunk_00485950(unsigned int, unsigned int);
struct SaveMapMarkerData_Class : public FNStub
{
    void __thiscall SaveMapMarkerData();
};
// @fnv 0x00438c10
// src: GUESS 0x00438c10 (confidence: high)
// pdb: MapMarkerData::Save | MapMarkerData.obj | debug, object-file run extension, low
// pdb locals: itempint
void __thiscall SaveMapMarkerData_Class::SaveMapMarkerData()
{
    TESForm_AddChunk_3(0x4d414e46, *(unsigned char*)((char*)this + 0xc));
    TESForm_AddChunkArray(0x4c4c5546, (void*)GetFullName(), ((TESModel*)this)->GetModelLength() + 1);
    AddChunk_00485950(0x4d414e54, *(unsigned short*)((char*)this + 0xe));
    if (*(void**)((char*)this + 0x10))
    {
        unsigned int r = ((TESSound*)*(void**)((char*)this + 0x10))->Deallocate();
        AddChunk_00485910(0x31494d57, r);
    }
}

extern "C" void AddChunkArray(unsigned int, unsigned int*, unsigned int);
struct SaveMultiBoundExtents_Class
{
    bool IsNotZeroPoint();
    void SaveMultiBoundExtents();
};
// @fnv 0x00438f90
// src: GUESS 0x00438f90 (confidence: medium)
// pdb: MultiBoundMarkerData::Save | MultiBoundMarkerData.obj | debug, object-file run extension, low
void SaveMultiBoundExtents_Class::SaveMultiBoundExtents()
{
    if (IsNotZeroPoint())
        return;
    AddChunkArray(0x4f424d58, (unsigned int*)this, 3);
}

struct Copy_Unk
{
    int m0;
    int m4;
    int m8;
    void MultiBoundMarkerData_Copy(Copy_Unk* p);
};
// Copies the contents of the object pointed to by p into this object when p is non-null.
// @fnv 0x00439120
// src: COMMUNITY 0x00439120
void Copy_Unk::MultiBoundMarkerData_Copy(Copy_Unk* apSource)
{
    if (apSource)
        *this = *apSource;
}

struct IsNotZeroPoint_Class
{
    bool __thiscall Equal(const NiPoint3&);
    bool __thiscall IsNotZeroPoint();
};
extern int g_kDefaultMultiBoundValues;
// @fnv 0x00439150
// src: GUESS 0x00439150 (confidence: medium)
bool __thiscall IsNotZeroPoint_Class::IsNotZeroPoint()
{
    if (Equal(*(const NiPoint3*)&g_kDefaultMultiBoundValues))
    {
        return false;
    }
    return true;
}

struct ScaleComponents_MyPoint
{
    float x;
    float y;
    float z;
    ScaleComponents_MyPoint* __thiscall ScaleComponents(float);
};
// Multiplies x, y and z by fScalar and returns this.
// @fnv 0x00439180
// src: GUESS 0x00439180 (confidence: medium)
ScaleComponents_MyPoint* __thiscall ScaleComponents_MyPoint::ScaleComponents(float fScalar)
{
    x *= fScalar;
    y *= fScalar;
    z *= fScalar;
    return this;
}

struct Mat9
{
    int v[9];
};
// Copies the 9-element matrix src into the object's m field.
// @fnv 0x004396b0
// src: COMMUNITY 0x004396b0
void __thiscall Bound::BSMultiBoundAABB_SetAxis(const Matrix& aMatrix)
{
    *(Mat9*)((char*)this + 0x24) = *(const Mat9*)&aMatrix;
}

struct NiMatrix3_View
{
    void NiMatrix3_GetCol(unsigned int uiCol, NiPoint3* col);
};
// Reads three floats at offsets col*4, col*4+0xc and col*4+0x18 from this into out as x, y and z.
// @fnv 0x00439f50
// src: XBOX_DEBUG_PDB 0x00439f50
// pdb: NiMatrix3::GetCol | MultiBoundMarkerData.obj | debug, call graph, high
// pdb params: uiCol, col
void NiMatrix3_View::NiMatrix3_GetCol(unsigned int uiCol, NiPoint3* col)
{
    col->x = *(float*)((char*)this + uiCol * 4);
    col->y = *(float*)((char*)this + uiCol * 4 + 0xc);
    col->z = *(float*)((char*)this + uiCol * 4 + 0x18);
}

struct Node
{
    void* p;
};
struct Helper62d0
{
    void* operator=(const void*);
};
struct ScriptPool
{
    Node* NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem();
    void NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead(Node* p);
    void AttachProperty(const void* arg);
};
// Gets a node from the pool, assigns arg to the node's field at offset 8, then releases the node back to the pool.
// @fnv 0x00439fd0
// src: GUESS 0x00439fd0 (confidence: medium)
void __thiscall ScriptPool::AttachProperty(const void* arg)
{
    Node* p = NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem();
    ((Helper62d0*)((char*)p + 8))->operator=(arg);
    NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead(p);
}

extern TESSaveLoadGame* g_TESSaveLoadGame;

struct DoorTeleportData_View
{
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    unsigned int e;
    unsigned int f;
    unsigned int g;
    unsigned int h;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned int l;
    unsigned int m;
    unsigned int n;
    unsigned int o;
    unsigned int p;
    unsigned int q;
    unsigned int r;
    unsigned int s;
    unsigned int t;
    unsigned int u;
    unsigned int v;
    unsigned int w;
    unsigned int x;
    unsigned int y;
    unsigned int z;
    void __thiscall DoorTeleportData_LoadGame();
};

// @fnv 0x0043a9a0
// src: XBOX_RETAIL_PDB 0x0043a9a0
// pdb: DoorTeleportData::LoadGame | TeleportData.obj | retail, object-file run extension, high; the overload LoadGame() at 0x822910a8 (the link's own address, 0x82291200, is LoadGame(BGSLoadGameBuffer*) next to it); 0x0043aaa0 is LoadGame(BGSLoadGameBuffer*)
// pdb locals: ilinkedDoorID
void __thiscall DoorTeleportData_View::DoorTeleportData_LoadGame()
{
    g_TESSaveLoadGame->ReadTypedData((char*)this + 4, 0xc);
    g_TESSaveLoadGame->ReadTypedData((char*)this + 0x10, 0xc);
    unsigned int v;
    g_TESSaveLoadGame->LoadNumericID_Class(&v, 4);
    a = v;
}

namespace fnv_GetDefault {
struct Flt
{
    operator unsigned int();
};
extern Flt g_spDefaultVertexColorProperty;
// @fnv 0x0043b250
// src: XBOX_DEBUG_PDB 0x0043b250
// pdb: NiVertexColorProperty::GetDefault | ModelLoader.obj | debug, upstream name already matches, high
unsigned int __cdecl NiVertexColorProperty_GetDefault()
{
    return g_spDefaultVertexColorProperty;
}
}  // namespace fnv_GetDefault

namespace fnv_GetDefault_0043b2a0 {
struct Flt
{
    operator unsigned int();
};
extern Flt g_spDefaultZBufferProperty;

// @fnv 0x0043b2a0
// src: XBOX_DEBUG_PDB 0x0043b2a0
// pdb: NiZBufferProperty::GetDefault | ModelLoader.obj | debug, upstream name already matches, high
unsigned int __cdecl NiZBufferProperty_GetDefault()
{
    return g_spDefaultZBufferProperty;
}
}  // namespace fnv_GetDefault_0043b2a0

struct NiMultiTargetTransformController
{
    char _pad0[0x38];
    TaskQueueInterface** arr;
    void __thiscall NiMultiTargetTransformController_SetInterpolatorTarget(unsigned short a, TaskQueueInterface* pkTarget);
};
// Stores b in arr[a] and, when b is non-null, calls b->SetSelectiveUpdateTransformsOverride(true).
// @fnv 0x0043b320
// src: XBOX_DEBUG_PDB 0x0043b320
// pdb: NiMultiTargetTransformController::SetInterpolatorTarget | ModelLoader.obj | debug, upstream name already matches, high
// pdb params: usIndex, pkTarget
void __thiscall NiMultiTargetTransformController::NiMultiTargetTransformController_SetInterpolatorTarget(unsigned short usIndex, TaskQueueInterface* pkTarget)
{
    arr[usIndex] = pkTarget;
    if (pkTarget)
        pkTarget->NiAVObject_SetSelectiveUpdateTransformsOverride(true);
}

namespace fnv_IncRefCount {
extern int _EmptyFS;
void* __cdecl NiGlobalStringTable_GetRealBufferStart(void*);
int __cdecl InitScriptRunLock(void*);
// @fnv 0x0043ba60
// src: XBOX_DEBUG_PDB 0x0043ba60
// pdb: NiGlobalStringTable::IncRefCount | ModelLoader.obj | debug, upstream name already matches, high
// pdb params: kHandle
// pdb locals: pkMem
void __cdecl NiGlobalStringTable_IncRefCount(int* kHandle)
{
    void* v;
    if (*kHandle == _EmptyFS)
    {
    }
    else
    {
        v = NiGlobalStringTable_GetRealBufferStart(kHandle);
        InitScriptRunLock(v);
    }
}
}  // namespace fnv_IncRefCount

struct ExtraPortal : public BSExtraData
{
    ExtraPortal();
    ~ExtraPortal();
    char m_data[4];
};
struct BaseExtraList_View : public BaseExtraList
{
    void ExtraDataList_SetPortal(void* apPortal);
};
// Stores p in the extra data of type 0x78, creating and adding it if absent, or removes that extra data when p is null.
// @fnv 0x00420e00
// src: XBOX_RETAIL_PDB 0x00420e00
// pdb: ExtraDataList::SetPortal | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apPortal
// pdb locals: pextra
void BaseExtraList_View::ExtraDataList_SetPortal(void* apPortal)
{
    if (apPortal)
    {
        ExtraPortal* e = (ExtraPortal*)GetExtraData(0x78);
        if (e)
        {
            ((GO*)((char*)e + 0xc))->operator=(apPortal);
        }
        else
        {
            e = new ExtraPortal;
            ((GO*)((char*)e + 0xc))->operator=(apPortal);
            AddExtra(e);
        }
    }
    else
    {
        RemoveExtra((unsigned char)0x78);
    }
}

struct SetNoRumors_Class : BaseExtraList
{
    void ExtraDataList_SetNoRumors(unsigned char abVal);
};
// Stores val in the byte at offset 0xc of extra data 0x4e, creating a new ExtraHasNoRumors extra if none exists.
// @fnv 0x00421600
// src: XBOX_RETAIL_PDB 0x00421600
// pdb: ExtraDataList::SetNoRumors | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: abVal
// pdb locals: pextra
void SetNoRumors_Class::ExtraDataList_SetNoRumors(unsigned char abVal)
{
    BSExtraData* extra = GetExtraData(0x4e);
    if (extra)
        *(unsigned char*)((char*)extra + 0xc) = abVal;
    else
    {
        extra = (BSExtraData*)new ExtraHasNoRumors(abVal);
        AddExtra(extra);
    }
}

extern int ExtraActivateRefChildren_vtable;
struct ListX
{
    void* m_pInventoryEntryData;
    void* m_pNext;
    void* m_pListObject;
    ~ListX();
};
struct ExtraActivateRefChildren_View : public BSExtraData
{
    ListX m_kEntryList;
    ~ExtraActivateRefChildren_View();
};
void __cdecl FreeActivateList(ListX*);
// @fnv 0x00433830
// src: XBOX_DEBUG_PDB 0x00433830
// pdb: ExtraActivateRefChildren::~ExtraActivateRefChildren | ExtraDataObjects.obj | debug, object-file gap fill, medium
ExtraActivateRefChildren_View::~ExtraActivateRefChildren_View()
{
    FreeActivateList(&m_kEntryList);
}

extern "C" void _fnv_zlib_memset(void* p, int c, unsigned int n);
struct ConstructFactionMap_Class
{
    void* vtbl;
    int count;
    void* data;
    int pad;
    ConstructFactionMap_Class(int c);
};
// Sets the vtable, stores the count, and, when count is nonzero, allocates count*4 zeroed bytes into data.
// @fnv 0x00438820
// src: GUESS 0x00438820 (confidence: high)
ConstructFactionMap_Class::ConstructFactionMap_Class(int aiCount)
{
    vtbl = &BSMapBase_PAVTESFaction_vtable;
    count = aiCount;
    pad = 0;
    if (aiCount)
    {
        unsigned int size = count * 4;
        void* p3 = operator new(size);
        data = p3;
        _fnv_zlib_memset(data, 0, count * 4);
    }
}

struct SetIsModding_Class
{
    void ExtraDataList_SetIsModding(unsigned char bModding);
};
// @fnv 0x0042e5a0
// src: XBOX_RETAIL_PDB 0x0042e5a0
// pdb: ExtraDataList::SetIsModding | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: bModding
// pdb locals: pExtra
void SetIsModding_Class::ExtraDataList_SetIsModding(unsigned char bModding)
{
    BSExtraData* extra = ((BaseExtraList*)this)->GetExtraData(0x8e);
    if (!extra)
    {
        extra = (BSExtraData*)new ExtraModdingItem_View(bModding);
        ((BaseExtraList*)this)->AddExtra(extra);
    }
    else
    {
        ((TESLeveledList*)extra)->ExtraWeaponModFlags_SetWeaponModFlags(bModding);
    }
}

extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVWaterZone_vtable;
void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* dest, int c, unsigned int count);
struct NiTMapBase_DFALL_NiTMapItem_WaterZone_int_WaterZone_int_NiTMapBase_Class
{
    void* p;
    void* __thiscall NiTMapBase_DFALL_NiTMapItem_WaterZone_int_WaterZone_int_NiTMapBase(void* a);
};
// Stores a pointer and a count, allocates count*4 bytes, zeroes them, and returns this.
// @fnv 0x004386b0
// src: EXE 0x004386b0
// pdb: BSSimpleArray<unsigned int,1024>::Add | ExtraDataObjects.obj | debug, object-file run extension, low
// pdb params: aValue
// pdb locals: iindex
void* NiTMapBase_DFALL_NiTMapItem_WaterZone_int_WaterZone_int_NiTMapBase_Class::NiTMapBase_DFALL_NiTMapItem_WaterZone_int_WaterZone_int_NiTMapBase(void* auiCount)
{
    p = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVWaterZone_vtable;
    *(void**)((char*)this + 4) = auiCount;
    *(int*)((char*)this + 0xc) = 0;
    unsigned int size = *(int*)((char*)this + 4) << 2;
    *(void**)((char*)this + 8) = NiMalloc(size);
    memset(*(void**)((char*)this + 8), 0, *(int*)((char*)this + 4) << 2);
    return this;
}

struct NiPoint3Set
{
    void Set(float x, float y, float z);
};
struct SubtractIntoVector_Class : public NiPoint3
{
    NiPoint3* SubtractIntoVector(NiPoint3* a, const NiPoint3& b);
};
// Subtracts b from this NiPoint3, stores the result in a, and returns a.
// @fnv 0x00439ef0
// src: GUESS 0x00439ef0 (confidence: high)
// pdb: NiPoint3::operator- | MultiBoundMarkerData.obj | debug, call graph, medium
// pdb params: pt
NiPoint3* SubtractIntoVector_Class::SubtractIntoVector(NiPoint3* apResult, const NiPoint3& arSubtrahend)
{
    ((NiPoint3Set*)apResult)->Set(x - arSubtrahend.x, y - arSubtrahend.y, z - arSubtrahend.z);
    return apResult;
}

struct NiMultiTargetTransformController_HasTarget_Class
{
    unsigned short NiMultiTargetTransformController_HasTarget(unsigned int value);
};
// Scans the array at offset 0x38 up to the count at 0x3c and returns the index of the first element equal to value, or INVALID_INDEX if none matches.
// @fnv 0x0043b3b0
// src: COMMUNITY 0x0043b3b0
unsigned short NiMultiTargetTransformController_HasTarget_Class::NiMultiTargetTransformController_HasTarget(unsigned int value)
{
    unsigned short i = 0;
    for (; i < *(unsigned short*)((char*)this + 0x3c); ++i)
    {
        if (*(unsigned int*)(*(unsigned int*)((char*)this + 0x38) + i * 4) == value)
            return i;
    }
    return NiInterpController::INVALID_INDEX;
}

struct G2
{
    void AddHead(int* pValue);
};

struct LH
{
    bool IsInList(int& value);
};

struct SetRoomLinkedRefData_Class
{
    void ExtraDataList_SetRoomLinkedRefData(void* apData);
};

struct RoomLinkedRefData
{
    void* vtbl;
    int a;
    int b;
    int c;
    int d;

    RoomLinkedRefData();
};

struct AddRoomLinkedRoomRef_Class : public GetRoomLinkedRefData_Class
{
    void ExtraDataList_AddRoomLinkedRoomRef(int apRef);
};

void* __cdecl operator new(unsigned int size);

// Ensures the object exists when value is nonzero, then adds value to the list at offset 8 if it is not already present.
// @fnv 0x00420c10
// src: XBOX_RETAIL_PDB 0x00420c10
// pdb: ExtraDataList::AddRoomLinkedRoomRef | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pdata
void AddRoomLinkedRoomRef_Class::ExtraDataList_AddRoomLinkedRoomRef(int apRef)
{
    if (!this->ExtraDataList_GetRoomLinkedRefData() && apRef)
    {
        ((SetRoomLinkedRefData_Class*)this)->ExtraDataList_SetRoomLinkedRefData(new RoomLinkedRefData());
    }

    void* m_pLinkedReference = this->ExtraDataList_GetRoomLinkedRefData();
    if (!((LH*)((char*)m_pLinkedReference + 8))->IsInList(apRef))
    {
        ((G2*)((char*)m_pLinkedReference + 8))->AddHead(&apRef);
    }
}

struct ExtraWeaponModFlags_View : public BSExtraData
{
    virtual ~ExtraWeaponModFlags_View();
};
// @fnv 0x0042cca0
// src: XBOX_DEBUG_PDB 0x0042cca0
// pdb: ExtraWeaponModFlags::~ExtraWeaponModFlags | ExtraDataList.obj | debug, object-file gap fill, medium
ExtraWeaponModFlags_View::~ExtraWeaponModFlags_View()
{}

struct BSSimpleListTESRaceSize
{
    int GetSize();
};
struct MenuTopic_View
{
    int MenuTopic_GetResponseListEmpty();
};
// @fnv 0x0042dff0
// src: XBOX_DEBUG_PDB 0x0042dff0
// pdb: MenuTopic::GetResponseListEmpty | ExtraDataList.obj | debug, upstream name already matches, high
int MenuTopic_View::MenuTopic_GetResponseListEmpty()
{
    return ((BSSimpleListTESRaceSize*)((char*)this + 0xc))->GetSize() == 0 ? 1 : 0;
}

struct RemoveTalkingActorExtra_Class : BaseExtraList
{
    void ExtraDataList_RemoveTalkingActor();
};

// @fnv 0x0042e130
// src: XBOX_DEBUG_PDB 0x0042e130
// pdb: ExtraDataList::RemoveTalkingActorExtra | ExtraDataList.obj | debug, call graph (shared callers), high
void RemoveTalkingActorExtra_Class::ExtraDataList_RemoveTalkingActor()
{
    BaseExtraList::RemoveExtra((unsigned char)0x55);
}

struct ExtraModdingItem : public BSExtraData
{
    virtual ~ExtraModdingItem();
};
// @fnv 0x0042e6d0
// src: XBOX_DEBUG_PDB 0x0042e6d0
// pdb: ExtraModdingItem::~ExtraModdingItem | ExtraDataList.obj | debug, object-file gap fill, medium
ExtraModdingItem::~ExtraModdingItem()
{}

struct NavMeshArr
{
    ~NavMeshArr();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

NavMeshArr::~NavMeshArr()
{}

// Runs the destructor and, when flags has bit 0 set, deallocates the object; returns this.
// @fnv 0x0042f510
// src: EXE 0x0042f510
// pdb: BSSimpleArray<NavMeshPtr,1024>::`scalar deleting destructor' | ExtraDataList.obj | retail, vtable slot, high
void* NavMeshArr::ScalarDeletingDestructor(unsigned int flags)
{
    this->NavMeshArr::~NavMeshArr();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x0042f5f0
// src: XBOX_DEBUG_PDB 0x0042f5f0
// pdb: BSSimpleArray<CombatTimeStamp,1024>::SetSize | ExtraDataList.obj | debug, call graph, high
// pdb params: aiNewSize, abFreeMemory
template <>
void BSSimpleArray<CombatTargetTimestamp, 1024>::SetSize(unsigned int aiNewSize, bool abFreeMemory)
{
    if (aiNewSize == 0)
    {
        Clear(abFreeMemory);
    }
    else if (aiNewSize > SimpleArrayStorage)
    {
        if (SimpleArrayStorage == 0)
        {
            pBuffer = _Allocate(aiNewSize);
            SimpleArrayStorage = aiNewSize;
        }
        else
        {
            ReallocateStorage(aiNewSize, iSize);
            SimpleArrayStorage = aiNewSize;
        }

        InitializeItems(pBuffer + iSize, aiNewSize - iSize);
        iSize = aiNewSize;
    }
    else if (aiNewSize < iSize)
    {
        ReleaseElements(pBuffer + aiNewSize, iSize - aiNewSize);
        iSize = aiNewSize;

        if (abFreeMemory && aiNewSize <= SimpleArrayStorage / 4)
        {
            ReallocateStorage(aiNewSize, aiNewSize);
            SimpleArrayStorage = aiNewSize;
        }
    }
    else
    {
        InitializeItems(pBuffer + iSize, aiNewSize - iSize);
        iSize = aiNewSize;
    }
}

struct ActorCause_AC
{
    void* vtbl;
    void __fastcall ActorCause_DecRefCount();
    void __fastcall NiPointer_ActorCause_dtor();
};

// @fnv 0x0042f760
// src: XBOX_DEBUG_PDB 0x0042f760
// pdb: NiPointer<ActorCause>::~NiPointer<ActorCause> | ExtraDataList.obj | debug, call graph (shared callers), high
void __fastcall ActorCause_AC::NiPointer_ActorCause_dtor()
{
    if (vtbl)
        ((ActorCause_AC*)vtbl)->ActorCause_DecRefCount();
}

// @fnv 0x0042ff30
// src: GUESS 0x0042ff30 (confidence: low)
void BSSimpleArray_NavMeshPtr_1024_DefaultEqualFunction_NavMeshPtr_Class::IsEqual(int aiValue)
{
    ((NiPointer<NiAVObject>*)this)->operator==(*reinterpret_cast<const NiPointer<NiAVObject>*>(aiValue));
}

struct ExtraRefractionProperty_View : public BSExtraData
{
    virtual ~ExtraRefractionProperty_View();
};
// @fnv 0x00435f80
// src: GUESS 0x00435f80 (confidence: low)
// pdb: ExtraRefractionProperty::~ExtraRefractionProperty | ExtraDataObjects.obj | debug, object-file run extension, low
ExtraRefractionProperty_View::~ExtraRefractionProperty_View()
{}

struct ExtraCreatureAwakeSound_View
{
    ~ExtraCreatureAwakeSound_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Runs the destructor, frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00436270
// src: EXE 0x00436270
// pdb: ExtraCreatureAwakeSound::`scalar deleting destructor' | ExtraDataObjects.obj | debug, vtable slot, medium
void* ExtraCreatureAwakeSound_View::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraCreatureAwakeSound_View::~ExtraCreatureAwakeSound_View();

    if (flags & 1)
        _Deallocate(this);

    return this;
}

struct ExtraTalkingActor_Class : public BSExtraData
{
    virtual ~ExtraTalkingActor_Class();
};
// @fnv 0x00436bb0
// src: XBOX_DEBUG_PDB 0x00436bb0
// pdb: ExtraTalkingActor::~ExtraTalkingActor | ExtraDataObjects.obj | debug, object-file gap fill, medium
ExtraTalkingActor_Class::~ExtraTalkingActor_Class()
{}

// @fnv 0x004385f0
// src: XBOX_DEBUG_PDB 0x004385f0
// pdb: BSSimpleArray<CombatTimeStamp,1024>::~BSSimpleArray<CombatTimeStamp,1024> | ExtraDataObjects.obj | debug, call graph (shared callers), high
template <>
BSSimpleArray<CombatTargetTimestamp, 1024>::~BSSimpleArray()
{
    Clear(true);
}

struct NiTAbstractPoolAllocator_unsigned_int_Node
{
    NiTAbstractPoolAllocator_unsigned_int_Node* next;
    int field2;
    int field3;
};

extern int g_uiPoolBlockSize;
extern void* g_pParsedNodeFreeList;
extern void* ms_pFreeList_011c5f58;

// @fnv 0x0043a080
// src: XBOX_RETAIL_PDB 0x0043a080
// pdb: NiTAbstractPoolAllocator<unsigned int>::CreateFreeMem | MultiBoundMarkerData.obj | retail, call graph, high
// pdb locals: pkCurr, i
void NiTAbstractPoolAllocator_unsigned_int_CreateFreeMem()
{
    ms_pFreeList_011c5f58 = new NiTAbstractPoolAllocator_unsigned_int_Node[g_uiPoolBlockSize];

    NiTAbstractPoolAllocator_unsigned_int_Node* index = (NiTAbstractPoolAllocator_unsigned_int_Node*)ms_pFreeList_011c5f58 + g_uiPoolBlockSize - 1;
    index->next = 0;

    unsigned int uiIndex = 1;
    do
    {
        index = (NiTAbstractPoolAllocator_unsigned_int_Node*)ms_pFreeList_011c5f58 + uiIndex;
        index->next = index + 1;
    } while (uiIndex++ < g_uiPoolBlockSize - 2);

    if (g_pParsedNodeFreeList != 0)
    {
        ((NiTAbstractPoolAllocator_unsigned_int_Node*)ms_pFreeList_011c5f58)->next = (NiTAbstractPoolAllocator_unsigned_int_Node*)g_pParsedNodeFreeList;
        g_pParsedNodeFreeList = ms_pFreeList_011c5f58;
    }
    else
    {
        g_pParsedNodeFreeList = ms_pFreeList_011c5f58;
        ((NiTAbstractPoolAllocator_unsigned_int_Node*)g_pParsedNodeFreeList)->next = 0;
    }

    ms_pFreeList_011c5f58 = (char*)ms_pFreeList_011c5f58 + 12;
}

// pdb: class Date, size 0x4 (here 0x1), 2 members
struct Date
{
    ~Date();
};
struct hkpWorldObject : TESObjectTREE
{
    void hkpWorldObject_unmarkForRead();
};
// @fnv 0x0043b5f0
// src: XBOX_DEBUG_PDB 0x0043b5f0
// pdb: hkpWorldObject::unmarkForRead | ModelLoader.obj | debug, upstream name already matches, high
void hkpWorldObject::hkpWorldObject_unmarkForRead()
{
    ((Date*)GetData())->Date::~Date();
}

struct ExtraListShell
{
    void BaseExtraList_RemoveExtra(unsigned char acType);
    void ExtraDataList_ClearRumorsExtra();
};
// @fnv 0x004216b0
// src: XBOX_DEBUG_PDB 0x004216b0
// pdb: ExtraDataList::ClearRumorsExtra | ExtraDataList.obj | debug, upstream name already matches, high
void ExtraListShell::ExtraDataList_ClearRumorsExtra()
{
    BaseExtraList_RemoveExtra(0x4E);
}

extern "C" void* ExtraActorCause_vtable;

struct AssignRetainedObject_Class
{
    int unk00;
    int unk04;
    int unk08;

    void Init(int value);
    ~AssignRetainedObject_Class();
};

struct ExtraActorCause_View : public BSExtraData
{
    AssignRetainedObject_Class unk0c;

    virtual ~ExtraActorCause_View();
};

// Destructor for ExtraActorCause_View that resets its unk0c member by calling Init(0).
// @fnv 0x0042cb30
// src: XBOX_DEBUG_PDB 0x0042cb30
// pdb: ExtraActorCause::~ExtraActorCause | ExtraDataList.obj | debug, object-file gap fill, medium
ExtraActorCause_View::~ExtraActorCause_View()
{
    unk0c.Init(0);
}

// The two strings call BSStringT<char>::BSStringT at 0x004037b0.
class ExtraSecuritronFace : public BSExtraData
{
  public:
    ExtraSecuritronFace();
    virtual ~ExtraSecuritronFace();

    BSStringT<char> m_kFirst;
    BSStringT<char> m_kSecond;
};

// Constructs a BSExtraData-derived extra-data object of type 0x8f holding two BSStringT<char> members.
// @fnv 0x0042ccc0
// src: XBOX_DEBUG_PDB 0x0042ccc0
// pdb: ExtraSecuritronFace::ExtraSecuritronFace | ExtraDataList.obj | debug, call graph, high
ExtraSecuritronFace::ExtraSecuritronFace() : BSExtraData(0x8f)
{}

struct ExtraTalkingActor_View
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    ExtraTalkingActor_View(unsigned int apTalkAct, unsigned int apRef);
};
struct SetTalkingActorExtra_Class
{
    void* __thiscall BaseExtraList_GetExtraData(unsigned char type);
    void __thiscall BaseExtraList_RemoveExtra(void* extra, bool remove);
    void __thiscall BaseExtraList_AddExtra(void* extra);
    void __thiscall ExtraDataList_SetTalkingActorExtra(unsigned int apTalkAct, unsigned int apRef);
};
// Removes the existing 0x55-type entry, allocates a new ExtraTalkingActor_View from a and b, and installs it via AddExtra.
// @fnv 0x0042e060
// src: XBOX_RETAIL_PDB 0x0042e060
// pdb: ExtraDataList::SetTalkingActorExtra | ExtraDataList.obj | retail, upstream name already matches, high
// pdb params: apTalkAct, apRef
// pdb locals: pextra
void SetTalkingActorExtra_Class::ExtraDataList_SetTalkingActorExtra(unsigned int apTalkAct, unsigned int apRef)
{
    void* pEntry = BaseExtraList_GetExtraData(0x55);
    if (pEntry)
        BaseExtraList_RemoveExtra(pEntry, true);
    pEntry = new ExtraTalkingActor_View(apTalkAct, apRef);
    BaseExtraList_AddExtra(pEntry);
}

void* __cdecl operator new(unsigned int uiSize, void* pvMem);
void __cdecl operator delete(void* pvObject, void* pvMem);

struct B42FA60Entry
{
    int unk00;

    B42FA60Entry();
};

class B42FA60Allocator
{
  public:
    void BSSimpleArray_NavMeshPtr_1024_ConstructItems(B42FA60Entry* apFirstAddr, unsigned int aiCount);
};

// Constructs each B42FA60Entry in the array in place using placement new.
// @fnv 0x0042fa60
// src: XBOX_DEBUG_PDB 0x0042fa60
// pdb: BSSimpleArray<NavMeshPtr,1024>::_ConstructItems | ExtraDataList.obj | debug, call graph (shared callers), high
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void B42FA60Allocator::BSSimpleArray_NavMeshPtr_1024_ConstructItems(B42FA60Entry* apFirstAddr, unsigned int aiCount)
{
    for (unsigned int i = 0; i < aiCount; i++)
        new (&apFirstAddr[i]) B42FA60Entry;
}

// @fnv 0x0042fe80
// src: XBOX_RETAIL_PDB 0x0042fe80
// pdb: NiTMap<TESObjectREFR *,bool>::~NiTMap<TESObjectREFR *,bool> | ExtraDataList.obj | retail, call graph, high
template <>
NiTMap<TESObjectREFR*, bool>::~NiTMap()
{
    RemoveAll();
}

void* __cdecl operator new(unsigned int, void*);
void __cdecl operator delete(void*, void*);
// Default-constructs count timestamps in place at data.
// @fnv 0x00430000
// pdb: BSSimpleArray<CombatTimeStamp,1024>::_ConstructItems | ExtraDataList.obj | debug, call graph (shared callers), low
// pdb params: apFirstAddr, aiCount
// pdb locals: i
template <>
void BSSimpleArray<CombatTargetTimestamp, 1024>::InitializeItems(CombatTargetTimestamp* data, unsigned int count)
{
    for (unsigned int index = 0; index < count; ++index)
    {
        new (&data[index]) DefaultTimestamp;
    }
}

struct SpawnedSub
{
    ~SpawnedSub();
};

struct ExtraFriendHits : public BSExtraData
{
    SpawnedSub m_0c;
    ~ExtraFriendHits();
};

// Destructor for ExtraFriendHits that destroys its SpawnedSub member and base BSExtraData.
// @fnv 0x00435ce0
// src: XBOX_DEBUG_PDB 0x00435ce0
// pdb: ExtraFriendHits::~ExtraFriendHits | ExtraDataObjects.obj | debug, object-file gap fill, medium
ExtraFriendHits::~ExtraFriendHits()
{}

struct FloatSlot
{
    unsigned int m_bits;
    float GetElapsedTime_00435e00();
};

struct FloatHolder
{
    float m_f;
    void CombatTargetTimestamp_Class(float v);
};

struct FloatList
{
    int unk00;
    int GetFlags_0044ddc0_2();
    unsigned int* BSSimpleArray_NiAVObject_1024_GetAt(int idx);
    void BSSimpleArray_CombatTimeStamp_1024_Add(FloatHolder* p);
};

struct FloatGlobal
{
    int unk00;
    float* Float_00403e20();
};

extern FloatGlobal fFriendMinimumLastHitTime;
float CombatTimer_GetTimer();

class ExtraFriendHits_View
{
  public:
    int unk00;
    int unk04;
    int unk08;
    FloatList m_0c;

    void Reset();
    void ExtraFriendHits_AddHit();
};

// @fnv 0x00435d40
// src: XBOX_RETAIL_PDB 0x00435d40
// pdb: ExtraFriendHits::AddHit | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb locals: isize, ftimeStamp, frecentHitTimeStamp
void ExtraFriendHits_View::ExtraFriendHits_AddHit()
{
    Reset();
    int n = m_0c.GetFlags_0044ddc0_2();
    if (n > 0)
    {
        FloatSlot v;
        v.m_bits = *m_0c.BSSimpleArray_NiAVObject_1024_GetAt(n - 1);
        if (v.GetElapsedTime_00435e00() < *fFriendMinimumLastHitTime.Float_00403e20())
            return;
    }
    FloatHolder h;
    h.CombatTargetTimestamp_Class(CombatTimer_GetTimer());
    m_0c.BSSimpleArray_CombatTimeStamp_1024_Add(&h);
}

struct ExtraFriendHits_key
{
    unsigned int m_v;
    double Eval();
};
struct ExtraFriendHits_arr
{
    unsigned int Count();
    unsigned int* GetAt(unsigned int i);
    void RemoveAt(unsigned int i, unsigned int n);
};
struct ExtraFriendHits_flt
{
    float* Get();
};
extern "C" char fFriendHitTimer;
struct RemoveOldHits_Class
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    ExtraFriendHits_arr m_0c;
    void ExtraFriendHits_RemoveOldHits();
};
// Iterates m_0c, evaluates each entry's key and removes entries whose Eval() exceeds the float at fFriendHitTimer.
// @fnv 0x00435e40
// src: XBOX_RETAIL_PDB 0x00435e40
// pdb: ExtraFriendHits::RemoveOldHits | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb locals: i, fhitTimeStamp
void RemoveOldHits_Class::ExtraFriendHits_RemoveOldHits()
{
    for (unsigned int i = 0; i < m_0c.Count(); i++)
    {
        ExtraFriendHits_key key;
        key.m_v = *m_0c.GetAt(i);
        if (key.Eval() > *((ExtraFriendHits_flt*)&fFriendHitTimer)->Get())
        {
            m_0c.RemoveAt(i, 1);
            i--;
        }
    }
}

struct Vec3Sub
{
    unsigned int x;
    unsigned int y;
    unsigned int z;
    Vec3Sub();
};
struct SlottedSource
{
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
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual Vec3Sub* GetVariedData();
    Vec3Sub* GetFixedData();
};
struct ExtraEditorRefMoveData : BSExtraData
{
    Vec3Sub m_kPointA;
    Vec3Sub m_kPointB;
    Vec3Sub m_iThirdValue;
    ExtraEditorRefMoveData(SlottedSource* pSrc);
};

// @fnv 0x00435fa0
// src: XBOX_RETAIL_PDB 0x00435fa0
// pdb: ExtraEditorRefMoveData::ExtraEditorRefMoveData | ExtraDataObjects.obj | retail, call graph, medium
// pdb params: apRef
ExtraEditorRefMoveData::ExtraEditorRefMoveData(SlottedSource* apSource) : BSExtraData(0x4c)
{
    if (apSource != 0)
    {
        m_kPointA = *apSource->GetFixedData();
        m_kPointB = *apSource->GetVariedData();
        m_iThirdValue = m_kPointB;
    }
}

struct Arg12
{
    int unk00;
    int unk04;
    int unk08;
    ~Arg12();
    void Release();
};

struct EhGuard
{
    ~EhGuard()
    {}
};

struct ExtraSound_ExtraValue
{
    ExtraSound_ExtraValue();
    ~ExtraSound_ExtraValue();
    void Assign(const Arg12& value);
};

struct ExtraSound_View : public BSExtraData
{
    virtual void Update();
    ExtraSound_ExtraValue m_0c;

    ExtraSound_View(Arg12 value);
};

// Initializes the base with flags 0x4f and assigns the given Arg12 value to m_0c.
// @fnv 0x004360c0
// src: XBOX_DEBUG_PDB 0x004360c0
// pdb: ExtraSound::ExtraSound | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: apSound
ExtraSound_View::ExtraSound_View(Arg12 value) : BSExtraData(0x4f), m_0c()
{
    m_0c.Assign(value);
}

struct ExtraCreatureAwakeSound_Arg12
{
    int unk00;
    int unk04;
    int unk08;

    ~ExtraCreatureAwakeSound_Arg12();
};

struct ExtraCreatureAwakeSound_Member
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;

    ExtraCreatureAwakeSound_Member();
    ~ExtraCreatureAwakeSound_Member();
    void Add(ExtraCreatureAwakeSound_Arg12* pArg);
};

struct ExtraCreatureAwakeSound : BSExtraData
{
    ExtraCreatureAwakeSound_Member m_0C;

    ExtraCreatureAwakeSound(ExtraCreatureAwakeSound_Arg12 aArg);
    virtual void v00();
};

// Initializes the base with 0x7d and adds the passed argument to the member at offset 0x0C.
// @fnv 0x004361e0
// src: XBOX_DEBUG_PDB 0x004361e0
// pdb: ExtraCreatureAwakeSound::ExtraCreatureAwakeSound | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: apSound
ExtraCreatureAwakeSound::ExtraCreatureAwakeSound(ExtraCreatureAwakeSound_Arg12 aArg) : BSExtraData(0x7d)
{
    m_0C.Add(&aArg);
}

struct ParamBlock
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    void Release();
    ~ParamBlock();
};

class ChildMember
{
  public:
    ChildMember();
    ~ChildMember();
    void Attach(ParamBlock* p);
};

class ExtraActivateLoopSound : public BSExtraData
{
  public:
    ExtraActivateLoopSound(ParamBlock p);
    virtual void v00();
    ChildMember m_pChildAtom;
};

// Constructs a BSExtraData of kind 0x87 and attaches the given ParamBlock to its ChildMember.
// @fnv 0x00436660
// src: XBOX_DEBUG_PDB 0x00436660
// pdb: ExtraActivateLoopSound::ExtraActivateLoopSound | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: apSound
ExtraActivateLoopSound::ExtraActivateLoopSound(ParamBlock aParamBlock) : BSExtraData(0x87)
{
    m_pChildAtom.Attach(&aParamBlock);
}

struct CloneCell;
struct CloneSound;

struct CloneChildCell
{
    virtual CloneCell* GetPersistentCell();
};

struct CloneCell
{
    bool GetSeenData();
};

struct CloneExtraList
{
    void ExtraDataList_SetPersistentCell(CloneCell* pCell);
};

struct CloneSource
{
    char pad00[0x18];
    CloneChildCell kChildCell;

    bool GetRefPersists_005653d0();
    NiPoint3* GetAddTopicList_00436aa0();
    const NiPoint3& GetAngleOnReference_00430830();
    CloneCell* GetParentCell_008d6f30_2();
};

struct CloneProcess
{
    int GetNext_0045cd60();
};

struct CloneRef
{
    virtual void vfunc000();
    virtual void vfunc004();
    virtual void vfunc008();
    virtual void vfunc00C();
    virtual void vfunc010();
    virtual void vfunc014();
    virtual void vfunc018();
    virtual void vfunc01C();
    virtual void vfunc020();
    virtual void vfunc024();
    virtual void vfunc028();
    virtual void vfunc02C();
    virtual void vfunc030();
    virtual void vfunc034();
    virtual void vfunc038();
    virtual void vfunc03C();
    virtual void vfunc040();
    virtual void vfunc044();
    virtual void vfunc048();
    virtual void vfunc04C();
    virtual void vfunc050();
    virtual void vfunc054();
    virtual void vfunc058();
    virtual void vfunc05C();
    virtual void vfunc060();
    virtual void vfunc064();
    virtual void vfunc068();
    virtual void vfunc06C();
    virtual void vfunc070();
    virtual void vfunc074();
    virtual void vfunc078();
    virtual void vfunc07C();
    virtual void vfunc080();
    virtual void vfunc084();
    virtual void vfunc088();
    virtual void vfunc08C();
    virtual void vfunc090();
    virtual void vfunc094();
    virtual void vfunc098();
    virtual void vfunc09C();
    virtual void vfunc0A0();
    virtual void vfunc0A4();
    virtual void vfunc0A8();
    virtual void vfunc0AC();
    virtual void vfunc0B0();
    virtual void vfunc0B4();
    virtual void vfunc0B8();
    virtual void vfunc0BC();
    virtual void vfunc0C0();
    virtual void vfunc0C4();
    virtual void vfunc0C8();
    virtual void vfunc0CC();
    virtual void vfunc0D0();
    virtual void vfunc0D4();
    virtual void vfunc0D8();
    virtual void vfunc0DC();
    virtual void vfunc0E0();
    virtual void vfunc0E4();
    virtual void vfunc0E8();
    virtual void vfunc0EC();
    virtual void vfunc0F0();
    virtual void vfunc0F4();
    virtual void vfunc0F8();
    virtual void vfunc0FC();
    virtual void vfunc100();
    virtual void vfunc104();
    virtual void vfunc108();
    virtual void vfunc10C();
    virtual void vfunc110();
    virtual void vfunc114();
    virtual void vfunc118();
    virtual void vfunc11C();
    virtual void vfunc120();
    virtual void vfunc124();
    virtual void vfunc128();
    virtual void vfunc12C();
    virtual void vfunc130();
    virtual void vfunc134();
    virtual void vfunc138();
    virtual void vfunc13C();
    virtual void vfunc140();
    virtual void vfunc144();
    virtual void vfunc148();
    virtual void vfunc14C();
    virtual void vfunc150();
    virtual void vfunc154();
    virtual void vfunc158();
    virtual void vfunc15C();
    virtual void vfunc160();
    virtual void vfunc164();
    virtual void vfunc168();
    virtual void vfunc16C();
    virtual void vfunc170();
    virtual void vfunc174();
    virtual void vfunc178();
    virtual void vfunc17C();
    virtual void vfunc180();
    virtual void vfunc184();
    virtual void vfunc188();
    virtual void vfunc18C();
    virtual void vfunc190();
    virtual void vfunc194();
    virtual void vfunc198();
    virtual void vfunc19C();
    virtual void vfunc1A0();
    virtual void vfunc1A4();
    virtual void vfunc1A8();
    virtual void vfunc1AC();
    virtual void vfunc1B0();
    virtual void vfunc1B4();
    virtual void vfunc1B8();
    virtual void vfunc1BC();
    virtual void vfunc1C0();
    virtual void vfunc1C4();
    virtual void vfunc1C8();
    virtual void vfunc1CC();
    virtual void vfunc1D0();
    virtual void vfunc1D4();
    virtual void vfunc1D8();
    virtual void vfunc1DC();
    virtual void vfunc1E0();
    virtual void vfunc1E4();
    virtual void vfunc1E8();
    virtual void vfunc1EC();
    virtual void vfunc1F0();
    virtual void vfunc1F4();
    virtual void vfunc1F8();
    virtual void vfunc1FC();
    virtual void vfunc200();
    virtual void vfunc204();
    virtual void vfunc208();
    virtual void vfunc20C();
    virtual void vfunc210();
    virtual void vfunc214();
    virtual void vfunc218();
    virtual void vfunc21C();
    virtual void vfunc220();
    virtual void vfunc224();
    virtual void SetParentCell(CloneCell* pCell);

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

    CloneRef();
    void TESObjectREFR_SetObjectReference(void* pBase);
    void TESObjectREFR_SetRefPersists(bool b);
    void TESObjectREFR_SetLocationOnReference(const NiPoint3& kPos);
    struct AngleWords { unsigned int x, y, z; };
    void TESObjectREFR_SetAngleOnReference(AngleWords kAngle);
    void MobileObject_SetTalkingActivatorRef(CloneSource* pSource);
    void SetFlag_Class_00898280(bool b);
    void MobileObject_UpdateTopicInfoSayOnce();
    CloneExtraList* BSFile_GetDevice();
    CloneProcess* BSShaderNoLightingProperty_GetBaseTexture();
    void SetLogDate(CloneProcess* pProcess);
};

struct CloneLowProcess : CloneProcess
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
    CloneLowProcess();
};
struct CloneMiddleLowProcess : CloneLowProcess
{
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    CloneMiddleLowProcess();
};
struct CloneMiddleHighProcess : CloneMiddleLowProcess
{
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
    CloneMiddleHighProcess();
};
struct CloneHighProcess : CloneMiddleHighProcess
{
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
    int unk3B0;
    int unk3B4;
    int unk3B8;
    int unk3BC;
    int unk3C0;
    int unk3C4;
    int unk3C8;
    int unk3CC;
    int unk3D0;
    int unk3D4;
    int unk3D8;
    int unk3DC;
    int unk3E0;
    int unk3E4;
    int unk3E8;
    int unk3EC;
    int unk3F0;
    int unk3F4;
    int unk3F8;
    int unk3FC;
    int unk400;
    int unk404;
    int unk408;
    int unk40C;
    int unk410;
    int unk414;
    int unk418;
    int unk41C;
    int unk420;
    int unk424;
    int unk428;
    int unk42C;
    int unk430;
    int unk434;
    int unk438;
    int unk43C;
    int unk440;
    int unk444;
    int unk448;
    int unk44C;
    int unk450;
    int unk454;
    int unk458;
    int unk45C;
    int unk460;
    int unk464;
    int unk468;
    CloneHighProcess();
};

struct CloneProcessLists
{
    void ProcessLists_AddReference(CloneRef* pRef, int iLevel, bool a, bool b, bool c);
};
extern CloneProcessLists g_processLists_011e0e80_2;
extern "C" CloneRef* g_thePlayer;

struct CloneFactory
{
    CloneRef* ExtraTalkingActor_CreateLocalMobileObjectCopy(void* apTalkact, CloneSource* apRef);
};

// Allocates a CloneRef from pSource, copies its data, sets its parent cell, and attaches a process matching the player's process level.
// @fnv 0x00436780
// src: XBOX_RETAIL_PDB 0x00436780
// pdb: ExtraTalkingActor::CreateLocalMobileObjectCopy | ExtraDataObjects.obj | retail, upstream name already matches, high
// pdb params: apTalkact, apRef
// pdb locals: pnewactor, pproc, psavecell, pcopyproc
CloneRef* CloneFactory::ExtraTalkingActor_CreateLocalMobileObjectCopy(void* apTalkact, CloneSource* apRef)
{
    CloneRef* pRef = 0;
    if (apRef)
    {
        pRef = new CloneRef;
        pRef->TESObjectREFR_SetObjectReference(apTalkact);
        pRef->TESObjectREFR_SetRefPersists(apRef->GetRefPersists_005653d0());
        pRef->TESObjectREFR_SetLocationOnReference(*apRef->GetAddTopicList_00436aa0());
        pRef->TESObjectREFR_SetAngleOnReference(*(const CloneRef::AngleWords*)&apRef->GetAngleOnReference_00430830());
        pRef->MobileObject_SetTalkingActivatorRef(apRef);
        pRef->SetFlag_Class_00898280(true);
        pRef->MobileObject_UpdateTopicInfoSayOnce();
        if (apRef->GetParentCell_008d6f30_2() && apRef->GetParentCell_008d6f30_2()->GetSeenData())
        {
            pRef->SetParentCell(apRef->GetParentCell_008d6f30_2());
        }
        else
        {
            CloneCell* pCell = apRef->kChildCell.GetPersistentCell();
            if (pCell)
                pRef->BSFile_GetDevice()->ExtraDataList_SetPersistentCell(pCell);
            else
                pRef->SetParentCell(apRef->GetParentCell_008d6f30_2());
        }
        CloneProcess* pPlayerProcess = g_thePlayer->BSShaderNoLightingProperty_GetBaseTexture();
        if (pPlayerProcess)
        {
            CloneProcess* pProcess = 0;
            switch (pPlayerProcess->GetNext_0045cd60())
            {
            case 3:
                pProcess = new CloneLowProcess;
                break;
            case 2:
                pProcess = new CloneMiddleLowProcess;
                break;
            case 1:
                pProcess = new CloneMiddleHighProcess;
                break;
            case 0:
                pProcess = new CloneHighProcess;
                break;
            }
            pRef->SetLogDate(pProcess);
            g_processLists_011e0e80_2.ProcessLists_AddReference(pRef, pProcess->GetNext_0045cd60(), false, false, false);
        }
    }
    return pRef;
}

struct GcItem
{
    unsigned int Remove(unsigned int flag);
};

struct GcNode
{
    GcNode* Next();
    GcItem** GetItem();
    ~GcNode();
};

struct GcBase
{
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    virtual ~GcBase();
};

class DestroyExtraItemList_Class : public GcBase
{
  public:
    GcNode m_pChildAtom;
    virtual ~DestroyExtraItemList_Class();
};

// @fnv 0x00437d10
// src: GUESS 0x00437d10 (confidence: medium)
// pdb: ExtraFollowerSwimBreadcrumbs::~ExtraFollowerSwimBreadcrumbs | ExtraDataObjects.obj | debug, object-file run extension, low
// pdb locals: plist
DestroyExtraItemList_Class::~DestroyExtraItemList_Class()
{
    for (GcNode* pos = &m_pChildAtom; pos != 0; pos = pos->Next())
    {
        GcItem* val = *pos->GetItem();
        GcItem* cur = val;
        cur ? cur->Remove(1) : 0;
        *pos->GetItem() = 0;
    }
}

class BSSimpleArray_CombatTimeStamp_1024_Add_Class
{
  public:
    unsigned int m_unk00;
    unsigned int* m_pData;
    unsigned int GetCount();
    void Reserve(unsigned int* slot, int count);
    int BSSimpleArray_CombatTimeStamp_1024_Add(unsigned int* value);
};

// Appends the value to the end of the array, growing it by one, and returns the index where it was stored.
// @fnv 0x00438610
// src: COMMUNITY 0x00438610
// pdb: BSSimpleArray<CombatTimeStamp,1024>::Add | ExtraDataObjects.obj | debug, object-file run extension, low
// pdb params: aValue
// pdb locals: iindex
int BSSimpleArray_CombatTimeStamp_1024_Add_Class::BSSimpleArray_CombatTimeStamp_1024_Add(unsigned int* value)
{
    unsigned int index = GetCount();
    Reserve(m_pData + index, 1);
    m_pData[index] = *(volatile unsigned int*)value;
    return index;
}

// @fnv 0x00438720
// src: XBOX_DEBUG_PDB 0x00438720
// pdb: NiTMap<WaterZone *,int>::~NiTMap<WaterZone *,int> | ExtraDataObjects.obj | debug, call graph (shared callers), high
template <>
NiTMap<WaterZone*, int>::~NiTMap()
{
    RemoveAll();
}

struct NiSpawnBase
{
    NiSpawnBase();
    ~NiSpawnBase()
    {}
    virtual void v00();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
};

NiSpawnBase::NiSpawnBase()
{}

class NiAlphaProperty_View : public NiSpawnBase
{
  public:
    NiAlphaProperty_View();
    virtual void v00();
    void Init0(unsigned int a);
    void Init1(unsigned int bAlpha);
    void NiAlphaProperty_SetTestMode(unsigned int eTestFunc);
    void Init3(unsigned int a);
    void Init4(unsigned int a);
    void Init5(unsigned short eSrcBlend);
    void Init6(unsigned int eDestBlend);
    unsigned short m_0018;
};

// @fnv 0x004391c0
// src: XBOX_DEBUG_PDB 0x004391c0
// pdb: NiAlphaProperty::NiAlphaProperty | MultiBoundMarkerData.obj | debug, call graph, high
NiAlphaProperty_View::NiAlphaProperty_View()
{
    m_0018 = 0;
    Init0(0);
    Init5(6);
    Init6(7);
    Init1(0);
    NiAlphaProperty_SetTestMode(0);
    Init3(0);
}

// NiProperty's constructor: calls the primary base constructor, installs the
// class vtable pointer, then returns `this`.
struct NiPropertyBase
{
    NiPropertyBase();
    virtual void v00();
};

struct NiProperty_View : public NiPropertyBase
{
    NiProperty_View();
};

// @fnv 0x00439260
// src: XBOX_DEBUG_PDB 0x00439260
// pdb: NiProperty::NiProperty | MultiBoundMarkerData.obj | debug, call graph, high
NiProperty_View::NiProperty_View()
{}

namespace std {
double __cdecl abs(float);
}
struct Matrix
{
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
};
// The shared BSMultiBound declares unsized delete as well as sized delete.
// MSVC selects unsized delete for constructor failure in CreateMultiBoundForRef,
// changing its EH cleanup at 0x00eebbe0. Keep this definition until the
// shared allocation API supports the original sized-delete cleanup.
#include "../../include/NiMemObject.h"
// @fnv 0x00439490
// src: XBOX_RETAIL_PDB 0x00439490
// pdb: MultiBoundMarkerData::CreateMultiBoundForRef | MultiBoundMarkerData.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pbound, pshape
BSMultiBound* __cdecl MultiBoundMarkerData_CreateMultiBoundForRef(TESObjectREFR* apRef)
{
    BSMultiBound* result = 0;
    if (apRef)
    {
        BSMultiBoundShape* pBound = 0;
        if (std::abs(apRef->GetAngleOnReference().x) < 0.01f &&
            std::abs(apRef->GetAngleOnReference().y) < 0.01f &&
            std::abs(apRef->GetAngleOnReference().z) < 0.01f)
        {
            pBound = new BSMultiBoundAABB;
            ((Bound*)pBound)->BSMultiBound_SetHalfExtents(apRef->TESObjectREFR_GetMultiBoundHalfExtent());
        }
        else
        {
            pBound = new BSMultiBoundOBB;
            ((Bound*)pBound)->BSMultiBoundAABB_SetAxis(apRef->TESObjectREFR_GetOrientation());
            ((Bound*)pBound)->BSMultiBound_SetHalfExtents(apRef->TESObjectREFR_GetMultiBoundHalfExtent());
        }
        pBound->SetGridPosition(*static_cast<const TESObjectREFR*>(apRef)->GetPos());
        result = new BSMultiBound;
        result->BSMultiBound_SetShape((Bound*)pBound);
    }
    return result;
}

// @fnv 0x0043b290
// src: COMMUNITY 0x0043b290
int __cdecl NiZBufferProperty_GetType()
{
    return (int)11u;
}

extern "C" long __stdcall InterlockedCompareExchange(long volatile* Destination, long Exchange, long Comparand);

typedef long(__stdcall* InterlockedCompareExchange_t)(long volatile*, long, long);

InterlockedCompareExchange_t g_pInterlockedCompareExchange = InterlockedCompareExchange;

// @fnv 0x0043b460
// src: XBOX_DEBUG_PDB 0x0043b460
// pdb: BSAtomicCompareExchange | ModelLoader.obj | debug, call graph, medium
// pdb params: apAddress, aiCompare, aiValue
void __cdecl BSAtomicCompareExchange(void* apDestination, void* pSrc, unsigned int n)
{
    g_pInterlockedCompareExchange(static_cast<long volatile*>(apDestination), n, reinterpret_cast<long>(pSrc));
}

struct ObjB4037
{
    void* __thiscall DeleteThis_Class(bool a);
};

struct Sub4037
{
    ObjB4037** __thiscall GetItem_Class_006815c0();
    void __thiscall SetItem(int* a);
    void __thiscall RemoveHead();
};

struct ExtraFollowerSwimBreadcrumbs_View
{
    char m_auiShapeKeys[0x20];
    Sub4037 m_sub;
    void ExtraFollowerSwimBreadcrumbs_RemoveFirstCrumb();
};

// Calls DeleteThis_Class(true) on the object returned by m_sub.GetItem_Class_006815c0 if non-null, then SetItem(&d) and RemoveHead on m_sub.
// @fnv 0x00437df0
// src: XBOX_RETAIL_PDB 0x00437df0
// pdb: ExtraFollowerSwimBreadcrumbs::RemoveFirstCrumb | ExtraDataObjects.obj | retail, upstream name already matches, high
void ExtraFollowerSwimBreadcrumbs_View::ExtraFollowerSwimBreadcrumbs_RemoveFirstCrumb()
{
    ObjB4037* a = *m_sub.GetItem_Class_006815c0();
    ObjB4037* b5;
    int d;
    b5 = a;
    (void)(b5 != 0 ? (void*)b5->DeleteThis_Class(true) : 0);
    d = 0;
    m_sub.SetItem(&d);
    m_sub.RemoveHead();
}

// @fnv 0x004388a0
// src: XBOX_DEBUG_PDB 0x004388a0
// pdb: BSMap<TESFaction *,bool>::~BSMap<TESFaction *,bool> | ExtraDataObjects.obj | debug, call graph (shared callers), high
FactionMembershipMap::~FactionMembershipMap()
{
    RemoveAll();
}

struct AnimPoint3
{
    float x, y, z;
};
struct AnimMatrix3
{
    float m[9];
};

struct AnimMemObject
{
    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem, unsigned int);
};

struct AnimSource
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
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15C();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16C();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17C();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18C();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19C();
    virtual void v1A0();
    virtual void v1A4();
    virtual void v1A8();
    virtual void v1AC();
    virtual void v1B0();
    virtual void v1B4();
    virtual void v1B8();
    virtual void v1BC();
    virtual void v1C0();
    virtual void v1C4();
    virtual void v1C8();
    virtual void v1CC();
    virtual void v1D0();
    virtual void v1D4();
    virtual void v1D8();
    virtual void v1DC();
    virtual void v1E0();
    virtual void v1E4();
    virtual void v1E8();
    virtual void v1EC();
    virtual void v1F0();
    virtual void* GetSourceData();
    const AnimPoint3& GetAngleOnReference() const;
    const AnimPoint3& TESObjectREFR_GetMultiBoundHalfExtent();
    AnimMatrix3 TESObjectREFR_GetOrientation();
};

struct AnimInterpolator : AnimMemObject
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
    virtual void SetSource(void* apData);
    void SetPosition(const AnimPoint3& kPos);
    void SetRotation(const AnimMatrix3& kRot);
};

struct AnimPointInterpolator : AnimInterpolator
{
    int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    AnimPointInterpolator();
};

struct AnimTransformInterpolator : AnimInterpolator
{
    int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    int unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40;
    int unk44;
    AnimTransformInterpolator();
};

struct AnimBlendData : AnimMemObject
{
    int unk00, unk04, unk08, unk0C;
    AnimBlendData();
    void SetInterpolator(AnimInterpolator* apInterp);
};

struct AnimController : AnimMemObject
{
    int unk00;
    int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    int unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40;
    int unk44, unk48, unk4C, unk50, unk54, unk58, unk5C, unk60;
    int unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80;
    int unk84, unk88, unk8C, unk90, unk94, unk98, unk9C, unkA0;
    int unkA4, unkA8, unkAC, unkB0, unkB4, unkB8, unkBC, unkC0;
    int unkC4, unkC8, unkCC, unkD0, unkD4, unkD8, unkDC, unkE0;
    int unkE4, unkE8;
    AnimController();
    void SetData(AnimBlendData* apData);
};

// @fnv 0x004396e0
// src: XBOX_RETAIL_PDB 0x004396e0
// pdb: MultiBoundMarkerData::CreateRoomForRef | MultiBoundMarkerData.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pbound, pshape, pmb
AnimController* __cdecl MultiBoundMarkerData_CreateRoomForRef(AnimSource* apRef)
{
    AnimController* pController = 0;
    if (apRef)
    {
        AnimBlendData* pData;
        AnimInterpolator* pInterp = 0;
        if (std::abs(apRef->GetAngleOnReference().x) < 0.01f &&
            std::abs(apRef->GetAngleOnReference().y) < 0.01f && std::abs(apRef->GetAngleOnReference().z) < 0.01f)
        {
            pInterp = new AnimPointInterpolator;
            pInterp->SetPosition(apRef->TESObjectREFR_GetMultiBoundHalfExtent());
        }
        else
        {
            pInterp = new AnimTransformInterpolator;
            pInterp->SetRotation(apRef->TESObjectREFR_GetOrientation());
            pInterp->SetPosition(apRef->TESObjectREFR_GetMultiBoundHalfExtent());
        }
        pInterp->SetSource(apRef->GetSourceData());
        pController = new AnimController;
        pData = new AnimBlendData;
        pData->SetInterpolator(pInterp);
        pController->SetData(pData);
    }
    return pController;
}

struct RefCountedObject
{
    void IncRefCount();
    void DecRefCount();
};

struct DestroyBufferAndResetList_Class
{
    void* m_pBuffer;
    NiPointer<RefCountedObject> m_pHeadNode;
    NiPointer<RefCountedObject> m_iSecondInteger;
    int m_unk0c;
    int m_unk10;

    ~DestroyBufferAndResetList_Class();
};

// Frees m_pBuffer and clears the two reference-counted pointers.
// @fnv 0x0043b750
// src: GUESS 0x0043b750 (confidence: low)
DestroyBufferAndResetList_Class::~DestroyBufferAndResetList_Class()
{
    void* pBuffer = m_pBuffer;
    operator delete(pBuffer);
    m_pHeadNode = 0;
    m_iSecondInteger = 0;
}

class NameSource
{
  public:
    const char* BSstrnicmp();
};
class NamedObject
{
  public:
    NameSource* GetName_Class();
    void NiControllerSequence_SetName(const NiFixedString& kName);
};
class AttachedNode
{
};
class AttachTarget
{
  public:
    void BSAnimGroupSequence_SetAnimGroup(AttachedNode* apAnimGroup);
};

class NamedObjectPtr
{
  public:
    NamedObject* m_pObject;
    NamedObject* Modelloader_GetReferencedThis() const;  // NiPointer<T>::operator T*
};
class AttachedNodePtr
{
  public:
    AttachedNode* m_pObject;
    AttachedNode* Modelloader_GetReferencedThis() const;                   // NiPointer<T>::operator T*
    AttachedNodePtr& Reset_Class_0066b0d0(AttachedNode* pkNode);  // NiPointer<T>::operator=
};

extern int BSAnimGroupSequence_ms_RTTI;
const char* __cdecl strchr_0043b9d0(const char* pcString, int iChar);
char* __cdecl __memcpy_00401460(char* pcDest, const char* pcSrc, int iCount);
AttachedNode* __cdecl TESAnimGroup_LoadAnimGroup(NamedObject* pkObject, const char* pcName);
bool __cdecl NiObject_IsKindOf(const void* pvKey, NamedObject* pkObject);

class NamedObjectLoader
{
  public:
    int unk00;
    NamedObjectPtr m_pReferencedObject;  // +0x04
    AttachedNodePtr m_spNode;            // +0x08

    AttachTarget* SkyObject_GetNiNode();
    void KFModel_InitSequence(const char* apFilename);
};

// @fnv 0x0043b7e0
// src: XBOX_RETAIL_PDB 0x0043b7e0
// pdb: KFModel::InitSequence | ModelLoader.obj | retail, upstream name already matches, high
// pdb params: apFilename
// pdb locals: pstart, pdash, temp, c, pname
void NamedObjectLoader::KFModel_InitSequence(const char* apFilename)
{
    if (!m_pReferencedObject.Modelloader_GetReferencedThis())
        return;
    const char* pcPath = m_pReferencedObject.Modelloader_GetReferencedThis()->GetName_Class()->BSstrnicmp();
    if (pcPath)
    {
        const char* pcSep = strchr_0043b9d0(pcPath, '_');
        if (pcSep)
        {
            char acBuffer[260];
            __memcpy_00401460(acBuffer, pcPath, pcSep - pcPath);
            acBuffer[pcSep - pcPath] = 0;
            m_pReferencedObject.Modelloader_GetReferencedThis()->NiControllerSequence_SetName(NiFixedString((const char*)acBuffer));
        }
    }
    m_spNode.Reset_Class_0066b0d0(TESAnimGroup_LoadAnimGroup(m_pReferencedObject.Modelloader_GetReferencedThis(), apFilename));
    if (NiObject_IsKindOf(&BSAnimGroupSequence_ms_RTTI, m_pReferencedObject.Modelloader_GetReferencedThis()))
        SkyObject_GetNiNode()->BSAnimGroupSequence_SetAnimGroup(m_spNode.Modelloader_GetReferencedThis());
    m_pReferencedObject.Modelloader_GetReferencedThis()->NiControllerSequence_SetName(NiFixedString(apFilename));
}

class MenuTopic;

class ExtraSayTopicInfoOnceADay : public BSExtraData
{
  public:
    BSSimpleList<BSSimpleList<MenuTopic*>*>* m_pTopics;
    ExtraSayTopicInfoOnceADay(BSSimpleList<MenuTopic*>* topics);
    ~ExtraSayTopicInfoOnceADay();
};

// Constructs an extra of type 0x73 holding a new list and adds the given topics list to it.
// @fnv 0x00437510
// src: XBOX_DEBUG_PDB 0x00437510
// pdb: ExtraSayTopicInfoOnceADay::ExtraSayTopicInfoOnceADay | ExtraDataObjects.obj | debug, call graph, medium
// pdb params: apInfo
ExtraSayTopicInfoOnceADay::ExtraSayTopicInfoOnceADay(BSSimpleList<MenuTopic*>* topics) : BSExtraData(0x73)
{
    m_pTopics = new BSSimpleList<BSSimpleList<MenuTopic*>*>;
    m_pTopics->AddHead(topics);
}

struct MapMarkerData_View
{
    void* vtbl;
    int unk4;
    int unk8;
    void __thiscall MapMarkerData_Copy(MapMarkerData_View* apCopy);
};

// @fnv 0x00438df0
// src: XBOX_RETAIL_PDB 0x00438df0
// pdb: MapMarkerData::Copy | MapMarkerData.obj | retail, object-file gap fill, high
// pdb params: apCopy
void __thiscall MapMarkerData_View::MapMarkerData_Copy(MapMarkerData_View* apCopy)
{
    ((void(__thiscall*)(void*, MapMarkerData_View*))(*((void***)this))[2])(this, apCopy);
    *(char*)((char*)this + 0xc) = *(char*)((char*)apCopy + 0xc);
    *(unsigned short*)((unsigned char*)this + 0xe) = *(unsigned short*)((unsigned char*)apCopy + 0xe);
    *(int*)((char*)this + 0x10) = *(int*)((char*)apCopy + 0x10);
}

struct ListArg436
{
    void* m_pFirstNode;
    void* m_pTail;
    int m_uiItemCount;
    ~ListArg436();
};

struct ExtraList436
{
    ExtraList436();
    ~ExtraList436();
    void Copy(const void* pkSource);
    int m_data;
};

// pdb: class ExtraCreatureMovementSound, size 0x18 (here 0x10), bases: BSExtraData, 1 members
class ExtraCreatureMovementSound : public BSExtraData // src: EXE 0x01015ef4 (vtable; old: ExtraCreatureMovementSound::ExtraCreatureMovementSound)
{
  public:
    ExtraCreatureMovementSound(ListArg436 kList);
    virtual ~ExtraCreatureMovementSound();
    ExtraList436 m_kList;
};

// Constructs an BSExtraData with type 0x8a and copies the supplied ListArg436 into m_kList.
// @fnv 0x00436300
// src: XBOX_DEBUG_PDB 0x00436300
// pdb: ExtraCreatureMovementSound::ExtraCreatureMovementSound | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: apSound
ExtraCreatureMovementSound::ExtraCreatureMovementSound(ListArg436 kList) : BSExtraData(0x8a)
{
    m_kList.Copy(&kList);
}

struct ExtraWeaponAttackSound_Value
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    ExtraWeaponAttackSound_Value();
    ~ExtraWeaponAttackSound_Value();
    ExtraWeaponAttackSound_Value& operator=(const ExtraWeaponAttackSound_Value& other);
};

// pdb: class ExtraWeaponAttackSound, size 0x18, bases: BSExtraData, 1 members
struct ExtraWeaponAttackSound : BSExtraData // src: EXE 0x01015f0c (vtable; old: ExtraWeaponAttackSound)
{
    ExtraWeaponAttackSound_Value pHandle; // src: XBOX_RETAIL_PDB +0xc (old: m_uiFilterValue)
    ExtraWeaponAttackSound(ExtraWeaponAttackSound_Value value);
};

// @fnv 0x00436540
// src: XBOX_DEBUG_PDB 0x00436540
// pdb: ExtraWeaponAttackSound::ExtraWeaponAttackSound | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: apSound
ExtraWeaponAttackSound::ExtraWeaponAttackSound(ExtraWeaponAttackSound_Value value) : BSExtraData(0x86)
{
    pHandle = value;
}

struct Val42CE30
{
    void* p;
    Val42CE30();
};

struct C42CE30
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
    Val42CE30 m_kValue;

    Val42CE30 BGSLoadFormBuffer_GetOldChangeFlags();
};

// @fnv 0x0042ce30
// src: COMMUNITY 0x0042ce30
Val42CE30 C42CE30::BGSLoadFormBuffer_GetOldChangeFlags()
{
    return m_kValue;
}

namespace FNV {
struct ExtraTalkingActor_View : BSExtraData
{
    CloneRef* unk0c;
    ExtraTalkingActor_View(unsigned int apTalkAct, unsigned int apRef);
};
// Sets the vtable pointer, stores the result of CreateLocalMobileObjectCopy(first, second) in unk0c, then calls TESObjectREFR_SetLocationOnReference on it with second's v125() point.
// @fnv 0x00436b20
// src: XBOX_RETAIL_PDB 0x00436b20
// pdb: ExtraTalkingActor::ExtraTalkingActor | ExtraDataObjects.obj | retail, call graph, high
ExtraTalkingActor_View::ExtraTalkingActor_View(unsigned int apTalkAct, unsigned int apRef) : BSExtraData(0x55)
{
    unk0c = ((CloneFactory*)this)->ExtraTalkingActor_CreateLocalMobileObjectCopy((void*)apTalkAct, (CloneSource*)apRef);
    unk0c->TESObjectREFR_SetLocationOnReference(*((const TESObjectREFR*)apRef)->GetPos());
}
}

struct BSSimpleArray_BGSBodyPart_1024
{
    ~BSSimpleArray_BGSBodyPart_1024();
};
struct BSSimpleArray_unsigned_int_1024 : BSSimpleArray_BGSBodyPart_1024
{
    virtual ~BSSimpleArray_unsigned_int_1024();
};
// Empty destructor for BSSimpleArray_unsigned_int_1024, inheriting from BSSimpleArray_BGSBodyPart_1024.
// @fnv 0x004389d0
// src: EXE 0x004389d0
// pdb: BSSimpleArray<unsigned int,1024>::`scalar deleting destructor' | ExtraDataObjects.obj | retail, vtable slot, high
BSSimpleArray_unsigned_int_1024::~BSSimpleArray_unsigned_int_1024()
{}

namespace fnv_ExtraWeaponIdleSound {
struct Arg
{
    int a;
    ~Arg();
};
struct Member
{
    int x, y, z;
    Member();
    ~Member();
    void Assign(const Arg& a);
};
struct ExtraWeaponIdleSound : BSExtraData
{
    Member m;
    ExtraWeaponIdleSound(Arg a, int b, int c);
    virtual void v0();
};
// Constructs the object by calling the Base constructor with 0x83 and assigning the Arg parameter to the Member field m.
// @fnv 0x00436420
// src: XBOX_DEBUG_PDB 0x00436420
// pdb: ExtraWeaponIdleSound::ExtraWeaponIdleSound | ExtraDataObjects.obj | debug, object-file gap fill, medium
// pdb params: apSound
ExtraWeaponIdleSound::ExtraWeaponIdleSound(Arg a, int aiUnused1, int aiUnused2) : BSExtraData(0x83)
{
    m.Assign(a);
}
}  // namespace fnv_ExtraWeaponIdleSound
