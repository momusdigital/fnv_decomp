
// src/havok/common/scenedata/mesh/hkxmesh.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/scenedata/mesh/hkxmesh.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "havok/hkxMesh.h"

struct hkBaseObject_MemoryManager
{
    // Virtual destructor for the memory manager; performs no work.
// @fnv 0x00e4ae20
// src: EXE 0x00e4ae20
// pdb: hkxMesh::`scalar deleting destructor' | hkxMesh.obj | retail, vtable slot, high
    virtual ~hkBaseObject_MemoryManager()
    {}
    virtual void Unused()
    {}
    virtual void Free(void* object, unsigned short size);
};

struct hkBaseObject_Router
{
    unsigned int m_ucUnknownByte[4];
    hkBaseObject_MemoryManager* m_pMemoryManager;
};

hkBaseObject_Router* _D1A0E0GetMemoryRouter();

struct hkBaseObject_View
{
    unsigned int m_iObjectReferenceCount;
    unsigned short m_iElementCount;

    void ClearArrays();
    hkBaseObject_View* ScalarDeletingDestructor(unsigned int flags);
};

hkBaseObject_View* hkBaseObject_View::ScalarDeletingDestructor(unsigned int flags)
{
    this->ClearArrays();

    if (flags & 1)
    {
        hkBaseObject_Router* router = _D1A0E0GetMemoryRouter();
        router->m_pMemoryManager->Free(this, m_iElementCount);
    }

    return this;
}

extern int hkxMesh_vtable;

struct Handle_Class
{
    int m_vptr;

    Handle_Class* Handle_00e4ad00(unsigned int unusedArg);
};

// @fnv 0x00e4ad00
// src: GUESS 0x00e4ad00 (confidence: low)
Handle_Class* Handle_Class::Handle_00e4ad00(unsigned int unusedArg)
{
    m_vptr = (int)&hkxMesh_vtable;
    return this;
}

struct MemoryAllocator_CCE530
{
    virtual void Unknown00();
    virtual void Unknown04();
    virtual void Unknown08();
    virtual void Unknown0C();
    virtual void Free(void* allocation, unsigned int bytes);
};
extern "C" hkBaseObject_Router* hkMemoryRouter_getInstance();
struct ArrayElement_CCE530
{
    int unk00, unk04, unk08, unk0C;
};
struct Array_CCE530
{
    ArrayElement_CCE530* data;
    int size;
    int capacityAndFlags;
    ~Array_CCE530()
    {
        hkBaseObject_Router* router = hkMemoryRouter_getInstance();
        MemoryAllocator_CCE530* heap = (MemoryAllocator_CCE530*)router->m_pMemoryManager;
        int capacity = capacityAndFlags;
        size = 0;
        if ((capacity & 0x80000000) == 0)
        {
            ArrayElement_CCE530* allocation = data;
            heap->Free(allocation, (capacity & 0x3fffffff) * sizeof(ArrayElement_CCE530));
        }
        data = 0;
        capacityAndFlags = 0x80000000;
    }
};
struct hkGeometry
{
    Array_CCE530 first;
    Array_CCE530 second;
    ~hkGeometry();
};
// Destructor that destroys the two Array_CCE530 members, freeing their allocations through the memory manager.
// @fnv 0x00cce530
// src: XBOX_RETAIL_PDB 0x00cce530
// pdb: hkGeometry::~hkGeometry | bhkConvexVerticesShape.obj | retail, call graph, high
hkGeometry::~hkGeometry()
{}

#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" int hkxMesh_vtable;
#else
extern "C" int hkxMesh_vtable;
#endif
extern "C" int hkBaseObject_vtable;
struct hkReferencedObject_FNV_Ref
{
    void hkReferencedObject_removeReference();
};
struct ClearArrays_FNV_Array
{
    hkReferencedObject_FNV_Ref** objects;
    int length;
    int capacity;
};
struct ClearArrays_FNV_Allocator
{
    virtual void ReportDiagnostic();
    virtual void unused1();
    virtual void unused2();
    virtual void FlushUsageData();
    virtual void Free(void* allocation, unsigned int bytes);
};
struct ClearArrays_FNV_Layout
{
    void* vtable;
    int unk04;
    ClearArrays_FNV_Array first;
    ClearArrays_FNV_Array second;
};
extern "C" hkBaseObject_Router* __cdecl hkMemoryRouter_getInstance();
// @fnv 0x00e4ad10
void hkBaseObject_View::ClearArrays()
{
    ClearArrays_FNV_Layout* object = reinterpret_cast<ClearArrays_FNV_Layout*>(this);
    object->vtable = &hkxMesh_vtable;
    ClearArrays_FNV_Allocator* heap = reinterpret_cast<ClearArrays_FNV_Allocator*>(hkMemoryRouter_getInstance()->m_pMemoryManager);
    int count = object->second.length;
    hkReferencedObject_FNV_Ref** ppItems = object->second.objects;
    for (int index = 0; index < count; index++)
    {
        hkReferencedObject_FNV_Ref* entry = ppItems[index];
        if (entry)
            entry->hkReferencedObject_removeReference();
        ppItems[index] = 0;
    }
    object->second.length = 0;
    int size = object->second.capacity;
    if ((size & 0x80000000u) == 0)
        heap->Free(object->second.objects, (size & 0x3fffffff) * 4);
    object->second.objects = 0;
    object->second.capacity = 0x80000000;
    heap = reinterpret_cast<ClearArrays_FNV_Allocator*>(hkMemoryRouter_getInstance()->m_pMemoryManager);
    count = object->first.length;
    ppItems = object->first.objects;
    for (int index = 0; index < count; index++)
    {
        hkReferencedObject_FNV_Ref* entry = ppItems[index];
        if (entry)
            entry->hkReferencedObject_removeReference();
        ppItems[index] = 0;
    }
    object->first.length = 0;
    size = object->first.capacity;
    if ((size & 0x80000000u) == 0)
        heap->Free(object->first.objects, (size & 0x3fffffff) * 4);
    object->first.objects = 0;
    object->first.capacity = 0x80000000;
    object->vtable = &hkBaseObject_vtable;
}

class hkObjectE4AE
{
  public:
    int InsertElements(int a, int b, int c, int d, int e);
    int InsertElements_Thunk(int a, int b, int d, int e);
};

// @fnv 0x00e4ae00
// src: GUESS 0x00e4ae00 (confidence: medium)
int hkObjectE4AE::InsertElements_Thunk(int aiArg1, int aiArg2, int aiArg4, int aiArg5)
{
    return InsertElements(aiArg1, aiArg2, 0, aiArg4, aiArg5);
}

struct GeoOutputE4AB80
{
    hkArray<hkVector4> vertices;
    hkArray<ArrayElement_CCE530> triangles;
    void InsertVectorsIntoArray(void* allocator, int start, const void* values, int count);
};
struct GeomArraysE4AB80
{
    ArrayElement_CCE530* data;
    int size;
    int capacityAndFlags;
};
struct GeomPairE4AB80
{
    GeomArraysE4AB80 first;
    GeomArraysE4AB80 second;
    void hkGeometry();
};
class TriangleInsertE4AB80
{
  public:
    int InsertElements_Thunk(int allocator, int start, int values, int count);
};
class MeshSectionE4AB80
{
  public:
    int unk00, unk04, unk08, unk0C, unk10, unk14;
    void* material;
    void hkxMeshSection_appendGeometry(GeomPairE4AB80* geometryInOut, int materialIndex);
};
void ResizeAudioStream(void* mem, void* array, int sizeElem);
template <class T> __forceinline void constructWithCopyRange(T* p, int n, T v)
{
    for (int i = 0; i < n; ++i)
        p[i] = v;
}
struct MeshE4AB80
{
    int unk00, unk04;
    hkArray<hkxMeshSection*> m_sections;
    void CollectMeshSectionsWithRebasedIndices(GeoOutputE4AB80* output, hkArray<void*>* materials);
};
// Iterates mesh sections, resolves material indices, collects vertex and triangle arrays into output, and offsets triangle indices by the base vertex count.
// @fnv 0x00e4ab80
// src: GUESS 0x00e4ab80 (confidence: medium)
void MeshE4AB80::CollectMeshSectionsWithRebasedIndices(GeoOutputE4AB80* output, hkArray<void*>* materials)
{
    int materialIndex = -1;
    for (int iSectionIndex = 0; iSectionIndex < m_sections.m_iElementCount; ++iSectionIndex)
    {
        int baseVertex = output->vertices.m_iElementCount;
        if (materials != 0)
        {
            void* material = ((MeshSectionE4AB80*)m_sections.m_data[iSectionIndex])->material;
            materialIndex = -1;
            int count = materials->m_iElementCount;
            for (int k = 0; k < count; ++k)
            {
                if (materials->m_data[k] == material)
                {
                    materialIndex = k;
                    break;
                }
            }
            if (materialIndex == -1)
            {
                materialIndex = materials->m_iElementCount;
                hkBaseObject_Router* router = hkMemoryRouter_getInstance();
                if (materials->m_iElementCount == (materials->m_iCapacityState & 0x3fffffff))
                {
                    ResizeAudioStream(router->m_pMemoryManager, materials, 4);
                }
                constructWithCopyRange(&materials->m_data[materials->m_iElementCount], 1, material);
                materials->m_iElementCount++;
            }
        }
        GeomPairE4AB80 data;
        data.first.capacityAndFlags = 0x80000000;
        data.second.capacityAndFlags = 0x80000000;
        data.first.data = 0;
        data.first.size = 0;
        data.second.data = 0;
        data.second.size = 0;
        ((MeshSectionE4AB80*)m_sections.m_data[iSectionIndex])->hkxMeshSection_appendGeometry(&data, materialIndex);
        for (int i = 0; i < data.second.size; ++i)
        {
            data.second.data[i].unk00 += baseVertex;
            data.second.data[i].unk04 += baseVertex;
            data.second.data[i].unk08 += baseVertex;
        }
        {
            int vn = data.first.size;
            ArrayElement_CCE530* pVertices = data.first.data;
            hkBaseObject_Router* pRouter = hkMemoryRouter_getInstance();
            void* pAllocator = pRouter->m_pMemoryManager;
            output->InsertVectorsIntoArray(pAllocator, baseVertex, pVertices, vn);
        }
        {
            int tn = data.second.size;
            int iTriangleStart = output->triangles.m_iElementCount;
            ArrayElement_CCE530* pTriangles = data.second.data;
            hkBaseObject_Router* r2 = hkMemoryRouter_getInstance();
            void* al2 = r2->m_pMemoryManager;
            ((TriangleInsertE4AB80*)&output->triangles)->InsertElements_Thunk((int)al2, iTriangleStart, (int)pTriangles, tn);
        }
        data.hkGeometry();
    }
}
