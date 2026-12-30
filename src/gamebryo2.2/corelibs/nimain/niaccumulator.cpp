// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/niaccumulator.cpp

#include "../../../../include/NiAccumulator.h"

extern char const* const g_011f6058_arg1;

// @fnv 0x00aa0b00
// src: COMMUNITY 0x00aa0b00
char const* const* __cdecl NiAccumulator_GetRTTI()
{
    return &g_011f6058_arg1;
}

void __cdecl _delete(void*, unsigned int);
extern int DAT_010a2304;
// Sets the vtable to DAT_010a2304, runs the NiRefObject destructor, and frees this with _delete when a1 has bit 0 set.
// Preserve the scalar deleting destructor's register ABI without a synthetic class member.
// @fnv 0x00aa0b10
void* __fastcall DestroyAccumulator(NiAccumulator* self, void*, unsigned int auiFlags)
{
    *(void**)self = (void*)&DAT_010a2304;
    self->NiRefObject::~NiRefObject();
    if (auiFlags & 1)
        _delete(self, 12);
    return self;
}
