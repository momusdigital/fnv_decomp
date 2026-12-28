
// src/havok/physics/collide/query/castutil/hkpsimpleworldraycaster.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/query/castutil/hkpsimpleworldraycaster.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include <xmmintrin.h>
struct hkpSimpleWorldRayCaster_Vector4
{
    float x, y, z, w;
    __m128& q()
    {
        return reinterpret_cast<__m128&>(*this);
    }
    const __m128& q() const
    {
        return reinterpret_cast<const __m128&>(*this);
    }

    __forceinline void _setRotatedDir(const hkpSimpleWorldRayCaster_Vector4* r, const hkpSimpleWorldRayCaster_Vector4& b)
    {
        const __m128 b0 = _mm_shuffle_ps(b.q(), b.q(), _MM_SHUFFLE(0, 0, 0, 0));
        const __m128 r0 = _mm_mul_ps(r[0].q(), b0);
        const __m128 b1 = _mm_shuffle_ps(b.q(), b.q(), _MM_SHUFFLE(1, 1, 1, 1));
        const __m128 r1 = _mm_mul_ps(r[1].q(), b1);
        const __m128 b2 = _mm_shuffle_ps(b.q(), b.q(), _MM_SHUFFLE(2, 2, 2, 2));
        const __m128 r2 = _mm_mul_ps(r[2].q(), b2);
        q() = _mm_add_ps(_mm_add_ps(r0, r1), r2);
    }

    __forceinline void _setRotatedInverseDir(const hkpSimpleWorldRayCaster_Vector4* r, const __m128& b)
    {
        __m128 c0 = r[0].q();
        __m128 c1 = r[1].q();
        __m128 c2 = r[2].q();
        {
            __m128 tmp = _mm_unpacklo_ps(c0, c1);
            __m128 ctmp = _mm_shuffle_ps(_mm_unpackhi_ps(c0, c1), c2, _MM_SHUFFLE(3, 2, 1, 0));
            c0 = _mm_movelh_ps(tmp, c2);
            c1 = _mm_movehl_ps(c0, tmp);
            c1 = _mm_shuffle_ps(c1, c2, _MM_SHUFFLE(3, 1, 1, 0));
            c2 = ctmp;
        }
        const __m128 b0 = _mm_shuffle_ps(b, b, _MM_SHUFFLE(0, 0, 0, 0));
        const __m128 r0 = _mm_mul_ps(c0, b0);
        const __m128 b1 = _mm_shuffle_ps(b, b, _MM_SHUFFLE(1, 1, 1, 1));
        const __m128 r1 = _mm_mul_ps(c1, b1);
        const __m128 b2 = _mm_shuffle_ps(b, b, _MM_SHUFFLE(2, 2, 2, 2));
        const __m128 r2 = _mm_mul_ps(c2, b2);
        q() = _mm_add_ps(_mm_add_ps(r0, r1), r2);
    }

    __forceinline void _setTransformedInversePos(const hkpSimpleWorldRayCaster_Vector4* t, const hkpSimpleWorldRayCaster_Vector4& b)
    {
        __m128 t0 = _mm_sub_ps(b.q(), t[3].q());
        _setRotatedInverseDir(t, t0);
    }
};

struct hkpSimpleWorldRayCaster_Bool
{
    char m_cBooleanValue;
    operator bool() const
    {
        return m_cBooleanValue != 0;
    }
};

struct hkpSimpleWorldRayCaster_RayInput
{
    hkpSimpleWorldRayCaster_Vector4 m_vFrom;
    hkpSimpleWorldRayCaster_Vector4 m_vTo;
    int m_bEnableShapeCollectionFilter;
    unsigned int m_uiFilterInfo;
    int unk28;
    int unk2C;
};

struct hkpSimpleWorldRayCaster_ShapeRayInput
{
    hkpSimpleWorldRayCaster_Vector4 m_vFrom;
    hkpSimpleWorldRayCaster_Vector4 m_vTo;
    unsigned int m_uiFilterInfo;
};

struct hkpSimpleWorldRayCaster_Collidable;

struct hkpSimpleWorldRayCaster_Output
{
    hkpSimpleWorldRayCaster_Vector4 m_vHitNormal;
    float m_fHitFraction;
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
    const hkpSimpleWorldRayCaster_Collidable* m_pRootCollidable;
};

struct hkpSimpleWorldRayCaster_Shape
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual hkpSimpleWorldRayCaster_Bool RayCast(const hkpSimpleWorldRayCaster_ShapeRayInput& input, hkpSimpleWorldRayCaster_Output& output) const;
};

struct hkpSimpleWorldRayCaster_Collidable
{
    const hkpSimpleWorldRayCaster_Shape* m_pCollisionShape;
    unsigned int m_uiCollisionShapeKey;
    const void* m_pMotionState;
    const hkpSimpleWorldRayCaster_Collidable* m_parent;
    const hkpSimpleWorldRayCaster_Vector4* getTransform() const
    {
        return (const hkpSimpleWorldRayCaster_Vector4*)m_pMotionState;
    }
};

struct hkpSimpleWorldRayCaster_Handle
{
    int m_iOwnerObjectOffset;
    char unk04;
    signed char m_iOwnerOffset;
    void* getOwner() const
    {
        return (char*)this + m_iOwnerOffset;
    }
};

struct hkpSimpleWorldRayCaster_Filter
{
    virtual void v00();
    virtual hkpSimpleWorldRayCaster_Bool IsCollisionEnabled(const hkpSimpleWorldRayCaster_RayInput& input,
                                               const hkpSimpleWorldRayCaster_Collidable& col) const;
};

struct hkpSimpleWorldRayCaster_RayCaster
{
    void* vtbl;
    const hkpSimpleWorldRayCaster_RayInput* m_pRayCastInput;
    const hkpSimpleWorldRayCaster_Filter* m_iFilter;
    hkpSimpleWorldRayCaster_Output* m_result;
    hkpSimpleWorldRayCaster_ShapeRayInput m_kShapeRayInput;

    float RayCastCollidable(const hkpSimpleWorldRayCaster_Handle* broadPhaseHandle, int castIndex);
};

// Transforms the ray into the collidable's local space, tests its shape for a hit, and stores the hit fraction and root collidable in m_result.
// @fnv 0x00cfa890
// src: XBOX_RETAIL_PDB 0x00cfa890
// pdb: hkpSimpleWorldRayCaster::addBroadPhaseHandle | hkpSimpleWorldRayCaster.obj | retail, vtable slot, high
// pdb params: broadPhaseHandle, castIndex
float hkpSimpleWorldRayCaster_RayCaster::RayCastCollidable(const hkpSimpleWorldRayCaster_Handle* broadPhaseHandle, int castIndex)
{
    const hkpSimpleWorldRayCaster_Collidable* col = (const hkpSimpleWorldRayCaster_Collidable*)broadPhaseHandle->getOwner();
    const hkpSimpleWorldRayCaster_Shape* shape = col->m_pCollisionShape;
    if (shape)
    {
        if (m_iFilter->IsCollisionEnabled(m_pRayCastInput[castIndex], *col))
        {
            const hkpSimpleWorldRayCaster_Vector4* pTransform = col->getTransform();
            m_kShapeRayInput.m_vFrom._setTransformedInversePos(pTransform, m_pRayCastInput[castIndex].m_vFrom);
            m_kShapeRayInput.m_vTo._setTransformedInversePos(pTransform, m_pRayCastInput[castIndex].m_vTo);
            m_kShapeRayInput.m_uiFilterInfo = m_pRayCastInput[castIndex].m_uiFilterInfo;
            hkpSimpleWorldRayCaster_Bool hit = shape->RayCast(m_kShapeRayInput, *m_result);
            if (hit)
            {
                m_result->m_pRootCollidable = col;
                m_result->m_vHitNormal._setRotatedDir(pTransform, m_result->m_vHitNormal);
            }
        }
    }
    return m_result->m_fHitFraction;
}
