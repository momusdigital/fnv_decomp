
// src/havok/physics/utilities/actions/spring/hkpspringaction.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/utilities/actions/spring/hkpspringaction.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// Keep the original intrinsic lanes: the SDK's byte-array aliases trigger /GS on vector temporaries.
#define _INCLUDED_MM2
// Exe 0x00d4d390 UpdatePivotsAndRestLength: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
} __m128, LocalM128;
extern "C" LocalM128 _mm_mul_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_sub_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_add_ss(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_sqrt_ss(LocalM128 a);
extern "C" LocalM128 _mm_shuffle_ps(LocalM128 a, LocalM128 b, unsigned int imm);
extern "C" void _mm_store_ss(float* p, LocalM128 a);

#include "../../../../../../include/hkBaseObject.h"
#include "../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../include/hkSimdReal.h"
#include "../../../../../../include/hkTransform.h"
#include "../../../../../../include/hkVector4.h"
#include "../../../../../../include/hkpEntity.h"

inline hkSimdReal::hkSimdReal(const LocalM128& x) : m_vValue(x)
{}

inline hkSimdReal::operator float() const
{
    float s;
    _mm_store_ss(&s, m_vValue);
    return s;
}

inline hkSimdReal hkVector4::length3() const
{
    const LocalM128 x2 = _mm_mul_ps(m_vComponents, m_vComponents);
    const LocalM128 sum = _mm_add_ss(_mm_shuffle_ps(x2, x2, 0x55), x2);
    return _mm_sqrt_ss(_mm_add_ss(_mm_shuffle_ps(x2, x2, 0xaa), sum));
}

// GetMonitorStream is 0x00c85750; the shared router stores its Havok heap allocator at +0x10.

extern int hkpBinaryActionClass;

// @fnv 0x00cf4ef0
// src: COMMUNITY 0x00cf4ef0
int* __cdecl hkpBinaryAction_getClassType()
{
    return &hkpBinaryActionClass;
}

void* __cdecl _fnv_zlib_memset(void* pvDst, int iValue, unsigned int uiNumBytes);

struct hkShape00D4F0
{
    unsigned short m_type;
    unsigned short unk02[0x47];
    hkShape00D4F0()
    {
        m_type = 2;
    }
};

struct hkShape90D4F0
{
    unsigned short m_type;
    unsigned short unk02[5];
    hkShape90D4F0()
    {
        m_type = 9;
    }
};

struct hkShape9CD4F0
{
    unsigned short m_type;
    unsigned short unk02[5];
    hkShape9CD4F0()
    {
        m_type = 8;
    }
};

struct hkShapeA8D4F0
{
    unsigned short m_type;
    unsigned short unk02;
    hkShapeA8D4F0()
    {
        m_type = 7;
    }
};

struct hkShapeB0D4F0
{
    unsigned short m_type;
    unsigned short unk02[0x37];
    hkShapeB0D4F0()
    {
        m_type = 4;
    }
};

struct hkShape120D4F0
{
    unsigned short m_type;
    hkShape120D4F0()
    {
        m_type = 12;
    }
};

class ConstructAndClearByteRange_Class
{
  public:
    hkShape00D4F0 m_s00;
    hkShape90D4F0 m_s90;
    hkShape9CD4F0 m_s9C;
    hkShapeA8D4F0 m_sA8;
    hkShapeA8D4F0 m_sAC;
    hkShapeB0D4F0 m_sB0;
    hkShape120D4F0 m_s120;

    ConstructAndClearByteRange_Class() throw();
};

// Constructs the object by initialising its embedded shape members; the zero-fill branch is never taken because pcBegin equals pcEnd.
// @fnv 0x00d4f000
// src: GUESS 0x00d4f000 (confidence: low)
// pdb: hkpWheelConstraintData::`scalar deleting destructor' | hkpWheelConstraintData.obj | debug, object-file run extension, low
ConstructAndClearByteRange_Class::ConstructAndClearByteRange_Class() throw()
{
    char* pcBegin = (char*)&m_sB0;
    char* pcEnd = (char*)&m_sB0;
    if (pcBegin < pcEnd)
        _fnv_zlib_memset(pcBegin, 0, pcEnd - pcBegin);
}

struct hkpBinaryAction_View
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
    float m_fMass;
    float m_fSpringConstant;
    float m_fDamping;
    bool m_bModifierActive;
    bool m_bEnableState;
    hkpBinaryAction_View(void* entityA, void* entityB, unsigned long userData);
};
extern int hkpSpringAction_vtable;
extern float kFloat_1000_01013974;
extern float kFloat_0p1_0101e2bc;
struct hkpSpringAction_View : hkpBinaryAction_View
{
    hkpSpringAction_View(void* entityA, void* entityB, unsigned long userData);
};
// Calls the base constructor, sets the vtable, m_fMass to 1.0, spring constant and damping from globals, and sets both bool flags to true.
// @fnv 0x00d4d340
// src: XBOX_RETAIL_PDB 0x00d4d340
// pdb: hkpSpringAction::hkpSpringAction | hkpSpringAction.obj | retail, call graph (shared callers), high
// pdb params: flag
hkpSpringAction_View::hkpSpringAction_View(void* entityA, void* entityB, unsigned long userData) : hkpBinaryAction_View(entityA, entityB, userData)
{
    float* __restrict pf = &m_fSpringConstant;
    m_fMass = 1.0f;
    *pf = kFloat_1000_01013974;
    *(int* __restrict*)this = &hkpSpringAction_vtable;
    m_fDamping = kFloat_0p1_0101e2bc;
    *(volatile bool*)&m_bModifierActive = true;
    *(volatile bool*)&m_bEnableState = true;
}

class hkpStiffSpringWrapperD4D3 : public hkBaseObject
{
  public:
    void hkpSpringAction_setPositionsInWorldSpace(const hkVector4& pivotA, const hkVector4& pivotB);

    unsigned int unk04, unk08, unk0C, unk10, unk14;
    hkpEntity* m_pEntityA;
    hkpEntity* m_pEntityB;
    unsigned int unk20, unk24, unk28, unk2C;
    hkVector4 m_kPivotInA;
    hkVector4 m_kPivotInB;
    float m_fSpringRestLength;
};

// Transforms world-space pivots into local entity space, then stores their 3D distance as the spring rest length.
// @fnv 0x00d4d390
// src: XBOX_RETAIL_PDB 0x00d4d390
// pdb: hkpSpringAction::setPositionsInWorldSpace | hkpSpringAction.obj | retail, object-file gap fill, high
// pdb params: pivotA, pivotB
// pdb locals: assertBuf, ostr
void hkpStiffSpringWrapperD4D3::hkpSpringAction_setPositionsInWorldSpace(const hkVector4& pivotA, const hkVector4& pivotB)
{
    hkpEntity* pkA = m_pEntityA;
    hkpEntity* pkB = m_pEntityB;
    m_kPivotInA.hkVector4_setTransformedInversePos(pkA->m_motion.m_kMotionState.m_transform, pivotA);
    m_kPivotInB.hkVector4_setTransformedInversePos(pkB->m_motion.m_kMotionState.m_transform, pivotB);
    hkVector4 kDiff;
    kDiff.setSub4(pivotA, pivotB);
    m_fSpringRestLength = kDiff.length3();
}

namespace fnv_setPositionsInBodySpace {

class hkpStiffSpringWrapperD4D41 : public hkBaseObject
{
  public:
    void hkpSpringAction_setPositionsInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB);

    unsigned int unk04, unk08, unk0C, unk10, unk14;
    hkpEntity* m_pEntityA;
    hkpEntity* m_pEntityB;
    unsigned int unk20, unk24, unk28, unk2C;
    hkVector4 m_kPivotInA;
    hkVector4 m_kPivotInB;
    float m_fSpringRestLength;
};

// Stores the given pivot vectors and computes the spring rest length from the world-space distance between the two pivots.
// @fnv 0x00d4d410
// src: XBOX_RETAIL_PDB 0x00d4d410
// pdb: hkpSpringAction::setPositionsInBodySpace | hkpSpringAction.obj | retail, object-file gap fill, high
// pdb params: pivotA, pivotB
// pdb locals: pivotBW, pivotAW, assertBuf, ostr
void hkpStiffSpringWrapperD4D41::hkpSpringAction_setPositionsInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB)
{
    hkpEntity* pkA = m_pEntityA;
    hkpEntity* pkB = m_pEntityB;
    m_kPivotInA = pivotA;
    m_kPivotInB = pivotB;
    hkVector4 kPivotAW;
    kPivotAW.SetTransformedPoint_00c7f640(pkA->m_motion.m_kMotionState.m_transform, pivotA);
    hkVector4 kPivotBW;
    kPivotBW.SetTransformedPoint_00c7f640(pkB->m_motion.m_kMotionState.m_transform, pivotB);
    hkVector4 kDiff;
    kDiff.setSub4(kPivotAW, kPivotBW);
    m_fSpringRestLength = kDiff.length3();
}
}  // namespace fnv_setPositionsInBodySpace

namespace fnv_clone {

struct hkpEntityPairD4A0
{
    void* m_pEntityA;
    void* m_pEntityB;
};

struct hkpCloneArgD4A0
{
    hkpEntityPairD4A0* m_kActorEntries;
    int m_type;
};

struct hkpSpringAction
{
    static void* operator new(unsigned int size)
    {
        hkpSpringAction* memory = reinterpret_cast<hkpSpringAction*>(hkMemoryRouter::getInstance().heap().blockAlloc(size));
        memory->m_usMemSizeAndFlags = static_cast<unsigned short>(size);
        return memory;
    }

    hkpSpringAction* hkpSpringAction_View(void* entityA, void* entityB, void* userData);

    hkpSpringAction* hkpSpringAction_clone(const hkpCloneArgD4A0& newEntities, const hkpCloneArgD4A0& newPhantoms) const;

    unsigned int unk00;
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
    void* unk08;
    void* unk0C;
    void* m_ulUserData;
    void* unk14;
    void* m_pEntityA;
    void* m_pEntityB;
    hkVector4 m_kLastForce;
    hkVector4 m_kPivotInA;
    hkVector4 m_kPivotInB;
    float m_fRestLength;
    float m_fSpringStrength;
    float m_fMotorDamping;
    unsigned char m_bSpringEnabled;
    unsigned char m_bElastic;
    unsigned short unk5E;
};

// Returns null unless argA.m_type is 2 and argB.m_type is 0; else builds a copy on argA's entity pair and copies pivots, rest length, spring, damping and flags.
// @fnv 0x00d4d4a0
// src: XBOX_RETAIL_PDB 0x00d4d4a0
// pdb: hkpSpringAction::clone | hkpSpringAction.obj | retail, upstream name already matches, high
// pdb params: newEntities, newPhantoms
// pdb locals: assertBuf, ostr
hkpSpringAction* hkpSpringAction::hkpSpringAction_clone(const hkpCloneArgD4A0& newEntities, const hkpCloneArgD4A0& newPhantoms) const
{
    if (newEntities.m_type != 2)
        return 0;

    if (newPhantoms.m_type != 0)
        return 0;

    hkpSpringAction* clone = new hkpSpringAction;

    clone = clone->hkpSpringAction_View(newEntities.m_kActorEntries->m_pEntityA, newEntities.m_kActorEntries->m_pEntityB, m_ulUserData);

    clone->m_kPivotInA = m_kPivotInA;
    clone->m_kPivotInB = m_kPivotInB;
    clone->m_fRestLength = m_fRestLength;
    clone->m_fSpringStrength = m_fSpringStrength;
    clone->m_fMotorDamping = m_fMotorDamping;
    clone->m_bSpringEnabled = m_bSpringEnabled;
    clone->m_bElastic = m_bElastic;

    return clone;
}
}  // namespace fnv_clone
