// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define SetTaskFlag SetTaskFlag_005468b0


// src/staging/blk_00540000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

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

struct GrassAreaParamsMap_GrassAreaParamsMap_Class
{
    int NiTPointerMap_unsigned_int_TESGrassAreaParam_NiTPointerMap(int);
    int GrassAreaParamsMap_GrassAreaParamsMap();
};

// @fnv 0x00540700
// src: COMMUNITY 0x00540700
// pdb: NiTPointerMap<unsigned int,TESGrassAreaParam * *>::`default constructor closure' | TESLand.obj | debug, object-file run extension, low
int GrassAreaParamsMap_GrassAreaParamsMap_Class::GrassAreaParamsMap_GrassAreaParamsMap()
{
    return NiTPointerMap_unsigned_int_TESGrassAreaParam_NiTPointerMap(0x25);
}

struct SetFlag_Class
{
    void __thiscall SetFlag(char a);
};

// @fnv 0x005407b0
// src: GUESS 0x005407b0 (confidence: low)
void __thiscall SetFlag_Class::SetFlag(char acValue)
{
    *reinterpret_cast<char*>(this) = acValue;
}

struct NiTPrimitiveArray_NiAdditionalGeometryData_NiAGDDataBlock
{
    const char* vtbl;
    void ConstructPointerArray(int a, int b);
    NiTPrimitiveArray_NiAdditionalGeometryData_NiAGDDataBlock* NiTPrimitiveArray_NiAdditionalGeometryData_NiAGDDataBlock_Construct(int uiMaxSize, int uiGrowBy);
};

// Calls ConstructPointerArray with the two arguments, sets vtbl to "p\nT", and returns this.
// @fnv 0x00540830
// src: XBOX_DEBUG_PDB 0x00540830
// pdb: NiTPrimitiveArray<NiAdditionalGeometryData::NiAGDDataBlock *>::NiTPrimitiveArray<NiAdditionalGeometryData::NiAGDDataBlock *> | TESLand.obj | debug, call graph, high
// pdb params: uiMaxSize, uiGrowBy
NiTPrimitiveArray_NiAdditionalGeometryData_NiAGDDataBlock* NiTPrimitiveArray_NiAdditionalGeometryData_NiAGDDataBlock::NiTPrimitiveArray_NiAdditionalGeometryData_NiAGDDataBlock_Construct(int uiMaxSize, int uiGrowBy)
{
    ConstructPointerArray(uiMaxSize, uiGrowBy);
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


struct BSPortal
{
    void BSPortal_SetSharedGeometryNode(void* apNode);
};

// @fnv 0x00549610
// src: XBOX_DEBUG_PDB 0x00549610
// pdb: BSPortal::SetSharedGeometryNode | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: apNode
void BSPortal::BSPortal_SetSharedGeometryNode(void* apNode)
{
    *(GO*)((char*)this + 0x104) = apNode;
}

void __cdecl ourMemalign(unsigned int acAlignment, unsigned int aSize);

// @fnv 0x00553300
// src: GUESS 0x00553300 (confidence: high)
// pdb: TargetEntry::operator new | BGSZoneTargetListener.obj | debug, call graph, medium
// pdb params: blocksize
void __cdecl Object_OurMemalign_Thunk(unsigned int blocksize)
{
    ourMemalign(16, blocksize);
}

struct ConstructWindListener_Class_00554590
{
    void* vtbl;
    void __thiscall ConstructWindListener_Class();
    void* __thiscall ConstructWindListener();
};

extern int TESWindListener_vtable;

// @fnv 0x00554590
// src: GUESS 0x00554590 (confidence: medium)
// pdb: TESWindListener::TESWindListener | TESObjectCELL.obj | debug, object-file run extension, low
void* __thiscall ConstructWindListener_Class_00554590::ConstructWindListener()
{
    ConstructWindListener_Class();
    vtbl = &TESWindListener_vtable;
    return this;
}

struct hkpEntityListener
{
    void DestroyHavokWindListener();
    void Call();
};
// @fnv 0x005545b0
// src: GUESS 0x005545b0 (confidence: medium)
// pdb: TESWindListener::~TESWindListener | TESObjectCELL.obj | debug, object-file run extension, low
void hkpEntityListener::Call()
{
    DestroyHavokWindListener();
}

struct DestroyHavokWindListener_Class
{
    void bhkEntityListener();
    void DestroyHavokWindListener();
};

// @fnv 0x005545d0
// src: GUESS 0x005545d0 (confidence: medium)
// pdb: bhkWindListener::~bhkWindListener | TESObjectCELL.obj | debug, object-file run extension, low
void DestroyHavokWindListener_Class::DestroyHavokWindListener()
{
    bhkEntityListener();
}

struct SetEntityListenerVtable_Class
{
    void __thiscall SetEntityListenerVtable();
};

// @fnv 0x00554650
// src: GUESS 0x00554650 (confidence: medium)
void __thiscall SetEntityListenerVtable_Class::SetEntityListenerVtable()
{
    *(char**)((char*)this) = "pFU";
}

void __cdecl TESObjectCELL_SaveRenderFailureData(int);

// @fnv 0x005586c0
// src: XBOX_DEBUG_PDB 0x005586c0
// pdb: TESObjectCELL::DefaultRenderTestCallback | TESObjectCELL.obj | debug, upstream name already matches, high
// pdb params: apFailureData, apParamData
void __cdecl TESObjectCELL_DefaultRenderTestCallback(int a)
{
    TESObjectCELL_SaveRenderFailureData(a);
}

extern int _NiTMap_PAVNiAVObject_vtable;
struct InitializeWithGlobal_Class
{
    int* p;
    void __thiscall ConstructQueuedAttachMap_Class(int arg);
    InitializeWithGlobal_Class* __thiscall InitializeWithGlobal(int arg);
};
// Calls ConstructQueuedAttachMap_Class with arg, sets p to point at _NiTMap_PAVNiAVObject_vtable, and returns this.
// @fnv 0x00559e50
InitializeWithGlobal_Class* __thiscall InitializeWithGlobal_Class::InitializeWithGlobal(int arg)
{
    ConstructQueuedAttachMap_Class(arg);
    p = &_NiTMap_PAVNiAVObject_vtable;
    return this;
}

struct NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH_View
{
    void __thiscall CreateRuntimeWorkItem_Thunk();
    void __thiscall CreateRuntimeWorkItem();
};

// @fnv 0x0055a020
// src: XBOX_RETAIL_PDB 0x0055a020
// pdb: NiTMap<NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::NewItem | TESObjectCELL.obj | retail, vtable slot, high
void __thiscall NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH_View::CreateRuntimeWorkItem_Thunk()
{
    ((NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH_View*)((char*)this + 0xc))->CreateRuntimeWorkItem();
}

struct ConstructAttachAllocNode_Class_0055a220
{
    void ConstructAttachMapItem();
};

struct ConstructAttachAllocNode_Class : ConstructAttachAllocNode_Class_0055a220
{
    ConstructAttachAllocNode_Class();
};

// @fnv 0x0055a220
// src: GUESS 0x0055a220 (confidence: medium)
// pdb: DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >::AllocNode::AllocNode | TESObjectCELL.obj | debug, object-file run extension, low
ConstructAttachAllocNode_Class::ConstructAttachAllocNode_Class()
{
    ConstructAttachMapItem();
}

struct DestroyAttachAllocNode_Class
{
    void DestroyAttachMapItem();
    void DestroyAttachAllocNode();
};

// @fnv 0x0055a290
// src: GUESS 0x0055a290 (confidence: medium)
// pdb: DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >::AllocNode::~AllocNode | TESObjectCELL.obj | debug, object-file run extension, low
void DestroyAttachAllocNode_Class::DestroyAttachAllocNode()
{
    DestroyAttachMapItem();
}

struct DestroyAttachMapItem_Class
{
    void* m0;
    void* m1;
    void DestroyEmptyObject();
    void DestroyAttachMapItem();
};

// @fnv 0x0055a2b0
// src: GUESS 0x0055a2b0 (confidence: medium)
// pdb: NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::~NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> | TESObjectCELL.obj | debug, object-file run extension, low
void DestroyAttachMapItem_Class::DestroyAttachMapItem()
{
    ((DestroyAttachMapItem_Class*)((char*)this + 8))->DestroyEmptyObject();
}

struct GetByteAtOffset42_Class
{
    char GetByteAtOffset42();
};

// @fnv 0x0055b9a0
char GetByteAtOffset42_Class::GetByteAtOffset42()
{
    return ((char*)this)[0x2a];
}

extern void* NiTMapBase_V_NiTPointerAllocator_I_vtable;
extern void __cdecl _NiFreeAlias(void*);

struct DestroyAGDDataBlockArray_Class_00540a10 : public NiTPointerMap<int, int>
{
    void* b;
    void DestroyAGDDataBlockArray();
};

// @fnv 0x00540a10
// src: GUESS 0x00540a10 (confidence: low)
// pdb: NiTArray<NiAdditionalGeometryData::NiAGDDataBlock *,NiTMallocInterface<NiAdditionalGeometryData::NiAGDDataBlock *> >::~NiTArray<NiAdditionalGeometryData::NiAGDDataBlock *,NiTMallocInterface<NiAdditionalGeometryData::NiAGDDataBlock *> > | TESLand.obj | debug, object-file run extension, low
void DestroyAGDDataBlockArray_Class_00540a10::DestroyAGDDataBlockArray()
{
    *(void**)this = &NiTMapBase_V_NiTPointerAllocator_I_vtable;
    NiTPointerMap::RemoveAll();
    _NiFreeAlias(*(void**)((char*)this + 8));
}

namespace fnv_NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode {
extern "C" void _NiFreeAlias(void*);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectREFR_vtable_0102f398;
struct NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode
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
void NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode::NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode_dtor()
{
    m_vft = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectREFR_vtable_0102f398;
    RemoveAll();
    _NiFreeAlias(pAudioItems);
}
}  // namespace fnv_NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode

namespace fnv_Init {
extern "C" void _NiFreeAlias(void*);
extern void* NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectREFR_vtable;
struct NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_TESObjectREFR_TESObjectREFR_TESObjectREFR
{
    void* p;
    void* q;
    void* r;
    void Init();
};
// Sets p to NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectREFR_vtable, clears the pointer map, and frees r via _NiFreeAlias.
// @fnv 0x00559df0
void NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_TESObjectREFR_TESObjectREFR_TESObjectREFR::Init()
{
    p = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectREFR_vtable;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    _NiFreeAlias(r);
}
}  // namespace fnv_Init

namespace fnv_NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH {
extern void* NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiAVObject_vtable;
extern void* __cdecl _NiFreeAlias(void*);

struct NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH_Class
{
    void* vtbl;
    int unused;
    void* data;
    void __thiscall NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH_Destruct();
};

// Resets the vtable pointer, clears the pointer map contents, and frees the data pointer.
// @fnv 0x00559ff0
// src: XBOX_DEBUG_PDB 0x00559ff0
// pdb: NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::~NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH> | TESObjectCELL.obj | debug, object-file gap fill, medium
void __thiscall NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH_Class::NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH_Destruct()
{
    vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiAVObject_vtable;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    _NiFreeAlias(data);
}
}  // namespace fnv_NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH

void __cdecl operator delete(void*);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_TESGrassAreaParam
{
    void DestroyRemoveAllList_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyRemoveAllList_Class, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x005407d0
// src: EXE 0x005407d0
// pdb: NiTPointerMap<unsigned int,TESGrassAreaParam * *>::`scalar deleting destructor' | TESLand.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_TESGrassAreaParam::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyRemoveAllList_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct DestroyGeometryDataPointer_Class
{
    void __thiscall DestroyGeometryDataPointer();
};
struct NiTArray_NiAdditionalGeometryData_NiAGDDataBlock_NiTMallocInterface_NiAdditionalGeometryData_NiAGDDataBlock : public DestroyGeometryDataPointer_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls the base class destructor, frees this when flags has bit 0 set, and returns this.
// @fnv 0x00540a40
// src: EXE 0x00540a40
// pdb: NiTArray<NiAdditionalGeometryData::NiAGDDataBlock *,NiTMallocInterface<NiAdditionalGeometryData::NiAGDDataBlock *> >::`scalar deleting destructor' | TESLand.obj | debug, vtable slot, medium
void* __thiscall NiTArray_NiAdditionalGeometryData_NiAGDDataBlock_NiTMallocInterface_NiAdditionalGeometryData_NiAGDDataBlock::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyGeometryDataPointer_Class::DestroyGeometryDataPointer();
    if (flags & 1)
        operator delete(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor {
struct DestroyGeometryDataPointer_Class
{
    void __thiscall ForwardToFieldUpdate();
};
struct NiTArray_NiAdditionalGeometryData_NiAGDDataBlock_NiTMallocInterface_NiAdditionalGeometryData_NiAGDDataBlock_View : public DestroyGeometryDataPointer_Class
{
    NiTArray_NiAdditionalGeometryData_NiAGDDataBlock_NiTMallocInterface_NiAdditionalGeometryData_NiAGDDataBlock_View* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls ForwardToFieldUpdate, then deletes this if bit 0 of flags is set, and returns this.
// @fnv 0x00540a70
// src: EXE 0x00540a70
// pdb: NiTPrimitiveArray<NiAdditionalGeometryData::NiAGDDataBlock *>::`scalar deleting destructor' | TESLand.obj | debug, vtable slot, medium
NiTArray_NiAdditionalGeometryData_NiAGDDataBlock_NiTMallocInterface_NiAdditionalGeometryData_NiAGDDataBlock_View* __thiscall NiTArray_NiAdditionalGeometryData_NiAGDDataBlock_NiTMallocInterface_NiAdditionalGeometryData_NiAGDDataBlock_View::ScalarDeletingDestructor(unsigned int flags)
{
    ForwardToFieldUpdate();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

void __cdecl Deallocate(void* p);

struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_TESGrassAreaParam_View : public DestroyAGDDataBlockArray_Class_00540a10
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyAGDDataBlockArray_Class, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00540aa0
// src: EXE 0x00540aa0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,TESGrassAreaParam * *>::`scalar deleting destructor' | TESLand.obj | retail, vtable slot, high
void* NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_TESGrassAreaParam_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyAGDDataBlockArray();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);

struct hkpEntityListener_View : public SetEntityListenerVtable_Class
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls the base cleanup, frees this object when flags has bit 0 set, and returns this.
// @fnv 0x00554670
// src: EXE 0x00554670
// pdb: hkpEntityListener::`scalar deleting destructor' | TESObjectCELL.obj | debug, vtable slot, medium
void* hkpEntityListener_View::ScalarDeletingDestructor(unsigned int flags)
{
    SetEntityListenerVtable();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern "C" void __cdecl _Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiNode_TESObjectREFR_NiNode
{
    void NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiNode_TESObjectREFR_NiNode_dtor();
};
struct InitAndMaybeFree_Class : public NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiNode_TESObjectREFR_NiNode
{
    InitAndMaybeFree_Class* __thiscall InitAndMaybeFree(unsigned int flags);
};
// @fnv 0x00559870
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiNode *> >,TESObjectREFR *,NiNode *>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
InitAndMaybeFree_Class* __thiscall InitAndMaybeFree_Class::InitAndMaybeFree(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiNode_TESObjectREFR_NiNode_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR_dtor();
struct NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR on this, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x005598a0
// src: EXE 0x005598a0
// pdb: NiTMapBase<DFALL<NiTMapItem<TESForm *,TESObjectREFR *> >,TESForm *,TESObjectREFR *>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR::ScalarDeletingDestructor(unsigned int flags)
{
    ((void(__thiscall*)(void*))NiTMapBase_DFALL_NiTMapItem_TESForm_TESObjectREFR_TESForm_TESObjectREFR_dtor)(this);
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode_View
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode_dtor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode, then frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x005598d0
// src: EXE 0x005598d0
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,NiPointer<BSMultiBoundNode> > >,TESObjectREFR *,NiPointer<BSMultiBoundNode> >::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_NiPointer_BSMultiBoundNode_TESObjectREFR_NiPointer_BSMultiBoundNode_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR
{
    void __thiscall NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00559940
// src: EXE 0x00559940
// pdb: NiTArray<TESObjectREFR *,NiTMallocInterface<TESObjectREFR *> >::`scalar deleting destructor' | TESObjectCELL.obj | debug, vtable slot, medium
void* __thiscall NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR::ScalarDeletingDestructor(unsigned int flags)
{
    NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor_00559970 {
struct NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR
{
    void NiTPrimitiveArray_TESObjectREFR_dtor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void*);
// @fnv 0x00559970
// src: EXE 0x00559970
// pdb: NiTPrimitiveArray<TESObjectREFR *>::`scalar deleting destructor' | TESObjectCELL.obj | debug, vtable slot, medium
void* __thiscall NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPrimitiveArray_TESObjectREFR_dtor();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_00559970

struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges_GlobalObject
{
    void __thiscall DestroyReferenceMap_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00559cf0
// src: EXE 0x00559cf0
// pdb: NiTMap<TESObjectREFR *,TESObjectREFR *>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges_GlobalObject::ScalarDeletingDestructor(unsigned int flags)
{
    this->DestroyReferenceMap_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);
void NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH_Destruct();

struct ScalarDeletingDestructor_Class
{
    void NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH_Destruct();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH::~NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0055a130
// src: EXE 0x0055a130
// pdb: NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH_Destruct();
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
// src: XBOX_DEBUG_PDB 0x00540540
// pdb: BSShaderPPLightingProperty::GetDiffuseTexture | ModelLoader.obj | debug, call graph (shared callers), medium
// pdb params: aiIndex
unsigned int __thiscall S::GetElement(int aiIndex)
{
    return p[aiIndex];
}

namespace fnv_GetNormalTexture {
struct Flt
{
    int v;
    operator unsigned int();
};
struct BSShaderPPLightingProperty_Owner
{
    unsigned int GetFltValue(int);
};
// Returns the unsigned int value of the Flt element at index from the Flt array stored at offset 0xb0 of this object.
// @fnv 0x00540570
// src: XBOX_DEBUG_PDB 0x00540570
// pdb: BSShaderPPLightingProperty::GetNormalTexture | ModelLoader.obj | debug, call graph (shared callers), medium
// pdb params: aiIndex
unsigned int BSShaderPPLightingProperty_Owner::GetFltValue(int index)
{
    return (*(Flt**)((char*)this + 0xb0))[index];
}
}  // namespace fnv_GetNormalTexture

extern int _NiTPointerMap_IPAPAVTESGrassAreaParam_vtable;
struct InitBuffer_Class_00540940
{
    void __thiscall InitBuffer(int);
};
// @fnv 0x00540780
// src: EXE 0x00540780
int GrassAreaParamsMap_GrassAreaParamsMap_Class::NiTPointerMap_unsigned_int_TESGrassAreaParam_NiTPointerMap(int a)
{
    ((InitBuffer_Class_00540940*)this)->InitBuffer(a);
    *(void**)this = (void*)&_NiTPointerMap_IPAPAVTESGrassAreaParam_vtable;
    return (int)this;
}

void __cdecl MyDeallocate(void**);
// Assigns the string literal "@\nT" to the object and deallocates the pointer stored at offset 4.
// @fnv 0x00540800
// src: GUESS 0x00540800 (confidence: low)
// pdb: NiPointer<NiAdditionalGeometryData>::~NiPointer<NiAdditionalGeometryData> | TESLand.obj | debug, object-file run extension, low
void __thiscall DestroyGeometryDataPointer_Class::DestroyGeometryDataPointer()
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
struct DestroyByteArray_Class : Date
{
    ~DestroyByteArray_Class();
};
// @fnv 0x005408e0
// src: GUESS 0x005408e0 (confidence: high)
DestroyByteArray_Class::~DestroyByteArray_Class()
{
    hkArray_unsigned_char_hkContainerHeapAllocator_clearAndDeallocate();
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* dst, int value, unsigned int count);

struct InitBuffer_Class
{
    void* __thiscall InitBuffer(unsigned int size);
};

// Sets the vtable and size, allocates size*4 bytes, zeroes them, and returns this.
// @fnv 0x00540940
void* __thiscall InitBuffer_Class::InitBuffer(unsigned int size)
{
    ((void**)this)[0] = &NiTMapBase_V_NiTPointerAllocator_I_vtable;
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
struct CallVirtualWithTwoArgs_Class
{
    void __thiscall CallVirtualWithArgs(void* a, void* b);
};
struct Apply_Class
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
void __thiscall Apply_Class::hkArrayBase_unsigned_char_clearAndDeallocate(void* a)
{
    DestroyRange();
    if (!(m1 & 0x80000000))
    {
        ((CallVirtualWithTwoArgs_Class*)a)->CallVirtualWithArgs(m0, ((H_A100*)this)->GetSizeMasked());
    }
    m0 = 0;
    m1 = 0x80000000;
}

struct CallVirtualWithTwoArgs_Holder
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
// src: GUESS 0x00540c20 (confidence: low)
// pdb: NiTMallocInterface<NiAdditionalGeometryData::NiAGDDataBlock *>::Allocate | TESLand.obj | debug, object-file run extension, low
// pdb params: uiNumElements
void __thiscall CallVirtualWithTwoArgs_Holder::CallVirtualWithArgs(int aiArg1, int aiArg2)
{
    int v = 1;
    vf(aiArg1, aiArg2);
}

extern int g_pExteriorWaterListener;
// @fnv 0x00541cd0
// src: XBOX_PDB 0x00541cd0
void TESWaterListener_ClearExteriorListener()
{
    g_pExteriorWaterListener = 0;
}

bool __cdecl FloatEQ(float a, float b, float c);
struct DoorH
{
    Sky* GetParentWorldSpace();
};
struct SetWaterHeight_Class
{
    void TESObjectCELL_SetWaterHeight(float afWaterHeight);
};
// @fnv 0x00547440
// src: XBOX_RETAIL_PDB 0x00547440
// pdb: TESObjectCELL::SetWaterHeight | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: afWaterHeight
// pdb locals: pworld
void SetWaterHeight_Class::TESObjectCELL_SetWaterHeight(float afWaterHeight)
{
    Sky* p = ((DoorH*)this)->GetParentWorldSpace();
    if (p && FloatEQ(p->GetFieldCC(), afWaterHeight, 0.001f))
        *(float*)((char*)this + 0x50) = 3.402823466e+38f;
    else
        *(float*)((char*)this + 0x50) = afWaterHeight;
}

extern int g_pOptimizationDataCell;
int __cdecl TESObjectCELL_GetLastWaterCell();
void __cdecl TESObjectCELL_SetLastWaterCell(int a);
// If a is nonzero, clears g_pOptimizationDataCell when it equals a, and calls TESObjectCELL_SetLastWaterCell(0) when TESObjectCELL_GetLastWaterCell() returns a.
// @fnv 0x005510b0
// src: XBOX_DEBUG_PDB 0x005510b0
// pdb: TESObjectCELL::ClearOptimizationDataForCell | TESObjectCELL.obj | debug, call graph, high
// pdb params: apCell
void __cdecl TESObjectCELL_ClearOptimizationDataForCell(int apCell)
{
    if (apCell)
    {
        if (apCell == g_pOptimizationDataCell)
            g_pOptimizationDataCell = 0;
        if (TESObjectCELL_GetLastWaterCell() == apCell)
            TESObjectCELL_SetLastWaterCell(0);
    }
}

extern int g_iLastWaterCell;
// @fnv 0x00551100
// src: COMMUNITY 0x00551100
void TESObjectCELL_SetLastWaterCell(int v)
{
    g_iLastWaterCell = v;
}

struct SetPersistentCell_Class
{
    void SetFlag400(bool set);
};
// Reads the object's flags, sets or clears bit 0x400 based on set, and writes the flags back.
// @fnv 0x005516f0
// src: XBOX_DEBUG_PDB 0x005516f0
// pdb: TESObjectCELL::SetPersistentCell | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: abVal
// pdb locals: iflags
void SetPersistentCell_Class::SetFlag400(bool set)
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
// src: XBOX_DEBUG_PDB 0x00553380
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

namespace fnv_UpdateExteriorWorld {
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
extern Flt g_spCellStaticWorldNode;
// If g_spCellStaticWorldNode is non-null, casts it to a Tgt pointer and calls its virtual method f49.
// @fnv 0x00554780
// src: XBOX_DEBUG_PDB 0x00554780
// pdb: TESObjectCELL::UpdateExteriorWorld | TESObjectCELL.obj | debug, object-file gap fill, medium
// pdb params: afTime
void __cdecl CallIfPresent()
{
    if (g_spCellStaticWorldNode)
    {
        Tgt* t = (Tgt*)(unsigned int)g_spCellStaticWorldNode;
        t->f49();
    }
}
}  // namespace fnv_UpdateExteriorWorld

bool __fastcall bhkWorld_QDebugDisplay(char const*);
// @fnv 0x00554910
// src: XBOX_RETAIL_PDB 0x00554910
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

struct GetNorthRotation_Class
{
    float GetExtraFloatValue();
};
struct TESObjectCELL_Ext : public TESObjectCELL
{
    bool IsInterior();
    float TESObjectCELL_GetNorthRotation();
};
// Returns 0.0f for exterior cells, otherwise the value from GetPrompt()->GetExtraFloatValue() when the cell is interior.
// @fnv 0x00555ad0
// src: XBOX_PDB 0x00555ad0
// pdb: ExtraDataList::GetNorthRotation | ExtraDataList.obj | retail, call graph, low
// pdb note: debug build links it to TESObjectCELL::GetNorthRotation
// pdb locals: pextra
float TESObjectCELL_Ext::TESObjectCELL_GetNorthRotation()
{
    float result = 0.0f;
    if (IsInterior())
        result = ((GetNorthRotation_Class*)&((TESTopicInfo*)this)->GetPrompt())->GetExtraFloatValue();
    return result;
}

struct TESObjectCELL_RENDER_FAILURE_DATA_S_base
{
    char p[0x1c];
    void __thiscall ConstructRenderTestLimits_Class();
};
struct TESObjectCELL_RENDER_FAILURE_DATA_S_ref
{
    char x[0x0c];
    void __thiscall GetItem_ref_006815c0();
};
struct TESObjectCELL_RENDER_FAILURE_DATA : TESObjectCELL_RENDER_FAILURE_DATA_S_base
{
    TESObjectCELL_RENDER_FAILURE_DATA_S_ref m1;
    TESObjectCELL_RENDER_FAILURE_DATA_S_ref m2;
    TESObjectCELL_RENDER_FAILURE_DATA();
};
// Initializes the base object and then constructs both member references m1 and m2.
// @fnv 0x00558690
// src: XBOX_DEBUG_PDB 0x00558690
// pdb: TESObjectCELL::RENDER_FAILURE_DATA::RENDER_FAILURE_DATA | TESObjectCELL.obj | debug, call graph, high
TESObjectCELL_RENDER_FAILURE_DATA::TESObjectCELL_RENDER_FAILURE_DATA()
{
    ConstructRenderTestLimits_Class();
    m1.GetItem_ref_006815c0();
    m2.GetItem_ref_006815c0();
}

struct Helper62d0
{
    int v;
    void* __thiscall operator=(void const*);
};
struct AssignFrom_Struct
{
    Helper62d0 m0;
    Helper62d0 m4;
    char m8;
    AssignFrom_Struct& __thiscall AssignFrom(AssignFrom_Struct const&);
};
// @fnv 0x00559900
// pdb: TESObjectCELL::QUEUED_ATTACH::operator= | TESObjectCELL.obj | debug, call graph, medium
// pdb params: __that
AssignFrom_Struct& __thiscall AssignFrom_Struct::AssignFrom(AssignFrom_Struct const& aOther)
{
    m0 = &aOther.m0;
    m4 = &aOther.m4;
    m8 = aOther.m8;
    return *this;
}

struct BSMapBase_TESObjectREFR_bool
{
    virtual ~BSMapBase_TESObjectREFR_bool();
    void* __thiscall DestroyAndFreeIfFlagged(unsigned int);
};
// Runs the destructor, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x005599a0
// pdb: BSMapBase<TESObjectREFR *,bool>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* __thiscall BSMapBase_TESObjectREFR_bool::DestroyAndFreeIfFlagged(unsigned int flags)
{
    this->BSMapBase_TESObjectREFR_bool::~BSMapBase_TESObjectREFR_bool();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BSScrapMap_TESObjectREFR_bool
{
    virtual ~BSScrapMap_TESObjectREFR_bool();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Runs the destructor, then frees this with _Deallocate when bit 0 of flags is set, and returns this.
// @fnv 0x005599d0
// src: EXE 0x005599d0
// pdb: BSScrapMap<TESObjectREFR *,bool>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* __thiscall BSScrapMap_TESObjectREFR_bool::ScalarDeletingDestructor(unsigned int flags)
{
    this->BSScrapMap_TESObjectREFR_bool::~BSScrapMap_TESObjectREFR_bool();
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

struct NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail_Class
{
    void* head;
    void* tail;
    int count;
    void __thiscall NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(void* block);
};
// Links block into the list after tail, updating head when the list was empty, then increments count.
// @fnv 0x00559a70
// src: XBOX_PDB 0x00559a70
void __thiscall NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail_Class::NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(void* block)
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
struct NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_DeleteItem_Class
{
    char _0[8];
    Unk6b unk8;
    void __thiscall NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_DeleteItem(void*);
};
// Sets the int at offset 8 of a1 to 0, then calls unk8.FreeMemory(a1).
// @fnv 0x00559c90
// src: XBOX_PDB 0x00559c90
// pdb: NiTPointerListBase<DFALL<NiTListItem<TESObjectREFR *> >,TESObjectREFR *>::~NiTPointerListBase<DFALL<NiTListItem<TESObjectREFR *> >,TESObjectREFR *> | TESObjectCELL.obj | debug, object-file run extension, low
void __thiscall NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_DeleteItem_Class::NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_DeleteItem(void* a1)
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(a1) + 8) = 0;
    unk8.FreeMemory(a1);
}

namespace fnv_InitArray {
extern "C" void* __cdecl _NiMalloc(unsigned int size);
extern "C" void* __cdecl memset(void* dest, int value, size_t count);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectREFR_vtable;

struct InitArray_Class
{
    void* vtbl;
    int count;
    void* data;
    int pad;
    InitArray_Class* __thiscall InitArray(int n);
};

// Sets the vtable, stores the element count, allocates count*4 bytes for data and zeroes it.
// @fnv 0x00559d20
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,TESObjectREFR *> >,TESObjectREFR *,TESObjectREFR *>::NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,TESObjectREFR *> >,TESObjectREFR *,TESObjectREFR *> | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
InitArray_Class* __thiscall InitArray_Class::InitArray(int aiCount)
{
    *reinterpret_cast<void**>(this) = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObjectREFR_vtable;
    count = aiCount;
    pad = 0;
    unsigned int size = count * 4;
    data = _NiMalloc(size);
    memset(data, 0, count * 4);
    return this;
}
}  // namespace fnv_InitArray

struct NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_TESObjectREFR_TESObjectREFR_TESObjectREFR
{
    virtual ~NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_TESObjectREFR_TESObjectREFR_TESObjectREFR();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls the destructor and, when flags has bit 0 set, frees the object with operator delete; returns this.
// @fnv 0x00559e20
// src: EXE 0x00559e20
// pdb: NiTMapBase<DFALL<NiTMapItem<TESObjectREFR *,TESObjectREFR *> >,TESObjectREFR *,TESObjectREFR *>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_TESObjectREFR_TESObjectREFR_TESObjectREFR::ScalarDeletingDestructor(unsigned int flags)
{
    this->NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_TESObjectREFR_TESObjectREFR_TESObjectREFR::~NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_TESObjectREFR_TESObjectREFR_TESObjectREFR();
    if (flags & 1)
        ::operator delete(this);
    return this;
}

struct TESObjectCELL_QUEUED_ATTACH_View
{
    NiPointer<AnimIdle> a;
    NiPointer<BSFaceGenModelExtraData> b;
    char c;
    TESObjectCELL_QUEUED_ATTACH_View(int);
};
// @fnv 0x0055a0c0
// src: XBOX_DEBUG_PDB 0x0055a0c0
// pdb: TESObjectCELL::QUEUED_ATTACH::QUEUED_ATTACH | TESObjectCELL.obj | debug, call graph, medium
// pdb params: aiVal
TESObjectCELL_QUEUED_ATTACH_View::TESObjectCELL_QUEUED_ATTACH_View(int) : a(0), b(0)
{
    c = 0;
}

struct DeleteAttachAllocNode_Class
{
    int __thiscall DeleteAttachAllocNode(int);
};
struct DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH
{
    void __thiscall Deallocate(DeleteAttachAllocNode_Class*);
};
// If the passed object pointer is non-null, calls its DeleteAttachAllocNode method with 1.
// @fnv 0x0055a1e0
// src: XBOX_DEBUG_PDB 0x0055a1e0
// pdb: DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >::Deallocate | TESObjectCELL.obj | debug, call graph, medium
// pdb params: p
void __thiscall DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH::Deallocate(DeleteAttachAllocNode_Class* pObj)
{
    DeleteAttachAllocNode_Class* m = pObj;
    DeleteAttachAllocNode_Class* n = m;
    n ? n->DeleteAttachAllocNode(1) : 0;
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

extern int g_iCellChildFormType_0;
extern int g_iCellChildFormType_1;
extern int g_iCellChildFormType_2;
extern int g_iCellChildFormType_3;
extern int g_iCellChildFormType_4;
extern int g_iCellChildFormType_5;
extern int g_iCellChildFormType_6;
extern int g_iCellChildFormType_7;
extern int g_iCellChildFormType_8;
extern int g_iCellChildFormType_9;
extern int g_iCellChildFormType_10;

struct BSShaderAccumulator_GetDebugStats_Class
{
    void __thiscall BSShaderAccumulator_GetDebugStats(int* a, int* b, int* c, int* d, int* e, int* f, int* g, int* h, int* i, int* j,
                                 int* k);
};

// Writes eleven global values from g_iCellChildFormType_0 through g_iCellChildFormType_10 into the eleven output pointers.
// @fnv 0x00558600
// src: COMMUNITY 0x00558600
void __thiscall BSShaderAccumulator_GetDebugStats_Class::BSShaderAccumulator_GetDebugStats(int* a, int* b, int* c, int* d, int* e, int* f, int* g, int* h, int* i,
                                                 int* j, int* k)
{
    *a = g_iCellChildFormType_0;
    *b = g_iCellChildFormType_1;
    *c = g_iCellChildFormType_4;
    *d = g_iCellChildFormType_5;
    *e = g_iCellChildFormType_6;
    *f = g_iCellChildFormType_7;
    *g = g_iCellChildFormType_2;
    *h = g_iCellChildFormType_3;
    *i = g_iCellChildFormType_8;
    *j = g_iCellChildFormType_10;
    *k = g_iCellChildFormType_9;
}

void* __cdecl operator new(unsigned int);
extern "C" void* __cdecl _fnv_zlib_memset(void* dst, int value, unsigned int count);
extern int _BSMapBase_PAVTESObjectREFR_vtable;
struct Init_Class_00559b40
{
    int* vtbl;
    int count;
    int* data;
    int pad;
    Init_Class_00559b40* __thiscall Init(int n);
};
// Sets the vtable, stores n in count, and if n is nonzero allocates count*4 bytes into data and zeroes them.
// @fnv 0x00559b40
// pdb: BSMapBase<TESObjectREFR *,bool>::BSMapBase<TESObjectREFR *,bool> | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
Init_Class_00559b40* __thiscall Init_Class_00559b40::Init(int aiCount)
{
    int* pAlloc;
    int size;
    vtbl = &_BSMapBase_PAVTESObjectREFR_vtable;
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

struct DeleteItem_Class
{
    void* m0;
    void* m1;
    DestroyAttachMapItem_Class m2;
    void __thiscall DeleteItem(DeleteAttachAllocNode_Class* pkItem);
};
// Constructs a temporary TESObjectCELL_QUEUED_ATTACH_View with 0, passes it to a's AssignFrom at offset 8, then calls Deallocate on this+12 with a.
// @fnv 0x0055a040
// src: XBOX_RETAIL_PDB 0x0055a040
// pdb: NiTMap<NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::DeleteItem | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: pkItem
void __thiscall DeleteItem_Class::DeleteItem(DeleteAttachAllocNode_Class* pkItem)
{
    {
        TESObjectCELL_QUEUED_ATTACH_View t(0);
        ((AssignFrom_Struct*)((char*)pkItem + 8))->AssignFrom(*(AssignFrom_Struct*)&t);
    }
    ((DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH*)((char*)this + 12))->Deallocate(pkItem);
}

struct ActorCombatGroup;
extern int $SG6448;

struct ConstructPointerArray_Class
{
    int* vtbl;
    ActorCombatGroup** p;
    unsigned short w8;
    unsigned short a;
    unsigned short c;
    unsigned short b;
    ConstructPointerArray_Class(unsigned short x, unsigned short y);
};

// @fnv 0x00540b00
// src: GUESS 0x00540b00 (confidence: medium)
ConstructPointerArray_Class::ConstructPointerArray_Class(unsigned short ausSize, unsigned short y)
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
extern TESObjectCONT* g_pLootBagContainer;
struct TESObjectCELL_Cell : public TESObjectCELL
{
    BGSPerkEntry* TESObjectCELL_GetLootBag();
};
// Locks cell refs, walks the list from GetRefs and returns the first entry whose GetNext equals g_pLootBagContainer, then unlocks.
// @fnv 0x00551110
// src: XBOX_RETAIL_PDB 0x00551110
// pdb: TESObjectCELL::GetLootBag | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: plist, plootbag, pref
BGSPerkEntry* TESObjectCELL_Cell::TESObjectCELL_GetLootBag()
{
    BGSPerkEntry* result2 = 0;
    CellRefLockEnter();
    BSSimpleList<BGSPerkEntry*>* list = GetRefs_009604f0();
    while (list)
    {
        BGSPerkEntry* entry = list->GetItem();
        if (entry && reinterpret_cast<TESObject*>(entry)->GetNext() == reinterpret_cast<TESObject*>(g_pLootBagContainer))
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
// src: XBOX_RETAIL_PDB 0x00553320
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

namespace fnv_ConstructReferenceArray {
extern int NiTArray_PAVTESObjectREFR_vtable;
struct ConstructReferenceArray_Class
{
    void* vtbl;
    ActorCombatGroup** p;
    unsigned short count;
    unsigned short m0a;
    unsigned short m0c;
    unsigned short m0e;
    ConstructReferenceArray_Class(unsigned short a, unsigned short b);
};
// Sets the vtable, stores the two counts, zeroes the other fields, and allocates an array of count pointers or null when count is zero.
// @fnv 0x00559ad0
// src: GUESS 0x00559ad0 (confidence: high)
// pdb: NiTArray<TESObjectREFR *,NiTMallocInterface<TESObjectREFR *> >::SetAtGrow | TESObjectCELL.obj | debug, object-file run extension, low
// pdb params: uiIndex, element
ConstructReferenceArray_Class::ConstructReferenceArray_Class(unsigned short ausCount, unsigned short b)
{
    vtbl = &NiTArray_PAVTESObjectREFR_vtable;
    count = ausCount;
    m0e = b;
    m0a = 0;
    m0c = 0;
    if (count > 0)
        p = NiTMallocInterface<ActorCombatGroup*>::Allocate(count);
    else
        p = 0;
}
}  // namespace fnv_ConstructReferenceArray

__declspec(thread) char IsEditorL53[0x25e];

// @fnv 0x00551680
// src: COMMUNITY 0x00551680
char __cdecl TESObjectCELL_GetLoadingTempData()
{
    return IsEditorL53[0x25d];
}

__declspec(thread) bool g_tlsValue;

// @fnv 0x005516a0
// src: COMMUNITY 0x005516a0
void __cdecl TESObjectCELL_SetLoadingTempData(bool value)
{
    g_tlsValue = value;
}

struct IsFlagSet_Class
{
    bool __thiscall IsFlagSet();
};
// @fnv 0x00556850
bool IsFlagSet_Class::IsFlagSet()
{
    return (((unsigned char*)this)[0x25] & 1) ? true : false;
}

struct QUEUED_ATTACH_Class
{
    void __thiscall TESObjectCELL_QUEUED_ATTACH();
};
struct ConstructAttachMapItem_Class
{
    void* m0;
    void* m1;
    QUEUED_ATTACH_Class inner;
    void* __thiscall ConstructAttachMapItem();
};
// @fnv 0x0055a270
// src: GUESS 0x0055a270 (confidence: medium)
// pdb: NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> | TESObjectCELL.obj | debug, object-file run extension, low
void* __thiscall ConstructAttachMapItem_Class::ConstructAttachMapItem()
{
    inner.TESObjectCELL_QUEUED_ATTACH();
    return this;
}

struct TESObjectLAND_LoadedLandData_RefObj
{
    unsigned int m_uiRefCount;
    void IncRefCount();
    unsigned int DecRefCount();
};

struct TESObjectLAND_LoadedLandData_Entry
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    TESObjectLAND_LoadedLandData_Entry();
    ~TESObjectLAND_LoadedLandData_Entry();
};

struct TESObjectLAND_LoadedLandData_Quad
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

extern int g_landShared0_011c9f04;
extern float g_fMaxFallDistance80F_01015f5c;

struct TESObjectLAND_LoadedLandData_View
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    NiPointer<TESObjectLAND_LoadedLandData_RefObj> spObject14;
    NiPoint2 kBounds18;
    int values20[4];
    TESObjectLAND_LoadedLandData_Quad unk30;
    TESObjectLAND_LoadedLandData_Quad unk40;
    int unk50;
    TESObjectLAND_LoadedLandData_Entry entries54[4];
    NiPointer<TESObjectLAND_LoadedLandData_RefObj> spObject94;
    int unk98;
    int unk9C;
    float unkA0;
    TESObjectLAND_LoadedLandData_View();
};

// @fnv 0x005405a0
// src: XBOX_DEBUG_PDB 0x005405a0
// pdb: TESObjectLAND::LoadedLandData::LoadedLandData | TESLand.obj | debug, call graph, high
// pdb locals: i
TESObjectLAND_LoadedLandData_View::TESObjectLAND_LoadedLandData_View() : spObject14(0), spObject94(0)
{
    unk00 = 0;
    unk04 = 0;
    unk08 = 0;
    unk0C = 0;
    unk10 = 0;
    spObject14 = 0;
    kBounds18 = NiPoint2(3.402823466e+38f, g_fMaxFallDistance80F_01015f5c);
    for (int i = 0; i < 4; i++)
        values20[i] = g_landShared0_011c9f04;
    memset(&unk30, 0, sizeof(unk30));
    memset(&unk40, 0, sizeof(unk40));
    unk50 = 0;
    unkA0 = 0.0f;
}

struct __declspec(align(1)) hkContainerHeapAllocator
{
    char value;
    int __thiscall hkContainerHeapAllocator_get(int arg);
};

struct SetSize_Class
{
    void __thiscall SetSize(int arg1, int arg2);
};

struct ResizeHavokBuffer_Class : public SetSize_Class
{
    void __thiscall ResizeHavokBuffer(int arg);
};

// @fnv 0x00540750
// src: GUESS 0x00540750 (confidence: medium)
void __thiscall ResizeHavokBuffer_Class::ResizeHavokBuffer(int aiValue)
{
    hkContainerHeapAllocator local = {};
    this->SetSize(local.hkContainerHeapAllocator_get((int)this), aiValue);
}

struct B40AD0Helper
{
    void* Get(void* pvOwner);
};

class B40AD0Owner
{
  public:
    void Apply(void* pvData);
    void hkArray_unsigned_char_hkContainerHeapAllocator_clearAndDeallocate();
};

// Calls Apply with the pointer returned by B40AD0Helper::Get for this object.
// @fnv 0x00540ad0
// src: XBOX_PDB 0x00540ad0
// pdb: hkArray<unsigned char,hkContainerHeapAllocator>::clearAndDeallocate | TESLand.obj | debug, object-file run extension, low
void B40AD0Owner::hkArray_unsigned_char_hkContainerHeapAllocator_clearAndDeallocate()
{
    Apply(B40AD0Helper().Get(this));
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
// src: XBOX_DEBUG_PDB 0x0054ee60
// pdb: BSTreeManager::SetTreesVisible | TESObjectCELL.obj | debug, call graph, medium
// pdb params: abShowTrees
void __cdecl BSTreeManager_SetTreesEnabled(char value)
{
    BSTreeManager_GetInstance(true)[0x18] = value;
}

extern int g_iLastWaterCell;

// @fnv 0x005510f0
// src: COMMUNITY 0x005510f0
int __cdecl TESObjectCELL_GetLastWaterCell()
{
    return g_iLastWaterCell;
}

struct bhkEntityListener_Base
{
    int unk00;
    int unk04;
    int unk08;
    ~bhkEntityListener_Base();
};

struct bhkEntityListener_Member
{
    int unk00;
    ~bhkEntityListener_Member();
};

struct bhkEntityListener : bhkEntityListener_Base
{
    bhkEntityListener_Member m_0c;
    ~bhkEntityListener();
};

// Destructor of the object; destroys its member and base subobjects and returns.
// @fnv 0x005545f0
// src: XBOX_DEBUG_PDB 0x005545f0
// pdb: bhkEntityListener::~bhkEntityListener | TESObjectCELL.obj | debug, call graph (shared callers), high
bhkEntityListener::~bhkEntityListener()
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
    void __thiscall SetFlagOnChildren(bool flag);
};
void __cdecl PrepareObjectWithNoLightingRecurse(void* p);

// @fnv 0x00554960
// src: XBOX_RETAIL_PDB 0x00554960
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
        ((ExtraStandin*)this)->SetFlagOnChildren(abTF);
        PrepareObjectWithNoLightingRecurse(a);
    }
}

struct ObjB68;
struct Cell68
{
    bool __thiscall GetSeenData();
    Cell68* __thiscall TESObjectCELL_GetIntSeenSection(int aiSectionX, int aiSectionY, int abCreate);
    ObjB68* __thiscall GetParentWorldSpace_0054ddd0();
    bool __thiscall IsValueSeen(int a, int b);
    Cell68* __thiscall FindSeenData_00555bc0();
    bool __thiscall IsFlagSet();
};
struct ObjB68
{
    Cell68* __thiscall GetCellFromCellCoord(int a, int b);
};
struct Player68
{
    Cell68* __thiscall GetParentCell_008d6f30_2();
};
extern Player68* g_thePlayer_011dea3c_2;
int __cdecl FloatToInt(float f);
void __cdecl WorldToCellOffset(float* pos, int a, int* outY, int* outX);

// Counts how many of the four neighbouring cells around a position pass a cell check, using the player's current cell and grid offsets.
// @fnv 0x00556870
// src: XBOX_RETAIL_PDB 0x00556870
// pdb: TESObjectCELL::GetSeenValue | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: aCoord
// pdb locals: pcell, iretval, iposy, peastseen, pnorthseen, isecty, iposx, beast, isectx, pseen, bnorth, pnortheastseen, pworld, pcenterCell, peastCell, pnorthCell
int __cdecl TESObjectCELL_GetSeenValue(float* aCoord)
{
    unsigned int outX2;
    outX2 = 0;
    Cell68* n;
    n = g_thePlayer_011dea3c_2->GetParentCell_008d6f30_2();
    if (n)
    {
        if (n->GetSeenData())
        {
            int s;
            s = (FloatToInt(aCoord[0]) - 0x800) >> 12;
            long cy;
            int flagX;
            cy = (FloatToInt(aCoord[1]) - 0x800) >> 12;
            flagX = 0;
            int cellF;
            cellF = 0;
            WorldToCellOffset(aCoord, 1, &flagX, &cellF);
            Cell68* a;
            a = n->TESObjectCELL_GetIntSeenSection(s, cy, 0);
            if (a && a->IsValueSeen(flagX, cellF))
                outX2++;
            Cell68* flagY;
            flagY = 0;
            bool res = false;
            if (cellF == 15)
            {
                res = true;
                flagY = n->TESObjectCELL_GetIntSeenSection(s, cy + 1, 0);
                if (flagY && flagY->IsValueSeen(flagX, 0))
                    outX2 += 1;
            }
            else if (a)
            {
                if (a->IsValueSeen(flagX, cellF + 1))
                    outX2++;
            }
            bool cnt;
            Cell68* cellY = 0;
            cnt = false;
            if (flagX == 15)
            {
                cnt = true;
                cellY = n->TESObjectCELL_GetIntSeenSection(s + 1, cy, 0);
                if (cellY && cellY->IsValueSeen(0, cellF))
                    ++outX2;
            }
            else if (a)
            {
                if (a->IsValueSeen(flagX + 1, cellF))
                    outX2 += 1;
            }
            if (res && cnt)
            {
                Cell68* outY;
                outY = n->TESObjectCELL_GetIntSeenSection(1 + s, cy + 1, 0);
                if (outY && outY->IsValueSeen(0, 0))
                    outX2 += 1;
            }
            else if (res)
            {
                if (flagY && flagY->IsValueSeen(1 + flagX, 0))
                    outX2 += 1;
            }
            else if (cnt)
            {
                if (cellY && cellY->IsValueSeen(0, cellF + 1))
                    ++outX2;
            }
            else
            {
                if (a && a->IsValueSeen(1 + flagX, 1 + cellF))
                    outX2 += 1;
            }
        }
        else
        {
            ObjB68* cellC;
            cellC = n->GetParentWorldSpace_0054ddd0();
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
                WorldToCellOffset(aCoord, 0, &diag, &j);
                Cell68* objB;
                objB = cellC->GetCellFromCellCoord(cellD, cy2);
                Cell68* cx2;
                cx2 = objB ? objB->FindSeenData_00555bc0() : 0;
                if ((cx2 && cx2->IsValueSeen(diag, j)) || (objB && objB->IsFlagSet()))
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
                    cellE = cellC->GetCellFromCellCoord(cellD, cy2 + 1);
                    cellX = cellE ? cellE->FindSeenData_00555bc0() : 0;
                    if ((cellX && cellX->IsValueSeen(diag, 0)) || (cellE && cellE->IsFlagSet()))
                        ++outX2;
                }
                else
                {
                    if ((cx2 && cx2->IsValueSeen(diag, j + 1)) || (objB && objB->IsFlagSet()))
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
                    outX = cellC->GetCellFromCellCoord(cellD + 1, cy2);
                    mid3 = outX ? outX->FindSeenData_00555bc0() : 0;
                    if ((mid3 && mid3->IsValueSeen(0, j)) || (outX && outX->IsFlagSet()))
                        outX2 += 1;
                }
                else
                {
                    if ((cx2 && cx2->IsValueSeen(diag + 1, j)) || (objB && objB->IsFlagSet()))
                        ++outX2;
                }
                if (flagY2 && parent)
                {
                    n = cellC->GetCellFromCellCoord(cellD + 1, 1 + cy2);
                    Cell68* count;
                    count = n ? n->FindSeenData_00555bc0() : 0;
                    if ((count && count->IsValueSeen(0, 0)) || (n && n->IsFlagSet()))
                        outX2 += 1;
                }
                else if (flagY2)
                {
                    if ((cellX && cellX->IsValueSeen(diag + 1, 0)) || (cellE && cellE->IsFlagSet()))
                        ++outX2;
                }
                else if (parent)
                {
                    if ((mid3 && mid3->IsValueSeen(0, j + 1)) || (outX && outX->IsFlagSet()))
                        outX2++;
                }
                else
                {
                    if ((cx2 && cx2->IsValueSeen(1 + diag, 1 + j)) || (objB && objB->IsFlagSet()))
                        outX2 += 1;
                }
            }
        }
    }
    return outX2;
}

struct IsSet_Class
{
    bool IsSet();
};

// @fnv 0x005570b0
bool IsSet_Class::IsSet()
{
    return *reinterpret_cast<volatile int*>(this) != 0;
}

struct ItemNode
{
    ItemNode* m0;
    int m4;
    AssignFrom_Struct m8;
};

class NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH_GetNext_Class
{
  public:
    virtual void unk0();
    virtual int unk1(int v);
    unsigned int m_uiItemCount;
    ItemNode** m_data;
    void NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH_GetNext(ItemNode** a1, int* a2, AssignFrom_Struct* a3);
};

// @fnv 0x005593a0
// src: COMMUNITY 0x005593a0
void NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH_GetNext_Class::NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH_GetNext(ItemNode** apNode, int* piValue, AssignFrom_Struct* apStruct)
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

extern int NiTArray_PAVTESObjectREFR_vtable;
void __cdecl NiTMallocInterface_unsigned_int_Deallocate(int);

// Sets the object's vtable pointer to NiTArray_PAVTESObjectREFR_vtable and calls Deallocate on the int at offset 4.
// @fnv 0x00559460
// src: XBOX_DEBUG_PDB 0x00559460
// pdb: NiTArray<TESObjectREFR *,NiTMallocInterface<TESObjectREFR *> >::~NiTArray<TESObjectREFR *,NiTMallocInterface<TESObjectREFR *> > | TESObjectCELL.obj | debug, call graph (shared callers), medium
void NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR::NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_Destruct()
{
    *(int*)this = (int)&NiTArray_PAVTESObjectREFR_vtable;
    NiTMallocInterface_unsigned_int_Deallocate(*(int*)((char*)this + 4));
}

struct BSScrapMap_TESObjectREFR_bool_node
{
    BSScrapMap_TESObjectREFR_bool_node* m_next;
};

class BSScrapMap_TESObjectREFR_bool_View
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10(BSScrapMap_TESObjectREFR_bool_node* node);

    unsigned int m_04;
    BSScrapMap_TESObjectREFR_bool_node** m_08;
    unsigned int m_0c;

    void BSScrapMap_TESObjectREFR_bool_ClearAll();
};

// Calls v10 on every node in each of the m_04 buckets of m_08, then resets m_0c to 0.
// @fnv 0x00559bc0
// src: XBOX_DEBUG_PDB 0x00559bc0
// pdb: BSScrapMap<TESObjectREFR *,bool>::ClearAll | TESObjectCELL.obj | debug, call graph, medium
// pdb locals: i, pitem
void BSScrapMap_TESObjectREFR_bool_View::BSScrapMap_TESObjectREFR_bool_ClearAll()
{
    for (unsigned int i = 0; i < m_04; i++)
    {
        BSScrapMap_TESObjectREFR_bool_node* node = m_08[i];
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

struct NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH_View
{
    void SetValueAndHelper(Obj* pkItem, unsigned int key, Vec12 val);
};

// Stores v into p->m_04 and calls p->m_08.Helper with s.
// @fnv 0x00559f20
// src: XBOX_RETAIL_PDB 0x00559f20
// pdb: NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::SetValue | TESObjectCELL.obj | retail, vtable slot, high
// pdb params: pkItem, key, val
void NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH_View::SetValueAndHelper(Obj* pkItem, unsigned int key, Vec12 val)
{
    pkItem->m_04 = key;
    pkItem->m_08.Helper(val);
}

// The target allocates 0x14 bytes.  These five unknown fields
// preserve the object layout until the constructor's fields are identified.
struct RuntimeWorkItem : ConstructAttachAllocNode_Class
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

extern void(__stdcall* g_pfnCloseHandle)(void*);

struct BSSemaphore
{
    void* unk00;
    void* m_pSecondPointer;

    void __thiscall BSSemaphore_Destruct();
};

// @fnv 0x0055a2d0
// src: XBOX_DEBUG_PDB 0x0055a2d0
// pdb: BSSemaphore::~BSSemaphore | TESDataHandler.obj | debug, call graph, medium
void BSSemaphore::BSSemaphore_Destruct()
{
    g_pfnCloseHandle(this->m_pSecondPointer);
}

struct ContainerType
{
    unsigned char GetFormType_00401170();
    bool GetCanCarry();
};
struct ExtraListType
{
    short ExtraDataList_GetCount();
};
struct ItemRef
{
    ContainerType* BGSSaveFormBuffer_GetForm();
    bool IsDeleted_00440d80_2();
    bool GetDisabled_00440da0_2();
    ExtraListType* BSFile_GetDevice();
    void TESObjectREFR_MarkAsPickedUp();
    void TESObjectREFR_AddReferenceItem(ItemRef*, int, int, int);
};
struct ItemList
{
    ItemRef** GetItem_Class_006815c0();
    ItemList* BSstrcat_00726070();
};
bool TESContainer_Compare(unsigned char);
struct FillLootBag_Class
{
    void TESObjectCELL_CellRefLockEnter();
    void TESObjectCELL_CellRefLockLeave();
    ItemList* GetRefs_009604f0();
    void TESObjectCELL_FillLootBag(ItemRef*);
};
// @fnv 0x005512f0
// src: XBOX_RETAIL_PDB 0x005512f0
// pdb: TESObjectCELL::FillLootBag | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apBagRef
// pdb locals: plist, pref, badd, etype, plight
void FillLootBag_Class::TESObjectCELL_FillLootBag(ItemRef* apBagRef)
{
    if (apBagRef && apBagRef->BGSSaveFormBuffer_GetForm() == (ContainerType*)g_pLootBagContainer)
    {
        TESObjectCELL_CellRefLockEnter();
        ItemList* list = GetRefs_009604f0();
        while (list)
        {
            ItemRef* item = *list->GetItem_Class_006815c0();
            if (item && !item->IsDeleted_00440d80_2() && !item->GetDisabled_00440da0_2())
            {
                bool allowed = false;
                unsigned char type = item->BGSSaveFormBuffer_GetForm()->GetFormType_00401170();
                switch (type)
                {
                case 30: {
                    ContainerType* container = item->BGSSaveFormBuffer_GetForm();
                    if (container->GetCanCarry())
                        allowed = true;
                    break;
                }
                default:
                    allowed = TESContainer_Compare(type);
                    break;
                }
                if (allowed)
                {
                    apBagRef->TESObjectREFR_AddReferenceItem(item, item->BSFile_GetDevice()->ExtraDataList_GetCount(), 0, 0);
                    item->TESObjectREFR_MarkAsPickedUp();
                }
            }
            list = list->BSstrcat_00726070();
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
extern Setting fSeenDataUpdateRadius;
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
    bool GetSeenData();
    float TESObjectCELL_GetNorthRotation();
    void AdjustCoordForNorthRotation(const NiPoint3*, NiPoint3*, bool);
    LightData* TESObjectCELL_GetIntSeenSection(int, int, bool);
    bool IsFlagSet();
    LightData* FindSeenData_00555bc0();
    Extras* GetExtraDataList();
    int GetDataY();
    int GetDataX();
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
    if (GetSeenData())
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
            if (lowerA.x >= point.x - *fSeenDataUpdateRadius.Float_00403e20())
                dx2 = -1;
            else if (upper2.x <= point.x + *fSeenDataUpdateRadius.Float_00403e20())
                dx2 = 1;
            if (lowerA.y >= point.y - *fSeenDataUpdateRadius.Float_00403e20())
                dy2 = -1;
            else if (upper2.y <= point.y + *fSeenDataUpdateRadius.Float_00403e20())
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
        LightData* light = FindSeenData_00555bc0();
        if (!light)
        {
            light = new LightData();
            GetExtraDataList()->ExtraDataList_SetSeenData(light);
            MarkChanged(0x80000000);
        }
        NiPoint3 center2(GetDataX() << 12, GetDataY() << 12, aCoord->z);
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
struct ExtraDataList_Result
{
    void ExtraDataList_SetSeenData(IntSeenData*);
};
struct TESObjectCELL_Target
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
    bool GetSeenData();
    SeenData* FindSeenData_00555bc0();
    ExtraDataList_Result* GetExtraDataList();
    IntSeenData* __thiscall TESObjectCELL_GetIntSeenSection(int aiSectionX, int aiSectionY, bool abCreate);
};
// Searches the linked list from FindSeenData_00555bc0 for a node matching a and b, appending a new IntSeenData when create is set and none matches.
// @fnv 0x00556ef0
// src: XBOX_RETAIL_PDB 0x00556ef0
// pdb: TESObjectCELL::GetIntSeenSection | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: aiSectionX, aiSectionY, abCreate
// pdb locals: pdata, pprev
IntSeenData* TESObjectCELL_Target::TESObjectCELL_GetIntSeenSection(int aiSectionX, int aiSectionY, bool abCreate)
{
    IntSeenData* node = 0;
    if (GetSeenData())
    {
        node = dynamic_cast<IntSeenData*>(FindSeenData_00555bc0());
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

struct DestroyReferenceBoolScrapMap_CleanupBase
{
    ~DestroyReferenceBoolScrapMap_CleanupBase();
};
struct DestroyReferenceBoolScrapMap_Class : DestroyReferenceBoolScrapMap_CleanupBase
{
    void NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_RemoveAll();
    ~DestroyReferenceBoolScrapMap_Class();
};
// @fnv 0x00559810
// src: GUESS 0x00559810 (confidence: low)
// pdb: BSScrapMap<TESObjectREFR *,bool>::~BSScrapMap<TESObjectREFR *,bool> | TESObjectCELL.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTPointerListBase<DFALL<NiTListItem<BSAnimGroupSequence const *> >,BSAnimGroupSequence const *>::Get
DestroyReferenceBoolScrapMap_Class::~DestroyReferenceBoolScrapMap_Class()
{
    NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_RemoveAll();
}

extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiAVObject_vtable;
struct ConstructQueuedAttachMap_Class
{
    int vtbl;
    int count;
    void* data;
    int flags;
    ConstructQueuedAttachMap_Class(int arg);
};
// Sets the vtable, stores arg as count, zeroes flags, allocates count*4 bytes and clears them.
// @fnv 0x00559eb0
// src: GUESS 0x00559eb0 (confidence: high)
// pdb: NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::GetNext | TESObjectCELL.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::NiTMapBase<DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >,NiAVObject *,TESObjectCELL::QUEUED_ATTACH>
// pdb params: pos, key, val
// pdb locals: bfound, ihashIndex, pkItem, pcompItem, i
ConstructQueuedAttachMap_Class::ConstructQueuedAttachMap_Class(int aiCount)
{
    *(int*)this = (int)&NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiAVObject_vtable;
    *(int*)((char*)this + 4) = aiCount;
    *(int*)((char*)this + 0x0c) = 0;
    unsigned int byteCount = (unsigned int)(*(int*)((char*)this + 4) << 2);
    *(void**)((char*)this + 8) = NiMalloc(byteCount);
    memset(*(void**)((char*)this + 8), 0, (unsigned int)(*(int*)((char*)this + 4) << 2));
}

class NiObject_GlobalObject;
extern NiObject_GlobalObject BSMultiBoundRoom_ms_RTTI;

struct ActorNode_Class
{
    NiNode* GetActorNode();
};

struct TESObjectCELL_View
{
    NiNode* GetChildNode(int kind);
};

bool __cdecl NiObject_IsExactKindOf(NiObject_GlobalObject* g, NiAVObject* p);

// @fnv 0x00554a20
// src: XBOX_DEBUG_PDB 0x00554a20
// pdb: TESObjectCELL::SetActorCollisionGeometry | TESObjectCELL.obj | debug, call graph, medium
// pdb params: abTF
// pdb locals: iactors, pactors, pmb, pactorAV, pmob, ui, pavobj, pmbnode, j, pref
void ExtraStandin::SetFlagOnChildren(bool flag)
{
    NiNode* node7 = reinterpret_cast<ActorNode_Class*>(this)->GetActorNode();
    unsigned int count = node7->GetArrayCount();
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
    NiNode* list3 = reinterpret_cast<TESObjectCELL_View*>(this)->GetChildNode(7);
    for (unsigned int i3 = 0; i3 < list3->GetArrayCount(); i3++)
    {
        NiAVObject* itemB = list3->NiNode_GetAt(i3);
        if (itemB != 0)
        {
            if (!(itemB->IsMultiBoundNode() || NiObject_IsExactKindOf(&BSMultiBoundRoom_ms_RTTI, itemB)))
            {
                continue;
            }
            NiNode* _sub = static_cast<NiNode*>(itemB);
            for (unsigned int j6 = 0; j6 < _sub->GetArrayCount(); j6++)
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

class DestroyAGDDataBlockArray_Class
{
  public:
    virtual ~DestroyAGDDataBlockArray_Class();

    void RemoveAll_00438af0();
};

class DestroyRemoveAllList_Class : public DestroyAGDDataBlockArray_Class
{
  public:
    virtual ~DestroyRemoveAllList_Class();
};

// Destructor for DestroyRemoveAllList_Class that calls RemoveAll_00438af0 before returning.
// @fnv 0x005409b0
// src: GUESS 0x005409b0 (confidence: low)
DestroyRemoveAllList_Class::~DestroyRemoveAllList_Class()
{
    RemoveAll_00438af0();
}

struct BaseFQ
{
    int GetFormType_00401170();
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
    RefQ** GetItem_Class_006815c0();
    LstQ* BSstrcat_00726070();
};
struct CellQ
{
    void TESObjectCELL_CellRefLockEnter();
    LstQ* GetRefs_009604f0();
    void TESObjectCELL_CellRefLockLeave();
    void TESObjectCELL_UpdateTrees();
};
// For each list entry with HasTemp3D false, GetFormType_00401170 equal to 0x25 and a Get3DQ() object, calls that object's GetHandlerQ()->Handle(obj).
// @fnv 0x005570d0
// src: XBOX_RETAIL_PDB 0x005570d0
// pdb: TESObjectCELL::UpdateTrees | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: plist, pobj, ptreeNode
void CellQ::TESObjectCELL_UpdateTrees()
{
    TESObjectCELL_CellRefLockEnter();
    LstQ* pIter = GetRefs_009604f0();
    while (pIter)
    {
        RefQ* pRef = *pIter->GetItem_Class_006815c0();
        if (pRef && !pRef->TESObjectREFR_HasTemp3D() && pRef->BGSSaveFormBuffer_GetForm()->GetFormType_00401170() == 0x25 && pRef->Get3DQ())
        {
            ObjQ* pObj = pRef->Get3DQ();
            pObj->GetHandlerQ()->Handle(pObj);
        }
        pIter = pIter->BSstrcat_00726070();
    }
    TESObjectCELL_CellRefLockLeave();
}

class MapBase559F90
{
  public:
    virtual ~MapBase559F90();
    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
    void RemoveAll();
};
class NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH : public MapBase559F90
{
  public:
    virtual ~NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH();
};

// Destructor that calls RemoveAll.
// @fnv 0x00559f90
// src: XBOX_DEBUG_PDB 0x00559f90
// pdb: NiTMap<NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::~NiTMap<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> | TESObjectCELL.obj | debug, object-file gap fill, medium
NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH::~NiTMap_NiAVObject_TESObjectCELL_QUEUED_ATTACH()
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

// Calls ReserveCapacity(a, b), runs ProgramFlow on the ranges between m4 and b, then sets m4 to b.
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

struct InitializeWithGlobal_GlobalObject
{
    ~InitializeWithGlobal_GlobalObject();
};
struct NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH : InitializeWithGlobal_GlobalObject
{
    virtual ~NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH();
};
// @fnv 0x00559e80
// src: EXE 0x00559e80
// pdb: NiTMap<NiAVObject *,TESObjectCELL::QUEUED_ATTACH>::`scalar deleting destructor' | TESObjectCELL.obj | retail, vtable slot, high
NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH::~NiTMapBase_DFALL_NiTMapItem_NiAVObject_TESObjectCELL_QUEUED_ATTACH_NiAVObject_TESObjectCELL_QUEUED_ATTACH()
{}

void __cdecl Deallocate(void*);
struct DeleteAttachAllocNode_Class_0055a240 : public DestroyAttachAllocNode_Class
{
    void* __thiscall DeleteAttachAllocNode(unsigned int flags);
};
// Calls DestroyAttachAllocNode, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x0055a240
// src: GUESS 0x0055a240 (confidence: medium)
// pdb: DFALL<NiTMapItem<NiAVObject *,TESObjectCELL::QUEUED_ATTACH> >::AllocNode::`scalar deleting destructor' | TESObjectCELL.obj | debug, object-file run extension, low
void* __thiscall DeleteAttachAllocNode_Class_0055a240::DeleteAttachAllocNode(unsigned int flags)
{
    DestroyAttachAllocNode();
    if (flags & 1)
        Deallocate(this);
    return this;
}
