#include "../../../../include/MemoryManager.h"
// src/gamebryo2.2/corelibs/nisystem/bsniallocator_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nisystem/bsniallocator.cpp

void* _memmove(void* dst, const void* src, unsigned int n);
void* _realloc(void* ptr, unsigned int size);

struct MemoryManager_View39 // src: XBOX_RETAIL_PDB 0x8223b4a8 (old: FUN_00aa4200_Helper)
{
    void* _MemoryManager_Reallocate(void* old, unsigned int size, unsigned int a, unsigned int b, unsigned int c);
};

// @fnv 0x00aa4200
// src: COMMUNITY 0x00aa4200
// pdb: MemoryManager::Reallocate | MemoryManager.obj | debug, object-file gap fill, medium
// pdb params: apMem, aSize, apFileName, aiLine, apFunction
// pdb locals: ioldaSize, pmem
void* MemoryManager_View39::_MemoryManager_Reallocate(void* old, unsigned int size, unsigned int a, unsigned int b, unsigned int c)
{
    void* result2 = 0;
    unsigned int oldSize;
    oldSize = ((MemoryManager*)this)->Size(old);
    if (oldSize)
    {
        result2 = ((MemoryManager*)this)->Allocate(size);
        if (oldSize > size)
            oldSize = size;
        _memmove(result2, old, oldSize);
        ((MemoryManager*)this)->Deallocate(old);
    }
    else
    {
        void* tmp = old;
        tmp = _realloc(tmp, size);
        result2 = tmp;
    }
    return result2;
}
