
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/scenedata/mesh/hkxmeshsectionclass.cpp

#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMemoryRouter.h"

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

extern int hkBaseObject_vftable; // src: EXE 0x0102e388 (old: DAT_0102e388)

struct FreeableItem
{
    void hkReferencedObject_removeReference();
};

struct hkxMeshSection_View3 // src: XBOX_RETAIL_PDB 0x82b09278 (old: FUN_00e01f70_cls)
{
    int m_vptr;
    int unk04;
    FreeableItem* m_pObj08;
    FreeableItem** m_ppData0c;
    int m_iCount10;
    unsigned int m_uCapBits14;
    FreeableItem* m_pObj18;
    FreeableItem** m_ppData1c;
    int m_iCount20;
    unsigned int m_uCapBits24;

    void Destroy();
};

// @fnv 0x00e01f70
// pdb: hkxMeshSection::~hkxMeshSection | hkxMeshSectionClass.obj | retail, object-file run extension, low
void hkxMeshSection_View3::Destroy()
{
    hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
    FreeableItem** ppItems = m_ppData1c;
    int iCount = m_iCount20;
    for (int i = 0; i < iCount; ++i)
    {
        if (ppItems[i] != 0)
        {
            ppItems[i]->hkReferencedObject_removeReference();
        }
        ppItems[i] = 0;
    }
    m_iCount20 = 0;
    unsigned int uCapBits = m_uCapBits24;
    if ((uCapBits & 0x80000000u) == 0)
    {
        // Preserve the allocator's original virtual FreeArray slot.
        reinterpret_cast<void (__thiscall*)(hkMemoryAllocator*, void*, unsigned int)>(
            (*reinterpret_cast<void***>(pAllocator))[4])(
                pAllocator, m_ppData1c, (uCapBits & 0x3fffffffu) * 4);
    }
    m_ppData1c = 0;
    *(volatile unsigned int*)&m_uCapBits24 = 0x80000000u;

    FreeableItem* pItem18 = *(FreeableItem* volatile*)&m_pObj18;
    if (pItem18 != 0)
    {
        pItem18->hkReferencedObject_removeReference();
    }
    m_pObj18 = 0;

    pHolder = hkMemoryRouter_getInstance();
    pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
    ppItems = m_ppData0c;
    iCount = m_iCount10;
    for (int j = 0; j < iCount; ++j)
    {
        if (ppItems[j] != 0)
        {
            ppItems[j]->hkReferencedObject_removeReference();
        }
        ppItems[j] = 0;
    }
    m_iCount10 = 0;
    uCapBits = m_uCapBits14;
    if ((uCapBits & 0x80000000u) == 0)
    {
        reinterpret_cast<void (__thiscall*)(hkMemoryAllocator*, void*, unsigned int)>(
            (*reinterpret_cast<void***>(pAllocator))[4])(
                pAllocator, m_ppData0c, (uCapBits & 0x3fffffffu) * 4);
    }
    m_ppData0c = 0;
    *(volatile unsigned int*)&m_uCapBits14 = 0x80000000u;

    FreeableItem* pItem08 = *(FreeableItem* volatile*)&m_pObj08;
    if (pItem08 != 0)
    {
        pItem08->hkReferencedObject_removeReference();
    }
    m_pObj08 = 0;
    m_vptr = (int)&hkBaseObject_vftable;
}

namespace fnv_00e02090 {
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();

struct hkxMeshSection_View // src: XBOX_RETAIL_PDB 0x82b09278 (old: FUN_00e02090)
{
    unsigned short m_u04;
    unsigned short m_u06;
    hkxMeshSection_View();
    virtual ~hkxMeshSection_View();
    static void operator delete(void* apMemory)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        unsigned int uiSize = ((hkxMeshSection_View*)apMemory)->m_u04;
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        // Preserve the allocator's original virtual Free slot.
        reinterpret_cast<void (__thiscall*)(hkMemoryAllocator*, void*, unsigned int)>(
            (*reinterpret_cast<void***>(pAllocator))[2])(pAllocator, apMemory, uiSize);
    }
};

// Constructor that zeroes m_u04 and m_u06.
// @fnv 0x00e02090
// src: XBOX_RETAIL_PDB 0x82b093b8
// pdb: hkxMeshSection::`scalar deleting destructor' | hkxMeshSectionClass.obj | retail, vtable slot, high
hkxMeshSection_View::hkxMeshSection_View()
{
    m_u04 = 0;
    m_u06 = 0;
}
}  // namespace fnv_00e02090
