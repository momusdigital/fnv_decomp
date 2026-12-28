
// src/havok/physics/dynamics/motion/rigid/hkpkeyframedrigidmotion.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/motion/rigid/hkpkeyframedrigidmotion.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// Exe 0x00d1dfa0 0hkpKeyframedRigidMotion: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
} __m128, LocalM128;

extern "C" LocalM128 _mm_setzero_ps();

#include "../../../../../../include/hkBaseObject.h"
#include "../../../../../../include/hkReferencedObject.h"
#include "../../../../../../include/hkQuaternion.h"
#include "../../../../../../include/hkVector4.h"
#include "../../../../../../include/hkpKeyframedRigidMotion.h"


// @fnv 0x00d1df70
// src: XBOX_RETAIL_PDB 0x00d1df70
// pdb: hkpKeyframedRigidMotion::setStoredMotion | hkpKeyframedRigidMotion.obj | retail, vtable slot, high
// pdb params: savedMotion
void __fastcall SetAndAddReference(hkpKeyframedRigidMotion* motion, void*, hkReferencedObject* apObject)
{
    if (apObject)
        apObject->addReference();
    if (motion->m_savedMotion)
        reinterpret_cast<hkReferencedObject*>(motion->m_savedMotion)->removeReference();
    motion->m_savedMotion = reinterpret_cast<hkpMaxSizeMotion*>(apObject);
}

extern int getVtablehkpKeyframedRigidMotion;
extern int hkBaseObject_vtable;
// Sets the vtable to getVtablehkpKeyframedRigidMotion, releases the reference at offset 0x118 if present, then sets the vtable to hkBaseObject_vtable.
// @fnv 0x00d1dff0
// src: XBOX_RETAIL_PDB 0x00d1dff0
// pdb: hkpKeyframedRigidMotion::~hkpKeyframedRigidMotion | hkpKeyframedRigidMotion.obj | retail, call graph (shared callers), high
void __fastcall hkpKeyframedRigidMotion_dtor(hkpKeyframedRigidMotion* motion, void*)
{
    *reinterpret_cast<void**>(motion) = (void*)&getVtablehkpKeyframedRigidMotion;
    if (motion->m_savedMotion)
        reinterpret_cast<hkReferencedObject*>(motion->m_savedMotion)->removeReference();
    *reinterpret_cast<void**>(motion) = (void*)&hkBaseObject_vtable;
}

// @fnv 0x00d1dec0
// src: XBOX_DEBUG_PDB 0x00d1dec0
// pdb: hkpKeyframedRigidMotion::setMass | hkpKeyframedRigidMotion.obj | debug, vtable slot, medium
// pdb params: m
// pdb locals: assertBuf, ostr
void __stdcall nullsub_38(int)
{}

// @fnv 0x00d1ded0
// src: XBOX_DEBUG_PDB 0x00d1ded0
// pdb: hkpKeyframedRigidMotion::setMassInv | hkpKeyframedRigidMotion.obj | debug, vtable slot, medium
// pdb params: mInv
// pdb locals: assertBuf, ostr
void __stdcall nullsub_39(int)
{}

// @fnv 0x00d1dee0
// src: XBOX_DEBUG_PDB 0x00d1dee0
// pdb: hkpKeyframedRigidMotion::setInertiaLocal | hkpKeyframedRigidMotion.obj | debug, vtable slot, medium
// pdb params: inertia
// pdb locals: assertBuf, ostr
void __stdcall nullsub_40(int)
{}

// @fnv 0x00d1def0
// src: XBOX_DEBUG_PDB 0x00d1def0
// pdb: hkpKeyframedRigidMotion::setInertiaInvLocal | hkpKeyframedRigidMotion.obj | debug, vtable slot, medium
// pdb params: inertiaInv
// pdb locals: assertBuf, ostr
void __stdcall nullsub_41(int)
{}

// @fnv 0x00d1df00
// src: COMMUNITY 0x00d1df00
void __stdcall nullsub_42(int)
{}

// @fnv 0x00d1df10
// src: COMMUNITY 0x00d1df10
void __stdcall nullsub_43(int, int)
{}

// @fnv 0x00d1df20
// src: COMMUNITY 0x00d1df20
void __stdcall nullsub_44(int)
{}

// @fnv 0x00d1df30
// src: COMMUNITY 0x00d1df30
void __stdcall nullsub_46(int, int)
{}

// @fnv 0x00d1df40
// src: COMMUNITY 0x00d1df40
void __stdcall nullsub_45(int a, int b, int c)
{}

// @fnv 0x00d1df50
// src: COMMUNITY 0x00d1df50
void __stdcall nullsub_47(int, int)
{}

// @fnv 0x00d1df60
// src: COMMUNITY 0x00d1df60
void __stdcall nullsub_48(int, int)
{}

template <typename ENUM, typename STORAGE>
__forceinline hkEnum<ENUM, STORAGE>::hkEnum(ENUM value) : m_kStorage(static_cast<STORAGE>(value))
{}

__forceinline void hkVector4::setZero4()
{
    m_vComponents = _mm_setzero_ps();
}

// Calls hkpMotion(kPosition, kRotationBasis, false), zeroes the saved-motion fields and inverse inertia, and selects keyframed motion.
// @fnv 0x00d1dfa0
// src: XBOX_RETAIL_PDB 0x00d1dfa0
// pdb: hkpKeyframedRigidMotion::hkpKeyframedRigidMotion | hkpKeyframedRigidMotion.obj | retail, upstream name already matches, high
// pdb params: position, rotation
hkpKeyframedRigidMotion::hkpKeyframedRigidMotion(const hkVector4& position, const hkQuaternion& rotation) throw()
    : hkpMotion(position, rotation, false)
{
    m_savedMotion = 0;
    m_savedQualityTypeIndex = 0;
    m_inertiaAndMassInv.setZero4();
    m_type = MOTION_KEYFRAMED;
}

struct hkpKeyframedRigidMotion_getInertiaWorld_Class
{
    float f0, f1, f2, f3;
    float f4, f5, f6, f7;
    float f8, f9, fA, fB;
    float fC, fD, fE, fF;
};
// @fnv 0x00d1e030
// src: HAVOK_SRC 0x00d1e030
void __stdcall hkpKeyframedRigidMotion_getInertiaWorld(hkpKeyframedRigidMotion_getInertiaWorld_Class* p)
{
    LocalM128 z = _mm_setzero_ps();
    *(LocalM128*)&p->f0 = z;
    *(LocalM128*)&p->f4 = z;
    *(LocalM128*)&p->f8 = z;
}

// @fnv 0x00d1e050
void __stdcall ZeroFloatArray(float* apFloats)
{
    LocalM128 z = _mm_setzero_ps();
    *reinterpret_cast<LocalM128*>(apFloats) = z;
    *reinterpret_cast<LocalM128*>(apFloats + 4) = z;
    *reinterpret_cast<LocalM128*>(apFloats + 8) = z;
}

// @fnv 0x00d1e070
void __stdcall ZeroFloats(float* apFloats)
{
    LocalM128 z = _mm_setzero_ps();
    *(reinterpret_cast<LocalM128*>(apFloats)) = z;
    *(reinterpret_cast<LocalM128*>(apFloats) + 1) = z;
    *(reinterpret_cast<LocalM128*>(apFloats) + 2) = z;
}

namespace fnv_ComputeVelocityAlongDirection {
// Exe 0x00d1dfa0 0hkpKeyframedRigidMotion: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
} __m128, LocalM128;
#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++"
{
    LocalM128 _mm_load_ps(const float*);
    LocalM128 _mm_sub_ps(LocalM128, LocalM128);
    LocalM128 _mm_mul_ps(LocalM128, LocalM128);
    LocalM128 _mm_add_ss(LocalM128, LocalM128);
    LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
    void _mm_store_ss(float*, LocalM128);
}
#else
extern "C"
{
    LocalM128 _mm_load_ps(const float*);
    LocalM128 _mm_sub_ps(LocalM128, LocalM128);
    LocalM128 _mm_mul_ps(LocalM128, LocalM128);
    LocalM128 _mm_add_ss(LocalM128, LocalM128);
    LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
    void _mm_store_ss(float*, LocalM128);
}
#endif

// Writes transVel.direction + angVel.(direction x (position - center of mass)) to angularResult and 0 to zeroResult.
// @fnv 0x00d1e090
void __fastcall ComputeVelocityAlongDirection(const hkpKeyframedRigidMotion* motion, void*,
                                              hkVector4* position, hkVector4* direction, float* angularResult,
                                              float* zeroResult)
{
    LocalM128 delta =
        _mm_sub_ps(_mm_load_ps(reinterpret_cast<const float*>(position)),
                   _mm_load_ps(reinterpret_cast<const float*>(&motion->m_kMotionState.m_kSweptTransform.m_vCenterOfMass1)));
    LocalM128 a = _mm_mul_ps(_mm_shuffle_ps(_mm_load_ps(reinterpret_cast<const float*>(direction)),
                                         _mm_load_ps(reinterpret_cast<const float*>(direction)), 0xC9),
                          _mm_shuffle_ps(delta, delta, 0xD2));
    LocalM128 b = _mm_mul_ps(_mm_shuffle_ps(_mm_load_ps(reinterpret_cast<const float*>(direction)),
                                         _mm_load_ps(reinterpret_cast<const float*>(direction)), 0xD2),
                          _mm_shuffle_ps(delta, delta, 0xC9));
    LocalM128 lin = _mm_mul_ps(_mm_load_ps(reinterpret_cast<const float*>(&motion->m_kTranslationalVelocity)),
                            _mm_load_ps(reinterpret_cast<const float*>(direction)));
    LocalM128 cross = _mm_mul_ps(_mm_sub_ps(a, b), _mm_load_ps(reinterpret_cast<const float*>(&motion->m_kAngularVelocity)));
    LocalM128 s1 = _mm_add_ss(_mm_shuffle_ps(cross, cross, 0x55), cross);
    LocalM128 s2 = _mm_add_ss(_mm_shuffle_ps(cross, cross, 0xAA), s1);
    LocalM128 t1 = _mm_add_ss(_mm_shuffle_ps(lin, lin, 0x55), lin);
    LocalM128 t2 = _mm_add_ss(_mm_shuffle_ps(lin, lin, 0xAA), t1);
// Exe 0x00d1e010: unit-local Vector4f view; declarations and layout are preserved.
    struct HkpkeyframedrigidmotionVector4fView
    {
        float x, y, z, w;
    } q;
    _mm_store_ss(&q.w, _mm_add_ss(s2, t2));
    *angularResult = q.w;
    *zeroResult = 0.0f;
}
}  // namespace fnv_ComputeVelocityAlongDirection

extern "C" void _mm_store_ps(float*, LocalM128);

// @fnv 0x00d1e010
// src: HAVOK_SRC 0x00d1e010
void __stdcall hkpKeyframedRigidMotion_getInertiaLocal(hkVector4* inertia)
{
    LocalM128 zero = _mm_setzero_ps();
    _mm_store_ps(reinterpret_cast<float*>(inertia), zero);
    _mm_store_ps(reinterpret_cast<float*>(inertia) + 4, zero);
    _mm_store_ps(reinterpret_cast<float*>(inertia) + 8, zero);
}
