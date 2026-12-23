// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define SetTaskFlag SetTaskFlag_fnv_005468b0


// src/staging/blk_00540000_od.cpp: functions whose original source file is not known yet

#include "../../include/NiAVObject.h"
#include "../../include/NiNode.h"
#include "../../include/NiPoint2.h"
#include "../../include/Setting.h"
#include "../../include/Sky.h"
#include "../../include/TESObject.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESTopicInfo.h"
#include "../../include/TESObjectCELL.h"
#include "../../include/NiTPointerMap.h"
#include "../../include/AnimIdle.h"
#include "../../include/BSFaceGenModelExtraData.h"
#include "../../include/ExtraDataList.h"
#include "../../include/GO.h"
#include "../../include/IntSeenData.h"
#include "../../include/SeenData.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiPoint3.h"
#include "../../include/BSSimpleList.h"
#include "../../include/NiTMallocInterface.h"

struct FUN_00540700_Class
{
    int NiTPointerMap_unsigned_int_TESGrassAreaParam_NiTPointerMap(int);
    int GrassAreaParamsMap_GrassAreaParamsMap();
};

// @fnv 0x00540700
// src: COMMUNITY 0x00540700
// pdb: NiTPointerMap<unsigned int,TESGrassAreaParam * *>::`default constructor closure' | TESLand.obj | debug, object-file run extension, low
int FUN_00540700_Class::GrassAreaParamsMap_GrassAreaParamsMap()
{
    return NiTPointerMap_unsigned_int_TESGrassAreaParam_NiTPointerMap(0x25);
}

struct FUN_005407b0_Class
{
    void __thiscall UpdateState_005407b0(char a);
};

// @fnv 0x005407b0
// src: GUESS 0x005407b0 (confidence: low)
void __thiscall FUN_005407b0_Class::UpdateState_005407b0(char acValue)
{
    *reinterpret_cast<char*>(this) = acValue;
}

struct NiTPrimitiveArray_View15 // src: XBOX_DEBUG_PDB 0x826b88f0 (old: FUN_00540830_class)
{
    const char* vtbl;
    void NiTArray_Constructor_5(int a, int b);
    NiTPrimitiveArray_View15* NiTPrimitiveArray_Constructor_2(int uiMaxSize, int uiGrowBy);
};

// Calls NiTArray_Constructor_5 with the two arguments, sets vtbl to "p\nT", and returns this.
// @fnv 0x00540830
// src: XBOX_DEBUG_PDB 0x826b88f0
// pdb: NiTPrimitiveArray<NiAdditionalGeometryData::NiAGDDataBlock *>::NiTPrimitiveArray<NiAdditionalGeometryData::NiAGDDataBlock *> | TESLand.obj | debug, call graph, high
// pdb params: uiMaxSize, uiGrowBy
NiTPrimitiveArray_View15* NiTPrimitiveArray_View15::NiTPrimitiveArray_Constructor_2(int uiMaxSize, int uiGrowBy)
{
    NiTArray_Constructor_5(uiMaxSize, uiGrowBy);
    vtbl = "p\nT";
    return this;
}

// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
struct TaskQueueInterface
{
    void SetTaskFlagDWord(bool enabled, unsigned int flag);
    void SetTaskFlag(bool enabled);
};

// @fnv 0x005468b0
void TaskQueueInterface::SetTaskFlag(bool enabled)
{
    SetTaskFlagDWord(enabled, 0x200000);
}


struct BSPortal_View5 // src: XBOX_DEBUG_PDB 0x826c6b88 (old: FUN_00549610_Class)
{
    void BSPortal_SetSharedGeometryNode(void* apNode);
};

// @fnv 0x00549610
// src: XBOX_PDB 0x00549610
// pdb: BSPortal::SetSharedGeometryNode | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: apNode
void BSPortal_View5::BSPortal_SetSharedGeometryNode(void* apNode)
{
    *(GO*)((char*)this + 0x104) = apNode;
}

void __cdecl ourMemalign(unsigned int acAlignment, unsigned int aSize);

// @fnv 0x00553300
// src: GUESS 0x00553300 (confidence: medium)
// pdb: TargetEntry::operator new | BGSZoneTargetListener.obj | debug, call graph, medium
// pdb params: blocksize
void __cdecl Object_OurMemalign_Thunk(unsigned int blocksize)
{
    ourMemalign(16, blocksize);
}

struct TESWindListener // src: XBOX_DEBUG_PDB 0x826d57f8 (old: FUN_00554590_Class)
{
    void* vtbl;
    void __thiscall FUN_00c74760();
    void* __thiscall TESWindListener_Constructor();
};

extern int TESWindListener_vftable; // src: EXE 0x0102f10c (old: DAT_0102f10c)

// @fnv 0x00554590
// src: XBOX_DEBUG_PDB 0x826d57f8
// pdb: TESWindListener::TESWindListener | TESObjectCELL.obj | debug, object-file run extension, low
void* __thiscall TESWindListener::TESWindListener_Constructor()
{
    FUN_00c74760();
    vtbl = &TESWindListener_vftable;
    return this;
}

struct FUN_005545b0
{
    void bhkWindListener_Destructor();
    void Call();
};
// @fnv 0x005545b0
// pdb: TESWindListener::~TESWindListener | TESObjectCELL.obj | debug, object-file run extension, low
void FUN_005545b0::Call()
{
    bhkWindListener_Destructor();
}

struct bhkWindListener // src: XBOX_DEBUG_PDB 0x826d5938 (confidence: medium) (old: FUN_005545d0_Class)
{
    void bhkEntityListener_Destructor();
    void bhkWindListener_Destructor();
};

// @fnv 0x005545d0
// src: XBOX_DEBUG_PDB 0x826d5938 (confidence: medium)
// pdb: bhkWindListener::~bhkWindListener | TESObjectCELL.obj | debug, object-file run extension, low
void bhkWindListener::bhkWindListener_Destructor()
{
    bhkEntityListener_Destructor();
}

struct hkpEntityListener_View2 // src: XBOX_DEBUG_PDB 0x826d5998 (confidence: medium) (old: FUN_00554650_Class)
{
    void __thiscall hkpEntityListener_Destructor();
};

// @fnv 0x00554650
// src: XBOX_DEBUG_PDB 0x826d5998 (confidence: medium)
void __thiscall hkpEntityListener_View2::hkpEntityListener_Destructor()
{
    *(char**)((char*)this) = "pFU";
}

void __cdecl TESObjectCELL_SaveRenderFailureData(int);

// @fnv 0x005586c0
// src: COMMUNITY 0x005586c0
// pdb: TESObjectCELL::DefaultRenderTestCallback | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: apFailureData, apParamData
void __cdecl TESObjectCELL_DefaultRenderTestCallback(int a)
{
    TESObjectCELL_SaveRenderFailureData(a);
}

extern int NiTMap_vftable_18; // src: EXE 0x0102f448 (old: DAT_0102f448)
struct NiTMapBase_View32 // src: XBOX_DEBUG_PDB 0x826e1b00 (old: FUN_00559e50_Class)
{
    int* p;
    void __thiscall NiTMapBase_Constructor_4(int arg);
    NiTMapBase_View32* __thiscall InitializeWithGlobal(int arg);
};
// Calls NiTMapBase_Constructor_4 with arg, sets p to point at NiTMap_vftable_18, and returns this.
// @fnv 0x00559e50
NiTMapBase_View32* __thiscall NiTMapBase_View32::InitializeWithGlobal(int arg)
{
    NiTMapBase_Constructor_4(arg);
    p = &NiTMap_vftable_18;
    return this;
}

struct NiTMap_View46 // src: XBOX_RETAIL_PDB 0x82376e18 (old: FUN_0055a020_Class)
{
    void __thiscall NiTMap_NewItem_3();
    void __thiscall CreateRuntimeWorkItem();
};

// @fnv 0x0055a020
// src: XBOX_RETAIL_PDB 0x82376e18
// pdb: NiTMap<NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::NewItem | TESObjectCELL.obj | retail, vtable slot, high
void __thiscall NiTMap_View46::NiTMap_NewItem_3()
{
    ((NiTMap_View46*)((char*)this + 0xc))->CreateRuntimeWorkItem();
}

struct FUN_0055a220_class
{
    void EvaluateValue_0055a270();
};

struct FUN_0055a220 : FUN_0055a220_class
{
    FUN_0055a220();
};

// @fnv 0x0055a220
// pdb: DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >::AllocNode::AllocNode | TESObjectCELL.obj | debug, object-file run extension, low
FUN_0055a220::FUN_0055a220()
{
    EvaluateValue_0055a270();
}

struct FUN_0055a290_Class
{
    void ForwardCall_0055a2b0();
    void ForwardCall_0055a290();
};

// @fnv 0x0055a290
// src: GUESS 0x0055a290 (confidence: low)
// pdb: DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >::AllocNode::~AllocNode | TESObjectCELL.obj | debug, object-file run extension, low
void FUN_0055a290_Class::ForwardCall_0055a290()
{
    ForwardCall_0055a2b0();
}

struct CameraCaster // src: XBOX_RETAIL_PDB 0x82bc4658 (old: FUN_0055a2b0_Class)
{
    void* m0;
    void* m1;
    void CameraCaster_Destructor();
    void ForwardCall_0055a2b0();
};

// @fnv 0x0055a2b0
// src: GUESS 0x0055a2b0 (confidence: low)
// pdb: NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::~NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> | TESObjectCELL.obj | debug, object-file run extension, low
void CameraCaster::ForwardCall_0055a2b0()
{
    ((CameraCaster*)((char*)this + 8))->CameraCaster_Destructor();
}

struct FUN_0055b9a0_class
{
    char GetByteAtOffset42();
};

// @fnv 0x0055b9a0
char FUN_0055b9a0_class::GetByteAtOffset42()
{
    return ((char*)this)[0x2a];
}

extern void* NiTMapBase_vftable_23; // src: EXE 0x0102e47c (old: DAT_0102e47c)
extern void __cdecl _NiFreeAlias(void*);

struct NiTMapBase_View131 : public NiTPointerMap<int, int> // src: XBOX_DEBUG_PDB 0x826b9320 (old: FUN_00540a10_cls)
{
    void* b;
    void NiTMapBase_Destructor_17();
};

// @fnv 0x00540a10
// src: XBOX_DEBUG_PDB 0x826b9320
// pdb: NiTArray<NiAdditionalGeometryData::NiAGDDataBlock *,NiTMallocInterface<NiAdditionalGeometryData::NiAGDDataBlock *> >::~NiTArray<NiAdditionalGeometryData::NiAGDDataBlock *,NiTMallocInterface<NiAdditionalGeometryData::NiAGDDataBlock *> > | TESLand.obj | debug, object-file run extension, low
void NiTMapBase_View131::NiTMapBase_Destructor_17()
{
    *(void**)this = &NiTMapBase_vftable_23;
    NiTPointerMap::RemoveAll();
    _NiFreeAlias(*(void**)((char*)this + 8));
}

namespace fnv_00559230 {
extern "C" void _NiFreeAlias(void*);
extern int NiTMapBase_vftable_26; // src: EXE 0x0102f398 (old: DAT_0102f398)
struct NiTMapBase_View29 // src: XBOX_DEBUG_PDB 0x826de028 (old: FUN_00559230_class)
{
    void* m_vft;
    void* m_auiShapeKeys;
    void* pAudioItems;
    void RemoveAll();
    void NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode_dtor();
};
// @fnv 0x00559230
// src: XBOX_DEBUG_PDB 0x00559230
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiPointer<BSMultiBoundNode> > >,TESObjectREFR *,NiPointer<BSMultiBoundNode> >::~NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiPointer<BSMultiBoundNode> > >,TESObjectREFR *,NiPointer<BSMultiBoundNode> > | TESObjectCELL.obj | debug, call graph (shared callers), high
void NiTMapBase_View29::NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode_dtor()
{
    m_vft = &NiTMapBase_vftable_26;
    RemoveAll();
    _NiFreeAlias(pAudioItems);
}
}  // namespace fnv_00559230

namespace fnv_00559df0 {
extern "C" void _NiFreeAlias(void*);
extern void* NiTMapBase_vftable_27; // src: EXE 0x0102f428 (old: DAT_0102f428)
struct NiTMapBase_View31 // src: XBOX_DEBUG_PDB 0x826e1810 (old: FUN_00559df0)
{
    void* p;
    void* q;
    void* r;
    void Init();
};
// Sets p to NiTMapBase_vftable_27, clears the pointer map, and frees r via _NiFreeAlias.
// @fnv 0x00559df0
void NiTMapBase_View31::Init()
{
    p = &NiTMapBase_vftable_27;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    _NiFreeAlias(r);
}
}  // namespace fnv_00559df0

namespace fnv_00559ff0 {
extern void* NiTMapBase_vftable_28; // src: EXE 0x0102f468 (old: DAT_0102f468)
extern void* __cdecl _NiFreeAlias(void*);

struct NiTMapBase_View142 // src: XBOX_DEBUG_PDB 0x826e1ca8 (old: FUN_00559ff0_class)
{
    void* vtbl;
    int unused;
    void* data;
    void __thiscall NiTMapBase_Destructor_18();
};

// Resets the vtable pointer, clears the pointer map contents, and frees the data pointer.
// @fnv 0x00559ff0
// src: XBOX_DEBUG_PDB 0x826e1ca8
// pdb: NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::~NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH> | TESObjectCELL.obj | debug, object-file gap fill, medium
void __thiscall NiTMapBase_View142::NiTMapBase_Destructor_18()
{
    vtbl = &NiTMapBase_vftable_28;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    _NiFreeAlias(data);
}
}  // namespace fnv_00559ff0

void __cdecl operator delete(void*);
struct NiTPointerMap_View13 // src: XBOX_RETAIL_PDB 0x8235ad40 (old: FUN_005407d0_Class)
{
    void NiTPointerMap_Destructor_6();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTPointerMap_Destructor_6, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x005407d0
// src: XBOX_RETAIL_PDB 0x8235ad40
// pdb: NiTPointerMap<unsigned int,TESGrassAreaParam * *>::`scalar deleting destructor' | TESLand.obj | retail, vtable slot, high
void* __thiscall NiTPointerMap_View13::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPointerMap_Destructor_6();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiTArray_View21 // src: XBOX_DEBUG_PDB 0x826b9638 (confidence: medium) (old: FUN_00540800_Class)
{
    void __thiscall NiTArray_Destructor_7();
};
struct NiTArray_View71 : public NiTArray_View21 // src: XBOX_DEBUG_PDB 0x826b9678 (old: FUN_00540a40_Class)
{
    void* __thiscall NiTArray_ScalarDeletingDestructor_9(unsigned int flags);
};
// Calls the base class destructor, frees this when flags has bit 0 set, and returns this.
// @fnv 0x00540a40
// src: XBOX_DEBUG_PDB 0x826b9678
// pdb: NiTArray<NiAdditionalGeometryData::NiAGDDataBlock *,NiTMallocInterface<NiAdditionalGeometryData::NiAGDDataBlock *> >::`scalar deleting destructor' | TESLand.obj | debug, vtable slot, medium
void* __thiscall NiTArray_View71::NiTArray_ScalarDeletingDestructor_9(unsigned int flags)
{
    NiTArray_View21::NiTArray_Destructor_7();
    if (flags & 1)
        operator delete(this);
    return this;
}

namespace fnv_00540a70 {
struct NiTArray_View21 // src: XBOX_DEBUG_PDB 0x826b9638 (confidence: medium) (old: FUN_00540800_Class)
{
    void __thiscall ForwardCall_00537ce0();
};
struct NiTPrimitiveArray_View35 : public NiTArray_View21 // src: XBOX_DEBUG_PDB 0x826b95c8 (old: FUN_00540a70_Class)
{
    NiTPrimitiveArray_View35* __thiscall NiTPrimitiveArray_ScalarDeletingDestructor_5(unsigned int flags);
};
// Calls FUN_00537ce0, then deletes this if bit 0 of flags is set, and returns this.
// @fnv 0x00540a70
// src: XBOX_DEBUG_PDB 0x826b95c8
// pdb: NiTPrimitiveArray<NiAdditionalGeometryData::NiAGDDataBlock *>::`scalar deleting destructor' | TESLand.obj | debug, vtable slot, medium
NiTPrimitiveArray_View35* __thiscall NiTPrimitiveArray_View35::NiTPrimitiveArray_ScalarDeletingDestructor_5(unsigned int flags)
{
    ForwardCall_00537ce0();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_00540a70

void __cdecl Deallocate(void* p);

struct NiTMapBase_View132 : public NiTMapBase_View131 // src: XBOX_RETAIL_PDB 0x8235a838 (old: FUN_00540aa0_Class)
{
    void* NiTMapBase_ScalarDeletingDestructor_24(unsigned int flags);
};

// Calls NiTMapBase_View28, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00540aa0
// src: XBOX_RETAIL_PDB 0x8235a838
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,TESGrassAreaParam * *>::`scalar deleting destructor' | TESLand.obj | retail, vtable slot, high
void* NiTMapBase_View132::NiTMapBase_ScalarDeletingDestructor_24(unsigned int flags)
{
    NiTMapBase_Destructor_17();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);

struct hkpEntityListener_View4 : public hkpEntityListener_View2 // src: XBOX_DEBUG_PDB 0x826d59e0 (old: FUN_00554670_Class)
{
    void* hkpEntityListener_ScalarDeletingDestructor(unsigned int flags);
};

// Calls the base cleanup, frees this object when flags has bit 0 set, and returns this.
// @fnv 0x00554670
// src: XBOX_DEBUG_PDB 0x826d59e0
// pdb: hkpEntityListener::`scalar deleting destructor' | TESObjectCELL.obj | debug, vtable slot, medium
void* hkpEntityListener_View4::hkpEntityListener_ScalarDeletingDestructor(unsigned int flags)
{
    hkpEntityListener_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl _Deallocate(void*);
struct NiTMapBase_View135 // src: XBOX_DEBUG_PDB 0x826dd160 (old: FUN_00558f80)
{
    void NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiNode_TESObjectREFR_NiNode_dtor();
};
struct NiTMapBase_View138 : public NiTMapBase_View135 // src: XBOX_RETAIL_PDB 0x8236b3e8 (old: FUN_00559870_Class)
{
    NiTMapBase_View138* __thiscall InitAndMaybeFree(unsigned int flags);
};
// @fnv 0x00559870
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiNode *> >,TESObjectREFR *,NiNode *>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
NiTMapBase_View138* __thiscall NiTMapBase_View138::InitAndMaybeFree(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiNode_TESObjectREFR_NiNode_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR_dtor();
struct NiTMapBase_View139 // src: XBOX_RETAIL_PDB 0x8236b458 (old: FUN_005598a0_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_00559080 on this, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x005598a0
// src: XBOX_RETAIL_PDB 0x8236b458
// pdb: NiTMapBase<DFALL<NiTMapItem<TESForm *,TESObjectREFR *> >,TESForm *,TESObjectREFR *>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View139::ScalarDeletingDestructor(unsigned int flags)
{
    ((void(__thiscall*)(void*))NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR_dtor)(this);
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);
struct NiTMapBase_View30 // src: XBOX_DEBUG_PDB 0x826de028 (old: FUN_005598d0_Class)
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode_dtor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_00559230, then frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x005598d0
// src: XBOX_RETAIL_PDB 0x8236b4c8
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiPointer<BSMultiBoundNode> > >,TESObjectREFR *,NiPointer<BSMultiBoundNode> >::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View30::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct FUN_005422b0Class
{
    void __thiscall NiTArray_Destructor_8();
    void* __thiscall NiTArray_ScalarDeletingDestructor_10(unsigned int flags);
};
// @fnv 0x00559940
// src: XBOX_DEBUG_PDB 0x826dfe90
// pdb: NiTArray<TESObjectREFR *,NiTMallocInterface<TESObjectREFR *> >::`scalar deleting destructor' | TESObjectCELL.obj | debug, vtable slot, medium
void* __thiscall FUN_005422b0Class::NiTArray_ScalarDeletingDestructor_10(unsigned int flags)
{
    NiTArray_Destructor_8();
    if (flags & 1)
        operator delete(this);
    return this;
}

namespace fnv_00559970 {
struct FUN_005422b0Class
{
    void NiTPrimitiveArray_TESObjectREFR_dtor();
    void* NiTPrimitiveArray_ScalarDeletingDestructor_6(unsigned int flags);
};
void __cdecl operator delete(void*);
// @fnv 0x00559970
// src: XBOX_DEBUG_PDB 0x826dfed8
// pdb: NiTPrimitiveArray<TESObjectREFR *>::`scalar deleting destructor' | TESObjectCELL.obj | debug, vtable slot, medium
void* __thiscall FUN_005422b0Class::NiTPrimitiveArray_ScalarDeletingDestructor_6(unsigned int flags)
{
    NiTPrimitiveArray_TESObjectREFR_dtor();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_00559970

struct GlobalObject_00559cc0
{
    void __thiscall NiTMap_Destructor_13();
    void* __thiscall NiTMap_ScalarDeletingDestructor_12(unsigned int flags);
};
// @fnv 0x00559cf0
// src: XBOX_RETAIL_PDB 0x82371568
// pdb: NiTMap<TESObjectREFR *,TESObjectREFR *>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* __thiscall GlobalObject_00559cc0::NiTMap_ScalarDeletingDestructor_12(unsigned int flags)
{
    this->NiTMap_Destructor_13();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);
void NiTMapBase_Destructor_18();

struct NiTMapBase_View33 // src: XBOX_DEBUG_PDB 0x826e1ca8 (old: FUN_0055a130_Class)
{
    void NiTMapBase_Destructor_18();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls FUN_00559ff0, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0055a130
// src: XBOX_RETAIL_PDB 0x8236b5a8
// pdb: NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* NiTMapBase_View33::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_Destructor_18();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct Flt
{
    int v;
    operator unsigned int();
};
struct S
{
    char _0[0xAC];
    Flt* p;
    unsigned int __thiscall GetElement(int);
};
// Returns the unsigned int value stored at index a in the Flt array pointed to by p.
// @fnv 0x00540540
// pdb: BSShaderPPLightingProperty::GetDiffuseTexture | ModelLoader.obj | debug, call graph (shared callers), medium
// pdb params: aiIndex
unsigned int __thiscall S::GetElement(int aiIndex)
{
    return p[aiIndex];
}

namespace fnv_00540570 {
struct Flt
{
    int v;
    operator unsigned int();
};
struct FUN_00540570_Owner
{
    unsigned int GetFltValue(int);
};
// Returns the unsigned int value of the Flt element at index from the Flt array stored at offset 0xb0 of this object.
// @fnv 0x00540570
// pdb: BSShaderPPLightingProperty::GetNormalTexture | ModelLoader.obj | debug, call graph (shared callers), medium
// pdb params: aiIndex
unsigned int FUN_00540570_Owner::GetFltValue(int index)
{
    return (*(Flt**)((char*)this + 0xb0))[index];
}
}  // namespace fnv_00540570

extern int NiTPointerMap_vftable_5; // src: EXE 0x0102e44c (old: DAT_0102e44c)
struct FUN_00540940_Standin
{
    void __thiscall InitBuffer(int);
};
// @fnv 0x00540780
// src: EXE 0x00540780
int FUN_00540700_Class::NiTPointerMap_unsigned_int_TESGrassAreaParam_NiTPointerMap(int a)
{
    ((FUN_00540940_Standin*)this)->InitBuffer(a);
    *(void**)this = (void*)&NiTPointerMap_vftable_5;
    return (int)this;
}

void __cdecl MyDeallocate(void**);
// Assigns the string literal "@\nT" to the object and deallocates the pointer stored at offset 4.
// @fnv 0x00540800
// src: XBOX_DEBUG_PDB 0x826b9638 (confidence: medium)
// pdb: NiPointer<NiAdditionalGeometryData>::~NiPointer<NiAdditionalGeometryData> | TESLand.obj | debug, object-file run extension, low
void __thiscall NiTArray_View21::NiTArray_Destructor_7()
{
    *(const char**)this = "@\nT";
    MyDeallocate(*(void***)((char*)this + 4));
}

// pdb: class Date, size 0x4 (here 0x1), 2 members
struct Date
{
    void hkArray_unsigned_char_hkContainerHeapAllocator_clearAndDeallocate();
    ~Date();
};
struct hkArray_View8 : Date // src: XBOX_DEBUG_PDB 0x826b8a60 (old: FUN_005408e0)
{
    ~hkArray_View8();
};
// @fnv 0x005408e0
// src: XBOX_DEBUG_PDB 0x826b8a60
hkArray_View8::~hkArray_View8()
{
    hkArray_unsigned_char_hkContainerHeapAllocator_clearAndDeallocate();
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* dst, int value, unsigned int count);

struct FUN_00540940_Class
{
    void* __thiscall InitBuffer(unsigned int size);
};

// Sets the vtable and size, allocates size*4 bytes, zeroes them, and returns this.
// @fnv 0x00540940
void* __thiscall FUN_00540940_Class::InitBuffer(unsigned int size)
{
    ((void**)this)[0] = &NiTMapBase_vftable_23;
    ((unsigned int*)this)[1] = size;
    ((unsigned int*)this)[3] = 0;
    unsigned int count = ((unsigned int*)this)[1] * 4;
    ((void**)this)[2] = NiMalloc(count);
    memset(((void**)this)[2], 0, ((unsigned int*)this)[1] * 4);
    return this;
}

struct H_A100
{
    void* __thiscall GetSizeMasked();
};
struct FUN_00540c20_Class
{
    void __thiscall CallVirtualWithArgs(void* a, void* b);
};
struct FUN_00540b70_Class
{
    void* m0;
    unsigned int pad;
    unsigned int m1;
    void __thiscall DestroyRange();
    void __thiscall hkArrayBase_unsigned_char_clearAndDeallocate(void* a);
};
// @fnv 0x00540b70
// src: XBOX_PDB 0x00540b70
// pdb: hkArrayBase<unsigned char>::_clearAndDeallocate | TESLand.obj | debug, call graph, low
// pdb params: alloc
void __thiscall FUN_00540b70_Class::hkArrayBase_unsigned_char_clearAndDeallocate(void* a)
{
    DestroyRange();
    if (!(m1 & 0x80000000))
    {
        ((FUN_00540c20_Class*)a)->CallVirtualWithArgs(m0, ((H_A100*)this)->GetSizeMasked());
    }
    m0 = 0;
    m1 = 0x80000000;
}

struct FUN_00540c20_Holder
{
    virtual void f0()
    {}
    virtual void f1()
    {}
    virtual void f2()
    {}
    virtual void f3()
    {}
    virtual void __thiscall vf(int, int)
    {}
    void __thiscall CallVirtualWithArgs(int, int);
};
// Calls the virtual function vf with the two arguments and returns.
// @fnv 0x00540c20
// pdb: NiTMallocInterface<NiAdditionalGeometryData::NiAGDDataBlock *>::Allocate | TESLand.obj | debug, object-file run extension, low
// pdb params: uiNumElements
void __thiscall FUN_00540c20_Holder::CallVirtualWithArgs(int aiArg1, int aiArg2)
{
    int v = 1;
    vf(aiArg1, aiArg2);
}

extern int TESWaterListener_pExteriorListener; // src: XBOX_RETAIL_PDB 0x8306c950 (confidence: medium) (old: DAT_011cc54c)
// @fnv 0x00541cd0
// src: XBOX_PDB 0x00541cd0
void TESWaterListener_ClearExteriorListener()
{
    TESWaterListener_pExteriorListener = 0;
}

bool __cdecl FloatEQ(float a, float b, float c);
struct DoorH
{
    Sky* GetParentWorldSpace();
};
struct TESObjectCELL_View79 // src: XBOX_RETAIL_PDB 0x82366b40 (old: FUN_00547440_Class)
{
    void TESObjectCELL_SetWaterHeight(float afWaterHeight);
};
// @fnv 0x00547440
// src: COMMUNITY 0x00547440
// pdb: TESObjectCELL::SetWaterHeight | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: afWaterHeight
// pdb locals: pworld
void TESObjectCELL_View79::TESObjectCELL_SetWaterHeight(float afWaterHeight)
{
    Sky* p = ((DoorH*)this)->GetParentWorldSpace();
    if (p && FloatEQ(p->GetFieldCC(), afWaterHeight, 0.001f))
        *(float*)((char*)this + 0x50) = 3.402823466e+38f;
    else
        *(float*)((char*)this + 0x50) = afWaterHeight;
}

extern int pLastCheckedPointCell; // src: XBOX_RETAIL_PDB 0x8306a20c (confidence: medium) (old: DAT_011ca080)
int __cdecl TESObjectCELL_GetLastWaterCell();
void __cdecl TESObjectCELL_SetLastWaterCell(int a);
// If a is nonzero, clears pLastCheckedPointCell when it equals a, and calls FUN_00551100(0) when FUN_005510f0() returns a.
// @fnv 0x005510b0
// src: XBOX_DEBUG_PDB 0x005510b0
// pdb: TESObjectCELL::ClearOptimizationDataForCell | TESObjectCELL.obj | debug, call graph, high
// pdb params: apCell
void __cdecl TESObjectCELL_ClearOptimizationDataForCell(int apCell)
{
    if (apCell)
    {
        if (apCell == pLastCheckedPointCell)
            pLastCheckedPointCell = 0;
        if (TESObjectCELL_GetLastWaterCell() == apCell)
            TESObjectCELL_SetLastWaterCell(0);
    }
}

extern int DAT_011c7a60;
// @fnv 0x00551100
// src: COMMUNITY 0x00551100
void TESObjectCELL_SetLastWaterCell(int v)
{
    DAT_011c7a60 = v;
}

struct TESObjectCELL_View91 // src: XBOX_RETAIL_PDB 0x82364dd0 (old: FUN_005516f0_Class)
{
    void SetFlag400(bool set);
};
// Reads the object's flags, sets or clears bit 0x400 based on set, and writes the flags back.
// @fnv 0x005516f0
// pdb: TESObjectCELL::SetPersistentCell | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: abVal
// pdb locals: iflags
void TESObjectCELL_View91::SetFlag400(bool set)
{
    unsigned int flags = ((TESObjectREFR*)this)->GetFlags();
    if (set)
        flags |= 0x400;
    else
        flags &= ~0x400;
    ((TESObjectREFR*)this)->SetFlags(flags);
}

MemoryManager* __cdecl MemoryManager_Instance(void);
// If a is non-null, backs up by the size byte stored before it and deallocates the resulting block through the memory manager.
// @fnv 0x00553380
// src: COMMUNITY 0x00553380
// pdb: ourMemalignFree | BGSZoneTargetListener.obj | debug, upstream name already matches, high
// pdb params: apPtr
// pdb locals: pmem
void __cdecl ourMemalignFree(void* apPtr)
{
    unsigned char* p;
    if (apPtr != 0)
    {
        p = (unsigned char*)apPtr;
        p -= p[-1];
        MemoryManager_Instance()->Deallocate(p);
    }
}

namespace fnv_00554780 {
struct Tgt
{
    virtual void f00();
    virtual void f01();
    virtual void f02();
    virtual void f03();
    virtual void f04();
    virtual void f05();
    virtual void f06();
    virtual void f07();
    virtual void f08();
    virtual void f09();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void f36();
    virtual void f37();
    virtual void f38();
    virtual void f39();
    virtual void f40();
    virtual void f41();
    virtual void f42();
    virtual void f43();
    virtual void f44();
    virtual void f45();
    virtual void f46();
    virtual void f47();
    virtual void f48();
    virtual void f49();
};
struct Flt
{
    operator unsigned int();
};
extern Flt g_011ca0d8;
// If g_011ca0d8 is non-null, casts it to a Tgt pointer and calls its virtual method f49.
// @fnv 0x00554780
// src: XBOX_RETAIL_PDB 0x823692d8
// pdb: TESObjectCELL::UpdateExteriorWorld | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: afTime
void __cdecl TESObjectCELL_UpdateExteriorWorld()
{
    if (g_011ca0d8)
    {
        Tgt* t = (Tgt*)(unsigned int)g_011ca0d8;
        t->f49();
    }
}
}  // namespace fnv_00554780

bool __fastcall bhkWorld_QDebugDisplay(char const*);
// @fnv 0x00554910
// src: COMMUNITY 0x00554910
// pdb: TESObjectCELL::ToggleCollisionGeometry | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: pw, btd
bool __thiscall ExtraDataList::TESObjectCELL_ToggleCollisionGeometry()
{
    bool result = false;
    {
        void* master = GetRoomId();
        if (master)
        {
            result = !bhkWorld_QDebugDisplay((char const*)master);
            TESObjectCELL_SetCollisionGeometryDisplay(result);
        }
    }
    return result;
}

struct ExtraDataList_View314 // src: XBOX_RETAIL_PDB 0x82273f10 (old: FUN_00421a40_class)
{
    float GetNorthRotation();
};
struct TESObjectCELL_Ext : public TESObjectCELL
{
    bool IsInterior();
    float TESObjectCELL_GetNorthRotation();
};
// Returns 0.0f for exterior cells, otherwise the value from GetPrompt()->GetNorthRotation() when the cell is interior.
// @fnv 0x00555ad0
// src: XBOX_PDB 0x00555ad0
// pdb: ExtraDataList::GetNorthRotation | ExtraDataList.obj | retail, call graph, low
// pdb note: debug build links it to TESObjectCELL::GetNorthRotation
// pdb locals: pextra
float TESObjectCELL_Ext::TESObjectCELL_GetNorthRotation()
{
    float result = 0.0f;
    if (IsInterior())
        result = ((ExtraDataList_View314*)&((TESTopicInfo*)this)->GetPrompt())->GetNorthRotation();
    return result;
}

struct TESObjectCELL_RENDER_DATA_View2 // src: XBOX_DEBUG_PDB 0x826da3c0 (old: S_base_558690)
{
    char p[0x1c];
    void __thiscall TESObjectCELL_RENDER_DATA_Constructor();
};
struct NiPoint3_View250 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: S_ref_558690)
{
    char x[0x0c];
    void __thiscall _ref_006815c0();
};
struct TESObjectCELL_RENDER_FAILURE_DATA : TESObjectCELL_RENDER_DATA_View2 // src: XBOX_DEBUG_PDB 0x826db200 (old: FUN_00558690)
{
    NiPoint3_View250 m1;
    NiPoint3_View250 m2;
    TESObjectCELL_RENDER_FAILURE_DATA();
};
// Initializes the base object and then constructs both member references m1 and m2.
// @fnv 0x00558690
// src: XBOX_DEBUG_PDB 0x826db200
// pdb: TESObjectCELL::RENDER_FAILURE_DATA::RENDER_FAILURE_DATA | TESObjectCELL.obj | debug, call graph, high
TESObjectCELL_RENDER_FAILURE_DATA::TESObjectCELL_RENDER_FAILURE_DATA()
{
    TESObjectCELL_RENDER_DATA_Constructor();
    m1._ref_006815c0();
    m2._ref_006815c0();
}

struct Helper62d0
{
    int v;
    void* __thiscall operator=(void const*);
};
struct TESObjectCELL_QUEUED_ATTACH_View3 // src: XBOX_DEBUG_PDB 0x826dfe38 (old: FUN_00559900_Struct)
{
    Helper62d0 m0;
    Helper62d0 m4;
    char m8;
    TESObjectCELL_QUEUED_ATTACH_View3& __thiscall AssignFrom(TESObjectCELL_QUEUED_ATTACH_View3 const&);
};
// @fnv 0x00559900
// pdb: TESObjectCELL::QUEUED_ATTACH::operator= | TESObjectCELL.obj | debug, call graph, medium
// pdb params: __that
TESObjectCELL_QUEUED_ATTACH_View3& __thiscall TESObjectCELL_QUEUED_ATTACH_View3::AssignFrom(TESObjectCELL_QUEUED_ATTACH_View3 const& aOther)
{
    m0 = &aOther.m0;
    m4 = &aOther.m4;
    m8 = aOther.m8;
    return *this;
}

struct BSMapBase_View3 // src: XBOX_DEBUG_PDB 0x826df8b0 (old: FUN_005596a0)
{
    virtual ~BSMapBase_View3();
    void* __thiscall DestroyAndFreeIfFlagged(unsigned int);
};
// Runs the destructor, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x005599a0
// pdb: BSMapBase<TESObjectREFR *,bool>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* __thiscall BSMapBase_View3::DestroyAndFreeIfFlagged(unsigned int flags)
{
    this->BSMapBase_View3::~BSMapBase_View3();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BSScrapMap // src: XBOX_RETAIL_PDB 0x8236b368 (old: FUN_005596e0)
{
    virtual ~BSScrapMap();
    void* __thiscall BSScrapMap_ScalarDeletingDestructor(unsigned int);
};
// Runs the destructor, then frees this with _Deallocate when bit 0 of flags is set, and returns this.
// @fnv 0x005599d0
// src: XBOX_RETAIL_PDB 0x8236b680
// pdb: BSScrapMap<TESObjectREFR *,bool>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* __thiscall BSScrapMap::BSScrapMap_ScalarDeletingDestructor(unsigned int flags)
{
    this->BSScrapMap::~BSScrapMap();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// Fills count elements of dest with the single value pointed to by src.
// @fnv 0x00559a00
// pdb: DFALL<NiTMapItem<TESObjectREFR *,NiNode *> >::Allocate | TESObjectCELL.obj | debug, object-file run extension, low
void __cdecl CopyRepeatedValue(int* dest, int count, int* src)
{
    for (int i = 0; i < count; i++)
        dest[i] = *src;
}

struct FUN_00559a70_Class
{
    void* head;
    void* tail;
    int count;
    void __thiscall NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(void* block);
};
// Links block into the list after tail, updating head when the list was empty, then increments count.
// @fnv 0x00559a70
// src: XBOX_PDB 0x00559a70
void __thiscall FUN_00559a70_Class::NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(void* block)
{
    ((void**)block)[0] = 0;
    ((void**)block)[1] = tail;
    if (tail)
        ((void**)tail)[0] = block;
    else
        head = block;
    tail = block;
    ++count;
}

struct Unk6b
{
    void __thiscall FreeMemory(void*);
};
struct FUN_00559c90_Class
{
    char _0[8];
    Unk6b unk8;
    void __thiscall NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_DeleteItem(void*);
};
// Sets the int at offset 8 of a1 to 0, then calls unk8.FreeMemory(a1).
// @fnv 0x00559c90
// src: XBOX_PDB 0x00559c90
// pdb: NiTPointerListBase<DFALL<NiTListItem<TESObjectREFR *> >,TESObjectREFR *>::~NiTPointerListBase<DFALL<NiTListItem<TESObjectREFR *> >,TESObjectREFR *> | TESObjectCELL.obj | debug, object-file run extension, low
void __thiscall FUN_00559c90_Class::NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_DeleteItem(void* a1)
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(a1) + 8) = 0;
    unk8.FreeMemory(a1);
}

namespace fnv_00559d20 {
extern "C" void* __cdecl _NiMalloc(unsigned int size);
extern "C" void* __cdecl memset(void* dest, int value, size_t count);
extern int NiTMapBase_vftable_27; // src: EXE 0x0102f428 (old: DAT_0102f428)

struct FUN_00559d20_Class
{
    void* vtbl;
    int count;
    void* data;
    int pad;
    FUN_00559d20_Class* __thiscall InitArray(int n);
};

// Sets the vtable, stores the element count, allocates count*4 bytes for data and zeroes it.
// @fnv 0x00559d20
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,TESObjectREFR *> >,TESObjectREFR *,TESObjectREFR *>::NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,TESObjectREFR *> >,TESObjectREFR *,TESObjectREFR *> | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
FUN_00559d20_Class* __thiscall FUN_00559d20_Class::InitArray(int aiCount)
{
    *reinterpret_cast<void**>(this) = &NiTMapBase_vftable_27;
    count = aiCount;
    pad = 0;
    unsigned int size = count * 4;
    data = _NiMalloc(size);
    memset(data, 0, count * 4);
    return this;
}
}  // namespace fnv_00559d20

struct NiTMapBase_View31 // src: XBOX_DEBUG_PDB 0x826e1810 (old: FUN_00559df0)
{
    virtual ~NiTMapBase_View31();
    void* __thiscall NiTMapBase_ScalarDeletingDestructor_27(unsigned int flags);
};
// Calls the destructor and, when flags has bit 0 set, frees the object with operator delete; returns this.
// @fnv 0x00559e20
// src: XBOX_RETAIL_PDB 0x8236b538
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,TESObjectREFR *> >,TESObjectREFR *,TESObjectREFR *>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View31::NiTMapBase_ScalarDeletingDestructor_27(unsigned int flags)
{
    this->NiTMapBase_View31::~NiTMapBase_View31();
    if (flags & 1)
        ::operator delete(this);
    return this;
}

struct TESObjectCELL_QUEUED_ATTACH_View // src: XBOX_DEBUG_PDB 0x826e1d78 (old: FUN_0055a0c0)
{
    NiPointer<AnimIdle> a;
    NiPointer<BSFaceGenModelExtraData> b;
    char c;
    TESObjectCELL_QUEUED_ATTACH_View(int);
};
// @fnv 0x0055a0c0
// src: XBOX_DEBUG_PDB 0x826e1d78
// pdb: TESObjectCELL::QUEUED_ATTACH::QUEUED_ATTACH | TESObjectCELL.obj | debug, call graph, medium
// pdb params: aiVal
TESObjectCELL_QUEUED_ATTACH_View::TESObjectCELL_QUEUED_ATTACH_View(int) : a(0), b(0)
{
    c = 0;
}

struct DFALL_AllocNode_View // src: XBOX_DEBUG_PDB 0x826e1ef8 (old: FUN_0055a240_Obj)
{
    int __thiscall DFALL_AllocNode_ScalarDeletingDestructor(int);
};
struct DFALL_View2 // src: XBOX_DEBUG_PDB 0x826e1e68 (old: FUN_0055a1e0_Class)
{
    void __thiscall DFALL_Deallocate(DFALL_AllocNode_View*);
};
// If the passed object pointer is non-null, calls its DFALL_AllocNode_ScalarDeletingDestructor method with 1.
// @fnv 0x0055a1e0
// src: XBOX_DEBUG_PDB 0x826e1e68
// pdb: DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >::Deallocate | TESObjectCELL.obj | debug, call graph, medium
// pdb params: p
void __thiscall DFALL_View2::DFALL_Deallocate(DFALL_AllocNode_View* pObj)
{
    DFALL_AllocNode_View* m = pObj;
    DFALL_AllocNode_View* n = m;
    n ? n->DFALL_AllocNode_ScalarDeletingDestructor(1) : 0;
}

// Returns true for the listed type codes (0x3a-0x40, 0x42, 0x43, 0x69) and false otherwise.
// @fnv 0x005548a0
// src: COMMUNITY 0x005548a0
bool __cdecl TESObjectCELL_IsFormTypeCellChild(unsigned char type)
{
    switch (type)
    {
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x42:
    case 0x43:
    case 0x69:
        return true;
    default:
        return false;
    }
}

extern int DAT_011f9fc8;
extern int BSShaderAccumulator_lOccludedGeometry; // src: XBOX_RETAIL_PDB 0x83092ca4 (confidence: medium) (old: DAT_011f9fcc)
extern int BSShaderAccumulator_lOcclusionGeometry; // src: XBOX_RETAIL_PDB 0x83092ca8 (confidence: medium) (old: DAT_011f9fd0)
extern int BSShaderAccumulator_lOcclusionTriangles; // src: XBOX_RETAIL_PDB 0x83092cac (confidence: medium) (old: DAT_011f9fd4)
extern int DAT_011f9fd8;
extern int BSShaderAccumulator_lTotalPasses; // src: XBOX_RETAIL_PDB 0x83092cb4 (confidence: medium) (old: DAT_011f9fdc)
extern int BSShaderAccumulator_lTotalPassTriangles; // src: XBOX_RETAIL_PDB 0x83092cb8 (confidence: medium) (old: DAT_011f9fe0)
extern int BSShaderAccumulator_lQueueMemory; // src: XBOX_RETAIL_PDB 0x83092cbc (confidence: medium) (old: DAT_011f9fe4)
extern int BSShaderAccumulator_lWaitForQueryLoops; // src: XBOX_RETAIL_PDB 0x83092cc0 (confidence: medium) (old: DAT_011f9fe8)
extern int BSShaderAccumulator_lWaitForSunQueryFrames; // src: XBOX_RETAIL_PDB 0x83092cc4 (confidence: medium) (old: DAT_011f9fec)
extern int BSShaderAccumulator_lWaitForBoundVolumeQueryLoops; // src: XBOX_RETAIL_PDB 0x83092cc8 (confidence: medium) (old: DAT_011f9ff0)

struct BSShaderAccumulator_View6 // src: XBOX_DEBUG_PDB 0x826db128 (old: FUN_00558600_Class)
{
    void __thiscall BSShaderAccumulator_GetDebugStats(int* a, int* b, int* c, int* d, int* e, int* f, int* g, int* h, int* i, int* j,
                                 int* k);
};

// Writes eleven global values from DAT_011f9fc8 through BSShaderAccumulator_lWaitForBoundVolumeQueryLoops into the eleven output pointers.
// @fnv 0x00558600
// src: COMMUNITY 0x00558600
void __thiscall BSShaderAccumulator_View6::BSShaderAccumulator_GetDebugStats(int* a, int* b, int* c, int* d, int* e, int* f, int* g, int* h, int* i,
                                                 int* j, int* k)
{
    *a = DAT_011f9fc8;
    *b = BSShaderAccumulator_lOccludedGeometry;
    *c = DAT_011f9fd8;
    *d = BSShaderAccumulator_lTotalPasses;
    *e = BSShaderAccumulator_lTotalPassTriangles;
    *f = BSShaderAccumulator_lQueueMemory;
    *g = BSShaderAccumulator_lOcclusionGeometry;
    *h = BSShaderAccumulator_lOcclusionTriangles;
    *i = BSShaderAccumulator_lWaitForQueryLoops;
    *j = BSShaderAccumulator_lWaitForBoundVolumeQueryLoops;
    *k = BSShaderAccumulator_lWaitForSunQueryFrames;
}

void* __cdecl operator new(unsigned int);
extern "C" void* __cdecl _fnv_zlib_memset(void* dst, int value, unsigned int count);
extern int BSMapBase_vftable_2; // src: EXE 0x0102f3e8 (old: DAT_0102f3e8)
struct FUN_00559b40
{
    int* vtbl;
    int count;
    int* data;
    int pad;
    FUN_00559b40* __thiscall Init(int n);
};
// Sets the vtable, stores n in count, and if n is nonzero allocates count*4 bytes into data and zeroes them.
// @fnv 0x00559b40
// pdb: BSMapBase<TESObjectREFR *,bool>::BSMapBase<TESObjectREFR *,bool> | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
FUN_00559b40* __thiscall FUN_00559b40::Init(int aiCount)
{
    int* pAlloc;
    int size;
    vtbl = &BSMapBase_vftable_2;
    count = aiCount;
    pad = 0;
    if (aiCount)
    {
        size = count * 4;
        pAlloc = (int*)operator new(size);
        data = pAlloc;
        _fnv_zlib_memset(data, 0, count * 4);
    }
    return this;
}

struct NiTMap_View129 // src: XBOX_RETAIL_PDB 0x82376e78 (old: FUN_0055a040_Class)
{
    void* m0;
    void* m1;
    CameraCaster m2;
    void __thiscall NiTMap_DeleteItem_2(DFALL_AllocNode_View* pkItem);
};
// Constructs a temporary TESObjectCELL_QUEUED_ATTACH_View with 0, passes it to a's AssignFrom at offset 8, then calls FUN_0055a1e0 on this+12 with a.
// @fnv 0x0055a040
// src: XBOX_RETAIL_PDB 0x82376e78
// pdb: NiTMap<NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::DeleteItem | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: pkItem
void __thiscall NiTMap_View129::NiTMap_DeleteItem_2(DFALL_AllocNode_View* pkItem)
{
    {
        TESObjectCELL_QUEUED_ATTACH_View t(0);
        ((TESObjectCELL_QUEUED_ATTACH_View3*)((char*)pkItem + 8))->AssignFrom(*(TESObjectCELL_QUEUED_ATTACH_View3*)&t);
    }
    ((DFALL_View2*)((char*)this + 12))->DFALL_Deallocate(pkItem);
}

struct ActorCombatGroup;
extern int $SG6448;

struct NiTArray_View72 // src: XBOX_DEBUG_PDB 0x826b9780 (old: FUN_00540b00_Class)
{
    int* vtbl;
    ActorCombatGroup** p;
    unsigned short w8;
    unsigned short a;
    unsigned short c;
    unsigned short b;
    NiTArray_View72(unsigned short x, unsigned short y);
};

// @fnv 0x00540b00
// src: XBOX_DEBUG_PDB 0x826b9780
NiTArray_View72::NiTArray_View72(unsigned short ausSize, unsigned short y)
{
    vtbl = (int*)&$SG6448;
    w8 = ausSize;
    b = y;
    a = 0;
    c = 0;
    if (w8 > 0)
        p = NiTMallocInterface<ActorCombatGroup*>::Allocate(w8);
    else
        p = 0;
}

struct TESObjectCONT;
extern TESObjectCONT* pDefLootBag; // src: XBOX_RETAIL_PDB 0x830640b4 (old: DAT_011c3f40)
struct TESObjectCELL_View88 : public TESObjectCELL // src: XBOX_RETAIL_PDB 0x82368860 (old: FUN_00551110_Cell)
{
    BGSPerkEntry* TESObjectCELL_GetLootBag();
};
// Locks cell refs, walks the list from FUN_009604f0 and returns the first entry whose GetNext equals pDefLootBag, then unlocks.
// @fnv 0x00551110
// src: COMMUNITY 0x00551110
// pdb: TESObjectCELL::GetLootBag | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: plist, plootbag, pref
BGSPerkEntry* TESObjectCELL_View88::TESObjectCELL_GetLootBag()
{
    BGSPerkEntry* result2 = 0;
    CellRefLockEnter();
    BSSimpleList<BGSPerkEntry*>* list = GetRefList_009604f0();
    while (list)
    {
        BGSPerkEntry* entry = list->GetItem();
        if (entry && reinterpret_cast<TESObject*>(entry)->GetNext() == reinterpret_cast<TESObject*>(pDefLootBag))
        {
            result2 = entry;
            break;
        }
        list = list->GetNext();
    }
    CellRefLockLeave();
    return result2;
}

struct P03MM
{
    void* Allocate(unsigned int);
};
// @fnv 0x00553320
// src: XBOX_PDB 0x00553320
// pdb: ourMemalign | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: acAlignment, aSize
// pdb locals: c, pmem
char* __cdecl ourMemalign(unsigned char acAlignment, unsigned int aSize)
{
    char* ptr = (char*)((P03MM*)MemoryManager_Instance())->Allocate(acAlignment + aSize);
    unsigned char len = (unsigned char)((acAlignment - 1) & (unsigned int)ptr);
    len = acAlignment - len;
    ptr += len;
    ptr[-1] = len;
    return ptr;
}

namespace fnv_00559ad0 {
extern int NiTArray_vftable_8; // src: EXE 0x0102f3b8 (old: DAT_0102f3b8)
struct NiTArray_View73 // src: XBOX_DEBUG_PDB 0x826e0a80 (old: FUN_00559ad0_Class)
{
    void* vtbl;
    ActorCombatGroup** p;
    unsigned short count;
    unsigned short m0a;
    unsigned short m0c;
    unsigned short m0e;
    NiTArray_View73(unsigned short a, unsigned short b);
};
// Sets the vtable, stores the two counts, zeroes the other fields, and allocates an array of count pointers or null when count is zero.
// @fnv 0x00559ad0
// src: XBOX_DEBUG_PDB 0x826e0a80
// pdb: NiTArray<TESObjectREFR *,NiTMallocInterface<TESObjectREFR *> >::SetAtGrow | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: uiIndex, element
NiTArray_View73::NiTArray_View73(unsigned short ausCount, unsigned short b)
{
    vtbl = &NiTArray_vftable_8;
    count = ausCount;
    m0e = b;
    m0a = 0;
    m0c = 0;
    if (count > 0)
        p = NiTMallocInterface<ActorCombatGroup*>::Allocate(count);
    else
        p = 0;
}
}  // namespace fnv_00559ad0

__declspec(thread) char g_tls_00551680[0x25e];

// @fnv 0x00551680
// src: COMMUNITY 0x00551680
char __cdecl TESObjectCELL_GetLoadingTempData()
{
    return g_tls_00551680[0x25d];
}

__declspec(thread) bool g_tlsValue;

// @fnv 0x005516a0
// src: COMMUNITY 0x005516a0
void __cdecl TESObjectCELL_SetLoadingTempData(bool value)
{
    g_tlsValue = value;
}

struct TESObjectCELL_View104 // src: XBOX_DEBUG_PDB 0x826d8210 (old: FUN_00556850_Class)
{
    bool __thiscall IsFlagSet();
};
// @fnv 0x00556850
bool TESObjectCELL_View104::IsFlagSet()
{
    return (((unsigned char*)this)[0x25] & 1) ? true : false;
}

struct TESObjectCELL_QUEUED_ATTACH_View2 // src: XBOX_DEBUG_PDB 0x826c84b8 (old: FUN_0054acf0_Class)
{
    void __thiscall TESObjectCELL_QUEUED_ATTACH_Constructor();
};
struct FUN_0055a270_Class
{
    void* m0;
    void* m1;
    TESObjectCELL_QUEUED_ATTACH_View2 inner;
    void* __thiscall EvaluateValue_0055a270();
};
// @fnv 0x0055a270
// src: GUESS 0x0055a270 (confidence: low)
// pdb: NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> | TESObjectCELL.obj | debug, object-file run extension, low
void* __thiscall FUN_0055a270_Class::EvaluateValue_0055a270()
{
    inner.TESObjectCELL_QUEUED_ATTACH_Constructor();
    return this;
}

struct RefObj_5405a0
{
    unsigned int m_uiRefCount;
    void IncRefCount();
    unsigned int DecRefCount();
};

struct NiTPointerMap_View4 // src: XBOX_DEBUG_PDB 0x826b92e0 (old: Entry_5405a0)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    NiTPointerMap_View4();
    ~NiTPointerMap_View4();
};

struct Quad_5405a0
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

extern int TESObjectLAND_pDefText; // src: XBOX_RETAIL_PDB 0x8306a0c4 (confidence: medium) (old: DAT_011c9f04)
extern float DAT_01015f5c;

struct TESObjectLAND_LoadedLandData_View2 // src: XBOX_DEBUG_PDB 0x826b8360 (old: FUN_005405a0)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    NiPointer<RefObj_5405a0> spObject14;
    NiPoint2 kBounds18;
    int values20[4];
    Quad_5405a0 unk30;
    Quad_5405a0 unk40;
    int unk50;
    NiTPointerMap_View4 entries54[4];
    NiPointer<RefObj_5405a0> spObject94;
    int unk98;
    int unk9C;
    float unkA0;
    TESObjectLAND_LoadedLandData_View2();
};

// @fnv 0x005405a0
// src: XBOX_DEBUG_PDB 0x826b8360
// pdb: TESObjectLAND::LoadedLandData::LoadedLandData | TESLand.obj | debug, call graph, high
// pdb locals: i
TESObjectLAND_LoadedLandData_View2::TESObjectLAND_LoadedLandData_View2() : spObject14(0), spObject94(0)
{
    unk00 = 0;
    unk04 = 0;
    unk08 = 0;
    unk0C = 0;
    unk10 = 0;
    spObject14 = 0;
    kBounds18 = NiPoint2(3.402823466e+38f, DAT_01015f5c);
    for (int i = 0; i < 4; i++)
        values20[i] = TESObjectLAND_pDefText;
    memset(&unk30, 0, sizeof(unk30));
    memset(&unk40, 0, sizeof(unk40));
    unk50 = 0;
    unkA0 = 0.0f;
}

struct __declspec(align(1)) hkContainerHeapAllocator_View2 // src: XBOX_RETAIL_PDB 0x822e3c38 (old: FUN_004a4840_Class)
{
    char value;
    int __thiscall hkContainerHeapAllocator_get(int arg);
};

struct FUN_00540860_Class
{
    void __thiscall SetSize(int arg1, int arg2);
};

struct hkArray_View7 : public FUN_00540860_Class // src: XBOX_DEBUG_PDB 0x826b8698 (old: FUN_00540750_Class)
{
    void __thiscall hkArray_setSize(int arg);
};

// @fnv 0x00540750
// src: XBOX_DEBUG_PDB 0x826b8698
void __thiscall hkArray_View7::hkArray_setSize(int aiValue)
{
    hkContainerHeapAllocator_View2 local = {};
    this->SetSize(local.hkContainerHeapAllocator_get((int)this), aiValue);
}

struct hkContainerHeapAllocator_View // src: XBOX_RETAIL_PDB 0x822e3c38 (old: B40AD0Helper)
{
    void* Get(void* pvOwner);
};

class B40AD0Owner
{
  public:
    void Apply(void* pvData);
    void hkArray_unsigned_char_hkContainerHeapAllocator_clearAndDeallocate();
};

// Calls Apply with the pointer returned by hkContainerHeapAllocator_View::Get for this object.
// @fnv 0x00540ad0
// src: XBOX_PDB 0x00540ad0
// pdb: hkArray<unsigned char,hkContainerHeapAllocator>::clearAndDeallocate | TESLand.obj | debug, object-file run extension, low
void B40AD0Owner::hkArray_unsigned_char_hkContainerHeapAllocator_clearAndDeallocate()
{
    Apply(hkContainerHeapAllocator_View().Get(this));
}

struct C540BC0Allocator;

void C540BC0Reserve(C540BC0Allocator& mem, void* array, int numElem, int sizeElem);

// local form of hkArrayBase: 0x00540bc0 needs an out-of-line capacity call at 0x0062a100 under /Od; the shared inline reserve/capacity split changes bytes.
class C540BC0Array
{
  public:
    int getCapacity();
    void ReserveCapacity(C540BC0Allocator& kAlloc, int n);

    char* m_data;
    int m_iElementCount;
    int m_iCapacityState;
};

// reserve
// Grows the array to hold at least n elements, doubling the current capacity or using n if larger, via C540BC0Reserve.
// @fnv 0x00540bc0
// pdb: hkArrayBase<unsigned char>::_reserve | TESLand.obj | debug, object-file run extension, low
// pdb params: alloc, n
// pdb locals: capacity, cap2, newSize
void C540BC0Array::ReserveCapacity(C540BC0Allocator& kAlloc, int aiMinElements)
{
    int capacity = getCapacity();
    if (capacity < aiMinElements)
    {
        int iDoubledCapacity = 2 * capacity;
        int iNewCapacity = (aiMinElements < iDoubledCapacity) ? iDoubledCapacity : aiMinElements;
        C540BC0Reserve(kAlloc, this, iNewCapacity, sizeof(char));
    }
}

unsigned char* __cdecl BSTreeManager_GetInstance(bool abCreateIfNotFound);

// @fnv 0x0054ee60
// src: COMMUNITY 0x0054ee60
// pdb: BSTreeManager::SetTreesVisible | TESObjectCELL.obj | debug, call graph, medium
// pdb params: abShowTrees
void __cdecl BSTreeManager_SetTreesEnabled(char value)
{
    BSTreeManager_GetInstance(true)[0x18] = value;
}

extern int DAT_011c7a60;

// @fnv 0x005510f0
// src: COMMUNITY 0x005510f0
int __cdecl TESObjectCELL_GetLastWaterCell()
{
    return DAT_011c7a60;
}

struct hkpEntityListener_View8 // src: XBOX_DEBUG_PDB 0x826d5998 (confidence: medium) (old: S_005545f0_Base)
{
    int unk00;
    int unk04;
    int unk08;
    ~hkpEntityListener_View8();
};

struct BSSimpleList_View44 // src: XBOX_RETAIL_PDB 0x82319e90 (old: S_005545f0_Member)
{
    int unk00;
    ~BSSimpleList_View44();
};

struct bhkEntityListener_View5 : hkpEntityListener_View8 // src: XBOX_DEBUG_PDB 0x826d5960 (old: FUN_005545f0)
{
    BSSimpleList_View44 m_0c;
    ~bhkEntityListener_View5();
};

// Destructor of the object; destroys its member and base subobjects and returns.
// @fnv 0x005545f0
// src: XBOX_DEBUG_PDB 0x826d5960
// pdb: bhkEntityListener::~bhkEntityListener | TESObjectCELL.obj | debug, call graph (shared callers), high
bhkEntityListener_View5::~bhkEntityListener_View5()
{}

struct VObj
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
    virtual void VCall(void* a, bool flag);
};

void* __fastcall TESObjectCELL_GetbhkWorld(void* cell);
struct CellStandin
{
    void* __thiscall TESObjectCELL_Get3D();
};
struct ExtraStandin
{
    void __thiscall TESObjectCELL_SetActorCollisionGeometry(bool flag);
};
void __cdecl PrepareObjectWithNoLightingRecurse(void* p);

// @fnv 0x00554960
// src: COMMUNITY 0x00554960
// pdb: TESObjectCELL::SetCollisionGeometryDisplay | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: abTF
// pdb locals: pw, p3d
void __thiscall ExtraDataList::TESObjectCELL_SetCollisionGeometryDisplay(bool abTF)
{
    void* world = TESObjectCELL_GetbhkWorld(this);
    void* a = ((CellStandin*)this)->TESObjectCELL_Get3D();
    if (world && a)
    {
        ((VObj*)world)->VCall(a, abTF);
        ((ExtraStandin*)this)->TESObjectCELL_SetActorCollisionGeometry(abTF);
        PrepareObjectWithNoLightingRecurse(a);
    }
}

struct ObjB68;
struct Cell68
{
    bool __thiscall TESObjectCELL_GetInterior();
    Cell68* __thiscall TESObjectCELL_GetIntSeenSection(int aiSectionX, int aiSectionY, int abCreate);
    ObjB68* __thiscall TESObjectCELL_GetWorldSpace();
    bool __thiscall SeenData_IsSeenBitTrue(int a, int b);
    Cell68* __thiscall TESObjectCELL_GetSeenData();
    bool __thiscall IsFlagSet();
};
struct ObjB68
{
    Cell68* __thiscall TESWorldSpace_GetCellFromCellCoord(int a, int b);
};
struct Player68
{
    Cell68* __thiscall FUN_008d6f30();
};
extern Player68* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
int __cdecl FloatToInt(float f);
void __cdecl SeenData_GetPosForCoord(float* pos, int a, int* outY, int* outX);

// Counts how many of the four neighbouring cells around a position pass a cell check, using the player's current cell and grid offsets.
// @fnv 0x00556870
// src: XBOX_PDB 0x00556870
// pdb: TESObjectCELL::GetSeenValue | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: aCoord
// pdb locals: pcell, iretval, iposy, peastseen, pnorthseen, isecty, iposx, beast, isectx, pseen, bnorth, pnortheastseen, pworld, pcenterCell, peastCell, pnorthCell
int __cdecl TESObjectCELL_GetSeenValue(float* aCoord)
{
    unsigned int outX2;
    outX2 = 0;
    Cell68* n;
    n = crt_pPlayer->FUN_008d6f30();
    if (n)
    {
        if (n->TESObjectCELL_GetInterior())
        {
            int s;
            s = (FloatToInt(aCoord[0]) - 0x800) >> 12;
            long cy;
            int flagX;
            cy = (FloatToInt(aCoord[1]) - 0x800) >> 12;
            flagX = 0;
            int cellF;
            cellF = 0;
            SeenData_GetPosForCoord(aCoord, 1, &flagX, &cellF);
            Cell68* a;
            a = n->TESObjectCELL_GetIntSeenSection(s, cy, 0);
            if (a && a->SeenData_IsSeenBitTrue(flagX, cellF))
                outX2++;
            Cell68* flagY;
            flagY = 0;
            bool res = false;
            if (cellF == 15)
            {
                res = true;
                flagY = n->TESObjectCELL_GetIntSeenSection(s, cy + 1, 0);
                if (flagY && flagY->SeenData_IsSeenBitTrue(flagX, 0))
                    outX2 += 1;
            }
            else if (a)
            {
                if (a->SeenData_IsSeenBitTrue(flagX, cellF + 1))
                    outX2++;
            }
            bool cnt;
            Cell68* cellY = 0;
            cnt = false;
            if (flagX == 15)
            {
                cnt = true;
                cellY = n->TESObjectCELL_GetIntSeenSection(s + 1, cy, 0);
                if (cellY && cellY->SeenData_IsSeenBitTrue(0, cellF))
                    ++outX2;
            }
            else if (a)
            {
                if (a->SeenData_IsSeenBitTrue(flagX + 1, cellF))
                    outX2 += 1;
            }
            if (res && cnt)
            {
                Cell68* outY;
                outY = n->TESObjectCELL_GetIntSeenSection(1 + s, cy + 1, 0);
                if (outY && outY->SeenData_IsSeenBitTrue(0, 0))
                    outX2 += 1;
            }
            else if (res)
            {
                if (flagY && flagY->SeenData_IsSeenBitTrue(1 + flagX, 0))
                    outX2 += 1;
            }
            else if (cnt)
            {
                if (cellY && cellY->SeenData_IsSeenBitTrue(0, cellF + 1))
                    ++outX2;
            }
            else
            {
                if (a && a->SeenData_IsSeenBitTrue(1 + flagX, 1 + cellF))
                    outX2 += 1;
            }
        }
        else
        {
            ObjB68* cellC;
            cellC = n->TESObjectCELL_GetWorldSpace();
            if (cellC)
            {
                int cellD;
                cellD = FloatToInt(aCoord[0]) >> 12;
                long cy2;
                cy2 = FloatToInt(aCoord[1]) >> 12;
                int diag;
                diag = 0;
                int j;
                j = 0;
                SeenData_GetPosForCoord(aCoord, 0, &diag, &j);
                Cell68* objB;
                objB = cellC->TESWorldSpace_GetCellFromCellCoord(cellD, cy2);
                Cell68* cx2;
                cx2 = objB ? objB->TESObjectCELL_GetSeenData() : 0;
                if ((cx2 && cx2->SeenData_IsSeenBitTrue(diag, j)) || (objB && objB->IsFlagSet()))
                    ++outX2;
                Cell68* cellX;
                cellX = 0;
                Cell68* cellE;
                cellE = 0;
                bool flagY2;
                flagY2 = false;
                if (j == 15)
                {
                    flagY2 = true;
                    cellE = cellC->TESWorldSpace_GetCellFromCellCoord(cellD, cy2 + 1);
                    cellX = cellE ? cellE->TESObjectCELL_GetSeenData() : 0;
                    if ((cellX && cellX->SeenData_IsSeenBitTrue(diag, 0)) || (cellE && cellE->IsFlagSet()))
                        ++outX2;
                }
                else
                {
                    if ((cx2 && cx2->SeenData_IsSeenBitTrue(diag, j + 1)) || (objB && objB->IsFlagSet()))
                        ++outX2;
                }
                Cell68* mid3 = 0;
                Cell68* outX;
                outX = 0;
                bool parent;
                parent = false;
                if (diag == 15)
                {
                    parent = true;
                    outX = cellC->TESWorldSpace_GetCellFromCellCoord(cellD + 1, cy2);
                    mid3 = outX ? outX->TESObjectCELL_GetSeenData() : 0;
                    if ((mid3 && mid3->SeenData_IsSeenBitTrue(0, j)) || (outX && outX->IsFlagSet()))
                        outX2 += 1;
                }
                else
                {
                    if ((cx2 && cx2->SeenData_IsSeenBitTrue(diag + 1, j)) || (objB && objB->IsFlagSet()))
                        ++outX2;
                }
                if (flagY2 && parent)
                {
                    n = cellC->TESWorldSpace_GetCellFromCellCoord(cellD + 1, 1 + cy2);
                    Cell68* count;
                    count = n ? n->TESObjectCELL_GetSeenData() : 0;
                    if ((count && count->SeenData_IsSeenBitTrue(0, 0)) || (n && n->IsFlagSet()))
                        outX2 += 1;
                }
                else if (flagY2)
                {
                    if ((cellX && cellX->SeenData_IsSeenBitTrue(diag + 1, 0)) || (cellE && cellE->IsFlagSet()))
                        ++outX2;
                }
                else if (parent)
                {
                    if ((mid3 && mid3->SeenData_IsSeenBitTrue(0, j + 1)) || (outX && outX->IsFlagSet()))
                        outX2++;
                }
                else
                {
                    if ((cx2 && cx2->SeenData_IsSeenBitTrue(1 + diag, 1 + j)) || (objB && objB->IsFlagSet()))
                        outX2 += 1;
                }
            }
        }
    }
    return outX2;
}

struct BSSpinLock_View8 // src: XBOX_DEBUG_PDB 0x826d8d00 (old: FUN_005570b0_shell)
{
    bool IsSet();
};

// @fnv 0x005570b0
bool BSSpinLock_View8::IsSet()
{
    return *reinterpret_cast<volatile int*>(this) != 0;
}

struct ItemNode
{
    ItemNode* m0;
    int m4;
    TESObjectCELL_QUEUED_ATTACH_View3 m8;
};

class FUN_005593a0_cls
{
  public:
    virtual void unk0();
    virtual int unk1(int v);
    unsigned int m_uiItemCount;
    ItemNode** m_data;
    void NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH_GetNext(ItemNode** a1, int* a2, TESObjectCELL_QUEUED_ATTACH_View3* a3);
};

// @fnv 0x005593a0
// src: COMMUNITY 0x005593a0
void FUN_005593a0_cls::NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH_GetNext(ItemNode** apNode, int* piValue, TESObjectCELL_QUEUED_ATTACH_View3* apStruct)
{
    ItemNode* node = *apNode;
    *piValue = node->m4;
    apStruct->AssignFrom(node->m8);
    if (node->m0 != 0)
    {
        *apNode = node->m0;
        return;
    }
    unsigned int i = unk1(node->m4);
    for (i++; i < m_uiItemCount; i++)
    {
        node = m_data[i];
        if (node != 0)
        {
            *apNode = node;
            return;
        }
    }
    *apNode = 0;
}

extern int NiTArray_vftable_8; // src: EXE 0x0102f3b8 (old: DAT_0102f3b8)
void __cdecl NiTMallocInterface_unsigned_int_Deallocate(int);

// Sets the object's vtable pointer to NiTArray_vftable_8 and calls FUN_004ede70 on the int at offset 4.
// @fnv 0x00559460
// src: XBOX_DEBUG_PDB 0x826decd8
// pdb: NiTArray<TESObjectREFR *,NiTMallocInterface<TESObjectREFR *> >::~NiTArray<TESObjectREFR *,NiTMallocInterface<TESObjectREFR *> > | TESObjectCELL.obj | debug, call graph (shared callers), medium
void FUN_005422b0Class::NiTArray_Destructor_8()
{
    *(int*)this = (int)&NiTArray_vftable_8;
    NiTMallocInterface_unsigned_int_Deallocate(*(int*)((char*)this + 4));
}

struct FUN_00559bc0_node
{
    FUN_00559bc0_node* m_next;
};

class BSScrapMap_View4 // src: XBOX_DEBUG_PDB 0x826e0d18 (confidence: medium) (old: FUN_00559bc0_cls)
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10(FUN_00559bc0_node* node);

    unsigned int m_04;
    FUN_00559bc0_node** m_08;
    unsigned int m_0c;

    void BSScrapMap_TESObjectREFR_bool_ClearAll();
};

// Calls v10 on every node in each of the m_04 buckets of m_08, then resets m_0c to 0.
// @fnv 0x00559bc0
// src: COMMUNITY 0x00559bc0
// pdb: BSScrapMap<TESObjectREFR *,bool>::ClearAll | TESObjectCELL.obj | debug, call graph, medium
// pdb locals: i, pitem
void BSScrapMap_View4::BSScrapMap_TESObjectREFR_bool_ClearAll()
{
    for (unsigned int i = 0; i < m_04; i++)
    {
        FUN_00559bc0_node* node = m_08[i];
        while (node != 0)
        {
            v10(node);
            node = node->m_next;
        }
    }
    m_0c = 0;
}

struct Vec12
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    ~Vec12();
};

struct Sub
{
    unsigned int m_00;
    void Helper(const Vec12& s);
};

struct Obj
{
    unsigned int m_00;
    unsigned int m_04;
    Sub m_08;
};

struct NiTMapBase_View141 // src: XBOX_RETAIL_PDB 0x82371840 (old: FUN_00559f20_cls)
{
    void SetValueAndHelper(Obj* pkItem, unsigned int key, Vec12 val);
};

// Stores v into p->m_04 and calls p->m_08.Helper with s.
// @fnv 0x00559f20
// pdb: NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::SetValue | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: pkItem, key, val
void NiTMapBase_View141::SetValueAndHelper(Obj* pkItem, unsigned int key, Vec12 val)
{
    pkItem->m_04 = key;
    pkItem->m_08.Helper(val);
}

// The target allocates 0x14 bytes.  These five unknown fields
// preserve the object layout until the constructor's fields are identified.
struct RuntimeWorkItem : FUN_0055a220
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
};

struct RuntimeWorkItemFactory
{
    RuntimeWorkItem* CreateRuntimeWorkItem();
};

// Allocates and returns a new RuntimeWorkItem instance.
// @fnv 0x0055a160
// pdb: NiTArray<TESObjectREFR *,NiTMallocInterface<TESObjectREFR *> >::`scalar deleting destructor' | TESObjectCELL.obj | retail, object-file run extension, low
// pdb note: debug build links it to DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >::Allocate
// pdb params: this
RuntimeWorkItem* RuntimeWorkItemFactory::CreateRuntimeWorkItem()
{
    return new RuntimeWorkItem;
}

extern void(__stdcall* DAT_00fdf07c)(void*);

struct FUN_0055a2d0_Class
{
    void* unk00;
    void* m_pSecondPointer;

    void __thiscall ForwardCall_0055a2d0();
};

// @fnv 0x0055a2d0
// src: GUESS 0x0055a2d0 (confidence: low)
// pdb: BSSemaphore::~BSSemaphore | TESDataHandler.obj | debug, call graph, medium
void FUN_0055a2d0_Class::ForwardCall_0055a2d0()
{
    DAT_00fdf07c(this->m_pSecondPointer);
}

struct ContainerType
{
    unsigned char TESForm_GetFormType();
    bool GetCanCarry();
};
struct ExtraListType
{
    short ExtraDataList_GetCount();
};
struct ItemRef
{
    ContainerType* BGSSaveFormBuffer_GetForm();
    bool TESForm_GetDeleted();
    bool FUN_00440da0();
    ExtraListType* BSFile_GetDevice();
    void TESObjectREFR_MarkAsPickedUp();
    void TESObjectREFR_AddReferenceItem(ItemRef*, int, int, int);
};
struct ItemList
{
    ItemRef** FUN_006815c0();
    ItemList* FUN_00726070();
};
bool TESContainer_ContainerCanHoldType(unsigned char);
struct TESObjectCELL_View7 // src: XBOX_DEBUG_PDB 0x826bb400 (old: FUN_005512f0_shell)
{
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    ItemList* GetRefList_009604f0();
    void TESObjectCELL_FillLootBag(ItemRef*);
};
// @fnv 0x005512f0
// src: COMMUNITY 0x005512f0
// pdb: TESObjectCELL::FillLootBag | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apBagRef
// pdb locals: plist, pref, badd, etype, plight
void TESObjectCELL_View7::TESObjectCELL_FillLootBag(ItemRef* apBagRef)
{
    if (apBagRef && apBagRef->BGSSaveFormBuffer_GetForm() == (ContainerType*)pDefLootBag)
    {
        TESObjectCELL_CellRefLockEnter();
        ItemList* list = GetRefList_009604f0();
        while (list)
        {
            ItemRef* item = *list->FUN_006815c0();
            if (item && !item->TESForm_GetDeleted() && !item->FUN_00440da0())
            {
                bool allowed = false;
                unsigned char type = item->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType();
                switch (type)
                {
                case 30: {
                    ContainerType* container = item->BGSSaveFormBuffer_GetForm();
                    if (container->GetCanCarry())
                        allowed = true;
                    break;
                }
                default:
                    allowed = TESContainer_ContainerCanHoldType(type);
                    break;
                }
                if (allowed)
                {
                    apBagRef->TESObjectREFR_AddReferenceItem(item, item->BSFile_GetDevice()->ExtraDataList_GetCount(), 0, 0);
                    item->TESObjectREFR_MarkAsPickedUp();
                }
            }
            list = list->FUN_00726070();
        }
        TESObjectCELL_CellRefLockLeave();
    }
}

namespace CellLighting {
struct Vec2
{
    float x, y;
    Vec2(float, float);
};
void* ourMemset(void*, int, unsigned int);
int FloatToInt(float);
extern Setting TESObjectCELL_fSeenDataUpdateRadius; // src: XBOX_RETAIL_PDB 0x83003898 (old: DAT_011ca094)
struct LightData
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
    static void* operator new(unsigned int);
    LightData();
    bool HasEnoughSeenPoints(const NiPoint3*, const NiPoint3*);
};
struct Extras
{
    void ExtraDataList_SetSeenData(LightData*);
};
struct Cell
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
    virtual void MarkChanged(unsigned int);
    bool TESObjectCELL_GetInterior();
    float TESObjectCELL_GetNorthRotation();
    void AdjustCoordForNorthRotation(const NiPoint3*, NiPoint3*, bool);
    LightData* TESObjectCELL_GetIntSeenSection(int, int, bool);
    bool IsFlagSet();
    LightData* TESObjectCELL_GetSeenData();
    Extras* GetExtraDataList();
    int TESObjectCELL_GetDataY();
    int TESObjectCELL_GetDataX();
    void TESObjectCELL_ClearSeenData();
    void TESObjectCELL_SetFullySeen(bool);
    void TESObjectCELL_UpdateSeenData(const NiPoint3*);
};
// @fnv 0x00555f60
// src: XBOX_RETAIL_PDB 0x00555f60
// pdb: TESObjectCELL::UpdateSeenData | TESObjectCELL.obj | retail, call graph, high
// pdb params: aCoord
// pdb locals: shiftcoord, iindex, pdata, pstart, isectionx, isectiony, idx, idy, i, sectionmax, sectionmin, iyshift, ixshift, cellstart, bfullySeen
void Cell::TESObjectCELL_UpdateSeenData(const NiPoint3* aCoord)
{
    // NiPoint3 assignment preserves the original bitwise copies under /Od.
    if (TESObjectCELL_GetInterior())
    {
        NiPoint3 point = *aCoord;
        if (TESObjectCELL_GetNorthRotation() != 0.0)
        {
            AdjustCoordForNorthRotation(aCoord, &point, true);
            NiPoint3 centers3[9];
            LightData* lights[9];
            ourMemset(lights, 0, 36);
            ourMemset(centers3, 0, 108);
            int x = (FloatToInt(point.x) - 2048) >> 12;
            int y = (FloatToInt(point.y) - 2048) >> 12;
            int count3 = 0;
            for (int dx = -1; dx <= 1; dx++)
            {
                for (int dy = -1; dy <= 1; dy++)
                {
                    lights[count3] = TESObjectCELL_GetIntSeenSection(x + dx, y + dy, true);
                    reinterpret_cast<NiPoint3&>(centers3[count3]) = (const NiPoint3&)NiPoint3(((x + dx) << 12) + 2048, ((y + dy) << 12) + 2048, point.z);
                    count3++;
                }
            }
            for (int i = 0; i < 9; i++)
            {
                if (lights[i])
                    lights[i]->HasEnoughSeenPoints(&point, &centers3[i]);
                else
                    break;
            }
        }
        else
        {
            NiPoint3 centers2[4];
            LightData* lights2[4];
            ourMemset(lights2, 0, 16);
            ourMemset(centers2, 0, 48);
            int x2 = (FloatToInt(point.x) - 2048) >> 12;
            int y2 = (FloatToInt(point.y) - 2048) >> 12;
            lights2[0] = TESObjectCELL_GetIntSeenSection(x2, y2, true);
            reinterpret_cast<NiPoint3&>(centers2[0]) = (const NiPoint3&)NiPoint3((x2 << 12) + 2048, (y2 << 12) + 2048, point.z);
            Vec2 lowerA((x2 << 12) + 2048, (y2 << 12) + 2048);
            Vec2 upper2(((x2 + 4096) << 12) + 2048, ((y2 + 4096) << 12) + 2048);
            int dx2 = 0;
            int dy2 = 0;
            if (lowerA.x >= point.x - *TESObjectCELL_fSeenDataUpdateRadius.Setting_Float_2())
                dx2 = -1;
            else if (upper2.x <= point.x + *TESObjectCELL_fSeenDataUpdateRadius.Setting_Float_2())
                dx2 = 1;
            if (lowerA.y >= point.y - *TESObjectCELL_fSeenDataUpdateRadius.Setting_Float_2())
                dy2 = -1;
            else if (upper2.y <= point.y + *TESObjectCELL_fSeenDataUpdateRadius.Setting_Float_2())
                dy2 = 1;
            int count9 = 1;
            if (dx2)
            {
                reinterpret_cast<NiPoint3&>(centers2[count9]) = (const NiPoint3&)NiPoint3(((x2 + dx2) << 12) + 2048, (y2 << 12) + 2048, point.z);
                lights2[count9] = TESObjectCELL_GetIntSeenSection(x2 + dx2, y2, true);
                count9++;
            }
            if (dy2)
            {
                reinterpret_cast<NiPoint3&>(centers2[count9]) = (const NiPoint3&)NiPoint3((x2 << 12) + 2048, ((y2 + dy2) << 12) + 2048, point.z);
                lights2[count9] = TESObjectCELL_GetIntSeenSection(x2, y2 + dy2, true);
                count9++;
            }
            if (dx2 && dy2)
            {
                reinterpret_cast<NiPoint3&>(centers2[count9]) = (const NiPoint3&)NiPoint3(((x2 + dx2) << 12) + 2048, ((y2 + dy2) << 12) + 2048, point.z);
                lights2[count9] = TESObjectCELL_GetIntSeenSection(x2 + dx2, y2 + dy2, true);
                count9++;
            }
            for (int j = 0; j < 4; j++)
            {
                if (lights2[j])
                    lights2[j]->HasEnoughSeenPoints(&point, &centers2[j]);
                else
                    break;
            }
        }
    }
    else
    {
        if (IsFlagSet())
            return;
        LightData* light = TESObjectCELL_GetSeenData();
        if (!light)
        {
            light = new LightData();
            GetExtraDataList()->ExtraDataList_SetSeenData(light);
            MarkChanged(0x80000000);
        }
        NiPoint3 center2(TESObjectCELL_GetDataX() << 12, TESObjectCELL_GetDataY() << 12, aCoord->z);
        bool changed = light->HasEnoughSeenPoints(aCoord, &center2);
        if (changed)
        {
            TESObjectCELL_ClearSeenData();
            TESObjectCELL_SetFullySeen(true);
        }
    }
}
}

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
struct ExtraDataList_View406 // src: XBOX_RETAIL_PDB 0x82273e58 (old: Result556ef0)
{
    void ExtraDataList_SetSeenData(IntSeenData*);
};
struct TESObjectCELL_View10 // src: XBOX_DEBUG_PDB 0x824d5620 (old: Target556ef0)
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48(unsigned int);
    bool TESObjectCELL_GetInterior();
    SeenData* TESObjectCELL_GetSeenData();
    ExtraDataList_View406* GetExtraDataList();
    IntSeenData* __thiscall TESObjectCELL_GetIntSeenSection(int aiSectionX, int aiSectionY, bool abCreate);
};
// Searches the linked list from TESObjectCELL_GetSeenData for a node matching a and b, appending a new IntSeenData when create is set and none matches.
// @fnv 0x00556ef0
// src: XBOX_PDB 0x00556ef0
// pdb: TESObjectCELL::GetIntSeenSection | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: aiSectionX, aiSectionY, abCreate
// pdb locals: pdata, pprev
IntSeenData* TESObjectCELL_View10::TESObjectCELL_GetIntSeenSection(int aiSectionX, int aiSectionY, bool abCreate)
{
    IntSeenData* node = 0;
    if (TESObjectCELL_GetInterior())
    {
        node = dynamic_cast<IntSeenData*>(TESObjectCELL_GetSeenData());
        IntSeenData* previous = 0;
        while (node)
        {
            if (node->cSectionX == aiSectionX && node->cSectionY == aiSectionY)
                break;
            previous = node;
            node = node->pNextSection;
        }
        if (!node && abCreate)
        {
            if (previous)
            {
                previous->pNextSection = new IntSeenData((unsigned char)aiSectionX, (unsigned char)aiSectionY);
                node = previous->pNextSection;
            }
            else
            {
                node = new IntSeenData((unsigned char)aiSectionX, (unsigned char)aiSectionY);
                GetExtraDataList()->ExtraDataList_SetSeenData(node);
                v48(0x80000000);
            }
        }
    }
    return node;
}

struct TutorialMenu_View12 // src: XBOX_RETAIL_PDB 0x825a58c0 (old: CleanupBase559810)
{
    ~TutorialMenu_View12();
};
struct NiTPointerListBase_View6 : TutorialMenu_View12 // src: XBOX_DEBUG_PDB 0x826dfb98 (confidence: medium) (old: FUN_00559810)
{
    void NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_RemoveAll();
    ~NiTPointerListBase_View6();
};
// @fnv 0x00559810
// src: XBOX_DEBUG_PDB 0x826dfb98 (confidence: medium)
// pdb: BSScrapMap<TESObjectREFR *,bool>::~BSScrapMap<TESObjectREFR *,bool> | TESObjectCELL.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTPointerListBase<DFALL<NiTListItem<BSAnimGroupSequence const *> >,BSAnimGroupSequence const *>::Get
NiTPointerListBase_View6::~NiTPointerListBase_View6()
{
    NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_RemoveAll();
}

extern int NiTMapBase_vftable_28; // src: EXE 0x0102f468 (old: DAT_0102f468)
struct NiTMapBase_View140 // src: XBOX_DEBUG_PDB 0x826e1b00 (old: FUN_00559eb0)
{
    int vtbl;
    int count;
    void* data;
    int flags;
    NiTMapBase_View140(int arg);
};
// Sets the vtable, stores arg as count, zeroes flags, allocates count*4 bytes and clears them.
// @fnv 0x00559eb0
// src: XBOX_DEBUG_PDB 0x826e1b00
// pdb: NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::GetNext | TESObjectCELL.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH>
// pdb params: pos, key, val
// pdb locals: bfound, ihashIndex, pkItem, pcompItem, i
NiTMapBase_View140::NiTMapBase_View140(int aiCount)
{
    *(int*)this = (int)&NiTMapBase_vftable_28;
    *(int*)((char*)this + 4) = aiCount;
    *(int*)((char*)this + 0x0c) = 0;
    unsigned int byteCount = (unsigned int)(*(int*)((char*)this + 4) << 2);
    *(void**)((char*)this + 8) = NiMalloc(byteCount);
    memset(*(void**)((char*)this + 8), 0, (unsigned int)(*(int*)((char*)this + 4) << 2));
}

class NiRTTI_View;
extern NiRTTI_View BSMultiBoundRoom_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8308f778 (old: g_01202828)

struct TESObjectCELL_View83 // src: XBOX_DEBUG_PDB 0x826c7718 (old: FUN_0054a050_shell)
{
    NiNode* GetActorNode();
};

struct TESObjectCELL_View44 // src: XBOX_RETAIL_PDB 0x822a3858 (old: FUN_00456fc0_cls)
{
    NiNode* TESObjectCELL_GetChildNode(int kind);
};

bool __cdecl NiObject_IsExactKindOf(NiRTTI_View* g, NiAVObject* p);

// @fnv 0x00554a20
// src: XBOX_RETAIL_PDB 0x82370128
// pdb: TESObjectCELL::SetActorCollisionGeometry | TESObjectCELL.obj | debug, call graph, medium
// pdb params: abTF
// pdb locals: iactors, pactors, pmb, pactorAV, pmob, ui, pavobj, pmbnode, j, pref
void ExtraStandin::TESObjectCELL_SetActorCollisionGeometry(bool flag)
{
    NiNode* node7 = reinterpret_cast<TESObjectCELL_View83*>(this)->GetActorNode();
    unsigned int count = node7->NiNode_GetArrayCount();
    while (count--)
    {
        NiAVObject* child = node7->NiNode_GetAt(count);
        TESObjectREFR* obj2 = TESObjectREFR::GetReferenceFromNiAVObject(child);
        if (obj2 != 0)
        {
            // The reference virtual at 0x2F0 takes bool; its shared declaration lacks that argument.
            reinterpret_cast<void (__thiscall*)(TESObjectREFR*, bool)>((*reinterpret_cast<void***>(obj2))[188])(obj2, flag);
        }
    }
    NiNode* list3 = reinterpret_cast<TESObjectCELL_View44*>(this)->TESObjectCELL_GetChildNode(7);
    for (unsigned int i3 = 0; i3 < list3->NiNode_GetArrayCount(); i3++)
    {
        NiAVObject* itemB = list3->NiNode_GetAt(i3);
        if (itemB != 0)
        {
            if (!(itemB->IsMultiBoundNode() || NiObject_IsExactKindOf(&BSMultiBoundRoom_ms_RTTI, itemB)))
            {
                continue;
            }
            NiNode* _sub = static_cast<NiNode*>(itemB);
            for (unsigned int j6 = 0; j6 < _sub->NiNode_GetArrayCount(); j6++)
            {
                itemB = _sub->NiNode_GetAt(j6);
                if (itemB != 0)
                {
                    TESObjectREFR* oX = TESObjectREFR::GetReferenceFromNiAVObject(itemB);
                    if (oX->IsActor())
                    {
                        TESObjectREFR* o2 = oX;
                        reinterpret_cast<void (__thiscall*)(TESObjectREFR*, bool)>((*reinterpret_cast<void***>(o2))[188])(o2, flag);
                    }
                }
            }
        }
    }
}

class NiTMapBase_View28 // src: XBOX_DEBUG_PDB 0x826b9320 (old: FUN_00540a10)
{
  public:
    virtual ~NiTMapBase_View28();

    void FUN_00438af0();
};

class NiTPointerMap_View50 : public NiTMapBase_View28 // src: XBOX_DEBUG_PDB 0x826b92e0 (old: FUN_005409b0)
{
  public:
    virtual ~NiTPointerMap_View50();
};

// Destructor for NiTPointerMap_View50 that calls FUN_00438af0 before returning.
// @fnv 0x005409b0
// src: XBOX_DEBUG_PDB 0x826b92e0
NiTPointerMap_View50::~NiTPointerMap_View50()
{
    FUN_00438af0();
}

struct BaseFQ
{
    int TESForm_GetFormType();
};
struct HndQ
{
    virtual void v0(), v1();
    virtual void Handle(void* p);
};
struct ObjQ
{
    virtual void v00(), v01(), v02(), v03(), v04(), v05(), v06(), v07(), v08(), v09(), v0a(), v0b(), v0c(), v0d(),
        v0e(), v0f(), v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17(), v18(), v19(), v1a(), v1b(), v1c(), v1d(),
        v1e(), v1f(), v20(), v21(), v22(), v23(), v24(), v25(), v26(), v27(), v28(), v29(), v2a(), v2b(), v2c(), v2d(),
        v2e(), v2f(), v30(), v31(), v32(), v33(), v34(), v35(), v36(), v37(), v38(), v39(), v3a(), v3b(), v3c(), v3d(),
        v3e(), v3f();
    virtual HndQ* GetHandlerQ();
};
struct RefQ
{
    virtual void v00(), v01(), v02(), v03(), v04(), v05(), v06(), v07(), v08(), v09(), v0a(), v0b(), v0c(), v0d(),
        v0e(), v0f(), v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17(), v18(), v19(), v1a(), v1b(), v1c(), v1d(),
        v1e(), v1f(), v20(), v21(), v22(), v23(), v24(), v25(), v26(), v27(), v28(), v29(), v2a(), v2b(), v2c(), v2d(),
        v2e(), v2f(), v30(), v31(), v32(), v33(), v34(), v35(), v36(), v37(), v38(), v39(), v3a(), v3b(), v3c(), v3d(),
        v3e(), v3f(), v40(), v41(), v42(), v43(), v44(), v45(), v46(), v47(), v48(), v49(), v4a(), v4b(), v4c(), v4d(),
        v4e(), v4f(), v50(), v51(), v52(), v53(), v54(), v55(), v56(), v57(), v58(), v59(), v5a(), v5b(), v5c(), v5d(),
        v5e(), v5f(), v60(), v61(), v62(), v63(), v64(), v65(), v66(), v67(), v68(), v69(), v6a(), v6b(), v6c(), v6d(),
        v6e(), v6f(), v70(), v71(), v72(), v73();
    virtual ObjQ* Get3DQ();
    bool TESObjectREFR_HasTemp3D();
    BaseFQ* BGSSaveFormBuffer_GetForm();
};
struct LstQ
{
    RefQ** FUN_006815c0();
    LstQ* FUN_00726070();
};
struct CellQ
{
    void TESObjectCELL_CellRefLockEnter();
    LstQ* GetRefList_009604f0();
    void TESObjectCELL_CellRefLockLeave();
    void TESObjectCELL_UpdateTrees();
};
// For each list entry with FUN_005651e0 false, TESForm_GetFormType equal to 0x25 and a Get3DQ() object, calls that object's GetHandlerQ()->Handle(obj).
// @fnv 0x005570d0
// src: COMMUNITY 0x005570d0
// pdb: TESObjectCELL::UpdateTrees | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: plist, pobj, ptreeNode
void CellQ::TESObjectCELL_UpdateTrees()
{
    TESObjectCELL_CellRefLockEnter();
    LstQ* pIter = GetRefList_009604f0();
    while (pIter)
    {
        RefQ* pRef = *pIter->FUN_006815c0();
        if (pRef && !pRef->TESObjectREFR_HasTemp3D() && pRef->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType() == 0x25 && pRef->Get3DQ())
        {
            ObjQ* pObj = pRef->Get3DQ();
            pObj->GetHandlerQ()->Handle(pObj);
        }
        pIter = pIter->FUN_00726070();
    }
    TESObjectCELL_CellRefLockLeave();
}

class NiTMapBase_View75 // src: XBOX_DEBUG_PDB 0x826e1ca8 (old: MapBase559F90)
{
  public:
    virtual ~NiTMapBase_View75();
    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
    void RemoveAll();
};
class NiTMap_View128 : public NiTMapBase_View75 // src: XBOX_DEBUG_PDB 0x826e1c68 (old: FUN_00559f90)
{
  public:
    virtual ~NiTMap_View128();
};

// Destructor that calls RemoveAll.
// @fnv 0x00559f90
// src: XBOX_DEBUG_PDB 0x826e1c68
// pdb: NiTMap<NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::~NiTMap<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> | TESObjectCELL.obj | debug, object-file gap fill, medium
NiTMap_View128::~NiTMap_View128()
{
    RemoveAll();
}

struct Sweep540
{
    int m0;
    int m4;
    void __thiscall ReserveCapacity(int a, int b);
    void __thiscall SetSize(int a, int b);
};
struct Tag540
{
};
void __cdecl ProgramFlow(int a, int b, Tag540 c);

// Calls ReserveCapacity(a, b), runs FUN_0040fbe0 on the ranges between m4 and b, then sets m4 to b.
// @fnv 0x00540860
// pdb: hkArrayBase<unsigned char>::_setSize | TESLand.obj | debug, object-file run extension, low
// pdb params: alloc, n
void Sweep540::SetSize(int a, int b)
{
    ReserveCapacity(a, b);
    ProgramFlow(m0 + b, m4 - b, Tag540());
    ProgramFlow(m0 + m4, b - m4, Tag540());
    m4 = b;
}

struct NiTMap_View104 // src: XBOX_DEBUG_PDB 0x826e1c68 (old: GlobalObject_00559e50)
{
    ~NiTMap_View104();
};
struct NiTMap_View45 : NiTMap_View104 // src: XBOX_RETAIL_PDB 0x823715e8 (old: FUN_00559e80)
{
    virtual ~NiTMap_View45();
};
// @fnv 0x00559e80
// src: XBOX_RETAIL_PDB 0x823715e8
// pdb: NiTMap<NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
NiTMap_View45::~NiTMap_View45()
{}

void __cdecl Deallocate(void*);
struct DFALL_AllocNode : public FUN_0055a290_Class // src: XBOX_DEBUG_PDB 0x826e1ef8 (old: FUN_0055a240_Class)
{
    void* __thiscall DFALL_AllocNode_ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_0055a290, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x0055a240
// src: XBOX_DEBUG_PDB 0x826e1ef8
// pdb: DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >::AllocNode::`scalar deleting destructor' | TESObjectCELL.obj | debug, object-file run extension, low
void* __thiscall DFALL_AllocNode::DFALL_AllocNode_ScalarDeletingDestructor(unsigned int flags)
{
    ForwardCall_0055a290();
    if (flags & 1)
        Deallocate(this);
    return this;
}
