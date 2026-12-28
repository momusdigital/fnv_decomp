// Threads, clocks, error slots and process odds and ends.
#include <win32/api.h>
#include <win32/seh.h>

#include <errno.h>
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

namespace fnv_thread
{
struct Start
{
    LPTHREAD_START_ROUTINE routine;
    LPVOID argument;
    HANDLE handle; // set after creation
    DWORD id;
};
} // namespace fnv_thread

extern "C"
{
    struct Object;

    static __thread DWORD g_last_error = 0;
    static DWORD g_next_thread_id = 4;
    static pthread_mutex_t g_thread_id_lock = PTHREAD_MUTEX_INITIALIZER;

    DWORD __stdcall GetLastError() { return g_last_error; }
    DWORD __stdcall GetLastErrorThread() { return g_last_error; }
    void __stdcall SetLastError(DWORD error) { g_last_error = error; }

    static void *thread_main(void *raw)
    {
        auto *start = (fnv_thread::Start *)raw;
        start->routine(start->argument);
        return nullptr;
    }

    HANDLE __stdcall CreateThread(SECURITY_ATTRIBUTES *, SIZE_T, LPTHREAD_START_ROUTINE routine, LPVOID argument, DWORD,
                                  DWORD *id)
    {
        auto *start = new fnv_thread::Start{routine, argument, nullptr, 0};
        pthread_mutex_lock(&g_thread_id_lock);
        start->id = g_next_thread_id++;
        pthread_mutex_unlock(&g_thread_id_lock);

        pthread_t thread;
        pthread_attr_t attributes;
        pthread_attr_init(&attributes);
        pthread_attr_setstacksize(&attributes, 8u << 20);
        int error = pthread_create(&thread, &attributes, thread_main, start);
        pthread_attr_destroy(&attributes);
        if (error != 0)
        {
            delete start;
            SetLastError(error == EAGAIN ? ERROR_NOT_ENOUGH_MEMORY : ERROR_INVALID_PARAMETER);
            return nullptr;
        }
        start->handle = (HANDLE)start; // the handle value is only used for identity until it is joined
        if (id)
            *id = start->id;
        return (HANDLE)start;
    }

    HANDLE __stdcall GetCurrentThread() { return (HANDLE)(uintptr_t)pthread_self(); }
    DWORD __stdcall GetCurrentThreadId()
    {
        static __thread DWORD id = 0;
        if (!id)
        {
            pthread_mutex_lock(&g_thread_id_lock);
            id = g_next_thread_id++;
            pthread_mutex_unlock(&g_thread_id_lock);
        }
        return id;
    }
    DWORD __stdcall GetCurrentProcessId() { return (DWORD)getpid(); }
    HANDLE __stdcall GetCurrentProcess() { return (HANDLE)(intptr_t)-1; }

    void __stdcall Sleep(DWORD milliseconds)
    {
        if (milliseconds)
            usleep(milliseconds * 1000u);
        else
            sched_yield();
    }
    BOOL __stdcall SwitchToThread() { return sched_yield() == 0; }
    void __stdcall ExitThread(DWORD) { pthread_exit(nullptr); }
    void __stdcall ExitProcess(UINT code) { exit((int)code); }

    DWORD __stdcall GetTickCount()
    {
        struct timespec now;
        clock_gettime(CLOCK_MONOTONIC, &now);
        return (DWORD)(((ULONGLONG)now.tv_sec * 1000u) + ((ULONGLONG)now.tv_nsec / 1000000u));
    }
    ULONGLONG __stdcall GetTickCount64()
    {
        struct timespec now;
        clock_gettime(CLOCK_MONOTONIC, &now);
        return ((ULONGLONG)now.tv_sec * 1000u) + ((ULONGLONG)now.tv_nsec / 1000000u);
    }
    BOOL __stdcall QueryPerformanceCounter(LARGE_INTEGER *value)
    {
        struct timespec now;
        clock_gettime(CLOCK_MONOTONIC, &now);
        value->QuadPart = ((LONGLONG)now.tv_sec * 1000000000LL) + now.tv_nsec;
        return TRUE;
    }
    BOOL __stdcall QueryPerformanceFrequency(LARGE_INTEGER *value)
    {
        value->QuadPart = 1000000000LL;
        return TRUE;
    }

    BOOL __stdcall SetThreadPriority(HANDLE, int) { return TRUE; }
    int __stdcall GetThreadPriority(HANDLE) { return THREAD_PRIORITY_NORMAL; }
    DWORD __stdcall ResumeThread(HANDLE) { return 0; }
    DWORD __stdcall SuspendThread(HANDLE) { return 0; }
    BOOL __stdcall SetThreadAffinityMask(HANDLE, DWORD_PTR) { return TRUE; }

    void __stdcall OutputDebugStringA(LPCSTR text)
    {
        if (text)
            fputs(text, stderr);
    }
    BOOL __stdcall IsDebuggerPresent() { return FALSE; }
    void __stdcall DebugBreak() { raise(SIGTRAP); }

    HMODULE __stdcall GetModuleHandleA(LPCSTR) { return (HMODULE)0; }
    HMODULE __stdcall LoadLibraryA(LPCSTR) { return (HMODULE)0; }
    HMODULE __stdcall LoadLibraryExA(LPCSTR, HANDLE, DWORD) { return (HMODULE)0; }
    FARPROC __stdcall GetProcAddress(HMODULE, LPCSTR) { return nullptr; }
    BOOL __stdcall FreeLibrary(HMODULE) { return TRUE; }
    HANDLE __stdcall GetStdHandle(DWORD which)
    {
        switch (which)
        {
        case STD_OUTPUT_HANDLE:
            return (HANDLE)(intptr_t)1;
        case STD_ERROR_HANDLE:
            return (HANDLE)(intptr_t)2;
        default:
            return (HANDLE)(intptr_t)0;
        }
    }
    BOOL __stdcall SetStdHandle(DWORD, HANDLE) { return TRUE; }

    void __stdcall GetSystemTime(LPSYSTEMTIME out)
    {
        struct timespec now;
        clock_gettime(CLOCK_REALTIME, &now);
        struct tm parts;
        gmtime_r(&now.tv_sec, &parts);
        out->wYear = (WORD)(parts.tm_year + 1900);
        out->wMonth = (WORD)(parts.tm_mon + 1);
        out->wDayOfWeek = (WORD)parts.tm_wday;
        out->wDay = (WORD)parts.tm_mday;
        out->wHour = (WORD)parts.tm_hour;
        out->wMinute = (WORD)parts.tm_min;
        out->wSecond = (WORD)parts.tm_sec;
        out->wMilliseconds = (WORD)(now.tv_nsec / 1000000);
    }
    void __stdcall GetLocalTime(LPSYSTEMTIME out)
    {
        struct timespec now;
        clock_gettime(CLOCK_REALTIME, &now);
        struct tm parts;
        localtime_r(&now.tv_sec, &parts);
        out->wYear = (WORD)(parts.tm_year + 1900);
        out->wMonth = (WORD)(parts.tm_mon + 1);
        out->wDayOfWeek = (WORD)parts.tm_wday;
        out->wDay = (WORD)parts.tm_mday;
        out->wHour = (WORD)parts.tm_hour;
        out->wMinute = (WORD)parts.tm_min;
        out->wSecond = (WORD)parts.tm_sec;
        out->wMilliseconds = (WORD)(now.tv_nsec / 1000000);
    }

    void __stdcall RaiseException(DWORD code, DWORD, DWORD, const ULONG_PTR *)
    {
        fnv_seh::Frame *frame = fnv_seh::top;
        if (!frame)
        {
            fprintf(stderr, "unhandled RaiseException 0x%08x\n", code);
            abort();
        }
        frame->code = code;
        longjmp(frame->jump, 1);
    }
    LPTOP_LEVEL_EXCEPTION_FILTER __stdcall SetUnhandledExceptionFilter(LPTOP_LEVEL_EXCEPTION_FILTER) { return nullptr; }
} // extern "C"
