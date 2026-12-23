#include "../../../../../include/hkArray.h"

// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/attributes/hkxsparselyanimatedstringclass.cpp

struct S_00e01900_Allocator
{
    virtual void unk0();
    virtual void unk4();
    virtual void unk8();
    virtual void unkC();
    virtual void ReturnMemory(void* p, int nbytes);
};

struct hkMemoryRouter_View13 // src: XBOX_RETAIL_PDB 0x82953860 (old: S_00e01900_Router)
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    S_00e01900_Allocator* m_pStreamAllocator;
    static hkMemoryRouter_View13& hkMemoryRouter_getInstance();
    S_00e01900_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

struct S_00e01900_Ref
{
    void* m_ptr;
    void Object_UpdateFields_00cb0c00() throw();
    ~S_00e01900_Ref() throw()
    {
        Object_UpdateFields_00cb0c00();
    }
};

template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
        { S_00e01900_Allocator& alloc = hkMemoryRouter_View13::hkMemoryRouter_getInstance().heap();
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

struct hkBaseObject_View15 // src: EXE 0x0102e388 (old: S_00e01900_Base)
{
    short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    virtual ~hkBaseObject_View15() throw()
    {}
};

struct __declspec(novtable) hkxSparselyAnimatedString : hkBaseObject_View15 // src: XBOX_RETAIL_PDB 0x82b088f0 (old: FUN_00e01900)
{
    hkArray<S_00e01900_Ref> m_refs;
    hkArray<int> m_auiHeaderValues;
    ~hkxSparselyAnimatedString() throw();
};

// @fnv 0x00e01900
// src: XBOX_RETAIL_PDB 0x82b088f0
// pdb: hkxSparselyAnimatedString::~hkxSparselyAnimatedString | hkxSparselyAnimatedStringClass.obj | retail, object-file run extension, low
hkxSparselyAnimatedString::~hkxSparselyAnimatedString() throw()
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
    void hkxSparselyAnimatedString_Destructor();
    CpuObject* hkxSparselyAnimatedString_ScalarDeletingDestructor(unsigned int flags);
};
// Calls hkxSparselyAnimatedString, then if bit 0 of flags is set, invokes the allocator's virtual method on this with size, and returns this.
// @fnv 0x00e019a0
// src: XBOX_RETAIL_PDB 0x82b089c8
// pdb: hkxSparselyAnimatedString::`scalar deleting destructor' | hkxSparselyAnimatedStringClass.obj | retail, vtable slot, high
CpuObject* CpuObject::hkxSparselyAnimatedString_ScalarDeletingDestructor(unsigned int flags)
{
    hkxSparselyAnimatedString_Destructor();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
