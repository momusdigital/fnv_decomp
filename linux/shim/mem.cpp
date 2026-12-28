// Virtual memory with Win32 reserve/commit encodings over mmap, plus the heap calls.
#include <win32/api.h>

#include <malloc.h>
#include <pthread.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <sys/resource.h>
#include <sys/sysinfo.h>
#include <unistd.h>

namespace
{
constexpr size_t kPage = 4096;
constexpr size_t kGranularity = 65536;

struct Reservation
{
    void *base;
    size_t length;
    size_t committed;
    bool released;
};

Reservation g_reservations[512];
pthread_mutex_t g_reservation_lock = PTHREAD_MUTEX_INITIALIZER;

int protection_to_posix(DWORD protection)
{
    switch (protection & 0xff)
    {
    case PAGE_NOACCESS:
        return PROT_NONE;
    case PAGE_READONLY:
        return PROT_READ;
    case PAGE_READWRITE:
    case PAGE_WRITECOPY:
        return PROT_READ | PROT_WRITE;
    case PAGE_EXECUTE:
        return PROT_EXEC;
    case PAGE_EXECUTE_READ:
        return PROT_READ | PROT_EXEC;
    case PAGE_EXECUTE_READWRITE:
    case PAGE_EXECUTE_WRITECOPY:
        return PROT_READ | PROT_WRITE | PROT_EXEC;
    default:
        return PROT_NONE;
    }
}

Reservation *find_reservation(const void *address)
{
    for (auto &entry : g_reservations)
        if (!entry.released && entry.base && (const char *)address >= (const char *)entry.base &&
            (const char *)address < (const char *)entry.base + entry.length)
            return &entry;
    return nullptr;
}
} // namespace

extern "C"
{
    LPVOID __stdcall VirtualAlloc(LPVOID address, SIZE_T size, DWORD type, DWORD protection)
    {
        if (size == 0)
            return nullptr;

        pthread_mutex_lock(&g_reservation_lock);
        Reservation *entry = nullptr;
        for (auto &candidate : g_reservations)
            if (candidate.released || !candidate.base)
            {
                entry = &candidate;
                break;
            }
        if (!entry)
        {
            pthread_mutex_unlock(&g_reservation_lock);
            SetLastError(ERROR_NOT_ENOUGH_MEMORY);
            return nullptr;
        }

        if (type & MEM_RESERVE)
        {
            size_t rounded = (size + kGranularity - 1) & ~(kGranularity - 1);
            bool fixed = address != nullptr;
            void *base = mmap(fixed ? address : nullptr, rounded, PROT_NONE,
                              MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE | (fixed ? MAP_FIXED : 0), -1, 0);
            if (base == MAP_FAILED)
            {
                pthread_mutex_unlock(&g_reservation_lock);
                SetLastError(ERROR_NOT_ENOUGH_MEMORY);
                return nullptr;
            }
            entry->base = base;
            entry->length = rounded;
            entry->committed = 0;
            entry->released = false;
            if (type & MEM_COMMIT)
            {
                size_t bytes = (size + kPage - 1) & ~(kPage - 1);
                if (mprotect(base, bytes, protection_to_posix(protection)) == 0)
                    entry->committed = bytes;
            }
            pthread_mutex_unlock(&g_reservation_lock);
            return base;
        }

        if (type & MEM_COMMIT)
        {
            Reservation *existing = find_reservation(address);
            if (!existing)
            {
                pthread_mutex_unlock(&g_reservation_lock);
                SetLastError(ERROR_INVALID_PARAMETER);
                return nullptr;
            }
            size_t bytes = (size + kPage - 1) & ~(kPage - 1);
            size_t offset = (size_t)((char *)address - (char *)existing->base);
            if (mprotect((char *)existing->base + offset, bytes, protection_to_posix(protection)) != 0)
            {
                pthread_mutex_unlock(&g_reservation_lock);
                SetLastError(ERROR_NOT_ENOUGH_MEMORY);
                return nullptr;
            }
            if (offset + bytes > existing->committed)
                existing->committed = offset + bytes;
            pthread_mutex_unlock(&g_reservation_lock);
            return address;
        }

        pthread_mutex_unlock(&g_reservation_lock);
        SetLastError(ERROR_INVALID_PARAMETER);
        return nullptr;
    }

    BOOL __stdcall VirtualFree(LPVOID address, SIZE_T size, DWORD type)
    {
        pthread_mutex_lock(&g_reservation_lock);
        Reservation *entry = find_reservation(address);
        if (!entry)
        {
            pthread_mutex_unlock(&g_reservation_lock);
            SetLastError(ERROR_INVALID_PARAMETER);
            return FALSE;
        }
        if (type & MEM_RELEASE)
        {
            if (address != entry->base)
            {
                pthread_mutex_unlock(&g_reservation_lock);
                SetLastError(ERROR_INVALID_PARAMETER);
                return FALSE;
            }
            size_t length = entry->length;
            entry->released = true;
            entry->base = nullptr;
            entry->length = 0;
            entry->committed = 0;
            pthread_mutex_unlock(&g_reservation_lock);
            munmap(address, length);
            return TRUE;
        }
        if (type & MEM_DECOMMIT)
        {
            size_t offset = (size_t)((char *)address - (char *)entry->base);
            size_t bytes = (size + kPage - 1) & ~(kPage - 1);
            mprotect((char *)entry->base + offset, bytes, PROT_NONE);
            madvise((char *)entry->base + offset, bytes, MADV_DONTNEED);
            pthread_mutex_unlock(&g_reservation_lock);
            return TRUE;
        }
        pthread_mutex_unlock(&g_reservation_lock);
        return FALSE;
    }

    BOOL __stdcall VirtualProtect(LPVOID address, SIZE_T size, DWORD protection, DWORD *previous)
    {
        if (previous)
            *previous = PAGE_READWRITE;
        size_t bytes = (size + kPage - 1) & ~(kPage - 1);
        return mprotect(address, bytes, protection_to_posix(protection)) == 0;
    }

    BOOL __stdcall VirtualQuery(LPVOID address, void *out, SIZE_T out_size)
    {
        // MEMORY_BASIC_INFORMATION: enough of it for the engine's walkers.
        struct MemoryBasic
        {
            LPVOID BaseAddress;
            LPVOID AllocationBase;
            DWORD AllocationProtect;
            SIZE_T RegionSize;
            DWORD State;
            DWORD Protect;
            DWORD Type;
        };
        auto *info = (MemoryBasic *)out;
        if (out_size < sizeof *info)
            return FALSE;
        pthread_mutex_lock(&g_reservation_lock);
        Reservation *entry = find_reservation(address);
        if (!entry)
        {
            info->BaseAddress = nullptr;
            info->AllocationBase = nullptr;
            info->AllocationProtect = 0;
            info->RegionSize = 0;
            info->State = MEM_FREE;
            info->Protect = PAGE_NOACCESS;
            info->Type = 0;
            pthread_mutex_unlock(&g_reservation_lock);
            return 0;
        }
        size_t offset = (size_t)((char *)address - (char *)entry->base);
        info->BaseAddress = address;
        info->AllocationBase = entry->base;
        info->AllocationProtect = PAGE_READWRITE;
        info->RegionSize = entry->length - offset;
        info->State = offset < entry->committed ? MEM_COMMIT : MEM_RESERVE;
        info->Protect = offset < entry->committed ? PAGE_READWRITE : PAGE_NOACCESS;
        info->Type = MEM_PRIVATE;
        pthread_mutex_unlock(&g_reservation_lock);
        return sizeof *info;
    }

    LPVOID __stdcall VirtualAllocEx(HANDLE, LPVOID address, SIZE_T size, DWORD type, DWORD protection)
    {
        return VirtualAlloc(address, size, type, protection);
    }
    BOOL __stdcall VirtualFreeEx(HANDLE, LPVOID address, SIZE_T size, DWORD type) { return VirtualFree(address, size, type); }

    HANDLE __stdcall GetProcessHeap() { return (HANDLE)(intptr_t)1; }
    HANDLE __stdcall HeapCreate(DWORD, SIZE_T, SIZE_T) { return (HANDLE)(intptr_t)2; }
    #undef HeapAlloc
    LPVOID __stdcall FNV_Win32HeapAlloc(HANDLE, DWORD, SIZE_T size) { return malloc(size); }
    LPVOID __stdcall HeapReAlloc(HANDLE, DWORD, LPVOID block, SIZE_T size) { return realloc(block, size); }
    BOOL __stdcall HeapFree(HANDLE, DWORD, LPVOID block)
    {
        free(block);
        return TRUE;
    }
    BOOL __stdcall HeapDestroy(HANDLE) { return TRUE; }

    void __stdcall GetSystemInfo(LPSYSTEM_INFO info)
    {
        memset(info, 0, sizeof *info);
        info->wProcessorArchitecture = PROCESSOR_ARCHITECTURE_INTEL;
        info->dwPageSize = (DWORD)kPage;
        info->lpMinimumApplicationAddress = (LPVOID)0x10000;
        info->lpMaximumApplicationAddress = (LPVOID)0xc0000000;
        info->dwActiveProcessorMask = 1;
        info->dwNumberOfProcessors = (DWORD)sysconf(_SC_NPROCESSORS_ONLN);
        info->dwProcessorType = 586;
        info->dwAllocationGranularity = (DWORD)kGranularity;
        info->wProcessorLevel = 6;
        info->wProcessorRevision = 0;
    }

    void __stdcall GlobalMemoryStatus(LPMEMORYSTATUS status)
    {
        struct sysinfo info;
        memset(&info, 0, sizeof info);
        sysinfo(&info);
        memset(status, 0, sizeof *status);
        status->dwLength = sizeof *status;
        status->dwTotalPhys = (SIZE_T)info.totalram * info.mem_unit;
        status->dwAvailPhys = (SIZE_T)info.freeram * info.mem_unit;
        status->dwTotalPageFile = (SIZE_T)(info.totalram + info.totalswap) * info.mem_unit;
        status->dwAvailPageFile = (SIZE_T)(info.freeram + info.freeswap) * info.mem_unit;
        status->dwTotalVirtual = 0xc0000000u;
        status->dwAvailVirtual = 0xc0000000u / 2;
        status->dwMemoryLoad = status->dwTotalPhys
                                   ? (DWORD)(100 - (status->dwAvailPhys * 100 / status->dwTotalPhys))
                                   : 0;
    }
} // extern "C"
