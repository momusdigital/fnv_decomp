
// src/bsshader/bsshaderproperty_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "bsshaderproperty_decls.h"

#include "../../include/RecursiveSpinLock.h"
extern RecursiveSpinLock NiTAbstractPoolAllocator_ms_kSpinLock; // src: XBOX_RETAIL_PDB 0x8306350c (old: g_011c5f80)
struct PoolMemoryAllocator
{
    static void __cdecl CreateFreeMem();
};
extern void* NiTAbstractPoolAllocator_ms_pkFreeMem; // src: XBOX_RETAIL_PDB 0x83063518 (old: DAT_011c5f58)
struct FUN_0043a010_t
{
    unsigned int m_pNext;
    unsigned int m_pInventoryEntryData;
    unsigned int m_pItem2;
};
struct NiTPointerAllocator_View3 // src: XBOX_RETAIL_PDB 0x8221c658 (old: FUN_0043a010_shell)
{
    FUN_0043a010_t* NiGeometry_AddProperty();
};
// @fnv 0x0043a010
// src: COMMUNITY 0x0043a010
// pdb: MultiBoundMarkerData::Load | MultiBoundMarkerData.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTPointerListBase<NiTPointerAllocator<unsigned int>,BSSoundMessage *>::AddTail
// pdb params: apFile
// pdb locals: bsuccess
FUN_0043a010_t* NiTPointerAllocator_View3::NiGeometry_AddProperty()
{
    NiTAbstractPoolAllocator_ms_kSpinLock.Lock(0);
    if (NiTAbstractPoolAllocator_ms_pkFreeMem == 0)
        PoolMemoryAllocator::CreateFreeMem();
    FUN_0043a010_t* pkNode = (FUN_0043a010_t*)NiTAbstractPoolAllocator_ms_pkFreeMem;
    NiTAbstractPoolAllocator_ms_pkFreeMem = (void*)((FUN_0043a010_t*)NiTAbstractPoolAllocator_ms_pkFreeMem)->m_pNext;
    pkNode->m_pItem2 = 0;
    pkNode->m_pNext = 0;
    pkNode->m_pInventoryEntryData = 0;
    NiTAbstractPoolAllocator_ms_kSpinLock.Unlock();
    return pkNode;
}
