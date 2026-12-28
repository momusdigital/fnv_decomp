#include "../../../../../include/hkArray.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMemoryRouter.h"


// src/havok/common/scenedata/attributes/hkxattributeholder.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/scenedata/attributes/hkxattributeholder.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct hkxAttributeHolder_Allocator
{
    virtual ~hkxAttributeHolder_Allocator();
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
        { hkxAttributeHolder_Allocator& alloc = *reinterpret_cast<hkxAttributeHolder_Allocator*>(hkMemoryRouter_getInstance()->m_heap);
        destruct(m_data, m_iElementCount);
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
        m_data = 0;
        m_iCapacityState = 0x80000000;
     }
    
}
struct hkxAttributeHolder_Elem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    ~hkxAttributeHolder_Elem() throw();
};
struct hkBaseObject_Base
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    virtual ~hkBaseObject_Base() throw()
    {}
};
struct hkxAttributeHolder_View : hkBaseObject_Base
{
    hkArray<hkxAttributeHolder_Elem> m_ppData;
    virtual ~hkxAttributeHolder_View() throw();
};
// Destructor for the container; the array member is destroyed automatically after this body runs.
// @fnv 0x00e3eaa0
// src: XBOX_RETAIL_PDB 0x00e3eaa0
// pdb: hkxAttributeHolder::~hkxAttributeHolder | hkxAttributeHolder.obj | retail, call graph (shared callers), high
hkxAttributeHolder_View::~hkxAttributeHolder_View() throw()
{}

inline void* __cdecl operator new(unsigned int, void* where) throw()
{
    return where;
}

struct S__ArrayLocalForm_Heap;
namespace fnvc_adapt {
hkMemoryRouter& hkMemoryRouter_getInstance();
inline S__ArrayLocalForm_Heap& heap(hkMemoryRouter& holder)
{
    return *reinterpret_cast<S__ArrayLocalForm_Heap*>(holder.m_heap);
}
}
int __cdecl hkArrayUtil__reserve(S__ArrayLocalForm_Heap& mem, void* array, int numElem, int sizeElem);

struct S__ArrayLocalForm_Str
{
    int m_ptr;
    S__ArrayLocalForm_Str();
};

struct S__ArrayLocalForm_Arr8
{
    void* m_data;
    int m_iElementCount;
    int m_iCapacityState;
};

struct S__ArrayLocalForm_Elem
{
    S__ArrayLocalForm_Str m_name;
    S__ArrayLocalForm_Arr8 m_aiIndexedValues;

    S__ArrayLocalForm_Elem(const S__ArrayLocalForm_Elem& o)
    {
        m_aiIndexedValues.m_data = 0;
        m_aiIndexedValues.m_iElementCount = 0;
        m_aiIndexedValues.m_iCapacityState = 0x80000000;
        *this = o;
    }
    ~S__ArrayLocalForm_Elem();
    S__ArrayLocalForm_Elem& operator=(const S__ArrayLocalForm_Elem& o);
};

struct S__ArrayLocalForm_ArrayUtil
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

template <typename T> struct S__ArrayLocalForm_ArrayLocalForm
{ // local form of hkArray: 0x00e3e950 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    S__ArrayLocalForm_ArrayLocalForm() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000)
    {}
    int getCapacity() const
    {
        return m_iCapacityState & 0x3fffffff;
    }

    __forceinline void GrowArrayCapacity(S__ArrayLocalForm_Heap& alloc, int n)
    {
        if (getCapacity() < n)
        {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil__reserve(alloc, this, newSize, sizeof(T));
        }
    }

    __forceinline void _copyFromArray(S__ArrayLocalForm_Heap& alloc, const S__ArrayLocalForm_ArrayLocalForm<T>& a)
    {
        int oldSize = m_iElementCount;
        int newSize = a.m_iElementCount;
        int copiedSize = newSize > oldSize ? oldSize : newSize;

        GrowArrayCapacity(alloc, newSize);

        S__ArrayLocalForm_ArrayUtil::destruct(m_data + newSize, oldSize - newSize);
        S__ArrayLocalForm_ArrayUtil::copy(m_data, a.m_data, copiedSize);
        S__ArrayLocalForm_ArrayUtil::construct(m_data + copiedSize, a.m_data + copiedSize, newSize - copiedSize);

        m_iElementCount = newSize;
    }

    __forceinline S__ArrayLocalForm_ArrayLocalForm& operator=(const S__ArrayLocalForm_ArrayLocalForm& a)
    {
        _copyFromArray(fnvc_adapt::heap(fnvc_adapt::hkMemoryRouter_getInstance()), a);
        return *this;
    }
};

struct S__ArrayLocalForm_RefObj
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    S__ArrayLocalForm_RefObj() : m_sReferenceCount(1)
    {}
    virtual void vfn0();
};

struct hkxAttributeHolder : S__ArrayLocalForm_RefObj
{
    S__ArrayLocalForm_ArrayLocalForm<S__ArrayLocalForm_Elem> m_aiIndexedValues;

    hkxAttributeHolder(const hkxAttributeHolder& o);
    virtual void vfn0();
};

// Copy constructor: copies the element array from o into this object's array.
// @fnv 0x00e3e950
// pdb: hkxAttributeHolder::hkxAttributeHolder | hkxAttributeHolder.obj | retail, object-file run extension, low
// pdb params: other
hkxAttributeHolder::hkxAttributeHolder(const hkxAttributeHolder& o)
{
    m_aiIndexedValues = o.m_aiIndexedValues;
}


namespace fnv_DestroyInterleavedAnimation {

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

struct hkaAnimation_View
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

    void DestroyInterleavedAnimation();
    void hkaAnimation();
};

// @fnv 0x00dfe360
// src: GUESS 0x00dfe360 (confidence: medium)
// pdb: hkaInterleavedUncompressedAnimation::~hkaInterleavedUncompressedAnimation | hkaInterleavedUncompressedAnimationClass.obj | retail, object-file run extension, low
void hkaAnimation_View::DestroyInterleavedAnimation()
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
    hkaAnimation();
}
}  // namespace fnv_DestroyInterleavedAnimation
