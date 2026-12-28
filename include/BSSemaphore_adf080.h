#pragma once

class BSAudioManager_BSSemaphore
{
public:
    long count;
    void* semaphore;

    void Signal();
    void Wait();
};
