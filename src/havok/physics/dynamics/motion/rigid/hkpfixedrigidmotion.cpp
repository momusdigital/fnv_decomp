
// src/havok/physics/dynamics/motion/rigid/hkpfixedrigidmotion.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/motion/rigid/hkpfixedrigidmotion.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "havok/hkpFixedRigidMotion.h"

extern int getVtablehkpFixedRigidMotion;
struct hkpFixedRigidMotion_Class
{
    int* vtbl;
    unsigned char m_auiShapeKeys[7];
    unsigned char m_type;
    void hkpKeyframedRigidMotion_Construct(int position, int rotation);
    void* hkpFixedRigidMotion_ctor(int position, int rotation);
};
// Calls hkpKeyframedRigidMotion_Construct, sets vtbl to &getVtablehkpFixedRigidMotion, writes 5 to byte offset 8, and returns this.
// @fnv 0x00d1e160
// src: XBOX_RETAIL_PDB 0x00d1e160
// pdb: hkpFixedRigidMotion::hkpFixedRigidMotion | hkpFixedRigidMotion.obj | retail, call graph (shared callers), high
// pdb params: position, rotation
void* hkpFixedRigidMotion_Class::hkpFixedRigidMotion_ctor(int position, int rotation)
{
    hkpKeyframedRigidMotion_Construct(position, rotation);
    vtbl = &getVtablehkpFixedRigidMotion;
    ((unsigned char*)this)[8] = 5;
    return this;
}

// @fnv 0x00d1e130
// src: COMMUNITY 0x00d1e130
void __stdcall nullsub_51(int, int)
{}

// @fnv 0x00d1e140
// src: XBOX_DEBUG_PDB 0x00d1e140
// pdb: hkpFixedRigidMotion::setLinearVelocity | hkpFixedRigidMotion.obj | debug, vtable slot, medium
// pdb params: newVel
// pdb locals: assertBuf, ostr
void __stdcall nullsub_49(void* a)
{}

// 0x00d1e150  /MT /O2 /GS /EHsc /Gy   target: C2 04 00  (ret 4, empty thiscall with one stack arg)
struct hkpFixedRigidMotion_View
{
    int unk00;
    void nullsub_50(int arg);
};

// @fnv 0x00d1e150
// src: XBOX_DEBUG_PDB 0x00d1e150
// pdb: hkpFixedRigidMotion::setAngularVelocity | hkpFixedRigidMotion.obj | debug, vtable slot, medium
// pdb params: newVel
// pdb locals: assertBuf, ostr
void hkpFixedRigidMotion_View::nullsub_50(int arg)
{}

#include <xmmintrin.h>
struct hkMotionState_Copy_Class
{
    void hkMotionState_Copy(int* a);
};

struct getPositionAndVelocities_Class
{
    void hkpFixedRigidMotion_getPositionAndVelocities(int* motionOut);
};

// Calls hkMotionState_Copy on motion's sub-object at offset 0x10 with this+0x10, then zeroes two 16-byte vectors at float offsets 0x34 and 0x38 of motion.
// @fnv 0x00d1e190
// src: XBOX_RETAIL_PDB 0x00d1e190
// pdb: hkpFixedRigidMotion::getPositionAndVelocities | hkpFixedRigidMotion.obj | retail, upstream name already matches, high
// pdb params: motionOut
void getPositionAndVelocities_Class::hkpFixedRigidMotion_getPositionAndVelocities(int* motionOut)
{
    reinterpret_cast<hkMotionState_Copy_Class*>(reinterpret_cast<char*>(motionOut) + 0x10)
        ->hkMotionState_Copy(reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x10));

    __m128 zero = _mm_setzero_ps();
    _mm_store_ps(reinterpret_cast<float*>(motionOut) + 0x34, zero);
    _mm_store_ps(reinterpret_cast<float*>(motionOut) + 0x38, zero);
}
