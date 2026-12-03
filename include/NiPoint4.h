#pragma once
#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif

#include <stddef.h>

// pdb: class NiPoint4, size 0x10, 2 members
class NiPoint4
{
public:
    float x;
    float y;
    float z;
    float w;
};

typedef char NiPoint4_size_check[(sizeof(NiPoint4) == 16) ? 1 : FNV_LAYOUT_FAIL];
typedef char NiPoint4_x_offset_check[(offsetof(NiPoint4, x) == 0) ? 1 : FNV_LAYOUT_FAIL];
typedef char NiPoint4_y_offset_check[(offsetof(NiPoint4, y) == 4) ? 1 : FNV_LAYOUT_FAIL];
typedef char NiPoint4_z_offset_check[(offsetof(NiPoint4, z) == 8) ? 1 : FNV_LAYOUT_FAIL];
typedef char NiPoint4_w_offset_check[(offsetof(NiPoint4, w) == 12) ? 1 : FNV_LAYOUT_FAIL];
