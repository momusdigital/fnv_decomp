
// src/havok/physics/collide/shape/convex/convextranslate/hkpconvextranslateshape_gs_ehsc_nogs_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/convex/convextranslate/hkpconvextranslateshape.cpp
#include "../../../../../../../include/hkpConvexTranslateShape.h"
#include "../../../../../../../include/hkpConvexShape.h"
#include "../../../../../../../include/hkSphere.h"
// FUN_00dd5e60 : the stub family - load a sub-object pointer out of `this`
// and tail-jump to one of its virtuals.
//   mov ecx,[ecx+0x18] / mov eax,[ecx] / mov edx,[eax+0x2c] / jmp edx
// The target is in EDX, so the virtual takes NO stack argument.  MSVC puts the
// first virtual at vptr+0 (the RTTI pointer is at [vftable-4]), so vtable
// offset 0x2c needs twelve virtuals: eleven dummies and the real one.
struct Sub_dd5e60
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
struct hkpConvexTranslateShape_View7 // src: XBOX_RETAIL_PDB 0x82ad71c0 (old: Own_dd5e60)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    Sub_dd5e60* m_sub;  // at +0x18
    void __thiscall hkpConvexTranslateShape_getNumCollisionSpheresImpl();
};
struct Sub_dd5e70
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C(const char* name, void* child, int flags);
};
extern int hkpConvexShapeClass; // src: XBOX_RETAIL_PDB 0x830fefc0 (old: DAT_01268940)
struct hkpConvexTranslateShape_View // src: XBOX_RETAIL_PDB 0x82ad71d8 (old: Own_dd5e70)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    void* m_sub;

    void __thiscall hkReferencedObject_calcContentStatistics(Sub_dd5e70* collector, const int* cls);
    void __thiscall AttachChildAndAttribute(Sub_dd5e70* collector, int cls);
};
struct hkpConvexTranslateShape_View5 // src: XBOX_RETAIL_PDB 0x82ad7248 (old: FUN_00dd5ea0_class)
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
struct FUN_00dd5eb0_Sub
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual float v0C(__m128* a);
};
struct hkpConvexTranslateShape_View6 // src: XBOX_RETAIL_PDB 0x82ad7250 (old: FUN_00dd5eb0_cls)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    FUN_00dd5eb0_Sub* m_18;
    int unk1C;
    __m128 unk20;
    float hkpConvexTranslateShape_getMaximumProjection(__m128* direction);
};
// @fnv 0x00dd5eb0
// src: HAVOK_SRC 0x00dd5eb0
// pdb: hkpConvexTranslateShape::getMaximumProjection | hkpConvexTranslateShape.obj | retail, upstream name already matches, high
// pdb params: direction
float hkpConvexTranslateShape_View6::hkpConvexTranslateShape_getMaximumProjection(__m128* direction)
{
    float d = m_18->v0C(direction);
    __m128 m = _mm_mul_ps(*direction, unk20);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(m, m, 0xaa), _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m));
    float dot;
    _mm_store_ss(&dot, sum);
    d += dot;
    return d;
}

struct Sub_dd5f10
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

struct hkpConvexTranslateShape_View8 // src: XBOX_RETAIL_PDB 0x82ad72b8 (old: Own_dd5f10)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    Sub_dd5f10* m_sub;
    int unk1C;
    __m128 m_trans;
    void __thiscall hkpConvexTranslateShape_getSupportingVertexImpl(float* direction, float* supportingVertexOut);
};
// @fnv 0x00dd5f10
// src: HAVOK_SRC 0x00dd5f10
// pdb: hkpConvexTranslateShape::getSupportingVertexImpl | hkpConvexTranslateShape.obj | retail, upstream name already matches, high
// pdb params: direction, supportingVertexOut
// pdb locals: assertBuf, ostr
void __thiscall hkpConvexTranslateShape_View8::hkpConvexTranslateShape_getSupportingVertexImpl(float* direction, float* supportingVertexOut)
{
    Sub_dd5f10* s = m_sub;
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
// src: HAVOK_SRC 0x00dd61b0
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
