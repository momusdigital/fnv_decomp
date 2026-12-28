// src/fallout_shared/facegen/bsfacegenimage.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/facegen/bsfacegenimage.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../include/BSFaceGenImage.h"

extern "C" void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void*, unsigned int);

// An aggregate keeps flags on the stack while __fastcall passes self in ECX.
struct BSFaceGenImageDeleteFlags
{
    unsigned int value;
};

// @fnv 0x0064cdf0
// src: EXE 0x0064cdf0
// pdb: BSFaceGenImage::`scalar deleting destructor' | BSFaceGenImage.obj | retail, vtable slot, high
void* __fastcall ScalarDeletingDestructor(BSFaceGenImage* self, BSFaceGenImageDeleteFlags flags)
{
    self->BSFaceGenImage::~BSFaceGenImage();
    if (flags.value & 1)
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(self, 0x2c);
    return self;
}
