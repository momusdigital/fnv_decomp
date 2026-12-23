
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/serialize/hkpdisplaybindingdataclass.cpp

#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/BSAudio.h"


hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

struct RefElem_t
{
    void hkReferencedObject_removeReference();
};

struct RefBase_cls
{
    virtual void a00();
    virtual ~RefBase_cls() throw()
    {}
};

class hkpDisplayBindingData_RigidBody : public RefBase_cls // src: XBOX_RETAIL_PDB 0x82b05ad0 (old: FUN_00dff640_cls)
{
  public:
    unsigned short m_uSize;
    unsigned short m_u06;
    RefElem_t* m_pA;
    RefElem_t* m_pB;

    hkpDisplayBindingData_RigidBody* ScalarDeletingDestructor(unsigned char acFlags);
};

// Releases m_pB and m_pA, destroys the base, and if acFlags bit 0 is set frees this through the allocator with m_uSize.
// @fnv 0x00dff640
// src: XBOX_RETAIL_PDB 0x82b05ad0
// pdb: hkpDisplayBindingData::RigidBody::`scalar deleting destructor' | hkpDisplayBindingDataClass.obj | retail, vtable slot, high
hkpDisplayBindingData_RigidBody* hkpDisplayBindingData_RigidBody::ScalarDeletingDestructor(unsigned char acFlags)
{
    if (m_pB != 0)
    {
        m_pB->hkReferencedObject_removeReference();
    }
    *(RefElem_t* volatile*)&m_pB = 0;
    RefElem_t* pElemA = *(RefElem_t* volatile*)&m_pA;
    if (pElemA != 0)
    {
        pElemA->hkReferencedObject_removeReference();
    }
    bool bShouldFree = (acFlags & 1) != 0;
    m_pA = 0;
    this->RefBase_cls::~RefBase_cls();
    if (bShouldFree)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        pAllocator->blockFree(this, m_uSize);
    }
    return this;
}

namespace fnv_00dff730 {
BSAudio* __cdecl hkMemoryRouter_getInstance();

struct PtrElem
{
    int unk00;
    void Release();
};

extern int hkBaseObject_vftable; // src: EXE 0x0102e388 (old: DAT_0102e388)

struct hkpDisplayBindingData // src: XBOX_RETAIL_PDB 0x82b05c10 (old: FUN_00dff730_cls)
{
    int m_vptr;
    int unk04;
    void** m_pData2;
    int m_iCount2;
    unsigned int m_uCapBits2;
    PtrElem** m_pData1;
    int m_iCount1;
    unsigned int m_uCapBits1;

    void hkpDisplayBindingData_dtor();
};

// Releases and nulls every element of both pointer arrays, frees their storage via the audio allocator, and resets the vtable pointer.
// @fnv 0x00dff730
// src: XBOX_RETAIL_PDB 0x00dff730
// pdb: hkpDisplayBindingData::~hkpDisplayBindingData | hkpDisplayBindingDataClass.obj | retail, object-file gap fill, high
void hkpDisplayBindingData::hkpDisplayBindingData_dtor()
{
    hkMemoryRouter* pHolder = (hkMemoryRouter*)hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
    PtrElem** pData1 = m_pData1;
    int iCount1 = m_iCount1;
    for (int i = 0; i < iCount1; i++)
    {
        if (pData1[i] != 0)
        {
            pData1[i]->Release();
        }
        pData1[i] = 0;
    }
    unsigned int uCapBits1 = m_uCapBits1;
    m_iCount1 = 0;
    if ((uCapBits1 & 0x80000000u) == 0)
    {
        pAllocator->bufFree(m_pData1, (uCapBits1 & 0x3fffffffu) * 4);
    }
    m_pData1 = 0;
    m_uCapBits1 = 0x80000000u;

    hkMemoryRouter* pHolder2 = (hkMemoryRouter*)hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator2 = reinterpret_cast<hkMemoryAllocator*>(pHolder2->m_heap);
    PtrElem** pData2 = (PtrElem**)m_pData2;
    int iCount2 = m_iCount2;
    for (int j = 0; j < iCount2; j++)
    {
        if (pData2[j] != 0)
        {
            pData2[j]->Release();
        }
        pData2[j] = 0;
    }
    unsigned int uCapBits2 = m_uCapBits2;
    m_iCount2 = 0;
    if ((m_uCapBits2 & 0x80000000u) == 0)
    {
        pAllocator2->bufFree(m_pData2, (uCapBits2 & 0x3fffffffu) * 4);
    }
    m_pData2 = 0;
    m_uCapBits2 = 0x80000000u;
    m_vptr = (int)&hkBaseObject_vftable;
}
}  // namespace fnv_00dff730

namespace fnv_00dff810 {
BSAudio* hkMemoryRouter_getInstance();
struct Owner
{
    unsigned int unk00;
    unsigned short size4, unk06;
    void hkpDisplayBindingData_PhysicsSystem_Destructor();
    Owner* hkpDisplayBindingData_PhysicsSystem_ScalarDeletingDestructor(unsigned int flags);
};
// Calls hkpDisplayBindingData_PhysicsSystem_Destructor, and if flags has bit 0 set, releases this via the BSAudio allocator with size4 bytes, then returns this.
// @fnv 0x00dff810
// src: XBOX_RETAIL_PDB 0x82b05d28
// pdb: hkpDisplayBindingData::PhysicsSystem::`scalar deleting destructor' | hkpDisplayBindingDataClass.obj | retail, vtable slot, high
Owner* Owner::hkpDisplayBindingData_PhysicsSystem_ScalarDeletingDestructor(unsigned int flags)
{
    hkpDisplayBindingData_PhysicsSystem_Destructor();
    if (flags & 1u)
    {
        BSAudio* audio = hkMemoryRouter_getInstance();
        unsigned int bytes = size4;
        reinterpret_cast<hkMemoryAllocator*>(((hkMemoryRouter*)audio)->m_heap)->blockFree(this, bytes);
    }
    return this;
}
}  // namespace fnv_00dff810

namespace fnv_00dff840 {
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();
struct CpuObject
{
    unsigned int unk00;
    unsigned short size;
    void hkpDisplayBindingData_dtor();
    CpuObject* hkpDisplayBindingData_ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00dff840
// src: XBOX_RETAIL_PDB 0x82b05d90
// pdb: hkpDisplayBindingData::`scalar deleting destructor' | hkpDisplayBindingDataClass.obj | retail, vtable slot, high
CpuObject* CpuObject::hkpDisplayBindingData_ScalarDeletingDestructor(unsigned int flags)
{
    hkpDisplayBindingData_dtor();
    if (flags & 1)
    {
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        reinterpret_cast<hkMemoryAllocator*>(holder->m_heap)->blockFree(this, size);
    }
    return this;
}
}  // namespace fnv_00dff840
