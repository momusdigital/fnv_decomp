
// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nimath.cpp

#include <math.h>
namespace fnv_00a813c0 {
// 512-entry sine/cosine lookup tables (filled at start-up).
extern float g_fSinTable[512];
extern float g_fCosTable[512];

// 2*pi and the angular step of one table slot.
extern float g_fTwoPi;
extern double g_fAngleStep;

// Fills both tables with 512 sine and cosine values of an angle difference that increases by g_fTwoPi multiplied by g_fAngleStep.
// @fnv 0x00a813c0
// src: XBOX_RETAIL_PDB 0x82c14eb0
// pdb: CreateSinTable | NiMath.obj | retail, call graph, high
// pdb locals: fangle, I
void CreateSinTable()
{
    float fAngleDifference = 0.0f;
    double fStep = g_fTwoPi * g_fAngleStep;

    for (unsigned int i = 0; i < 512; i++)
    {
        g_fSinTable[i] = sinf(fAngleDifference);
        g_fCosTable[i] = cosf(fAngleDifference);
        fAngleDifference = (float)(fAngleDifference + fStep);
    }
}
}  // namespace fnv_00a813c0
