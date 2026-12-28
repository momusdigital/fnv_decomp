// HANDLE table. Handles are heap pointers; a live-pointer set makes a stale handle detectable, as Win32 does.
#include <fnv_handle.h>

#include <pthread.h>
#include <unistd.h>

namespace
{
constexpr size_t kCapacity = 1 << 16;
FnvHandle *g_live[kCapacity];
pthread_mutex_t g_lock = PTHREAD_MUTEX_INITIALIZER;

size_t slot_of(const void *value) { return ((uintptr_t)value >> 4) & (kCapacity - 1); }

bool live_contains(const void *value)
{
    const size_t start = slot_of(value);
    for (size_t probe = 0; probe < kCapacity; ++probe)
    {
        FnvHandle *entry = g_live[(start + probe) & (kCapacity - 1)];
        if (!entry)
            return false;
        if ((void *)entry == value)
            return true;
    }
    return false;
}

bool live_insert(FnvHandle *handle)
{
    const size_t start = slot_of(handle);
    for (size_t probe = 0; probe < kCapacity; ++probe)
    {
        FnvHandle **slot = &g_live[(start + probe) & (kCapacity - 1)];
        if (!*slot)
        {
            *slot = handle;
            return true;
        }
    }
    return false;
}

void live_remove(FnvHandle *handle)
{
    const size_t start = slot_of(handle);
    for (size_t probe = 0; probe < kCapacity; ++probe)
    {
        FnvHandle **slot = &g_live[(start + probe) & (kCapacity - 1)];
        if (!*slot)
            return;
        if (*slot != handle)
            continue;
        // Backward-shift delete, so lookups of later entries still terminate.
        size_t index = (start + probe) & (kCapacity - 1);
        for (size_t next = 1; next < kCapacity; ++next)
        {
            size_t from = (index + next) & (kCapacity - 1);
            FnvHandle *moved = g_live[from];
            if (!moved)
                break;
            size_t target = slot_of(moved);
            // Only move an entry whose ideal slot is not reachable from its current one without passing index.
            bool reachable = false;
            for (size_t walk = target;; walk = (walk + 1) & (kCapacity - 1))
            {
                if (walk == index)
                    break;
                if (walk == from)
                {
                    reachable = true;
                    break;
                }
            }
            if (!reachable)
                continue;
            g_live[index] = moved;
            g_live[from] = nullptr;
            index = from;
        }
        g_live[index] = nullptr;
        return;
    }
}
} // namespace

namespace fnv
{
FnvHandle *handle_new(FnvHandleKind kind)
{
    auto *handle = new FnvHandle();
    handle->kind = kind;
    pthread_mutex_lock(&g_lock);
    const bool inserted = live_insert(handle);
    pthread_mutex_unlock(&g_lock);
    if (!inserted)
    {
        delete handle;
        return nullptr;
    }
    return handle;
}

FnvHandle *handle_get(HANDLE raw)
{
    const auto value = (uintptr_t)raw;
    if (value == 0 || value == (uintptr_t)-1)
        return nullptr;
    pthread_mutex_lock(&g_lock);
    const bool live = live_contains(raw);
    pthread_mutex_unlock(&g_lock);
    return live ? (FnvHandle *)raw : nullptr;
}

void handle_delete(HANDLE raw)
{
    FnvHandle *handle = handle_get(raw);
    if (!handle)
        return;
    pthread_mutex_lock(&g_lock);
    live_remove(handle);
    pthread_mutex_unlock(&g_lock);
    if (handle->kind == HK_FILE && handle->descriptor >= 0)
        close(handle->descriptor);
    delete handle;
}
} // namespace fnv

extern "C"
{
    BOOL __stdcall CloseHandle(HANDLE handle)
    {
        FnvHandle *object = fnv::handle_get(handle);
        if (!object)
        {
            SetLastError(ERROR_INVALID_HANDLE);
            return FALSE;
        }
        fnv::handle_delete(handle);
        return TRUE;
    }
}
