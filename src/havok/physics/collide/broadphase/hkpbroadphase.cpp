// src/havok/physics/collide/broadphase/hkpbroadphase.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/broadphase/hkpbroadphase.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern char hkpBroadPhase_vtable[];

struct SpawnedObject
{
    unsigned int m_i00;
    unsigned short m_w04;
    void Init();
};

struct InitObject
{
    void* m_pGlobal;
    unsigned short unk04;
    unsigned short m_w06;
    SpawnedObject m_sub;
    unsigned int m_i10;
    InitObject* hkpBroadPhase_hkpBroadPhase();
};

// @fnv 0x00d97010
// src: XBOX_RETAIL_PDB 0x00d97010
// pdb: hkpBroadPhase::hkpBroadPhase | hkpBroadPhase.obj | retail, upstream name already matches, high
InitObject* InitObject::hkpBroadPhase_hkpBroadPhase()
{
    m_w06 = 1;
    m_pGlobal = hkpBroadPhase_vtable;
    SpawnedObject* pSubObject = &m_sub;
    pSubObject->m_i00 = 0xfffffff1u;
    pSubObject->m_w04 = 0x8000;
    m_i10 = 0;
    pSubObject->Init();
    return this;
}

extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* apSection);

struct hkpBroadPhase_unlockImplementation_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void* m_pSection;

    void hkpBroadPhase_unlockImplementation();
};

// @fnv 0x00d97060
// src: XBOX_PDB 0x00d97060
void hkpBroadPhase_unlockImplementation_Class::hkpBroadPhase_unlockImplementation()
{
    LeaveCriticalSection(m_pSection);
}

// enableMultiThreading: thiscall, one stack parameter, /MT /O2 /GS /EHsc /Gy

struct SubObj
{
    unsigned int unk00;
    unsigned int unk04;
    void Reset();
};

class Spawned
{
  public:
    virtual void v00();
    Spawned* hkCriticalSection_ctor(void* a1);
};

class Obj
{
  public:
    virtual void v00();
    virtual Spawned* v04(unsigned int size);
};

struct Holder
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    Obj* m_10;
};

Holder* hkMemoryRouter_getInstance();

class Owner
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    SubObj m_08;
    Spawned* m_10;
    void hkpBroadPhase_enableMultiThreading(void* spinCountForCriticalSection);
};

// @fnv 0x00d97070
// src: XBOX_RETAIL_PDB 0x00d97070
// pdb: hkpBroadPhase::enableMultiThreading | hkpBroadPhase.obj | retail, upstream name already matches, high
// pdb params: spinCountForCriticalSection
void Owner::hkpBroadPhase_enableMultiThreading(void* spinCountForCriticalSection)
{
    if (m_10 == 0)
    {
        Holder* h = hkMemoryRouter_getInstance();
        Obj* obj = h->m_10;
        Spawned* s = obj->v04(0x18);
        m_10 = (s != 0) ? s->hkCriticalSection_ctor(spinCountForCriticalSection) : s;
        m_08.Reset();
    }
}

namespace fnv_ScalarDeletingDestructor {
struct CpuAllocator
{
    virtual void slot00();
    virtual void slot04();
    virtual void Invoke(void* block, unsigned int size);
};
struct CpuAllocatorHolder
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    CpuAllocator* allocator;
};
CpuAllocatorHolder* __cdecl hkMemoryRouter_getInstance();
struct CpuObject
{
    unsigned int unk00;
    unsigned short size;
    void hkpBroadPhase_dtor();
    CpuObject* ScalarDeletingDestructor(unsigned int flags);
};
// Calls hkpBroadPhase::~hkpBroadPhase, then if bit 0 of flags is set, invokes the allocator from hkMemoryRouter_getInstance on this with size, and returns this.
// @fnv 0x00d97100
// src: EXE 0x00d97100
// pdb: hkpBroadPhase::`scalar deleting destructor' | hkpBroadPhase.obj | retail, vtable slot, high
CpuObject* CpuObject::ScalarDeletingDestructor(unsigned int flags)
{
    hkpBroadPhase_dtor();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* apSection);

struct hkpBroadPhase_lockImplementation_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void* m_pSection;

    void hkpBroadPhase_lockImplementation();
};

// @fnv 0x00d97050
// src: XBOX_PDB 0x00d97050
void hkpBroadPhase_lockImplementation_Class::hkpBroadPhase_lockImplementation()
{
    EnterCriticalSection(m_pSection);
}

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* apSection);
extern char hkBaseObject_vtable[];

struct hkpBroadPhase
{
    int m_vptr;
    int unk04;
    int unk08;
    int unk0c;
    void* m_pCs;

    void hkpBroadPhase_dtor();
};

struct FreeAllocator
{
    virtual void v00();
    virtual void v04();
    virtual void Free(void* apMemory, unsigned int auiSize) throw();
};

// Deletes the critical section m_pCs, frees it via the holder's allocator, clears m_pCs, and sets the vtable pointer to hkBaseObject_vtable.
// @fnv 0x00d970c0
// src: XBOX_RETAIL_PDB 0x00d970c0
// pdb: hkpBroadPhase::~hkpBroadPhase | hkpBroadPhase.obj | retail, call graph (shared callers), high
void hkpBroadPhase::hkpBroadPhase_dtor()
{
    m_vptr = (int)&hkpBroadPhase_vtable;
    void* pCs = m_pCs;
    if (pCs != 0)
    {
        DeleteCriticalSection(pCs);
        Holder* pHolder = hkMemoryRouter_getInstance();
        FreeAllocator* pAllocator = reinterpret_cast<FreeAllocator*>(pHolder->m_10);
        pAllocator->Free(pCs, 0x18);
        m_pCs = 0;
    }
    m_vptr = (int)&hkBaseObject_vtable;
}
