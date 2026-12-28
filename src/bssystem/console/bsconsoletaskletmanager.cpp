
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../include/BSTaskletManager.h"
#include "../../../include/MemoryManager.h"

extern int BSTaskletManager_vtable;
extern MemoryManager g_memoryManager;
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
// @fnv 0x00b02780
void* __thiscall BSTaskletManager::Destroy(unsigned int flags)
{
    *(int*)this = (int)&BSTaskletManager_vtable;
    CloseHandle(_0c);
    if (flags & 1)
        g_memoryManager.Deallocate(this);
    return this;
}
