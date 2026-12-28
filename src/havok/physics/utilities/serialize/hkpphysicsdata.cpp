
// src/havok/physics/utilities/serialize/hkpphysicsdata.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/utilities/serialize/hkpphysicsdata.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/hkArray.h"
#include "../../../../../include/hkBaseObject.h"
#include "../../../../../include/hkReferencedObject.h"
#include "../../../../../include/hkpPhysicsData.h"
#include "../../../../../include/hkpPhysicsSystem.h"
#include "../../../../../include/hkThreadMemory.h"
#include "../../../../../include/hkpWorld.h"

int __cdecl CompareStringsCaseInsensitive(int, int);

struct FindPhysicsSystemByName_Class
{
    int m_00;
    int m_04;
    int m_08;
    int* m_0c;
    int m_10;
    int Method(int a);
};

// @fnv 0x00d4c000
// src: GUESS 0x00d4c000 (confidence: high)
// pdb: hkpPhysicsData::findPhysicsSystemByName | hkpPhysicsData.obj | retail, object-file run extension, low
// pdb params: name
int FindPhysicsSystemByName_Class::Method(int a)
{
    for (int i = 0; i < m_10; i++)
    {
        int v = *reinterpret_cast<int*>(*(reinterpret_cast<char**>(m_0c) + i) + 0x38) & 0xfffffffe;
        if (v && !CompareStringsCaseInsensitive(v, a))
            return m_0c[i];
    }
    return 0;
}

extern int hkpPhysicsData_vtable;

struct ConstructPhysicsData_Class
{
    int* m_00;
    unsigned short m_04;
    unsigned short m_06;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    ConstructPhysicsData_Class();
};

// @fnv 0x00d4c220
// src: GUESS 0x00d4c220 (confidence: high)
ConstructPhysicsData_Class::ConstructPhysicsData_Class()
{
    m_06 = 1;
    m_00 = &hkpPhysicsData_vtable;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0x80000000;
    m_08 = 0;
}

int __cdecl CompareStringsCaseInsensitive(int, int);

struct FindMatchingEntry_Class
{
    int m_00;
    int m_04;
    int m_08;
    int* m_0c;
    int m_10;
    int FindMatchingEntry(int a);
};

// Scans m_10 entries, checks each entry's sub-items via CompareStringsCaseInsensitive on the masked field at offset 0x74, and returns the first matching item or 0.
// @fnv 0x00d4c050
// pdb: hkpPhysicsData::findRigidBodyByName | hkpPhysicsData.obj | retail, object-file run extension, low
// pdb params: name
int FindMatchingEntry_Class::FindMatchingEntry(int a)
{
    for (int i = 0; i < m_10; ++i)
    {
        int* p = (int*)m_0c[i];
        for (int jItem = 0; jItem < p[3]; ++jItem)
        {
            int v = ((int*)p[2])[jItem];
            int m = *(int*)((char*)v + 0x74);
            if ((m & ~1) && !CompareStringsCaseInsensitive(m & ~1, a))
                return v;
        }
    }
    return 0;
}

extern int hkpWorldCinfo_vtable;


void* hkMemoryRouter_getInstance() throw();
void __cdecl InitializeWorld(void*) throw();
void __cdecl RunWithLocalContext(void*, void*, void*) throw();

template <typename T> struct ReferenceCountedPointer
{
    T* m_pRetainedObject;
    __forceinline ReferenceCountedPointer() throw()
    {}
    __forceinline ~ReferenceCountedPointer() throw()
    {
        if (m_pRetainedObject)
        {
            ((hkReferencedObject*)m_pRetainedObject)->removeReference();
        }
        m_pRetainedObject = 0;
    }
};

struct BoolResult
{
    char val;
    __forceinline BoolResult() throw()
    {}
};

class __declspec(align(16)) hkpWorldCinfo_View
{
  public:
    void* vtable;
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
    ReferenceCountedPointer<void> m_pCollisionFilter;  // 0x58
    ReferenceCountedPointer<void> m_pConvexListCollisionFilter;  // 0x5c
    int unk60;
    int unk64;
    int unk68;
    ReferenceCountedPointer<void> m_pMemoryWatchDog;  // 0x6c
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
    int unke8;
    int unkec;

    void hkpWorldCinfo_Class() throw();
    __forceinline hkpWorldCinfo_View() throw()
    {
        hkpWorldCinfo_Class();
    }
    __forceinline ~hkpWorldCinfo_View() throw()
    {
        vtable = &hkpWorldCinfo_vtable;
    }
};

__forceinline void* hkThreadMemory::allocateChunk(int size) throw()
{
    return reinterpret_cast<hkMemoryAllocator*>(m_pMemoryAllocator)->blockAlloc(size);
}

__forceinline hkMemoryAllocator& hkThreadMemory::heap()
{
    return *reinterpret_cast<hkMemoryAllocator*>(m_pMemoryAllocator);
}

__forceinline void* hkpWorld::operator new(size_t size) throw()
{
    void* p = ((hkThreadMemory*)hkMemoryRouter_getInstance())->allocateChunk(size);
    ((unsigned short*)p)[2] = (unsigned short)size;
    return p;
}

struct ContactOptions
{
    char m_00;
    char m_01;
    char m_02;
    char m_03;
    int m_04;
    char m_08;
    char m_09;
    char m_0a;
    char m_0b;
};

struct PhysicsDataExt : public hkpPhysicsData
{
    hkpWorld* CreateWorld(char bRegisterWithMemoryManager) throw();
};

// @fnv 0x00d4c0c0
// pdb: hkpPhysicsData::createWorld | hkpPhysicsData.obj | retail, object-file run extension, low
// pdb params: registerAllAgents
// pdb locals: defaultCinfo, input
hkpWorld* PhysicsDataExt::CreateWorld(char bRegisterWithMemoryManager) throw()
{
    hkpWorldCinfo_View defaultCinfo;
    hkpWorld* world;
    if (this->m_worldCinfo == 0)
    {
        world = ((hkpWorld*)hkpWorld::operator new(0x350))->hkpWorld_hkpWorld(reinterpret_cast<const hkpWorldCinfo*>(&defaultCinfo));
    }
    else
    {
        world = ((hkpWorld*)hkpWorld::operator new(0x350))->hkpWorld_hkpWorld(this->m_worldCinfo);
    }

    if (bRegisterWithMemoryManager)
    {
        InitializeWorld(world->m_collisionDispatcher);
    }

    for (int i = 0; i < this->m_systems.m_iElementCount; ++i)
    {
        world->hkpWorld_addPhysicsSystem(this->m_systems.m_data[i]);
        if (this->m_systems.m_data[i]->vfunc4().val)
        {
            ContactOptions opts;
            opts.m_00 = 0;
            opts.m_01 = 0;
            opts.m_04 = 0;
            opts.m_08 = 1;
            opts.m_09 = 1;
            opts.m_0a = 0;
            RunWithLocalContext(&opts, this->m_systems.m_data[i], world);
        }
    }

    if (this->m_worldCinfo && ((hkpWorldCinfo_View*)this->m_worldCinfo)->m_pCollisionFilter.m_pRetainedObject)
    {
        world->hkpWorld_updateCollisionFilterOnWorld(0, 1);
    }

    return world;
}

namespace fnv_Destroy {
class hkpPhysicsSystemWithContacts
{
  public:
    virtual ~hkpPhysicsSystemWithContacts() throw();
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    static void operator delete(void* p) throw()
    {
        ((hkThreadMemory*)hkMemoryRouter_getInstance())->heap().blockFree(p, static_cast<hkpPhysicsSystemWithContacts*>(p)->m_usMemSizeAndFlags);
    }

    hkpPhysicsSystemWithContacts* Destroy(unsigned int uiFlags) throw();
};

// Runs the destructor and, when bit 0 of uiFlags is set, frees the object through the heap allocator, then returns this.
// @fnv 0x00d4c8e0
// pdb: hkpPhysicsSystemWithContacts::`scalar deleting destructor' | hkpPhysicsData.obj | retail, vtable slot, high
hkpPhysicsSystemWithContacts* hkpPhysicsSystemWithContacts::Destroy(unsigned int uiFlags) throw()
{
    this->hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts();
    if (uiFlags & 1)
        hkpPhysicsSystemWithContacts::operator delete(this);
    return this;
}
}  // namespace fnv_Destroy

extern void* __cdecl hkMemoryRouter_getInstance(void);
extern int hkpPhysicsSystemWithContacts_vtable;
extern void __cdecl ProcessCollisionRecords(void*, void*, void*);
extern void __cdecl ResizeAudioStream(void*, void*, int);

struct D4C2Place
{
};
inline void* operator new(unsigned int, void* p, D4C2Place)
{
    __assume(p != 0);
    return p;
}
inline void operator delete(void*, void*, D4C2Place)
{}

struct BigType
{
    int m_00;
    unsigned short m_04;
    unsigned short m_06;
    void* hkpWorldCinfo_Class(void);
};

struct SmallType
{
    int m_00;
    unsigned short m_04;
    unsigned short m_06;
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
    unsigned char m_40;
    unsigned char m_41;
    unsigned char m_42;
    unsigned char m_43;
    hkArray<void*> m_ppData;
    void hkpPhysicsSystem_View(void);
};

struct ClientType
{
    void hkpWorld_getCinfo(void*);
    void hkpWorld_getWorldAsSystems(void*);
};
struct HostType
{
    int m_00;
    int m_04;
    void* m_08;
    hkArray<SmallType*> m_0c;
    void hkpPhysicsData_populateFromWorld(ClientType*, unsigned char);
};

// Ensures m_08 is allocated, registers client and m_0c, and when value is set allocates a SmallType, calls ProcessCollisionRecords, and appends it to m_0c.
// @fnv 0x00d4c2d0
// src: XBOX_RETAIL_PDB 0x00d4c2d0
// pdb: hkpPhysicsData::populateFromWorld | hkpPhysicsData.obj | retail, upstream name already matches, high
// pdb params: world, saveContactPoints
// pdb locals: assertBuf, ostr, input
void HostType::hkpPhysicsData_populateFromWorld(ClientType* world, unsigned char saveContactPoints)
{
    if (m_08 == 0)
    {
        hkThreadMemory* holder = (hkThreadMemory*)hkMemoryRouter_getInstance();
        BigType* big = (BigType*)holder->allocateChunk(0xF0);
        big->m_04 = 0xF0;
        m_08 = big->hkpWorldCinfo_Class();
    }

    world->hkpWorld_getCinfo(m_08);
    hkArray<SmallType*>* array = &m_0c;
    world->hkpWorld_getWorldAsSystems(array);

    if (saveContactPoints != 0)
    {
        struct Local
        {
            unsigned char m_flag;
            int m_uiFilterValue;
        } local;

        local.m_flag = 0;
        local.m_uiFilterValue = 0;

        hkThreadMemory* holder = (hkThreadMemory*)hkMemoryRouter_getInstance();
        SmallType* small = (SmallType*)holder->allocateChunk(0x50);
        small->m_04 = 0x50;
        small->hkpPhysicsSystem_View();

        small->m_00 = (int)&hkpPhysicsSystemWithContacts_vtable;
        new (&small->m_ppData, D4C2Place()) hkArray<void*>();

        ProcessCollisionRecords(&local, world, small);

        small->m_40 = 0;

        holder = (hkThreadMemory*)hkMemoryRouter_getInstance();
        if (array->m_iElementCount == (array->m_iCapacityState & 0x3fffffff))
        {
            ResizeAudioStream(holder->m_pMemoryAllocator, array, 4);
        }

        new (array->m_data + array->m_iElementCount, D4C2Place()) SmallType*(small);
        array->m_iElementCount++;
    }
}

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);

struct Value
{
    BoolResult bhkRigidBody_IsActive();
};
struct Owner
{
    int unk00;
    int unk04;
    int** m_08;
    int m_0c;
    void hkpPhysicsSystem_removeRigidBody(int i);
};
struct Entity
{
    int unk00;
    int unk04;
    int** m_08;
    int m_0c;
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
    unsigned char m_40;
    void AddShape(int rb);
};
struct OwnerArg
{
    Owner* p;
};
struct ValueArg
{
    Value* p;
};
template <class T> __forceinline int findValue(T* self, Value* value)
{
    int count = ((volatile T*)self)->m_0c;
    for (int i = 0; i < count; ++i)
    {
        if (self->m_08[i] == (int*)value)
            return i;
    }
    return -1;
}
typedef int Owner::*MemberPtr;
// If value is in owner's list but not entity's, sets entity->m_40, calls entity->AddShape(value) and owner->removeRigidBody with the owner index.
// @fnv 0x00d4bf70
// src: XBOX_RETAIL_PDB 0x00d4bf70
// pdb: tryMoveEntity | hkpPhysicsData.obj | retail, upstream name already matches, high
// pdb params: fromSystem, toSystem, entity
static __declspec(noinline) void tryMoveEntity(Owner* fromSystem, Entity* volatile toSystem, MemberPtr valueArg)
{
    Entity* entity = toSystem;
    Value* pValue;
    memcpy(&pValue, &valueArg, 4);
    Value* value = pValue;
    int ownerIndex = findValue(fromSystem, value);
    int entityIndex = findValue(entity, value);
    if (entityIndex == -1 && ownerIndex != -1)
    {
        entity->m_40 = entity->m_40 || value->bhkRigidBody_IsActive().val;
        entity->AddShape((int)value);
        fromSystem->hkpPhysicsSystem_removeRigidBody(ownerIndex);
    }
}
Owner* volatile probeOwner;
Value* volatile probeValue;
Entity* volatile probeEntity;
void probeCaller()
{
    OwnerArg o = {probeOwner};
    ValueArg v = {probeValue};
    tryMoveEntity(o.p, probeEntity, *(MemberPtr*)&v.p);
}



template <typename T, typename Allocator>
__forceinline hkArray<T, Allocator>::~hkArray() throw()
{
    hkMemoryAllocator& alloc = ((hkThreadMemory*)hkMemoryRouter_getInstance())->heap();
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
        alloc.bufFree(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
    m_data = 0;
    m_iCapacityState = 0x80000000;
}

namespace fnv_hkpPhysicsData {
class hkpPhysicsData_View : public hkReferencedObject
{
  public:
    hkReferencedObject* m_pCollisionShape;
    hkArray<hkReferencedObject*> m_children;

    virtual ~hkpPhysicsData_View();
};

// Destructor: calls hkReferencedObject_removeReference on m_pCollisionShape if set and on each element of m_children.
// @fnv 0x00d4c250
// src: XBOX_RETAIL_PDB 0x00d4c250
// pdb: hkpPhysicsData::~hkpPhysicsData | hkpPhysicsData.obj | retail, call graph, high
hkpPhysicsData_View::~hkpPhysicsData_View()
{
    if (m_pCollisionShape)
        m_pCollisionShape->removeReference();
    for (int i = 0; i < m_children.m_iElementCount; i++)
        m_children.m_data[i]->removeReference();
}
}  // namespace fnv_hkpPhysicsData
