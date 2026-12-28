
// src/speedtree/windengine.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/speedtree/windengine.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern float kFloat_8_010a5784;
extern float kFloat_180_010a5788;

struct CWindEngine
{
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    void SetFromSource(const float* src);
};

// Copies src[0], src[1] and src[6] into f18, f1c and f4, and computes f20 and f24 from src[6] scaled by kFloat_8_010a5784 and kFloat_180_010a5788.
// @fnv 0x00b37510
// src: XBOX_DEBUG_PDB 0x00b37510
// pdb: CWindEngine::Init | WindEngine.obj | debug, call graph, medium
// pdb params: cWindInfo
void CWindEngine::SetFromSource(const float* afSource)
{
    f18 = afSource[0];
    f1c = afSource[1];
    f20 = kFloat_8_010a5784 * afSource[6] * f1c;
    f24 = kFloat_180_010a5788 * afSource[6] * f18;
    f4 = afSource[6];
}

struct MatrixRange
{
    char _pad[0x28];
    unsigned int m_uiStartingMatrix;
    unsigned int m_uiMatrixSpan;
    void SetMatrixRange(unsigned int nStartingMatrix, unsigned int nMatrixSpan);
};

// @fnv 0x00b37570
// src: XBOX_DEBUG_PDB 0x00b37570
// pdb: CWindEngine::GetNumWindMatrices | SpeedTreeRT.obj | debug, call graph, medium
void MatrixRange::SetMatrixRange(unsigned int nStartingMatrix, unsigned int nMatrixSpan)
{
    m_uiStartingMatrix = nStartingMatrix;
    m_uiMatrixSpan = nMatrixSpan;
}

extern float g_fSpeedTreeTimeB07;
struct TESAttributes
{
    float SetStrength(float fOldStrength, float fNewStrength, float fOldTimeShift);
};
// Stores the old strength, recomputes the frequency-scaled values at offsets 0x20/0x24 and the phase at offset 0, resets 0x30/0x34, and returns the phase.
// @fnv 0x00b37470
// src: XBOX_DEBUG_PDB 0x00b37470
// pdb: TESAttributes::SetStrength | TESActorBase.obj | debug, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: acValue
float TESAttributes::SetStrength(float fOldStrength, float fNewStrength, float fOldTimeShift)
{
    float fNewLeafFrequency = kFloat_8_010a5784 * fNewStrength * ((float*)((char*)this + 0x1c))[0];
    ((float*)((char*)this + 4))[0] = fOldStrength;
    ((float*)((char*)this + 0x20))[0] =
        kFloat_8_010a5784 * ((float*)((char*)this + 4))[0] * ((float*)((char*)this + 0x1c))[0];
    ((float*)((char*)this + 0x24))[0] =
        kFloat_180_010a5788 * ((float*)((char*)this + 4))[0] * ((float*)((char*)this + 0x18))[0];
    ((float*)((char*)this + 0))[0] =
        g_fSpeedTreeTimeB07 * fNewLeafFrequency + fOldTimeShift - g_fSpeedTreeTimeB07 * ((float*)((char*)this + 0x20))[0];
    ((unsigned int*)((char*)this + 0x34))[0] = 0;
    ((unsigned int*)((char*)this + 0x30))[0] = 0;
    return ((float*)((char*)this + 0))[0];
}
