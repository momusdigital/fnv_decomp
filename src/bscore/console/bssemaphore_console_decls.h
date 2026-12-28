// bscore/console/bssemaphore_console_decls.h: semaphore creation import
#ifndef BSSEMAPHORE_CONSOLE_DECLS_H
#define BSSEMAPHORE_CONSOLE_DECLS_H

typedef void*(__stdcall* BSSemaphoreCreateProc)(void*, int, int, const char*);
extern "C" BSSemaphoreCreateProc g_pfnCreateSemaphoreA;
#endif
