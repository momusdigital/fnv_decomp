
// src/staging/blk_00a60000_od_o2_nood_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "fnv_asm_helpers.h"
#include "../../include/NiPoint3.h"
// src/staging/blk_00a60000_od.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"
extern unsigned char DAT_011f4a54;
extern int DAT_011f4a50;
int __cdecl NiTransformVectorsPentium();
int __cdecl NiTransformPointsPentium();
void __cdecl NiProcessorSpecificCode_IdentifyProcessor();
int __cdecl NiProcessorSpecificCode_TransformPointsBasic();
int __cdecl NiProcessorSpecificCode_TransformVectorsBasic();
void __cdecl NiProcessorSpecificCode_SetVectorTransformFunction(int);
void __cdecl NiProcessorSpecificCode_SetPointTransformFunction(int);
void __cdecl NiProcessorSpecificCode_OptimizeMainEngineForProcessor();
struct XfRSLocal {
    float m00;
    float m01;
    float m02;
    float m10;
    float m11;
    float m12;
    float m20;
    float m21;
    float m22;
    float tx;
    float ty;
    float tz;
    float scale;
};
void NiProcessorSpecificCode_TransformPointsBasic(unsigned short count, NiPoint3* in, NiPoint3* out, XfRSLocal* xf);
struct A74CB0Matrix3 {
    float m_afEntries[3][3];
};
void NiProcessorSpecificCode_TransformVectorsBasic(unsigned short m_usPassCountLocal, const NiPoint3* pkIn, NiPoint3* pkOut, const A74CB0Matrix3* pkMatrix);

// @fnv 0x00a74880
// src: COMMUNITY 0x00a74880
// pdb: NiLines::`scalar deleting destructor' | NiLines.obj | debug, object-file run extension, low
void __cdecl NiTransformVectorsPentium(unsigned short count, const float* src, float* dst, const float* matrix) {
    unsigned int n = count;
    fnv_TransformVectors(n, src, dst, matrix);
}

struct ScaledMatrix {
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
};
// @fnv 0x00a74900
// src: COMMUNITY 0x00a74900
void __cdecl NiTransformPointsPentium(unsigned short count, const NiPoint3* src,
                        NiPoint3* dst, const XfRSLocal* xf) {
    unsigned int n = count;
    ScaledMatrix m;
    ScaledMatrix* matrix = &m;
    float tx = xf->tx;
    float ty = xf->ty;
    float tz = xf->tz;
    float scale = xf->scale;
    m.m00 = xf->m00 * scale;
    m.m01 = xf->m01 * scale;
    m.m02 = xf->m02 * scale;
    m.m10 = xf->m10 * scale;
    m.m11 = xf->m11 * scale;
    m.m12 = xf->m12 * scale;
    m.m20 = xf->m20 * scale;
    m.m21 = xf->m21 * scale;
    m.m22 = xf->m22 * scale;
    fnv_TransformPoints(n, src, dst, matrix, tx, ty, tz);
}
