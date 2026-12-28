#include "../../../../include/hkArray.h"

// src/havok/common/visualize/hkprocessfactory.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/visualize/hkprocessfactory.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct hkBaseObject_Interface
{
    virtual void unk00();
    virtual void unk04();
    virtual void notify(void*, unsigned short);
};
struct hkBaseObject_Service
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    hkBaseObject_Interface* unk10;
};
hkBaseObject_Service* __cdecl hkMemoryRouter_getInstance();
struct ScalarDeletingDestructor_Class
{
    void* vtable;
    unsigned short unk04;
    void hkProcessFactory_View();
    ScalarDeletingDestructor_Class* ScalarDeletingDestructor(char flags);
};
// Calls hkProcessFactory_View, then if bit 0 of flags is set notifies the service interface with this and unk04, and returns this.
// @fnv 0x00dd9580
// src: EXE 0x00dd9580
// pdb: hkProcessFactory::`scalar deleting destructor' | hkProcessFactory.obj | retail, vtable slot, high
ScalarDeletingDestructor_Class* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(char flags)
{
    hkProcessFactory_View();
    if (flags & 1)
    {
        hkBaseObject_Service* service = hkMemoryRouter_getInstance();
        service->unk10->notify(this, unk04);
    }
    return this;
}

extern char hkProcessFactory_vtable[];

struct hkProcessFactory_Factory
{
    virtual void* unk00();
    virtual void* CreateBuffer(int size);
};

struct hkCriticalSection_Child
{
    void* hkCriticalSection_ctor(int size);
};

class hkProcessFactory_Class
{
  public:
    void* vtable;
    unsigned short unk04;
    unsigned short unk06;
    int unk08;
    int unk0c;
    int unk10;
    unsigned int unk14;
    void* unk18;
    hkProcessFactory_Class* Initialize();
};

// @fnv 0x00dd9460
// src: XBOX_RETAIL_PDB 0x00dd9460
// pdb: hkProcessFactory::hkProcessFactory | hkProcessFactory.obj | retail, object-file gap fill, high
hkProcessFactory_Class* hkProcessFactory_Class::Initialize()
{
    unk06 = 1;
    vtable = hkProcessFactory_vtable;
    unk08 = 0;
    unk0c = 0;
    unk10 = 0;
    unk14 = 0x80000000u;
    hkBaseObject_Service* svc = hkMemoryRouter_getInstance();
    hkProcessFactory_Factory* f = reinterpret_cast<hkProcessFactory_Factory*>(svc->unk10);
    void* pBuffer = f->CreateBuffer(0x18);
    if (pBuffer != 0)
    {
        unk18 = reinterpret_cast<hkCriticalSection_Child*>(pBuffer)->hkCriticalSection_ctor(0x7d0);
    }
    else
    {
        unk18 = 0;
    }
    return this;
}

// CreateFactory
// Creates a process object of type 0x1c through the service's interface
// (vtable slot 4), stamps the type into the object's word at +0x04 and
// then runs the object's initialiser (tail call).
struct MyFactory
{
    void* vtable;
    unsigned short unk04;
    MyFactory* init();
};

struct MyInterface
{
    virtual void* v00();
    virtual MyFactory* v04(unsigned int type);
};

// Gets a service, requests a factory of type 0x1c from its interface, sets the factory's unk04 to 0x1c and returns its init() result.
// @fnv 0x00dd9550
// src: XBOX_RETAIL_PDB 0x00dd9550
// pdb: hkProcessFactorycreate | hkProcessFactory.obj | retail, object-file gap fill, high
MyFactory* hkProcessFactorycreate()
{
    hkBaseObject_Service* service = hkMemoryRouter_getInstance();
    MyInterface* iface = (MyInterface*)service->unk10;
    MyFactory* factory = iface->v04(0x1c);
    factory->unk04 = 0x1c;
    return factory->init();
}

#include <windows.h>
struct hkProcessFactory_Heap
{
    virtual void unk00();
    virtual void unk04();
    virtual void free(void* p, unsigned short size) throw();
    virtual void unk0c();
    virtual void ReturnMemory(void* p, int bytes) throw();
};
inline hkProcessFactory_Heap& hkProcessFactory_Destruct_GetHeap()
{
    return *(hkProcessFactory_Heap*)hkMemoryRouter_getInstance()->unk10;
}

struct hkProcessFactory_Entry_00dd94c0
{
    int unk00;
    int unk04;
    int unk08;
    void release_00cb0c00() throw();
};

typedef hkArrayBase<hkProcessFactory_Entry_00dd94c0> hkProcessFactory_Array;
template<> __forceinline void hkArrayBase<hkProcessFactory_Entry_00dd94c0>::_clearAndDeallocate(hkMemoryAllocator& sharedAlloc)
{
hkProcessFactory_Heap& h = reinterpret_cast<hkProcessFactory_Heap&>(sharedAlloc);

        
        int n = m_iElementCount;
        hkProcessFactory_Entry_00dd94c0* p = m_data;
        for (int i = 0; i < n; i++, p++)
            p->release_00cb0c00();
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            h.ReturnMemory(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(hkProcessFactory_Entry_00dd94c0));
        m_data = 0;
        m_iCapacityState = 0x80000000;
    
}


struct hkBaseObject_Base
{
    unsigned short m_iElementCount;
    virtual ~hkBaseObject_Base() throw()
    {}
};

struct hkProcessFactory_View : hkBaseObject_Base
{
    int unk08;
    hkProcessFactory_Array m_entries;
    CRITICAL_SECTION* m_lock;
    virtual ~hkProcessFactory_View() throw();
};

// Deletes the critical section, calls notify with the lock and 0x18, then clears m_entries.
// @fnv 0x00dd94c0
// src: XBOX_RETAIL_PDB 0x00dd94c0
// pdb: hkProcessFactory::~hkProcessFactory | hkProcessFactory.obj | retail, object-file gap fill, high
hkProcessFactory_View::~hkProcessFactory_View() throw()
{
    CRITICAL_SECTION* lock = m_lock;
    if (lock)
    {
        DeleteCriticalSection(lock);
        hkBaseObject_Service* sv = hkMemoryRouter_getInstance();
        sv->unk10->notify(lock, 0x18);
    }
    m_entries._clearAndDeallocate(reinterpret_cast<hkMemoryAllocator&>(hkProcessFactory_Destruct_GetHeap()));
}

int hkString_strCmp(const char* a, const char* b);

struct hkProcessFactory_Allocator;

struct hkProcessFactory_Router
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    hkProcessFactory_Allocator* m_pStreamAllocator;
    hkProcessFactory_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

struct hkProcessFactory_StringPtr
{
    unsigned int m_pcText;
    void Init_Class_00cb0a60();
    void Assign(const char* s);
    const char* cString() const
    {
        return (const char*)(m_pcText & ~1u);
    }
};

inline int registerProcess_strCmp(const char* a, const char* b)
{
    if (a)
    {
        if (b)
            return hkString_strCmp(a, b);
        return 1;
    }
    return b ? -1 : 0;
}

struct hkProcessFactory_Entry
{
    hkProcessFactory_StringPtr m_name;
    int m_uiFilterValue;
    int m_iOwnerObjectOffset;
};

void hkArrayUtil__reserve(hkProcessFactory_Allocator& mem, void* array, int numElem, int sizeElem);

struct hkProcessFactory_ArrayLocalForm
{ // local form of hkArray: 0x00dd9380 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    hkProcessFactory_Entry* m_data;
    int m_iElementCount;
    int m_iCapacityState;
    int getCapacity() const
    {
        return m_iCapacityState & 0x3fffffff;
    }
    void GrowArrayCapacity(hkProcessFactory_Allocator& alloc, int n)
    {
        if (getCapacity() < n)
        {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil__reserve(alloc, this, newSize, sizeof(hkProcessFactory_Entry));
        }
    }
    hkProcessFactory_Entry& _expandOne(hkProcessFactory_Allocator& alloc)
    {
        int oldsize = m_iElementCount;
        GrowArrayCapacity(alloc, oldsize + 1);
        hkProcessFactory_Entry* e = m_data + m_iElementCount;
        if (e)
            e->m_name.Init_Class_00cb0a60();
        m_iElementCount++;
        return m_data[oldsize];
    }
    hkProcessFactory_Entry& AllocatePair()
    {
        return _expandOne(((hkProcessFactory_Router*)hkMemoryRouter_getInstance())->heap());
    }
};

struct hkProcessFactory
{
    int unk0;
    int unk4;
    int m_nextId;
    hkProcessFactory_ArrayLocalForm m_entries;
    CRITICAL_SECTION* m_lock;
    int hkProcessFactory_registerProcess(const char* viewerName, int creationFunction);
};

// Finds an entry by name or creates one with the supplied value and next owner offset, then returns its owner offset.
// @fnv 0x00dd9380
// src: XBOX_RETAIL_PDB 0x00dd9380
// pdb: hkProcessFactory::registerProcess | hkProcessFactory.obj | retail, upstream name already matches, high
// pdb params: viewerName, creationFunction
// pdb locals: assertBuf, ostr
int hkProcessFactory::hkProcessFactory_registerProcess(const char* viewerName, int creationFunction)
{
    EnterCriticalSection(m_lock);
    hkProcessFactory_Entry* e = 0;
    for (int i = 0; i < m_entries.m_iElementCount; i++)
    {
        if (registerProcess_strCmp(m_entries.m_data[i].m_name.cString(), viewerName) == 0)
        {
            e = &m_entries.m_data[i];
            break;
        }
    }
    if (e == 0)
    {
        e = &m_entries.AllocatePair();
        e->m_name.Assign(viewerName);
        e->m_uiFilterValue = creationFunction;
        e->m_iOwnerObjectOffset = m_nextId++;
    }
    LeaveCriticalSection(m_lock);
    return e->m_iOwnerObjectOffset;
}
