
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../include/NiTPointerMap.h"
#include "../../include/NiTMallocInterface.h"
#include "../../include/NiTListItem.h"
#include "../../include/NiTPointerListBase.h"

void __cdecl operator delete(void*);

struct NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool
{
    void DestroyWaterFormMap();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyWaterFormMap_Class, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x004edd50
// src: EXE 0x004edd50
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,TESWaterForm *,bool>::`scalar deleting destructor' | TESWater.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyWaterFormMap();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int NiTArray_W4eTextureType_BSTextureManager_vtable;


struct NiPointerListBase
{
    void* p;
    void* q;
    void __thiscall NiTArray_enum_BSTextureManager_eTextureType_NiTMallocInterface_enum_BSTextureManager_eTextureType_Destruct();
};

// @fnv 0x004edc60
// src: XBOX_DEBUG_PDB 0x004edc60
// pdb: NiTArray<enum BSTextureManager::eTextureType,NiTMallocInterface<enum BSTextureManager::eTextureType> >::~NiTArray<enum BSTextureManager::eTextureType,NiTMallocInterface<enum BSTextureManager::eTextureType> > | TESWater.obj | debug, call graph (shared callers), high
void __thiscall NiPointerListBase::NiTArray_enum_BSTextureManager_eTextureType_NiTMallocInterface_enum_BSTextureManager_eTextureType_Destruct()
{
    p = &NiTArray_W4eTextureType_BSTextureManager_vtable;
    NiTMallocInterface<void*>::Deallocate((void**)q);
}

void __cdecl operator delete(void*);
extern int NiTPrimitiveArray_W4eTextureType_BSTextureManager_vtable;
struct ConstructTextureTypeArray_Class_004edf70
{
    void __thiscall ConstructTextureTypeArray_Class(int a, int b);
};
struct NiTPrimitiveArray_enum_BSTextureManager_eTextureType
{
    void* __thiscall NiTPrimitiveArray_enum_BSTextureManager_eTextureType_NiTPrimitiveArray(int a, int b);
};
// Calls ConstructTextureTypeArray_Class with the two arguments, then stores the address of NiTPrimitiveArray_W4eTextureType_BSTextureManager_vtable as the object's first field and returns this.
// @fnv 0x004edc90
// src: XBOX_DEBUG_PDB 0x004edc90
// pdb: NiTPrimitiveArray<enum BSTextureManager::eTextureType>::NiTPrimitiveArray<enum BSTextureManager::eTextureType> | TESWater.obj | debug, object-file gap fill, medium
// pdb params: uiMaxSize, uiGrowBy
void* __thiscall NiTPrimitiveArray_enum_BSTextureManager_eTextureType::NiTPrimitiveArray_enum_BSTextureManager_eTextureType_NiTPrimitiveArray(int a, int b)
{
    reinterpret_cast<ConstructTextureTypeArray_Class_004edf70*>(this)->ConstructTextureTypeArray_Class(a, b);
    *reinterpret_cast<int**>(this) = &NiTPrimitiveArray_W4eTextureType_BSTextureManager_vtable;
    return this;
}

class ActorCombatGroup;
namespace fnv_NiTArray_enum_NiTexturingProperty_FilterMode_NiTMallocInterface_enum_NiTexturingProperty_FilterMode {
void __cdecl operator delete(void*);
extern int _NiTArray_W4FilterMode_NiTexturingProperty_vtable;
struct NiTArray_enum_NiTexturingProperty_FilterMode_NiTMallocInterface_enum_NiTexturingProperty_FilterMode
{
    void* m;
    void __thiscall InitAndDeallocate();
};
// Sets m to the address of _NiTArray_W4FilterMode_NiTexturingProperty_vtable, then deallocates the pointer stored just past this via NiTMallocInterface::Deallocate.
// @fnv 0x004edcc0
// src: XBOX_DEBUG_PDB 0x004edcc0
// pdb: NiTArray<enum NiTexturingProperty::FilterMode,NiTMallocInterface<enum NiTexturingProperty::FilterMode> >::~NiTArray<enum NiTexturingProperty::FilterMode,NiTMallocInterface<enum NiTexturingProperty::FilterMode> > | TESWater.obj | debug, call graph (shared callers), high
void __thiscall NiTArray_enum_NiTexturingProperty_FilterMode_NiTMallocInterface_enum_NiTexturingProperty_FilterMode::InitAndDeallocate()
{
    m = &_NiTArray_W4FilterMode_NiTexturingProperty_vtable;
    NiTMallocInterface<ActorCombatGroup*>::Deallocate(*(ActorCombatGroup***)(this + 1));
}
}  // namespace fnv_NiTArray_enum_NiTexturingProperty_FilterMode_NiTMallocInterface_enum_NiTexturingProperty_FilterMode

extern int NiTPrimitiveArray_W4FilterMode_NiTexturingProperty_vtable;
struct NiTPrimitiveArray_enum_NiTexturingProperty_FilterMode
{
    int* __thiscall InitWithGlobal(int, int);
    void __thiscall ConstructFilterModeArray_Class(int, int);
};
// Calls ConstructFilterModeArray_Class with the two arguments, stores the address of NiTPrimitiveArray_W4FilterMode_NiTexturingProperty_vtable at the start of this object, and returns this.
// @fnv 0x004edcf0
// src: XBOX_DEBUG_PDB 0x004edcf0
// pdb: NiTPrimitiveArray<enum NiTexturingProperty::FilterMode>::NiTPrimitiveArray<enum NiTexturingProperty::FilterMode> | TESWater.obj | debug, call graph, medium
// pdb params: uiMaxSize, uiGrowBy
int* __thiscall NiTPrimitiveArray_enum_NiTexturingProperty_FilterMode::InitWithGlobal(int a, int b)
{
    ConstructFilterModeArray_Class(a, b);
    *reinterpret_cast<int**>(this) = &NiTPrimitiveArray_W4FilterMode_NiTexturingProperty_vtable;
    return reinterpret_cast<int*>(this);
}

void __cdecl NiFreeAlias(void*);

// @fnv 0x004ede70
// src: XBOX_PDB 0x004ede70
void __cdecl NiTMallocInterface_unsigned_int_Deallocate(void* apMemory)
{
    NiFreeAlias(apMemory);
}

extern int NiTMapBase_V_NiTPointerAllocator_I_vtable;
void __cdecl NiFreeAlias(void*);
struct MyMap
{
    void RemoveAll();
};
struct DestroyPointerMapBase_Class_004eda30
{
    void __thiscall DestroyPointerMapBase();
};
// @fnv 0x004eda30
// src: GUESS 0x004eda30 (confidence: medium)
void __thiscall DestroyPointerMapBase_Class_004eda30::DestroyPointerMapBase()
{
    *(int**)(void*)this = (int*)&NiTMapBase_V_NiTPointerAllocator_I_vtable;
    ((MyMap*)(void*)this)->RemoveAll();
    NiFreeAlias(*(void**)((char*)this + 8));
}

namespace fnv_ClearAndFreeMap {
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_01023294;
struct MyMap
{
    void* vtbl;
    void* a;
    void* b;
    void __thiscall RemoveAll();
};
void __cdecl NiFreeAlias(void*);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData
{
    void __thiscall ClearAndFreeMap();
};
// @fnv 0x004edc30
// pdb: NiTPointerMap<TESObjectREFR *,WadingWaterData *>::DeleteItem | TESWater.obj | debug, object-file run extension, low
// pdb params: pkItem
void __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData::ClearAndFreeMap()
{
    *(int**)this = (int*)&NiTMapBase_V_NiTPointerAllocator_I_vtable_01023294;
    ((MyMap*)this)->RemoveAll();
    NiFreeAlias(((MyMap*)this)->b);
}
}  // namespace fnv_ClearAndFreeMap

class Script;
// Walks the list from m_pkHead, deleting each item via DeleteItem, then resets the count, head and tail.
// @fnv 0x004ed900
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,RaceSexMenu::MenuOption *>::RemoveAll | RaceSexMenu.obj | retail, call graph, low
// pdb note: debug build links it to NiTPointerListBase<NiTPointerAllocator<unsigned int>,Tile *>::RemoveAll
// pdb locals: pkCurr, pkDel
template <>
void NiTPointerListBase<NiTPointerAllocator<unsigned int>, Script*>::RemoveAll() // src: GAMEBRYO_SRC
{
    NiTListItem<Script*>* pkCurr = m_pkHead;
    while (pkCurr)
    {
        NiTListItem<Script*>* pkDel = pkCurr;
        pkCurr = pkCurr->m_pkNext; // src: GAMEBRYO_SRC
        DeleteItem(pkDel);
    }
    m_kItemCount.m_uiCount = 0; // src: GAMEBRYO_SRC
    m_pkHead = 0;
    m_pkTail = 0;
}

void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);

struct Init_Class
{
    void* vtbl;
    unsigned int size;
    void* data;
    unsigned int count;
    void* __thiscall Init(unsigned int size);
};

// Sets the vtable, stores sz in size, allocates size*4 bytes for data, zeroes them, and returns this.
// @fnv 0x004ed960
// pdb: NiPointer<SceneGraph>::NiPointer<SceneGraph> | InterfaceManager.obj | debug, object-file run extension, low
// pdb params: pObject
void* __thiscall Init_Class::Init(unsigned int uiSize)
{
    vtbl = (void*)&NiTMapBase_V_NiTPointerAllocator_I_vtable;
    size = uiSize;
    count = 0;
    unsigned int n = size << 2;
    data = NiMalloc(n);
    memset(data, 0, size << 2);
    return this;
}

extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_01023274;
void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dst, int c, unsigned int n);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool_NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool_Class
{
    void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool_NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool(unsigned int count);
};
// Sets the vtable, stores count, allocates count*4 bytes, zeroes the buffer, and returns this.
// @fnv 0x004eda60
// src: COMMUNITY 0x004eda60
void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool_NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool_Class::NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool_NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool(unsigned int count)
{
    unsigned int size;
    *(int*)this = (int)&NiTMapBase_V_NiTPointerAllocator_I_vtable_01023274;
    *(unsigned int*)((char*)this + 4) = count;
    *(int*)((char*)this + 12) = 0;
    size = *(unsigned int*)((char*)this + 4) * 4;
    *(void**)((char*)this + 8) = NiMalloc(size);
    memset(*(void**)((char*)this + 8), 0, *(unsigned int*)((char*)this + 4) * 4);
    return this;
}

extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_01023294;
void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData_NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData_Class
{
    int* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData_NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData(int size);
};
// Sets the vtable, stores size, allocates size*4 bytes, zeroes the buffer and returns this.
// @fnv 0x004edb60
// src: COMMUNITY 0x004edb60
int* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData_NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData_Class::NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData_NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData(int size)
{
    int tmp;
    *(int*)this = (int)&NiTMapBase_V_NiTPointerAllocator_I_vtable_01023294;
    *(int*)((char*)this + 4) = size;
    *(int*)((char*)this + 0xc) = 0;
    tmp = *(int*)((char*)this + 4) << 2;
    *(int*)((char*)this + 8) = (int)_NiMalloc((unsigned int)tmp);
    memset(*(void**)((char*)this + 8), 0, (unsigned int)(*(int*)((char*)this + 4) << 2));
    return (int*)this;
}

extern int _NiTPointerMap_PAVTESObjectREFR_vtable_01023234;
struct NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData
{
    virtual ~NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData();
};
struct DestroyClearAndFreeMap_Class : NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData
{
    void RemoveAll();
    virtual ~DestroyClearAndFreeMap_Class();
};
// @fnv 0x004edbd0
// src: GUESS 0x004edbd0 (confidence: medium)
DestroyClearAndFreeMap_Class::~DestroyClearAndFreeMap_Class()
{
    RemoveAll();
}

namespace fnv_ScalarDeletingDestructor {
void __cdecl operator delete(void*);
struct NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData
{
    void __thiscall ClearAndFreeMap();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x004edd80
// src: EXE 0x004edd80
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,TESObjectREFR *,WadingWaterData *>::`scalar deleting destructor' | TESWater.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData::ScalarDeletingDestructor(unsigned int flags)
{
    ClearAndFreeMap();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

struct NiTArray_BSTextureManager_eTextureType_NiTMallocInterface_BSTextureManager_eTextureType
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x004eddb0
// src: EXE 0x004eddb0
// pdb: NiTArray<enum BSTextureManager::eTextureType,NiTMallocInterface<enum BSTextureManager::eTextureType> >::`scalar deleting destructor' | TESWater.obj | debug, vtable slot, medium
void* NiTArray_BSTextureManager_eTextureType_NiTMallocInterface_BSTextureManager_eTextureType::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiPointerListBase*)this)->NiTArray_enum_BSTextureManager_eTextureType_NiTMallocInterface_enum_BSTextureManager_eTextureType_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl operator delete(void*);
struct NiTPrimitiveArray_enum_BSTextureManager_eTextureType_View
{
    void NiTPrimitiveArray_enum_BSTextureManager_eTextureType_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTPrimitiveArray_enum_BSTextureManager_eTextureType::~NiTPrimitiveArray_enum_BSTextureManager_eTextureType, then frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x004edde0
// src: EXE 0x004edde0
// pdb: NiTPrimitiveArray<enum BSTextureManager::eTextureType>::`scalar deleting destructor' | TESWater.obj | debug, vtable slot, medium
void* NiTPrimitiveArray_enum_BSTextureManager_eTextureType_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPrimitiveArray_enum_BSTextureManager_eTextureType_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiTArray_enum_NiTexturingProperty_FilterMode_NiTMallocInterface_enum_NiTexturingProperty_FilterMode_View
{
    void __thiscall InitAndDeallocate();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x004ede10
// src: EXE 0x004ede10
// pdb: NiTArray<enum NiTexturingProperty::FilterMode,NiTMallocInterface<enum NiTexturingProperty::FilterMode> >::`scalar deleting destructor' | TESWater.obj | debug, vtable slot, medium
void* __thiscall NiTArray_enum_NiTexturingProperty_FilterMode_NiTMallocInterface_enum_NiTexturingProperty_FilterMode_View::ScalarDeletingDestructor(unsigned int flags)
{
    InitAndDeallocate();
    if (flags & 1)
        operator delete(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor_004ede40 {
void __cdecl operator delete(void*);
struct NiTArray_enum_NiTexturingProperty_FilterMode_NiTMallocInterface_enum_NiTexturingProperty_FilterMode_View
{
    void __thiscall InitAndDeallocate_Thunk();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTPrimitiveArray_enum_NiTexturingProperty_FilterMode::~NiTPrimitiveArray_enum_NiTexturingProperty_FilterMode, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x004ede40
// src: EXE 0x004ede40
// pdb: NiTPrimitiveArray<enum NiTexturingProperty::FilterMode>::`scalar deleting destructor' | TESWater.obj | debug, vtable slot, medium
void* __thiscall NiTArray_enum_NiTexturingProperty_FilterMode_NiTMallocInterface_enum_NiTexturingProperty_FilterMode_View::ScalarDeletingDestructor(unsigned int flags)
{
    InitAndDeallocate_Thunk();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_004ede40

struct NodePoolView
{
    NiTMapItem<unsigned int, void*>* AddHead();
};
struct AddItem_Class
{
    void AddItem(const void* element);
    void NewItem(NiTMapItem<unsigned int, void*>* node); // links the node in; not a NiTPointerMap member
};
// Allocates a map node from the pool at offset 8, stores the element's first pointer in it, and inserts the node into the map.
// @fnv 0x00ae8bf0
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,NiAVObject *>::AddTail | Main.obj | retail, call graph, low
// pdb note: debug build links it to NiTPointerListBase<NiTPointerAllocator<unsigned int>,FontManager::TextPage *>::AddTail
// pdb params: element
// pdb locals: pkNode
void AddItem_Class::AddItem(const void* element)
{
    NiTMapItem<unsigned int, void*>* node;
    {
        int a;
        int b;
        int c;
        int d;
        int e;
        int f;
        int g;
        node = ((NodePoolView*)((char*)this + 8))->AddHead();
    }
    ((void**)node)[2] = *(void**)element;
    NewItem(node);
}

struct NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_TESObjectREFR
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x004edd20
// src: EXE 0x004edd20
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,TESObjectREFR *,TESObjectREFR *>::`scalar deleting destructor' | TESWater.obj | retail, vtable slot, high
void* NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_TESObjectREFR::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroyPointerMapBase_Class_004eda30*)this)->DestroyPointerMapBase();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct RemoveAll_Class
{
    void __thiscall RemoveAll_00438af0();
};
struct DestroyPointerMapBase_Class
{
    virtual ~DestroyPointerMapBase_Class();
};
struct DestroyDerivedPointerList_Class : DestroyPointerMapBase_Class
{
    virtual ~DestroyDerivedPointerList_Class();
};
// Destructor that forwards to RemoveAll_00438af0 on this object.
// @fnv 0x004ed9d0
// src: GUESS 0x004ed9d0 (confidence: medium)
// pdb: NiPointer<SceneGraph>::~NiPointer<SceneGraph> | InterfaceManager.obj | debug, object-file run extension, low
DestroyDerivedPointerList_Class::~DestroyDerivedPointerList_Class()
{
    ((RemoveAll_Class*)this)->RemoveAll_00438af0();
}

namespace fnv_DestroyPointerList {
struct RemoveAll_Class
{
    void RemoveAll_00438af0();
};

struct DestroyWaterFormMap_Class
{
    virtual ~DestroyWaterFormMap_Class();
};

struct DestroyPointerList_Class : DestroyWaterFormMap_Class
{
    virtual ~DestroyPointerList_Class();
};

// Destructor that forwards to RemoveAll_00438af0 on this object.
// @fnv 0x004edad0
// src: GUESS 0x004edad0 (confidence: medium)
DestroyPointerList_Class::~DestroyPointerList_Class()
{
    reinterpret_cast<RemoveAll_Class*>(this)->RemoveAll_00438af0();
}
}  // namespace fnv_DestroyPointerList

// @fnv 0x00ae8370
// src: XBOX_DEBUG_PDB 0x00ae8370
// pdb: NiTPointerList<BSSoundMessage *>::~NiTPointerList<BSSoundMessage *> | BSAudioManager.obj | debug, call graph, medium
template <>
void NiTPointerListBase<NiTPointerAllocator<unsigned int>, void*>::RemoveAll() // src: GAMEBRYO_SRC
{
    NiTListItem<void*>* pos = m_pkHead;
    while (pos)
    {
        NiTListItem<void*>* cur = pos;
        unsigned int pad[3];
        pos = pos->m_pkNext; // src: GAMEBRYO_SRC
        cur->m_element = 0; // src: GAMEBRYO_SRC
        m_kItemCount.Deallocate(cur); // src: GAMEBRYO_SRC
    }
    m_kItemCount.m_uiCount = 0; // src: GAMEBRYO_SRC
    m_pkHead = 0;
    m_pkTail = 0;
}

extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_01023274;

// Sets the first word to NiTMapBase_V_NiTPointerAllocator_I_vtable_01023274, calls RemoveAll, then frees the pointer at offset 8 with NiFreeAlias.
// @fnv 0x004edb30
// src: GUESS 0x004edb30 (confidence: medium)
void NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool::DestroyWaterFormMap()
{
    *(int**)this = &NiTMapBase_V_NiTPointerAllocator_I_vtable_01023274;
    ((MyMap*)this)->RemoveAll();
    NiFreeAlias(*(void**)((char*)this + 8));
}
