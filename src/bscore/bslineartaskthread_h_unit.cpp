#include "../../include/BSLinearTaskThread.h"
#include "../../include/CountingSemaphore.h"

// @fnv 0x008c7720
// src: XBOX_RETAIL_PDB 0x008c7720
// pdb: BSLinearTaskThread::ThreadProc | AILinearTaskThreadManager.obj | retail, upstream name already matches, high
unsigned int BSLinearTaskThread::ThreadProc()
{
    vfn_08();
    while (!stopping)
    {
        reinterpret_cast<CountingSemaphore&>(request).Wait();
        if (stopping)
            break;
        vfn_10();
        reinterpret_cast<CountingSemaphore&>(completion).Signal();
    }
    vfn_0c();
    reinterpret_cast<CountingSemaphore&>(completion).Signal();
    return 0;
}
