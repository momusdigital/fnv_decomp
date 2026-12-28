// Win32 surface for the native Linux build. Declarations only; the bodies are in linux/shim/.
// Types keep the Win32 *sizes* (32-bit on i386 when the reference assumes them), not the host's.
#pragma once

#include <stddef.h>
#include <stdint.h>
#include <stdarg.h>

#define WINAPI __stdcall
#define CALLBACK __stdcall
#define APIENTRY __stdcall
#define WINBASEAPI extern "C"
#define WINUSERAPI extern "C"
#define DECLSPEC_IMPORT __declspec(dllimport)
#define CONST const
#define VOID void
#define FAR
#define NEAR
#define PASCAL

typedef unsigned char BYTE, UCHAR, *PBYTE, *PUCHAR;
typedef unsigned short WORD, USHORT, ATOM, *PWORD, *PUSHORT;
typedef long LONG; typedef int INT, BOOL, HRESULT; typedef long *PLONG; typedef int *PINT, *LPINT;
typedef unsigned long DWORD, ULONG; typedef unsigned int UINT; typedef DWORD *PDWORD; typedef ULONG *PULONG; typedef UINT *PUINT; typedef unsigned long D3DCOLOR;
typedef int64_t LONGLONG;
typedef uint64_t ULONGLONG, DWORDLONG;
typedef uint32_t ULONG_PTR, DWORD_PTR, WPARAM, UINT_PTR;
typedef int32_t INT_PTR;
typedef intptr_t LRESULT, LPARAM;
typedef size_t SIZE_T;
typedef float FLOAT;
typedef char CHAR, *PSTR, *LPSTR;
typedef const char *LPCSTR, *PCSTR;
typedef unsigned short WCHAR;
typedef WCHAR *PWSTR, *LPWSTR;
typedef const WCHAR *LPCWSTR;
typedef void *LPVOID, *PVOID, *HANDLE, *HGLOBAL, *HLOCAL;
typedef LONG *LPLONG;
typedef BOOL *LPBOOL;
typedef BYTE *LPBYTE;

#define TRUE 1
#define FALSE 0
#define MAX_PATH 260
#define INFINITE 0xFFFFFFFFu
#define INVALID_HANDLE_VALUE ((HANDLE)(intptr_t)-1)
#define INVALID_FILE_ATTRIBUTES 0xFFFFFFFFu
#define INVALID_SET_FILE_POINTER 0xFFFFFFFFu
#define WAIT_FAILED 0xFFFFFFFFu
#define WAIT_OBJECT_0 0
#define WAIT_TIMEOUT 258
#define WAIT_ABANDONED 0x80
#define STILL_ACTIVE 259
#define NO_ERROR 0
#define ERROR_SUCCESS 0
#define ERROR_ALREADY_EXISTS 183
#define ERROR_FILE_NOT_FOUND 2
#define ERROR_PATH_NOT_FOUND 3
#define ERROR_NO_MORE_FILES 18
#define ERROR_INSUFFICIENT_BUFFER 122
#define ERROR_MORE_DATA 234
#define ERROR_IO_PENDING 997
#define ERROR_NOT_ENOUGH_MEMORY 8
#define ERROR_OUTOFMEMORY 14
#define ERROR_INVALID_PARAMETER 87
#define ERROR_ACCESS_DENIED 5
#define ERROR_SHARING_VIOLATION 32
#define ERROR_HANDLE_EOF 38
#define ERROR_INVALID_HANDLE 6
#define ERROR_INVALID_HANDLE_ID 6
#define GENERIC_READ 0x80000000u
#define GENERIC_WRITE 0x40000000u
#define GENERIC_ALL 0x10000000u
#define FILE_SHARE_READ 1
#define FILE_SHARE_WRITE 2
#define FILE_SHARE_DELETE 4
#define CREATE_NEW 1
#define CREATE_ALWAYS 2
#define OPEN_EXISTING 3
#define OPEN_ALWAYS 4
#define TRUNCATE_EXISTING 5
#define FILE_ATTRIBUTE_READONLY 0x1
#define FILE_ATTRIBUTE_HIDDEN 0x2
#define FILE_ATTRIBUTE_SYSTEM 0x4
#define FILE_ATTRIBUTE_DIRECTORY 0x10
#define FILE_ATTRIBUTE_ARCHIVE 0x20
#define FILE_ATTRIBUTE_NORMAL 0x80
#define FILE_ATTRIBUTE_TEMPORARY 0x100
#define FILE_FLAG_WRITE_THROUGH 0x80000000u
#define FILE_FLAG_OVERLAPPED 0x40000000u
#define FILE_FLAG_NO_BUFFERING 0x20000000u
#define FILE_FLAG_SEQUENTIAL_SCAN 0x08000000u
#define FILE_FLAG_RANDOM_ACCESS 0x10000000u
#define FILE_BEGIN 0
#define FILE_CURRENT 1
#define FILE_END 2
#define PAGE_NOACCESS 0x01
#define PAGE_READONLY 0x02
#define PAGE_READWRITE 0x04
#define PAGE_WRITECOPY 0x08
#define PAGE_EXECUTE 0x10
#define PAGE_EXECUTE_READ 0x20
#define PAGE_EXECUTE_READWRITE 0x40
#define PAGE_EXECUTE_WRITECOPY 0x80
#define PAGE_GUARD 0x100
#define MEM_COMMIT 0x1000
#define MEM_RESERVE 0x2000
#define MEM_DECOMMIT 0x4000
#define MEM_RELEASE 0x8000
#define MEM_FREE 0x10000
#define MEM_PRIVATE 0x20000
#define MEM_RESET 0x80000
#define MEM_TOP_DOWN 0x100000
#define MEM_LARGE_PAGES 0x20000000
#define PROCESSOR_ARCHITECTURE_INTEL 0
#define PROCESSOR_ARCHITECTURE_AMD64 9
#define STD_INPUT_HANDLE ((DWORD)-10)
#define STD_OUTPUT_HANDLE ((DWORD)-11)
#define STD_ERROR_HANDLE ((DWORD)-12)
#define HANDLE_FLAG_INHERIT 1
#define STARTF_USESTDHANDLES 0x100
#define MAXIMUM_WAIT_OBJECTS 64
#define THREAD_PRIORITY_LOWEST 0xFFFFFFFE
#define THREAD_PRIORITY_BELOW_NORMAL 0xFFFFFFFD
#define THREAD_PRIORITY_NORMAL 0
#define THREAD_PRIORITY_ABOVE_NORMAL 1
#define THREAD_PRIORITY_HIGHEST 2
#define THREAD_PRIORITY_TIME_CRITICAL 15
#define CP_ACP 0
#define CP_UTF8 65001
#define LOCALE_SYSTEM_DEFAULT 0x800
#define SW_HIDE 0
#define SW_SHOW 5
#define SW_SHOWNORMAL 1
#define GWL_STYLE (-16)
#define GWL_EXSTYLE (-20)
#define WS_OVERLAPPED 0
#define WS_OVERLAPPEDWINDOW 0x00CF0000
#define WS_POPUP 0x80000000u
#define WS_VISIBLE 0x10000000
#define WS_CAPTION 0x00C00000
#define WS_SYSMENU 0x00080000
#define WS_CLIPCHILDREN 0x02000000
#define WS_CLIPSIBLINGS 0x04000000
#define CS_VREDRAW 1
#define CS_HREDRAW 2
#define CS_OWNDC 0x20
#define CS_DBLCLKS 8
#define WM_DESTROY 0x0002
#define WM_CLOSE 0x0010
#define WM_QUIT 0x0012
#define WM_SIZE 0x0005
#define WM_MOVE 0x0003
#define WM_PAINT 0x000F
#define WM_ACTIVATE 0x0006
#define WM_ACTIVATEAPP 0x001C
#define WM_SETCURSOR 0x0020
#define WM_KEYDOWN 0x0100
#define WM_KEYUP 0x0101
#define WM_SYSKEYDOWN 0x0104
#define WM_SYSKEYUP 0x0105
#define WM_CHAR 0x0102
#define WM_MOUSEMOVE 0x0200
#define WM_LBUTTONDOWN 0x0201
#define WM_LBUTTONUP 0x0202
#define WM_RBUTTONDOWN 0x0204
#define WM_RBUTTONUP 0x0205
#define WM_MBUTTONDOWN 0x0207
#define WM_MBUTTONUP 0x0208
#define WM_MOUSEWHEEL 0x020A
#define WM_INPUT 0x00FF
#define WM_SETFOCUS 0x0007
#define WM_KILLFOCUS 0x0008
#define WM_ERASEBKGND 0x0014
#define WM_NCLBUTTONDOWN 0x00A1
#define PM_REMOVE 1
#define PM_NOREMOVE 0
#define HWND_TOP ((HWND)0)
#define SWP_NOSIZE 1
#define SWP_NOMOVE 2
#define SWP_NOZORDER 4
#define SWP_SHOWWINDOW 0x40
#define SIF_ALL 0x17
#define DIB_RGB_COLORS 0
#define WH_KEYBOARD 2
#define WH_KEYBOARD_LL 13
#define WH_MOUSE 7
#define VK_LBUTTON 0x01
#define VK_RBUTTON 0x02
#define VK_CANCEL 0x03
#define VK_MBUTTON 0x04
#define VK_BACK 0x08
#define VK_TAB 0x09
#define VK_RETURN 0x0D
#define VK_SHIFT 0x10
#define VK_CONTROL 0x11
#define VK_MENU 0x12
#define VK_PAUSE 0x13
#define VK_CAPITAL 0x14
#define VK_ESCAPE 0x1B
#define VK_SPACE 0x20
#define VK_PRIOR 0x21
#define VK_NEXT 0x22
#define VK_END 0x23
#define VK_HOME 0x24
#define VK_LEFT 0x25
#define VK_UP 0x26
#define VK_RIGHT 0x27
#define VK_DOWN 0x28
#define VK_INSERT 0x2D
#define VK_DELETE 0x2E
#define VK_F1 0x70
#define VK_F2 0x71
#define VK_F3 0x72
#define VK_F4 0x73
#define VK_F5 0x74
#define VK_F6 0x75
#define VK_F7 0x76
#define VK_F8 0x77
#define VK_F9 0x78
#define VK_F10 0x79
#define VK_F11 0x7A
#define VK_F12 0x7B
#define VK_OEM_3 0xC0
#define MK_LBUTTON 0x0001
#define MK_RBUTTON 0x0002
#define MK_SHIFT 0x0004
#define MK_CONTROL 0x0008
#define MK_MBUTTON 0x0010
#define SM_CXSCREEN 0
#define SM_CYSCREEN 1
#define MAKEINTRESOURCEA(i) ((LPSTR)((ULONG_PTR)((WORD)(i))))
#define LOWORD(l) ((WORD)(((ULONG_PTR)(l)) & 0xffff))
#define HIWORD(l) ((WORD)((((ULONG_PTR)(l)) >> 16) & 0xffff))
#define LOWORD32(l) ((WORD)(((DWORD)(l)) & 0xffff))
#define MAKEINTATOM(i) MAKEINTRESOURCEA(i)
#define MAKELONG(a, b) ((LONG)(((WORD)(a)) | (((DWORD)((WORD)(b))) << 16)))
#define MulDiv(a, b, c) (((a) * (b)) / (c))
#define ZeroMemory(d, n) memset((d), 0, (n))
#define CopyMemory(d, s, n) memcpy((d), (s), (n))
#define FillMemory(d, n, b) memset((d), (b), (n))
#define MoveMemory(d, s, n) memmove((d), (s), (n))
#define RtlZeroMemory(d, n) memset((d), 0, (n))
#define RtlCopyMemory(d, s, n) memcpy((d), (s), (n))
#define DELETE_MARK 0
#define EXCEPTION_EXECUTE_HANDLER 1
#define EXCEPTION_CONTINUE_SEARCH 0
#define EXCEPTION_CONTINUE_EXECUTION (-1)

#ifndef _countof
#define _countof(a) (sizeof(a) / sizeof((a)[0]))
#endif

#include <string.h>

struct _SECURITY_ATTRIBUTES;
struct _OVERLAPPED;
struct _FILETIME;
struct _SYSTEMTIME;
struct _SYSTEM_INFO;
struct _MEMORYSTATUS;
struct _MEMORY_BASIC_INFORMATION;
struct HWND__;
struct HDC__;
struct HKEY__;
struct HINSTANCE__;
struct HMODULE__;
struct HTASK__;
struct HHOOK__;
struct HGDIOBJ__;
struct HBRUSH__;
struct HPEN__;
struct HFONT__;
struct HICON__;
struct HCURSOR__;
struct HMENU__;
struct tagWNDCLASSA;
struct tagWNDCLASSEXA;
struct tagMSG;
struct tagRECT;
struct tagPOINT;

typedef HWND__ *HWND;
typedef const HWND__ *HWND_CONST;
typedef HHOOK__ *HHOOK;
typedef HICON__ *HICON;
typedef HCURSOR__ *HCURSOR;
typedef HBRUSH__ *HBRUSH;
typedef HFONT__ *HFONT;
typedef HPEN__ *HPEN;
typedef HGDIOBJ__ *HGDIOBJ;
typedef HMENU__ *HMENU;
typedef HDC__ *HDC;
typedef HINSTANCE__ *HINSTANCE;
typedef HMODULE__ *HMODULE;
typedef HKEY__ *HKEY;
typedef struct _RTL_CRITICAL_SECTION *LPCRITICAL_SECTION_fwd;

typedef struct _FILETIME
{
    DWORD dwLowDateTime;
    DWORD dwHighDateTime;
} FILETIME, *LPFILETIME;

typedef struct _SYSTEMTIME
{
    WORD wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds;
} SYSTEMTIME, *LPSYSTEMTIME;

typedef struct tagRECT
{
    LONG left, top, right, bottom;
} RECT, *LPRECT;
typedef const RECT *LPCRECT;

typedef struct tagPOINT
{
    LONG x, y;
} POINT, *LPPOINT;

typedef struct _LARGE_INTEGER
{
    union
    {
        struct
        {
            DWORD LowPart;
            LONG HighPart;
        };
        LONGLONG QuadPart;
    };
} LARGE_INTEGER, *PLARGE_INTEGER;

typedef struct _ULARGE_INTEGER
{
    union
    {
        struct
        {
            DWORD LowPart;
            DWORD HighPart;
        };
        ULONGLONG QuadPart;
    };
} ULARGE_INTEGER;

typedef struct _SECURITY_ATTRIBUTES
{
    DWORD nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
} SECURITY_ATTRIBUTES, *LPSECURITY_ATTRIBUTES;

typedef struct _OVERLAPPED
{
    ULONG_PTR Internal;
    ULONG_PTR InternalHigh;
    union
    {
        struct
        {
            DWORD Offset;
            DWORD OffsetHigh;
        };
        PVOID Pointer;
    };
    HANDLE hEvent;
} OVERLAPPED, *LPOVERLAPPED;

typedef struct _MEMORYSTATUS
{
    DWORD dwLength, dwMemoryLoad;
    SIZE_T dwTotalPhys, dwAvailPhys, dwTotalPageFile, dwAvailPageFile, dwTotalVirtual, dwAvailVirtual;
} MEMORYSTATUS, *LPMEMORYSTATUS;

typedef struct _SYSTEM_INFO
{
    union
    {
        DWORD dwOemId;
        struct
        {
            WORD wProcessorArchitecture;
            WORD wReserved;
        };
    };
    DWORD dwPageSize;
    LPVOID lpMinimumApplicationAddress;
    LPVOID lpMaximumApplicationAddress;
    DWORD_PTR dwActiveProcessorMask;
    DWORD dwNumberOfProcessors;
    DWORD dwProcessorType;
    DWORD dwAllocationGranularity;
    WORD wProcessorLevel;
    WORD wProcessorRevision;
} SYSTEM_INFO, *LPSYSTEM_INFO;

typedef struct _RTL_CRITICAL_SECTION
{
    void *DebugInfo;
    LONG LockCount;
    LONG RecursionCount;
    HANDLE OwningThread;
    HANDLE LockSemaphore;
    ULONG_PTR SpinCount;
} CRITICAL_SECTION, *LPCRITICAL_SECTION, *PCRITICAL_SECTION;

typedef struct _WIN32_FIND_DATAA
{
    DWORD dwFileAttributes;
    FILETIME ftCreationTime, ftLastAccessTime, ftLastWriteTime;
    DWORD nFileSizeHigh, nFileSizeLow;
    DWORD dwReserved0, dwReserved1;
    CHAR cFileName[MAX_PATH];
    CHAR cAlternateFileName[14];
} WIN32_FIND_DATAA, *LPWIN32_FIND_DATAA;

typedef struct _WIN32_FILE_ATTRIBUTE_DATA
{
    DWORD dwFileAttributes;
    FILETIME ftCreationTime, ftLastAccessTime, ftLastWriteTime;
    DWORD nFileSizeHigh, nFileSizeLow;
} WIN32_FILE_ATTRIBUTE_DATA, *LPWIN32_FILE_ATTRIBUTE_DATA;

typedef struct _BY_HANDLE_FILE_INFORMATION
{
    DWORD dwFileAttributes;
    FILETIME ftCreationTime, ftLastAccessTime, ftLastWriteTime;
    DWORD dwVolumeSerialNumber, nFileSizeHigh, nFileSizeLow, nNumberOfLinks, nFileIndexHigh, nFileIndexLow;
} BY_HANDLE_FILE_INFORMATION, *LPBY_HANDLE_FILE_INFORMATION;

typedef struct _PALETTEENTRY
{
    BYTE peRed, peGreen, peBlue, peFlags;
} PALETTEENTRY, *LPPALETTEENTRY;

typedef struct tagMSG
{
    HWND hwnd;
    UINT message;
    WPARAM wParam;
    LPARAM lParam;
    DWORD time;
    POINT pt;
} MSG, *LPMSG;

typedef struct _SPOINT
{
    LONG x, y;
} SPOINT, *LPSPOINT;

typedef struct tagMINMAXINFO
{
    POINT ptReserved, ptMaxSize, ptMaxPosition, ptMinTrackSize, ptMaxTrackSize;
} MINMAXINFO, *LPMINMAXINFO;

typedef LRESULT(__stdcall *WNDPROC)(HWND, UINT, WPARAM, LPARAM);

typedef struct tagWNDCLASSA
{
    UINT style;
    WNDPROC lpfnWndProc;
    int cbClsExtra, cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    LPCSTR lpszMenuName;
    LPCSTR lpszClassName;
} WNDCLASSA, *LPWNDCLASSA;

typedef struct tagWNDCLASSEXA
{
    UINT cbSize, style;
    WNDPROC lpfnWndProc;
    int cbClsExtra, cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    LPCSTR lpszMenuName;
    LPCSTR lpszClassName;
    HICON hIconSm;
} WNDCLASSEXA, *LPWNDCLASSEXA;

typedef struct _STARTUPINFOA
{
    DWORD cb;
    LPSTR lpReserved, lpDesktop, lpTitle;
    DWORD dwX, dwY, dwXSize, dwYSize, dwXCountChars, dwYCountChars, dwFillAttribute;
    DWORD dwFlags;
    WORD wShowWindow, cbReserved2;
    LPBYTE lpReserved2;
    HANDLE hStdInput, hStdOutput, hStdError;
} STARTUPINFOA, *LPSTARTUPINFOA;

typedef struct _PROCESS_INFORMATION
{
    HANDLE hProcess, hThread;
    DWORD dwProcessId, dwThreadId;
} PROCESS_INFORMATION, *LPPROCESS_INFORMATION;

typedef struct _OSVERSIONINFOA
{
    DWORD dwOSVersionInfoSize, dwMajorVersion, dwMinorVersion, dwBuildNumber, dwPlatformId;
    CHAR szCSDVersion[128];
} OSVERSIONINFOA, *LPOSVERSIONINFOA;

typedef struct _EXCEPTION_RECORD
{
    DWORD ExceptionCode;
    DWORD ExceptionFlags;
    struct _EXCEPTION_RECORD *ExceptionRecord;
    LPVOID ExceptionAddress;
    DWORD NumberParameters;
    ULONG_PTR ExceptionInformation[15];
} EXCEPTION_RECORD, *PEXCEPTION_RECORD;

typedef struct _EXCEPTION_POINTERS
{
    PEXCEPTION_RECORD ExceptionRecord;
    void *ContextRecord;
} EXCEPTION_POINTERS, *PEXCEPTION_POINTERS;

typedef LRESULT(__stdcall *LRESULT_CB)(HWND, UINT, WPARAM, LPARAM);
typedef INT_PTR(__stdcall *FARPROC)();
typedef LONG(__stdcall *PTOP_LEVEL_EXCEPTION_FILTER)(struct _EXCEPTION_POINTERS *);
typedef PTOP_LEVEL_EXCEPTION_FILTER LPTOP_LEVEL_EXCEPTION_FILTER;
typedef INT_PTR(__stdcall *PROC)();
typedef void(__stdcall *LPTHREAD_START_ROUTINE)(LPVOID);
typedef void(__stdcall *TIMERPROC)(HWND, UINT, UINT_PTR, DWORD);
typedef int(__stdcall *HOOKPROC)(int, WPARAM, LPARAM);

typedef struct _TIMECAPS
{
    UINT wPeriodMin, wPeriodMax;
} TIMECAPS;

typedef struct _MMTIME
{
    UINT wType;
    union
    {
        DWORD ms;
        DWORD sample;
        DWORD cb;
        DWORD ticks;
        struct
        {
            BYTE hour, min, sec, pad;
        } smpte;
        struct
        {
            DWORD songptrpos;
        } midi;
    };
} MMTIME, *LPMMTIME;

typedef struct tWAVEFORMATEX
{
    WORD wFormatTag, nChannels;
    DWORD nSamplesPerSec, nAvgBytesPerSec;
    WORD nBlockAlign, wBitsPerSample, cbSize;
} WAVEFORMATEX, *LPWAVEFORMATEX;

typedef struct _GUID
{
    DWORD Data1;
    WORD Data2, Data3;
    BYTE Data4[8];
} GUID, *LPGUID, *REFGUID, *REFIID, *REFFMTID;
typedef const GUID &REFGUID_REF;

typedef struct _HANDLE_ENTRY
{
    void *p;
} HANDLE_ENTRY;

typedef struct _SYSTEM_INFO_DUMMY
{
    int never_used;
} SYSTEM_INFO_DUMMY;

typedef struct _POINTL
{
    LONG x, y;
} POINTL;

typedef struct _SIZE
{
    LONG cx, cy;
} SIZE, *LPSIZE;

#include <win32/api.h>

