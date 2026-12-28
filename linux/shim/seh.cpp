// fnv_try/fnv_except runtime: SIGSEGV & co. become longjmps to the innermost frame.
#include <win32/seh.h>

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

namespace fnv_seh
{
__thread Frame *top = nullptr;

static void handler(int sig, siginfo_t *info, void *)
{
    unsigned int code = 0xe0424e56u; // our own, as the x64 build uses
    if (sig == SIGSEGV)
        code = 0xc0000005u; // EXCEPTION_ACCESS_VIOLATION
    else if (sig == SIGILL)
        code = 0xc000001du;
    else if (sig == SIGFPE)
        code = 0xc0000094u;
    else if (sig == SIGBUS)
        code = 0x80000002u;
    (void)info;

    if (top)
    {
        top->code = code;
        longjmp(top->jump, 1);
    }
    const char *name = sig == SIGSEGV ? "SIGSEGV" : sig == SIGILL ? "SIGILL" : sig == SIGFPE ? "SIGFPE" : "SIGBUS";
    fprintf(stderr, "fatal: %s outside fnv_try (signal %d)\n", name, sig);
    signal(sig, SIG_DFL);
    raise(sig);
    _exit(139);
}

void install()
{
    static bool done = false;
    if (done)
        return;
    done = true;
    struct sigaction sa;
    memset(&sa, 0, sizeof sa);
    sa.sa_sigaction = handler;
    sa.sa_flags = SA_SIGINFO | SA_NODEFER;
    sigaction(SIGSEGV, &sa, nullptr);
    sigaction(SIGILL, &sa, nullptr);
    sigaction(SIGFPE, &sa, nullptr);
    sigaction(SIGBUS, &sa, nullptr);
}

void push(Frame *frame)
{
    frame->previous = top;
    frame->code = 0;
    frame->handled = 0;
    top = frame;
}

void pop(Frame *frame)
{
    if (top == frame)
        top = frame->previous;
}

void resume(Frame *frame)
{
    top = frame;
    frame->code = frame->code ? frame->code : 0xe0424e56u;
    longjmp(frame->jump, 1);
}

int handle_filter(Frame *frame, int value)
{
    if (value == 1) // EXCEPTION_EXECUTE_HANDLER
    {
        frame->handled = 1;
        return 1;
    }
    // 0 or -1: continue the search in the enclosing frame.
    const unsigned int code = frame->code;
    pop(frame);
    if (Frame *outer = frame->previous)
    {
        outer->code = code;
        top = outer;
        longjmp(outer->jump, 1);
    }
    frame->handled = 1;
    return 1; // no outer frame: run our own handler rather than dying
}
} // namespace fnv_seh
