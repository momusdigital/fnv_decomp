// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/facegen/bsfacegenimage.cpp

#include "../../../include/BSFaceGenImage.h"

extern "C" void __cdecl __Dummy_00b6fef0(void*, unsigned int);

// An aggregate keeps flags on the stack while __fastcall passes self in ECX.
struct BSFaceGenImageDeleteFlags
{
    unsigned int value;
};

// @fnv 0x0064cdf0
// src: XBOX_RETAIL_PDB 0x824523f0
// pdb: BSFaceGenImage::`scalar deleting destructor' | BSFaceGenImage.obj | retail, vtable slot, high
void* __fastcall BSFaceGenImage_ScalarDeletingDestructor(BSFaceGenImage* self, BSFaceGenImageDeleteFlags flags)
{
    self->BSFaceGenImage::~BSFaceGenImage();
    if (flags.value & 1)
        __Dummy_00b6fef0(self, 0x2c);
    return self;
}
