
// src/havok/physics/collide/shape/convex/cylinder/hkpcylindershape_gs_ehsc_nogs_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/convex/cylinder/hkpcylindershape.cpp
#include "../../../../../../../include/hkpCylinderShape.h"
int __cdecl hkpCylinderShape_ReturnConstant_0x12();
extern char hkpConvexShapeClass[]; // src: XBOX_RETAIL_PDB 0x830fefc0 (old: DAT_01268940)
void __cdecl hkReferencedObject_calcContentStatistics(void* collector, const char* cls);
void __cdecl hkpCylinderShape_calcContentStatistics(void* item, const char*);
struct hkpCylinderShape_View { // src: XBOX_RETAIL_PDB 0x82a45570 (confidence: medium) (old: C00d573e0)
    char  pad00[0x10];
    float f10;
    float f14;
    char  pad18[0x2c - 0x18];
    float f2c;
    char  pad30[0x3c - 0x30];
    float f3c;
    void SetValue(float v);
};
#include "fnv_asm_helpers.h"   // project x87 helpers (fnv_SinCos, fnv_FloatToInt), kept last so earlier code is unchanged
extern char hkpShape_vftable; // src: EXE 0x010305a8 (old: DAT_010305a8)
extern char hkpCylinderShape_vftable; // src: EXE 0x010d0f1c (old: DAT_010d0f1c)
extern float hkpCylinderShape_s_intRoundUpThreshold; // src: XBOX_RETAIL_PDB 0x8303a3f8 (old: DAT_011b5be8)
// src: HAVOK_LIB 0x00d571d0
static float minValueRoundedUpTo1()
{
    return 0.0f;
}
struct hkpCylinderShape_View8 { // src: XBOX_RETAIL_PDB 0x82a45c00 (old: S00d57b20_Obj)
    void* unk00;
    int unk04;
    int unk08;
    int unk0C;

    hkpCylinderShape_View8* __thiscall hkpCylinderShape_Constructor(int condition);
};

#include <xmmintrin.h>
namespace fnv_00d57aa0 {
extern int hkpCylinderShape_vftable; // src: EXE 0x010d0f1c (old: DAT_010d0f1c)
extern float hkpCylinderShape_s_intRoundUpThreshold; // src: XBOX_RETAIL_PDB 0x8303a3f8 (old: DAT_011b5be8)
extern float DAT_01030ff0;

// src: HAVOK_LIB 0x00d571d0
static __declspec(noinline) float minValueRoundedUpTo1()
{
    return DAT_01030ff0;
}

static __declspec(noinline) void __stdcall SetValue(float value)
{
    hkpCylinderShape_s_intRoundUpThreshold = value;
}

static __declspec(noinline) void hkpCylinderShape_presetPerpendicularVector()
{
    hkpCylinderShape_s_intRoundUpThreshold = DAT_01030ff0;
}

struct hkpCylinderShape_View7 { // src: XBOX_RETAIL_PDB 0x82a45b48 (old: S00d57aa0_Obj)
    void* vft;
    short unk04;
    short unk06;
    int unk08;
    int unk0c;
    float unk10;
    float unk14;
    float unk18;
    float unk1c;
    float unk20;
    float unk24;
    float unk28;
    float unk2c;
    float unk30;
    float unk34;
    float unk38;
    float unk3c;

    void* __thiscall hkpCylinderShape_hkpCylinderShape(
        const float* a,
        const float* b,
        float c,
        float d
    );
};

// @fnv 0x00d57aa0
// src: XBOX_PDB 0x00d57aa0
// pdb: hkpCylinderShape::hkpCylinderShape | hkpCylinderShape.obj | retail, object-file run extension, low
// pdb params: flag
void* __thiscall hkpCylinderShape_View7::hkpCylinderShape_hkpCylinderShape(
    const float* a,
    const float* b,
    float c,
    float d
) {
    unk10 = d;
    unk06 = 1;
    unk08 = 0;
    unk0c = 2;
    vft = &hkpCylinderShape_vftable;

    if (hkpCylinderShape_s_intRoundUpThreshold < 0.0f) {
        hkpCylinderShape_s_intRoundUpThreshold = 1.0f - minValueRoundedUpTo1();
    }

    _mm_store_ps(&unk20, _mm_load_ps(a));
    _mm_store_ps(&unk30, _mm_load_ps(b));

    SetValue(c);
    hkpCylinderShape_presetPerpendicularVector();

    unk18 = DAT_01030ff0;
    return this;
}
}  // namespace fnv_00d57aa0
