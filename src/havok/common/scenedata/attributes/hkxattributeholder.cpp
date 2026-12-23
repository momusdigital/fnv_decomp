#include "../../../../../include/hkArray.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMemoryRouter.h"


// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/attributes/hkxattributeholder.cpp

struct S_00e3eaa0_Allocator
{
    virtual ~S_00e3eaa0_Allocator();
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
template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
        { S_00e3eaa0_Allocator& alloc = *reinterpret_cast<S_00e3eaa0_Allocator*>(hkMemoryRouter_getInstance()->m_heap);
        destruct(m_data, m_iElementCount);
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
        m_data = 0;
        m_iCapacityState = 0x80000000;
     }
    
}
struct hkxAttributeGroup_View6 // src: XBOX_RETAIL_PDB 0x82b03368 (old: S_00e3eaa0_Elem)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    ~hkxAttributeGroup_View6() throw();
};
struct hkBaseObject_View16 // src: EXE 0x0102e388 (old: S_00e3eaa0_Base)
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    virtual ~hkBaseObject_View16() throw()
    {}
};
struct hkxAttributeHolder_View6 : hkBaseObject_View16 // src: EXE 0x010e310c (old: FUN_00e3eaa0)
{
    hkArray<hkxAttributeGroup_View6> m_ppData;
    virtual ~hkxAttributeHolder_View6() throw();
};
// Destructor for the container; the array member is destroyed automatically after this body runs.
// @fnv 0x00e3eaa0
// src: XBOX_RETAIL_PDB 0x82b53718
// pdb: hkxAttributeHolder::~hkxAttributeHolder | hkxAttributeHolder.obj | retail, call graph (shared callers), high
hkxAttributeHolder_View6::~hkxAttributeHolder_View6() throw()
{}

inline void* __cdecl operator new(unsigned int, void* where) throw()
{
    return where;
}

struct S_00e3e950_Heap;
namespace fnvc_adapt {
hkMemoryRouter& hkMemoryRouter_getInstance();
inline S_00e3e950_Heap& heap(hkMemoryRouter& holder)
{
    return *reinterpret_cast<S_00e3e950_Heap*>(holder.m_heap);
}
}
int __cdecl hkArrayUtil__reserve(S_00e3e950_Heap& mem, void* array, int numElem, int sizeElem);

struct hkStringPtr_View17 // src: XBOX_RETAIL_PDB 0x82984678 (confidence: medium) (old: S_00e3e950_Str)
{
    int m_ptr;
    hkStringPtr_View17();
};

struct S_00e3e950_Arr8
{
    void* m_data;
    int m_iElementCount;
    int m_iCapacityState;
};

struct hkxAttributeGroup_View5 // src: XBOX_RETAIL_PDB 0x82b03368 (old: S_00e3e950_Elem)
{
    hkStringPtr_View17 m_name;
    S_00e3e950_Arr8 m_aiIndexedValues;

    hkxAttributeGroup_View5(const hkxAttributeGroup_View5& o)
    {
        m_aiIndexedValues.m_data = 0;
        m_aiIndexedValues.m_iElementCount = 0;
        m_aiIndexedValues.m_iCapacityState = 0x80000000;
        *this = o;
    }
    ~hkxAttributeGroup_View5();
    hkxAttributeGroup_View5& operator=(const hkxAttributeGroup_View5& o);
};

struct S_00e3e950_ArrayUtil
{
    template <typename T> static __forceinline void destruct(T* t, int n)
    {
        for (int i = 0; i < n; i++)
        {
            t[i].~T();
        }
    }
    template <typename T> static __forceinline void copy(T* dst, const T* src, int n)
    {
        for (int i = 0; i < n; i++)
        {
            dst[i] = src[i];
        }
    }
    template <typename T> static __forceinline void construct(T* dst, const T* src, int n)
    {
        for (int i = 0; i < n; i++)
        {
            new (dst + i) T(src[i]);
        }
    }
};

template <typename T> struct S_00e3e950_ArrayLocalForm
{ // local form of hkArray: 0x00e3e950 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    S_00e3e950_ArrayLocalForm() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000)
    {}
    int getCapacity() const
    {
        return m_iCapacityState & 0x3fffffff;
    }

    __forceinline void GrowArrayCapacity(S_00e3e950_Heap& alloc, int n)
    {
        if (getCapacity() < n)
        {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil__reserve(alloc, this, newSize, sizeof(T));
        }
    }

    __forceinline void _copyFromArray(S_00e3e950_Heap& alloc, const S_00e3e950_ArrayLocalForm<T>& a)
    {
        int oldSize = m_iElementCount;
        int newSize = a.m_iElementCount;
        int copiedSize = newSize > oldSize ? oldSize : newSize;

        GrowArrayCapacity(alloc, newSize);

        S_00e3e950_ArrayUtil::destruct(m_data + newSize, oldSize - newSize);
        S_00e3e950_ArrayUtil::copy(m_data, a.m_data, copiedSize);
        S_00e3e950_ArrayUtil::construct(m_data + copiedSize, a.m_data + copiedSize, newSize - copiedSize);

        m_iElementCount = newSize;
    }

    __forceinline S_00e3e950_ArrayLocalForm& operator=(const S_00e3e950_ArrayLocalForm& a)
    {
        _copyFromArray(fnvc_adapt::heap(fnvc_adapt::hkMemoryRouter_getInstance()), a);
        return *this;
    }
};

struct S_00e3e950_RefObj
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    S_00e3e950_RefObj() : m_sReferenceCount(1)
    {}
    virtual void vfn0();
};

struct hkxAttributeHolder_View5 : S_00e3e950_RefObj // src: EXE 0x010e310c (old: FUN_00e3e950)
{
    S_00e3e950_ArrayLocalForm<hkxAttributeGroup_View5> m_aiIndexedValues;

    hkxAttributeHolder_View5(const hkxAttributeHolder_View5& o);
    virtual void vfn0();
};

// Copy constructor: copies the element array from o into this object's array.
// @fnv 0x00e3e950
// src: XBOX_RETAIL_PDB 0x82b535c0
// pdb: hkxAttributeHolder::hkxAttributeHolder | hkxAttributeHolder.obj | retail, object-file run extension, low
// pdb params: other
hkxAttributeHolder_View5::hkxAttributeHolder_View5(const hkxAttributeHolder_View5& o)
{
    m_aiIndexedValues = o.m_aiIndexedValues;
}


namespace fnv_00dfe360 {

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

struct hkaInterleavedUncompressedAnimation_View // src: XBOX_RETAIL_PDB 0x82b04060 (old: FUN_00dfe360_cls)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    void* m_pData2;
    int m_iCount2;
    unsigned int m_uCapBits2;
    void* m_pData1;
    int m_iCount1;
    unsigned int m_uCapBits1;

    void hkaInterleavedUncompressedAnimation_Destructor();
    void hkaAnimation_Destructor();
};

// @fnv 0x00dfe360
// src: XBOX_RETAIL_PDB 0x82b04060
// pdb: hkaInterleavedUncompressedAnimation::~hkaInterleavedUncompressedAnimation | hkaInterleavedUncompressedAnimationClass.obj | retail, object-file run extension, low
void hkaInterleavedUncompressedAnimation_View::hkaInterleavedUncompressedAnimation_Destructor()
{
    hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
    unsigned int uCapBits1 = m_uCapBits1;
    m_iCount1 = 0;
    if ((uCapBits1 & 0x80000000u) == 0)
    {
        pAllocator->bufFree(m_pData1, (uCapBits1 & 0x3fffffffu) * 4);
    }
    m_pData1 = 0;
    m_uCapBits1 = 0x80000000u;

    hkMemoryRouter* pHolder2 = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator2 = reinterpret_cast<hkMemoryAllocator*>(pHolder2->m_heap);
    unsigned int uCapBits2 = m_uCapBits2;
    m_iCount2 = 0;
    if ((uCapBits2 & 0x80000000u) == 0)
    {
        pAllocator2->bufFree(m_pData2, (uCapBits2 & 0x3fffffffu) * 48);
    }
    m_pData2 = 0;
    m_uCapBits2 = 0x80000000u;
    hkaAnimation_Destructor();
}
}  // namespace fnv_00dfe360
