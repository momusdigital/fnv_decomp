#include "../../../../../include/hkArray.h"

// src/havok/common/scenedata/attributes/hkxsparselyanimatedstringclass.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/scenedata/attributes/hkxsparselyanimatedstringclass.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct S__Allocator_Allocator
{
    virtual void unk0();
    virtual void unk4();
    virtual void unk8();
    virtual void unkC();
    virtual void ReturnMemory(void* p, int nbytes);
};

struct S__Allocator_Router
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    S__Allocator_Allocator* m_pStreamAllocator;
    static S__Allocator_Router& hkMemoryRouter_getInstance();
    S__Allocator_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

struct S__Allocator_Ref
{
    void* m_ptr;
    void release_00cb0c00() throw();
    ~S__Allocator_Ref() throw()
    {
        release_00cb0c00();
    }
};

template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
        { S__Allocator_Allocator& alloc = S__Allocator_Router::hkMemoryRouter_getInstance().heap();
        T* p = m_data;
        int n = m_iElementCount;
        for (int i = 0; i < n; i++)
        {
            p[i].~T();
        }
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
        {
            alloc.ReturnMemory(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
        }
        m_data = 0;
        m_iCapacityState = 0x80000000;
     }
    
}

struct hkBaseObject_Base
{
    short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    virtual ~hkBaseObject_Base() throw()
    {}
};

struct __declspec(novtable) S__Allocator_Class : hkBaseObject_Base
{
    hkArray<S__Allocator_Ref> m_refs;
    hkArray<int> m_auiHeaderValues;
    ~S__Allocator_Class() throw();
};

// @fnv 0x00e01900
// pdb: hkxSparselyAnimatedString::~hkxSparselyAnimatedString | hkxSparselyAnimatedStringClass.obj | retail, object-file run extension, low
S__Allocator_Class::~S__Allocator_Class() throw()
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
    void S__Allocator_Class();
    CpuObject* ScalarDeletingDestructor(unsigned int flags);
};
// Calls S__Allocator_Class, then if bit 0 of flags is set, invokes the allocator's virtual method on this with size, and returns this.
// @fnv 0x00e019a0
// src: EXE 0x00e019a0
// pdb: hkxSparselyAnimatedString::`scalar deleting destructor' | hkxSparselyAnimatedStringClass.obj | retail, vtable slot, high
CpuObject* CpuObject::ScalarDeletingDestructor(unsigned int flags)
{
    S__Allocator_Class();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
