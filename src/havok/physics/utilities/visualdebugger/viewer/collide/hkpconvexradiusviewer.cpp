
// src/havok/physics/utilities/visualdebugger/viewer/collide/hkpconvexradiusviewer.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/collide/hkpconvexradiusviewer.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkThreadMemory.h"
#include "../../../../../../../include/hkArray.h"

struct hkMemory
{
    virtual void unk0();
    virtual void* allocateChunk(int size);
};

inline hkMemoryAllocator& hkThreadMemory::heap()
{
    return *(hkMemoryAllocator*)m_pMemoryAllocator;
}

inline void* hkThreadMemory::allocateChunk(int size) throw()
{
    return m_pMemoryAllocator->allocateChunk(size);
}

void* __cdecl hkpConvexRadiusViewer_create();
struct hkProcessFactory
{
    void* __thiscall hkProcessFactory_registerProcess(const char* viewerName, void* creationFunction);
};
void* hkProcessFactory_registerProcess_01269cd0;
void* hkpConvexRadiusViewer_m_tag; // src: XBOX_RETAIL_PDB 0x01269010 (old: DAT_01269010)

// @fnv 0x00d68e40
// src: XBOX_RETAIL_PDB 0x00d68e40
// pdb: hkpConvexRadiusViewer::registerViewer | hkpConvexRadiusViewer.obj | retail, string-set bridge, high
void* __cdecl hkpConvexRadiusViewer_registerViewer()
{
    hkpConvexRadiusViewer_m_tag = ((hkProcessFactory*)hkProcessFactory_registerProcess_01269cd0)->hkProcessFactory_registerProcess("Convex Radius", hkpConvexRadiusViewer_create);
    return hkpConvexRadiusViewer_m_tag;
}

struct FindKeyIndex_Class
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
    int** entries;
    int count;
    int FindKeyIndex(int key);
};
// Scans the entries array for the first entry whose first int equals key and returns its index, or -1 if none match.
// @fnv 0x00d68a70
int FindKeyIndex_Class::FindKeyIndex(int key)
{
    int limit = count;
    int index = 0;
    if (limit > 0)
    {
        int** ppEntry = entries;
        do
        {
            if (**ppEntry == key)
                return index;
            ++index;
            ++ppEntry;
        } while (index < limit);
    }
    return -1;
}

struct D68FC0World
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
    void** m_kActorEntries;
    int m_iActorEntryCount;
};

struct D68FC0Primary
{
    virtual void vfunc00();

    int unk04;
};

struct D68FC0Listener
{
    virtual void hkpConvexRadiusViewer_init();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    D68FC0World* m_pOwningWorld;
};

struct D68FC0Object : D68FC0Primary, D68FC0Listener
{
    void RegisterEntity(void* world);

    virtual void hkpConvexRadiusViewer_init();
};

// @fnv 0x00d68fc0
// src: XBOX_RETAIL_PDB 0x00d68fc0
// pdb: hkpConvexRadiusViewer::init | hkpConvexRadiusViewer.obj | retail, vtable slot, high
void D68FC0Object::hkpConvexRadiusViewer_init()
{
    if (m_pOwningWorld)
    {
        for (int i = 0; i < m_pOwningWorld->m_iActorEntryCount; i++)
            RegisterEntity(m_pOwningWorld->m_kActorEntries[i]);
    }
}

struct Target
{
    void hkpConvexRadiusViewer_addWorld();
};
struct Outer
{
    void HkpConvexRadiusViewer_addWorld_Thunk();
};
// @fnv 0x00d69000
// src: GUESS 0x00d69000 (confidence: medium)
void Outer::HkpConvexRadiusViewer_addWorld_Thunk()
{
    ((Target*)((char*)this - 0x20))->hkpConvexRadiusViewer_addWorld();
}

struct Base
{
    int FindKeyIndex(int);
    void hkpConvexRadiusViewer_removeWorld(int);
};
struct Sub
{
    void worldRemovedCallback(int);
};
// Calls FindKeyIndex on the Base at this-0x20 with value, and if the result is non-negative passes it to removeWorld.
// @fnv 0x00d69160
// src: XBOX_DEBUG_PDB 0x00d69160
// pdb: hkpConvexRadiusViewer::worldRemovedCallback | hkpConvexRadiusViewer.obj | debug, vtable slot, medium
// pdb params: world
void Sub::worldRemovedCallback(int value)
{
    Base* base = reinterpret_cast<Base*>(reinterpret_cast<char*>(this) - 0x20);
    int result = base->FindKeyIndex(value);
    if (result >= 0)
        base->hkpConvexRadiusViewer_removeWorld(result);
}

// @fnv 0x00d69180
// src: GUESS 0x00d69180 (confidence: low)
void* __cdecl Object_GethkpConvexRadiusViewer_m_tag_00d69180()
{
    return hkpConvexRadiusViewer_m_tag;
}

struct Heap
{
    virtual void a();
    virtual void b();
    virtual void free(void*, unsigned short);
};

struct Destructor
{
    void hkpConvexRadiusViewer_View();
};
struct Destroy_Class
{
    int unk00;
    unsigned short allocationSize;
    unsigned short unk06;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    Destroy_Class* Destroy(unsigned int flags);
};
extern hkThreadMemory* hkMemoryRouter_getInstance();
// Runs the destructor, and if flags has bit 0 set, frees this object through the holder's allocator using allocationSize.
// @fnv 0x00d691d0
// pdb: hkpConvexRadiusViewer::`scalar deleting destructor' | hkpConvexRadiusViewer.obj | retail, vtable slot, high
Destroy_Class* Destroy_Class::Destroy(unsigned int flags)
{
    ((Destructor*)this)->hkpConvexRadiusViewer_View();
    if (flags & 1)
    {
        hkThreadMemory* holder = hkMemoryRouter_getInstance();
        ((Heap*)holder->m_pMemoryAllocator)->free(this, allocationSize);
    }
    return this;
}

extern void* hkpConvexRadiusViewer_m_tag; // src: XBOX_RETAIL_PDB 0x01269010 (old: DAT_01269010)

struct DispatchToTarget_target
{
    virtual void vSlot0();
    virtual void vSlot1();
    virtual void vSlot2();
    virtual void vSlot3();
    virtual void vSlot4(void* a, void* b, void* c);
};

struct DispatchToTarget_Class
{
    void DispatchToTarget(char* a1);
};

// Calls vSlot4 on the target object stored 0x14 bytes before this, passing a1+0xf0, a1+0x13 and hkpConvexRadiusViewer_m_tag.
// @fnv 0x00d68940
void DispatchToTarget_Class::DispatchToTarget(char* pData)
{
    DispatchToTarget_target* target = *(DispatchToTarget_target**)((char*)this - 0x14);
    target->vSlot4(pData + 0xf0, pData + 0x13, hkpConvexRadiusViewer_m_tag);
}

struct hkpConvexRadiusViewer_req
{
    int unk00;
    int unk04;
    void* m_08;
    int unk0C;
    void* m_10;
};

struct hkpConvexRadiusViewer_item_list
{
    void* unk00;
    void** m_04;
    int m_08;
};

struct hkpConvexRadiusViewer_mgr
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05(void* a, void* b, int c);
};

struct hkpConvexRadiusViewer_owner
{
    int FindKeyIndex(void* key);
};

extern void* hkpConvexRadiusViewer_m_tag; // src: XBOX_RETAIL_PDB 0x01269010 (old: DAT_01269010)

struct entityRemovedCallback_Class
{
    void* unk00;
    void* unk04;
    hkpConvexRadiusViewer_item_list** m_08;

    void RemoveItem(hkpConvexRadiusViewer_req* entity);
};

// @fnv 0x00d68aa0
// src: XBOX_RETAIL_PDB 0x00d68aa0
// pdb: hkpConvexRadiusViewer::entityRemovedCallback | hkpConvexRadiusViewer.obj | retail, vtable slot, high
// pdb params: entity
void entityRemovedCallback_Class::RemoveItem(hkpConvexRadiusViewer_req* entity)
{
    if (entity->m_10 == 0)
    {
        return;
    }
    int idx = ((hkpConvexRadiusViewer_owner*)((char*)this - 0x28))->FindKeyIndex(entity->m_08);
    if (idx < 0)
    {
        return;
    }
    hkpConvexRadiusViewer_item_list* list = m_08[idx];
    hkpConvexRadiusViewer_mgr* mgr = *(hkpConvexRadiusViewer_mgr**)((char*)this - 0x10);
    entity = (hkpConvexRadiusViewer_req*)((char*)entity + 0x13);
    mgr->v05(entity, hkpConvexRadiusViewer_m_tag, 0);

    int i = 0;
    int n = list->m_08;
    if (n > 0)
    {
        void** p = list->m_04;
        do
        {
            if (*p == (void*)entity)
            {
                goto found;
            }
            ++i;
            ++p;
        } while (i < n);
    }
    return;
found:
    if (i < 0)
    {
        return;
    }
    volatile int* pCount = &list->m_08;
    *pCount = *pCount - 1;
    int last = list->m_08;
    if (last != i)
    {
        void** arr = list->m_04;
        arr[i] = arr[last];
    }
}



struct S_B0
{
    virtual void b0v0();
    int unk04;
    void hkpConvexRadiusViewer_removeWorld(int i) throw();
};
struct S_B8
{
    virtual void b8v0();
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};
struct S_B20
{
    virtual void b20v0();
};
struct hkpWorldViewerBase_View : S_B0, S_B8, S_B20
{
    int m24;
    virtual ~hkpWorldViewerBase_View() throw();
};
struct S_D28
{
    virtual ~S_D28() throw()
    {}
};
struct S_D2c
{
    virtual ~S_D2c() throw()
    {}
};

struct S_Arr
{
    void** m_data;
    int m_iElementCount;
    int m_cap;
    __forceinline void _clearAndDeallocate(hkMemoryAllocator& h) throw()
    {
        int cap = m_cap;
        m_iElementCount = 0;
        if ((cap & 0x80000000) == 0)
            h.bufFree(m_data, (cap & 0x3fffffff) * (int)sizeof(void*));
        m_data = 0;
        m_cap = 0x80000000;
    }
};
struct hkpConvexRadiusViewer_View : hkpWorldViewerBase_View, S_D28, S_D2c
{
    S_Arr m30;
    virtual ~hkpConvexRadiusViewer_View() throw();
};
// Destroys the object: calls removeWorld for each element of m30 in reverse order, then clears and deallocates m30 using the heap from hkMemoryRouter_getInstance.
// @fnv 0x00d690d0
// src: XBOX_RETAIL_PDB 0x00d690d0
// pdb: hkpConvexRadiusViewer::~hkpConvexRadiusViewer | hkpConvexRadiusViewer.obj | retail, object-file run extension, high
hkpConvexRadiusViewer_View::~hkpConvexRadiusViewer_View() throw()
{
    for (int i = m30.m_iElementCount - 1; i >= 0; i--)
        hkpConvexRadiusViewer_removeWorld(i);
    m30._clearAndDeallocate(hkMemoryRouter_getInstance()->heap());
}

struct SubObj
{
    virtual void v0();
    virtual void v1(void* p);
};

struct Allocator
{
    virtual void v0();
    virtual void* Alloc(unsigned int size);
};

struct PairList
{
    void** m_data;
    int m_uiItemCount;
    unsigned int m_capBits;
};

struct ListHolder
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
    PairList m_48;
};

struct Record
{
    void* m_pOwnerObject;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int m_flags0C;
};

void ResizeAudioStream(Allocator* mem, PairList* array, unsigned int sizeElem);

struct Owner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    ListHolder* m_20;
    int unk24;
    ListHolder** m_28;
    int m_2C;
    void hkpWorld_addEntityListener(SubObj* worldListener);
    void hkpWorld_addWorldPostSimulationListener(SubObj* worldListener);
    int unk30;
    ListHolder** m_34;
    int m_38;
};

struct addWorld_Class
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
    SubObj m_28;
    SubObj m_2C;
    PairList m_30;

    void hkpConvexRadiusViewer_addWorld(Owner* world);
};

// @fnv 0x00d68e60
// src: XBOX_RETAIL_PDB 0x00d68e60
// pdb: hkpConvexRadiusViewer::addWorld | hkpConvexRadiusViewer.obj | retail, upstream name already matches, high
// pdb params: world
// pdb locals: wed
void addWorld_Class::hkpConvexRadiusViewer_addWorld(Owner* world)
{
    world->hkpWorld_addEntityListener(this != 0 ? &m_28 : 0);
    world->hkpWorld_addWorldPostSimulationListener(this != 0 ? &m_2C : 0);

    hkThreadMemory* pAllocHolder = hkMemoryRouter_getInstance();
    Record* pRecord = 0;
    Record* pNewRecord = (Record*)((Allocator*)pAllocHolder->m_pMemoryAllocator)->Alloc(16);
    if (pNewRecord != 0)
    {
        pNewRecord->unk04 = 0;
        pNewRecord->unk08 = 0;
        pNewRecord->m_flags0C = 0x80000000u;
        pRecord = pNewRecord;
    }
    pRecord->m_pOwnerObject = world;

    PairList* pList = &m_30;
    hkThreadMemory* holder = hkMemoryRouter_getInstance();
    if (pList->m_uiItemCount == (int)(pList->m_capBits & 0x3fffffffu))
    {
        ResizeAudioStream((Allocator*)holder->m_pMemoryAllocator, pList, 4);
    }
    unsigned int idx = *(volatile unsigned int*)&pList->m_uiItemCount;
    void** ppData = pList->m_data;
    void** ppSlot = &ppData[idx];
    *ppSlot = pRecord;
    *ppSlot = pRecord;
    pList->m_uiItemCount++;

    for (int i = 0; i < world->m_2C; i++)
    {
        PairList* pPairList = &world->m_28[i]->m_48;
        for (int j = 0; j < pPairList->m_uiItemCount; j++)
        {
            m_28.v1(pPairList->m_data[j]);
        }
    }

    for (int i = 0; i < world->m_38; i++)
    {
        PairList* pPairList = &world->m_34[i]->m_48;
        for (int j = 0; j < pPairList->m_uiItemCount; j++)
        {
            m_28.v1(pPairList->m_data[j]);
        }
    }

    ListHolder* pExtraHolder = world->m_20;
    if (pExtraHolder != 0)
    {
        for (int j = 0; j < pExtraHolder->m_48.m_uiItemCount; j++)
        {
            m_28.v1(pExtraHolder->m_48.m_data[j]);
        }
    }
}

static void* g_iConvexRadiusViewerGeometryTag;
static void* g_iConvexRadiusViewerTag;

struct T68B0
{
    virtual void b0v0();
    int unk04;
};
struct T68B8
{
    virtual void b8v0();
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};
struct T68B20
{
    virtual void b20v0();
};

struct T68Base : T68B0, T68B8, T68B20
{
    int m24;
    T68Base(int contexts);
};

struct T68D28
{
    virtual void d28v0();
    T68D28()
    {}
};
struct T68D2c
{
    virtual void d2cv0();
    T68D2c()
    {}
};

struct T68Arr
{
    void** m_data;
    int m_iElementCount;
    unsigned int m_cap;
    T68Arr() : m_data(0), m_iElementCount(0), m_cap(0x80000000u)
    {}
};

struct hkpConvexRadiusViewer : T68Base, T68D28, T68D2c
{
    T68Arr m30;
    void* m3c;
    void* m40;
    hkpConvexRadiusViewer(int contexts);
    virtual void b0v0();
    virtual void b8v0();
    virtual void b20v0();
    virtual void d28v0();
    virtual void d2cv0();
};

// @fnv 0x00d68b90
// src: XBOX_RETAIL_PDB 0x00d68b90
// pdb: hkpConvexRadiusViewer::hkpConvexRadiusViewer | hkpConvexRadiusViewer.obj | retail, object-file gap fill, high
// pdb params: contexts
hkpConvexRadiusViewer::hkpConvexRadiusViewer(int contexts) : T68Base(contexts), m3c(g_iConvexRadiusViewerGeometryTag), m40(g_iConvexRadiusViewerTag)
{}






inline hkMemoryAllocator& getMemory_d65f()
{
    return hkMemoryRouter_getInstance()->heap();
}

inline void memCpy4_d65f(void* dst, const void* src, int nbytes)
{
    for (int i = 0; i < nbytes; i += 4)
        *(unsigned int*)((char*)dst + i) = *(const unsigned int*)((const char*)src + i);
}

template <class T, class Allocator>
__forceinline hkArray<T, Allocator>::~hkArray()
{
    hkMemoryAllocator& mem = hkMemoryRouter_getInstance()->heap();
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
        mem.bufFree(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
    m_data = 0;
    m_iCapacityState = 0x80000000;
}

template <class T>
__forceinline void hkArrayBase<T>::removeAt(int index)
{
    m_iElementCount--;
    if (m_iElementCount != index)
        memCpy4_d65f(m_data + index, m_data + m_iElementCount, sizeof(T));
}

struct Listener_d65f;
struct Watch2_d65f
{
    virtual void w00();
};

struct Agent_d65f
{
    void hkpWorld_removeEntityListener(Listener_d65f* worldListener);
    void ClearValue(Watch2_d65f* watch);
};

struct Node_d65f
{
    Agent_d65f* m_pCollisionAgent;
    hkArray<int> m_items;
    static void operator delete(void* p) throw()
    {
        (hkMemoryRouter_getInstance()->heap()).blockFree(p, sizeof(Node_d65f));
    }
};

struct Base_d65f
{
    virtual void v00();
    int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24;
};

struct Listener_d65f
{
    virtual void l00();
};

struct Watch_d65f
{
    int unk00;
};

struct Phantom_d65f : Base_d65f, Listener_d65f, Watch2_d65f
{
    hkArray<Node_d65f*> m_kNodeCollection;
    void hkpConvexRadiusViewer_removeAllGeometries(int worldIndex);
    void hkpConvexRadiusViewer_removeWorld(int i);
};

// Calls removeEntityListener and ClearValue on the node's collision agent, calls removeAllGeometries, then deletes the node at index and removes it from m_kNodeCollection.
// @fnv 0x00d69010
// src: XBOX_RETAIL_PDB 0x00d69010
// pdb: hkpConvexRadiusViewer::removeWorld | hkpConvexRadiusViewer.obj | retail, upstream name already matches, high
// pdb params: i
void Phantom_d65f::hkpConvexRadiusViewer_removeWorld(int i)
{
    m_kNodeCollection[i]->m_pCollisionAgent->hkpWorld_removeEntityListener(this);
    m_kNodeCollection[i]->m_pCollisionAgent->ClearValue(this);
    hkpConvexRadiusViewer_removeAllGeometries(i);
    delete m_kNodeCollection[i];
    m_kNodeCollection.removeAt(i);
}

extern "C" void _ReadWriteBarrier(void);
extern "C" unsigned __int64 __rdtsc(void);
#include <windows.h>
extern DWORD g_pMonitorStream_0126835c;
extern void* hkpConvexRadiusViewer_m_tag; // src: XBOX_RETAIL_PDB 0x01269010 (old: DAT_01269010)
extern char str_TthkpConvexRadiusViewer[];
extern char g_CFFCF0TimerEnd_010c41f8[];

struct D68970_ProfileRecord
{
    const char* name;
    DWORD tick;
    DWORD unk08;
};

struct D68970_ProfileBuffer
{
    DWORD unk00;
    D68970_ProfileRecord* current;
    DWORD unk08;
    D68970_ProfileRecord* end;
};

struct D68970_Vector
{
    float x, y, z, w;
};
struct __declspec(align(16)) D68970_Output
{
    D68970_Vector rotation0, rotation1, rotation2, translation;
};

struct D68970_TransformObject
{
    void SweepTransform(float time, void* output);
};

struct D68970_Body
{
    DWORD unk00, unk04, unk08, unk0C;
    char unk10, unk11, unk12, displayId;
    DWORD unk14;
    DWORD unk18;
    DWORD unk1C;
    DWORD unk20;
    DWORD unk24;
    DWORD unk28;
    DWORD unk2C;
    DWORD unk30;
    DWORD unk34;
    DWORD unk38;
    DWORD unk3C;
    DWORD unk40;
    DWORD unk44;
    DWORD unk48;
    DWORD unk4C;
    DWORD unk50;
    DWORD unk54;
    DWORD unk58;
    DWORD unk5C;
    DWORD unk60;
    DWORD unk64;
    DWORD unk68;
    DWORD unk6C;
    DWORD unk70;
    DWORD unk74;
    DWORD unk78;
    DWORD unk7C;
    DWORD unk80;
    DWORD unk84;
    DWORD unk88;
    DWORD unk8C;
    DWORD unk90;
    DWORD unk94;
    DWORD unk98;
    DWORD unk9C;
    DWORD unkA0;
    DWORD unkA4;
    DWORD unkA8;
    DWORD unkAC;
    DWORD unkB0;
    DWORD unkB4;
    DWORD unkB8;
    DWORD unkBC;
    DWORD unkC0;
    DWORD unkC4;
    DWORD unkC8;
    DWORD unkCC;
    DWORD unkD0;
    DWORD unkD4;
    DWORD unkD8;
    DWORD unkDC;
    D68970_TransformObject transformObject;
};

struct D68970_BodyIsland
{
    D68970_Body** bodies;
    int bodyCount;
};

struct D68970_Entity
{
    DWORD unk00;
    DWORD unk04;
    DWORD unk08;
    DWORD unk0C;
    DWORD unk10;
    DWORD unk14;
    DWORD unk18;
    DWORD unk1C;
    DWORD unk20;
    DWORD unk24;
    DWORD unk28;
    DWORD unk2C;
    DWORD unk30;
    DWORD unk34;
    DWORD unk38;
    DWORD unk3C;
    DWORD unk40;
    DWORD unk44;
    D68970_BodyIsland islands;
};

struct D68970_Owner
{
    DWORD unk00;
    DWORD unk04;
    DWORD unk08;
    DWORD unk0C;
    DWORD unk10;
    DWORD unk14;
    DWORD unk18;
    DWORD unk1C;
    DWORD unk20;
    DWORD unk24;
    D68970_Entity** entities;
    int entityCount;

    float hkpWorld_getCurrentTime();
};

struct D68970_DisplayBase
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(void* transform, void* id, void* context);
};

struct D68970_Primary
{
    D68970_DisplayBase* display;
    int unk04, unk08, unk0C, unk10;
};
struct D68970_Listener
{
    int unk00;
    void hkpConvexRadiusViewer_postSimulationCallback(D68970_Owner* world);
};
struct D68970_Viewer : D68970_Primary, D68970_Listener
{
};

// Sweeps each body's transform and pushes the result to the display, bracketing the work with two profile records.
// @fnv 0x00d68970
// src: XBOX_RETAIL_PDB 0x00d68970
// pdb: hkpConvexRadiusViewer::postSimulationCallback | hkpConvexRadiusViewer.obj | retail, string-set bridge, high
// pdb params: world
// pdb locals: transform
void D68970_Listener::hkpConvexRadiusViewer_postSimulationCallback(D68970_Owner* world)
{
    __assume(this != 0);
    volatile DWORD tick;
    D68970_ProfileBuffer* profile = static_cast<D68970_ProfileBuffer*>(TlsGetValue(g_pMonitorStream_0126835c));

    D68970_ProfileRecord* record = profile->current;
    if (record < profile->end)
    {
        record->name = str_TthkpConvexRadiusViewer;
        _ReadWriteBarrier();
        tick = __rdtsc();
        record->tick = tick;
        profile->current = record + 1;
    }

    for (int entityIndex = 0; entityIndex < world->entityCount; ++entityIndex)
    {
        D68970_Entity* entity = world->entities[entityIndex];
        D68970_BodyIsland* island = &entity->islands;

        for (int bodyIndex = 0; bodyIndex < island->bodyCount; ++bodyIndex)
        {
            D68970_Body* body = island->bodies[bodyIndex];
            float time = world->hkpWorld_getCurrentTime();

            D68970_TransformObject* transformObject = &body->transformObject;
            D68970_Output output;
            transformObject->SweepTransform(time, &output);

            static_cast<D68970_Viewer&>(*this).display->vf10(&output, &body->displayId, hkpConvexRadiusViewer_m_tag);
        }
    }

    profile = static_cast<D68970_ProfileBuffer*>(TlsGetValue(g_pMonitorStream_0126835c));
    record = profile->current;
    if (record < profile->end)
    {
        record->name = g_CFFCF0TimerEnd_010c41f8;
        _ReadWriteBarrier();
        tick = __rdtsc();
        record->tick = tick;
        profile->current = record + 1;
    }
}

struct D69190Primary
{
    virtual void vfunc00();
    virtual void ScalarDeletingDestructor();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

struct D69190Secondary
{
    virtual void ScalarDeletingDestructor();
};

struct D69190Object : D69190Primary, D69190Secondary
{
    D69190Object();

// @fnv 0x00d69190
// src: EXE 0x00d69190
    virtual void ScalarDeletingDestructor();
};

D69190Object::D69190Object()
{}

// ScalarDeletingDestructor : MSVC this-adjusting thunk.
//
// The original is 8 bytes:  sub ecx, 0x08 ; jmp 0x00d691d0
// That is the adjustor thunk MSVC emits for a virtual function that a
// derived class overrides for a SECONDARY base: calling through the
// secondary base's vftable passes the base subobject's 	his, so the
// thunk walks it back to the derived object and tail-jumps to the shared
// override.
//
// Two bases declare the same virtual, so the derived class overrides one
// function for both of them -> one adjustor per secondary base.  The first
// base is padded to 8 bytes so the second base lands at +0x08.
// The override is DECLARED ONLY, so the thunk is the single defined
// function symbol carrying the name ScalarDeletingDestructor, and a defined key function in the
// derived class makes the vftable that references the thunk be emitted here.
struct AdjBase1
{
    AdjBase1();
    virtual void hkProcess_ScalarDeletingDestructor();
    char pad[0x04];
};

struct AdjBase2
{
    AdjBase2();
// @fnv 0x00d691a0
// src: EXE 0x00d691a0
    virtual void hkProcess_ScalarDeletingDestructor();
};

struct AdjOwner : AdjBase1, AdjBase2
{
    AdjOwner();
    virtual void key_fn();  // key function - defined, so the vftable is emitted
    void hkProcess_ScalarDeletingDestructor();    // the shared override - declared only
};

AdjOwner::AdjOwner()
{}
void AdjOwner::key_fn()
{}

AdjOwner* make_adj_owner()
{
    static AdjOwner o;
    return &o;
}

// sub ecx,0x28; jmp target: MSVC adjustor thunk. PrimaryBase is 0x28 bytes (vptr + 9 ints),
// so the second base sits at +0x28 and the thunk subtracts 0x28 from this.
struct PrimaryBase
{
    virtual void hkpEntityListener_ScalarDeletingDestructor();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
};

struct SecondaryBase
{
    virtual void hkpEntityListener_ScalarDeletingDestructor();
};

struct SpawnedObject : PrimaryBase, SecondaryBase
{
    SpawnedObject();
// @fnv 0x00d691b0
// src: EXE 0x00d691b0
    virtual void hkpEntityListener_ScalarDeletingDestructor();
};

SpawnedObject::SpawnedObject()
{}

struct D691C0Primary
{
    virtual void vfunc00();
    virtual void ScalarDeletingDestructor();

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
};

struct D691C0Secondary
{
    virtual void ScalarDeletingDestructor();
};

struct D691C0Object : D691C0Primary, D691C0Secondary
{
    D691C0Object();

// @fnv 0x00d691c0
// src: EXE 0x00d691c0
    virtual void ScalarDeletingDestructor();
};

D691C0Object::D691C0Object()
{}

namespace fnv_entityAddedCallback {
struct hkpConvexRadiusViewer_Arg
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
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    unsigned char unke8;
    unsigned char unke9;
    unsigned char unkea;
    unsigned char unkeb;
    int unkec;
    int unkf0;
};

struct hkpConvexRadiusViewer_Elem
{
    virtual void* v0(unsigned int flags) throw();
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
};

struct hkpConvexRadiusViewer_Arr
{
    hkpConvexRadiusViewer_Elem** data;
    int size;
    int cap;
};

struct hkpConvexRadiusViewer_List
{
    char** data;
    int size;
    int cap;
};

struct hkpConvexRadiusViewer_Item
{
    int unk00;
    hkpConvexRadiusViewer_List list;
};





hkThreadMemory* __cdecl hkMemoryRouter_getInstance() throw();
void __cdecl ResizeAudioStream(hkMemoryAllocator* mem, void* array, int sizeElem) throw();

struct entityAddedCallback_Class
{
    virtual void v0() throw();
    virtual void v1(hkpConvexRadiusViewer_Arr* arr, void* p, char* name, void* dat, int zero) throw();
    virtual void v2() throw();
    virtual void v3(int a, char* name, void* dat) throw();
};

struct hkpConvexRadiusViewer_Log
{
    virtual void v0() throw();
    virtual void v1() throw();
    virtual void v2() throw();
    virtual void v3(int a, int b, char* msg, const char* file, int line) throw();
};
extern hkpConvexRadiusViewer_Log* s_instance_01268360;

struct hkpConvexRadiusViewer_Real
{
    float v;
    void ConstructWithDefaultFloatSetting_Class() throw();
};

struct hkpConvexRadiusViewer_Query
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void ConstructConvexRadiusBuilder_Class(hkpConvexRadiusViewer_Real* r) throw();
    void BuildDisplayGeometries(int a, hkpConvexRadiusViewer_Arr* arr) throw();
};

struct hkErrStream_Str
{
    int unk00;
    int unk04;
    int unk08;
    void hkErrStream_View(char* buf, int bufSize) throw();
    void Append(const char* s) throw();
    void hkOstream_View() throw();
};

struct hkpConvexRadiusViewer_Main
{
    virtual void m0() throw();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    entityAddedCallback_Class* unk18;
    int unk1c;
    int unk20;
    int unk24;
    int FindKeyIndex(int key) throw();
};

struct hkpConvexRadiusViewer_Listener
{
    virtual void hkpConvexRadiusViewer_entityAddedCallback(hkpConvexRadiusViewer_Arg* a2) throw();
    int unk04;
    hkpConvexRadiusViewer_Item** unk08;
    int unk0c;
    int unk10;
    void* unk14;
    void* unk18;
};

struct hkpConvexRadiusViewer_Sub : hkpConvexRadiusViewer_Main, hkpConvexRadiusViewer_Listener
{
    virtual void hkpConvexRadiusViewer_entityAddedCallback(hkpConvexRadiusViewer_Arg* entity) throw();
};

// Collects elements via BuildDisplayGeometries, logs and drops those with unk50 == 6 and unk08 == 0, hands the rest to unk18's v1 and v3, then calls v0(1) on each.
// @fnv 0x00d68c00
// src: XBOX_RETAIL_PDB 0x00d68c00
// pdb: hkpConvexRadiusViewer::entityAddedCallback | hkpConvexRadiusViewer.obj | retail, string-set bridge, high
// pdb params: entity
// pdb locals: displayGeometries, shapeBuilder, env, reportBuf, ostr, displayId
void hkpConvexRadiusViewer_Sub::hkpConvexRadiusViewer_entityAddedCallback(hkpConvexRadiusViewer_Arg* entity) throw()
{
    if (entity->unk10 == 0)
        return;
    int idx = FindKeyIndex(entity->unk08);
    if (idx < 0)
        return;
    hkpConvexRadiusViewer_Item* item = hkpConvexRadiusViewer_Listener::unk08[idx];
    hkpConvexRadiusViewer_Arr arr;
    arr.data = 0;
    arr.size = 0;
    arr.cap = 0x80000000;
    hkpConvexRadiusViewer_Real radius;
    radius.ConstructWithDefaultFloatSetting_Class();
    hkpConvexRadiusViewer_Query query;
    query.ConstructConvexRadiusBuilder_Class(&radius);
    query.BuildDisplayGeometries(entity->unk10, &arr);
    for (int i = arr.size - 1; i >= 0; i--)
    {
        hkpConvexRadiusViewer_Elem* e = arr.data[i];
        if (e->unk50 == 6 && e->unk08 == 0)
        {
            unsigned int buf[128];
            hkErrStream_Str msg;
            msg.hkErrStream_View((char*)buf, 0x200);
            msg.Append("Unable to build display geometry from hkpShape geometry data");
            s_instance_01268360->v3(0, -1, (char*)buf, ".\\VisualDebugger\\Viewer\\Collide\\hkpConvexRadiusViewer.cpp", 0xa7);
            msg.hkOstream_View();
            arr.size--;
            if (arr.size != i)
                arr.data[i] = arr.data[arr.size];
        }
    }
    if (arr.size > 0)
    {
        char* name = (char*)entity + 0x13;
        hkpConvexRadiusViewer_List* list = &item->list;
        hkThreadMemory* r = hkMemoryRouter_getInstance();
        if (list->size == (list->cap & 0x3fffffff))
            ResizeAudioStream(&r->heap(), list, 4);
        char** p = list->data + list->size;
        for (int k = 0; k < 1; k++)
            p[k] = name;
        list->size++;
        hkpConvexRadiusViewer_Main::unk18->v1(&arr, &entity->unkf0, name, hkpConvexRadiusViewer_m_tag, 0);
        if (entity->unke8 == 5)
            hkpConvexRadiusViewer_Main::unk18->v3((int)hkpConvexRadiusViewer_Listener::unk14, name, hkpConvexRadiusViewer_m_tag);
        else
            hkpConvexRadiusViewer_Main::unk18->v3((int)hkpConvexRadiusViewer_Listener::unk18, name, hkpConvexRadiusViewer_m_tag);
    }
    for (int j = 0; j < arr.size; j++)
    {
        hkpConvexRadiusViewer_Elem* e = arr.data[j];
        if (e)
            e->v0(1);
    }
    hkMemoryAllocator& heap = (hkMemoryRouter_getInstance()->heap());
    arr.size = 0;
    if ((arr.cap & 0x80000000) == 0)
        heap.bufFree(arr.data, (arr.cap & 0x3fffffff) * 4);
}
}  // namespace fnv_entityAddedCallback

namespace fnv_create {
extern "C" hkThreadMemory* __cdecl hkMemoryRouter_getInstance();

struct TargetAgent
{
    char pad[4];
    short m_usMemSizeAndFlags;
    TargetAgent* hkpConvexRadiusViewer(void* contexts);
};

// Allocates a 0x44-byte TargetAgent chunk, sets its size field, calls hkpConvexRadiusViewer, and returns the result offset by 8 bytes or null.
// @fnv 0x00d68e00
// src: XBOX_RETAIL_PDB 0x00d68e00
// pdb: hkpConvexRadiusViewer::create | hkpConvexRadiusViewer.obj | retail, upstream name already matches, high
// pdb params: contexts
void* __cdecl hkpConvexRadiusViewer_create(void* contexts)
{
    TargetAgent* agent = (TargetAgent*)hkMemoryRouter_getInstance()->allocateChunk(0x44);
    agent->m_usMemSizeAndFlags = 0x44;
    TargetAgent* res = agent->hkpConvexRadiusViewer(contexts);
    return res ? (char*)res + 8 : 0;
}
}  // namespace fnv_create

struct VObj
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05(void* a, void* b, int c);
};

struct HkArr
{
    void** data;
    int size;
    unsigned int m_iCapacity;
};

struct SpawnItem
{
    int unk00;
    HkArr arr;
};



void __cdecl hkArrayUtil__reserve(void* mem, void* array, int numElem, int sizeElem);

struct removeAllGeometries_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    VObj* m_18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    SpawnItem** m_30;

    void hkpConvexRadiusViewer_removeAllGeometries(int worldIndex);
};

// Calls v05 on each element of the item at idx, then conditionally calls reserve on its array and sets the array size to 0.
// @fnv 0x00d68b20
// src: XBOX_RETAIL_PDB 0x00d68b20
// pdb: hkpConvexRadiusViewer::removeAllGeometries | hkpConvexRadiusViewer.obj | retail, object-file gap fill, high
// pdb params: worldIndex
void removeAllGeometries_Class::hkpConvexRadiusViewer_removeAllGeometries(int worldIndex)
{
    SpawnItem* item = m_30[worldIndex];
    for (int i = 0; i < item->arr.size; ++i)
    {
        m_18->v05(item->arr.data[i], hkpConvexRadiusViewer_m_tag, 0);
    }
    HkArr* a = &item->arr;
    hkThreadMemory* h = hkMemoryRouter_getInstance();
    void* alloc = *(void* volatile*)&h->m_pMemoryAllocator;
    int cap = (int)(a->m_iCapacity & 0x3fffffff);
    if (cap < 0)
    {
        hkArrayUtil__reserve(alloc, a, (cap + cap > 0) ? cap + cap : 0, 4);
    }
    a->size = 0;
}
