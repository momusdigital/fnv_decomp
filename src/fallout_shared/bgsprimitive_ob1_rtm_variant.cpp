// src/fallout_shared/bgsprimitive_ob1_rtm_variant.cpp - variant unit created 2026-11-01 by rtm_route.py: community reworks of src/fallout_shared/bgsprimitive.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with) and /MT /Od /Ob1 /Oy- /GS /EHsc /Gy /GF (unit lists /MT /Od /Oy- /GS /EHsc /Gy /GF). Declarations copied from that unit's skeleton.

#include "../../include/BGSPrimitive.h"
#include "../../include/BGSPrimitiveBox.h"
#include "../../include/BGSPrimitivePlane.h"
#include "../../include/NiBound.h"
#include "../../include/NiGeometry.h"
#include "../../include/NiGeometryData.h"
#include "../../include/NiLines.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiUpdateData.h"
#include "../../include/NiColorA.h"
#include "../../include/bhkMultiSphereShape.h"

double __cdecl fabs(double);
struct BSMultiBoundOBB_Mat
{
    float m[3][3];
    void GetCol(unsigned int c, NiPoint3& out) const
    {
        out.x = m[0][c];
        out.y = m[1][c];
        out.z = m[2][c];
    }
};
inline float CheckBound_fabsf(float _X)
{
    return ((float)fabs((double)_X));
}
inline float CheckBound_Abs(float _X)
{
    return (CheckBound_fabsf(_X));
}
struct BSMultiBoundOBB_Box
{
    int unk00, unk04, unk08;
    NiPoint3 center;
    NiPoint3 extents;
    BSMultiBoundOBB_Mat rotation;
    int BSMultiBoundOBB_CheckBound(const NiBound& aTargetBound);
};

// @fnv 0x00c365f0
// src: XBOX_RETAIL_PDB 0x00c365f0
// pdb: BSMultiBoundOBB::CheckBound | BSMultiBoundOBB.obj | retail, upstream name already matches, high
// pdb params: aTargetBound
// pdb locals: r, bintersect, fDx, Bz, bwithin, P, Bx, By, fDy, fDz
int BSMultiBoundOBB_Box::BSMultiBoundOBB_CheckBound(const NiBound& aTargetBound)
{
    NiPoint3 c2 = aTargetBound.m_kCenter;
    float r = aTargetBound.m_fBoundRadius;
    bool inside = true;
    bool outside2 = true;
    NiPoint3 ax = NiPoint3::ZERO;
    NiPoint3 ay = NiPoint3::ZERO;
    NiPoint3 _az = NiPoint3::ZERO;
    rotation.GetCol(0, ax);
    float a4 = CheckBound_Abs(c2.DotProduct(ax) - ax.DotProduct(center));
    inside &= a4 - (extents.x - r) <= 0.0;
    outside2 &= a4 - (extents.x + r) <= 0.0;
    if (inside || outside2)
    {
        rotation.GetCol(1, ay);
        float ay9 =
            CheckBound_Abs(c2.DotProduct(ay) - ay.DotProduct(center));
        if (inside)
            inside &= ay9 - (extents.y - r) <= 0.0;
        outside2 &= ay9 - (extents.y + r) <= 0.0;
        if (inside || outside2)
        {
            rotation.GetCol(2, _az);
            float az3 =
                CheckBound_Abs(c2.DotProduct(_az) - _az.DotProduct(center));
            if (inside)
                inside &= az3 - (extents.z - r) <= 0.0;
            outside2 &= az3 - (extents.z + r) <= 0.0;
        }
    }
    return inside ? 2 : outside2 ? 1 : 0;
}
