// A semaphore with its counters. The comment after each definition is the address of its start-up function.
extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void*, long, long, const char*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
struct Semaphore { Semaphore() { long n = 1; used = 0; limit = n; handle = CreateSemaphoreA(0, 0, n, 0); } ~Semaphore() { CloseHandle(handle); } volatile long used; long limit; void* handle; };
Semaphore g_Object_011f4790; // 0xfb58b0
