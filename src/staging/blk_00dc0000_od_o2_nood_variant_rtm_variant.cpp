// src/staging/blk_00dc0000_od_o2_nood_variant_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/staging/blk_00dc0000_od_o2_nood_variant.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.


// src/staging/blk_00dc0000_od_o2_nood_variant.cpp - flag-variant unit created 2026-10-24 by flag_moves.py: the bytes and the matched neighbours of these functions
// say /MT /O2 /GS /EHsc /Gy (unit src/staging/blk_00dc0000_od.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions to their real
// unit once identified.
// src/staging/blk_00dc0000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
#include "../../include/FinishingFlag.h"
// Keep the intrinsic storage view without CRT byte lanes, which change VC9 /GS code generation.
#define _INCLUDED_MM2
// Exe 0x00ddd2c0 TestWindingConsistency: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
} __m128, LocalM128;
extern "C"
{
    LocalM128 _mm_sub_ps(LocalM128, LocalM128);
    LocalM128 _mm_mul_ps(LocalM128, LocalM128);
    LocalM128 _mm_add_ss(LocalM128, LocalM128);
    LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
    float _mm_cvtss_f32(LocalM128);
    void _mm_store_ss(float*, LocalM128);
}
#include "../../include/Pair.h"
#include "../../include/hkVector4q.h"

struct VecArray
{
    LocalM128* m_data;
    int m_iElementCount;
    int m_iCapacityState;
};
struct MemAllocator;
struct MemRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    MemAllocator* unk10;
    MemAllocator& heap()
    {
        return *unk10;
    }
};
void* __cdecl hkMemoryRouter_getInstance();
void __cdecl hkArrayUtil__reserve(MemAllocator* mem, VecArray* array, int numElem, int sizeElem);
static __forceinline float distanceSquared(LocalM128 a, LocalM128 b)
{
    LocalM128 v = _mm_sub_ps(a, b);
    LocalM128 d = _mm_mul_ps(v, v);
    LocalM128 yx = _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d);
    float r;
    _mm_store_ss(&r, _mm_add_ss(_mm_shuffle_ps(d, d, 0xaa), yx));
    return r;
}
void __cdecl RemoveNearbyDuplicatePoints(float tol, VecArray* arr, int* outCount);
class __declspec(align(16)) getVtablehkpBreakableConstraintData_Class
{
  public:
    getVtablehkpBreakableConstraintData_Class(FinishingFlag flag);  // ConstructBreakableConstraintOnLoad
    void* m_ppVirtualMethodTable;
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
};
const void* __cdecl getVtablehkpBreakableConstraintData();
struct __declspec(align(16)) CopyConstructState_Class
{
    LocalM128 unk00;
    int unk10;
    float unk14;
    int unk18;
    int unk1c;
    CopyConstructState_Class(const CopyConstructState_Class& o);
};
struct SearchPlanePairSeparation_Alloc
{
    virtual void* v00();
    virtual void* v04();
    virtual void* v08();
    virtual void* v0c();
    virtual void freeBlock(void* data, int size);
};
struct SearchPlanePairSeparation_Holder
{
    int unk00, unk04, unk08, unk0c;
    SearchPlanePairSeparation_Alloc* allocator;
    __forceinline SearchPlanePairSeparation_Alloc& heap()
    {
        return *allocator;
    }
};
void* __cdecl hkMemoryRouter_getInstance();
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);
template <class T> struct SearchPlanePairSeparation_Arr
{
    T* data;
    int size;
    int capacity;
};
struct SearchPlanePairSeparation_PairList
{
    Pair* data;
    int size;
    int capacity;
    Pair storage[32];

    __forceinline void init()
    {
        data = storage;
        size = 0;
        capacity = 0x80000020;
    }
    __forceinline int indexOf(const Pair& t) const
    {
        for (int i = 0; i < size; i++)
        {
            if (data[i].a == t.a && data[i].b == t.b)
                return i;
        }
        return -1;
    }
    __forceinline void add(const Pair& item)
    {
        SearchPlanePairSeparation_Holder* h = static_cast<SearchPlanePairSeparation_Holder*>(hkMemoryRouter_getInstance());
        if (size == (capacity & 0x3fffffff))
            ResizeAudioStream(h->allocator, this, sizeof(Pair));
        Pair* p = &data[size];
        if (p)
        {
            p->a = item.a;
            p->b = item.b;
        }
        size++;
    }
    __forceinline void _clearAndDeallocate(SearchPlanePairSeparation_Alloc& a)
    {
        size = 0;
        if ((capacity & 0x80000000) == 0)
            a.freeBlock(data, (capacity & 0x3fffffff) * sizeof(Pair));
    }
    __forceinline void clearAndFree()
    {
        _clearAndDeallocate(static_cast<SearchPlanePairSeparation_Holder*>(hkMemoryRouter_getInstance())->heap());
    }
};
typedef SearchPlanePairSeparation_Arr<LocalM128> SearchPlanePairSeparation_VecArr;
static __forceinline float SearchPlanePairSeparation_00dd6c10_2(const LocalM128& a, const LocalM128& b)
{
    LocalM128 p = _mm_mul_ps(a, b);
    LocalM128 s = _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p);
    float r;
    _mm_store_ss(&r, _mm_add_ss(_mm_shuffle_ps(p, p, 0xaa), s));
    return r;
}
static __forceinline LocalM128 SearchPlanePairSeparation_00dd6c10_3(LocalM128 b, LocalM128 a)
{
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 0xd2), _mm_shuffle_ps(a, a, 0xc9)),
                      _mm_mul_ps(_mm_shuffle_ps(b, b, 0xc9), _mm_shuffle_ps(a, a, 0xd2)));
}
static __forceinline LocalM128 SearchPlanePairSeparation_00dd6c10_4(LocalM128 a, LocalM128 b)
{
    LocalM128 t0 = _mm_mul_ps(_mm_shuffle_ps(b, b, 0xc9), _mm_shuffle_ps(a, a, 0xd2));
    LocalM128 t1 = _mm_mul_ps(_mm_shuffle_ps(b, b, 0xd2), _mm_shuffle_ps(a, a, 0xc9));
    return _mm_sub_ps(t1, t0);
}
static __forceinline bool SearchPlanePairSeparation_00dd6c10(const float& a, const float& b)
{
    return a < b;
}
static __forceinline bool SearchPlanePairSeparation(const float& a, const float& b)
{
    return a > b;
}
extern float emptyMaximum_0104e148;
__declspec(selectany) extern const float kFloat_m1p19209em07 = -1.1920929e-07f;
extern "C" LocalM128 _mm_load_ss(const float*);
extern "C" LocalM128 _mm_add_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_xor_ps(LocalM128, LocalM128);
extern const float kGreaterThanCompareScale;
extern const LocalM128 negateMask_010c44d0;
struct PlanePoint
{
    LocalM128 position;
    int plane0, plane1, plane2, unk1c;
    __forceinline void copyPlanes(const PlanePoint& other)
    {
        plane0 = other.plane0;
        plane1 = other.plane1;
        plane2 = other.plane2;
    }
};
int __cdecl S_PointResult(SearchPlanePairSeparation_VecArr* vectors, int first, int second, int third, PlanePoint* point);
// src: GUESS 0x00dd6510 (confidence: low)
__declspec(noinline) int __cdecl FindEdgeEndPlaneIntersections(const LocalM128* normal, SearchPlanePairSeparation_VecArr* vectors, int first, int second,
                                              PlanePoint* lower, PlanePoint* upper)
{
    lower->plane0 = lower->plane1 = lower->plane2 = -1;
    upper->plane0 = upper->plane1 = upper->plane2 = -1;
    bool initialized = false;
    for (int i = 0; i < vectors->size; ++i)
    {
        if (i == first || i == second)
            continue;
        PlanePoint point;
        if (S_PointResult(vectors, first, second, i, &point) != 0)
            continue;
        if (!initialized)
        {
            LocalM128 scale = _mm_load_ss(&kGreaterThanCompareScale);
            scale = _mm_shuffle_ps(scale, scale, 0);
            upper->position = _mm_add_ps(_mm_mul_ps(scale, *normal), point.position);
            lower->position = _mm_xor_ps(upper->position, negateMask_010c44d0);
            initialized = true;
        }
        float topDistance = SearchPlanePairSeparation_00dd6c10_2(_mm_sub_ps(upper->position, point.position), vectors->data[i]);
        if (topDistance > kFloat_m1p19209em07)
        {
            upper->position = point.position;
            upper->copyPlanes(point);
        }
        float bottomDistance = SearchPlanePairSeparation_00dd6c10_2(_mm_sub_ps(lower->position, point.position), vectors->data[i]);
        if (bottomDistance > kFloat_m1p19209em07)
        {
            lower->position = point.position;
            lower->copyPlanes(point);
        }
    }
    if (lower->plane0 == -1)
    {
        if (upper->plane0 == -1)
            return 1;
        lower->copyPlanes(*upper);
    }
    if (upper->plane0 == -1)
    {
        if (lower->plane0 == -1)
            return 1;
        upper->copyPlanes(*lower);
    }
    return 0;
}
int __cdecl SearchPlanePairSeparation_00dd6c10_5(SearchPlanePairSeparation_VecArr* vectors, int* first, int* second, PlanePoint* q, PlanePoint* p);

extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float fabsf(float x)
{
    return (float)fabs((double)x);
}
extern "C" LocalM128 _mm_mul_ss(LocalM128, LocalM128);

extern float g_D2E9B0MaxDistance_0104da48;

struct TriangleProjectionData
{
    LocalM128 edge0;
    LocalM128 edge1;
    LocalM128 vertices[3];
};

// @fnv 0x00ddd2c0
// src: GUESS 0x00ddd2c0 (confidence: medium)
// pdb: hkpMeshWeldingUtility::testWindingConsistency | hkpMeshWeldingUtility.obj | debug, object-file run extension, low
// pdb params: localVertex0, localEdgeOrtho, localNormal, adjacentTriangle, adjacentNormal
int __cdecl TestWindingConsistency(const LocalM128* origin, const LocalM128* firstAxis, const LocalM128* secondAxis,
                         const TriangleProjectionData* triangle, const LocalM128* direction)
{
    float maximum = emptyMaximum_0104e148;
    const LocalM128* entry = origin;
    const LocalM128 center = *entry;
    entry = firstAxis;
    const LocalM128 axis = *entry;
    entry = triangle->vertices;
    const LocalM128* begin = entry;
    float minimum = g_D2E9B0MaxDistance_0104da48;
    const LocalM128* vertex = begin;
    int remaining = 3;
    do
    {
        LocalM128 p = _mm_mul_ps(_mm_sub_ps(*vertex, center), axis);
        LocalM128 y = _mm_shuffle_ps(p, p, 0x55);
        LocalM128 z = _mm_shuffle_ps(p, p, 0xAA);
        y = _mm_add_ss(y, p);
        z = _mm_add_ss(z, y);
        float projection;
        _mm_store_ss(&projection, z);
        if (projection > maximum)
            maximum = projection;
        if (projection < minimum)
            minimum = projection;
        ++vertex;
    } while (remaining-- != 1);

    if (maximum > 0.01f || minimum < 0.01f)
    {
        if (maximum > 0.20000000298023224 && minimum < 0.20000000298023224)
            return 0;
        int useDirection = 1;
        if (!(fabsf(maximum) > fabsf(minimum)))
            useDirection = 0;
        float scale = (float)useDirection;
        LocalM128 p = _mm_mul_ps(*secondAxis, *direction);
        LocalM128 y = _mm_shuffle_ps(p, p, 0x55);
        LocalM128 z = _mm_shuffle_ps(p, p, 0xAA);
        y = _mm_add_ss(y, p);
        z = _mm_add_ss(z, y);
        z = _mm_mul_ss(z, _mm_load_ss(&scale));
        float directedProjection;
        _mm_store_ss(&directedProjection, z);
        if (directedProjection < 0.0f)
            return 1;
    }

    float secondMaximum = emptyMaximum_0104e148;
    float secondMinimum = g_D2E9B0MaxDistance_0104da48;
    vertex = begin;
    remaining = 3;
    do
    {
        LocalM128 p = _mm_mul_ps(_mm_sub_ps(*vertex, center), *secondAxis);
        LocalM128 y = _mm_shuffle_ps(p, p, 0x55);
        LocalM128 z = _mm_shuffle_ps(p, p, 0xAA);
        y = _mm_add_ss(y, p);
        z = _mm_add_ss(z, y);
        float projection;
        _mm_store_ss(&projection, z);
        if (projection > secondMaximum)
            secondMaximum = projection;
        if (projection < secondMinimum)
            secondMinimum = projection;
        ++vertex;
    } while (remaining-- != 1);

    if (!(secondMaximum > 0.01f || secondMinimum < 0.01f))
        return 0;
    if (secondMaximum > 0.20000000298023224 && secondMinimum < 0.20000000298023224)
        return 0;
    int useDirection = 1;
    if (!(fabsf(secondMaximum) > fabsf(secondMinimum)))
        useDirection = 0;
    float scale = (float)useDirection;
    LocalM128 p = _mm_mul_ps(*firstAxis, *direction);
    LocalM128 y = _mm_shuffle_ps(p, p, 0x55);
    LocalM128 z = _mm_shuffle_ps(p, p, 0xAA);
    y = _mm_add_ss(y, p);
    z = _mm_add_ss(z, y);
    z = _mm_mul_ss(z, _mm_load_ss(&scale));
    float directedProjection;
    _mm_store_ss(&directedProjection, z);
    if (directedProjection > 0.0f)
        return 1;
    return 0;
}
