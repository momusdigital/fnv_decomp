#include "../../../../../include/hkArray.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMemoryRouter.h"


template <class Allocator> inline Allocator& heap(hkMemoryRouter* holder)
{
    return *reinterpret_cast<Allocator*>(holder->m_heap);
}

// src/havok/common/scenedata/attributes/hkxsparselyanimatedenumclass.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/scenedata/attributes/hkxsparselyanimatedenumclass.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct hkxSparselyAnimatedInt_Allocator
{
    virtual ~hkxSparselyAnimatedInt_Allocator();
    virtual void* AllocateMemoryBlock(int numBytes);
    virtual void ReleaseBlock(void* p, int numBytes);
    virtual void* AllocateBufferWithSize(int& reqNumBytesInOut);
    virtual void ReturnMemory(void* p, int numBytes);
};
hkMemoryRouter* hkMemoryRouter_getInstance();
template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
        { hkxSparselyAnimatedInt_Allocator& alloc = heap<hkxSparselyAnimatedInt_Allocator>(hkMemoryRouter_getInstance());
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
        m_data = 0;
        m_iCapacityState = 0x80000000;
     }
    
}
struct hkBaseObject_Base
{
    virtual ~hkBaseObject_Base() throw()
    {}
    int unk04;
};
struct __declspec(novtable) hkxSparselyAnimatedInt : hkBaseObject_Base
{
    hkArray<int> m_kPointA;
    hkArray<int> m_kPointB;
    virtual ~hkxSparselyAnimatedInt() throw();
};
// Destructor for the container: implicitly destroys the two int arrays, which deallocate their buffers through the heap allocator.
// @fnv 0x00dfdb90
// src: XBOX_RETAIL_PDB 0x00dfdb90
// pdb: hkxSparselyAnimatedInt::~hkxSparselyAnimatedInt | hkxSparselyAnimatedEnumClass.obj | retail, call graph (shared callers), high
hkxSparselyAnimatedInt::~hkxSparselyAnimatedInt() throw()
{}

namespace fnv_DestroyOwner {
struct Helper
{
    void hkxSparselyAnimatedInt();
};
struct Owner
{
    int unk00;
    unsigned short unk04;
    unsigned short unk06;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    Owner* DestroyOwner(unsigned int flags);
};
extern hkMemoryRouter* hkMemoryRouter_getInstance();
// Calls hkxSparselyAnimatedInt on this, and if flags has bit 0 set, frees this through the holder's heap using unk04; returns this.
// @fnv 0x00dfdc10
// pdb: hkxSparselyAnimatedInt::`scalar deleting destructor' | hkxSparselyAnimatedEnumClass.obj | retail, vtable slot, high
Owner* Owner::DestroyOwner(unsigned int flags)
{
    ((Helper*)this)->hkxSparselyAnimatedInt();
    if (flags & 1)
    {
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        reinterpret_cast<hkMemoryAllocator*>(holder->m_heap)->blockFree(this, unk04);
    }
    return this;
}
}  // namespace fnv_DestroyOwner

namespace fnv_hkxEnum {
struct hkxEnum_Allocator
{
    virtual ~hkxEnum_Allocator();
    virtual void* AllocateMemoryBlock(int numBytes);
    virtual void ReleaseBlock(void* p, int numBytes);
    virtual void* AllocateBufferWithSize(int& reqNumBytesInOut);
    virtual void ReturnMemory(void* p, int numBytes);
};
hkMemoryRouter* hkMemoryRouter_getInstance();
template <class T> __forceinline void destruct(T* t, int n)
{
    for (int i = 0; i < n; ++i)
        t[i].~T();
}

struct hkxEnum_Str
{
    int unk00;
    ~hkxEnum_Str() throw();
};
struct hkxEnum_Elem
{
    int unk00;
    hkxEnum_Str unk04;
};

} // namespace fnv_hkxEnum
template<> __forceinline hkArray<fnv_hkxEnum::hkxEnum_Elem>::~hkArray()
{
    using namespace fnv_hkxEnum;

        { hkxEnum_Allocator& alloc = heap<hkxEnum_Allocator>(fnv_hkxEnum::hkMemoryRouter_getInstance());
        destruct(m_data, m_iElementCount);
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(fnv_hkxEnum::hkxEnum_Elem));
        m_data = 0;
        m_iCapacityState = 0x80000000;
     }
    
}
namespace fnv_hkxEnum {
struct hkxEnum_Base
{
    virtual ~hkxEnum_Base() throw()
    {}
    int unk04;
};
struct __declspec(novtable) hkxEnum : hkxEnum_Base
{
    hkArray<hkxEnum_Elem> m_ppData;
    virtual ~hkxEnum() throw();
};
// Destructor of hkxEnum; the member array's destructor runs implicitly after this empty body.
// @fnv 0x00dfdc40
// src: XBOX_RETAIL_PDB 0x00dfdc40
// pdb: hkxEnum::~hkxEnum | hkxSparselyAnimatedEnumClass.obj | retail, object-file gap fill, high
hkxEnum::~hkxEnum() throw()
{}
}  // namespace fnv_hkxEnum

namespace fnv_Destroy {
struct Ref
{
    void removeReference();
};
struct Helper
{
    void hkxSparselyAnimatedInt();
};
struct Owner
{
    int unk00;
    unsigned short unk04;
    unsigned short unk06;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    Ref* unk20;
    Owner* Destroy(unsigned int flags);
};
extern hkMemoryRouter* hkMemoryRouter_getInstance();
// Releases the reference at unk20, calls hkxSparselyAnimatedInt, and if flags bit 0 is set frees this through the holder's heap using unk04.
// @fnv 0x00dfdcb0
// pdb: hkxSparselyAnimatedEnum::`scalar deleting destructor' | hkxSparselyAnimatedEnumClass.obj | retail, vtable slot, high
Owner* Owner::Destroy(unsigned int flags)
{
    if (unk20)
        unk20->removeReference();
    unk20 = 0;
    ((Helper*)this)->hkxSparselyAnimatedInt();
    if (flags & 1)
    {
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        reinterpret_cast<hkMemoryAllocator*>(holder->m_heap)->blockFree(this, unk04);
    }
    return this;
}
}  // namespace fnv_Destroy

namespace fnv_ScalarDeletingDestructor {

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

struct hkxEnum_View
{
    int unk00;
    unsigned short m_uSize;
    unsigned short m_u06;

    void hkxEnum();

    hkxEnum_View* ScalarDeletingDestructor(unsigned char acFlags);
    static void operator delete(void* apMemory) throw();
};

// Calls hkxEnum, and if acFlags has bit 0 set, frees this via the hkMemoryAllocator from hkMemoryRouter_getInstance, then returns this.
// @fnv 0x00dfdcf0
// src: EXE 0x00dfdcf0
// pdb: hkxEnum::`scalar deleting destructor' | hkxSparselyAnimatedEnumClass.obj | retail, vtable slot, high
hkxEnum_View* hkxEnum_View::ScalarDeletingDestructor(unsigned char acFlags)
{
    hkxEnum();
    if (acFlags & 1)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        pAllocator->blockFree(this, m_uSize);
    }
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor
