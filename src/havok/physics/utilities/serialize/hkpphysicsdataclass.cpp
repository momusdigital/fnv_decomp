// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/serialize/hkpphysicsdataclass.cpp

#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMemoryRouter.h"

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

struct hkpPhysicsData_View2 // src: XBOX_RETAIL_PDB 0x82a31ed0 (old: FUN_00d48370_cls)
{
    int unk00;
    unsigned short m_uSize;
    unsigned short m_u06;

    void FinishObject();

    hkpPhysicsData_View2* ScalarDeletingDestructor(unsigned char acFlags);
    static void operator delete(void* apMemory) throw();
};

// Calls FinishObject, then if acFlags bit 0 is set frees this object through the allocator from FUN_00c85750 using m_uSize, and returns this.
// @fnv 0x00d48370
// src: XBOX_RETAIL_PDB 0x82a31ed0
// pdb: hkpPhysicsData::`scalar deleting destructor' | hkpPhysicsDataClass.obj | retail, vtable slot, high
hkpPhysicsData_View2* hkpPhysicsData_View2::ScalarDeletingDestructor(unsigned char acFlags)
{
    FinishObject();
    if (acFlags & 1)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        pAllocator->blockFree(this, m_uSize);
    }
    return this;
}
