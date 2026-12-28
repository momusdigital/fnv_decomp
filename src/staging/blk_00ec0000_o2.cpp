
// src/staging/blk_00ec0000_o2.cpp - STAGING unit created by stage_release.py for functions with no attributed unit
// (128 KB address window, flags from the matched neighbours). Not a real source path: move functions to their real units once identified.

#include "../../include/layout_support.h"

extern int bad_exception_std_vtable;

struct DestroyBadException_Class
{
    int m_vptr;
    void DestroyExceptionBase();
    void DestroyBadException();
};

// @fnv 0x00ece2f0
// src: GUESS 0x00ece2f0 (confidence: high)
void DestroyBadException_Class::DestroyBadException()
{
    m_vptr = (int)&bad_exception_std_vtable;
    DestroyExceptionBase();
}

extern "C" void __cdecl doexit(int code, int quick, int retcaller);

// @fnv 0x00eccf00
// src: COMMUNITY 0x00eccf00
extern "C" void __cdecl _c_exit(void)
{
    doexit(0, 1, 1);
}
