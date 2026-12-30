
// src/staging/blk_00e00000_od_o2_gs_nood_nogs_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00e00000_od.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"

#include <xmmintrin.h>
struct ColumnScalarsE1
{
    float x, y, z, w;
};
struct MatrixScalarsE1
{
    ColumnScalarsE1 c0, c1, c2, c3;
};
extern const MatrixScalarsE1 g_identityMatrixE1;
struct MatrixE1
{
    __m128 c0, c1, c2, c3;
    void Apply(const void*);
};
struct MatrixOwnerE1
{
    void SetMatrix(const MatrixE1&);
    void UpdateFields_00e11ba0(const void*);
};
// @fnv 0x00e11ba0
// src: GUESS 0x00e11ba0 (confidence: low)
void MatrixOwnerE1::UpdateFields_00e11ba0(const void* input)
{
    __declspec(align(16)) MatrixScalarsE1 identity;
    identity.c0 = g_identityMatrixE1.c0;
    identity.c1 = g_identityMatrixE1.c1;
    identity.c2 = g_identityMatrixE1.c2;
    identity.c3 = g_identityMatrixE1.c3;
    MatrixE1 matrix;
    matrix.c0 = *reinterpret_cast<const __m128*>(&identity.c0);
    matrix.c1 = *reinterpret_cast<const __m128*>(&identity.c1);
    matrix.c2 = *reinterpret_cast<const __m128*>(&identity.c2);
    matrix.c3 = *reinterpret_cast<const __m128*>(&identity.c3);
    matrix.Apply(input);
    SetMatrix(matrix);
}
