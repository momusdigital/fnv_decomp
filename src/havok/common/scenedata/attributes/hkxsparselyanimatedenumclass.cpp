#include "../../../../../include/hkArray.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMemoryRouter.h"


template <class Allocator> inline Allocator& heap(hkMemoryRouter* holder)
{
    return *reinterpret_cast<Allocator*>(holder->m_heap);
}

// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/attributes/hkxsparselyanimatedenumclass.cpp

struct S_00dfdb90_Allocator
{
    virtual ~S_00dfdb90_Allocator();
    virtual void* AllocateMemoryBlock(int numBytes);
    virtual void ReleaseBlock(void* p, int numBytes);
    virtual void* AllocateBufferWithSize(int& reqNumBytesInOut);
    virtual void ReturnMemory(void* p, int numBytes);
};
hkMemoryRouter* hkMemoryRouter_getInstance();
template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
        { S_00dfdb90_Allocator& alloc = heap<S_00dfdb90_Allocator>(hkMemoryRouter_getInstance());
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
        m_data = 0;
        m_iCapacityState = 0x80000000;
     }
    
}
struct hkBaseObject_View12 // src: EXE 0x0102e388 (old: S_00dfdb90_Base)
{
    virtual ~hkBaseObject_View12() throw()
    {}
    int unk04;
};
struct __declspec(novtable) hkxSparselyAnimatedInt : hkBaseObject_View12 // src: XBOX_RETAIL_PDB 0x82b037f8 (old: FUN_00dfdb90)
{
    hkArray<int> m_kPointA;
    hkArray<int> m_kPointB;
    virtual ~hkxSparselyAnimatedInt() throw();
};
// Destructor for the container: implicitly destroys the two int arrays, which deallocate their buffers through the heap allocator.
// @fnv 0x00dfdb90
// src: XBOX_RETAIL_PDB 0x82b037f8
// pdb: hkxSparselyAnimatedInt::~hkxSparselyAnimatedInt | hkxSparselyAnimatedEnumClass.obj | retail, call graph (shared callers), high
hkxSparselyAnimatedInt::~hkxSparselyAnimatedInt() throw()
{}

namespace fnv_00dfdc10 {
struct Helper
{
    void hkxSparselyAnimatedInt_Destructor();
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
    ((Helper*)this)->hkxSparselyAnimatedInt_Destructor();
    if (flags & 1)
    {
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        reinterpret_cast<hkMemoryAllocator*>(holder->m_heap)->blockFree(this, unk04);
    }
    return this;
}
}  // namespace fnv_00dfdc10

namespace fnv_00dfdc40 {
struct S_00dfdc40_Allocator
{
    virtual ~S_00dfdc40_Allocator();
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

struct S_00dfdc40_Str
{
    int unk00;
    ~S_00dfdc40_Str() throw();
};
struct S_00dfdc40_Elem
{
    int unk00;
    S_00dfdc40_Str unk04;
};

} // namespace fnv_00dfdc40
template<> __forceinline hkArray<fnv_00dfdc40::S_00dfdc40_Elem>::~hkArray()
{
    using namespace fnv_00dfdc40;

        { S_00dfdc40_Allocator& alloc = heap<S_00dfdc40_Allocator>(fnv_00dfdc40::hkMemoryRouter_getInstance());
        destruct(m_data, m_iElementCount);
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(fnv_00dfdc40::S_00dfdc40_Elem));
        m_data = 0;
        m_iCapacityState = 0x80000000;
     }
    
}
namespace fnv_00dfdc40 {
struct S_00dfdc40_Base
{
    virtual ~S_00dfdc40_Base() throw()
    {}
    int unk04;
};
struct __declspec(novtable) hkxEnum_View : S_00dfdc40_Base // src: XBOX_RETAIL_PDB 0x82b03910 (old: FUN_00dfdc40)
{
    hkArray<S_00dfdc40_Elem> m_ppData;
    virtual ~hkxEnum_View() throw();
};
// Destructor of hkxEnum_View; the member array's destructor runs implicitly after this empty body.
// @fnv 0x00dfdc40
// src: XBOX_RETAIL_PDB 0x82b03910
// pdb: hkxEnum::~hkxEnum | hkxSparselyAnimatedEnumClass.obj | retail, object-file gap fill, high
hkxEnum_View::~hkxEnum_View() throw()
{}
}  // namespace fnv_00dfdc40

namespace fnv_00dfdcb0 {
struct Ref
{
    void removeReference();
};
struct Helper
{
    void hkxSparselyAnimatedInt_Destructor();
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
    ((Helper*)this)->hkxSparselyAnimatedInt_Destructor();
    if (flags & 1)
    {
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        reinterpret_cast<hkMemoryAllocator*>(holder->m_heap)->blockFree(this, unk04);
    }
    return this;
}
}  // namespace fnv_00dfdcb0

namespace fnv_00dfdcf0 {

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

struct hkxEnum // src: XBOX_RETAIL_PDB 0x82b03910 (old: FUN_00dfdcf0_cls)
{
    int unk00;
    unsigned short m_uSize;
    unsigned short m_u06;

    void hkxEnum_Destructor();

    hkxEnum* ScalarDeletingDestructor(unsigned char acFlags);
    static void operator delete(void* apMemory) throw();
};

// Calls hkxEnum_View, and if acFlags has bit 0 set, frees this via the hkMemoryAllocator from FUN_00c85750, then returns this.
// @fnv 0x00dfdcf0
// src: XBOX_RETAIL_PDB 0x82b03a30
// pdb: hkxEnum::`scalar deleting destructor' | hkxSparselyAnimatedEnumClass.obj | retail, vtable slot, high
hkxEnum* hkxEnum::ScalarDeletingDestructor(unsigned char acFlags)
{
    hkxEnum_Destructor();
    if (acFlags & 1)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        pAllocator->blockFree(this, m_uSize);
    }
    return this;
}
}  // namespace fnv_00dfdcf0
