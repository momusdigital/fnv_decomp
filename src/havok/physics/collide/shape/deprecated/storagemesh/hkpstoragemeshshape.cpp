
// src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkArray.h"
#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"  // Shared Havok memory router; hkMemoryRouter_getInstance returns this layout.
#include "../../../../../../../include/hkVector4.h"
#include "../../../../../../../include/FinishingFlag.h"
#include "../../../../../../../include/hkBaseObject.h"
#include "../../../../../../../include/hkReferencedObject.h"
#include "../../../../../../../include/hkpShape.h"
#include "../../../../../../../include/hkpShapeCollection.h"
#include "../../../../../../../include/hkpShapeContainer.h"

extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance();


__forceinline hkMemoryAllocator& hkContainerHeapAllocator::get(const void*)
{
    return hkMemoryRouter_getInstance().heap();
}

// Allocator-backed hkArray bodies are unit-defined, as declared in hkArray.h.
template <typename T> __forceinline void hkMemoryAllocator::_bufFree(void* p, int n)
{
    bufFree(p, n * sizeof(T));
}

template <typename T> __forceinline void hkArrayBase<T>::_clearAndDeallocate(hkMemoryAllocator& alloc)
{
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
        alloc._bufFree<T>(m_data, m_iCapacityState & 0x3fffffff);
    m_data = 0;
    m_iCapacityState = 0x80000000;
}

template <typename T, typename A> __forceinline hkArray<T, A>::~hkArray()
{
    _clearAndDeallocate(A().get(this));
}

template <typename T, typename A> __forceinline hkArray<T, A>& hkArray<T, A>::operator=(const hkArray& a)
{
    hkMemoryAllocator& kHeap = hkMemoryRouter_getInstance().heap();
    if (getCapacity() < a.m_iElementCount)
    {
        if ((m_iCapacityState & 0x80000000) == 0)
            kHeap.bufFree(m_data, getCapacity() * sizeof(T));
        int iNumBytes = a.m_iElementCount * sizeof(T);
        m_data = static_cast<T*>(kHeap.bufAlloc(iNumBytes));
        m_iCapacityState = iNumBytes / static_cast<int>(sizeof(T));
    }
    m_iElementCount = a.m_iElementCount;
    copy(m_data, a.m_data, m_iElementCount);
    return *this;
}

typedef float hkReal;
typedef unsigned short hkUint16;
typedef short hkInt16;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;

// Preserve the inline base construction and destruction used by this unit.
inline hkpShapeContainer::~hkpShapeContainer() {}

struct hkpMeshShapeSubpartD4B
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
};

class hkpStorageMeshShape : public hkpShapeCollection
{
  public:
    hkpStorageMeshShape(float fRadius, int iNumBitsForSubpartIndex) throw();

    int unk18;
    int unk1C;
    hkVector4 m_kScaling;
    int m_iNumBitsForSubpartIndex;
    hkArray<hkpMeshShapeSubpartD4B> m_kSubparts;
    hkArray<unsigned short> m_kWeldingInfo;
    unsigned char m_eWeldingType;
    float m_fSphereRadius;
    int unk54;
    int unk58;
    int unk5C;

    void hkpStorageMeshShape_addSubpart(const hkpMeshShapeSubpartD4B& partIn) throw();
};

class ConstructStorageMeshFromMesh_Class : public hkpStorageMeshShape
{
  public:
    ConstructStorageMeshFromMesh_Class(const hkpStorageMeshShape& kOther) throw();
    virtual ~ConstructStorageMeshFromMesh_Class() throw();

    hkArray<int> m_60;
};

// @fnv 0x00d4bab0
// src: GUESS 0x00d4bab0 (confidence: high)
// pdb: hkpStorageMeshShape::hkpStorageMeshShape | hkpStorageMeshShape.obj | retail, object-file run extension, low
// pdb params: radius, numbits
ConstructStorageMeshFromMesh_Class::ConstructStorageMeshFromMesh_Class(const hkpStorageMeshShape& kOther) throw()
    : hkpStorageMeshShape(kOther.m_fSphereRadius, kOther.m_iNumBitsForSubpartIndex)
{
    m_kScaling = kOther.m_kScaling;
    m_userData = kOther.m_userData;
    m_disableWelding.m_cBooleanValue = kOther.m_disableWelding.m_cBooleanValue;
    for (int i = 0; i < kOther.m_kSubparts.GetLogicalSize(); i++)
        hkpStorageMeshShape_addSubpart(kOther.m_kSubparts[i]);
    m_kWeldingInfo = kOther.m_kWeldingInfo;
    m_eWeldingType = kOther.m_eWeldingType;
}

namespace fnv_DestroyStorageMeshSubpart {

class DestroyStorageMeshSubpart_Class : public hkReferencedObject
{
  public:
    hkArray<hkReal> m_kVertices;
    hkArray<hkUint16> m_kIndices16;
    hkArray<hkUint32> m_kIndices32;
    hkArray<hkUint8> m_kMaterialIndices8;
    hkArray<hkUint32> m_kMaterials;
    hkArray<hkUint16> m_kMaterialIndices16;

    virtual ~DestroyStorageMeshSubpart_Class() throw();
};

// Destructor that releases the six hkArray members of the object via their own destructors.
// @fnv 0x00d4bc00
// src: GUESS 0x00d4bc00 (confidence: high)
// pdb: hkpStorageMeshShape::SubpartStorage::~SubpartStorage | hkpStorageMeshShape.obj | retail, object-file run extension, low
DestroyStorageMeshSubpart_Class::~DestroyStorageMeshSubpart_Class() throw()
{}
}  // namespace fnv_DestroyStorageMeshSubpart

namespace fnv_DestroyAndFree {

class DestroyStorageMeshSubpart_Class : public hkReferencedObject
{
  public:
    virtual ~DestroyStorageMeshSubpart_Class() throw();

    static void operator delete(void* p) throw()
    {
        hkMemoryRouter_getInstance().heap().blockFree(p, static_cast<DestroyStorageMeshSubpart_Class*>(p)->m_memSizeAndFlags);
    }

    DestroyStorageMeshSubpart_Class* DestroyAndFree(unsigned int uiFlags) throw();
};

// Runs the destructor, then frees the object through operator delete when bit 0 of uiFlags is set, and returns this.
// @fnv 0x00d4bd30
// pdb: hkpStorageMeshShape::SubpartStorage::`scalar deleting destructor' | hkpStorageMeshShape.obj | retail, vtable slot, high
DestroyStorageMeshSubpart_Class* DestroyStorageMeshSubpart_Class::DestroyAndFree(unsigned int uiFlags) throw()
{
    this->DestroyStorageMeshSubpart_Class::~DestroyStorageMeshSubpart_Class();
    if (uiFlags & 1)
        DestroyStorageMeshSubpart_Class::operator delete(this);
    return this;
}
}  // namespace fnv_DestroyAndFree

namespace fnv_ScalarDeletingDestructor {

struct DestroyStorageMeshShape_Class_00d4b400
{
    void DestroyStorageMeshShape_Class();
};

class hkBaseObject_View : public ConstructStorageMeshFromMesh_Class
{
  public:
    hkBaseObject_View* ScalarDeletingDestructor(int flags);
};

// @fnv 0x00d4be00
// src: EXE 0x00d4be00
// pdb: hkpStorageMeshShape::`scalar deleting destructor' | hkpStorageMeshShape.obj | retail, vtable slot, high
hkBaseObject_View* hkBaseObject_View::ScalarDeletingDestructor(int flags)
{
    ((DestroyStorageMeshShape_Class_00d4b400*)this)->DestroyStorageMeshShape_Class();
    if (flags & 1)
    {
        hkMemoryRouter* mem = &hkMemoryRouter_getInstance();
        hkMemoryAllocator* alloc = mem->m_heap;
        alloc->blockFree(this, m_memSizeAndFlags);
    }
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

class DestroyMeshShape_Class : public hkpShapeCollection
{
  public:
    int unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40;
    int unk44, unk48, unk4C, unk50, unk54, unk58, unk5C;

    virtual ~DestroyMeshShape_Class() throw();
};

class DestroyStorageMeshShape_Class : public DestroyMeshShape_Class
{
  public:
    hkArray<hkReferencedObject*> m_children;

    virtual ~DestroyStorageMeshShape_Class() throw();
    virtual void V0() throw();
};

// Destructor that calls hkReferencedObject_removeReference on each element of m_children.
// @fnv 0x00d4b400
// src: GUESS 0x00d4b400 (confidence: high)
// pdb: hkpStorageMeshShape::~hkpStorageMeshShape | hkpStorageMeshShape.obj | retail, object-file run extension, low
DestroyStorageMeshShape_Class::~DestroyStorageMeshShape_Class() throw()
{
    for (int i = 0; i < m_children.GetLogicalSize(); i++)
    {
        m_children.m_data[i]->removeReference();
    }
}

class ConstructStorageMeshSubpart_Class : public hkReferencedObject
{
  public:
    hkArray<int> m_array08;
    hkArray<int> m_array14;
    hkArray<int> m_array20;
    hkArray<int> m_array2C;
    hkArray<int> m_array38;
    hkArray<int> m_array44;

    ConstructStorageMeshSubpart_Class();
    virtual ~ConstructStorageMeshSubpart_Class();
};

// Default constructor for ConstructStorageMeshSubpart_Class that leaves the inherited hkReferencedObject and the six hkArray<int> members at their default-initialized state.
// @fnv 0x00d4bbb0
// src: GUESS 0x00d4bbb0 (confidence: medium)
ConstructStorageMeshSubpart_Class::ConstructStorageMeshSubpart_Class()
{}

// sub ecx,0x10; jmp target  ==  MSVC adjustor thunk for a virtual inherited through a second base.
struct Derived : hkpShape, hkpShapeContainer
{
    Derived();
// @fnv 0x00d4bdf0
// src: EXE 0x00d4bdf0
    virtual void vf06();
};

Derived::Derived() : hkpShape(HK_SHAPE_INVALID)
{}

void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);
void __cdecl hkArrayUtil__reserve(void* mem, void* array, int numElem, int sizeElem);
extern float g_vZero_01267e30;
struct SubpartFlags480
{
    int vertices, stride, numVertices, indices;
    unsigned char indexType, materialIndexType;
    unsigned short flags;
};

// src: HAVOK_LIB 0x00d4b390
static __declspec(noinline) int __cdecl storageMeshShape_numIndices(int a, int n)
{
    switch (a)
    {
    case 1:
        return n + 2;
    case 2:
        return 2 * n + 1;
    default:
        return 3 * n;
    }
}

template <class T> __forceinline void hkArrayUtil::construct(T*, int, hkTypeIsPod)
{}

template <class T> __forceinline void hkArrayUtil::constructWithCopy(T* dest, int count, const T& value, hkTypeIsPod)
{
    for (int j = 0; j < count; ++j)
        dest[j] = value;
}

template <class T> __forceinline void hkArrayBase<T>::GrowArrayCapacity(hkMemoryAllocator& heap, int needed)
{
    int capacity = getCapacity();
    if (capacity < needed)
    {
        int doubled = 2 * capacity;
        int result = needed < doubled ? doubled : needed;
        hkArrayUtil__reserve(&heap, this, result, sizeof(T));
    }
}

template <class T> __forceinline T* hkArrayBase<T>::_expandBy(hkMemoryAllocator& heap, int count)
{
    int oldSize = m_iElementCount;
    GrowArrayCapacity(heap, m_iElementCount + count);
    hkArrayUtil::construct(m_data + m_iElementCount, count, hkTypeIsPod());
    m_iElementCount += count;
    return m_data + oldSize;
}

template <class T> __forceinline void hkArrayBase<T>::_pushBack(hkMemoryAllocator& heap, const T& value)
{
    if (m_iElementCount == getCapacity())
        ResizeAudioStream(&heap, this, sizeof(T));
    hkArrayUtil::constructWithCopy(m_data + m_iElementCount, 1, value, hkTypeIsPod());
    m_iElementCount++;
}

template <class Arr> __forceinline void GrowIfFull480(Arr& arr, int elemSize)
{
    hkMemoryRouter& router = hkMemoryRouter_getInstance();
    if (arr.m_iElementCount == (arr.m_iCapacityState & 0x3fffffff))
        ResizeAudioStream(router.m_heap, &arr, elemSize);
}
__forceinline hkpMeshShapeSubpartD4B* ExpandInit480(hkArray<hkpMeshShapeSubpartD4B>& arr)
{
    GrowIfFull480(arr, 0x38);
    hkpMeshShapeSubpartD4B* e = &arr.m_data[arr.m_iElementCount];
    if (e)
    {
        ((SubpartFlags480*)e)->materialIndexType = 1;
        e->unk24 = 0;
        e->unk2C = 0;
        e->unk30 = 1;
        e->unk28 = 0;
        e->unk20 = 0;
        e->unk34 = -1;
        e->unk18 = 0;
    }
    return &arr.m_data[arr.m_iElementCount++];
}

struct Storage480 : hkReferencedObject
{
    hkArray<float> verts;
    hkArray<unsigned short> idx16;
    hkArray<int> idx32;
    hkArray<unsigned char> mat8;
    hkArray<int> extra;
    hkArray<unsigned short> mat16;
    Storage480* ConstructStorageMeshSubpart_Class();
};

// Copies a mesh subpart's vertex, index, material, and extra data into owned storage arrays and updates the subpart's pointers and strides.
// @fnv 0x00d4b480
// src: XBOX_RETAIL_PDB 0x00d4b480
// pdb: hkpStorageMeshShape::addSubpart | hkpStorageMeshShape.obj | retail, upstream name already matches, high
// pdb params: partIn
// pdb locals: assertBuf, ostr
void hkpStorageMeshShape::hkpStorageMeshShape_addSubpart(const hkpMeshShapeSubpartD4B& partIn) throw()
{
    hkpMeshShapeSubpartD4B* pSubpart = ExpandInit480(m_kSubparts);

    Storage480* storage = (Storage480*)hkMemoryRouter_getInstance().heap().blockAlloc(0x50);
    storage->m_memSizeAndFlags = 0x50;
    storage = storage->ConstructStorageMeshSubpart_Class();

    hkArray<Storage480*>& arr60 = (hkArray<Storage480*>&)static_cast<ConstructStorageMeshFromMesh_Class*>(this)->m_60;
    arr60.pushBack(storage);
    storage = arr60.m_data[arr60.m_iElementCount - 1];
    int numFloats = partIn.unk08 * 3;

    {
        hkArray<float>& verts = storage->verts;
        float* dst = verts.expandBy(numFloats);
        const float* src = (const float*)partIn.unk00;
        for (int i = 0; i < partIn.unk08; i++)
        {
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            dst += 3;
            src = (const float*)((const char*)src + partIn.unk04);
        }
        pSubpart->unk00 = (int)verts.m_data;
        pSubpart->unk04 = 12;
        pSubpart->unk08 = partIn.unk08;
    }

    int idxDst;
    if (((const SubpartFlags480*)&partIn)->indexType == 1)
    {
        int a = (int)((unsigned int)partIn.unk14 >> 1);
        int iClamped = a;
        if (iClamped > 2)
            iClamped = 3;
        pSubpart->unk14 = iClamped + iClamped;
        int numIndices = storageMeshShape_numIndices(a, partIn.unk1C);
        hkArray<unsigned short>& arr = storage->idx16;
        unsigned short* dst = arr.expandBy(numIndices);
        idxDst = (int)dst;
        const unsigned short* src = (const unsigned short*)partIn.unk0C;
        for (int i = 0; i < partIn.unk1C; i++)
        {
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            dst = (unsigned short*)((char*)dst + pSubpart->unk14);
            src = (const unsigned short*)((const char*)src + partIn.unk14);
        }
    }
    else
    {
        int a = (int)((unsigned int)partIn.unk14 >> 2);
        int iClamped = a;
        if (iClamped > 2)
            iClamped = 3;
        pSubpart->unk14 = (iClamped << 2);
        int numIndices = storageMeshShape_numIndices(a, partIn.unk1C);
        hkArray<int>& arr = storage->idx32;
        int* dst = arr.expandBy(numIndices);
        idxDst = (int)dst;
        const int* src = (const int*)partIn.unk0C;
        for (int i = 0; i < partIn.unk1C; i++)
        {
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            dst = (int*)((char*)dst + pSubpart->unk14);
            src = (const int*)((const char*)src + partIn.unk14);
        }
    }

    ((SubpartFlags480*)pSubpart)->indexType = ((const SubpartFlags480*)&partIn)->indexType;
    pSubpart->unk1C = partIn.unk1C;
    pSubpart->unk18 = partIn.unk18;
    pSubpart->unk0C = idxDst;
    ((SubpartFlags480*)pSubpart)->materialIndexType = ((const SubpartFlags480*)&partIn)->materialIndexType;

    const void* materialIndices = (const void*)partIn.unk20;
    if (materialIndices != 0)
    {
        if (((const SubpartFlags480*)&partIn)->materialIndexType == 1)
        {

            if (partIn.unk24 == 0)
            {
                storage->mat8.pushBack(*(const unsigned char*)materialIndices);
                pSubpart->unk20 = (int)&storage->mat8.back();
            }
            else
            {
                unsigned char* dst = storage->mat8.expandBy(partIn.unk1C);
                pSubpart->unk20 = (int)dst;
                const unsigned char* src = (const unsigned char*)partIn.unk20;
                for (int i = 0; i < partIn.unk1C; i++)
                {
                    dst[i] = src[0];
                    src += partIn.unk24;
                }
            }
        }
        else
        {
            hkArray<unsigned short>& arr = storage->mat16;
            if (partIn.unk24 == 0)
            {
                arr.pushBack(*(const unsigned short*)materialIndices);
                pSubpart->unk20 = (int)(arr.m_data + arr.m_iElementCount - 1);
            }
            else
            {
                unsigned short* dst = arr.expandBy(partIn.unk1C);
                pSubpart->unk20 = (int)dst;
                const unsigned short* src = (const unsigned short*)partIn.unk20;
                for (int i = 0; i < partIn.unk1C; i++)
                {
                    dst[i] = src[0];
                    src = (const unsigned short*)((const char*)src + partIn.unk24);
                }
            }
        }
        int matStride = partIn.unk24;
        pSubpart->unk24 = matStride;
        if (matStride != 0)
        {
            switch ((signed char)((SubpartFlags480*)pSubpart)->materialIndexType)
            {
            case 1:
                pSubpart->unk24 = 1;
                break;
            case 2:
                pSubpart->unk24 = 2;
                break;
            }
        }
    }
    else
    {
        pSubpart->unk20 = 0;
        pSubpart->unk24 = 0;
    }

    if (pSubpart->unk20 != 0)
    {
        hkArray<int>& arr = storage->extra;
        if (partIn.unk2C == 0)
        {
            const int* pExtraSrc = (const int*)partIn.unk28;
            arr.pushBack(*pExtraSrc);
            pSubpart->unk2C = 0;
            pSubpart->unk30 = 1;
        }
        else
        {
            int* dst = arr.expandBy(partIn.unk30);
            const int* pExtraSrc = (const int*)partIn.unk28;
            for (int i = 0; i < partIn.unk30; i++)
            {
                dst[i] = pExtraSrc[0];
                pExtraSrc = (const int*)((const char*)pExtraSrc + partIn.unk2C);
            }
            pSubpart->unk2C = 4;
            pSubpart->unk30 = partIn.unk30;
        }
        pSubpart->unk28 = (int)arr.m_data;
    }
    else
    {
        pSubpart->unk30 = 1;
        pSubpart->unk28 = (int)&g_vZero_01267e30;
        pSubpart->unk2C = 0;
        pSubpart->unk20 = (int)&g_vZero_01267e30;
    }
    pSubpart->unk34 = partIn.unk34;
}

namespace fnv_ConstructStorageMeshOnLoad {

struct hkpMeshSubpartD4B
{
    const float* m_pMaterialIndexBase;
    int m_iTriangleIndexStride;
    int m_iStridedVertexCount;
    const void* m_pMaterialDataBase;
    unsigned char m_ucIndexStridingType;
    unsigned char m_iMaterialIndexType;
    short unk12;
    int m_iMaterialStriding;
    int m_bFlipAlternateTriangles;
    int m_iTriangleCount;
    const void* m_pVertexBase;
    int m_iVertexStriding;
    const void* m_pIndexBase;
    int m_iNumTriangles;
    int m_iIndexStriding;
    int m_iTriangleOffset;
};

class FinishLoadMesh_Class : public hkpShapeCollection
{
  public:
    virtual ~FinishLoadMesh_Class();
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    hkArray<hkpMeshSubpartD4B> m_kSubparts;

    FinishLoadMesh_Class(FinishingFlag flag);
};

struct hkpSubpartStorageD4B : hkReferencedObject
{
    hkArray<float> m_kVertices;
    hkArray<unsigned short> m_kIndices16;
    hkArray<unsigned int> m_kIndices32;
    hkArray<unsigned char> m_kMaterialIndices8;
    hkArray<unsigned int> m_kMaterials;
    hkArray<unsigned short> m_kMaterialIndices16;
};

class ConstructStorageMeshOnLoad_Class : public FinishLoadMesh_Class
{
  public:
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    hkArray<hkpSubpartStorageD4B*> m_kStorage;

    ConstructStorageMeshOnLoad_Class(FinishingFlag flag);
    virtual ~ConstructStorageMeshOnLoad_Class();
};

// Constructor: calls the base constructor and, if flag.m_bFinishing is set, points each subpart's data fields at the begin of the matching storage arrays.
// @fnv 0x00d4ba30
// src: GUESS 0x00d4ba30 (confidence: high)
// pdb: hkpStorageMeshShape::hkpStorageMeshShape | hkpStorageMeshShape.obj | retail, object-file run extension, low
// pdb params: radius, numbits
ConstructStorageMeshOnLoad_Class::ConstructStorageMeshOnLoad_Class(FinishingFlag flag) : FinishLoadMesh_Class(flag), m_kStorage(flag)
{
    if (flag.m_bFinishing)
    {
        for (int i = 0; i < m_kSubparts.GetLogicalSize(); i++)
        {
            hkpMeshSubpartD4B& part = m_kSubparts[i];
            hkpSubpartStorageD4B& storage = *m_kStorage[i];
            part.m_pMaterialIndexBase = storage.m_kVertices.begin();
            if (part.m_ucIndexStridingType == 1)
                part.m_pMaterialDataBase = storage.m_kIndices16.begin();
            else
                part.m_pMaterialDataBase = storage.m_kIndices32.begin();
            if (part.m_iMaterialIndexType == 1)
                part.m_pVertexBase = storage.m_kMaterialIndices8.begin();
            else
                part.m_pVertexBase = storage.m_kMaterialIndices16.begin();
            part.m_pIndexBase = storage.m_kMaterials.begin();
        }
    }
}
}  // namespace fnv_ConstructStorageMeshOnLoad

namespace fnv_DestroyMeshShape {

namespace hkD4BD {

struct TriangleD4BD
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C;
    int unk30, unk34;
};
}

// Concrete collection interface for the mesh owner; all layout comes from the shared base.
class MeshShapeCollectionD4BD : public hkpShapeCollection
{
  public:
    virtual void CalculateAabb(const hkTransform&, hkReal, hkAabb&) const;
    virtual hkBool IntersectRayWithShape(const ShapeRayCastQuery&, ShapeRayCastOutput&) const;
    virtual void CastRayWithCollector(const ShapeRayCastQuery&, const hkpCdBody&, hkpRayHitCollector&) const;
    virtual hkpShapeKey GetFirstKey() const;
    virtual hkpShapeKey GetNextShapeKey(hkpShapeKey) const;
    virtual const hkpShape* GetShapeForKey(hkpShapeKey, hkpShapeBuffer&) const;
};

class DestroyMeshShape_Class
{
  public:
    ~DestroyMeshShape_Class() throw();

    MeshShapeCollectionD4BD m_kCollection;
    int unk18, unk1C, unk20, unk24, unk28, unk2C, unk30;
    hkArray<hkD4BD::TriangleD4BD> m_kTriangles;
    hkArray<unsigned short> m_kMaterialIndices;
};

// Destructor for a triangle collection object that owns a shape collection, a triangle array, and a material index array.
// @fnv 0x00d4bd60
// src: GUESS 0x00d4bd60 (confidence: high)
// pdb: hkpMeshShape::~hkpMeshShape | hkpStorageMeshShape.obj | retail, object-file run extension, low
DestroyMeshShape_Class::~DestroyMeshShape_Class() throw()
{}
}  // namespace fnv_DestroyMeshShape

namespace fnv_copy {
template <typename T> static __forceinline void CopyElements(T* dest, const T* src, int count)
{
    for (int index = 0; index < count; ++index)
        dest[index] = src[index];
}

struct hkpPhysicsSystemWithContacts : hkpShapeCollection
{
    int m_reserved18;
    int m_reserved1c;
    float m_scalingX, m_scalingY, m_scalingZ, m_scalingW;
    int m_iNumBitsForSubpartIndex;
    void* m_subpartsData;
    int m_subpartsSize;
    int m_subpartsCapacity;
    void* m_weldingInfoData;
    int* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    void CopyPhysicsSystem(const hkpPhysicsSystemWithContacts& source);
    void hkpPhysicsSystemWithContacts_copy(const hkpPhysicsSystemWithContacts& toCopy);
};
// Calls CopyPhysicsSystem(source), then copies source's int array into this, reallocating through the thread allocator when capacity is smaller.
// @fnv 0x00dcebd0
// src: XBOX_RETAIL_PDB 0x00dcebd0
// pdb: hkpPhysicsSystemWithContacts::copy | hkpPhysicsSystemWithContacts.obj | retail, upstream name already matches, high
// pdb params: toCopy
void hkpPhysicsSystemWithContacts::hkpPhysicsSystemWithContacts_copy(const hkpPhysicsSystemWithContacts& toCopy)
{
    CopyPhysicsSystem(toCopy);
    hkMemoryAllocator* allocator = hkMemoryRouter_getInstance().m_heap;
    int capacity = m_iCapacityState & 0x3fffffff;
    if (capacity < toCopy.m_iElementCount)
    {
        if ((m_iCapacityState & 0x80000000u) == 0)
        {
            allocator->bufFree(m_data, capacity * sizeof(int));
        }
        int bytes = toCopy.m_iElementCount * sizeof(int);
        m_data = static_cast<int*>(allocator->bufAlloc(bytes));
        m_iCapacityState = bytes / 4;
    }
    m_iElementCount = toCopy.m_iElementCount;
    CopyElements(m_data, toCopy.m_data, m_iElementCount);
}
}  // namespace fnv_copy
