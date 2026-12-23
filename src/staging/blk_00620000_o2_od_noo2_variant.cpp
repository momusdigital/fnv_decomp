
// src/staging/blk_00620000_o2_od_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00620000_o2.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"

#include <xmmintrin.h>
struct Vec16
{
    __m128 unk00;
    void hkVector4Comparison_setAnd(Vec16* a, Vec16* b);
    int hkVector4Comparison_allAreSet(int flags);
};

struct Sub16
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    void hkVector4_compareLessThanEqual4(Vec16* out, void* other);
};

struct hkAabb_View // src: XBOX_DEBUG_PDB 0x82816110 (old: FUN_00628d10_cls)
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    Sub16 m_sub;
    void hkVector4_compareLessThanEqual4(Vec16* out, void* other);
    void UpdateState_00622570(bool flag);
    hkAabb_View* hkAabb_contains(hkAabb_View* a, hkAabb_View* b);
};

// @fnv 0x00628d10
// src: COMMUNITY 0x00628d10
// pdb: hkAabb::contains | LoadedAreaBound.obj | debug, upstream name already matches, high
// pdb params: other
// pdb locals: maxcomp, both, mincomp
hkAabb_View* hkAabb_View::hkAabb_contains(hkAabb_View* a, hkAabb_View* b)
{
    __declspec(align(16)) Vec16 r0;
    __declspec(align(16)) Vec16 r1;
    __declspec(align(16)) Vec16 r2;
    this->hkVector4_compareLessThanEqual4(&r0, b);
    ((Sub16*)((char*)b + 0x10))->hkVector4_compareLessThanEqual4(&r1, (char*)this + 0x10);
    r2.hkVector4Comparison_setAnd(&r0, &r1);
    a->UpdateState_00622570(r2.hkVector4Comparison_allAreSet(7) != 0);
    return a;
}
