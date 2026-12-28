#include "../../../../../include/hkArray.h"

// src/havok/common/serialize/serialize/hkrelocationinfo.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/serialize/serialize/hkrelocationinfo.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/hkMemoryRouter.h"

hkMemoryRouter* hkMemoryRouter_getInstance();

struct hkRelocationInfo_Alloc
{
    virtual void unk0();
    virtual void unk4();
    virtual void ReleaseBlock(void* p, int n);
    virtual void unkc();
    virtual void ReturnMemory(void* p, int n);
};
struct hkRelocationInfo_Base
{
    int unk0;
    int unk4;
    int unk8;
    int unkc;
    ~hkRelocationInfo_Base() throw();
};
struct hkStorageStringMap_int_hkContainerHeapAllocator : hkRelocationInfo_Base
{
    void hkStorageStringMap_int_struct_hkContainerHeapAllocator_clear() throw();
    ~hkStorageStringMap_int_hkContainerHeapAllocator() throw()
    {
        hkStorageStringMap_int_struct_hkContainerHeapAllocator_clear();
    }
    void operator delete(void* p, unsigned int n)
    {
        reinterpret_cast<hkRelocationInfo_Alloc*>((&hkMemoryRouter_getInstance()->heap()))->ReleaseBlock(p, n);
    }
};

template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
        { hkRelocationInfo_Alloc& a = *reinterpret_cast<hkRelocationInfo_Alloc*>((&hkMemoryRouter_getInstance()->heap()));
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            a.ReturnMemory(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
        m_data = 0;
        m_iCapacityState = 0x80000000;
     }
    
}

struct hkRelocationInfo_8
{
    int unk0;
    int unk4;
};
struct hkRelocationInfo_16
{
    int unk0;
    int unk4;
    int unk8;
    int unkc;
};

struct hkRelocationInfo
{
    hkArray<hkRelocationInfo_8> m_a0;
    hkArray<hkRelocationInfo_16> m_ac;
    hkArray<hkRelocationInfo_8> m_a18;
    hkArray<hkRelocationInfo_8> m_a24;
    hkStorageStringMap_int_hkContainerHeapAllocator* m_obj;
    ~hkRelocationInfo() throw();
};

// Destructor that deletes the owned m_obj object; the array members are destroyed automatically afterwards.
// @fnv 0x00e028e0
// src: XBOX_RETAIL_PDB 0x00e028e0
// pdb: hkRelocationInfo::~hkRelocationInfo | hkRelocationInfo.obj | retail, call graph, high
hkRelocationInfo::~hkRelocationInfo() throw()
{
    delete m_obj;
}

struct hkStorageStringMap_int_hkContainerHeapAllocator_View
{
    unsigned int hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getIterator();
    unsigned int GetEntry(unsigned int a1);
    unsigned int FindNextUsedSlot(unsigned int a1);
    void SetBoolFromThreshold(unsigned char* apFlag, unsigned int a1);
    unsigned int ClearEntries();

    unsigned int hkStorageStringMap_int_struct_hkContainerHeapAllocator_clear();
};

void CallSwappedArgs(unsigned int a1, int a2);

// Iterates handles from hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getIterator, passing each item with the holder's allocator to CallSwappedArgs, then returns ClearEntries().
// @fnv 0x00e029d0
// src: XBOX_RETAIL_PDB 0x00e029d0
// pdb: hkStorageStringMap<int,hkContainerHeapAllocator>::clear | hkRelocationInfo.obj | retail, call graph, high
unsigned int hkStorageStringMap_int_hkContainerHeapAllocator_View::hkStorageStringMap_int_struct_hkContainerHeapAllocator_clear()
{
    unsigned int handle = hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_getIterator();
    {
        unsigned char flag;
        SetBoolFromThreshold(&flag, handle);
        if (flag != 0)
        {
            do
            {
                unsigned int item = GetEntry(handle);
                hkMemoryRouter* pAllocHolder = hkMemoryRouter_getInstance();
                CallSwappedArgs(item, reinterpret_cast<int>((&pAllocHolder->heap())));
                handle = FindNextUsedSlot(handle);
                SetBoolFromThreshold(&flag, handle);
            } while (flag != 0);
        }
    }
    return ClearEntries();
}
