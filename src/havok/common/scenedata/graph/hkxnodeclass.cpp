#include "../../../../../include/hkArray.h"

// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/graph/hkxnodeclass.cpp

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

class hkReferencedObject_View19 // src: XBOX_RETAIL_PDB 0x8295f080 (old: DFD840ReferencedObject)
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
    DFD840RefPtr<hkReferencedObject_View19> m_pReferencedObject;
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

class hkxAttributeGroup_View4 : public DFD840Base // src: XBOX_RETAIL_PDB 0x82b03368 (old: FUN_00dfd840)
{
  public:
    ~hkxAttributeGroup_View4() throw();

    hkArray<DFD840Entry> m_kEntries;
};

// @fnv 0x00dfd840
// src: XBOX_RETAIL_PDB 0x82b03368
// pdb: hkxAttributeGroup::~hkxAttributeGroup | hkxNodeClass.obj | retail, object-file run extension, low
hkxAttributeGroup_View4::~hkxAttributeGroup_View4() throw()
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
    void hkxNode_Destructor();
    CpuObject* hkxNode_ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00dfd900
// src: XBOX_RETAIL_PDB 0x82b03478
// pdb: hkxNode::`scalar deleting destructor' | hkxNodeClass.obj | retail, vtable slot, high
CpuObject* CpuObject::hkxNode_ScalarDeletingDestructor(unsigned int flags)
{
    hkxNode_Destructor();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}

namespace fnv_00dfd8d0 {
struct FUN_00dfd8d0_Allocator
{
    virtual void unk00();
    virtual void unk04();
    virtual void ReleaseBlock(void* p, int numBytes);
};

struct FUN_00dfd8d0_MemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    FUN_00dfd8d0_Allocator* m_pStreamAllocator;

    FUN_00dfd8d0_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

extern "C" FUN_00dfd8d0_MemoryRouter& __cdecl hkMemoryRouter_getInstance();

struct hkxAttributeHolder_View // src: XBOX_RETAIL_PDB 0x82b03410 (old: FUN_00dfd8d0)
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkxAttributeHolder_View();
    virtual ~hkxAttributeHolder_View();

    static void operator delete(void* p, unsigned int nbytes)
    {
        hkxAttributeHolder_View* b = static_cast<hkxAttributeHolder_View*>(p);
        hkMemoryRouter_getInstance().heap().ReleaseBlock(p, b->m_usMemSizeAndFlags);
    }
};

// @fnv 0x00dfd8d0
// src: XBOX_RETAIL_PDB 0x82b03410
// pdb: hkxAttributeHolder::`scalar deleting destructor' | hkxNodeClass.obj | retail, vtable slot, high
hkxAttributeHolder_View::hkxAttributeHolder_View()
{}
}  // namespace fnv_00dfd8d0
