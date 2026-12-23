
// src/staging/blk_00de0000_od_o2_nood_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00de0000_od.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"
#include "../../include/FinishingFlag.h"
#define FNV_VEC4_SCALAR
#include "../../include/Vec4.h"

struct __declspec(align(8)) Entry8
{
    int m_key;
    int m_uiFilterValue;
};
// @fnv 0x00df32a0
// src: HAVOK_LIB 0x00df32a0
void hkKdTreeBuilder_struct_hkKdTreeProjectedEntry_const_struct_hkKdTreeProjectedEntry_restrict_0_writeEmptyLeaf(Entry8* table, int index, int n)
{
    Entry8 e;
    e.m_uiFilterValue = 0;
    e.m_key = 0x7fffffff;
    table[index] = e;
}

__declspec(align(16)) struct HavokObjDfd
{
    void* m_ppVirtualMethodTable;
    int m_04, m_08, m_0c;
    int m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c;
    int m_30, m_34, m_38, m_3c, m_40, m_44, m_48, m_4c;
    int m_50, m_54, m_58, m_5c, m_60, m_64, m_68, m_6c;
    int m_70, m_74, m_78, m_7c, m_80, m_84, m_88, m_8c;
    int m_90, m_94, m_98, m_9c, m_a0, m_a4, m_a8, m_ac;
    int m_b0, m_b4, m_b8, m_bc, m_c0, m_c4, m_c8, m_cc;
    int m_d0, m_d4, m_d8, m_dc, m_e0, m_e4, m_e8, m_ec;

    HavokObjDfd(FinishingFlag flag);
};

// @fnv 0x00dfd320
// src: GUESS 0x00dfd320 (confidence: medium)
void* __cdecl Object_GetConstructedVirtualTable_00dfd320()
{
    FinishingFlag f;
    f.m_bFinishing = 0;
    HavokObjDfd o(f);
    return o.m_ppVirtualMethodTable;
}

struct __declspec(align(16)) DFFObject
{
    void* m_vtbl;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    DFFObject(FinishingFlag flag);
};

// @fnv 0x00dff1a0
// src: GUESS 0x00dff1a0 (confidence: low)
void* Object_ProcessAndReturnValue_00dff1a0()
{
    FinishingFlag f;
    f.m_bFinishing = 0;
    DFFObject o(f);
    return o.m_vtbl;
}

struct __declspec(align(16)) FinishLoadedShape
{
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    FinishLoadedShape(FinishingFlag flag);
};

// @fnv 0x00dff550
// src: GUESS 0x00dff550 (confidence: low)
void* __cdecl Runtime_UpdateState_00dff550()
{
    FinishingFlag f;
    f.m_bFinishing = 0;
    FinishLoadedShape o(f);
    return *(void**)&o;
}

#include <xmmintrin.h>
struct FnvCpu_FUN_00de1170_CpuData0
{
    __m128 field00;
};
struct FnvCpu_FUN_00de1170_CpuData1
{
    __m128 field00;
};
struct hkDisplayAABB_View3 // src: XBOX_RETAIL_PDB 0x82ae5a30 (confidence: medium) (old: FnvCpu_FUN_00de1170_CpuObject)
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    __m128 field60;
    __m128 field70;
    void hkDisplayAABB_setExtents(FnvCpu_FUN_00de1170_CpuData0* input0, FnvCpu_FUN_00de1170_CpuData1* input1);
};
// @fnv 0x00de1170
// src: XBOX_PDB 0x00de1170
void hkDisplayAABB_View3::hkDisplayAABB_setExtents(FnvCpu_FUN_00de1170_CpuData0* input0,
                                                 FnvCpu_FUN_00de1170_CpuData1* input1)
{
    this->field60 = input0->field00;
    this->field70 = input1->field00;
}

typedef __m128 S_00de2010_Vec;

struct hkDisplayBox_View4 // src: XBOX_RETAIL_PDB 0x82ae6e50 (old: S_00de2010_Class)
{
    int unk00;
    S_00de2010_Vec unk10;
    S_00de2010_Vec unk20;
    S_00de2010_Vec unk30;
    S_00de2010_Vec unk40;
    S_00de2010_Vec unk50;
    S_00de2010_Vec unk60;

    void hkDisplayBox_setParameters(const S_00de2010_Vec* arg0, const S_00de2010_Vec* arg1);
};

// @fnv 0x00de2010
// src: XBOX_RETAIL_PDB 0x82ae6e50
void hkDisplayBox_View4::hkDisplayBox_setParameters(const S_00de2010_Vec* arg0, const S_00de2010_Vec* arg1)
{
    // translation, then the four rows of the rotation/transform matrix
    unk60 = arg0[0];
    unk10 = arg1[0];
    unk20 = arg1[1];
    unk30 = arg1[2];
    unk40 = arg1[3];
}

struct __declspec(align(16)) SetupTarget
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    Vec4 m_vec60;
    Vec4 m_vec70;
    Vec4 m_vec80;
    float m_float90;
    float m_float94;
    float m_float98;
    int m_int9C;

    void hkDisplaySemiCircle_setParameters(float f98, float f90, float f94, int i9C, const Vec4& v80, const Vec4& v60, const Vec4& v70);
};

// @fnv 0x00de4950
// src: XBOX_RETAIL_PDB 0x82ae9db0
void SetupTarget::hkDisplaySemiCircle_setParameters(float f98, float f90, float f94, int i9C, const Vec4& v80, const Vec4& v60,
                               const Vec4& v70)
{
    reinterpret_cast<__m128&>(m_vec80) = reinterpret_cast<const __m128&>(v80);
    reinterpret_cast<__m128&>(m_vec60) = reinterpret_cast<const __m128&>(v60);
    reinterpret_cast<__m128&>(m_vec70) = reinterpret_cast<const __m128&>(v70);
    m_float90 = f90;
    m_float94 = f94;
    m_int9C = i9C;
    m_float98 = f98;
}

struct S00de49b0_Quad
{
    __m128 m_vComponents;
    void setZero4()
    {
        m_vComponents = _mm_setzero_ps();
    }
    float& operator()(int i)
    {
        return reinterpret_cast<float*>(&m_vComponents)[i];
    }
};

// local form of hkRotation: 0x00de49b0 needs implicit construction and inline setIdentity; shared form gives 202 bytes vs exe 199.
struct S00de49b0_Rotation
{
    S00de49b0_Quad m_kColumn0;
    S00de49b0_Quad m_kColumn1;
    S00de49b0_Quad m_kColumn2;
    void setIdentity()
    {
        m_kColumn0.setZero4();
        m_kColumn1.setZero4();
        m_kColumn2.setZero4();
        m_kColumn0(0) = 1.0f;
        m_kColumn1(1) = 1.0f;
        m_kColumn2(2) = 1.0f;
    }
};

struct S00de49b0_Transform
{
    S00de49b0_Rotation m_rotation;
    __m128 m_vTranslation;
    void setIdentity()
    {
        m_rotation.setIdentity();
        m_vTranslation = _mm_setzero_ps();
    }
};

class __declspec(novtable) S00de49b0_RefObject
{
  public:
    S00de49b0_RefObject() : m_sReferenceCount(1)
    {}
    virtual void vf00();
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};

class __declspec(novtable) S00de49b0_Base : public S00de49b0_RefObject
{
  public:
    S00de49b0_Base() : m_ulUserData(0), m_type(5)
    {
        m_kMotionTransform.setIdentity();
    }
    unsigned int m_ulUserData;
    S00de49b0_Transform m_kMotionTransform;
    int m_type;
};

class hkDisplaySemiCircle_View3 : public S00de49b0_Base // src: EXE 0x010d8274 (old: FUN_00de49b0)
{
  public:
    hkDisplaySemiCircle_View3(const Vec4& kC, const Vec4& kA, const Vec4& kB, float f1, float f2,
                 float f3, int i1);
    virtual void vf00();

    Vec4 m_kA;
    Vec4 m_kB;
    Vec4 m_kC;
    float m_f90;
    float m_f94;
    float m_f98;
    int m_i9C;
};

// @fnv 0x00de49b0
// src: XBOX_RETAIL_PDB 0x82ae9de8
// pdb: hkDisplaySemiCircle::hkDisplaySemiCircle | hkDisplaySemiCircle.obj | retail, object-file run extension, low
// pdb params: center, normal, startPerp, thetaMin, thetaMax, radius, numSegments
hkDisplaySemiCircle_View3::hkDisplaySemiCircle_View3(const Vec4& kC, const Vec4& kA, const Vec4& kB, float f1,
                           float f2, float f3, int i1)
    : m_kA(kA), m_kB(kB), m_kC(kC), m_f90(f1), m_f94(f2), m_f98(f3), m_i9C(i1)
{}

// Object holding two 16-byte vectors and three scalars; the setter copies
// the two vectors and the three scalars into the object.
struct hkDisplayCone_View3 // src: XBOX_RETAIL_PDB 0x82aea9c8 (old: FUN_00de5370_cls)
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c,
        unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c;
    __m128 m_v60;
    __m128 m_v70;
    int m_i80;
    float m_f84;
    float m_f88;
    void hkDisplayCone_setParameters(float f1, float f2, int i1, const __m128* p1, const __m128* p2);
};

// @fnv 0x00de5370
// src: XBOX_RETAIL_PDB 0x82aea9c8
void hkDisplayCone_View3::hkDisplayCone_setParameters(float f1, float f2, int i1, const __m128* p1, const __m128* p2)
{
    m_f84 = f1;
    m_v60 = *p2;
    m_v70 = *p1;
    m_f88 = f2;
    m_i80 = i1;
}

struct S00de53b0_Quad
{
    __m128 m_vComponents;
    void setZero4()
    {
        m_vComponents = _mm_setzero_ps();
    }
    float& operator()(int i)
    {
        return reinterpret_cast<float*>(&m_vComponents)[i];
    }
};

// local form of hkRotation: 0x00de53b0 needs implicit construction and inline setIdentity; shared form gives 155 bytes vs exe 152.
struct S00de53b0_Rotation
{
    S00de53b0_Quad m_kColumn0;
    S00de53b0_Quad m_kColumn1;
    S00de53b0_Quad m_kColumn2;
    void setIdentity()
    {
        m_kColumn0.setZero4();
        m_kColumn1.setZero4();
        m_kColumn2.setZero4();
        m_kColumn0(0) = 1.0f;
        m_kColumn1(1) = 1.0f;
        m_kColumn2(2) = 1.0f;
    }
};

struct S00de53b0_Transform
{
    S00de53b0_Rotation m_rotation;
    __m128 m_vTranslation;
    void setIdentity()
    {
        m_rotation.setIdentity();
        m_vTranslation = _mm_setzero_ps();
    }
};

class __declspec(novtable) S00de53b0_RefObject
{
  public:
    S00de53b0_RefObject() : m_sReferenceCount(1)
    {}
    virtual void vf00();
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};

class __declspec(novtable) S00de53b0_Base : public S00de53b0_RefObject
{
  public:
    S00de53b0_Base() : m_ulUserData(0), m_type(4)
    {
        m_kMotionTransform.setIdentity();
    }
    unsigned int m_ulUserData;
    S00de53b0_Transform m_kMotionTransform;
    int m_type;
};

class hkDisplayCone_View4 : public S00de53b0_Base // src: EXE 0x010d82a4 (old: FUN_00de53b0)
{
  public:
    hkDisplayCone_View4(float f1, float f2, int i1, const Vec4& p1, const Vec4& p2);
    virtual void vf00();

    Vec4 m_v60;
    Vec4 m_v70;
    int m_i80;
    float m_f84;
    float m_f88;
};

// @fnv 0x00de53b0
// src: XBOX_RETAIL_PDB 0x82aea9f0
// pdb: hkDisplayCone::hkDisplayCone | hkDisplayCone.obj | retail, object-file run extension, low
// pdb params: coneAngle, coneHeight, numSegments, coneAxis, startPos
hkDisplayCone_View4::hkDisplayCone_View4(float f1, float f2, int i1, const Vec4& p1, const Vec4& p2)
    : m_v60(p2), m_v70(p1), m_i80(i1), m_f84(f1), m_f88(f2)
{}

struct ScaleMatrix
{
    __m128 row0, row1, row2, row3;
    const __m128* hkMatrix4_setMul_2(const __m128* scalar, const ScaleMatrix* matrix);
};

// @fnv 0x00de88a0
// src: XBOX_RETAIL_PDB 0x82aede48
const __m128* ScaleMatrix::hkMatrix4_setMul_2(const __m128* scalar, const ScaleMatrix* matrix)
{
    row0 = _mm_mul_ps(_mm_shuffle_ps(*scalar, *scalar, 0), matrix->row0);
    row1 = _mm_mul_ps(_mm_shuffle_ps(*scalar, *scalar, 0), matrix->row1);
    row2 = _mm_mul_ps(_mm_shuffle_ps(*scalar, *scalar, 0), matrix->row2);
    row3 = _mm_mul_ps(_mm_shuffle_ps(*scalar, *scalar, 0), matrix->row3);
    return scalar;
}

struct __declspec(align(16)) Vector4_df07c0
{
    float q[4];
};

struct Motion_df07c0
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    Vector4_df07c0 m_kTranslationalVelocity[3];  // +0x30
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    Vector4_df07c0 m_kAngularVelocity[3];  // +0x90
};

struct MotionArgument
{
    Motion_df07c0* p;
    MotionArgument(Motion_df07c0* q) : p(q)
    {}
};

// @fnv 0x00df07c0
// src: GUESS 0x00df07c0 (confidence: medium)
void __cdecl zeroDisabledMotorRows(const unsigned char* pucLockedAxes, MotionArgument pkMotion)
{
    if (*pucLockedAxes)
    {
        Motion_df07c0* motion = pkMotion.p;
        for (int i = 0; i < 3; i++)
        {
            if ((*pucLockedAxes >> (i * 2)) & 3)
            {
                _mm_store_ps(motion->m_kTranslationalVelocity[i].q, _mm_setzero_ps());
                _mm_store_ps(motion->m_kAngularVelocity[i].q, _mm_setzero_ps());
            }
        }
    }
}

// @fnv 0x00df3120
// src: GUESS 0x00df3120 (confidence: low)
void __stdcall Object_UpdateFields_00df3120(__m128* dest, unsigned int index, __m128* src)
{
    *(__m128*)((char*)dest + (index << 4)) = *src;
}

// Exe 0x00df32d0: unit-local Vector4f view; declarations and layout are preserved.
struct BlkVector4fView
{
    unsigned int a, b, c, d;
};
struct MetaEntry
{
    unsigned int index;
    unsigned int state;
};

// @fnv 0x00df32d0
// src: GUESS 0x00df32d0 (confidence: medium)
void __cdecl writeSinglePrimitiveLeaf(MetaEntry* meta, BlkVector4fView* src, __m128* dst, unsigned int metaIndex, unsigned int index)
{
    __declspec(align(16)) BlkVector4fView u = src[index];
    MetaEntry e;
    e.index = index & 0x7fffffff;
    e.state = 1;
    meta[metaIndex] = e;
    dst[index] = *(__m128*)&u;
}

extern __m128 DAT_010cbfc0;

inline __m128 RotateDF5D20(__m128 v, const __m128* rows)
{
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), rows[1]), _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), rows[0])),
        _mm_mul_ps(_mm_shuffle_ps(v, v, 0xaa), rows[2]));
}

// @fnv 0x00df5d20
// src: XBOX_RETAIL_PDB 0x82af9d38
__m128* __cdecl hkSimpleConstraintUtil_applyImpulse(__m128* fields, const __m128* input, __m128* outA, __m128* outB)
{
    __m128 rotated = RotateDF5D20(*input, fields + 16);
    __m128 scaleA = _mm_shuffle_ps(fields[6], fields[6], 0xff);
    *outA = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(scaleA, scaleA, 0), rotated), *outA);
    __m128 scaleB = _mm_shuffle_ps(fields[14], fields[14], 0xff);
    *outB = _mm_sub_ps(*outB, _mm_mul_ps(_mm_shuffle_ps(scaleB, scaleB, 0), rotated));
    outA[1] = _mm_add_ps(RotateDF5D20(*input, fields + 3), outA[1]);
    outB[1] = _mm_sub_ps(outB[1], RotateDF5D20(*input, fields + 11));
    outA[1] = _mm_and_ps(outA[1], DAT_010cbfc0);
    outB[1] = _mm_and_ps(outB[1], DAT_010cbfc0);
    *outA = _mm_and_ps(*outA, DAT_010cbfc0);
    *outB = _mm_and_ps(*outB, DAT_010cbfc0);
    return fields;
}

struct __declspec(align(16)) Holder
{
    void* m_pVTable;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    unsigned int unkA4;
    unsigned int unkA8;
    unsigned int unkAC;
    unsigned int unkB0;
    unsigned int unkB4;
    unsigned int unkB8;
    unsigned int unkBC;
    unsigned int unkC0;
    unsigned int unkC4;
    unsigned int unkC8;
    unsigned int unkCC;
    unsigned int unkD0;
    unsigned int unkD4;
    unsigned int unkD8;
    unsigned int unkDC;
    unsigned int unkE0;
    unsigned int unkE4;
    unsigned int unkE8;
    unsigned int unkEC;
    unsigned int unkF0;
    unsigned int unkF4;
    unsigned int unkF8;
    unsigned int unkFC;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10C;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11C;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12C;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13C;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14C;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15C;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16C;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17C;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    unsigned int unk18C;
    unsigned int unk190;
    unsigned int unk194;
    unsigned int unk198;
    unsigned int unk19C;
    unsigned int unk1A0;
    unsigned int unk1A4;
    unsigned int unk1A8;
    unsigned int unk1AC;
    unsigned int unk1B0;
    unsigned int unk1B4;
    unsigned int unk1B8;
    unsigned int unk1BC;
    unsigned int unk1C0;
    unsigned int unk1C4;
    unsigned int unk1C8;
    unsigned int unk1CC;
    unsigned int unk1D0;
    unsigned int unk1D4;
    unsigned int unk1D8;
    unsigned int unk1DC;
    unsigned int unk1E0;
    unsigned int unk1E4;
    unsigned int unk1E8;
    unsigned int unk1EC;
    unsigned int unk1F0;
    unsigned int unk1F4;
    unsigned int unk1F8;
    unsigned int unk1FC;
    unsigned int unk200;
    unsigned int unk204;
    unsigned int unk208;
    unsigned int unk20C;
    unsigned int unk210;
    unsigned int unk214;
    unsigned int unk218;
    unsigned int unk21C;
    unsigned int unk220;
    unsigned int unk224;
    unsigned int unk228;
    unsigned int unk22C;
    unsigned int unk230;
    unsigned int unk234;
    unsigned int unk238;
    unsigned int unk23C;
    unsigned int unk240;
    unsigned int unk244;
    unsigned int unk248;
    unsigned int unk24C;
    unsigned int unk250;
    unsigned int unk254;
    unsigned int unk258;
    unsigned int unk25C;
    unsigned int unk260;
    unsigned int unk264;
    unsigned int unk268;
    unsigned int unk26C;
    unsigned int unk270;
    unsigned int unk274;
    unsigned int unk278;
    unsigned int unk27C;
    unsigned int unk280;
    unsigned int unk284;
    unsigned int unk288;
    unsigned int unk28C;
    unsigned int unk290;
    unsigned int unk294;
    unsigned int unk298;
    unsigned int unk29C;
    unsigned int unk2A0;
    unsigned int unk2A4;
    unsigned int unk2A8;
    unsigned int unk2AC;
    unsigned int unk2B0;
    unsigned int unk2B4;
    unsigned int unk2B8;
    unsigned int unk2BC;
    unsigned int unk2C0;
    unsigned int unk2C4;
    unsigned int unk2C8;
    unsigned int unk2CC;
    unsigned int unk2D0;
    unsigned int unk2D4;
    unsigned int unk2D8;
    unsigned int unk2DC;
    unsigned int unk2E0;
    unsigned int unk2E4;
    unsigned int unk2E8;
    unsigned int unk2EC;
    unsigned int unk2F0;
    unsigned int unk2F4;
    unsigned int unk2F8;
    unsigned int unk2FC;
    unsigned int unk300;
    unsigned int unk304;
    unsigned int unk308;
    unsigned int unk30C;
    unsigned int unk310;
    unsigned int unk314;
    unsigned int unk318;
    unsigned int unk31C;
    unsigned int unk320;
    unsigned int unk324;
    unsigned int unk328;
    unsigned int unk32C;
    unsigned int unk330;
    unsigned int unk334;
    unsigned int unk338;
    unsigned int unk33C;
    unsigned int unk340;
    unsigned int unk344;
    unsigned int unk348;
    void hkpWorld_Constructor(FinishingFlag arg);
};

// @fnv 0x00df6470
// src: HAVOK_LIB 0x00df6470
// pdb: getVtablehkpWorld | hkpWorldClass.obj | retail, upstream name already matches, high
// pdb locals: u
void* getVtablehkpWorld()
{
    Holder holder;
    FinishingFlag arg(0);
    holder.hkpWorld_Constructor(arg);
    return holder.m_pVTable;
}

class __declspec(align(16)) hkpMoppBvTreeShape_View4 // src: XBOX_RETAIL_PDB 0x82b00690 (old: S00dfb2b0_Object)
{
  public:
    hkpMoppBvTreeShape_View4(FinishingFlag flag);  // hkpMoppBvTreeShape_View2
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dfb2b0
// src: GUESS 0x00dfb2b0 (confidence: medium)
const void* __cdecl Runtime_GetVtableFromTemporary_00dfb2b0()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkpMoppBvTreeShape_View4 kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

namespace fnv_00dfb2d0 {
extern "C" char hkpShape_vftable; // src: EXE 0x010305a8 (old: DAT_010305a8)
extern "C" char hkpBvTreeShape_vftable; // src: EXE 0x010ce3c8 (old: DAT_010ce3c8)
extern "C" char hkMoppBvTreeShapeBase_vftable; // src: EXE 0x010d0d70 (old: DAT_010d0d70)
extern "C" char hkpMoppBvTreeShape_vftable; // src: EXE 0x010d0dac (old: DAT_010d0dac)
extern "C" char hkpSingleShapeContainer_vftable; // src: EXE 0x010c6fd0 (old: DAT_010c6fd0)

struct ShapeChild
{
    int unk00;
    int unk04;
    int unk08;
    __m128 unk10;
    int unk20;
    int unk24;
};

struct hkpMoppBvTreeShape_View2 // src: XBOX_RETAIL_PDB 0x82b00690 (old: FUN_00dfb2d0)
{
    char* unk00;
    int unk04;
    int unk08;
    int unk0c;
    unsigned char unk10;
    unsigned char unk11;
    unsigned char unk12;
    unsigned char unk13;
    ShapeChild* unk14;
    int unk18;
    int unk1c;
    __m128 unk20;
    char* unk30;

    hkpMoppBvTreeShape_View2(FinishingFlag flag);
};

// @fnv 0x00dfb2d0
// src: XBOX_RETAIL_PDB 0x82b00690
hkpMoppBvTreeShape_View2::hkpMoppBvTreeShape_View2(FinishingFlag flag)
{
    this->unk00 = &hkpShape_vftable;

    if (flag.m_bFinishing)
    {
        this->unk0c = 0;
    }

    this->unk00 = &hkpBvTreeShape_vftable;

    if (flag.m_bFinishing)
    {
        this->unk0c = 8;
        this->unk10 = 2;
    }

    this->unk00 = &hkMoppBvTreeShapeBase_vftable;

    if (flag.m_bFinishing)
    {
        this->unk10 = 0;
    }

    this->unk00 = &hkpMoppBvTreeShape_vftable;
    this->unk30 = &hkpSingleShapeContainer_vftable;

    if (flag.m_bFinishing == 1)
    {
        this->unk0c = 0xa;
        this->unk20 = this->unk14->unk10;
        this->unk18 = this->unk14->unk20;
        this->unk1c = this->unk14->unk24;
    }
}
}  // namespace fnv_00dfb2d0

class __declspec(align(16)) hkMemoryResourceHandle_View8 // src: XBOX_RETAIL_PDB 0x82b3f1f0 (old: S00dfb400_Object)
{
  public:
    hkMemoryResourceHandle_View8(FinishingFlag flag);  // FUN_00e2ea20
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dfb400
// src: GUESS 0x00dfb400 (confidence: medium)
const void* __cdecl Object_GetConstructedVirtualTable_00dfb400()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkMemoryResourceHandle_View8 kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

class __declspec(align(16)) hkMemoryResourceContainer_View7 // src: XBOX_RETAIL_PDB 0x82b3f408 (old: S00dfb460_Object)
{
  public:
    hkMemoryResourceContainer_View7(FinishingFlag flag);  // Init
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dfb460
// src: GUESS 0x00dfb460 (confidence: medium)
const void* __cdecl Object_GetConstructedVirtualTable_00dfb460()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkMemoryResourceContainer_View7 kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

class __declspec(align(16)) S00dfba80_Object
{
  public:
    S00dfba80_Object(FinishingFlag flag);  // FUN_00e34800
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dfba80
// src: GUESS 0x00dfba80 (confidence: medium)
const void* __cdecl Object_GetConstructedVirtualTable_00dfba80()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    S00dfba80_Object kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

class __declspec(align(16)) S00dfc7a0_Object
{
  public:
    S00dfc7a0_Object(FinishingFlag flag);  // ReleaseLinks
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dfc7a0
// src: GUESS 0x00dfc7a0 (confidence: medium)
const void* __cdecl Object_GetConstructedVirtualTable_00dfc7a0()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    S00dfc7a0_Object kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

struct __declspec(align(16)) DFC830Obj
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    void FUN_00dfc850(FinishingFlag arg);
};

// @fnv 0x00dfc830
// src: GUESS 0x00dfc830 (confidence: low)
void* Runtime_EvaluateValue_00dfc830()
{
    DFC830Obj holder;
    FinishingFlag zero(0);
    holder.FUN_00dfc850(zero);
    return *(void**)&holder.unk00;
}

class __declspec(align(16)) hkpPoweredChainData_View3 // src: XBOX_RETAIL_PDB 0x82b4fdc8 (old: S00dfcb70_Object)
{
  public:
    hkpPoweredChainData_View3(FinishingFlag f);  // FUN_00e3b960
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dfcb70
// src: GUESS 0x00dfcb70 (confidence: medium)
const void* __cdecl Runtime_GetVtableFromTemporary_00dfcb70()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkpPoweredChainData_View3 kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

struct __declspec(align(16)) hkpBallSocketChainData_View3 // src: XBOX_RETAIL_PDB 0x82a40910 (old: FUN_00d53df0)
{
    hkpBallSocketChainData_View3(FinishingFlag f);
    int m_iResult;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
};
// @fnv 0x00dfce10
// src: GUESS 0x00dfce10 (confidence: low)
int __cdecl Runtime_EvaluateValue_00dfce10()
{
    FinishingFlag kHandle(0);
    hkpBallSocketChainData_View3 kQuery(kHandle);
    return kQuery.m_iResult;
}

class __declspec(align(16)) S00dfcf40_Object
{
  public:
    S00dfcf40_Object(FinishingFlag flag);  // InitializeVtables
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dfcf40
// src: GUESS 0x00dfcf40 (confidence: medium)
const void* __cdecl Object_GetConstructedVirtualTable_00dfcf40()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    S00dfcf40_Object kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

class __declspec(align(16)) S00dfd200_Object
{
  public:
    S00dfd200_Object(FinishingFlag flag);  // FUN_00cf56f0
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dfd200
// src: GUESS 0x00dfd200 (confidence: medium)
const void* __cdecl Object_GetConstructedVirtualTable_00dfd200()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    S00dfd200_Object kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

class __declspec(align(16)) hkpConvexVerticesShape_View8 // src: XBOX_RETAIL_PDB 0x82a47828 (confidence: medium) (old: S00dfd280_Object)
{
  public:
    hkpConvexVerticesShape_View8(FinishingFlag flag);  // FUN_00d59830
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dfd280
// src: GUESS 0x00dfd280 (confidence: medium)
const void* __cdecl Object_GetConstructedVirtualTable_00dfd280()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkpConvexVerticesShape_View8 kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

// FUN_00dfd630 (0x00dfd630, 28 bytes, pack /MT /Od /Oy- /GS /EHsc /Gy)
//
// Original: push ebp / mov ebp,esp / and esp,-16 / sub esp,0x70
//           xor eax,eax / push eax        -> byval 1-int zero UDT arg
//           lea ecx,[esp+4]               -> this = 0x70-byte stack object at frame bottom
//           call hkxVertexBuffer_Constructor             -> thiscall ctor, callee pops its 4-byte arg
//           mov eax,[esp]                 -> return object's first dword
//           mov esp,ebp / pop ebp / ret
//
// The simple aligned ESP frame is /O2 WITHOUT /Oy- output (dfc830/d4b330 twins:
// proofs accepted). Source mirrors the accepted dfc830 draft.
struct __declspec(align(16)) hkxVertexBuffer_View // src: XBOX_RETAIL_PDB 0x82b52dc8 (old: Dfd630Obj)
{
    int unk00;  // vptr slot written by the ctor
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    void hkxVertexBuffer_Constructor(FinishingFlag f);
};

// @fnv 0x00dfd630
// src: GUESS 0x00dfd630 (confidence: low)
void* Runtime_EvaluateValue_00dfd630()
{
    hkxVertexBuffer_View holder;
    FinishingFlag z(0);
    holder.hkxVertexBuffer_Constructor(z);
    return *(void**)&holder.unk00;
}

unsigned int hkxMaterial_vftable;

struct FUN_00dfd9b0_sub
{
    int m_00;
    void ReturnSelf(FinishingFlag arg);
};

struct __declspec(align(16)) FUN_00dfd9b0_holder
{
    unsigned int* m_pTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    FUN_00dfd9b0_sub m_sub;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
};

// @fnv 0x00dfd9b0
// src: XBOX_RETAIL_PDB 0x82b03588
// pdb: getVtablehkxMaterial | hkxMaterialClass.obj | retail, object-file run extension, low
// pdb note: debug build links it to hkxMaterial::operator delete
// pdb locals: u
unsigned int* getVtablehkxMaterial()
{
    FUN_00dfd9b0_holder holder;
    FinishingFlag arg(0);
    holder.m_pTable = &hkxMaterial_vftable;
    holder.m_sub.ReturnSelf(arg);
    return holder.m_pTable;
}

class __declspec(align(16)) hkxEnvironment_View5 // src: XBOX_RETAIL_PDB 0x82b54610 (old: S00dfda80_Object)
{
  public:
    hkxEnvironment_View5(FinishingFlag flag);  // FUN_00e3f510
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dfda80
// src: GUESS 0x00dfda80 (confidence: medium)
const void* __cdecl Object_GetConstructedVirtualTable_00dfda80()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkxEnvironment_View5 kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

class __declspec(align(16)) hkaRagdollInstance_View11 // src: XBOX_RETAIL_PDB 0x829bd310 (old: S00dfe280_Object)
{
  public:
    hkaRagdollInstance_View11(FinishingFlag flag);  // FUN_00ce25f0
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dfe280
// src: GUESS 0x00dfe280 (confidence: medium)
const void* __cdecl Object_GetConstructedVirtualTable_00dfe280()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkaRagdollInstance_View11 kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

int hkaSkeletonMapper_vftable;

struct ZSubDFE2F0
{
    int m_00;
    void ComputeValue_00ce5360(FinishingFlag arg);
};

struct __declspec(align(16)) ZHolderDFE2F0
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    ZSubDFE2F0 m_sub;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
};

// @fnv 0x00dfe2f0
// src: HAVOK_LIB 0x00dfe2f0
// pdb: getVtablehkaSkeletonMapper | hkaSkeletonMapperClass.obj | retail, upstream name already matches, high
// pdb locals: u
int* getVtablehkaSkeletonMapper()
{
    ZHolderDFE2F0 holder;
    FinishingFlag arg(0);
    holder.unk00 = (int)&hkaSkeletonMapper_vftable;
    holder.m_sub.ComputeValue_00ce5360(arg);
    return *(int**)&holder.unk00;
}

struct __declspec(align(16)) hkaFootstepAnalysisInfo_View // src: XBOX_RETAIL_PDB 0x82b561a0 (old: FUN_00dfe440_obj)
{
    int m_pVTable;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    void hkaFootstepAnalysisInfo_Constructor_2(FinishingFlag arg);
};

// @fnv 0x00dfe440
// src: HAVOK_LIB 0x00dfe440
// pdb: getVtablehkaFootstepAnalysisInfo | hkaFootstepAnalysisInfoClass.obj | retail, upstream name already matches, high
// pdb locals: u
int getVtablehkaFootstepAnalysisInfo()
{
    hkaFootstepAnalysisInfo_View obj;
    obj.hkaFootstepAnalysisInfo_Constructor_2(FinishingFlag());
    return obj.m_pVTable;
}

struct FUN_00dff130_sub
{
    void ReturnSelf(FinishingFlag kHandle);
    int m_00;
};
extern int hkpAction_vftable; // src: EXE 0x010cc2fc (old: DAT_010cc2fc)
extern int hkpReorientAction_vftable; // src: EXE 0x010e6834 (old: DAT_010e6834)
struct __declspec(align(16)) FUN_00dff130_obj
{
    int* m_pVtbl;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    FUN_00dff130_sub m_kSub;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
};
// @fnv 0x00dff130
// src: HAVOK_LIB 0x00dff130
// pdb: getVtablehkpReorientAction | hkpReorientActionClass.obj | retail, upstream name already matches, high
// pdb locals: u
int* __cdecl getVtablehkpReorientAction()
{
    FinishingFlag kHandle(0);
    FUN_00dff130_obj kObj;
    kObj.m_pVtbl = &hkpAction_vftable;
    kObj.m_kSub.ReturnSelf(kHandle);
    return &hkpReorientAction_vftable;
}

class __declspec(align(16)) S00dff310_Object
{
  public:
    S00dff310_Object(FinishingFlag flag);  // Initialize
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dff310
// src: GUESS 0x00dff310 (confidence: medium)
const void* __cdecl Runtime_GetVtableFromTemporary_00dff310()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    S00dff310_Object kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

class __declspec(align(16)) hkpGravityGun_View2 // src: XBOX_RETAIL_PDB 0x82b5c7a8 (old: S00dff4f0_Object)
{
  public:
    hkpGravityGun_View2(FinishingFlag flag);  // FUN_00e46300
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dff4f0
// src: GUESS 0x00dff4f0 (confidence: medium)
const void* __cdecl Runtime_GetVtableFromTemporary_00dff4f0()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkpGravityGun_View2 kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

class __declspec(align(16)) S00dff8b0_Object
{
  public:
    S00dff8b0_Object(FinishingFlag flag);  // InitializeRecordPointers
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dff8b0
// src: GUESS 0x00dff8b0 (confidence: medium)
const void* __cdecl Runtime_GetVtableFromTemporary_00dff8b0()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    S00dff8b0_Object kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

class __declspec(align(16)) hkpConstrainedSystemFilter_View7 // src: XBOX_RETAIL_PDB 0x82b5d300 (old: S00dffa70_Object)
{
  public:
    hkpConstrainedSystemFilter_View7(FinishingFlag flag);  // FUN_00dffa90
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dffa70
// src: GUESS 0x00dffa70 (confidence: medium)
const void* __cdecl Runtime_GetVtableFromTemporary_00dffa70()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkpConstrainedSystemFilter_View7 kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

class __declspec(align(16)) hkpBallGun_View3 // src: XBOX_RETAIL_PDB 0x82b5d8f0 (old: S00dffbb0_Object)
{
  public:
    hkpBallGun_View3(FinishingFlag flag);  // FUN_00e46f20
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
};

// Havok getVtable helper: build the object with the finish-loading flag and read its vtable pointer.
// @fnv 0x00dffbb0
// src: GUESS 0x00dffbb0 (confidence: medium)
const void* __cdecl Runtime_GetVtableFromTemporary_00dffbb0()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkpBallGun_View3 kObject(flag);
    return kObject.m_ppVirtualMethodTable;
}

class __declspec(align(16)) hkpMalleableConstraintData_View10 // src: XBOX_RETAIL_PDB 0x829b9fa0 (old: S00dfffa0_Object)
{
  public:
    hkpMalleableConstraintData_View10(FinishingFlag flag);  // FUN_00cdf760
    virtual void vf00();
    int m_kNextStreamField[7];
};

// @fnv 0x00dfffa0
// src: GUESS 0x00dfffa0 (confidence: low)
const void* __cdecl Object_ProcessAndReturnValue_00dfffa0()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkpMalleableConstraintData_View10 kObject(flag);
    return *reinterpret_cast<const void**>(&kObject);
}

struct __declspec(align(16)) Quad_de1190
{
    float q[4];
};  // hkVector4 storage (float[4]: see the vptr padding note)

struct RefObject_de1190
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    RefObject_de1190()
    {
        m_sReferenceCount = 1;
    }
    virtual ~RefObject_de1190()
    {}
};

struct TransformShape_de1190 : RefObject_de1190
{
    int m_type;
    int unk0c;
    Quad_de1190 m_rotation[3];
    Quad_de1190 m_vTranslation;
    int m_userType;
    int unk54, unk58, unk5c;
    TransformShape_de1190()
    {
        m_type = 0;
        m_userType = 3;
        __m128 kZero = _mm_setzero_ps();
        _mm_store_ps(m_rotation[0].q, kZero);
        _mm_store_ps(m_rotation[1].q, kZero);
        _mm_store_ps(m_rotation[2].q, kZero);
        m_rotation[0].q[0] = 1.0f;
        m_rotation[1].q[1] = 1.0f;
        m_rotation[2].q[2] = 1.0f;
        _mm_store_ps(m_vTranslation.q, kZero);
    }
    virtual ~TransformShape_de1190()
    {}
};

struct hkDisplayAABB_View4 : TransformShape_de1190 // src: EXE 0x010d80d0 (old: Shape_de1190)
{
    Vec4 m_kMin;
    Vec4 m_kMax;
    hkDisplayAABB_View4(const Vec4& kMinBoundsCur, const Vec4& kMaxPoint);
    virtual ~hkDisplayAABB_View4();
};

// @fnv 0x00de1190
hkDisplayAABB_View4::hkDisplayAABB_View4(const Vec4& kMinBoundsCur, const Vec4& kMaxPoint)
    : m_kMin(Vec4::Uninitialized), m_kMax(Vec4::Uninitialized)
{
    m_kMin = kMinBoundsCur;
    m_kMax = kMaxPoint;
}

namespace SIMD56 {
// Exe 0x00df56a0 FUN_00df56a0: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef struct __declspec(intrin_type) __declspec(align(16)) {
    float x, y, z, w;
} __m128, LocalM128;
#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++" LocalM128 _mm_and_ps(LocalM128, LocalM128);
#else
extern "C" LocalM128 _mm_and_ps(LocalM128, LocalM128);
#endif
}
struct SplitB
{
    int f0;
    int f4;
};

struct Node56
{
    SplitB* m0;
    int m4;
    int m8;
    int m0c;
    int m10;
    int m14;
    int m18;
    int m1c;
    SIMD56::LocalM128 m20;
    int m30;
    int m34;
    int m38;
    int m3c;
    SIMD56::LocalM128 m40;
};

struct W2
{
    short lo;
    short hi;
};

union Packed56
{
    int bits;
    W2 words;
};

struct SplitA
{
    int f0;
    int f4;
    short lo;
    short hi;
};

struct Pairs56
{
    SplitB r[2];
};

extern SIMD56::LocalM128 hkVector4Comparison_s_maskFromBits; // src: XBOX_RETAIL_PDB 0x8309acc0 (confidence: medium) (old: DAT_012684d0)
extern SIMD56::LocalM128 hkVector4Comparison_s_components[]; // src: XBOX_RETAIL_PDB 0x820bd2a0 (confidence: medium) (old: DAT_01268460)

struct Output56
{
    unsigned int flags;
    int v;
    void setPlanes(short lo, short hi)
    {
        v = 0;
        ((short*)&v)[0] = lo;
        ((short*)&v)[1] = hi;
    }
};

int hkKdTreeBuilder_struct_hkKdTreeProjectedEntry_const_struct_hkKdTreeProjectedEntry_restrict_0_writeEmptyLeaf(Output56* a, int b, int c);
int writeSinglePrimitiveLeaf(Output56* a, int b, int c, int d, int e, int f);
int writeMultiPrimitiveLeaf(Output56* a, int b, int c, int d, int e, int f, int g);
__declspec(noalias) int hkKdTreeBuilder_splitPrimitives(SplitB* a, int b, int c, SplitA* sa, int* p5, SplitB* sb, SIMD56::LocalM128* v20,
                                     SIMD56::LocalM128* v40);

// @fnv 0x00df56a0
// src: XBOX_PDB 0x00df56a0
int hkKdTreeBuilder_hkKdTreeProjectedEntry_const_hkKdTreeProjectedEntry_restrict_0_buildTreeRecursive(Node56* p, Output56** p2, int p3, int* p4, int* p5)
{
    int i;
    i = p->m10 - p->m0c;
    if (0 == i)
    {
        hkKdTreeBuilder_struct_hkKdTreeProjectedEntry_const_struct_hkKdTreeProjectedEntry_restrict_0_writeEmptyLeaf(*p2, p->m4, p->m30);
        return 1 + i;
    }
    if (1 == i)
    {
        writeSinglePrimitiveLeaf(*p2, p->m0->f0, p3, p->m4, p->m0c, p->m30);
        return i;
    }
    if (4 >= i)
    {
        *p5 += writeMultiPrimitiveLeaf(*p2, p->m0->f0, p3, p->m4, p->m0c, i, p->m30);
        return 1;
    }
    int t[3];
    Output56 y;
    Node56 left;
    Node56 right;
    Pairs56 saved40;
    int mid;
    unsigned long a;
    {
        SplitA ptr;
        SplitB j;
        if (hkKdTreeBuilder_splitPrimitives(p->m0, p->m0c, p->m10, &ptr, p5, &j, &p->m20, &p->m40) == 1)
        {
            *p5 += writeMultiPrimitiveLeaf(*p2, p->m0->f0, p3, p->m4, p->m0c, i, p->m30);
            return 1;
        }
        y.setPlanes(ptr.lo, ptr.hi);
        long pForm;
        pForm = *p4 + 1;
        *p4 = *p4 + 2;
        a = ptr.f0;
        y.flags = ((pForm - p->m4) << 3) | (3 & a) | 0x80000000;
        (*p2)[p->m4] = y;
        saved40.r[0] = j;
        saved40.r[1] = j;
        mid = ptr.f4;
        left.m40 = hkVector4Comparison_s_maskFromBits;
        left.m0 = &saved40.r[0];
        left.m0c = p->m0c;
        left.m10 = mid;
        left.m4 = pForm;
        left.m20 = p->m20;
        ((short*)&left.m20)[a + 4] = ptr.hi;
        int writer = p->m30;
        left.m8 = p->m8;
        right.m40 = hkVector4Comparison_s_maskFromBits;
        right.m0 = &saved40.r[1];
        right.m4 = pForm + 1;
        right.m0c = mid;
        right.m10 = p->m10;
        right.m20 = p->m20;
        ((short*)&right.m20)[a] = ptr.lo;
        left.m30 = writer;
        right.m30 = writer;
        right.m8 = p->m8;
    }
    if (mid == p->m10 || mid == p->m0c)
    {
        t[0] = 6;
        t[1] = 5;
        t[2] = 3;
        struct
        {
            SIMD56::LocalM128 table;
            SIMD56::LocalM128 result;
        } masks;
        masks.table = hkVector4Comparison_s_components[t[a]];
        masks.result = SIMD56::_mm_and_ps(masks.table, p->m40);
        left.m40 = masks.result;
        right.m40 = masks.result;
    }
    int cnt;
    int r;
    cnt = hkKdTreeBuilder_hkKdTreeProjectedEntry_const_hkKdTreeProjectedEntry_restrict_0_buildTreeRecursive(&left, p2, p3, p4, p5);
    r = hkKdTreeBuilder_hkKdTreeProjectedEntry_const_hkKdTreeProjectedEntry_restrict_0_buildTreeRecursive(&right, p2, p3, p4, p5);
    return (cnt > r ? cnt : r) + 1;
}

struct S00dfbe20_Member
{
    S00dfbe20_Member(FinishingFlag flag);  // FUN_00cb0a70
    int m_iWordAt00;
};

class S00dfbe20_Base
{
  public:
    S00dfbe20_Base(FinishingFlag flag)
    {}
    virtual void vf00();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

class hkpAction_View2 : public S00dfbe20_Base // src: EXE 0x010cc2fc (old: S00dfbe20_Mid)
{
  public:
    hkpAction_View2(FinishingFlag flag) : S00dfbe20_Base(flag), m_kMember(flag)
    {}
    virtual void vf00();
    S00dfbe20_Member m_kMember;
};

class __declspec(align(16)) hkpVehicleInstance_View10 : public hkpAction_View2 // src: EXE 0x010df34c (old: S00dfbe20_Object)
{
  public:
    hkpVehicleInstance_View10(FinishingFlag flag) : hkpAction_View2(flag)
    {}
    virtual void vf00();
    int m_kNextStreamField[48];
};

// @fnv 0x00dfbe20
// src: HAVOK_LIB 0x00dfbe20
// pdb: getVtablehkpVehicleInstance | hkpVehicleInstanceClass.obj | retail, upstream name already matches, high
// pdb locals: u
const void* __cdecl getVtablehkpVehicleInstance()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkpVehicleInstance_View10 kObject(flag);
    return *reinterpret_cast<const void**>(&kObject);
}

class __declspec(align(16)) hkaBoneAttachment // src: EXE 0x010e587c (vtable; old: S00dfe5e0_Object)
{
  public:
    hkaBoneAttachment(FinishingFlag flag)
    {
        FinishingFlag arg;
        arg.m_bFinishing = flag.m_bFinishing;
        m_originalSkeletonName.ReturnSelf(arg);
        m_name.ReturnSelf(arg);
    }
    virtual void vf00();
    int unk04;
    FUN_00dfd9b0_sub m_originalSkeletonName; // src: XBOX_RETAIL_PDB +0x8 (old: m_kFirst)
    int unk0C;
    int m_boneFromAttachment; // src: XBOX_RETAIL_PDB +0x10 (old: unk10)
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int m_attachment; // src: XBOX_RETAIL_PDB +0x50 (old: unk50)
    FUN_00dfd9b0_sub m_name; // src: XBOX_RETAIL_PDB +0x54 (old: m_kSecond)
    int m_boneIndex; // src: XBOX_RETAIL_PDB +0x58 (old: unk58)
    int unk5C;
};

// @fnv 0x00dfe5e0
// src: HAVOK_LIB 0x00dfe5e0
// pdb: getVtablehkaBoneAttachment | hkaBoneAttachmentClass.obj | retail, upstream name already matches, high
// pdb locals: u
const void* __cdecl getVtablehkaBoneAttachment()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkaBoneAttachment kObject(flag);
    return *reinterpret_cast<const void**>(&kObject);
}

struct S00dfba10_Member
{
    S00dfba10_Member(FinishingFlag flag);  // FUN_00cb0a70
    int m_iWordAt00;
};

class __declspec(align(16)) hkaSkeleton_View2 // src: EXE 0x010c4dec (old: S00dfba10_Object)
{
  public:
    hkaSkeleton_View2(FinishingFlag flag) : m_kMember(flag)
    {}
    virtual void vf00();
    int unk04;
    S00dfba10_Member m_kMember;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
};

// @fnv 0x00dfba10
// src: HAVOK_LIB 0x00dfba10
// pdb: getVtablehkaSkeleton | hkaSkeletonClass.obj | retail, upstream name already matches, high
// pdb locals: u
const void* __cdecl getVtablehkaSkeleton()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkaSkeleton_View2 kObject(flag);
    return *reinterpret_cast<const void**>(&kObject);
}

struct hkpSimpleContactConstraintAtom_View3 // src: XBOX_RETAIL_PDB 0x82a06be0 (confidence: medium) (old: S00dfc400_Member)
{
    hkpSimpleContactConstraintAtom_View3(FinishingFlag flag);
    int m_iWordAt00;
};

class __declspec(align(16)) hkpSerializedAgentNnEntry_View4 // src: EXE 0x010d77d8 (old: S00dfc400_Object)
{
  public:
    hkpSerializedAgentNnEntry_View4(FinishingFlag flag) : m_kMember(flag)
    {}
    virtual void vf00();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    hkpSimpleContactConstraintAtom_View3 m_kMember;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
};

// @fnv 0x00dfc400
// src: HAVOK_LIB 0x00dfc400
// pdb: getVtablehkpSerializedAgentNnEntry | hkpSerializedAgentNnEntryClass.obj | retail, upstream name already matches, high
// pdb locals: u
const void* __cdecl getVtablehkpSerializedAgentNnEntry()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkpSerializedAgentNnEntry_View4 kObject(flag);
    return *reinterpret_cast<const void**>(&kObject);
}

class __declspec(align(16)) AnimationBindingVtableProbe
{
  public:
    AnimationBindingVtableProbe(FinishingFlag flag)
    {
        FinishingFlag argument(flag.m_bFinishing);
        m_skeletonName.ReturnSelf(argument);
    }
    virtual void vf00();
    int unk04;
    FUN_00dfd9b0_sub m_skeletonName;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
};

// @fnv 0x00dfe9b0
// src: HAVOK_LIB 0x00dfe9b0
// pdb: getVtablehkaAnimationBinding | hkaAnimationBindingClass.obj | retail, upstream name already matches, high
// pdb locals: u
const void* __cdecl getVtablehkaAnimationBinding()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    AnimationBindingVtableProbe object(flag);
    return *reinterpret_cast<const void**>(&object);
}

extern int hkpSpringAction_vftable; // src: EXE 0x010d08f4 (old: DAT_010d08f4)

struct __declspec(align(16)) SpringVtableObject
{
    int* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    FUN_00dff130_sub m_name;
    int unk18;
    int unk1C;
    float m_lastForceX;
    float m_lastForceY;
    float m_lastForceZ;
    float m_lastForceW;
    float m_pivotAX;
    float m_pivotAY;
    float m_pivotAZ;
    float m_pivotAW;
    float m_pivotBX;
    float m_pivotBY;
    float m_pivotBZ;
    float m_pivotBW;
    float m_fRestLength;
    float m_fSpringStrength;
    float m_fMotorDamping;
    bool m_compression;
    bool m_extension;
};

// @fnv 0x00dfef90
// src: XBOX_RETAIL_PDB 0x82b051f0 (confidence: medium)
const void* __cdecl getVtablehkpSpringAction()
{
    FinishingFlag finish(0);
    SpringVtableObject object;
    object.m_ppVirtualMethodTable = &hkpAction_vftable;
    object.m_name.ReturnSelf(finish);
    return &hkpSpringAction_vftable;
}

extern int hkpPhysicsSystem_vftable; // src: EXE 0x010cce28 (old: DAT_010cce28)
extern int hkpPhysicsSystemWithContacts_vftable; // src: EXE 0x010d07f4 (old: DAT_010d07f4)

struct __declspec(align(16)) ContactSystemView
{
    int* table;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    FUN_00dfd9b0_sub name;
    int userData;
    int active;
    int contactsData;
    int contactsSize;
    int contactsCapacity;
};

// @fnv 0x00dff220
// src: HAVOK_LIB 0x00dff220
// pdb: getVtablehkpPhysicsSystemWithContacts | hkpPhysicsSystemWithContactsClass.obj | retail, upstream name already matches, high
// pdb locals: u
const void* __cdecl getVtablehkpPhysicsSystemWithContacts()
{
    FinishingFlag flag(0);
    ContactSystemView object;
    object.table = &hkpPhysicsSystem_vftable;
    object.name.ReturnSelf(flag);
    return &hkpPhysicsSystemWithContacts_vftable;
}

extern int hkpMouseSpringAction_vftable; // src: EXE 0x010c8e94 (old: DAT_010c8e94)

struct __declspec(align(16)) VtableProbeDff2b0
{
    int* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    FUN_00dff130_sub m_name;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
};

// @fnv 0x00dff2b0
// src: XBOX_RETAIL_PDB 0x82b05660
// pdb: getVtablehkpMouseSpringAction | hkpMouseSpringActionClass.obj | retail, object-file run extension, low
// pdb locals: u
const void* __cdecl getVtablehkpMouseSpringAction()
{
    FinishingFlag flag(0);
    VtableProbeDff2b0 object;
    object.m_ppVirtualMethodTable = &hkpAction_vftable;
    object.m_name.ReturnSelf(flag);
    return &hkpMouseSpringAction_vftable;
}

class __declspec(align(16)) hkpMotorAction_View2 : public hkpAction_View2 // src: EXE 0x010d0944 (old: S00dff380_Object)
{
  public:
    hkpMotorAction_View2(FinishingFlag flag) : hkpAction_View2(flag)
    {}
    virtual void vf00();
    int unkD18;
    int unkD1C;
    int unkD20;
    int unkD24;
    int unkD28;
    int unkD2C;
    int unkD30;
    int unkD34;
    int unkD38;
    int unkD3C;
};

// @fnv 0x00dff380
// src: XBOX_RETAIL_PDB 0x82b05770 (confidence: medium)
const void* __cdecl getVtablehkpMotorAction()
{
    FinishingFlag flag;
    flag.m_bFinishing = 0;
    hkpMotorAction_View2 kObject(flag);
    return *reinterpret_cast<const void**>(&kObject);
}

extern int hkpDashpotAction_vftable; // src: EXE 0x010d0994 (old: DAT_010d0994)

struct __declspec(align(16)) DashpotTypeInfoObject
{
    FUN_00dff130_obj m_pAction;
    float m_impulseX;
    float m_impulseY;
    float m_impulseZ;
    float m_impulseW;
};

// @fnv 0x00dff9f0
// src: XBOX_RETAIL_PDB 0x82b05fb8 (confidence: medium)
int* __cdecl getVtablehkpDashpotAction()
{
    FinishingFlag finishing(0);
    DashpotTypeInfoObject object;
    object.m_pAction.m_pVtbl = &hkpAction_vftable;
    object.m_pAction.m_kSub.ReturnSelf(finishing);
    return &hkpDashpotAction_vftable;
}

extern int hkpAngularDashpotAction_vftable; // src: EXE 0x010d09f4 (old: DAT_010d09f4)

struct __declspec(align(16)) AngularActionVtableObject
{
    int* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    FUN_00dff130_sub m_name;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
};

// @fnv 0x00dffc20
// src: XBOX_RETAIL_PDB 0x82b06240 (confidence: medium)
const void* __cdecl getVtablehkpAngularDashpotAction()
{
    FinishingFlag flag(0);
    AngularActionVtableObject object;
    object.m_ppVirtualMethodTable = &hkpAction_vftable;
    object.m_name.ReturnSelf(flag);
    return &hkpAngularDashpotAction_vftable;
}
