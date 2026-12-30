// src/fallout_shared/tesland_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "tesland_decls.h"
int TruncateFloatToInt(float value);

#include <xmmintrin.h>
struct S_00538f40
{
    __m128 m;
    void hkVector4_setZero4();
};

// @fnv 0x00538f40
// src: XBOX_PDB 0x00538f40
// pdb: hkpMoppCode::~hkpMoppCode | TESLand.obj | retail, object-file run extension, low
void S_00538f40::hkVector4_setZero4()
{
    m = _mm_setzero_ps();
}
