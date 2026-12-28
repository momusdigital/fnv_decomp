
// src/havok/physics/collide/query/collector/pointcollector/hkpallcdpointcollector.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/query/collector/pointcollector/hkpallcdpointcollector.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct hkpAllCdPointCollector_array
{
    void* data;
    unsigned int count;
    unsigned int capacity;
};
struct CopyRootContactPoint_Class
{
    void* CopyRootContactPoint(void* source);
};
void* __cdecl hkMemoryRouter_getInstance();
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);
struct hkpAllCdPointCollector_View
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    hkpAllCdPointCollector_array array;
    void* AppendItem(void* event);
};
// @fnv 0x00caba90
// src: XBOX_RETAIL_PDB 0x00caba90
// pdb: hkpAllCdPointCollector::addRootCdPoint | hkpAllCdPointCollector.obj | retail, vtable slot, high
// pdb params: event
void* hkpAllCdPointCollector_View::AppendItem(void* event)
{
    hkpAllCdPointCollector_array* items = &array;
    void* manager = hkMemoryRouter_getInstance();
    if (items->count == (items->capacity & 0x3fffffff))
    {
        void* allocator = *(void**)((char*)manager + 0x10);
        ResizeAudioStream(allocator, items, 0x70);
    }
    unsigned int index = items->count;
    char* item = (char*)items->data + index * 0x70;
    items->count = index + 1;
    return ((CopyRootContactPoint_Class*)item)->CopyRootContactPoint(event);
}

struct ByteTag
{
    char m_cValue;

    ByteTag() : m_cValue(0)
    {}

    ~ByteTag()
    {}
};

void __cdecl hkAlgorithm_quickSortRecursive_hkpRootCdPoint_hkAlgorithm_less_hkpRootCdPoint(void* apData, int aiFirst, int aiLast, ByteTag akTag);

struct SortableArray
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void* m_pData;
    int m_iArrayLength;

    void hkpAllCdPointCollector_sortHits();
};

// @fnv 0x00cabad0
// src: XBOX_RETAIL_PDB 0x00cabad0
// pdb: hkpAllCdPointCollector::sortHits | hkpAllCdPointCollector.obj | retail, upstream name already matches, high
void SortableArray::hkpAllCdPointCollector_sortHits()
{
    ByteTag kTag;
    if (m_iArrayLength > 1)
        hkAlgorithm_quickSortRecursive_hkpRootCdPoint_hkAlgorithm_less_hkpRootCdPoint(m_pData, 0, m_iArrayLength - 1, kTag);
}

#include <xmmintrin.h>
struct hkpAllCdPointCollector_Heap
{
    int unk00;
};
struct hkpAllCdPointCollector_Router
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    hkpAllCdPointCollector_Heap* heap;
};
void* __cdecl hkMemoryRouter_getInstance();
struct hkpAllCdPointCollector_Vec
{
    __m128 q;
};
struct hkpAllCdPointCollector_Cd
{
    int unk00;
    unsigned int key;
    int unk08;
    hkpAllCdPointCollector_Cd* parent;
};
struct hkpAllCdPointCollector_Src
{
    hkpAllCdPointCollector_Vec a;
    hkpAllCdPointCollector_Vec b;
    hkpAllCdPointCollector_Cd* bodyA;
    hkpAllCdPointCollector_Cd* bodyB;
};
struct hkpAllCdPointCollector_Entry
{
    hkpAllCdPointCollector_Vec a;
    hkpAllCdPointCollector_Vec b;
    hkpAllCdPointCollector_Cd* rootA;
    unsigned int keyA;
    unsigned int keysA[8];
    hkpAllCdPointCollector_Cd* rootB;
    unsigned int keyB;
    unsigned int keysB[8];
};
struct hkpAllCdPointCollector_Arr;
void __cdecl ResizeAudioStream(hkpAllCdPointCollector_Heap* mem, hkpAllCdPointCollector_Arr* array, int sizeElem);
struct hkpAllCdPointCollector_Arr
{
    hkpAllCdPointCollector_Entry* m_data;
    int m_iElementCount;
    int m_cap;
    __forceinline hkpAllCdPointCollector_Entry& AllocatePair()
    {
        hkpAllCdPointCollector_Router* r = (hkpAllCdPointCollector_Router*)hkMemoryRouter_getInstance();
        if (m_iElementCount == (m_cap & 0x3fffffff))
            ResizeAudioStream(r->heap, this, sizeof(hkpAllCdPointCollector_Entry));
        return m_data[m_iElementCount++];
    }
};
__forceinline void addCdPoint_Path(hkpAllCdPointCollector_Cd* const volatile& body, hkpAllCdPointCollector_Cd*& rootOut, unsigned int& keyOut,
                                   unsigned int* keys)
{
    hkpAllCdPointCollector_Cd* root = body;
    while (root->parent)
        root = root->parent;
    rootOut = root;
    keyOut = body->key;
    int depth = 0;
    hkpAllCdPointCollector_Cd* p = body->parent;
    while (p)
    {
        depth++;
        p = p->parent;
    }
    int n = depth;
    hkpAllCdPointCollector_Cd* c = body;
    keys[n--] = 0xffffffff;
    if (n >= 0)
    {
        unsigned int* k = keys + n;
        do
        {
            *k = c->key;
            c = c->parent;
            --n;
            --k;
        } while (n >= 0);
    }
}
struct hkpAllCdPointCollector
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    hkpAllCdPointCollector_Arr arr;
    void hkpAllCdPointCollector_addCdPoint(const hkpAllCdPointCollector_Src* event);
};
// Allocates an entry in arr, copies the two vectors from src, and records the root, key, and key path for each body via addCdPoint_Path.
// @fnv 0x00cab970
// src: XBOX_RETAIL_PDB 0x00cab970
// pdb: hkpAllCdPointCollector::addCdPoint | hkpAllCdPointCollector.obj | retail, upstream name already matches, high
// pdb params: event
void hkpAllCdPointCollector::hkpAllCdPointCollector_addCdPoint(const hkpAllCdPointCollector_Src* event)
{
    hkpAllCdPointCollector_Entry& entry = arr.AllocatePair();
    entry.a.q = event->a.q;
    entry.b.q = event->b.q;
    addCdPoint_Path(event->bodyA, entry.rootA, entry.keyA, entry.keysA);
    addCdPoint_Path(event->bodyB, entry.rootB, entry.keyB, entry.keysB);
}
