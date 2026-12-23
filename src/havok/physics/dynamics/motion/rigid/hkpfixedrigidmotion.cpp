
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/motion/rigid/hkpfixedrigidmotion.cpp

#include "havok/hkpFixedRigidMotion.h"

extern int hkpFixedRigidMotion_vftable; // src: EXE 0x010c6cdc (old: DAT_010c6cdc)
struct hkpFixedRigidMotion_View // src: XBOX_RETAIL_PDB 0x82a02c28 (old: FUN_00d1e160_t)
{
    int* vtbl;
    unsigned char m_auiShapeKeys[7];
    unsigned char m_type;
    void hkpKeyframedRigidMotion_Constructor(int position, int rotation);
    void* hkpFixedRigidMotion_ctor(int position, int rotation);
};
// Calls hkpKeyframedRigidMotion_Constructor, sets vtbl to &hkpFixedRigidMotion_vftable, writes 5 to byte offset 8, and returns this.
// @fnv 0x00d1e160
// src: XBOX_RETAIL_PDB 0x00d1e160
// pdb: hkpFixedRigidMotion::hkpFixedRigidMotion | hkpFixedRigidMotion.obj | retail, call graph (shared callers), high
// pdb params: position, rotation
void* hkpFixedRigidMotion_View::hkpFixedRigidMotion_ctor(int position, int rotation)
{
    hkpKeyframedRigidMotion_Constructor(position, rotation);
    vtbl = &hkpFixedRigidMotion_vftable;
    ((unsigned char*)this)[8] = 5;
    return this;
}

// @fnv 0x00d1e130
// src: COMMUNITY 0x00d1e130
void __stdcall nullsub_51(int, int)
{}

// @fnv 0x00d1e140
// src: COMMUNITY 0x00d1e140
// pdb: hkpFixedRigidMotion::setLinearVelocity | hkpFixedRigidMotion.obj | debug, vtable slot, medium
// pdb params: newVel
// pdb locals: assertBuf, ostr
void __stdcall nullsub_49(void* a)
{}

// 0x00d1e150  /MT /O2 /GS /EHsc /Gy   target: C2 04 00  (ret 4, empty thiscall with one stack arg)
struct C00d1e150
{
    int unk00;
    void nullsub_50(int arg);
};

// @fnv 0x00d1e150
// src: COMMUNITY 0x00d1e150
// pdb: hkpFixedRigidMotion::setAngularVelocity | hkpFixedRigidMotion.obj | debug, vtable slot, medium
// pdb params: newVel
// pdb locals: assertBuf, ostr
void C00d1e150::nullsub_50(int arg)
{}

#include <xmmintrin.h>
struct FUN_00c86660_Obj
{
    void hkMotionState_Copy(int* a);
};

struct hkpFixedRigidMotion_View2 // src: XBOX_RETAIL_PDB 0x82a02c70 (old: FUN_00d1e190_Obj)
{
    void hkpFixedRigidMotion_getPositionAndVelocities(int* motionOut);
};

// Calls FUN_00c86660 on motion's sub-object at offset 0x10 with this+0x10, then zeroes two 16-byte vectors at float offsets 0x34 and 0x38 of motion.
// @fnv 0x00d1e190
// src: HAVOK_SRC 0x00d1e190
// pdb: hkpFixedRigidMotion::getPositionAndVelocities | hkpFixedRigidMotion.obj | retail, upstream name already matches, high
// pdb params: motionOut
void hkpFixedRigidMotion_View2::hkpFixedRigidMotion_getPositionAndVelocities(int* motionOut)
{
    reinterpret_cast<FUN_00c86660_Obj*>(reinterpret_cast<char*>(motionOut) + 0x10)
        ->hkMotionState_Copy(reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x10));

    __m128 zero = _mm_setzero_ps();
    _mm_store_ps(reinterpret_cast<float*>(motionOut) + 0x34, zero);
    _mm_store_ps(reinterpret_cast<float*>(motionOut) + 0x38, zero);
}
