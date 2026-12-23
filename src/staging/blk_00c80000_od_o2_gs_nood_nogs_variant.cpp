
// src/staging/blk_00c80000_od_o2_gs_nood_nogs_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00c80000_od.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"

#include <xmmintrin.h>
extern double DAT_01011598;
extern double DAT_01011588;
struct S_00c90db0_V
{
    float x, y, z, w;
};
struct hkpWorldCinfo_View5 // src: XBOX_RETAIL_PDB 0x8296baf0 (old: S_00c90db0_Foo)
{
    int unk00[12];
    __m128 unk30;
    __m128 unk40;
    void __thiscall hkpWorldCinfo_setBroadPhaseWorldSize(float f);
};
static inline __m128 SplatC90(float x)
{
    return _mm_set1_ps(x);
}
// @fnv 0x00c90db0
// src: XBOX_PDB 0x00c90db0
void __thiscall hkpWorldCinfo_View5::hkpWorldCinfo_setBroadPhaseWorldSize(float f)
{
    unk30 = SplatC90(f * -0.5);
    unk40 = SplatC90(f * 0.5);
}
