
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/agent/compoundagent/bvtree/hkpmoppagent.cpp

#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

extern int hkpBvTreeAgent_vftable; // src: EXE 0x010ce8f4 (old: DAT_010ce8f4)
extern int hkBaseObject_vftable; // src: EXE 0x0102e388 (old: DAT_0102e388)

struct hkpBvTreeAgent_View4 // src: XBOX_RETAIL_PDB 0x82a16f60 (old: FUN_00d2f380_cls)
{
    int m_vptr00;
    int unk04;
    int unk08;
    void* m_pData;
    int m_iArrayLength;
    unsigned int m_uCapBits;

    void DestroyArray();
};

// Resets the object's vtable pointers, frees m_pData through the allocator when the capacity flag is clear, then clears the data pointer and capacity.
// @fnv 0x00d2f380
// pdb: hkpBvTreeAgent::~hkpBvTreeAgent | hkpMoppAgent.obj | retail, object-file run extension, low
// pdb note: debug build links it to hkArray<hkpBvTreeAgent::hkpBvAgentEntryInfo,hkContainerHeapAllocator>::clearAndDeallocate
void hkpBvTreeAgent_View4::DestroyArray()
{
    m_vptr00 = (int)&hkpBvTreeAgent_vftable;
    hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
    unsigned int uCapBits = m_uCapBits;
    m_iArrayLength = 0;
    if ((uCapBits & 0x80000000u) == 0)
    {
        // The shared declaration is nonvirtual; this call uses the allocator's fifth vtable slot.
        typedef void (__thiscall* FreeArrayFn)(hkMemoryAllocator*, void*, unsigned int);
        (*reinterpret_cast<FreeArrayFn**>(pAllocator))[4](pAllocator, m_pData, (uCapBits & 0x3fffffffu) * 12);
    }
    m_pData = 0;
    m_uCapBits = 0x80000000u;
    m_vptr00 = (int)&hkBaseObject_vftable;
}
