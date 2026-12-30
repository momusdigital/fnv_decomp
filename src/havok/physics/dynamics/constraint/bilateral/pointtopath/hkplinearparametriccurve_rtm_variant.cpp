// src/havok/physics/dynamics/constraint/bilateral/pointtopath/hkplinearparametriccurve_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/bilateral/pointtopath/hkplinearparametriccurve.cpp
// Exe 0x00e47e80 appendLinearCurvePoint: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
} __m128, LocalM128;
extern "C" LocalM128 _mm_sub_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_mul_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_add_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, int);
extern "C" LocalM128 _mm_add_ss(LocalM128, LocalM128);
extern "C" LocalM128 _mm_sqrt_ss(LocalM128);
extern "C" LocalM128 _mm_load_ss(const float*);
extern "C" void _mm_store_ss(float*, LocalM128);

#include "../../../../../../../include/hkArray.h"
#include "../../../../../../../include/hkBaseObject.h"
#include "../../../../../../../include/hkSimdReal.h"
#include "../../../../../../../include/hkVector4.h"
#include "../../../../../../../include/hkpLinearParametricCurve.h"
#include <string.h>

void* hkMemoryRouter_getInstance();
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);

// Only the thread allocator at +0x10 is used here; this is a view of the TLS allocation context.
struct CurveAllocationContext
{
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_pStreamAllocator;
};

// The shared array's pushBack returns void; this helper also returns the appended element.
template <class T> static __forceinline T* appendCurveElement(hkArray<T>& array, const T& value)
{
    CurveAllocationContext* context = (CurveAllocationContext*)hkMemoryRouter_getInstance();
    if (array.m_iElementCount == array.getCapacity())
        ResizeAudioStream(context->m_pStreamAllocator, &array, sizeof(T));
    T* element = &array.m_data[array.m_iElementCount];
    *element = value;
    array.m_iElementCount++;
    return element;
}

// The shared curve lacks addPoint. This helper keeps the original ECX receiver and stack point
// argument; the unused EDX parameter preserves that ABI without another curve class declaration.
// @fnv 0x00e47e80
// src: XBOX_RETAIL_PDB 0x00e47e80
// pdb: hkpLinearParametricCurve::addPoint | hkpLinearParametricCurve.obj | retail, object-file gap fill, high
// pdb params: p
float* __fastcall hkpLinearParametricCurve_addPoint(hkpLinearParametricCurve* curve, void*, const hkVector4& kPoint) throw()
{
    appendCurveElement(curve->m_points, kPoint);
    if (curve->m_points.GetLogicalSize() == 1)
        return appendCurveElement(curve->m_distance, 0.0f);

    hkVector4 kPrev;
    memcpy(&kPrev, &curve->m_points[curve->m_points.GetLogicalSize() - 2], sizeof(kPrev));
    LocalM128 kDiff = _mm_sub_ps(kPoint.m_vComponents, kPrev.m_vComponents);
    LocalM128 kSq = _mm_mul_ps(kDiff, kDiff);
    LocalM128 kSum = _mm_add_ss(_mm_shuffle_ps(kSq, kSq, 0xaa), _mm_add_ss(_mm_shuffle_ps(kSq, kSq, 0x55), kSq));
    LocalM128 kLen =
        _mm_add_ss(_mm_sqrt_ss(kSum),
                   _mm_load_ss(&curve->m_distance[curve->m_distance.GetLogicalSize() - 1]));
    float fDist;
    _mm_store_ss(&fDist, kLen);
    return appendCurveElement(curve->m_distance, fDist);
}
