
// src/havok/physics/collide/shape/convex/convextranslate/hkpconvextranslateshape_gs_ehsc_nogs_noehsc_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHs-c- /Gy (unit src/havok/physics/collide/shape/convex/convextranslate/hkpconvextranslateshape.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/havok/physics/collide/shape/convex/convextranslate/hkpconvextranslateshape.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/convex/convextranslate/hkpconvextranslateshape.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../../../../../../include/hkpConvexTranslateShape.h"
#include "../../../../../../../include/hkpConvexShape.h"
#include "../../../../../../../include/hkSphere.h"
// hkpConvexTranslateShape_getNumCollisionSpheresImpl : the stub family - load a sub-object pointer out of `this`
// and tail-jump to one of its virtuals.
//   mov ecx,[ecx+0x18] / mov eax,[ecx] / mov edx,[eax+0x2c] / jmp edx
// The target is in EDX, so the virtual takes NO stack argument.  MSVC puts the
// first virtual at vptr+0 (the RTTI pointer is at [vftable-4]), so vtable
// offset 0x2c needs twelve virtuals: eleven dummies and the real one.
struct hkpConvexTranslateShape_getNumCollisionSpheresImpl_Sub
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
};
struct hkpConvexTranslateShape_getNumCollisionSpheresImpl_Own
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    hkpConvexTranslateShape_getNumCollisionSpheresImpl_Sub* m_sub;  // at +0x18
    void __thiscall hkpConvexTranslateShape_getNumCollisionSpheresImpl();
};
struct hkpConvexTranslateShape_Sub
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C(const char* name, void* child, int flags);
};
extern int hkpConvexShapeClass;
struct hkpConvexTranslateShape_Own
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    void* m_sub;

    void __thiscall hkReferencedObject_calcContentStatistics(hkpConvexTranslateShape_Sub* collector, const int* cls);
    void __thiscall AttachChildAndAttribute(hkpConvexTranslateShape_Sub* collector, int cls);
};
struct hkpConvexTranslateShape_getContainer_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    void* hkpConvexTranslateShape_getContainer();
};

#include <xmmintrin.h>
struct getMaximumProjection_Sub
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual float v0C(__m128* a);
};
struct hkpConvexTranslateShape_View
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    getMaximumProjection_Sub* m_18;
    int unk1C;
    __m128 unk20;
    float hkpConvexTranslateShape_getMaximumProjection(__m128* direction);
};
// @fnv 0x00dd5eb0
// src: XBOX_RETAIL_PDB 0x00dd5eb0
// pdb: hkpConvexTranslateShape::getMaximumProjection | hkpConvexTranslateShape.obj | retail, upstream name already matches, high
// pdb params: direction
float hkpConvexTranslateShape_View::hkpConvexTranslateShape_getMaximumProjection(__m128* direction)
{
    float d = m_18->v0C(direction);
    __m128 m = _mm_mul_ps(*direction, unk20);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(m, m, 0xaa), _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m));
    float dot;
    _mm_store_ss(&dot, sum);
    d += dot;
    return d;
}

struct getSupportingVertexImpl_Sub
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38(float* a, float* b);
};

struct getSupportingVertexImpl_Own
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    getSupportingVertexImpl_Sub* m_sub;
    int unk1C;
    __m128 m_trans;
    void __thiscall hkpConvexTranslateShape_getSupportingVertexImpl(float* direction, float* supportingVertexOut);
};
// @fnv 0x00dd5f10
// src: XBOX_RETAIL_PDB 0x00dd5f10
// pdb: hkpConvexTranslateShape::getSupportingVertexImpl | hkpConvexTranslateShape.obj | retail, upstream name already matches, high
// pdb params: direction, supportingVertexOut
// pdb locals: assertBuf, ostr
void __thiscall getSupportingVertexImpl_Own::hkpConvexTranslateShape_getSupportingVertexImpl(float* direction, float* supportingVertexOut)
{
    getSupportingVertexImpl_Sub* s = m_sub;
    s->v38(direction, supportingVertexOut);
    __m128* pb = (__m128*)supportingVertexOut;
    *pb = _mm_add_ps(m_trans, *pb);
}

// Slots 0x2c/0x30 are GetNumCollisionSpheres/GetCollisionSpheres (the convex-vertices implementations bind at 0x00d58d10/0x00d58d80).
// The shared translate-shape header does not yet declare this override.
class ConvexTranslateCollisionSpheresView : public hkpConvexTranslateShape
{
  public:
    virtual const hkSphere* GetCollisionSpheres(hkSphere* sphereBuffer) const;
};

// @fnv 0x00dd6000
// src: XBOX_RETAIL_PDB 0x00dd6000
// pdb: hkpConvexTranslateShape::getCollisionSpheresImpl | hkpConvexTranslateShape.obj | retail, vtable slot, high
// pdb params: sphereBuffer
const hkSphere* ConvexTranslateCollisionSpheresView::GetCollisionSpheres(hkSphere* sphereBuffer) const
{
    hkSphere* pDst = sphereBuffer;
    const hkSphere* m_pkDeltas = static_cast<const hkpConvexShape*>(m_childShape.m_childShape)->GetCollisionSpheres(pDst);
    int iEntryIndex = static_cast<const hkpConvexShape*>(m_childShape.m_childShape)->GetNumCollisionSpheres();
    for (int i = 0; i < iEntryIndex; ++i)
    {
        pDst->m_pos.m_vComponents = _mm_add_ps(m_pkDeltas->m_pos.m_vComponents, m_translation.m_vComponents);
        ++m_pkDeltas;
        ++pDst;
    }
    return sphereBuffer;
}

#include <string.h>
struct __declspec(align(16)) MyVec
{
    union
    {
        __m128 quad;
        struct
        {
            float x, y, z, w;
        };
    };
};

struct __declspec(align(16)) MyTransform
{
    MyVec col0;
    MyVec col1;
    MyVec col2;
    MyVec col3;
};

struct LocalCdBody
{
    MyTransform m_kMotionTransform;
    void hkTransform_setMul(const void*, const MyTransform*);
};

struct Context2
{
    void* m_pContainedShape;
    int m_zero;
    const void* m_localBody;
    const Context2* m_parentContext;
};

struct ChildShape
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24(MyVec* vectors, const Context2* c2, int value);
};

struct Dummy
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    ChildShape* m_pContainedShape;
    MyVec m_vTranslation;

    void hkpConvexTranslateShape_castRayWithCollectorImpl(const MyVec* input, const Context2* cdBody, int collector);
};

// @fnv 0x00dd61b0
// src: XBOX_RETAIL_PDB 0x00dd61b0
// pdb: hkpConvexTranslateShape::castRayWithCollectorImpl | hkpConvexTranslateShape.obj | retail, upstream name already matches, high
// pdb params: input, cdBody, collector
// pdb locals: t, subInput, thisTransform, childBody, assertBuf, ostr
void Dummy::hkpConvexTranslateShape_castRayWithCollectorImpl(const MyVec* input, const Context2* cdBody, int collector)
{
    __m128 p1 = m_vTranslation.quad;
    __m128 s = _mm_sub_ps(input[0].quad, p1);

    MyVec localBody[3];
    memcpy(localBody, input, 48);

    const void* motion = cdBody->m_localBody;

    localBody[0].quad = s;
    __m128 t = _mm_sub_ps(input[1].quad, p1);

    MyTransform c;
    localBody[1].quad = t;

    c.col0.quad = _mm_setzero_ps();
    c.col0.x = 1.0f;
    c.col1.quad = _mm_setzero_ps();
    c.col1.y = 1.0f;
    c.col2.quad = _mm_setzero_ps();
    c.col3.quad = p1;
    c.col2.z = 1.0f;

    LocalCdBody r;
    r.hkTransform_setMul(motion, &c);

    Context2 trans;
    trans.m_localBody = &r;
    trans.m_parentContext = cdBody;
    trans.m_pContainedShape = m_pContainedShape;
    trans.m_zero = 0;

    m_pContainedShape->v24(localBody, &trans, collector);
}
