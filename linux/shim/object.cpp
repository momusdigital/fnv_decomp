// Semaphores, events, mutexes and waits. Encodings follow Win32.
#include <fnv_handle.h>

#include <errno.h>
#include <time.h>

extern "C"
{
    HANDLE __stdcall CreateSemaphoreA(SECURITY_ATTRIBUTES *, LONG initial, LONG maximum, LPCSTR)
    {
        if (maximum <= 0 || initial < 0 || initial > maximum)
        {
            SetLastError(ERROR_INVALID_PARAMETER);
            return nullptr;
        }
        FnvHandle *handle = fnv::handle_new(HK_SEMAPHORE);
        handle->count = initial;
        handle->maximum = maximum;
        return (HANDLE)handle;
    }

    HANDLE __stdcall CreateSemaphoreW(SECURITY_ATTRIBUTES *, LONG initial, LONG maximum, LPCWSTR)
    {
        return CreateSemaphoreA(nullptr, initial, maximum, nullptr);
    }

    HANDLE __stdcall CreateEventA(SECURITY_ATTRIBUTES *, BOOL manual, BOOL initial, LPCSTR)
    {
        FnvHandle *handle = fnv::handle_new(HK_EVENT);
        handle->manual = manual != FALSE;
        handle->signalled = initial != FALSE;
        return (HANDLE)handle;
    }

    HANDLE __stdcall CreateMutexA(SECURITY_ATTRIBUTES *, BOOL, LPCSTR) { return (HANDLE)fnv::handle_new(HK_MUTEX); }

    BOOL __stdcall ReleaseSemaphore(HANDLE raw, LONG release, LONG *previous)
    {
        FnvHandle *handle = fnv::handle_get(raw);
        if (!handle || handle->kind != HK_SEMAPHORE)
        {
            SetLastError(ERROR_INVALID_PARAMETER);
            return FALSE;
        }
        pthread_mutex_lock(&handle->mutex);
        if (previous)
            *previous = handle->count;
        handle->count += release;
        if (handle->count > handle->maximum)
            handle->count = handle->maximum;
        pthread_cond_broadcast(&handle->cond);
        pthread_mutex_unlock(&handle->mutex);
        return TRUE;
    }

    BOOL __stdcall SetEvent(HANDLE raw)
    {
        FnvHandle *handle = fnv::handle_get(raw);
        if (!handle || handle->kind != HK_EVENT)
        {
            SetLastError(ERROR_INVALID_PARAMETER);
            return FALSE;
        }
        pthread_mutex_lock(&handle->mutex);
        handle->signalled = true;
        pthread_cond_broadcast(&handle->cond);
        pthread_mutex_unlock(&handle->mutex);
        return TRUE;
    }

    BOOL __stdcall ResetEvent(HANDLE raw)
    {
        FnvHandle *handle = fnv::handle_get(raw);
        if (!handle || handle->kind != HK_EVENT)
        {
            SetLastError(ERROR_INVALID_PARAMETER);
            return FALSE;
        }
        pthread_mutex_lock(&handle->mutex);
        handle->signalled = false;
        pthread_mutex_unlock(&handle->mutex);
        return TRUE;
    }

    static DWORD wait_one(FnvHandle *handle, DWORD milliseconds)
    {
        if (handle->kind == HK_THREAD)
        {
            if (milliseconds == INFINITE)
            {
                while (!handle->finished)
                    usleep(1000);
                return WAIT_OBJECT_0;
            }
            for (DWORD waited = 0; waited < milliseconds && !handle->finished; ++waited)
                usleep(1000);
            return handle->finished ? WAIT_OBJECT_0 : WAIT_TIMEOUT;
        }

        pthread_mutex_lock(&handle->mutex);
        for (;;)
        {
            bool ready = false;
            if (handle->kind == HK_SEMAPHORE && handle->count > 0)
            {
                --handle->count;
                ready = true;
            }
            else if (handle->kind == HK_EVENT && handle->signalled)
            {
                if (!handle->manual)
                    handle->signalled = false;
                ready = true;
            }
            else if (handle->kind == HK_MUTEX)
            {
                ready = true;
            }
            if (ready)
            {
                pthread_mutex_unlock(&handle->mutex);
                return WAIT_OBJECT_0;
            }
            if (milliseconds == INFINITE)
            {
                pthread_cond_wait(&handle->cond, &handle->mutex);
                continue;
            }
            struct timespec deadline;
            clock_gettime(CLOCK_REALTIME, &deadline);
            deadline.tv_sec += milliseconds / 1000;
            deadline.tv_nsec += (long)(milliseconds % 1000) * 1000000L;
            if (deadline.tv_nsec >= 1000000000L)
            {
                ++deadline.tv_sec;
                deadline.tv_nsec -= 1000000000L;
            }
            if (pthread_cond_timedwait(&handle->cond, &handle->mutex, &deadline) == ETIMEDOUT)
            {
                pthread_mutex_unlock(&handle->mutex);
                return WAIT_TIMEOUT;
            }
        }
    }

    DWORD __stdcall WaitForSingleObject(HANDLE raw, DWORD milliseconds)
    {
        FnvHandle *handle = fnv::handle_get(raw);
        if (!handle)
        {
            SetLastError(ERROR_INVALID_PARAMETER);
            return WAIT_FAILED;
        }
        return wait_one(handle, milliseconds);
    }

    DWORD __stdcall WaitForMultipleObjects(DWORD count, const HANDLE *handles, BOOL wait_all, DWORD milliseconds)
    {
        const DWORD start = GetTickCount();
        for (DWORD index = 0; index < count; ++index)
        {
            DWORD remaining = INFINITE;
            if (milliseconds != INFINITE)
            {
                const DWORD spent = GetTickCount() - start;
                if (spent >= milliseconds)
                    return WAIT_TIMEOUT;
                remaining = milliseconds - spent;
            }
            const DWORD result = WaitForSingleObject(handles[index], wait_all ? remaining : 0);
            if (wait_all)
            {
                if (result != WAIT_OBJECT_0)
                    return result;
            }
            else if (result == WAIT_OBJECT_0)
            {
                return WAIT_OBJECT_0 + index;
            }
        }
        return wait_all ? WAIT_OBJECT_0 : WaitForSingleObject(handles[0], milliseconds);
    }
}
