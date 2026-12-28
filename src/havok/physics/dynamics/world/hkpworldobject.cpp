
// src/havok/physics/dynamics/world/hkpworldobject.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/world/hkpworldobject.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/FinishingFlag.h"
#include "../../../../../include/hkArray.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkMultiThreadCheck.h"
#include "../../../../../include/hkReferencedObject.h"
#include "../../../../../include/hkStreamWriter.h"
#include "../../../../../include/hkStringPtr.h"
#include "../../../../../include/hkpCdBody.h"
#include "../../../../../include/hkpCollidable.h"
#include "../../../../../include/hkpCollidableBoundingVolumeData.h"
#include "../../../../../include/hkpLinkedCollidable.h"
#include "../../../../../include/hkpTypedBroadPhaseHandle.h"
#include "../../../../../include/hkpWorldObject.h"

// @fnv 0x00cd2930
// src: XBOX_DEBUG_PDB 0x00cd2930
// pdb: hkpWorldObject::setShape | hkpWorldObject.obj | debug, upstream name already matches, high
// pdb params: shape
// pdb locals: assertBuf, ostr
int __stdcall hkpWorldObject_setShape(int shape)
{
    return 1;
}

// The router getter at 0x00c85750 is shared as hkMemoryRouter::GetMonitorStream.

inline hkMemoryAllocator& hkContainerHeapAllocator::get(const void*)
{
    return hkMemoryRouter::getInstance().heap();
}

// m_kProperties has 16-byte records: key at +0, padding at +4, and an 8-byte value at +8.
struct WorldObjectProperty
{
    void* m_key;
    int unk04;
    struct Value
    {
        int m_kPointA;
        int m_kPointB;
    };
    Value m_uiFilterValue;
};

template <class T>
__forceinline T& hkArrayBase<T>::_expandOne(hkMemoryAllocator& alloc)
{
    if (m_iElementCount == getCapacity())
        hkArrayUtil::_reserveMore(alloc, this, sizeof(T));
    return m_data[m_iElementCount++];
}

// Local helper methods absent from the shared world-object interface.
struct FNVWorldObject : hkpWorldObject
{
    void AddEntry(void* key, WorldObjectProperty::Value v);
    void WriteToStream(hkStreamWriter* collector, int cls);
};

// Returns if the property key already exists; otherwise appends an entry storing the key and value.
// @fnv 0x00cd2be0
// src: XBOX_RETAIL_PDB 0x00cd2be0
// pdb: hkpWorldObject::addProperty | hkpWorldObject.obj | retail, call graph, high
// pdb params: key, value
// pdb locals: assertBuf, ostr
void FNVWorldObject::AddEntry(void* key, WorldObjectProperty::Value v)
{
    for (int i = 0; i < m_properties.m_iElementCount; i++)
    {
        if (reinterpret_cast<WorldObjectProperty*>(m_properties.m_data)[i].m_key == key)
            return;
    }
    WorldObjectProperty& e = reinterpret_cast<hkArray<WorldObjectProperty>&>(m_properties).expandOne();
    e.m_uiFilterValue = v;
    e.m_key = key;
}

extern char str_Shape;
extern char str_CollAgtPtr;
extern char str_Properties;
extern char str_ChildShapeAabbs;
void* __cdecl hkStatisticsCollector_getAllocatedSize(void* p, int size);

// The serialization mode byte is not declared by the shared writer interface.
static inline unsigned char includesOwnedAllocations(const hkStreamWriter* writer)
{
    return reinterpret_cast<const unsigned char*>(writer)[0x10];
}

// Writes collision shape, collision entries, properties, and bounding volume child shape data to the stream writer.
// @fnv 0x00cd2b00
// src: XBOX_RETAIL_PDB 0x00cd2b00
// pdb: hkpWorldObject::calcContentStatistics | hkpWorldObject.obj | retail, string-set bridge, high
// pdb params: collector, cls
void FNVWorldObject::WriteToStream(hkStreamWriter* collector, int cls)
{
    collector->WriteField(&str_Shape, m_kCollidable.m_pCollisionShape, 0);

    hkArray<char>& collisionEntries = m_kCollidable.m_collisionEntries;
    int entryCap = collisionEntries.m_iCapacityState;
    if ((entryCap & 0x80000000) == 0 || includesOwnedAllocations(collector))
    {
        void* entryData = collisionEntries.m_data;
        void* copy = hkStatisticsCollector_getAllocatedSize(entryData, (entryCap & 0x3fffffff) * 8);
        collector->WriteArray(3, &str_CollAgtPtr, collisionEntries.m_data, collisionEntries.m_iElementCount * 8, copy);
    }

    int propCap = m_properties.m_iCapacityState;
    if ((propCap & 0x80000000) == 0 || includesOwnedAllocations(collector))
    {
        void* propData = m_properties.m_data;
        void* copy = hkStatisticsCollector_getAllocatedSize(propData, (propCap & 0x3fffffff) * 16);
        collector->WriteArray(3, &str_Properties, m_properties.m_data, m_properties.m_iElementCount * 16, copy);
    }

    hkpCollidableBoundingVolumeData& bounds = m_kCollidable.m_boundingVolumeData;
    void* firstChild = bounds.m_pChildShapeAabbs;
    if (firstChild)
    {
        collector->hkStatisticsCollector_addNormalChunk(&str_ChildShapeAabbs, firstChild, (unsigned int)bounds.m_uiCapacityChildShapeAabbs * 32, 0);
        collector->hkStatisticsCollector_addNormalChunk(&str_ChildShapeAabbs, bounds.m_pChildShapeKeys,
                                 (unsigned int)bounds.m_uiCapacityChildShapeAabbs * 4, 0);
    }
}

// These small constructor bodies remain here so callers retain the game's inlining.


inline void hkpTypedBroadPhaseHandle::SetOwnerPointer(void* owner)
{
    m_ownerOffset = (signed char)((char*)owner - (char*)this);
}

inline void hkpCollidableBoundingVolumeData::invalidate()
{
    m_kMinimumCorner[0] = 1;
    m_kMaximumCorner[0] = 0;
}

inline void hkpCollidable::SetOwnerPointer(void* owner)
{
    m_ownerOffset = (signed char)((char*)owner - (char*)this);
}

inline hkpLinkedCollidable::hkpLinkedCollidable(const void* shape, const void* motionState, int type)
    : hkpCollidable(shape, motionState, type)
{
}

inline hkMultiThreadCheck::hkMultiThreadCheck()
{
    m_threadId = 0xfffffff1;
    m_markCount = 0x8000;
}

// The shared constructors still use an incomplete flag type; initialize their shared members here.
// hkpentity.cpp binds the same FinishingFlag helper signature to 0x00cd2c50.
extern const void* worldObjectVtable[];

// The shared string interface's finishing constructor has the same thiscall ABI.
struct StringPtrFinish : hkStringPtr
{
    void Finish(FinishingFlag flag);
};

inline void finishLinkedCollidable(hkpLinkedCollidable& collidable, FinishingFlag flag)
{
    if (flag.m_bFinishing)
    {
        hkpCollidableBoundingVolumeData& bounds = collidable.m_boundingVolumeData;
        bounds.m_uiNumChildShapeAabbs = 0;
        bounds.m_uiCapacityChildShapeAabbs = 0;
        bounds.m_pChildShapeAabbs = 0;
        bounds.m_pChildShapeKeys = 0;
        bounds.invalidate();
        collidable.m_broadPhaseHandle.SetOwnerPointer(&collidable);
    }
    collidable.m_collisionEntries.m_data = 0;
    collidable.m_collisionEntries.m_iElementCount = 0;
    collidable.m_collisionEntries.m_iCapacityState = 0x80000000;
}

// Constructs hkpWorldObject and, when finishing a load, sets the collidable's owner pointer to this object.
// @fnv 0x00cd2c50
// src: XBOX_RETAIL_PDB 0x00cd2c50
// pdb: hkpWorldObject::hkpWorldObject | hkpWorldObject.obj | retail, object-file gap fill, high
// pdb params: flag
hkpWorldObject* __fastcall hkpWorldObject_ctor(hkpWorldObject* self, int, FinishingFlag flag)
{
    hkpWorldObject* volatile result = self;
    *reinterpret_cast<const void***>(self) = worldObjectVtable;
    hkpLinkedCollidable* collidable = &self->m_kCollidable;
    finishLinkedCollidable(*collidable, flag);
    self->m_multiThreadCheck.m_threadId = 0xfffffff1;
    self->m_multiThreadCheck.m_markCount = 0x8000;
    reinterpret_cast<StringPtrFinish*>(&self->m_name)->Finish(flag);
    hkpWorldObject* object = result;
    if (flag.m_bFinishing)
        collidable->SetOwnerPointer(object);
    return object;
}

// Initializes members, sets the collidable's owner pointer, and retains shape when it is non-null.
// @fnv 0x00cd2ce0
// src: XBOX_RETAIL_PDB 0x00cd2ce0
// pdb: hkpWorldObject::hkpWorldObject | hkpWorldObject.obj | retail, call graph (shared callers), high
// pdb params: flag
hkpWorldObject::hkpWorldObject(const void* shape, int type)
    : m_world(0), m_userData(0), m_kCollidable(shape, 0, type),
      m_aiData(0),
      m_treeData(reinterpret_cast<void*>(-1))
{
    m_kCollidable.SetOwnerPointer(this);
    if (shape)
        ((hkReferencedObject*)shape)->addReference();
}
