// NVIDIA's nvapi.lib: it loads nvapi.dll once, asks it for each function by number, and jumps through the table.
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, const char*);
extern int nvapi_ready;
extern int nvapi_status;
extern int nvapi_error;
struct NvapiEntry { void* function; unsigned int number; };
extern NvapiEntry nvapi_table[];
#pragma section("CONST", read, write)
__declspec(allocate("CONST")) extern const char nvapi_dll[] = "nvapi.dll";
__declspec(allocate("CONST")) extern const char nvapi_query[] = "nvapi_QueryInterface";
#define ONE(n) __asm { jmp dword ptr [nvapi_table + 8 * (n)] }
#define TEN(n) ONE(n) ONE(n + 1) ONE(n + 2) ONE(n + 3) ONE(n + 4) ONE(n + 5) ONE(n + 6) ONE(n + 7) ONE(n + 8) ONE(n + 9)
#define HUNDRED(n) TEN(n) TEN(n + 10) TEN(n + 20) TEN(n + 30) TEN(n + 40) TEN(n + 50) TEN(n + 60) TEN(n + 70) TEN(n + 80) TEN(n + 90)

__declspec(naked) int nvapi_load() // 0x9fea2a ?nvapi_load
{
    __asm
    {
        cmp dword ptr [nvapi_ready], 0
        je load
        xor eax, eax
        ret
    load:
        pushad
        push offset nvapi_dll
        call dword ptr [LoadLibraryA]
        test eax, eax
        mov esi, eax
        mov dword ptr [nvapi_status], -2
        je done
        push offset nvapi_query
        push esi
        call dword ptr [GetProcAddress]
        test eax, eax
        je failed
        mov ebp, eax
        push 0150E828h
        call ebp
        pop ebx
        test eax, eax
        je failed
        call eax
        test eax, eax
        js failed
        mov dword ptr [nvapi_status], 0
        mov dword ptr [nvapi_error], -3
        mov esi, offset nvapi_table
    next:
        mov eax, [esi + 4]
        test eax, eax
        je done
        push eax
        call ebp
        pop ebx
        test eax, eax
        je skip
        mov [esi], eax
    skip:
        add esi, 8
        jmp next
    failed:
        mov dword ptr [nvapi_status], -1
    done:
        popad
        mov eax, [nvapi_status]
        test eax, eax
        jne finish
        mov dword ptr [nvapi_ready], 1
    finish:
        ret
    }
    HUNDRED(0) HUNDRED(100) HUNDRED(200) TEN(300) TEN(310) TEN(320) TEN(330) TEN(340) TEN(350)
}
