// gamebryo2.2/corelibs/nisystem/nimemorydefines_decls.h: declares NiMemoryManagerState
#include "../../../../include/NiAllocator.h"

struct NiMemoryManagerState
{
    NiAllocator* allocator;
};
extern NiMemoryManagerState* NiMemManager_ms_pkMemManager; // src: XBOX_RETAIL_PDB 0x83091934 (old: DAT_011f6080)
