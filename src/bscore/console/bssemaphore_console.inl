
#include "bssemaphore_console_decls.h"

// @fnv 0x0086c6a0
// src: XBOX_DEBUG_PDB 0x0086c6a0
// pdb: BSSemaphore::BSSemaphore | Main.obj | debug, call graph, medium
// pdb params: aiCount, aiMaxCount
CountingSemaphore::CountingSemaphore(int count, int maxCount)
{
    iCount = count;
    m_iMaximumCount = maxCount;
    hSemaphore = g_pfnCreateSemaphoreA(0, iCount, m_iMaximumCount, 0);
}
