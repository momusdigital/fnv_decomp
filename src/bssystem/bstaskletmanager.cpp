
// Xbox 360 source path: d:/_fallout3/platforms/common/code/bssystem/bstaskletmanager.cpp

#include "../../include/BSTaskletManagerCallback.h"
#include "../../include/MemoryManager.h"

extern "C" void* __cdecl _DeallocateAlias(void*);
extern int BSTaskletManagerCallback_vftable; // src: EXE 0x010a47b8 (old: DAT_010a47b8)
extern MemoryManager g_memoryManager;

// Sets the vtable to BSTaskletManagerCallback_vftable and, when flags has bit 0 set, deallocates this through g_memoryManager, returning this.
// @fnv 0x00b00e90
void* __thiscall BSTaskletManagerCallback::Destroy(unsigned int flags)
{
    *reinterpret_cast<int**>(this) = &BSTaskletManagerCallback_vftable;
    if (flags & 1)
    {
        g_memoryManager._DeallocateAlias(this);
    }
    return this;
}
