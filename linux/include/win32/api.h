// Win32 API declarations the reference tree imports. Bodies: linux/shim/.
// Rules: signatures match what the units assert, encodings match Win32 (see docs in linux/README.md).
#pragma once
#include <win32/windows.h>

typedef short SHORT;
typedef unsigned int MMRESULT;
struct HMONITOR__;
typedef HMONITOR__ *HMONITOR;

extern "C"
{
    // --- synchronisation (the hot core: ~1.5k static call sites) ---
    long __stdcall InterlockedIncrement(volatile long *);
    long __stdcall InterlockedDecrement(volatile long *);
    long __stdcall InterlockedExchange(volatile long *, long);
    long __stdcall InterlockedExchangeAdd(volatile long *, long);
    long __stdcall InterlockedCompareExchange(volatile long *, long, long);
    PVOID __stdcall InterlockedCompareExchangePointer(PVOID volatile *, PVOID, PVOID);
    PVOID __stdcall InterlockedExchangePointer(PVOID volatile *, PVOID);

    void __stdcall InitializeCriticalSection(void *);
    BOOL __stdcall InitializeCriticalSectionAndSpinCount(void *, DWORD);
    BOOL __stdcall InitializeCriticalSectionEx(void *, DWORD, DWORD);
    void __stdcall DeleteCriticalSection(void *);
    void __stdcall EnterCriticalSection(void *);
    void __stdcall LeaveCriticalSection(void *);
    BOOL __stdcall TryEnterCriticalSection(void *);
    DWORD __stdcall SetCriticalSectionSpinCount(void *, DWORD);

    HANDLE __stdcall CreateSemaphoreA(SECURITY_ATTRIBUTES *, LONG, LONG, LPCSTR);
    HANDLE __stdcall CreateSemaphoreW(SECURITY_ATTRIBUTES *, LONG, LONG, LPCWSTR);
    HANDLE __stdcall CreateEventA(SECURITY_ATTRIBUTES *, BOOL, BOOL, LPCSTR);
    HANDLE __stdcall CreateMutexA(SECURITY_ATTRIBUTES *, BOOL, LPCSTR);
    BOOL __stdcall ReleaseSemaphore(HANDLE, LONG, LONG *);
    BOOL __stdcall SetEvent(HANDLE);
    BOOL __stdcall ResetEvent(HANDLE);
    DWORD __stdcall WaitForSingleObject(HANDLE, DWORD);
    DWORD __stdcall WaitForMultipleObjects(DWORD, const HANDLE *, BOOL, DWORD);

    DWORD __stdcall TlsAlloc();
    BOOL __stdcall TlsFree(DWORD);
    LPVOID __stdcall TlsGetValue(DWORD);
    BOOL __stdcall TlsSetValue(DWORD, LPVOID);

    // --- threads and processes ---
    HANDLE __stdcall CreateThread(SECURITY_ATTRIBUTES *, SIZE_T, LPTHREAD_START_ROUTINE, LPVOID, DWORD, DWORD *);
    HANDLE __stdcall GetCurrentThread();
    DWORD __stdcall GetCurrentThreadId();
    DWORD __stdcall GetCurrentProcessId();
    HANDLE __stdcall GetCurrentProcess();
    BOOL __stdcall SetThreadPriority(HANDLE, int);
    int __stdcall GetThreadPriority(HANDLE);
    DWORD __stdcall ResumeThread(HANDLE);
    DWORD __stdcall SuspendThread(HANDLE);
    BOOL __stdcall SetThreadAffinityMask(HANDLE, DWORD_PTR);
    void __stdcall ExitThread(DWORD);
    void __stdcall ExitProcess(UINT);
    void __stdcall Sleep(DWORD);
    BOOL __stdcall SwitchToThread();
    DWORD __stdcall GetTickCount();
    ULONGLONG __stdcall GetTickCount64();
    BOOL __stdcall QueryPerformanceFrequency(void *);

    // --- errors ---
    DWORD __stdcall GetLastError();
    void __stdcall SetLastError(DWORD);
    DWORD __stdcall GetLastErrorThread();

    // --- memory ---
    LPVOID __stdcall VirtualAlloc(LPVOID, SIZE_T, DWORD, DWORD);
    BOOL __stdcall VirtualFree(LPVOID, SIZE_T, DWORD);
    BOOL __stdcall VirtualProtect(LPVOID, SIZE_T, DWORD, DWORD *);
    BOOL __stdcall VirtualQuery(LPVOID, void *, SIZE_T);
    LPVOID __stdcall VirtualAllocEx(HANDLE, LPVOID, SIZE_T, DWORD, DWORD);
    BOOL __stdcall VirtualFreeEx(HANDLE, LPVOID, SIZE_T, DWORD);
    HANDLE __stdcall GetProcessHeap();
    HANDLE __stdcall HeapCreate(DWORD, SIZE_T, SIZE_T);
    LPVOID __stdcall FNV_Win32HeapAlloc(HANDLE, DWORD, SIZE_T);
    LPVOID __stdcall HeapReAlloc(HANDLE, DWORD, LPVOID, SIZE_T);
    BOOL __stdcall HeapFree(HANDLE, DWORD, LPVOID);
    BOOL __stdcall HeapDestroy(HANDLE);
#ifndef FNV_KEEP_HEAPALLOC_NAME
#define HeapAlloc(...) FNV_Win32HeapAlloc(__VA_ARGS__)
#endif
    void __stdcall GetSystemInfo(LPSYSTEM_INFO);
    void __stdcall GlobalMemoryStatus(LPMEMORYSTATUS);
    DWORD __stdcall GetSystemDirectoryA(LPSTR, UINT);
    UINT __stdcall GetSystemDirectoryW(LPWSTR, UINT);

    // --- files ---
    HANDLE __stdcall CreateFileA(LPCSTR, DWORD, DWORD, SECURITY_ATTRIBUTES *, DWORD, DWORD, HANDLE);
    HANDLE __stdcall CreateFileW(LPCWSTR, DWORD, DWORD, SECURITY_ATTRIBUTES *, DWORD, DWORD, HANDLE);
    BOOL __stdcall CloseHandle(HANDLE);
    BOOL __stdcall ReadFile(HANDLE, LPVOID, DWORD, DWORD *, OVERLAPPED *);
    BOOL __stdcall WriteFile(HANDLE, const void *, DWORD, DWORD *, OVERLAPPED *);
    DWORD __stdcall GetFileSize(HANDLE, DWORD *);
    BOOL __stdcall GetFileSizeEx(HANDLE, LARGE_INTEGER *);
    DWORD __stdcall SetFilePointer(HANDLE, LONG, LONG *, DWORD);
    BOOL __stdcall SetFilePointerEx(HANDLE, LARGE_INTEGER, LARGE_INTEGER *, DWORD);
    DWORD __stdcall GetFileAttributesA(LPCSTR);
    DWORD __stdcall GetFileAttributesW(LPCWSTR);
    BOOL __stdcall SetFileAttributesA(LPCSTR, DWORD);
    BOOL __stdcall GetFileTime(HANDLE, LPFILETIME, LPFILETIME, LPFILETIME);
    BOOL __stdcall SetFileTime(HANDLE, const FILETIME *, const FILETIME *, const FILETIME *);
    BOOL __stdcall GetFileInformationByHandle(HANDLE, LPBY_HANDLE_FILE_INFORMATION);
    BOOL __stdcall GetFileAttributesExA(LPCSTR, int, LPVOID);
    DWORD __stdcall GetFullPathNameA(LPCSTR, DWORD, LPSTR, LPSTR *);
    BOOL __stdcall DeleteFileA(LPCSTR);
    BOOL __stdcall DeleteFileW(LPCWSTR);
    BOOL __stdcall CopyFileA(LPCSTR, LPCSTR, BOOL);
    BOOL __stdcall MoveFileA(LPCSTR, LPCSTR);
    BOOL __stdcall CreateDirectoryA(LPCSTR, SECURITY_ATTRIBUTES *);
    BOOL __stdcall RemoveDirectoryA(LPCSTR);
    HANDLE __stdcall FindFirstFileA(LPCSTR, LPWIN32_FIND_DATAA);
    HANDLE __stdcall FindFirstFileW(LPCWSTR, void *);
    BOOL __stdcall FindNextFileA(HANDLE, LPWIN32_FIND_DATAA);
    BOOL __stdcall FindClose(HANDLE);
    DWORD __stdcall GetCurrentDirectoryA(DWORD, LPSTR);
    BOOL __stdcall SetCurrentDirectoryA(LPCSTR);
    DWORD __stdcall GetModuleFileNameA(HMODULE, LPSTR, DWORD);
    HMODULE __stdcall GetModuleHandleA(LPCSTR);
    HMODULE __stdcall LoadLibraryA(LPCSTR);
    HMODULE __stdcall LoadLibraryExA(LPCSTR, HANDLE, DWORD);
    FARPROC __stdcall GetProcAddress(void *, const char *);
    BOOL __stdcall FreeLibrary(HMODULE);
    UINT __stdcall GetTempPathA(DWORD, LPSTR);
    UINT __stdcall GetWindowsDirectoryA(LPSTR, UINT);
    BOOL __stdcall WritePrivateProfileStringA(LPCSTR, LPCSTR, LPCSTR, LPCSTR);
    DWORD __stdcall GetPrivateProfileStringA(LPCSTR, LPCSTR, LPCSTR, LPSTR, DWORD, LPCSTR);
    UINT __stdcall GetPrivateProfileIntA(LPCSTR, LPCSTR, INT, LPCSTR);

    // --- strings and codepages ---
    int __stdcall MultiByteToWideChar(UINT, DWORD, LPCSTR, int, LPWSTR, int);
    int __stdcall WideCharToMultiByte(UINT, DWORD, LPCWSTR, int, LPSTR, int, LPCSTR, LPBOOL);
    int __stdcall lstrlenA(LPCSTR);
    int __stdcall lstrlenW(LPCWSTR);
    LPSTR __stdcall lstrcpyA(LPSTR, LPCSTR);
    LPSTR __stdcall lstrcpynA(LPSTR, LPCSTR, int);
    LPSTR __stdcall lstrcatA(LPSTR, LPCSTR);
    int __stdcall lstrcmpA(LPCSTR, LPCSTR);
    int __stdcall lstrcmpiA(LPCSTR, LPCSTR);
    int __stdcall CompareStringA(DWORD, DWORD, LPCSTR, int, LPCSTR, int);
    int __stdcall CompareStringW(DWORD, DWORD, LPCWSTR, int, LPCWSTR, int);
    int __stdcall LCMapStringW(DWORD, DWORD, LPCWSTR, int, LPWSTR, int);
    DWORD __stdcall GetEnvironmentVariableA(LPCSTR, LPSTR, DWORD);

    // --- windows and messages ---
    ATOM __stdcall RegisterClassA(const WNDCLASSA *);
    ATOM __stdcall RegisterClassExA(const WNDCLASSEXA *);
    BOOL __stdcall UnregisterClassA(LPCSTR, HINSTANCE);
    HWND __stdcall CreateWindowExA(DWORD, LPCSTR, LPCSTR, DWORD, int, int, int, int, HWND, HMENU, HINSTANCE, LPVOID);
    BOOL __stdcall DestroyWindow(HWND);
    BOOL __stdcall ShowWindow(HWND, int);
    BOOL __stdcall UpdateWindow(HWND);
    BOOL __stdcall PeekMessageA(LPMSG, HWND, UINT, UINT, UINT);
    BOOL __stdcall GetMessageA(LPMSG, HWND, UINT, UINT);
    LRESULT __stdcall SendMessageA(HWND, UINT, WPARAM, LPARAM);
    BOOL __stdcall PostMessageA(HWND, UINT, WPARAM, LPARAM);
    LRESULT __stdcall DefWindowProcA(HWND, UINT, WPARAM, LPARAM);
    DWORD __stdcall FormatMessageA(DWORD, const void *, DWORD, DWORD, char *, DWORD, va_list *);
    HLOCAL __stdcall LocalFree(HLOCAL);
    BOOL __stdcall TranslateMessage(const MSG *);
    LRESULT __stdcall DispatchMessageA(const MSG *);
    LRESULT __stdcall DefWindowProcA(HWND, UINT, WPARAM, LPARAM);
    LRESULT __stdcall CallWindowProcA(WNDPROC, HWND, UINT, WPARAM, LPARAM);
    BOOL __stdcall PostMessageA(HWND, UINT, WPARAM, LPARAM);
    BOOL __stdcall PostQuitMessage(int);
    HWND __stdcall GetForegroundWindow();
    HWND __stdcall GetActiveWindow();
    HWND __stdcall SetActiveWindow(HWND);
    HWND __stdcall GetFocus();
    HWND __stdcall SetFocus(HWND);
    HWND __stdcall SetCapture(HWND);
    BOOL __stdcall ReleaseCapture();
    BOOL __stdcall GetClientRect(HWND, LPRECT);
    BOOL __stdcall GetWindowRect(HWND, LPRECT);
    BOOL __stdcall AdjustWindowRect(LPRECT, DWORD, BOOL);
    BOOL __stdcall AdjustWindowRectEx(LPRECT, DWORD, BOOL, DWORD);
    BOOL __stdcall ClientToScreen(HWND, LPPOINT);
    BOOL __stdcall ScreenToClient(HWND, LPPOINT);
    BOOL __stdcall MoveWindow(HWND, int, int, int, int, BOOL);
    BOOL __stdcall SetWindowPos(HWND, HWND, int, int, int, int, UINT);
    LONG __stdcall GetWindowLongA(HWND, int);
    LONG __stdcall SetWindowLongA(HWND, int, LONG);
    int __stdcall GetSystemMetrics(int);
    BOOL __stdcall ShowCursor(BOOL);
    BOOL __stdcall SetCursorPos(int, int);
    BOOL __stdcall GetCursorPos(LPPOINT);
    HCURSOR __stdcall SetCursor(HCURSOR);
    HCURSOR __stdcall LoadCursorA(HINSTANCE, LPCSTR);
    HICON __stdcall LoadIconA(HINSTANCE, LPCSTR);
    HGDIOBJ __stdcall GetStockObject(int);
    HDC __stdcall GetDC(HWND);
    int __stdcall ReleaseDC(HWND, HDC);
    HHOOK __stdcall SetWindowsHookExA(int, HOOKPROC, HINSTANCE, DWORD);
    BOOL __stdcall UnhookWindowsHookEx(HHOOK);
    LRESULT __stdcall CallNextHookEx(HHOOK, int, WPARAM, LPARAM);
    SHORT __stdcall GetKeyState(int);
    SHORT __stdcall GetAsyncKeyState(int);
    UINT __stdcall MapVirtualKeyA(UINT, UINT);
    int __stdcall GetKeyboardState(PBYTE);
    int __stdcall ToUnicode(UINT, UINT, const BYTE *, LPWSTR, int, UINT);
    UINT __stdcall GetKeyboardLayout(DWORD);
    DWORD __stdcall GetKeyboardLayoutList(int, void *);
    int __stdcall GetKeyNameTextA(LONG, LPSTR, int);
    BOOL __stdcall SetWindowTextA(HWND, LPCSTR);
    int __stdcall GetWindowTextA(HWND, LPSTR, int);
    BOOL __stdcall ClipCursor(const RECT *);
    BOOL __stdcall SystemParametersInfoA(UINT, UINT, LPVOID, UINT);
    BOOL __stdcall GetMonitorInfoA(HMONITOR, void *);
    HMONITOR __stdcall MonitorFromWindow(HWND, DWORD);
    HMONITOR __stdcall MonitorFromPoint(POINT, DWORD);
    BOOL __stdcall EnumDisplayMonitors(HDC, LPCRECT, BOOL(__stdcall *)(HMONITOR, HDC, LPRECT, LPARAM), LPARAM);
    BOOL __stdcall EnumDisplaySettingsA(LPCSTR, DWORD, void *);
    MMRESULT __stdcall timeBeginPeriod(UINT);
    MMRESULT __stdcall timeEndPeriod(UINT);
    DWORD __stdcall timeGetTime();
    void __stdcall OutputDebugStringA(LPCSTR);
    BOOL __stdcall IsDebuggerPresent();
    void __stdcall DebugBreak();

    // --- time and locale ---
    void __stdcall GetSystemTime(LPSYSTEMTIME);
    void __stdcall GetLocalTime(LPSYSTEMTIME);
    BOOL __stdcall FileTimeToSystemTime(const FILETIME *, LPSYSTEMTIME);
    BOOL __stdcall SystemTimeToFileTime(const SYSTEMTIME *, LPFILETIME);
    BOOL __stdcall FileTimeToLocalFileTime(const FILETIME *, LPFILETIME);
    BOOL __stdcall LocalFileTimeToFileTime(const FILETIME *, LPFILETIME);
    BOOL __stdcall CompareFileTime(const FILETIME *, const FILETIME *);

    // --- registry, shell, COM ---
    LONG __stdcall RegOpenKeyExA(HKEY, LPCSTR, DWORD, DWORD, HKEY *);
    LONG __stdcall RegQueryValueExA(HKEY, LPCSTR, DWORD *, DWORD *, LPBYTE, DWORD *);
    LONG __stdcall RegCloseKey(HKEY);
    LONG __stdcall RegCreateKeyExA(HKEY, LPCSTR, DWORD, LPSTR, DWORD, DWORD, SECURITY_ATTRIBUTES *, HKEY *, DWORD *);
    DWORD __stdcall CoInitialize(LPVOID);
    void __stdcall CoUninitialize();
    HRESULT __stdcall CoCreateInstance(const GUID *, void *, DWORD, const GUID *, LPVOID *);
    HRESULT __stdcall CoCreateGuid(GUID *);
    LPSTR *__stdcall CommandLineToArgvW(LPCWSTR, int *);
    HRESULT __stdcall SHGetFolderPathA(HWND, int, HANDLE, DWORD, LPSTR);
    HINSTANCE __stdcall ShellExecuteA(HWND, LPCSTR, LPCSTR, LPCSTR, LPCSTR, INT);
    BOOL __stdcall InitCommonControlsEx(const void *);
    BOOL __stdcall GetUserNameA(LPSTR, DWORD *);
    HANDLE __stdcall GetStdHandle(DWORD);
    BOOL __stdcall SetStdHandle(DWORD, HANDLE);

    BOOL __stdcall QueryPerformanceCounter(void *);

    // --- SEH support (see seh.h) ---
    void __stdcall RaiseException(DWORD, DWORD, DWORD, const ULONG_PTR *);
    LPTOP_LEVEL_EXCEPTION_FILTER __stdcall SetUnhandledExceptionFilter(LPTOP_LEVEL_EXCEPTION_FILTER);

    // --- hijacks the reference tree already declares in some units ---
    void __stdcall EnterCriticalSection_LPCRITICAL_SECTION(LPCRITICAL_SECTION);
}

