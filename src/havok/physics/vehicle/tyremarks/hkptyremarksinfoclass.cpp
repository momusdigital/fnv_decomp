
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/vehicle/tyremarks/hkptyremarksinfoclass.cpp

#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMemoryRouter.h"


hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

struct ArrayMember
{
    void* m_pData;
    int m_iArrayLength;
    unsigned int m_uCapacity;

    ~ArrayMember() throw()
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        unsigned int uCapacity = m_uCapacity;
        m_iArrayLength = 0;
        if ((uCapacity & 0x80000000) == 0)
            pAllocator->bufFree(m_pData, (uCapacity & 0x3fffffff) * 0x20);
        m_pData = 0;
        m_uCapacity = 0x80000000;
    }
};

struct SizedBase
{
    virtual void b00();

    unsigned short m_uSize;
    unsigned short m_u06;
    int m_i08;
    int m_i0c;

    virtual ~SizedBase() throw()
    {}
};

struct hkpTyremarksWheel_View : SizedBase // src: EXE 0x010e00cc (old: FUN_00dfc2c0)
{
    ArrayMember m_kArray;

    hkpTyremarksWheel_View();

    // Empty virtual destructor; the m_kArray member's destructor then frees its array through the allocator.
// @fnv 0x00dfc2c0
// src: XBOX_RETAIL_PDB 0x82b01ba8
// pdb: hkpTyremarksWheel::`scalar deleting destructor' | hkpTyremarksInfoClass.obj | retail, vtable slot, high
    virtual ~hkpTyremarksWheel_View() throw()
    {}

    static void operator delete(void* apMemory) throw()
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        pAllocator->blockFree(apMemory, ((hkpTyremarksWheel_View*)apMemory)->m_uSize);
    }
};

hkpTyremarksWheel_View::hkpTyremarksWheel_View()
{
    m_i08 = 0;
}

namespace fnv_00dfc330 {
struct hkpTyremarksInfo_View // src: XBOX_RETAIL_PDB 0x82b01c10 (old: FUN_00dfc330)
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkpTyremarksInfo_View();
    virtual ~hkpTyremarksInfo_View();

    static void operator delete(void* p, unsigned int nbytes)
    {
        hkpTyremarksInfo_View* b = static_cast<hkpTyremarksInfo_View*>(p);
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        pAllocator->blockFree(p, b->m_usMemSizeAndFlags);
    }
};

// Empty default constructor of a class with size/flags and reference count fields.
// @fnv 0x00dfc330
// src: XBOX_RETAIL_PDB 0x82b01c10
// pdb: hkpTyremarksInfo::`scalar deleting destructor' | hkpTyremarksInfoClass.obj | retail, vtable slot, high
hkpTyremarksInfo_View::hkpTyremarksInfo_View()
{}
}  // namespace fnv_00dfc330
