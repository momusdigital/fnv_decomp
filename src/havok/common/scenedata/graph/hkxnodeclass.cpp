#include "../../../../../include/hkArray.h"

// src/havok/common/scenedata/graph/hkxnodeclass.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/scenedata/graph/hkxnodeclass.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// Destructor: release every (key, object) entry, free the entry array, then the base part goes.

struct DFD840Allocator
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void ReturnMemory(void* p, int numBytes) throw();
};

struct DFD840MemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    DFD840Allocator* m_pStreamAllocator;

    DFD840Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

extern "C" DFD840MemoryRouter& __cdecl DFD840GetMemoryRouter() throw();

class DFD840ReferencedObject
{
  public:
    void removeReference() throw();
};

class DFD840Base
{
  public:
    ~DFD840Base() throw();
    int m_iData;
};

template <class T> struct DFD840RefPtr
{
    T* m_pRetainedObject;
    ~DFD840RefPtr() throw()
    {
        if (m_pRetainedObject)
            m_pRetainedObject->removeReference();
        m_pRetainedObject = 0;
    }
};

struct DFD840Entry
{
    DFD840Base m_kControlPoint;
    DFD840RefPtr<DFD840ReferencedObject> m_pReferencedObject;
};

template <class T> __forceinline void DFD840Destruct(T* p, int n)
{
    for (int i = 0; i < n; ++i)
        p[i].~T();
}

template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
        DFD840Allocator& alloc = DFD840GetMemoryRouter().heap();
        DFD840Destruct(m_data, m_iElementCount);
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
        m_data = 0;
        m_iCapacityState = 0x80000000;
    
}

class DestroyAttributeGroup_Class : public DFD840Base
{
  public:
    ~DestroyAttributeGroup_Class() throw();

    hkArray<DFD840Entry> m_kEntries;
};

// @fnv 0x00dfd840
// src: GUESS 0x00dfd840 (confidence: low)
// pdb: hkxAttributeGroup::~hkxAttributeGroup | hkxNodeClass.obj | retail, object-file run extension, low
DestroyAttributeGroup_Class::~DestroyAttributeGroup_Class() throw()
{}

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
    void hkxNode();
    CpuObject* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00dfd900
// src: EXE 0x00dfd900
// pdb: hkxNode::`scalar deleting destructor' | hkxNodeClass.obj | retail, vtable slot, high
CpuObject* CpuObject::ScalarDeletingDestructor(unsigned int flags)
{
    hkxNode();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}

namespace fnv_ScalarDeletingDestructor {
struct hkBaseObject_Allocator
{
    virtual void unk00();
    virtual void unk04();
    virtual void ReleaseBlock(void* p, int numBytes);
};

struct hkBaseObject_MemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkBaseObject_Allocator* m_pStreamAllocator;

    hkBaseObject_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

extern "C" hkBaseObject_MemoryRouter& __cdecl hkMemoryRouter_getInstance();

struct hkBaseObject
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkBaseObject();
    virtual ~hkBaseObject();

    static void operator delete(void* p, unsigned int nbytes)
    {
        hkBaseObject* b = static_cast<hkBaseObject*>(p);
        hkMemoryRouter_getInstance().heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};

// @fnv 0x00dfd8d0
// src: EXE 0x00dfd8d0
// pdb: hkxAttributeHolder::`scalar deleting destructor' | hkxNodeClass.obj | retail, vtable slot, high
hkBaseObject::hkBaseObject()
{}
}  // namespace fnv_ScalarDeletingDestructor
