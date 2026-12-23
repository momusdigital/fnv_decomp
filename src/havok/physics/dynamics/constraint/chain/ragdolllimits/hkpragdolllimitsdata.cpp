
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/chain/ragdolllimits/hkpragdolllimitsdata.cpp

#include "../../../../../../../include/hkpConstraintData.h"
#include "../../../../../../../include/hkpTwistLimitConstraintAtom.h"
#include "../../../../../../../include/hkpConeLimitConstraintAtom.h"
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

extern "C" void __cdecl hkpConstraintData_getConstraintInfoUtil(void* p, unsigned int x, unsigned int infoOut);

struct FUN_00d4f130_StandIn
{
    void hkpRagdollLimitsData_getConstraintInfo(unsigned int a);
};

// @fnv 0x00d4f130
// src: HAVOK_LIB 0x00d4f130
void FUN_00d4f130_StandIn::hkpRagdollLimitsData_getConstraintInfo(unsigned int auiValue)
{
    hkpConstraintData_getConstraintInfoUtil((char*)this + 0x10, 0xac, auiValue);
}

// @fnv 0x00d4f150
// src: XBOX_PDB 0x00d4f150
void __stdcall hkpRagdollLimitsData_getRuntimeInfo(int aiUnused, int* b)
{
    b[1] = 3;
    b[0] = 0x1c;
}

struct hkPragdollLimitsData
{
    void __thiscall hkpRagdollLimitsData_setConeLimitStabilization(bool value);
};

// @fnv 0x00d4f270
// src: HAVOK_LIB 0x00d4f270
void __thiscall hkPragdollLimitsData::hkpRagdollLimitsData_setConeLimitStabilization(bool value)
{
    ((char*)this)[0x9a] = (unsigned char)((value ? 1 : 0) << 4);
}

// @fnv 0x00d4f290
// src: GUESS 0x00d4f290 (confidence: high)
int hkpRagdollLimitsData_ReturnConstant_0x13()
{
    return 0x13;
}

extern float DAT_01017d00;
extern double DAT_01024108;
extern double DAT_0101ff40;

#include "../../../../../../../include/hkRotation.h"


struct FUN_00d4f170_Rotations
{
    hkUint16 unk10;
    hkUint16 unk12;
    hkUint32 unk14;
    hkUint32 unk18;
    hkUint32 unk1C;
    hkRotation m_kRotationA;
    hkRotation m_kRotationB;
};

struct hkpRagdollLimitsData_View5 : public hkpConstraintData // src: XBOX_RETAIL_PDB 0x82a3b0d8 (old: S00d4f170_StandIn)
{
    int unk0C;
    FUN_00d4f170_Rotations m_kLocalRotations;
    hkpTwistLimitConstraintAtom m_kTwistLimit;
    hkpConeLimitConstraintAtom m_kConeLimit;
    hkpConeLimitConstraintAtom m_kPlaneLimit;

    virtual char* __thiscall hkpRagdollLimitsData_isValid(char* result);
};
// Sets *result to whether both rotations pass IsOrthonormal and the cone, plane and twist limit angles satisfy the checked comparisons; returns result.
// @fnv 0x00d4f170
// src: HAVOK_LIB 0x00d4f170
// pdb: hkpRagdollLimitsData::isValid | hkpRagdollLimitsData.obj | retail, upstream name already matches, high
char* __thiscall hkpRagdollLimitsData_View5::hkpRagdollLimitsData_isValid(char* result)
{
    char* __restrict out = result;
    char* p;

    *out = 1;
    p = m_kLocalRotations.m_kRotationA.IsOrthonormal(reinterpret_cast<char*>(&result), DAT_01017d00);
    *out = (*p != 0);
    *out = (*out != 0) &&
           (*(p = m_kLocalRotations.m_kRotationB.IsOrthonormal(reinterpret_cast<char*>(&result), DAT_01017d00)) != 0);
    *out = (*out != 0) && (m_kConeLimit.m_minAngle == DAT_01024108);
    *out = (*out != 0) && (m_kConeLimit.m_maxAngle >= 0.0f);
    *out = (*out != 0) && (m_kConeLimit.m_maxAngle < DAT_0101ff40);
    *out = (*out != 0) && (m_kPlaneLimit.m_minAngle <= m_kPlaneLimit.m_maxAngle);
    *out = (*out != 0) && (m_kTwistLimit.m_minAngle <= m_kTwistLimit.m_maxAngle);
    return out;
}
