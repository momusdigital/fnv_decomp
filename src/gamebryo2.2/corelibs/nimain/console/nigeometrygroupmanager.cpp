// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/NiGeometryGroupManager.h"

extern int NiGeometryGroupManager_vtable;
extern int g_pGeometryGroupManager;
void __cdecl _delete(void*, unsigned int);
// Sets the vtable pointer, clears g_pGeometryGroupManager, and if bit 0 of a1 is set deletes this with size 4, then returns this.
// @fnv 0x00a7f840
// src: EXE 0x00a7f840
void* NiGeometryGroupManager::vf00(unsigned int auiFlags)
{
    *(void**)this = (void*)&NiGeometryGroupManager_vtable;
    g_pGeometryGroupManager = 0;
    if (auiFlags & 1)
        _delete(this, 4);
    return this;
}

// @fnv 0x00aa00c0
// src: GUESS 0x00aa00c0 (confidence: high)
bool __stdcall Object_ReturnFalse(int a, int b)
{
    return false;
}
