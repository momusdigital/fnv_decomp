// __try / __except for i386 Linux, where clang has no MS SEH.
// Filter values follow Win32: 1 execute handler, 0/-1 continue search; _exception_code() reads the fault code.
// A SIGSEGV/SIGILL/SIGFPE/SIGBUS is turned into a longjmp to the innermost frame.
#pragma once

#include <setjmp.h>
#include <signal.h>
#include <string.h>

#define __except_code_field

struct FnvSehFrame;

namespace fnv_seh
{
struct Frame
{
    jmp_buf jump;
    Frame *previous;
    unsigned int code;
    unsigned int handled;
};

extern __thread Frame *top;

void install();
void push(Frame *frame);
void pop(Frame *frame);
void resume(Frame *frame);           // longjmp to frame after storing code
int handle_filter(Frame *frame, int value); // Win32 filter result handling
} // namespace fnv_seh

struct FnvSehFrameGuard
{
    fnv_seh::Frame frame;
    FnvSehFrameGuard()
    {
        fnv_seh::install();
        fnv_seh::push(&frame);
    }
    ~FnvSehFrameGuard()
    {
        if (fnv_seh::top == &frame)
            fnv_seh::pop(&frame);
    }
};

// The win32 filter expression may call _exception_code().
#define _exception_code() (fnv_seh::top ? fnv_seh::top->code : 0u)

// `__try { body } __except (filter) { handler }` — the guard lives for the whole if/else statement.
// libstdc++ also defines __try/__catch; the units use the fnv_ spelling so both can coexist.
#define fnv_try                                                                                                        \
    if (FnvSehFrameGuard _fnv_seh_guard{}; setjmp(_fnv_seh_guard.frame.jump) == 0)
#define fnv_except(filter) else if (fnv_seh::handle_filter(&_fnv_seh_guard.frame, (filter)))

#define __try fnv_try
#define __except(filter) fnv_except(filter)
