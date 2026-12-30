
// src/fallout_shared/bgsdecalmanager_o2_variant_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout_shared/bgsdecalmanager_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include "bgsdecalmanager_decls.h"
#include "bgsdecalmanager_types_BGSDecalManager.h"
#include "bgsdecalmanager_types_BSTempEffectSimpleDecal.h"

#include <xmmintrin.h>
struct AlignedVector
{
    __m128 value;
    void __thiscall SetValue(const AlignedVector& source);
};
// @fnv 0x004a3f10
// src: GUESS 0x004a3f10 (confidence: low)
void AlignedVector::SetValue(const AlignedVector& source)
{
    value = source.value;
}
