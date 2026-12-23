
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/actions/motor/hkpmotoraction.cpp

#include "havok/hkpMotorAction.h"

#include <xmmintrin.h>
extern int hkpMotorAction_vftable; // src: EXE 0x010d0944 (old: DAT_010d0944)

struct hkpUnaryAction_View4 // src: XBOX_RETAIL_PDB 0x82a111f8 (old: FUN_00d2b260_Obj)
{
    void hkpUnaryAction_Constructor(int a1, int a2);
};

struct hkVec4
{
    __m128 quad;
    __forceinline void normalize3();
};

__forceinline void hkVec4::normalize3()
{
    __m128 v = quad;
    __m128 sq = _mm_mul_ps(v, v);
    __m128 t = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4e), sq);
    __m128 d = _mm_add_ps(_mm_shuffle_ps(t, t, 0xb1), t);

    __m128 rs = _mm_rsqrt_ss(d);
    __m128 mask = _mm_cmpeq_ss(d, _mm_set_ss(0.0f));
    __m128 dr = _mm_mul_ss(_mm_mul_ss(d, rs), rs);
    __m128 inv = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), rs), _mm_sub_ss(_mm_set_ss(3.0f), dr));
    __m128 sel = _mm_andnot_ps(mask, inv);
    quad = _mm_mul_ps(_mm_shuffle_ps(sel, sel, 0), v);
}

struct hkpMotorAction_View // src: XBOX_RETAIL_PDB 0x82a39470 (old: FUN_00d4d720)
{
    int* m_vtbl;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    void* m_pEntity;
    int unk1c;
    hkVec4 m_kAxisEndPoints;
    volatile float m_fSpinRate;
    float m_fGain;
    volatile unsigned char m_bSlotEnabled;

    hkpMotorAction_View(int body, const float* axis, float spinRate, float gain);
};

// Calls hkpUnaryAction_Constructor(entity, 0), sets the vtable, loads and normalizes axis, stores spinRate and gain, and sets m_bSlotEnabled to 1.
// @fnv 0x00d4d720
// src: XBOX_RETAIL_PDB 0x82a39470
// pdb: hkpMotorAction::hkpMotorAction | hkpMotorAction.obj | retail, object-file run extension, high
// pdb params: flag
hkpMotorAction_View::hkpMotorAction_View(int body, const float* axis, float spinRate, float gain)
{
    reinterpret_cast<hkpUnaryAction_View4*>(this)->hkpUnaryAction_Constructor(body, 0);
    m_vtbl = &hkpMotorAction_vftable;
    m_kAxisEndPoints.quad = _mm_load_ps(axis);
    m_fSpinRate = spinRate;
    m_fGain = gain;
    m_bSlotEnabled = 1;
    m_kAxisEndPoints.normalize3();
}
