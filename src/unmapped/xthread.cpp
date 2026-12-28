// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include <windows.h>
struct BSCriticalSection_Lock
{
    CRITICAL_SECTION m_cs;
    void BSCriticalSection_Unlock();
};

// @fnv 0x0082f1f0
// src: XBOX_DEBUG_PDB 0x0082f1f0
// pdb: BSCriticalSection::Unlock | ModelLoader.obj | debug, upstream name already matches, high
void BSCriticalSection_Lock::BSCriticalSection_Unlock()
{
    LeaveCriticalSection(&m_cs);
}
