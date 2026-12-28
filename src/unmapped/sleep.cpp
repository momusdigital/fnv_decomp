
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../include/RecursiveSpinLock.h"

struct Sleep_Class
{
    void Lock();
};

// @fnv 0x008691b0
void Sleep_Class::Lock()
{
    ((RecursiveSpinLock*)((char*)this + 0x20))->TryLock();
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
// @fnv 0x0040fca0
// src: XBOX_DEBUG_PDB 0x0040fca0
// pdb: BSSleep | ExtraDataList.obj | debug, upstream name already matches, high
// pdb params: auiMSec
void BSSleep(unsigned long auiMSec)
{
    Sleep(auiMSec);
}
