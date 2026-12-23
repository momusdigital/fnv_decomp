// src/havok/physics/collide/query/collector/raycollector/hkpallrayhitcollector_gs_nogs_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/query/collector/raycollector/hkpallrayhitcollector.cpp
void __cdecl hkAlgorithm_quickSortRecursive_hknpCollisionResult_hkAlgorithm_less_hknpCollisionResult(void* owner, int a2, int a3, int a4);
class hkpAllRayHitCollector_View5 // src: XBOX_RETAIL_PDB 0x829565a0 (old: FUN_00c855f0_cls)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* m_10;
    int m_14;

    void hknpAllHitsCollector_sortHits();
};

#include <xmmintrin.h>
struct __declspec(align(16)) Item
{
    __m128 v;
    float key;
    int unk14;
    int shapeKeys[10];
    void* u40;
    __declspec(align(16)) void* u50;

    __forceinline Item()
    {
        shapeKeys[2] = -1;
    }

    __forceinline Item(const Item& rhs)
    {
        v = rhs.v;
        key = rhs.key;
        unk14 = rhs.unk14;
        for (int n = 0; n < 10; ++n)
            shapeKeys[n] = rhs.shapeKeys[n];
        u40 = rhs.u40;
        u50 = rhs.u50;
    }

    __forceinline Item& operator=(const Item& rhs)
    {
        v = rhs.v;
        key = rhs.key;
        unk14 = rhs.unk14;
        for (int n = 0; n < 10; ++n)
            shapeKeys[n] = rhs.shapeKeys[n];
        u40 = rhs.u40;
        u50 = rhs.u50;
        return *this;
    }
};

static __forceinline bool lessThan(const Item& a, const Item& b)
{
    return a.key < b.key;
}

template <typename T> static __forceinline void swap(T& a, T& b)
{
    T t;
    t = b;
    b = a;
    a = t;
}

// @fnv 0x00c852c0
// src: COMMUNITY 0x00c852c0
// pdb: hkAlgorithm::quickSortRecursive<hkpWorldRayCastOutput,hkAlgorithm::less<hkpWorldRayCastOutput> > | hkpAllRayHitCollector.obj | retail, object-file run extension, low
// pdb params: pArr, d, h, cmpLess
// pdb locals: str, zal
void __cdecl hkAlgorithm_quickSortRecursive_hknpCollisionResult_hkAlgorithm_less_hknpCollisionResult(Item* arr, int low, int high, int a4)
{
    int i = low;
    int j = high;
    Item pivot = arr[(low + high) >> 1];

    do
    {
        while (lessThan(arr[i], pivot))
            i++;
        while (lessThan(pivot, arr[j]))
            j--;

        if (j >= i)
        {
            if (j == i)
            {
                j--;
                i++;
            }
            else
            {
                swap(arr[i], arr[j]);
                j--;
                i++;
            }
        }
    } while (i <= j);

    if (low < j)
        hkAlgorithm_quickSortRecursive_hknpCollisionResult_hkAlgorithm_less_hknpCollisionResult(arr, low, j, a4);
    if (i < high)
        hkAlgorithm_quickSortRecursive_hknpCollisionResult_hkAlgorithm_less_hknpCollisionResult(arr, i, high, a4);
}
