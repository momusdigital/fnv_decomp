
// src/fallout_shared/globalfunc_o2_variant_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout_shared/globalfunc_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include "../../include/NiD3DPass.h"
#include "../../include/bhkRefObject.h"

#include <xmmintrin.h>
class S004b4db0_SimdReal
{
  public:
    operator float() const;  // FUN_004586d0
    __m128 m_vValue;
};

class S004b4db0_Vector4
{
  public:
    S004b4db0_SimdReal getComponent(int i) const;  // FUN_00458700
    __m128 m_vComponents;
};

class S004b4db0_Quaternion
{
  public:
    S004b4db0_Quaternion& SetQuaternionComponentsFromVector(const S004b4db0_Vector4& v);
    float m_fVectorY;
    float m_fVectorZ;
    float m_fScalarPart;
    float m_fVectorX;
};

// @fnv 0x004b4db0
// src: GUESS 0x004b4db0 (confidence: high)
S004b4db0_Quaternion& S004b4db0_Quaternion::SetQuaternionComponentsFromVector(const S004b4db0_Vector4& v)
{
    m_fVectorY = v.getComponent(0);
    m_fVectorZ = v.getComponent(1);
    m_fScalarPart = v.getComponent(2);
    m_fVectorX = v.getComponent(3);
    return *this;
}
