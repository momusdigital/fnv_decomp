// Synchronisation: the engine's hot core. Encodings and reentrancy follow Win32 exactly.
#include <win32/api.h>

#include <errno.h>
#include <pthread.h>
#include <stdlib.h>

namespace
{
struct Critical
{
    pthread_mutex_t mutex;
};
constexpr DWORD kMaxTls = 1088;
pthread_key_t g_tls[kMaxTls];
bool g_tls_used[kMaxTls];
pthread_mutex_t g_tls_lock = PTHREAD_RECURSIVE_MUTEX_INITIALIZER_NP;
} // namespace

extern "C"
{
    long __stdcall InterlockedIncrement(volatile long *value) { return __sync_add_and_fetch(value, 1); }
    long __stdcall InterlockedDecrement(volatile long *value) { return __sync_sub_and_fetch(value, 1); }
    long __stdcall InterlockedExchange(volatile long *value, long other) { return __sync_lock_test_and_set(value, other); }
    long __stdcall InterlockedExchangeAdd(volatile long *value, long other) { return __sync_fetch_and_add(value, other); }
    long __stdcall InterlockedCompareExchange(volatile long *value, long other, long comparand)
    {
        return __sync_val_compare_and_swap(value, comparand, other);
    }
    PVOID __stdcall InterlockedCompareExchangePointer(PVOID volatile *value, PVOID other, PVOID comparand)
    {
        return __sync_val_compare_and_swap(value, comparand, other);
    }
    PVOID __stdcall InterlockedExchangePointer(PVOID volatile *value, PVOID other)
    {
        return __sync_lock_test_and_set(value, other);
    }

    void __stdcall InitializeCriticalSection(void *raw)
    {
        auto *section = (CRITICAL_SECTION *)raw;
        auto *critical = (Critical *)calloc(1, sizeof(Critical));
        pthread_mutexattr_t attributes;
        pthread_mutexattr_init(&attributes);
        pthread_mutexattr_settype(&attributes, PTHREAD_MUTEX_RECURSIVE);
        pthread_mutex_init(&critical->mutex, &attributes);
        pthread_mutexattr_destroy(&attributes);
        memset(section, 0, sizeof *section);
        section->LockCount = -1;
        section->LockSemaphore = critical;
        section->SpinCount = 0;
    }

    BOOL __stdcall InitializeCriticalSectionAndSpinCount(void *raw, DWORD spins)
    {
        InitializeCriticalSection(raw);
        auto *section = (CRITICAL_SECTION *)raw;
        section->SpinCount = spins;
        return TRUE;
    }

    BOOL __stdcall InitializeCriticalSectionEx(void *raw, DWORD spins, DWORD)
    {
        return InitializeCriticalSectionAndSpinCount(raw, spins);
    }

    void __stdcall DeleteCriticalSection(void *raw)
    {
        auto *section = (CRITICAL_SECTION *)raw;
    auto *critical = (Critical *)section->LockSemaphore;
        if (!critical)
            return;
        pthread_mutex_destroy(&critical->mutex);
        free(critical);
        section->LockSemaphore = nullptr;
    }

    void __stdcall EnterCriticalSection(void *raw)
    {
        auto *section = (CRITICAL_SECTION *)raw;
    auto *critical = (Critical *)section->LockSemaphore;
        pthread_mutex_lock(&critical->mutex);
        ++section->LockCount;
        ++section->RecursionCount;
        section->OwningThread = (HANDLE)(uintptr_t)pthread_self();
    }

    BOOL __stdcall TryEnterCriticalSection(void *raw)
    {
        auto *section = (CRITICAL_SECTION *)raw;
    auto *critical = (Critical *)section->LockSemaphore;
        if (pthread_mutex_trylock(&critical->mutex) != 0)
            return FALSE;
        ++section->LockCount;
        ++section->RecursionCount;
        section->OwningThread = (HANDLE)(uintptr_t)pthread_self();
        return TRUE;
    }

    void __stdcall LeaveCriticalSection(void *raw)
    {
        auto *section = (CRITICAL_SECTION *)raw;
    auto *critical = (Critical *)section->LockSemaphore;
        if (--section->RecursionCount <= 0)
        {
            section->RecursionCount = 0;
            section->OwningThread = nullptr;
        }
        --section->LockCount;
        pthread_mutex_unlock(&critical->mutex);
    }

    DWORD __stdcall SetCriticalSectionSpinCount(void *raw, DWORD spins)
    {
        auto *section = (CRITICAL_SECTION *)raw;
        DWORD old = section->SpinCount;
        section->SpinCount = spins;
        return old;
    }

    DWORD __stdcall TlsAlloc()
    {
        pthread_mutex_lock(&g_tls_lock);
        for (DWORD index = 0; index < kMaxTls; ++index)
        {
            if (g_tls_used[index])
                continue;
            if (pthread_key_create(&g_tls[index], nullptr) != 0)
                break;
            g_tls_used[index] = true;
            pthread_mutex_unlock(&g_tls_lock);
            return index;
        }
        pthread_mutex_unlock(&g_tls_lock);
        return 0xFFFFFFFFu; // TLS_OUT_OF_INDEXES
    }

    BOOL __stdcall TlsFree(DWORD index)
    {
        if (index >= kMaxTls || !g_tls_used[index])
            return FALSE;
        pthread_key_delete(g_tls[index]);
        g_tls_used[index] = false;
        return TRUE;
    }

    LPVOID __stdcall TlsGetValue(DWORD index)
    {
        if (index >= kMaxTls || !g_tls_used[index])
            return nullptr;
        return pthread_getspecific(g_tls[index]);
    }

    BOOL __stdcall TlsSetValue(DWORD index, LPVOID value)
    {
        if (index >= kMaxTls || !g_tls_used[index])
            return FALSE;
        return pthread_setspecific(g_tls[index], value) == 0;
    }
} // extern "C"
