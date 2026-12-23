// src/havok/physics/utilities/visualdebugger/viewer/collide/hkpconvexradiusbuilder_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/collide/hkpconvexradiusbuilder.cpp

#include "../../../../../../../include/hkAabb.h"
#define FNV_TRANSFORM_NO_SSE
#include "../../../../../../../include/Transform.h"
#undef FNV_TRANSFORM_NO_SSE

namespace bounding_plane_rework {
typedef union __declspec(intrin_type) __declspec(align(16)) {
    struct
    {
        float x, y, z, w;
    } lanes;
} __m128, LocalM128;
#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++" __m128 _mm_setr_ps(float, float, float, float);
#else
extern "C" __m128 _mm_setr_ps(float, float, float, float);
#endif
extern const Transform hkTransformIdentity; // src: XBOX_RETAIL_PDB 0x830feb30 (old: DAT_01268370)
struct Shape
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void getBounds(const Transform*, float, hkAabb*);
};
struct Allocator;
struct Holder
{
    int unk00, unk04, unk08, unk0c;
    Allocator* allocator;
};
extern Holder* hkMemoryRouter_getInstance();
extern void __cdecl hkArrayUtil__reserve(Allocator*, void*, int, int);
struct PlaneArray
{
    __m128* data;
    int size, capacity;
};
// @fnv 0x00de3200
// src: XBOX_PDB 0x00de3200
// pdb: _addBoundingPlanes | hkpConvexRadiusBuilder.obj | retail, object-file gap fill, high
// pdb params: s, extraRadius, planes
// pdb locals: aabb
static void _addBoundingPlanes(Shape* s, PlaneArray* planes, float radius)
{
    // getBounds fills uninitialized output storage; do not invoke hkAabb::hkAabb().
    __m128 boundsStorage[sizeof(hkAabb) / sizeof(__m128)];
    hkAabb& bounds = *reinterpret_cast<hkAabb*>(boundsStorage);
    s->getBounds(&hkTransformIdentity, radius, &bounds);
    Holder* holder = hkMemoryRouter_getInstance();
    Allocator* allocationHeap = holder->allocator;
    int wanted = planes->size + 6;
    int capacity = planes->capacity & 0x3fffffff;
    if (capacity < wanted)
    {
        int doubled = capacity + capacity;
        if (wanted < doubled)
            wanted = doubled;
        hkArrayUtil__reserve(allocationHeap, planes, wanted, 16);
    }
    planes->size += 6;
    int start = planes->size;
    planes->data[start - 6] = _mm_setr_ps(1.0f, 0.0f, 0.0f, -bounds.m_kMaximumCorner.x);
    planes->data[start - 5] = _mm_setr_ps(0.0f, 1.0f, 0.0f, -bounds.m_kMaximumCorner.y);
    planes->data[start - 4] = _mm_setr_ps(0.0f, 0.0f, 1.0f, -bounds.m_kMaximumCorner.z);
    planes->data[start - 3] = _mm_setr_ps(-1.0f, 0.0f, 0.0f, bounds.m_kMinimumCorner.x);
    planes->data[start - 2] = _mm_setr_ps(0.0f, -1.0f, 0.0f, bounds.m_kMinimumCorner.y);
    planes->data[start - 1] = _mm_setr_ps(0.0f, 0.0f, -1.0f, bounds.m_kMinimumCorner.z);
}
extern "C" void planeBuilderWitness(Shape* shape, PlaneArray* planes, float radius)
{
    _addBoundingPlanes(shape, planes, radius);
}

}
