
// src/bsshader/bsshaderproperty_od_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/bsshader/bsshaderproperty.cpp functions whose prologue its flags cannot
// produce (ebp frame in an /O2 unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

#include "bsshaderproperty_decls.h"

#include "../../include/RecursiveSpinLock.h"
extern RecursiveSpinLock ms_kPoolState_011c5f80;
struct PoolMemoryAllocator
{
    static void __cdecl CreateFreeMem();
};
extern void* ms_pFreeList_011c5f58;
struct NiGeometry_AddProperty_Class
{
    unsigned int m_pNext;
    unsigned int m_pInventoryEntryData;
    unsigned int m_pItem2;
};
struct NiGeometry_AddProperty_Class_0043a010
{
    NiGeometry_AddProperty_Class* NiGeometry_AddProperty();
};
// @fnv 0x0043a010
// src: COMMUNITY 0x0043a010
// pdb: MultiBoundMarkerData::Load | MultiBoundMarkerData.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTPointerListBase<NiTPointerAllocator<unsigned int>,BSSoundMessage *>::AddTail
// pdb params: apFile
// pdb locals: bsuccess
NiGeometry_AddProperty_Class* NiGeometry_AddProperty_Class_0043a010::NiGeometry_AddProperty()
{
    ms_kPoolState_011c5f80.Lock(0);
    if (ms_pFreeList_011c5f58 == 0)
        PoolMemoryAllocator::CreateFreeMem();
    NiGeometry_AddProperty_Class* pkNode = (NiGeometry_AddProperty_Class*)ms_pFreeList_011c5f58;
    ms_pFreeList_011c5f58 = (void*)((NiGeometry_AddProperty_Class*)ms_pFreeList_011c5f58)->m_pNext;
    pkNode->m_pItem2 = 0;
    pkNode->m_pNext = 0;
    pkNode->m_pInventoryEntryData = 0;
    ms_kPoolState_011c5f80.Unlock();
    return pkNode;
}
