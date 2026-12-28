
// src/havok/common/base/types/geometry/localframe/hklocalframe.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/types/geometry/localframe/hklocalframe.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// Keep the unit's intrinsic register declaration: the SDK's byte-array aliases
// cause this compiler to add /GS cookies to the transform stack temporaries.
#define _INCLUDED_MM2
// Exe 0x00df66a0 GetWorldTransform: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
} __m128, LocalM128;
extern "C" LocalM128 _mm_sub_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_mul_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_add_ss(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_sqrt_ss(LocalM128 a);
extern "C" LocalM128 _mm_shuffle_ps(LocalM128 a, LocalM128 b, unsigned int imm);
extern "C" void _mm_store_ss(float* p, LocalM128 a);
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

#include "../../../../../../../include/hkArray.h"
#include "../../../../../../../include/hkBaseObject.h"
#include "../../../../../../../include/hkReferencedObject.h"
#include "../../../../../../../include/hkMemoryAllocator.h"
// Shared hkMemoryRouter layout: allocator pointers at +0x0c and +0x10.
#include "../../../../../../../include/hkMemoryRouter.h"
// Shared hkSimdReal layout: one SSE register, converted through its low float.
#include "../../../../../../../include/hkSimdReal.h"
#include "../../../../../../../include/hkVector4.h"
#include "../../../../../../../include/hkTransform.h"


// These shared declarations leave their per-unit inline forms to the source.
__forceinline hkTransform::hkTransform() {}
__forceinline hkTransform::hkTransform(const hkTransform& t)
{
    const LocalM128 column0 = t.m_kColumn0;
    // The original column copy loads the first row before the return-buffer pointer.
    _ReadWriteBarrier();
    m_kColumn0 = column0;
    m_kColumn1 = t.m_kColumn1;
    m_kColumn2 = t.m_kColumn2;
    m_vTranslation = t.m_vTranslation;
}
__forceinline hkSimdReal::hkSimdReal() {}
__forceinline hkSimdReal::operator float() const
{
    float f;
    _mm_store_ss(&f, m_vValue);
    return f;
}
__forceinline hkSimdReal hkVector4::length3() const
{
    const LocalM128 x2 = _mm_mul_ps(m_vComponents, m_vComponents);
    const LocalM128 xySum = _mm_add_ss(_mm_shuffle_ps(x2, x2, 0x55), x2);
    hkSimdReal r;
    r.m_vValue = _mm_sqrt_ss(_mm_add_ss(_mm_shuffle_ps(x2, x2, 0xaa), xySum));
    return r;
}

struct hkSimpleLocalFrame_View
{
    void AddObjectReference(hkReferencedObject* group);
};

// @fnv 0x00df6550
// src: XBOX_RETAIL_PDB 0x00df6550
// pdb: hkSimpleLocalFrame::setGroup | hkLocalFrame.obj | retail, vtable slot, high
// pdb params: group
void hkSimpleLocalFrame_View::AddObjectReference(hkReferencedObject* group)
{
    if (group)
        group->addReference();
    hkReferencedObject* pOldObject = *(hkReferencedObject**)((char*)this + 0x60);
    if (pOldObject)
        pOldObject->removeReference();
    *(hkReferencedObject**)((char*)this + 0x60) = group;
}

struct getChildFrame_Class
{
    char pad[0x50];
    int** m_table;

    int* hkSimpleLocalFrame_getChildFrame(int i);
};

// @fnv 0x00df6690
// src: XBOX_DEBUG_PDB 0x00df6690
// pdb: hkSimpleLocalFrame::getChildFrame | hkLocalFrame.obj | debug, upstream name already matches, high
// pdb params: i
int* getChildFrame_Class::hkSimpleLocalFrame_getChildFrame(int i)
{
    return m_table[i];
}

struct GetLocalFrameValue_FnvCpu_FUN_CpuObject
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
    int value;
    int GetLocalFrameValue();
};
// @fnv 0x00df6680
// src: GUESS 0x00df6680 (confidence: low)
int GetLocalFrameValue_FnvCpu_FUN_CpuObject::GetLocalFrameValue()
{
    return value;
}

class GetWorldTransform_Node
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(hkTransform* dest);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual GetWorldTransform_Node* v8();
    void GetWorldTransform(hkTransform* dest);
};
// Computes the node's world transform: if it has a parent, combines the parent's transform with the local transform, otherwise writes the local transform to dest.
// @fnv 0x00df66a0
// pdb: hkLocalFrame::getTransformToRoot | hkLocalFrame.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiAVObject::GetWorldTransform
// pdb params: transform
// pdb locals: rootFromParent, parentFromMe
void GetWorldTransform_Node::GetWorldTransform(hkTransform* dest)
{
    if (v8())
    {
        hkTransform parent;
        hkTransform local;
        v8()->GetWorldTransform(&parent);
        v3(&local);
        dest->hkTransform_setMul(parent, local);
    }
    else
    {
        v3(dest);
    }
}

class hkpDF65Node;

class hkpDF65Collector
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void AddHit(hkpDF65Node* pkNode, float fDistance);
};

class hkpDF65Child
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void query(const hkVector4& kLocalPos, float fRadius, hkpDF65Collector* pkCollector);
};

class hkpDF65Node : public hkReferencedObject
{
  public:
    void hkSimpleLocalFrame_getNearbyFrames(const hkVector4& target, float maxDistance, hkpDF65Collector* collector);

    unsigned int unk08, unk0C;
    hkTransform m_kMotionTransform;
    hkArray<hkpDF65Child*> m_children;
};

// @fnv 0x00df65d0
// src: XBOX_RETAIL_PDB 0x00df65d0
// pdb: hkSimpleLocalFrame::getNearbyFrames | hkLocalFrame.obj | retail, upstream name already matches, high
// pdb params: target, maxDistance, collector
// pdb locals: localTarget
void hkpDF65Node::hkSimpleLocalFrame_getNearbyFrames(const hkVector4& target, float maxDistance, hkpDF65Collector* collector)
{
    hkVector4 kDiff;
    kDiff.setSub4(target, m_kMotionTransform.position);
    const float fDistance = kDiff.length3();
    if (fDistance <= maxDistance)
    {
        collector->AddHit(this, fDistance);
    }
    if (m_children.GetLogicalSize() > 0)
    {
        hkVector4 kLocalPos;
        kLocalPos.hkVector4_setTransformedInversePos(m_kMotionTransform, target);
        for (int i = 0; i < m_children.GetLogicalSize(); i++)
        {
            m_children[i]->query(kLocalPos, maxDistance, collector);
        }
    }
}

// object returned per iteration; slot 0xc fetches the vector, slot 0x20 walks to the next one
struct df6710_frame
{
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03(hkTransform* v);
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual df6710_frame* unk08();
};

// 'this' of getPositionInRoot: vtable slot 0x14 registers the matrix, slot 0x20 returns first frame
struct df6710_self
{
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05(hkVector4* m);
    virtual void unk06();
    virtual void unk07();
    virtual df6710_frame* unk08();
    void hkLocalFrame_getPositionInRoot(hkVector4* position);
};

// Calls unk05 with m, then walks the unk08 chain and passes each unk03 output and m to SetTransformedPoint.
// @fnv 0x00df6710
// src: XBOX_RETAIL_PDB 0x00df6710
// pdb: hkLocalFrame::getPositionInRoot | hkLocalFrame.obj | retail, upstream name already matches, high
// pdb params: position
// pdb locals: parentTransform
void df6710_self::hkLocalFrame_getPositionInRoot(hkVector4* position)
{
    hkTransform buf;
    unk05(position);
    for (df6710_frame* p = unk08(); p; p = p->unk08())
    {
        p->unk03(&buf);
        position->SetTransformedPoint_00c7f640(buf, *position);
    }
}

namespace fnv_GetTranslation {
struct LocalFrameStandIn
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void getTransform(hkTransform* result);
    void GetTranslation(hkVector4* result);
};
// Calls getTransform to fill a local hkTransform and copies its translation column into the result hkVector4.
// @fnv 0x00df6770
// pdb: hkLocalFrame::getLocalPosition | hkLocalFrame.obj | retail, object-file run extension, low
// pdb params: position
// pdb locals: t
void LocalFrameStandIn::GetTranslation(hkVector4* apTranslation)
{
    hkTransform localTransform;
    getTransform(&localTransform);
    apTranslation->m_vComponents = localTransform.m_vTranslation;
}
}  // namespace fnv_GetTranslation

class GetMotionTransform_Class
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    hkTransform m_kMotionTransform;

    hkTransform GetMotionTransform() const;
};

// Returns the m_kMotionTransform member of the class.
// @fnv 0x00df67a0
hkTransform GetMotionTransform_Class::GetMotionTransform() const
{
    return m_kMotionTransform;
}

extern "C" hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();


template <typename T, typename Allocator>
__forceinline hkArray<T, Allocator>::~hkArray() throw()
{
    hkMemoryAllocator& alloc = hkMemoryRouter_getInstance()->heap();
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
        alloc.bufFree(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
    m_data = 0;
    m_iCapacityState = 0x80000000;
}

struct release_Class
{
    const char* m_pcText;
    void release_00cb0c00() throw();
    ~release_Class() throw()
    {
        release_00cb0c00();
    }
};

// pdb: class hkSimpleLocalFrame, size 0x70 (here 0x68), bases: hkLocalFrame, 5 members
class hkSimpleLocalFrame : public hkReferencedObject // src: EXE 0x010d461c (vtable; old: DestroySimpleLocalFrame)
{
  public:
    int unk08;
    int unk0C;
    float m_kMotionTransform[16];
    hkArray<hkReferencedObject*> m_children;
    hkReferencedObject* m_pParentFrame;
    hkReferencedObject* m_kGroupData;
    release_Class m_name;

    virtual ~hkSimpleLocalFrame();
};

// Calls hkReferencedObject_removeReference on each entry in m_children and on m_kGroupData when it is nonnull.
// @fnv 0x00df67d0
// src: GUESS 0x00df67d0 (confidence: high)
hkSimpleLocalFrame::~hkSimpleLocalFrame()
{
    int n = m_children.m_iElementCount;
    for (int i = 0; i < n; i++)
        m_children.m_data[i]->removeReference();
    if (m_kGroupData)
        m_kGroupData->removeReference();
}

struct CopyFrom_FnvCpu_FUN_CpuObject
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    LocalM128 field10;
    LocalM128 field20;
    LocalM128 field30;
    LocalM128 field40;
    void CopyFrom(hkTransform* input0);
};
// Copies the transform columns into the local-frame transform at +0x10.
// @fnv 0x00df6580
void CopyFrom_FnvCpu_FUN_CpuObject::CopyFrom(hkTransform* apCpuData)
{
    this->field10 = apCpuData->m_kColumn0;
    this->field20 = apCpuData->m_kColumn1;
    this->field30 = apCpuData->m_kColumn2;
    this->field40 = apCpuData->m_vTranslation;
}

namespace fnv_hkSimpleLocalFrame_getLocalPosition {
class hkSimpleLocalFrame_getLocalPosition_Class
{
  public:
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
    hkVector4 m_vector;

    hkVector4 hkSimpleLocalFrame_getLocalPosition() const;
};

// @fnv 0x00df65b0
// src: HAVOK_SRC 0x00df65b0
hkVector4 hkSimpleLocalFrame_getLocalPosition_Class::hkSimpleLocalFrame_getLocalPosition() const
{
    return m_vector;
}
}  // namespace fnv_hkSimpleLocalFrame_getLocalPosition
