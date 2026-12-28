
// src/havok/physics/collide/dispatch/broadphase/hkptypedbroadphasedispatcher.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/dispatch/broadphase/hkptypedbroadphasedispatcher.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../include/Pair.h"
#include "../../../../../../include/hkBool.h"
struct Body
{
    int m_auiShapeKeys;
    signed char m_type;
};

struct Handler
{
    virtual void V0();
    virtual void V1();
    virtual void Process(Pair* p);
};

struct Dispatcher
{
    Handler* m_table[64];
    void DispatchPairs(Pair* deletedPairs, int numDeletedPairs);
};

// For each of n pairs, looks up a handler by the pair's two body types and calls Process on it.
// @fnv 0x00cf70f0
// src: XBOX_RETAIL_PDB 0x00cf70f0
// pdb: hkpTypedBroadPhaseDispatcher::removePairs | hkpTypedBroadPhaseDispatcher.obj | retail, call graph, high
// pdb params: deletedPairs, numDeletedPairs
void Dispatcher::DispatchPairs(Pair* deletedPairs, int numDeletedPairs)
{
    while (--numDeletedPairs >= 0)
    {
        Body* a = reinterpret_cast<Body*>(deletedPairs->a);
        Body* b = reinterpret_cast<Body*>(deletedPairs->b);
        m_table[a->m_type * 8 + b->m_type]->Process(deletedPairs);
        deletedPairs++;
    }
}

struct HandleCF7080
{
    unsigned int m_iOwnerObjectOffset;
    signed char m_type;
    signed char m_iOwnerOffset;
    const void* getOwner() const
    {
        return reinterpret_cast<const char*>(this) + m_iOwnerOffset;
    }
};
struct FilterCF7080
{
    virtual ~FilterCF7080();
    virtual hkBool IsCollisionEnabled(const void* a, const void* b) const;
};
struct HandlerCF7080
{
    virtual ~HandlerCF7080();
    virtual void addPair(Pair& pair);
};
struct DispatcherCF7080
{
    HandlerCF7080* m_handlers[8][8];
    void hkpTypedBroadPhaseDispatcher_addPairs(Pair* newPairs, int numNewPairs, const FilterCF7080* filter);
};

// Iterates over collision pairs, filters them with filter->IsCollisionEnabled, and forwards accepted pairs to the handler for each type combination.
// @fnv 0x00cf7080
// src: XBOX_RETAIL_PDB 0x00cf7080
// pdb: hkpTypedBroadPhaseDispatcher::addPairs | hkpTypedBroadPhaseDispatcher.obj | retail, upstream name already matches, high
// pdb params: newPairs, numNewPairs, filter
void DispatcherCF7080::hkpTypedBroadPhaseDispatcher_addPairs(Pair* newPairs, int numNewPairs, const FilterCF7080* filter)
{
    while (--numNewPairs >= 0)
    {
        const void* a = reinterpret_cast<HandleCF7080*>(newPairs->a)->getOwner();
        const void* b = reinterpret_cast<HandleCF7080*>(newPairs->b)->getOwner();
        if (filter->IsCollisionEnabled(a, b).m_cBooleanValue)
        {
            int typeA = reinterpret_cast<HandleCF7080*>(newPairs->a)->m_type;
            int typeB = reinterpret_cast<HandleCF7080*>(newPairs->b)->m_type;
            m_handlers[typeA][typeB]->addPair(*newPairs);
        }
        newPairs++;
    }
}

struct Edge
{
    unsigned int first;
    unsigned int second;
};
struct EdgeArray
{
    Edge* data;
    int count;
    unsigned int capacityFlags;
};
struct HashEntry
{
    unsigned int first;
    unsigned int second;
    unsigned __int64 value;
};
struct HashTableBase
{
    HashEntry* entries;
    int count;
    int capacity;
    void hkMultiMap_unsigned_int64_unsigned_int64_struct_hkMultiMapOperations_unsigned_int64_struct_hkContainerHeapAllocator_hkMultiMap_unsigned_int64_unsigned_int64_struct_hkMultiMapOperations_unsigned_int64_struct_hkContainerHeapAllocator(void* handle, int length);
    int hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_findKey(unsigned int first, unsigned int second);
    void InsertKeyValue(void* allocator, unsigned int first, unsigned int second, __int64 value);
    void hkMapBase_unsigned_int64_unsigned_int64_hkMapOperations_unsigned_int64_remove(int index);
    void hkMapBase_unsigned_int64_unsigned_int64_hkMapOperations_unsigned_int64_clearAndDeallocate(void* allocator);
    void Object_DoNothing();
};
struct ScratchAllocator
{
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void* Allocate(int* descriptor);
    virtual void Release(void* handle, int length);
};
struct hkpTypedBroadPhaseDispatcher_Buf
{
    void* data;
    int size;
    int capacityFlags;
};
struct hkpTypedBroadPhaseDispatcher_Map
{
    hkpTypedBroadPhaseDispatcher_Buf buf;
    HashTableBase table;
};
struct GlobalPool
{
    int unk00;
    int unk04;
    int unk08;
    ScratchAllocator* scratch;
    void* allocator;
    ScratchAllocator& Scratch()
    {
        return *scratch;
    }
};
extern "C" void* __cdecl hkMemoryRouter_getInstance();
unsigned int __cdecl hkMapBase_unsigned_int64_unsigned_int64_hkMapOperations_unsigned_int64_getSizeInBytesFor(int);
void __cdecl hkArrayUtil__reserve(void* mem, EdgeArray* array, int numElem, int sizeElem);

template <typename T> static __forceinline void Swap(T& x, T& y)
{
    T t = x;
    x = y;
    y = t;
}
template <typename T> static __forceinline T Min2(T x, T y)
{
    return x < y ? x : y;
}

static __forceinline GlobalPool* GetPool()
{
    return (GlobalPool*)hkMemoryRouter_getInstance();
}

static void ShrinkEdges(EdgeArray* array, int size, void* allocator)
{
    int cap = array->capacityFlags & 0x3fffffff;
    if (cap < size)
    {
        int newCap = cap * 2;
        if (size >= newCap)
            newCap = size;
        hkArrayUtil__reserve(allocator, array, newCap, 8);
    }
    array->count = size;
}

static __forceinline void MemCpy4(void* dst, const void* src, int nbytes)
{
    for (int k = 0; k < nbytes; k += 4)
    {
        *(int*)((char*)dst + k) = *(const int*)((const char*)src + k);
    }
}

static __forceinline void RemoveAt(EdgeArray* a, int i)
{
    --a->count;
    MemCpy4(&a->data[i], &a->data[i + 1], (a->count - i) * 8);
}

static __forceinline bool SameEdge(const Edge& h, const Edge& v)
{
    return (h.first == v.first && h.second == v.second) || (h.second == v.first && h.first == v.second);
}

static __forceinline int FindEdge(EdgeArray* a, const Edge& v)
{
    int i = 0;
    for (; i < a->count; ++i)
    {
        if (SameEdge(a->data[i], v))
            break;
    }
    return i;
}

// Removes edges that appear in both arrays from each, treating an edge as equal in either vertex order.
// @fnv 0x00cf7130
// src: XBOX_RETAIL_PDB 0x00cf7130
// pdb: hkpTypedBroadPhaseDispatcher::removeDuplicates | hkpTypedBroadPhaseDispatcher.obj | retail, upstream name already matches, high
// pdb params: newPairs, delPairs
// pdb locals: newPairsMap, pair, assertBuf, ostr
void __cdecl hkpTypedBroadPhaseDispatcher_removeDuplicates(EdgeArray* newPairs, EdgeArray* delPairs)
{
    int iCountA = newPairs->count;
    int nb = delPairs->count;
    if (Min2(iCountA, nb) < 32)
    {
        int size = 0;
        for (nb = 0; nb < delPairs->count; ++nb)
        {
            int i = 0;
            for (; i < newPairs->count; ++i)
            {
                if (SameEdge(newPairs->data[i], delPairs->data[nb]))
                    break;
            }
            if (i == newPairs->count)
            {
                if (size != nb)
                    delPairs->data[size] = delPairs->data[nb];
                ++size;
            }
            else
            {
                RemoveAt(newPairs, i);
            }
        }
        ShrinkEdges(delPairs, size, GetPool()->allocator);
        return;
    }
    int val = hkMapBase_unsigned_int64_unsigned_int64_hkMapOperations_unsigned_int64_getSizeInBytesFor(newPairs->count);
    ScratchAllocator* pScratch = GetPool()->scratch;
    void* pBuffer;
    int descriptor = 0;
    if (val)
    {
        int allocated = val;
        pBuffer = pScratch->Allocate(&allocated);
        descriptor = allocated;
    }
    else
    {
        pBuffer = 0;
    }
    if (!descriptor)
        descriptor = (int)0x80000000;
    HashTableBase table;
    table.hkMultiMap_unsigned_int64_unsigned_int64_struct_hkMultiMapOperations_unsigned_int64_struct_hkContainerHeapAllocator_hkMultiMap_unsigned_int64_unsigned_int64_struct_hkMultiMapOperations_unsigned_int64_struct_hkContainerHeapAllocator(pBuffer, val);
    for (int i = 0; i < newPairs->count; ++i)
    {
        Edge e = newPairs->data[i];
        if (e.first > e.second)
            Swap(e.first, e.second);
        int found = table.hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_findKey(e.first, e.second);
        if (found <= table.capacity)
        {
            ++table.entries[found].value;
            newPairs->data[i].first = 0;
        }
        else
        {
            table.InsertKeyValue(GetPool()->allocator, e.first, e.second, (__int64)((i << 8) | 1));
        }
    }
    int size = 0;
    for (int j = 0; j < delPairs->count; ++j)
    {
        Edge e = delPairs->data[j];
        if (e.first > e.second)
            Swap(e.first, e.second);
        int found = table.hkMapBase_unsigned_int64_unsigned_int64_struct_hkMapOperations_unsigned_int64_findKey(e.first, e.second);
        if (found <= table.capacity)
        {
            unsigned __int64 countA = table.entries[found].value;
            if (((int)countA & 0xff) > 1)
            {
                table.entries[found].value = countA + -1;
            }
            else
            {
                table.hkMapBase_unsigned_int64_unsigned_int64_hkMapOperations_unsigned_int64_remove(found);
                newPairs->data[(unsigned int)countA >> 8].first = 0;
            }
        }
        else
        {
            delPairs->data[size++] = delPairs->data[j];
        }
    }
    ShrinkEdges(delPairs, size, GetPool()->allocator);
    size = 0;
    for (int i = 0; i < newPairs->count; ++i)
    {
        if (newPairs->data[i].first ? true : false)
            newPairs->data[size++] = newPairs->data[i];
    }
    ShrinkEdges(newPairs, size, GetPool()->allocator);
    table.hkMapBase_unsigned_int64_unsigned_int64_hkMapOperations_unsigned_int64_clearAndDeallocate(GetPool()->allocator);
    table.Object_DoNothing();
    ScratchAllocator& scratchRef = GetPool()->Scratch();
    if ((descriptor & 0x80000000) == 0)
        scratchRef.Release(pBuffer, descriptor & 0x3fffffff);
}
