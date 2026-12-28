// Smoke test: the compat layer alone must build and behave like Win32 on the seams the engine relies on.
#include <fnv_compat.h>
#include <win32/api.h>

#include <stdio.h>
#include <string.h>

static int failures = 0;
#define CHECK(condition)                                                                                               \
    do                                                                                                                 \
    {                                                                                                                  \
        if (!(condition))                                                                                              \
        {                                                                                                              \
            printf("FAIL %s:%d %s\n", __FILE__, __LINE__, #condition);                                                 \
            ++failures;                                                                                                \
        }                                                                                                              \
    } while (0)

static void check_handles()
{
    HANDLE missing = CreateFileA("/definitely/not/here", GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr);
    CHECK(missing == INVALID_HANDLE_VALUE);
    CHECK(missing != nullptr);
    CHECK(GetLastError() == ERROR_FILE_NOT_FOUND);

    HANDLE file = CreateFileA("linux/build.sh", GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr);
    CHECK(file != INVALID_HANDLE_VALUE);
    char buffer[16] = {};
    DWORD got = 0;
    CHECK(ReadFile(file, buffer, sizeof buffer, &got, nullptr));
    CHECK(got > 0);
    CHECK(CloseHandle(file));
    CHECK(CloseHandle(file) == FALSE);
}

static void check_critical_section()
{
    CRITICAL_SECTION section;
    InitializeCriticalSection(&section);
    EnterCriticalSection(&section);
    CHECK(section.RecursionCount == 1);
    EnterCriticalSection(&section);
    CHECK(section.RecursionCount == 2);
    LeaveCriticalSection(&section);
    CHECK(section.RecursionCount == 1);
    BOOL taken = TryEnterCriticalSection(&section);
    CHECK(taken && section.RecursionCount == 2);
    LeaveCriticalSection(&section);
    LeaveCriticalSection(&section);
    CHECK(section.RecursionCount == 0 && section.OwningThread == nullptr);
    DeleteCriticalSection(&section);
}

static void check_semaphore()
{
    HANDLE semaphore = CreateSemaphoreA(nullptr, 2, 4, nullptr);
    CHECK(semaphore != nullptr);
    CHECK(WaitForSingleObject(semaphore, 0) == WAIT_OBJECT_0);
    CHECK(WaitForSingleObject(semaphore, 0) == WAIT_OBJECT_0);
    CHECK(WaitForSingleObject(semaphore, 0) == WAIT_TIMEOUT);
    LONG previous = 0;
    CHECK(ReleaseSemaphore(semaphore, 3, &previous));
    CHECK(previous == 0);
    CHECK(WaitForSingleObject(semaphore, 0) == WAIT_OBJECT_0);
    CHECK(CloseHandle(semaphore));
}

static void check_pages()
{
    LPVOID region = VirtualAlloc(nullptr, 1u << 20, MEM_RESERVE, PAGE_NOACCESS);
    CHECK(region != nullptr);
    CHECK(VirtualAlloc(region, 4096, MEM_COMMIT, PAGE_READWRITE) == region);
    memset(region, 0xab, 4096);
    CHECK(*(unsigned char *)region == 0xab);
    CHECK(VirtualFree(region, 4096, MEM_DECOMMIT));
    CHECK(VirtualFree(region, 0, MEM_RELEASE));
}

static void check_seh()
{
    int reached = 0;
    fnv_try
    {
        *(volatile int *)0 = 1;
        reached = 1;
    }
    fnv_except (1)
    {
        CHECK(!reached);
        CHECK(_exception_code() == 0xc0000005u);
        return;
    }
    CHECK(false);
}

static void check_crt()
{
    char small[5];
    CHECK(strcpy_s(small, sizeof small, "abcdefgh") != 0);
    CHECK(strcmp(small, "abcd") == 0);
    CHECK(_stricmp("AbC", "aBc") == 0);
}

int main()
{
    check_handles();
    check_critical_section();
    check_semaphore();
    check_pages();
    check_seh();
    check_crt();
    printf(failures ? "smoke: %d failures\n" : "smoke: ok\n", failures);
    return failures != 0;
}
