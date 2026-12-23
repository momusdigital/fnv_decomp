
// src/fallout_shared/tempeffects/bstempeffectsimpledecal_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../include/BSTempEffectSimpleDecal.h"
#include "../../../include/Mat3.h"
#include "../../../include/QueuedFile.h"


// Original PC source filename label passed to the preload memory context;
// contents and target are verified against the engine data section.
const char kBSTempEffectSimpleDecalFileLabel[] =
    "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TempEffects\\BSTempEffectSimpleDecal.cpp";
// Source line of the preload context in the original PC file (0x11f).
enum
{
    kPreloadDecalDataSourceLine = 0x11f
};


#include <math.h>
inline float NiSqrt(float fValue)
{
    return sqrt(fValue);
}

struct Pt
{
    float x, y, z;
    Pt()
    {}
    Pt(float fX, float fY, float fZ)
    {
        x = fX;
        y = fY;
        z = fZ;
    }
    float FUN_00457990() const
    {
        return NiSqrt(x * x + y * y + z * z);
    }
// src: XBOX_PDB 0x004a0c10
    void NiPoint3_Unitize_2()
    {
        float fScaleMultiplier = FUN_00457990();
        if (fScaleMultiplier > 1e-06)
        {
            float fRecip = 1.0f / fScaleMultiplier;
            x *= fRecip;
            y *= fRecip;
            z *= fRecip;
        }
        else
        {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
    }
    Pt NiPoint3_Cross(const Pt& pt) const
    {
        return Pt(y * pt.z - z * pt.y, z * pt.x - x * pt.z, x * pt.y - y * pt.x);
    }
};

inline Mat3::Mat3()
{
}

inline void Mat3::SetRow(unsigned int uiRow, const Pt& kRow)
{
    reinterpret_cast<float (*)[3]>(&m00)[uiRow][0] = kRow.x;
    reinterpret_cast<float (*)[3]>(&m00)[uiRow][1] = kRow.y;
    reinterpret_cast<float (*)[3]>(&m00)[uiRow][2] = kRow.z;
}

inline float NiAbs(float fValue)
{
    return (float)fabs(fValue);
}

// @fnv 0x00c4b600
// src: XBOX_PDB 0x00c4b600
// pdb: BSUtilities::GetRotationZToVector | BSUtilities.obj | retail, upstream name already matches, high
// pdb params: apVector
// pdb locals: absT, R, S, krot, T
Mat3 __cdecl BSUtilities_GetRotationZToVector(Pt apVector)
{
    Pt kAt = apVector;
    kAt.NiPoint3_Unitize_2();
    float fX = NiAbs(kAt.x);
    float fY2 = NiAbs(kAt.y);
    float fZ2 = NiAbs(kAt.z);
    Pt kRight2;
    if (fX <= fY2 && fX <= fZ2)
        kRight2 = Pt(0.0f, -kAt.z, kAt.y);
    else if (fY2 <= fX && fY2 <= fZ2)
        kRight2 = Pt(-kAt.z, 0.0f, kAt.x);
    else
        kRight2 = Pt(-kAt.y, kAt.x, 0.0f);
    kRight2.NiPoint3_Unitize_2();
    Pt kUpVal;
    kUpVal = kRight2.NiPoint3_Cross(kAt);
    kUpVal.NiPoint3_Unitize_2();
    kRight2 = kUpVal.NiPoint3_Cross(kAt);
    kRight2.NiPoint3_Unitize_2();
    Mat3 kMatX;
    kMatX.SetRow(0, kRight2);
    kMatX.SetRow(1, kUpVal);
    kMatX.SetRow(2, kAt);
    return kMatX;
}
