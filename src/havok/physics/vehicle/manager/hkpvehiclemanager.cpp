#include "../../../../../include/hkArray.h"

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/vehicle/manager/hkpvehiclemanager.cpp

class hkpKeyframedRigidMotion_View // src: XBOX_RETAIL_PDB 0x82a029f0 (old: FUN_00d1df70)
{
  public:
    void removeReference();
};

class RefPtrArray
{
    int m_iWordAt00;
    int m_iWordAt04;
    hkpKeyframedRigidMotion_View** m_items;
    int m_uiItemCount;

  public:
    void Remove(hkpKeyframedRigidMotion_View* pObj);
};

// Finds pObj in m_items, removes it by moving the last element into its slot, decrements the count and releases a reference to pObj.
// @fnv 0x00e426b0
// pdb: hkpVehicleManager::removeVehicle | hkpVehicleManager.obj | debug, vtable slot, medium
// pdb params: vehicle
// pdb locals: assertBuf, ostr
void RefPtrArray::Remove(hkpKeyframedRigidMotion_View* pObj)
{
    int count = m_uiItemCount;
    int idx = 0;
    if (count > 0)
    {
        hkpKeyframedRigidMotion_View** ppItem = m_items;
        for (; idx < count; idx++, ppItem++)
        {
            if (*ppItem == pObj)
                goto found;
        }
    }
    idx = -1;
found:
    int& rCount = m_uiItemCount;
    --rCount;
    int newCount = rCount;
    if (newCount != idx)
    {
        m_items[idx] = m_items[newCount];
    }
    pObj->removeReference();
}

struct E426F0Allocator;

struct E426F0MemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    E426F0Allocator* m_pStreamAllocator;

    E426F0Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

extern "C" E426F0MemoryRouter& __cdecl hkMemoryRouter_getInstance();
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);

struct hkReferencedObject_View21 // src: XBOX_RETAIL_PDB 0x8295efd0 (old: E426F0Object)
{
    void RetainReference() const;
};

static __forceinline void E426F0ObjectArray_construct(hkReferencedObject_View21** p, int n, hkReferencedObject_View21* const& e)
{
        for (int i = 0; i < n; i++)
            p[i] = e;
    }

static __forceinline void E426F0ObjectArray_AddBack(hkArrayBase<hkReferencedObject_View21*>& self, hkReferencedObject_View21* const& e)
{
        E426F0Allocator& alloc = hkMemoryRouter_getInstance().heap();
        if (self.m_iElementCount == self.getCapacity())
            ResizeAudioStream(&alloc, (&self), sizeof(hkReferencedObject_View21*));
        E426F0ObjectArray_construct(self.m_data + self.m_iElementCount, 1, e);
        self.m_iElementCount++;
    }

struct hkpVehicleManager_View // src: XBOX_RETAIL_PDB 0x82b57f28 (old: E426F0Container)
{
    int unk00;
    int unk04;
    hkArrayBase<hkReferencedObject_View21*> m_kTrackedObjects;

    void AddObject(hkReferencedObject_View21* vehicle);
};

// @fnv 0x00e426f0
// pdb: hkpVehicleManager::addVehicle | hkpVehicleManager.obj | retail, vtable slot, high
// pdb params: vehicle
// pdb locals: assertBuf, ostr
void hkpVehicleManager_View::AddObject(hkReferencedObject_View21* vehicle)
{
    vehicle->RetainReference();
    E426F0ObjectArray_AddBack(m_kTrackedObjects, vehicle);
}

namespace fnv_00e42740 {
struct E42740Allocator
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void ReturnMemory(void* p, int numBytes);
};

struct E42740MemoryRouter
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    E42740Allocator* m_pStreamAllocator;

    E42740Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

extern "C" E42740MemoryRouter& __cdecl hkMemoryRouter_getInstance();

class hkReferencedObject_View22 // src: XBOX_RETAIL_PDB 0x8295f080 (old: E42740ReferencedObject)
{
  public:
    virtual ~hkReferencedObject_View22() throw()
    {}

    void removeReference() const;

    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};

static __forceinline void E42740ObjectArray_destroy(hkArrayBase<hkReferencedObject_View22*>& self)
{
        E42740Allocator& alloc = hkMemoryRouter_getInstance().heap();
        self.m_iElementCount = 0;
        if ((self.m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(self.m_data, (self.m_iCapacityState & 0x3fffffff) * sizeof(hkReferencedObject_View22*));
        self.m_data = 0;
        self.m_iCapacityState = 0x80000000;
    }

struct E42740ObjectArrayPolicy
{
    static __forceinline void destroy(hkArrayBase<hkReferencedObject_View22*>& self) { E42740ObjectArray_destroy(self); }
};

class hkpVehicleManager_View4 : public hkReferencedObject_View22 // src: XBOX_RETAIL_PDB 0x82b57fb0 (old: FUN_00e42740)
{
  public:
    virtual ~hkpVehicleManager_View4() throw();

    hkArray<hkReferencedObject_View22*, E42740ObjectArrayPolicy> m_kTrackedObjects;
};

// Destructor releases the reference held on each object in the array before the array is destroyed.
// @fnv 0x00e42740
// src: XBOX_RETAIL_PDB 0x82b57fb0
// pdb: hkpVehicleManager::~hkpVehicleManager | hkpVehicleManager.obj | retail, object-file gap fill, high
hkpVehicleManager_View4::~hkpVehicleManager_View4() throw()
{
    int numObjects = m_kTrackedObjects.m_iElementCount;
    for (int i = 0; i < numObjects; i++)
        m_kTrackedObjects.m_data[i]->removeReference();
}
}  // namespace fnv_00e42740

struct E426F0Allocator
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void Free(void* p, unsigned int size);
};

void __cdecl hkArrayUtil__reserve(E426F0Allocator* mem, void* array, unsigned int numElem, unsigned int sizeElem);

struct ParamObj
{
    int unk00;
    int unk04;
    float m_08;
};

struct SubObj
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    unsigned char m_20;
};

struct ObjBase
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10(float f, void* item, void* buf);
};

struct ItemRec
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    SubObj* m_1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    ObjBase* m_3c;

    void hkpVehicleInstance_updateBeforeCollisionDetection();
    void hkpVehicleInstance_stepVehicleUsingWheelCollideOutput(ParamObj* p, void* cdInfo);
};

struct LocalArray
{
    void* m_data;
    int m_iElementCount;
    int m_iCapacityState;
    void* m_initialBuffer;
};

struct hkpVehicleManager_View5 // src: XBOX_RETAIL_PDB 0x82b58050 (old: FUN_00e427b0_cls)
{
    int unk00;
    int unk04;
    ItemRec** m_items;
    int m_uiItemCount;

    void ProcessItems(ParamObj* stepInfo);
};

// Iterates m_items, resizing a temporary buffer to each item's m_1c->m_20, calls sub_e37940, v10 and sub_e39030, then frees the buffer.
// @fnv 0x00e427b0
// pdb: hkpVehicleManager::stepVehicles | hkpVehicleManager.obj | retail, vtable slot, high
// pdb params: stepInfo
// pdb locals: cdInfo
void hkpVehicleManager_View5::ProcessItems(ParamObj* stepInfo)
{
    LocalArray buffer;
    buffer.m_data = 0;
    buffer.m_iElementCount = 0;
    buffer.m_iCapacityState = 0x80000000;
    E426F0MemoryRouter& router = hkMemoryRouter_getInstance();
    void* initial = (void*)router.unk00;
    router.unk00 += 0x600;
    buffer.m_data = initial;
    buffer.m_iCapacityState = 0x80000010;
    buffer.m_initialBuffer = initial;
    int count = m_uiItemCount;

    if (count > 0)
    {
        int i = 0;
        do
        {
            ItemRec* item = m_items[i];
            int flag = item->m_1c->m_20;
            E426F0MemoryRouter& h2 = hkMemoryRouter_getInstance();
            E426F0Allocator* pAllocator = h2.m_pStreamAllocator;
            int cap = buffer.m_iCapacityState & 0x3fffffff;
            if (cap < flag)
            {
                int iNewCapacity = cap * 2;
                if (flag >= iNewCapacity)
                {
                    iNewCapacity = flag;
                }
                hkArrayUtil__reserve(pAllocator, &buffer, iNewCapacity, 0x60);
            }
            buffer.m_iElementCount = flag;
            item->hkpVehicleInstance_updateBeforeCollisionDetection();
            ObjBase* pObj = item->m_3c;
            pObj->v10(stepInfo->m_08, item, buffer.m_data);
            item->hkpVehicleInstance_stepVehicleUsingWheelCollideOutput(stepInfo, buffer.m_data);
            i++;
        } while (i < count);
    }
    if (buffer.m_initialBuffer == buffer.m_data)
    {
        buffer.m_iElementCount = 0;
    }
    void* last = buffer.m_initialBuffer;
    E426F0MemoryRouter& h3 = hkMemoryRouter_getInstance();
    h3.unk00 = (int)last;
    E426F0MemoryRouter& h4 = hkMemoryRouter_getInstance();
    E426F0Allocator* alloc = h4.m_pStreamAllocator;
    unsigned int flags = buffer.m_iCapacityState;
    buffer.m_iElementCount = 0;
    if ((flags & 0x80000000) == 0)
    {
        alloc->Free(buffer.m_data, (flags & 0x3fffffff) * 0x60);
    }
}


template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
    A::destroy(*this);
}
