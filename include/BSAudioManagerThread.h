#pragma once

#include "BSThread.h"
#include "BSSemaphore_adf080.h"

// pdb: class BSAudioManagerThread, size 0x50 (here 0x4c), bases: BSThread, 3 members
class BSAudioManagerThread : public BSThread
{
public:
    BSAudioManagerThread();
    virtual ~BSAudioManagerThread();
    virtual unsigned int ThreadProc();

    void __thiscall ExitCurrentThread(int, int);
    void ExitThread();
    void Suspended();

    BSAudioManager_BSSemaphore doneSemaphore30;
    unsigned int unk38;
    BSAudioManager_BSSemaphore workSemaphore3c;
    unsigned int unk44;
    bool waiting48;
};
