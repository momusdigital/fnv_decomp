
// src/havok/physics/collide/shape/compound/tree/mopp/hkpmoppbvtreeshape.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/compound/tree/mopp/hkpmoppbvtreeshape.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../../include/hkReferencedObject.h"
#include "../../../../../../../../include/hkStatisticsCollector.h"
#include "../../../../../../../../include/hkAabb.h"
#include "../../../../../../../../include/hkArray.h"
#include "../../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../../include/hkpShape.h"
#include "../../../../../../../../include/hkMonitorStream.h"
#include "../../../../../../../../include/hkVector4.h"
#include "../../../../../../../../include/hkpBvTreeShape.h"
#include "../../../../../../../../include/hkpMoppCode.h"
#include "../../../../../../../../include/hkpShapeCollection.h"
#include "../../../../../../../../include/hkpSingleShapeContainer.h"
#include "../../../../../../../../include/hkMoppBvTreeShapeBase.h"
#include "../../../../../../../../include/hkpMoppBvTreeShape.h"
#include "../../../../../../../../include/hkpCdBody.h"

__forceinline hkAabb::hkAabb() {}
__forceinline const float& hkVector4::operator()(int i) const { return reinterpret_cast<const float*>(&m_vComponents)[i]; }
inline const __m128& hkVector4::getQuad() const { return m_vComponents; }
inline __m128& hkVector4::getQuad() { return m_vComponents; }



// @fnv 0x00d54420
// src: XBOX_RETAIL_PDB 0x00d54420
void hkpMoppBvTreeShape::CalculateAabb(const hkTransform& transform, hkReal tolerance, hkAabb& out) const
{
    m_child.m_childShape->CalculateAabb(transform, tolerance, out);
}

extern int hkpSingleShapeContainerD543_vtable;
extern int hkpMoppBvTreeShape_vtable;

// The shared headers have no constructor declarations. These initializers take the real objects;
// the unused EDX parameter preserves the original ECX-this, stack-argument calling convention.
// Keep the base initializer and tree destructor out of line, as called by the original constructors/deleters.
__declspec(noinline) hkMoppBvTreeShapeBase* __fastcall hkMoppBvTreeShapeBase_ctor(hkMoppBvTreeShapeBase* self, void*, int type, const hkpMoppCode& code);

// @fnv 0x00d544f0
// src: XBOX_RETAIL_PDB 0x00d544f0
// pdb: hkpMoppBvTreeShape::hkpMoppBvTreeShape | hkpMoppBvTreeShape.obj | retail, object-file gap fill, high
// pdb params: collection, code
hkpMoppBvTreeShape* __fastcall hkpMoppBvTreeShape_ctor(hkpMoppBvTreeShape* self, void*, hkpShape* child, const hkpMoppCode& code)
{
    typedef hkMoppBvTreeShapeBase* (__thiscall* BaseInitializer)(hkMoppBvTreeShapeBase*, int, const hkpMoppCode&);
    reinterpret_cast<BaseInitializer>(&hkMoppBvTreeShapeBase_ctor)(self, 10, code);
    *reinterpret_cast<int**>(self) = &hkpMoppBvTreeShape_vtable;
    *reinterpret_cast<int**>(&self->m_child) = &hkpSingleShapeContainerD543_vtable;
    self->m_child.m_childShape = child;

    child->addReference();
    return self;
}

hkMemoryRouter* _D1A0E0GetMemoryRouter();

// @fnv 0x00d54930
// pdb: hkpMoppBvTreeShape::`scalar deleting destructor' | hkpMoppBvTreeShape.obj | retail, vtable slot, high
hkpMoppBvTreeShape* __fastcall DeleteMoppTree(hkpMoppBvTreeShape* self, void*, unsigned char flags)
{
    self->hkpMoppBvTreeShape::~hkpMoppBvTreeShape();

    if (flags & 1)
    {
        hkMemoryRouter* router = _D1A0E0GetMemoryRouter();
        reinterpret_cast<hkMemoryAllocator*>(router->m_heap)->blockFree(self, self->m_memSizeAndFlags);
    }

    return self;
}

extern const hkClass hkpBvTreeShapeClass;

// @fnv 0x00d54300
// src: XBOX_RETAIL_PDB 0x00d54300
// pdb: hkpMoppBvTreeShape::calcContentStatistics | hkpMoppBvTreeShape.obj | retail, string-set bridge, high
// pdb params: collector, cls
void hkpMoppBvTreeShape::calcContentStatistics(hkStatisticsCollector* collector, const hkClass* cls) const throw()
{
    collector->beginObject("Mesh", m_child.m_childShape, 0);
    collector->beginObject("Mopp", m_code, 0);
    hkReferencedObject::calcContentStatistics(collector, &hkpBvTreeShapeClass);
}

struct __declspec(align(16)) hkpMoppObbVirtualMachine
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

    void __thiscall hkpMoppObbVirtualMachine_queryObb(const hkpMoppCode* code, const hkTransform& BvToWorld,
                                const hkVector4& extent, hkReal tolerance, hkArray<hkpShapeKey>& primitives_out);
};

// @fnv 0x00d54350
// src: XBOX_RETAIL_PDB 0x00d54350
// pdb: hkMoppBvTreeShapeBase::queryObb | hkpMoppBvTreeShape.obj | retail, vtable slot, high
// pdb params: obbToMopp, extent, tolerance, hits
// pdb locals: obbMachine, assertBuf, ostr
void hkpMoppBvTreeShape::GetObbHits(const hkTransform& obbToMopp, const hkVector4& extent,
                                  hkReal tolerance, hkArray<hkpShapeKey>& hits) const
{
    hkpMoppObbVirtualMachine local;
    local.hkpMoppObbVirtualMachine_queryObb(m_code, obbToMopp, extent, tolerance, hits);
}

inline hkpShapeContainer::~hkpShapeContainer() {}
inline hkpSingleShapeContainer::~hkpSingleShapeContainer()
{
    if (m_childShape)
        const_cast<hkpShape*>(m_childShape)->removeReference();
}

inline hkMoppBvTreeShapeBase::~hkMoppBvTreeShapeBase() throw()
{
    const_cast<hkpMoppCode*>(m_code)->removeReference();
}

// ~hkpMoppBvTreeShape (0x00d543e0) is in hkpmoppbvtreeshape_gs_ehsc_nogs_noehsc_variant.cpp: Havok was built without
// exceptions, and the original destructor has no EH frame around its removeReference() calls.

extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance();

inline hkMemoryAllocator& GetHeapAllocator(hkMemoryRouter& router)
{
    return *reinterpret_cast<hkMemoryAllocator*>(router.m_heap);
}

inline void hkReferencedObject::operator delete(void* p)
{
    GetHeapAllocator(hkMemoryRouter_getInstance()).blockFree(p, static_cast<hkReferencedObject*>(p)->m_memSizeAndFlags);
}

// @fnv 0x00d548f0
// src: EXE 0x00d548f0
// pdb: hkMoppBvTreeShapeBase::`scalar deleting destructor' | hkpMoppBvTreeShape.obj | retail, vtable slot, high
hkMoppBvTreeShapeBase* __fastcall DeleteMoppBase(hkMoppBvTreeShapeBase* self, void*, unsigned int flags) throw()
{
    self->hkMoppBvTreeShapeBase::~hkMoppBvTreeShapeBase();
    if (flags & 1)
        hkMoppBvTreeShapeBase::operator delete(self);
    return self;
}

// @fnv 0x00d54440
// src: XBOX_RETAIL_PDB 0x00d54440
// pdb: hkpMoppBvTreeShape::calcSizeForSpu | hkpMoppBvTreeShape.obj | retail, vtable slot, high
// pdb params: input, spuBufferSizeLeft
// pdb locals: assertBuf, ostr
int hkpMoppBvTreeShape::CalcSizeForSpu(const PhysicsShape& input, int spuBufferSizeLeft) const
{
    unsigned char c = reinterpret_cast<const volatile unsigned char&>(m_code->m_buildType);

    if (c != 0 && c != 1)
        return -1;
    try
    {
        if (c == 1)
            return -1;
    }
    catch (...)
    {
        throw;
    }

    int result = m_child.m_childShape->CalcSizeForSpu(input, 0x100);
    if (result < 0)
        return -1;
    if (result > 0x100)
        return -1;

    m_childSize = result;
    return 0x40;
}

#include <xmmintrin.h>
extern char hkMoppBvTreeShapeBase_vtable;
// @fnv 0x00d54490
// src: XBOX_RETAIL_PDB 0x00d54490
// pdb: hkMoppBvTreeShapeBase::hkMoppBvTreeShapeBase | hkpMoppBvTreeShape.obj | retail, object-file gap fill, high
// pdb params: type, code
// pdb locals: assertBuf, ostr
__declspec(noinline) hkMoppBvTreeShapeBase* __fastcall hkMoppBvTreeShapeBase_ctor(hkMoppBvTreeShapeBase* self, void*, int type, const hkpMoppCode& code)
{
    const hkpMoppCode* src = &code;
    reinterpret_cast<volatile short&>(self->m_referenceCount) = 1;
    reinterpret_cast<volatile hkUlong&>(self->m_userData) = 0;
    reinterpret_cast<int&>(self->m_type) = type;
    reinterpret_cast<volatile unsigned char&>(self->m_bvTreeType) = 0;
    *reinterpret_cast<void* volatile*>(self) = &hkMoppBvTreeShapeBase_vtable;
    self->m_code = src;
    const_cast<hkpMoppCode*>(src)->addReference();
    self->m_codeInfoCopy.m_vComponents = src->m_info.m_offset.m_vComponents;
    self->m_moppData = src->m_data.m_data;
    self->m_moppDataSize = src->m_data.m_iElementCount;
    return self;
}

// Same 0x50-byte ray output used by hkpShape::castRayBundleImpl: keys at +0x20, level at +0x40.
struct ShapeRayCastOutput
{
    hkVector4 m_vHitNormal;
    float m_fHitFraction;
    int m_iExtraInfo;
    int m_18;
    int m_1c;
    unsigned int m_uiShapeKeys[8];
    int m_uiShapeKeyIndex;

    void changeLevel(int iDelta)
    {
        m_uiShapeKeyIndex += iDelta;
    }
    void setKey(unsigned int uiKey)
    {
        m_uiShapeKeys[m_uiShapeKeyIndex] = uiKey;
    }
};

// hkpShape::castRayBundleImpl uses the same four consecutive ray outputs.
struct ShapeRayCastOutputArray
{

    ShapeRayCastOutput m_akRayOutputs[4];
};

struct ShapeRayBundleCastInput;


namespace fnv_castRayImpl {
// Exe 0x00d54380 queryAabb: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
} __m128, LocalM128;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
extern unsigned long g_pMonitorStream_0126835c;
extern const char str_TtrcMopp[];
extern const char g_CFFCF0TimerEnd_010c41f8_2[];

struct S54520_Timer
{
    const char* m_name;
    unsigned int m_ticks;
    unsigned int m_unk08;
};
struct __declspec(align(16)) S54520_Work
{
    LocalM128 m_kShapeVectorData[4];
    int m_z0;
    int m_z1;
    int t48;
    int t4c;
    int t50;
    int t54;
    int t58;
    int t5c;
    int t60;
    int t64;
    void QueryLongRay(hkBool*, const hkpShapeContainer*, hkpMoppCode*, const ShapeRayCastQuery&, ShapeRayCastOutput*);
};
struct S54520_Frame
{
    unsigned int m_codeStorage[16];
    S54520_Work m_vm;
};
} // namespace fnv_castRayImpl

// Casts one ray through the MOPP code and records the root key when a child is hit.
// @fnv 0x00d54520
// src: XBOX_RETAIL_PDB 0x00d54520
// pdb: hkpMoppBvTreeShape::castRayImpl | hkpMoppBvTreeShape.obj | retail, vtable slot, high
// pdb params: input, results
// pdb locals: codePtrBuffer, longray
hkBool hkpMoppBvTreeShape::IntersectRayWithShape(const ShapeRayCastQuery& input, ShapeRayCastOutput& results) const
{
    using namespace fnv_castRayImpl;
    hkBool out;
    S54520_Frame frame;
    {
        hkMonitorStream* mon = (hkMonitorStream*)TlsGetValue(fnv_castRayImpl::g_pMonitorStream_0126835c);
        char* pos = mon->m_end.m_storage;
        if (pos < mon->m_capacityMinus16.m_storage)
        {
            volatile unsigned int ticks;
            S54520_Timer* t = (S54520_Timer*)pos;
            t->m_name = fnv_castRayImpl::str_TtrcMopp;
            _ReadWriteBarrier();
            ticks = (unsigned int)__rdtsc();
            t->m_ticks = ticks;
            mon->m_end.m_storage = pos + sizeof(S54520_Timer);
        }
    }
    results.m_uiShapeKeyIndex++;
    hkpMoppCode& box = *(hkpMoppCode*)(((unsigned int)&frame.m_codeStorage[0] + 15) & ~15u);
    int size = m_moppDataSize;
    box.m_info.m_offset.m_vComponents = m_codeInfoCopy.m_vComponents;
    box.m_data.m_data = m_moppData;
    box.m_data.m_iElementCount = size;
    box.m_data.m_iCapacityState = size;
    frame.m_vm.m_z0 = 0;
    frame.m_vm.m_z1 = 0;
    reinterpret_cast<signed char&>(box.m_buildType) = 2;
    frame.m_vm.QueryLongRay(&out,
                          m_child.m_childShape ? static_cast<const hkpShapeContainer*>(static_cast<const hkpShapeCollection*>(m_child.m_childShape)) : 0,
                          &box, input, &results);
    results.m_uiShapeKeyIndex--;
    if (out.m_cBooleanValue)
        results.m_uiShapeKeys[results.m_uiShapeKeyIndex] = 0;
    {
        hkMonitorStream* mon = (hkMonitorStream*)TlsGetValue(fnv_castRayImpl::g_pMonitorStream_0126835c);
        char* pos = mon->m_end.m_storage;
        if (pos < mon->m_capacityMinus16.m_storage)
        {
            volatile unsigned int ticks;
            S54520_Timer* t = (S54520_Timer*)pos;
            t->m_name = fnv_castRayImpl::g_CFFCF0TimerEnd_010c41f8_2;
            _ReadWriteBarrier();
            ticks = (unsigned int)__rdtsc();
            t->m_ticks = ticks;
            mon->m_end.m_storage = pos + sizeof(S54520_Timer);
        }
    }
    return out;
}

extern "C" void _ReadWriteBarrier(void);
extern "C" unsigned __int64 __rdtsc(void);
extern unsigned long g_pMonitorStream_0126835c;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern const int kBitMasks[4];

extern "C" const char str_TtrcBundleMopp[];
extern "C" const char g_CFFCF0TimerEnd_010c41f8_2[];

struct hkTimerCommandD546
{
    const char* m_pCommandName;
    unsigned int m_uiStartTicks;
    unsigned int m_uiEndTicks;
    void setTime()
    {
        _ReadWriteBarrier();
        volatile unsigned int uiTicks = (unsigned int)__rdtsc();
        m_uiStartTicks = uiTicks;
    }
};

inline hkMonitorStream& hkMonitorStream::getInstance() { return *reinterpret_cast<hkMonitorStream*>(TlsGetValue(g_pMonitorStream_0126835c)); }
// A unit-local view: the original inlines a differently shaped variant of this Havok accessor.
struct hkMonitorStream_hkpmoppbvtreeshape : hkMonitorStream { bool memoryAvailable() const; };
inline bool hkMonitorStream_hkpmoppbvtreeshape::memoryAvailable() const { return m_end.m_storage < m_capacityMinus16.m_storage; }
inline char* __cdecl hkMonitorStream::getEnd() { return m_end.m_storage; }
inline void __cdecl hkMonitorStream::setEnd(char* p) { m_end.m_storage = p; }

__forceinline void timerD546(const char* pcCommand)
{
    hkMonitorStream& kStream = hkMonitorStream::getInstance();
    if (static_cast<const hkMonitorStream_hkpmoppbvtreeshape&>(kStream).memoryAvailable())
    {
        hkTimerCommandD546* h = reinterpret_cast<hkTimerCommandD546*>(kStream.getEnd());
        h->m_pCommandName = pcCommand;
        h->setTime();
        kStream.setEnd((char*)(h + 1));
    }
}

// No shared Vector4Comparison header is available; hkpShape declares this SIMD mask type.
struct Vector4Comparison
{
    union
    {
        __m128 m_uiMask;
        unsigned int m_int[4];
        float m_float[4];
    };
    int anyIsSet(int iMask) const
    {
        return _mm_movemask_ps(m_uiMask) & iMask;
    }
};

// Retained locally: include/ has no hkpMoppRayBundleVirtualMachine header; its entry is dd4870.
// pdb: class hkpMoppRayBundleVirtualMachine, size 0xe0, bases: hkpMoppVirtualMachine, 12 members
struct hkpMoppRayBundleVirtualMachine
{
    int m_00, m_04, m_08, m_0c, m_code, m_14, m_18, m_1c; // src: XBOX_RETAIL_PDB +0x10 (old: m_10)
    int m_ItoFScale, m_24, m_28, m_2c, m_rays, m_34, m_38, m_3c; // src: XBOX_RETAIL_PDB m_ItoFScale +0x20 (old: m_20); m_rays +0x30 (old: m_30)
    int m_to, m_44, m_48, m_4c, m_50, m_54, m_58, m_5c; // src: XBOX_RETAIL_PDB +0x40 (old: m_40)
    int m_60, m_64, m_68, m_6c, m_from, m_74, m_78, m_7c; // src: XBOX_RETAIL_PDB +0x70 (old: m_70)
    int m_80, m_84, m_88, m_8c, m_90, m_94, m_98, m_9c;
    int m_hitsFound, m_a4, m_a8, m_ac, m_earlyOutHitFraction, m_b4, m_b8, m_bc; // src: XBOX_RETAIL_PDB m_hitsFound +0xa0 (old: m_a0); m_earlyOutHitFraction +0xb0 (old: m_b0)
    int m_rayResultPtr, m_collector, m_body, m_collection, m_reindexingMask, m_d4, m_d8, m_dc; // src: XBOX_RETAIL_PDB m_rayResultPtr +0xc0 (old: m_c0); m_collector +0xc4 (old: m_c4); m_body +0xc8 (old: m_c8); m_collection +0xcc (old: m_cc); m_reindexingMask +0xd0 (old: m_d0)
    Vector4Comparison QueryRayBundle(const hkpShapeContainer* pkCollection, const hkpMoppCode* pkCode,
                                         const ShapeRayBundleCastInput& kInput,
                                         ShapeRayCastOutputArray& kResults,
                                         const Vector4Comparison& kRayMask) throw();
};

// Runs the MOPP ray-bundle virtual machine against the contained shape and returns the per-ray hit mask.
// @fnv 0x00d54610
// src: XBOX_RETAIL_PDB 0x00d54610
// pdb: hkpMoppBvTreeShape::castRayBundleImpl | hkpMoppBvTreeShape.obj | retail, string-set bridge, high
// pdb params: input, results, mask
// pdb locals: codePtrBuffer, rayBundle
Vector4Comparison hkpMoppBvTreeShape::castRayBundleImpl(const ShapeRayBundleCastInput& input,
                                                             ShapeRayCastOutputArray& results,
                                                             const Vector4Comparison& mask) const throw()
{
    timerD546(str_TtrcBundleMopp);

    results.m_akRayOutputs[0].changeLevel(1);
    results.m_akRayOutputs[1].changeLevel(1);
    results.m_akRayOutputs[2].changeLevel(1);
    results.m_akRayOutputs[3].changeLevel(1);

    unsigned int auiCodeBuf[(sizeof(hkpMoppCode) + 16) / 4];
    hkpMoppCode* pkCode = (hkpMoppCode*)(((unsigned long)auiCodeBuf + 15) & ~15);
    int iMoppDataSize = m_moppDataSize;
    pkCode->m_info.m_offset.m_vComponents = m_codeInfoCopy.m_vComponents;
    pkCode->m_data.m_data = m_moppData;
    pkCode->m_data.m_iElementCount = iMoppDataSize;
    pkCode->m_data.m_iCapacityState = iMoppDataSize;
    reinterpret_cast<signed char&>(pkCode->m_buildType) = 2;

    const hkpShapeContainer* pkContainer =
        m_child.m_childShape
            ? static_cast<const hkpShapeContainer*>(static_cast<const hkpShapeCollection*>(m_child.m_childShape))
            : (const hkpShapeContainer*)0;

    hkpMoppRayBundleVirtualMachine kVm;
    Vector4Comparison kRet = kVm.QueryRayBundle(pkContainer, pkCode, input, results, mask);

    for (int i = 0; i < 4; i++)
    {
        results.m_akRayOutputs[i].changeLevel(-1);
        if (kRet.anyIsSet(kBitMasks[i]))
            results.m_akRayOutputs[i].setKey(0);
    }

    timerD546(g_CFFCF0TimerEnd_010c41f8_2);
    return kRet;
}

extern "C" unsigned __int64 __rdtsc();
extern "C" void _ReadWriteBarrier();
extern void* g_pfnTlsGetValue;
extern unsigned long g_pMonitorStream_0126835c;
extern "C" const char g_CFFCF0TimerEnd_010c41f8_2[];
extern char str_TtrcMopp;
struct hkpMoppBvTreeShape_Record
{
    const char* name;
    unsigned int ticks;
    unsigned int unk08;
};

typedef hkMonitorStream*(__stdcall* castRayWithCollectorImpl_GetFn)(unsigned long);
struct hkpMoppBvTreeShape_Body
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
};
struct hkpMoppBvTreeShape_CodeBuf
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1c;
    void* unk20;
    void* unk24;
    void* unk28;
    void* unk2c;
    void* unk30;
    void* unk34;
    void* unk38;
    void* unk3c;
};
struct hkpMoppBvTreeShape_Vm
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1c;
    void* unk20;
    void* unk24;
    void* unk28;
    void* unk2c;
    void* unk30;
    void* unk34;
    void* unk38;
    void* unk3c;
    int unk40;
    int unk44;
    void* unk48;
    void* unk4c;
    void* unk50;
    void* unk54;
    void* unk58;
    void* unk5c;
    void* unk60;
    void* unk64;
    void* unk68;
    void* unk6c;
    void hkpMoppLongRayVirtualMachine_queryLongRay(const void* code, const hkpMoppCode* info, const void* input, const hkpMoppBvTreeShape_Body* body,
                      void* collector);
};
struct hkpMoppBvTreeShape_Frame
{
    hkpMoppBvTreeShape_Body body;
    hkpMoppBvTreeShape_CodeBuf codePtrBuffer;
};

// Wraps a hkpMoppLongRayVirtualMachine_queryLongRay call in two timer records, passing the MOPP data and info, the contained shape's container, a0, a body built from cdBody, and collector.
// @fnv 0x00d54720
// src: XBOX_RETAIL_PDB 0x00d54720
// pdb: hkpMoppBvTreeShape::castRayWithCollectorImpl | hkpMoppBvTreeShape.obj | retail, vtable slot, high
// pdb params: input, cdBody, collector
// pdb locals: codePtrBuffer, body, longray
void hkpMoppBvTreeShape::CastRayWithCollector(const ShapeRayCastQuery& input, const hkpCdBody& cdBody,
                                             hkpRayHitCollector& collector) const
{
    castRayWithCollectorImpl_GetFn getMonitor = (castRayWithCollectorImpl_GetFn)g_pfnTlsGetValue;
    {
        hkMonitorStream* monitor = getMonitor(g_pMonitorStream_0126835c);
        hkpMoppBvTreeShape_Record* record = reinterpret_cast<hkpMoppBvTreeShape_Record*>(monitor->m_end.m_storage);
        if (record < reinterpret_cast<hkpMoppBvTreeShape_Record*>(monitor->m_capacityMinus16.m_storage))
        {
            record->name = &str_TtrcMopp;
            _ReadWriteBarrier();
            volatile unsigned int ticks = (unsigned int)__rdtsc();
            record->ticks = ticks;
            monitor->m_end.m_storage = reinterpret_cast<char*>(record + 1);
        }
    }
    {
        hkpMoppBvTreeShape_Frame frame;
        hkpMoppBvTreeShape_Vm vm;

        frame.body.unk0c = (void*)&cdBody;
        vm.unk40 = 0;
        vm.unk44 = 0;
        frame.body.unk08 = const_cast<void*>(cdBody.m_motion);
            hkpMoppCode* code = (hkpMoppCode*)(((unsigned int)&frame.codePtrBuffer + 15) & ~15U);
        int codeSize = m_moppDataSize;
        code->m_info.m_offset.m_vComponents = m_codeInfoCopy.m_vComponents;
        code->m_data.m_data = reinterpret_cast<unsigned char*>(m_moppData);
        code->m_data.m_iElementCount = codeSize;
        code->m_data.m_iCapacityState = codeSize;
        reinterpret_cast<volatile signed char&>(code->m_buildType) = 2;
        frame.body.unk00 = const_cast<hkpShape*>(m_child.m_childShape);
        frame.body.unk04 = 0;
        vm.hkpMoppLongRayVirtualMachine_queryLongRay(m_child.m_childShape ? static_cast<const hkpShapeContainer*>(static_cast<const hkpShapeCollection*>(m_child.m_childShape)) : 0,
                       code, &input, &frame.body, &collector);
    }
    {
        hkMonitorStream* monitor = getMonitor(g_pMonitorStream_0126835c);
        hkpMoppBvTreeShape_Record* record = reinterpret_cast<hkpMoppBvTreeShape_Record*>(monitor->m_end.m_storage);
        if (record < reinterpret_cast<hkpMoppBvTreeShape_Record*>(monitor->m_capacityMinus16.m_storage))
        {
            record->name = g_CFFCF0TimerEnd_010c41f8_2;
            _ReadWriteBarrier();
            volatile unsigned int ticks = (unsigned int)__rdtsc();
            record->ticks = ticks;
            monitor->m_end.m_storage = reinterpret_cast<char*>(record + 1);
        }
    }
}

#include <xmmintrin.h>
namespace fnv_queryAabb {

// Exe 0x00d54380 queryAabb: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {

    struct

    {

        float x, y, z, w;

    };

} __m128, LocalM128;

#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++" LocalM128 _mm_load_ps1(const float* p);
#else
extern "C" LocalM128 _mm_load_ps1(const float* p);
#endif

#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++" LocalM128 _mm_add_ps(LocalM128 a, LocalM128 b);
#else
extern "C" LocalM128 _mm_add_ps(LocalM128 a, LocalM128 b);
#endif

#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++" LocalM128 _mm_max_ps(LocalM128 a, LocalM128 b);
#else
extern "C" LocalM128 _mm_max_ps(LocalM128 a, LocalM128 b);
#endif

#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++" LocalM128 _mm_min_ps(LocalM128 a, LocalM128 b);
#else
extern "C" LocalM128 _mm_min_ps(LocalM128 a, LocalM128 b);
#endif

struct hkMoppObbVirtualMachineD543

{

    __declspec(noalias) void hkpMoppObbVirtualMachine_queryAabb(const hkpMoppCode* code, const hkAabb& aabb,

                                          hkArray<unsigned int>* primitives_out);

    unsigned int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C;

    unsigned int unk30, unk34, unk38, unk3C;

};

} // namespace fnv_queryAabb

// Clips kAabbIn against the MOPP code bounds and queries the BV-tree for hits into kHits.

// @fnv 0x00d54380
// src: XBOX_RETAIL_PDB 0x00d54380
// pdb: hkMoppBvTreeShapeBase::queryAabb | hkpMoppBvTreeShape.obj | retail, upstream name already matches, high
// pdb params: aabb, hits
// pdb locals: obbMachine, newAabb, w, assertBuf, ostr

// src: XBOX_PDB 0x00d54380
void hkpMoppBvTreeShape::hkMoppBvTreeShapeBase_queryAabb(const hkAabb& aabb, hkArray<unsigned int>& hits) const

{

    hkAabb kAabb;
    typedef fnv_queryAabb::LocalM128 BoundsQuad;
    const BoundsQuad& info = reinterpret_cast<const BoundsQuad&>(m_codeInfoCopy.m_vComponents);
    reinterpret_cast<BoundsQuad&>(kAabb.m_kMinimumCorner.m_vComponents) =
        fnv_queryAabb::_mm_max_ps(info, reinterpret_cast<const BoundsQuad&>(aabb.m_kMinimumCorner.m_vComponents));
    float scale = static_cast<float>(16777216.0 / reinterpret_cast<const float*>(&m_codeInfoCopy.m_vComponents)[3]);
    BoundsQuad maxPoint = fnv_queryAabb::_mm_add_ps(fnv_queryAabb::_mm_load_ps1(&scale), info);
    reinterpret_cast<BoundsQuad&>(kAabb.m_kMaximumCorner.m_vComponents) =
        fnv_queryAabb::_mm_min_ps(maxPoint, reinterpret_cast<const BoundsQuad&>(aabb.m_kMaximumCorner.m_vComponents));

    fnv_queryAabb::hkMoppObbVirtualMachineD543 kQuery;

    kQuery.hkpMoppObbVirtualMachine_queryAabb(m_code, kAabb, &hits);

}


