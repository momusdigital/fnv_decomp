

#include "../../include/NiTPointerMap.h"
#include "../../include/NiTMallocInterface.h"
#include "../../include/NiTListItem.h"
#include "../../include/NiTPointerListBase.h"

void __cdecl operator delete(void*);

struct NiTMapBase_View25 // src: XBOX_RETAIL_PDB 0x82313bb0 (old: FUN_004edb30_t)
{
    void NiTMapBase_Destructor_15();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMapBase_View126, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x004edd50
// src: XBOX_RETAIL_PDB 0x82313bb0
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,TESWaterForm *,bool>::`scalar deleting destructor' | TESWater.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View25::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_Destructor_15();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int NiTArray_vftable_6; // src: EXE 0x010232b4 (old: DAT_010232b4)


struct NiPointerListBase
{
    void* p;
    void* q;
    void __thiscall NiTArray_Destructor_6();
};

// @fnv 0x004edc60
// src: XBOX_DEBUG_PDB 0x82631698
// pdb: NiTArray<enum BSTextureManager::eTextureType,NiTMallocInterface<enum BSTextureManager::eTextureType> >::~NiTArray<enum BSTextureManager::eTextureType,NiTMallocInterface<enum BSTextureManager::eTextureType> > | TESWater.obj | debug, call graph (shared callers), high
void __thiscall NiPointerListBase::NiTArray_Destructor_6()
{
    p = &NiTArray_vftable_6;
    NiTMallocInterface<void*>::Deallocate((void**)q);
}

void __cdecl operator delete(void*);
extern int NiTPrimitiveArray_vftable_3; // src: EXE 0x010232bc (old: DAT_010232bc)
struct FUN_004edf70_t
{
    void __thiscall FUN_004edf70(int a, int b);
};
struct NiTPrimitiveArray_View34 // src: XBOX_RETAIL_PDB 0x82315018 (old: FUN_004edc90_t)
{
    void* __thiscall NiTPrimitiveArray_enum_BSTextureManager_eTextureType_NiTPrimitiveArray(int a, int b);
};
// Calls FUN_004edf70 with the two arguments, then stores the address of NiTPrimitiveArray_vftable_3 as the object's first field and returns this.
// @fnv 0x004edc90
// src: EXE 0x004edc90
// pdb: NiTPrimitiveArray<enum BSTextureManager::eTextureType>::NiTPrimitiveArray<enum BSTextureManager::eTextureType> | TESWater.obj | debug, object-file gap fill, medium
// pdb params: uiMaxSize, uiGrowBy
void* __thiscall NiTPrimitiveArray_View34::NiTPrimitiveArray_enum_BSTextureManager_eTextureType_NiTPrimitiveArray(int a, int b)
{
    reinterpret_cast<FUN_004edf70_t*>(this)->FUN_004edf70(a, b);
    *reinterpret_cast<int**>(this) = &NiTPrimitiveArray_vftable_3;
    return this;
}

class ActorCombatGroup;
namespace fnv_004edcc0 {
void __cdecl operator delete(void*);
extern int NiTArray_vftable_7; // src: EXE 0x010232c4 (old: DAT_010232c4)
struct NiTArray_View69 // src: XBOX_DEBUG_PDB 0x82631728 (old: FUN_004edcc0_t)
{
    void* m;
    void __thiscall InitAndDeallocate();
};
// Sets m to the address of NiTArray_vftable_7, then deallocates the pointer stored just past this via NiTMallocInterface::Deallocate.
// @fnv 0x004edcc0
// pdb: NiTArray<enum NiTexturingProperty::FilterMode,NiTMallocInterface<enum NiTexturingProperty::FilterMode> >::~NiTArray<enum NiTexturingProperty::FilterMode,NiTMallocInterface<enum NiTexturingProperty::FilterMode> > | TESWater.obj | debug, call graph (shared callers), high
void __thiscall NiTArray_View69::InitAndDeallocate()
{
    m = &NiTArray_vftable_7;
    NiTMallocInterface<ActorCombatGroup*>::Deallocate(*(ActorCombatGroup***)(this + 1));
}
}  // namespace fnv_004edcc0

extern int NiTPrimitiveArray_vftable_4; // src: EXE 0x010232cc (old: DAT_010232cc)
struct NiTPrimitiveArray_View12 // src: XBOX_RETAIL_PDB 0x82315090 (old: FUN_004edcf0_t)
{
    int* __thiscall InitWithGlobal(int, int);
    void __thiscall FUN_004edfe0(int, int);
};
// Calls FUN_004edfe0 with the two arguments, stores the address of NiTPrimitiveArray_vftable_4 at the start of this object, and returns this.
// @fnv 0x004edcf0
// pdb: NiTPrimitiveArray<enum NiTexturingProperty::FilterMode>::NiTPrimitiveArray<enum NiTexturingProperty::FilterMode> | TESWater.obj | debug, call graph, medium
// pdb params: uiMaxSize, uiGrowBy
int* __thiscall NiTPrimitiveArray_View12::InitWithGlobal(int a, int b)
{
    FUN_004edfe0(a, b);
    *reinterpret_cast<int**>(this) = &NiTPrimitiveArray_vftable_4;
    return reinterpret_cast<int*>(this);
}

void __cdecl NiFreeAlias(void*);

// @fnv 0x004ede70
// src: XBOX_PDB 0x004ede70
void __cdecl NiTMallocInterface_unsigned_int_Deallocate(void* apMemory)
{
    NiFreeAlias(apMemory);
}

extern int NiTMapBase_vftable_18; // src: EXE 0x01023254 (old: DAT_01023254)
void __cdecl NiFreeAlias(void*);
struct MyMap
{
    void RemoveAll();
};
struct NiTMapBase_View125 // src: XBOX_DEBUG_PDB 0x826307c8 (confidence: medium) (old: FUN_004eda30_t)
{
    void __thiscall NiTMapBase_Destructor_14();
};
// @fnv 0x004eda30
// src: XBOX_DEBUG_PDB 0x826307c8 (confidence: medium)
void __thiscall NiTMapBase_View125::NiTMapBase_Destructor_14()
{
    *(int**)(void*)this = (int*)&NiTMapBase_vftable_18;
    ((MyMap*)(void*)this)->RemoveAll();
    NiFreeAlias(*(void**)((char*)this + 8));
}

namespace fnv_004edc30 {
extern int NiTMapBase_vftable_20; // src: EXE 0x01023294 (old: DAT_01023294)
struct MyMap
{
    void* vtbl;
    void* a;
    void* b;
    void __thiscall RemoveAll();
};
void __cdecl NiFreeAlias(void*);
struct NiTMapBase_View26 // src: XBOX_RETAIL_PDB 0x82313c20 (old: FUN_004edc30_t)
{
    void __thiscall ClearAndFreeMap();
};
// @fnv 0x004edc30
// pdb: NiTPointerMap<TESObjectREFR *,WadingWaterData *>::DeleteItem | TESWater.obj | debug, object-file run extension, low
// pdb params: pkItem
void __thiscall NiTMapBase_View26::ClearAndFreeMap()
{
    *(int**)this = (int*)&NiTMapBase_vftable_20;
    ((MyMap*)this)->RemoveAll();
    NiFreeAlias(((MyMap*)this)->b);
}
}  // namespace fnv_004edc30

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

struct FUN_004ed960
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
void* __thiscall FUN_004ed960::Init(unsigned int uiSize)
{
    vtbl = (void*)&NiTMapBase_vftable_18;
    size = uiSize;
    count = 0;
    unsigned int n = size << 2;
    data = NiMalloc(n);
    memset(data, 0, size << 2);
    return this;
}

extern int NiTMapBase_vftable_19; // src: EXE 0x01023274 (old: DAT_01023274)
void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dst, int c, unsigned int n);
struct FUN_004eda60_t
{
    void* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool_NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool(unsigned int count);
};
// Sets the vtable, stores count, allocates count*4 bytes, zeroes the buffer, and returns this.
// @fnv 0x004eda60
// src: COMMUNITY 0x004eda60
void* __thiscall FUN_004eda60_t::NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool_NiTMapBase_NiTPointerAllocator_unsigned_int_TESWaterForm_bool(unsigned int count)
{
    unsigned int size;
    *(int*)this = (int)&NiTMapBase_vftable_19;
    *(unsigned int*)((char*)this + 4) = count;
    *(int*)((char*)this + 12) = 0;
    size = *(unsigned int*)((char*)this + 4) * 4;
    *(void**)((char*)this + 8) = NiMalloc(size);
    memset(*(void**)((char*)this + 8), 0, *(unsigned int*)((char*)this + 4) * 4);
    return this;
}

extern int NiTMapBase_vftable_20; // src: EXE 0x01023294 (old: DAT_01023294)
void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
struct FUN_004edb60_t
{
    int* __thiscall NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData_NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData(int size);
};
// Sets the vtable, stores size, allocates size*4 bytes, zeroes the buffer and returns this.
// @fnv 0x004edb60
// src: COMMUNITY 0x004edb60
int* __thiscall FUN_004edb60_t::NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData_NiTMapBase_NiTPointerAllocator_unsigned_int_TESObjectREFR_WadingWaterData(int size)
{
    int tmp;
    *(int*)this = (int)&NiTMapBase_vftable_20;
    *(int*)((char*)this + 4) = size;
    *(int*)((char*)this + 0xc) = 0;
    tmp = *(int*)((char*)this + 4) << 2;
    *(int*)((char*)this + 8) = (int)_NiMalloc((unsigned int)tmp);
    memset(*(void**)((char*)this + 8), 0, (unsigned int)(*(int*)((char*)this + 4) << 2));
    return (int*)this;
}

extern int NiTPointerMap_vftable_3; // src: EXE 0x01023234 (old: DAT_01023234)
struct NiTMapBase_View26 // src: XBOX_RETAIL_PDB 0x82313c20 (old: FUN_004edc30_t)
{
    virtual ~NiTMapBase_View26();
};
struct NiTPointerMap_View10 : NiTMapBase_View26 // src: XBOX_DEBUG_PDB 0x826315a0 (old: FUN_004edbd0)
{
    void RemoveAll();
    virtual ~NiTPointerMap_View10();
};
// @fnv 0x004edbd0
// src: XBOX_DEBUG_PDB 0x826315a0
NiTPointerMap_View10::~NiTPointerMap_View10()
{
    RemoveAll();
}

namespace fnv_004edd80 {
void __cdecl operator delete(void*);
struct NiTMapBase_View26 // src: XBOX_RETAIL_PDB 0x82313c20 (old: FUN_004edc30_t)
{
    void __thiscall ClearAndFreeMap();
    void* __thiscall NiTMapBase_ScalarDeletingDestructor_21(unsigned int flags);
};
// @fnv 0x004edd80
// src: XBOX_RETAIL_PDB 0x82313c20
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,TESObjectREFR *,WadingWaterData *>::`scalar deleting destructor' | TESWater.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View26::NiTMapBase_ScalarDeletingDestructor_21(unsigned int flags)
{
    ClearAndFreeMap();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_004edd80

struct NiTArray_View70 // src: XBOX_DEBUG_PDB 0x82631a78 (confidence: medium) (old: FUN_004eddb0_t)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x004eddb0
// src: XBOX_DEBUG_PDB 0x82631a78 (confidence: medium)
// pdb: NiTArray<enum BSTextureManager::eTextureType,NiTMallocInterface<enum BSTextureManager::eTextureType> >::`scalar deleting destructor' | TESWater.obj | debug, vtable slot, medium
void* NiTArray_View70::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiPointerListBase*)this)->NiTArray_Destructor_6();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl operator delete(void*);
struct NiTPrimitiveArray_View6 // src: XBOX_DEBUG_PDB 0x8262c2e8 (old: FUN_004ebb30_shell)
{
    void NiTPrimitiveArray_Destructor_2();
    void* __thiscall FUN_004edde0(unsigned int flags);
};
// Calls FUN_004ebb30, then frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x004edde0
// pdb: NiTPrimitiveArray<enum BSTextureManager::eTextureType>::`scalar deleting destructor' | TESWater.obj | debug, vtable slot, medium
void* NiTPrimitiveArray_View6::FUN_004edde0(unsigned int flags)
{
    NiTPrimitiveArray_Destructor_2();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct NiTPrimitiveArray_View2 // src: XBOX_DEBUG_PDB 0x8262c310 (old: FUN_004ebb50_shell)
{
    void __thiscall InitAndDeallocate();
    void* __thiscall NiTArray_ScalarDeletingDestructor_8(unsigned int flags);
};
// @fnv 0x004ede10
// src: XBOX_DEBUG_PDB 0x82631b08 (confidence: medium)
// pdb: NiTArray<enum NiTexturingProperty::FilterMode,NiTMallocInterface<enum NiTexturingProperty::FilterMode> >::`scalar deleting destructor' | TESWater.obj | debug, vtable slot, medium
void* __thiscall NiTPrimitiveArray_View2::NiTArray_ScalarDeletingDestructor_8(unsigned int flags)
{
    InitAndDeallocate();
    if (flags & 1)
        operator delete(this);
    return this;
}

namespace fnv_004ede40 {
void __cdecl operator delete(void*);
struct NiTPrimitiveArray_View2 // src: XBOX_DEBUG_PDB 0x8262c310 (old: FUN_004ebb50_shell)
{
    void __thiscall InitAndDeallocate_Thunk();
    void* __thiscall FUN_004ede40(unsigned int flags);
};
// Calls FUN_004ebb50, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x004ede40
// pdb: NiTPrimitiveArray<enum NiTexturingProperty::FilterMode>::`scalar deleting destructor' | TESWater.obj | debug, vtable slot, medium
void* __thiscall NiTPrimitiveArray_View2::FUN_004ede40(unsigned int flags)
{
    InitAndDeallocate_Thunk();
    if (flags & 1)
        operator delete(this);
    return this;
}
}  // namespace fnv_004ede40

struct NodePoolView
{
    NiTMapItem<unsigned int, void*>* AddHead();
};
struct FUN_00ae8bf0_t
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
void FUN_00ae8bf0_t::AddItem(const void* element)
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

struct NiTMapBase_View127 // src: XBOX_RETAIL_PDB 0x82313b40 (old: FUN_004edd20_shell)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x004edd20
// src: XBOX_RETAIL_PDB 0x82313b40
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,TESObjectREFR *,TESObjectREFR *>::`scalar deleting destructor' | TESWater.obj | retail, vtable slot, high
void* NiTMapBase_View127::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_View125*)this)->NiTMapBase_Destructor_14();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct FUN_00438af0_t
{
    void __thiscall FUN_00438af0();
};
struct NiTMapBase_View124 // src: XBOX_DEBUG_PDB 0x826307c8 (confidence: medium) (old: FUN_004eda30)
{
    virtual ~NiTMapBase_View124();
};
struct NiTPointerMap_View46 : NiTMapBase_View124 // src: XBOX_DEBUG_PDB 0x82630788 (old: FUN_004ed9d0)
{
    virtual ~NiTPointerMap_View46();
};
// Destructor that forwards to FUN_00438af0 on this object.
// @fnv 0x004ed9d0
// src: XBOX_DEBUG_PDB 0x82630788
// pdb: NiPointer<SceneGraph>::~NiPointer<SceneGraph> | InterfaceManager.obj | debug, object-file run extension, low
NiTPointerMap_View46::~NiTPointerMap_View46()
{
    ((FUN_00438af0_t*)this)->FUN_00438af0();
}

namespace fnv_004edad0 {
struct FUN_00438af0_t
{
    void FUN_00438af0();
};

struct NiTMapBase_View126 // src: XBOX_DEBUG_PDB 0x82630d48 (confidence: medium) (old: FUN_004edb30)
{
    virtual ~NiTMapBase_View126();
};

struct NiTPointerMap_View47 : NiTMapBase_View126 // src: XBOX_DEBUG_PDB 0x82630d08 (old: FUN_004edad0)
{
    virtual ~NiTPointerMap_View47();
};

// Destructor that forwards to FUN_00438af0 on this object.
// @fnv 0x004edad0
// src: XBOX_DEBUG_PDB 0x82630d08
NiTPointerMap_View47::~NiTPointerMap_View47()
{
    reinterpret_cast<FUN_00438af0_t*>(this)->FUN_00438af0();
}
}  // namespace fnv_004edad0

// @fnv 0x00ae8370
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

extern int NiTMapBase_vftable_19; // src: EXE 0x01023274 (old: DAT_01023274)

// Sets the first word to NiTMapBase_vftable_19, calls RemoveAll, then frees the pointer at offset 8 with NiFreeAlias.
// @fnv 0x004edb30
// src: XBOX_DEBUG_PDB 0x82630d48 (confidence: medium)
void NiTMapBase_View25::NiTMapBase_Destructor_15()
{
    *(int**)this = &NiTMapBase_vftable_19;
    ((MyMap*)this)->RemoveAll();
    NiFreeAlias(*(void**)((char*)this + 8));
}
