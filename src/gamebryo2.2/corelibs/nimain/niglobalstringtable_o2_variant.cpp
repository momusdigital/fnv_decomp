
// src/gamebryo2.2/corelibs/nimain/niglobalstringtable_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "niglobalstringtable_decls.h"

struct P03MM
{
    void* Allocate(unsigned int);
};
extern P03MM g_memoryManager;
NiGlobalStringTable* __fastcall NiGlobalStringTable_Constructor(NiGlobalStringTable* allocatedTable);

// @fnv 0x00a5b630
// src: COMMUNITY 0x00a5b630
// pdb: NiGlobalStringTable::_SDMInit | NiGlobalStringTable.obj | retail, upstream name already matches, high
void NiGlobalStringTable__SDMInit()
{
    NiGlobalStringTable* allocatedTable = static_cast<NiGlobalStringTable*>(g_memoryManager.Allocate(0x2100));
    if (allocatedTable)
    {
        NiGlobalStringTable_ms_pkTable = NiGlobalStringTable_Constructor(allocatedTable);
        return;
    }
    NiGlobalStringTable_ms_pkTable = 0;
}
