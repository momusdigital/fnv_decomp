
// src/staging/blk_00ca0000_od_o2_ob1_nood_variant_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00ca0000_od_o2_ob1_nood_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// src/staging/blk_00ca0000_od.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"
#include "../../include/bhkSphereShape.h"

#include <xmmintrin.h>

struct ArgB
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    float f10;
    float f14;
    float f18;
    float f1c;
};



// @fnv 0x00ca5460
// src: XBOX_PDB 0x00ca5460
// pdb: bhkPackedNiTriStripsShape::CopyMembers | bhkPackedNiTriStripsShape.obj | retail, upstream name already matches, high
// pdb params: apDest, arCloneData
// pdb locals: cinfo
void bhkSphereShape::bhkPackedNiTriStripsShape_CopyMembers(void* apDest, ArgB* arCloneData)
{
    unsigned char c;
    char* r = reinterpret_cast<char*>(this->slotB4((char*)&c));
    float v = arCloneData->f10;
    __m128 t = _mm_load_ss(&v);
    *(__m128*)(r + 0x10) = _mm_mul_ps(_mm_shuffle_ps(t, t, 0), *(__m128*)(r + 0x10));
    this->bhkSphereShape::bhkShape_CopyMembers(apDest, arCloneData);
}
