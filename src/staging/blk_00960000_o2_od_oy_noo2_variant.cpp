
// src/staging/blk_00960000_o2_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00960000_o2.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"

#include <xmmintrin.h>
struct V
{
    __m128 v;
    void hkVector4_sub4(const V& o);
};
// @fnv 0x00961190
// src: XBOX_PDB 0x00961190
// pdb: bhkMouseSpringAction::GetMousePositionInWorld | PlayerCharacter.obj | debug, object-file run extension, low
// pdb params: arPos
// pdb locals: pm
void V::hkVector4_sub4(const V& o)
{
    v = _mm_sub_ps(v, o.v);
}
