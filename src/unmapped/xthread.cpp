
#include <windows.h>
struct BSCriticalSection_View7 // src: XBOX_DEBUG_PDB 0x82511990 (old: S_0082f1f0_Lock)
{
    CRITICAL_SECTION m_cs;
    void BSCriticalSection_Unlock();
};

// @fnv 0x0082f1f0
// src: XBOX_PDB 0x0082f1f0
// pdb: BSCriticalSection::Unlock | ModelLoader.obj | debug, upstream name already matches, high
void BSCriticalSection_View7::BSCriticalSection_Unlock()
{
    LeaveCriticalSection(&m_cs);
}
