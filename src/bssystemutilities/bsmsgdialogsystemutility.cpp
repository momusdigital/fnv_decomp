// Xbox 360 source path: d:/_fallout3/platforms/common/code/bssystemutilities/bsmsgdialogsystemutility.cpp

#include "../../include/MemoryManagerGlobals.h"
MemoryManager g_memoryManager;

struct BSMsgDialogSystemUtility // src: XBOX_RETAIL_PDB 0x82825fc8 (confidence: medium) (old: FUN_00af3440_shell)
{
    void __thiscall SetVirtualTable_00af3420();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls FUN_00af3420, then if bit 0 of flags is set deallocates this via g_memoryManager, and returns this.
// @fnv 0x00af3440
// src: XBOX_RETAIL_PDB 0x82825fc8 (confidence: medium)
void* BSMsgDialogSystemUtility::ScalarDeletingDestructor(unsigned int flags)
{
    SetVirtualTable_00af3420();
    if (flags & 1)
        g_memoryManager._DeallocateAlias(this);
    return this;
}
