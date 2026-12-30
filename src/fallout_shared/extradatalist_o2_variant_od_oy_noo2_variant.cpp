
// src/fallout_shared/extradatalist_o2_variant_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout_shared/extradatalist_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include "extradatalist_packet.h"
#include "ExtraDataList.h"
#include "ExtraContainerChanges.h"
#include "InventoryChanges.h"
#include "game_constants.h"

#include <xmmintrin.h>
struct V
{
    __m128 v;
    void hkVector4_add4(const V& o);
};
// @fnv 0x00553f70
// src: XBOX_PDB 0x00553f70
void V::hkVector4_add4(const V& o)
{
    v = _mm_add_ps(v, o.v);
}
