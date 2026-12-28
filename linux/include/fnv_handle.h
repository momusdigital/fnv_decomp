// HANDLE model: one table for every kernel object. Handles are pointers; INVALID_HANDLE_VALUE is -1.
#pragma once

#include <win32/api.h>

#include <pthread.h>

enum FnvHandleKind
{
    HK_SEMAPHORE,
    HK_EVENT,
    HK_MUTEX,
    HK_FILE,
    HK_THREAD,
    HK_FIND
};

struct FnvHandle
{
    FnvHandleKind kind;
    pthread_mutex_t mutex;
    pthread_cond_t cond;
    long count;
    long maximum;
    bool manual;
    bool signalled;
    int descriptor;
    bool finished;
    DWORD thread_id;

    FnvHandle() : kind(HK_SEMAPHORE), count(0), maximum(0), manual(false), signalled(false), descriptor(-1), finished(false),
                  thread_id(0)
    {
        pthread_mutex_init(&mutex, nullptr);
        pthread_cond_init(&cond, nullptr);
    }
    ~FnvHandle()
    {
        pthread_mutex_destroy(&mutex);
        pthread_cond_destroy(&cond);
    }
};

namespace fnv
{
FnvHandle *handle_new(FnvHandleKind kind);
FnvHandle *handle_get(HANDLE handle);
void handle_delete(HANDLE handle);
} // namespace fnv
