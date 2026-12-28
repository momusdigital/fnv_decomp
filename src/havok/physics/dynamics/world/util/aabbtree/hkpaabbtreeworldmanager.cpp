
// src/havok/physics/dynamics/world/util/aabbtree/hkpaabbtreeworldmanager.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/world/util/aabbtree/hkpaabbtreeworldmanager.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkBool.h"
#include "../../../../../../../include/hkResult.h"
#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkpBroadPhaseCastCollector.h"
#include "../../../../../../../include/hkpCollidableCollidableFilter.h"
#include "../../../../../../../include/hkpCollidable.h"
#include "../../../../../../../include/hkpCollisionFilter.h"
#include "../../../../../../../include/hkpEntity.h"
#include "../../../../../../../include/hkpRayCollidableFilter.h"
#include "../../../../../../../include/hkpRayShapeCollectionFilter.h"
#include "../../../../../../../include/hkpShapeCollectionFilter.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/BSAudio.h"
#include "../../../../../../../include/hkMonitorStream.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/hkArray.h"
#include "../../../../../../../include/hkBaseObject.h"
#include "../../../../../../../include/hkKdTreeCastCollector.h"
#include "../../../../../../../include/hkReferencedObject.h"
#include "../../../../../../../include/hkpWorldPostSimulationListener.h"
#include "../../../../../../../include/hkpSimulationIsland.h"
#include "../../../../../../../include/hkpWorld.h"
#include "../../../../../../../include/hkpWorldRayCastOutput.h"
#include "../../../../../../../include/hkVector4.h"

inline void* operator new(unsigned int, void* location) { return location; }

template <class T>
inline T& heap(hkMemoryRouter& router)
{
    return *reinterpret_cast<T*>(router.m_heap);
}

// Preserve the original inline base teardown in this unit.
inline hkpBroadPhaseCastCollector::~hkpBroadPhaseCastCollector() {}
inline hkKdTreeCastCollector::~hkKdTreeCastCollector() {}
inline hkpWorldPostSimulationListener::~hkpWorldPostSimulationListener() throw() {}

extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();

inline hkMemoryAllocator& hkContainerHeapAllocator::get(const void*)
{
    return heap<hkMemoryAllocator>(hkMemoryRouter_getInstance());
}

template <class T>
__forceinline void hkArrayBase<T>::_clearAndDeallocate(hkMemoryAllocator& alloc)
{
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
        alloc.bufFree(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
    m_data = 0;
    m_iCapacityState = 0x80000000;
}

template <class T, class Allocator>
__forceinline hkArray<T, Allocator>::~hkArray() throw()
{
    clearAndDeallocate();
}

template <class T>
__forceinline void hkArrayBase<T>::removeAt(int index)
{
    m_iElementCount--;
    if (m_iElementCount != index)
        m_data[index] = m_data[m_iElementCount];
}

extern "C" void __cdecl Deallocate(void*);
struct hkpAabbTreeWorldManager_setWorkingBuffer_Class {
    void __thiscall hkpAabbTreeWorldManager_setWorkingBuffer(int a);
};

// @fnv 0x00d083a0
// src: HAVOK_LIB 0x00d083a0
void __thiscall hkpAabbTreeWorldManager_setWorkingBuffer_Class::hkpAabbTreeWorldManager_setWorkingBuffer(int aiValue)
{
    *(int*)((char*)this + 0x30) = aiValue;
    *(int*)((char*)this + 0x34) = (*(int*)((char*)this + 0x38) << 4) + aiValue;
}

void hkpAabbTreeWorldManager_gatherActiveCollidablesFromWorld(hkArray<hkpCollidable*>* collidables, int world);
void hkpAabbTreeWorldManager_gatherInactiveCollidablesFromWorld(hkArray<int*>& collidables, hkpWorld* arg);
// Clears the array size, then gathers entries with gatherActiveCollidablesFromWorld and gatherInactiveCollidablesFromWorld.
// @fnv 0x00d08ff0
// src: XBOX_RETAIL_PDB 0x00d08ff0
// pdb: hkpAabbTreeWorldManager::gatherCollidablesFromWorld | hkpAabbTreeWorldManager.obj | retail, upstream name already matches, high
// pdb params: collidables, world
void hkpAabbTreeWorldManager_gatherCollidablesFromWorld(hkArray<hkpCollidable*>* collidables, int arg)
{
    collidables->m_iElementCount = 0;
    hkpAabbTreeWorldManager_gatherActiveCollidablesFromWorld(collidables, arg);
    hkpAabbTreeWorldManager_gatherInactiveCollidablesFromWorld(*reinterpret_cast<hkArray<int*>*>(collidables), reinterpret_cast<hkpWorld*>(arg));
}

extern int hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector_v0_vtable;
void __cdecl Deallocate(void*);
struct hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector {
    int* p;
    hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector(bool b);
};
// @fnv 0x00d0a150
// src: EXE 0x00d0a150
// pdb: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::Collector::`scalar deleting destructor' | hkpAabbTreeWorldManager.obj | retail, vtable slot, high
hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector::hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector(bool abFree)
{
    p = &hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector_v0_vtable;
    if (abFree & 1) Deallocate(this);
}

extern int Collector_hkAabbTreeQueryUtils_UhkAabbTreeAabb_hkAabbTreeData_vtable;
extern int hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector_v0_vtable;
extern "C" void __cdecl Deallocate(void*);

struct Init_Class {
    int* a;
    int* b;
    int __thiscall Init(int p);
};

// Sets a and b to the addresses of two globals, frees this if p has bit 0 set, and returns this.
// @fnv 0x00d0a1a0
// pdb: hkpAabbTreeWorldLinearCaster<hkAabbTreeData::hkAabbTreeAabb16>::`scalar deleting destructor' | hkpAabbTreeWorldManager.obj | retail, vtable slot, high
int __thiscall Init_Class::Init(int aiFlags)
{
    b = &hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector_v0_vtable;
    a = &Collector_hkAabbTreeQueryUtils_UhkAabbTreeAabb_hkAabbTreeData_vtable;
    if (aiFlags & 1)
        Deallocate(this);
    return (int)this;
}

// @fnv 0x00d08390
// src: HAVOK_LIB 0x00d08390
int __fastcall hkpAabbTreeWorldManager_calcWorkingBufferSize(void* self, int, int value)
{
    *(int**)((char*)self + 0x38) = (int*)value;
    return value << 5;
}

struct HashEntryTable { void clear(); };
struct hkpAabbTreeWorldManager_setTreeIsClean_Class {
    void __thiscall hkpAabbTreeWorldManager_setTreeIsClean();
};
// @fnv 0x00d08550
// src: HAVOK_LIB 0x00d08550
void __thiscall hkpAabbTreeWorldManager_setTreeIsClean_Class::hkpAabbTreeWorldManager_setTreeIsClean()
{
    ((char*)this)[0x69] = 0;
    ((HashEntryTable*)((char*)this + 0x50))->clear();
}

struct hkpAabbTreeWorldManager_reset_Class {
    void __thiscall hkpAabbTreeWorldManager_reset();
};
// @fnv 0x00d08560
// src: HAVOK_LIB 0x00d08560
void __thiscall hkpAabbTreeWorldManager_reset_Class::hkpAabbTreeWorldManager_reset()
{
    *(int*)((char*)this + 0x48) = 0;
    *(char*)((char*)this + 0x2c) = 0;
    *(char*)((char*)this + 0x69) = 0;
}

struct queueActivated_Class {
    void __thiscall hkpAabbTreeWorldManager_queueActivated(void* c);
};

struct islandActivatedCallback_Class {
    char pad0[8];
    char m_flag8;
    char pad9[0x43];
    char m_4c;
    char m_4d;
    void __thiscall ProcessFlaggedEntries(void* island);
};

// If m_flag8 is set, sets m_4d to 1 and m_4c to 0, then iterates the entries in arg and calls queueActivated on each whose byte at offset 0x28 equals 1.
// @fnv 0x00d08a40
// src: XBOX_RETAIL_PDB 0x00d08a40
// pdb: hkpAabbTreeWorldManager::islandActivatedCallback | hkpAabbTreeWorldManager.obj | retail, vtable slot, high
// pdb params: island
void islandActivatedCallback_Class::ProcessFlaggedEntries(void* island)
{
    if (m_flag8)
    {
        int i;
        m_4d = 1;
        m_4c = 0;
        int* p = (int*)island;
        for (i = 0; i < p[0x4c/4]; i++)
        {
            char* e = (char*)((int*)p[0x48/4])[i];
            e += 0x10;
            if (e[0x18] == 1)
                ((queueActivated_Class*)((char*)this - 0x1c))->hkpAabbTreeWorldManager_queueActivated(e);
        }
    }
}

struct GetValue_Class {
    void __thiscall GetValue();
};

// @fnv 0x00d083e0
// src: XBOX_RETAIL_PDB 0x00d083e0
// pdb: hkpAabbTreeWorldManager::getNodeIdx | hkpAabbTreeWorldManager.obj | retail, upstream name already matches, high
// pdb params: collidable
void __stdcall hkpAabbTreeWorldManager_getNodeIdx(void* collidable)
{
    GetValue_Class* p = reinterpret_cast<GetValue_Class*>(
        reinterpret_cast<char*>(collidable) + reinterpret_cast<signed char*>(collidable)[0x10]);
    p->GetValue();
}

struct hkpAabbTreeWorldManager_inactiveEntityMovedCallback_Class {
    void __thiscall hkpAabbTreeWorldManager_inactiveEntityMovedCallback(void* arg);
};
// @fnv 0x00d08a90
// src: HAVOK_LIB 0x00d08a90
void hkpAabbTreeWorldManager_inactiveEntityMovedCallback_Class::hkpAabbTreeWorldManager_inactiveEntityMovedCallback(void* arg)
{
    if (((char*)this)[4]) {
        arg = (char*)arg + 0x10;
        ((char*)this)[0x49] = 1;
        ((char*)this)[0x48] = 0;
        ((queueActivated_Class*)((char*)this - 0x20))->hkpAabbTreeWorldManager_queueActivated(arg);
    }
}

struct hkpAabbTreeWorldManager_entityAddedCallback_Class {
    char pad[0x54];
    char m_54;
    char m_55;
    void __thiscall hkpAabbTreeWorldManager_entityAddedCallback(char* arg);
    void __thiscall hkpAabbTreeWorldManager_pushBackToActiveList(char* collidable);
};
// @fnv 0x00d08fb0
// src: HAVOK_LIB 0x00d08fb0
void __thiscall hkpAabbTreeWorldManager_entityAddedCallback_Class::hkpAabbTreeWorldManager_entityAddedCallback(char* arg)
{
    arg += 0x10;
    m_55 = 1;
    m_54 = 0;
    ((hkpAabbTreeWorldManager_entityAddedCallback_Class*)((char*)this - 0x14))->hkpAabbTreeWorldManager_pushBackToActiveList(arg);
}

void __cdecl hkpAabbTreeWorldManager_pushBackToActiveList(void* self, int a);
struct hkpAabbTreeWorldManager_phantomAddedCallback_Class {
    char pad[0x50];
    char m_50;
    char m_51;
    void __thiscall hkpAabbTreeWorldManager_phantomAddedCallback(int a);
    void __thiscall hkpAabbTreeWorldManager_pushBackToActiveList(int collidable);
};
// @fnv 0x00d08fd0
// src: HAVOK_LIB 0x00d08fd0
void __thiscall hkpAabbTreeWorldManager_phantomAddedCallback_Class::hkpAabbTreeWorldManager_phantomAddedCallback(int a)
{
    m_51 = 1;
    m_50 = 0;
    ((hkpAabbTreeWorldManager_phantomAddedCallback_Class*)((char*)this - 0x18))->hkpAabbTreeWorldManager_pushBackToActiveList(a + 0x10);
}

void __cdecl Deallocate(void*);
struct hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector {
    void* p;
    void* __thiscall Set(char b);
};
// @fnv 0x00d0a130
// src: EXE 0x00d0a130
// pdb: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::Collector::`scalar deleting destructor' | hkpAabbTreeWorldManager.obj | retail, vtable slot, high
void* hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector::Set(char abFree)
{
    p = &Collector_hkAabbTreeQueryUtils_UhkAabbTreeAabb_hkAabbTreeData_vtable;
    if (abFree & 1)
        Deallocate(this);
    return this;
}

// add ecx,-0x14; jmp removeObjectFromTree : override in Derived forwards to the primary base's virtual.
struct PrimaryBase
{
    virtual void hkpAabbTreeWorldManager_removeObjectFromTree();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

struct SecondaryBase
{
    virtual void HkpAabbTreeWorldManager_removeObjectFromTree_Thunk();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
    virtual void HkpAabbTreeWorldManager_removeObjectFromTree_Thunk();
};

Derived::Derived()
{
}

// @fnv 0x00d089c0
// src: GUESS 0x00d089c0 (confidence: medium)
void Derived::HkpAabbTreeWorldManager_removeObjectFromTree_Thunk()
{
    this->PrimaryBase::hkpAabbTreeWorldManager_removeObjectFromTree();
}

namespace fnv_entityDeletedCallback {
// add ecx,-0x14; jmp removeObjectFromTree : Derived's override forwards to the primary base's virtual.
struct PrimaryBase
{
    virtual void hkpAabbTreeWorldManager_removeObjectFromTree();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

struct SecondaryBase
{
    virtual void entityDeletedCallback();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
    virtual void entityDeletedCallback();
};

Derived::Derived()
{
}

// @fnv 0x00d089d0
// src: XBOX_RETAIL_PDB 0x00d089d0
void Derived::entityDeletedCallback()
{
    this->PrimaryBase::hkpAabbTreeWorldManager_removeObjectFromTree();
}
}  // namespace fnv_entityDeletedCallback

namespace fnv_phantomRemovedCallback {
struct Base {
    void __thiscall hkpAabbTreeWorldManager_removeObjectFromTree();
};

struct Derived {
    void __thiscall phantomRemovedCallback();
};

// @fnv 0x00d089e0
// src: XBOX_RETAIL_PDB 0x00d089e0
void __thiscall Derived::phantomRemovedCallback()
{
    ((Base*)((char*)this - 0x18))->hkpAabbTreeWorldManager_removeObjectFromTree();
}
}  // namespace fnv_phantomRemovedCallback

struct hkpAabbTreeWorldManager_setUpToDate_Class {
    void __thiscall hkpAabbTreeWorldManager_setUpToDate(unsigned char value);
};

// @fnv 0x00d0a1f0
// src: HAVOK_LIB 0x00d0a1f0
void __thiscall hkpAabbTreeWorldManager_setUpToDate_Class::hkpAabbTreeWorldManager_setUpToDate(unsigned char value) {
    *reinterpret_cast<unsigned char*>(reinterpret_cast<int>(this) + 0x68) = value;
}

// Empty function that takes an int argument and does nothing.
// @fnv 0x00d08380
// src: COMMUNITY 0x00d08380
void __stdcall nullsub_62(int) {
}

struct hkpWorldObject_setTreeData_Class {
    void hkpWorldObject_setTreeData(int iValue);
};

// @fnv 0x00d08400
__declspec(noinline) void __cdecl DispatchToOffsetTarget(hkpCollidable* pkObject, unsigned short usValue)
{
    reinterpret_cast<hkpWorldObject_setTreeData_Class*>(reinterpret_cast<char*>(pkObject) + pkObject->m_ownerOffset)->hkpWorldObject_setTreeData(usValue);
}


// No shared hkpWorldRayCastInput header yet; the ray endpoints and filter occupy 0x00..0x27.
// pdb: structure hkpWorldRayCastInput, size 0x30, 4 members
struct hkpWorldRayCastInput {
    hkVector4 m_from; // src: XBOX_RETAIL_PDB +0x0 (old: m_vFrom)
    hkVector4 m_to; // src: XBOX_RETAIL_PDB +0x10 (old: m_vTo)
    bool m_enableShapeCollectionFilter; // src: XBOX_RETAIL_PDB +0x20 (old: m_bEnableShapeCollectionFilter)
    unsigned int m_filterInfo; // src: XBOX_RETAIL_PDB +0x24 (old: m_uiFilterInfo)
};

struct hkpRayHitCollectorD084;

class hkpRayCastCollectorBaseD084 {
public:
    virtual void CollectRayHit() throw();
};

class hkpTreeCastCallbackD084 {
public:
    virtual float processLeaf() throw();
};

class hkpAabbTreeCollidableRaycaster : public hkpRayCastCollectorBaseD084, public hkpTreeCastCallbackD084 {
public:
    const hkpWorldRayCastInput* m_pRayCastInput;
    const hkpRayCollidableFilter* m_iFilter;
    const hkpRayShapeCollectionFilter* m_shapeFilter;
    hkpWorldRayCastOutput* m_pRayCastOutput;
    hkpRayHitCollectorD084* m_kCollector;
    int m_1c;

    hkpAabbTreeCollidableRaycaster() throw();
};

// Vtable 0x010ccfb8 dispatches to kd-tree ray casting at 0x00d97a40, unlike hkpWorldRayCaster::CastRay at 0x00cbf710.
class KdTreeRayCastCallback : public hkpBroadPhaseCastCollector {
public:
    const hkpWorldRayCastInput* m_pRayCastInput;
    const hkpRayCollidableFilter* m_iFilter;
    const hkpRayShapeCollectionFilter* m_shapeFilter;
    hkpWorldRayCastOutput* m_pRayCastOutput;
    hkpRayHitCollectorD084* m_kCollector;

    virtual float ReleaseCollector(const hkpBroadPhaseHandle*, int);
};

hkBool __cdecl hkKdTreeUtils_castRayIterative(void* pkBroadPhase, const hkVector4& kFrom, const hkVector4& kTo, KdTreeRayCastCallback* pkCaster) throw();
void __cdecl hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_castRay(void* pkTree, const hkVector4& rayFrom, const hkVector4& rayTo, hkpTreeCastCallbackD084* pkCaster, float initialEarlyOutFraction) throw();

class hkpRayCastQueryD084 {
public:
    int m_00;
    int m_04;
    int m_08;
    void* m_iValueAt40;
    void* m_pJobSemaphore;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    bool m_useTree;

    void CastRay(const hkpWorldRayCastInput& input, const hkpCollisionFilter* filter, hkpRayHitCollectorD084* collector) const throw();
};

// @fnv 0x00d08420
// src: XBOX_RETAIL_PDB 0x00d08420
// pdb: hkpAabbTreeWorldManager::castRay | hkpAabbTreeWorldManager.obj | retail, vtable slot, high
// pdb params: input, filter, collector
// pdb locals: tmpOutput, rayCaster, kdRayCaster, kdTmpOutput
void hkpRayCastQueryD084::CastRay(const hkpWorldRayCastInput& input, const hkpCollisionFilter* filter, hkpRayHitCollectorD084* collector) const throw()
{
    hkpAabbTreeCollidableRaycaster kTreeCaster;
    kTreeCaster.m_pRayCastInput = &input;
    kTreeCaster.m_kCollector = collector;
    kTreeCaster.m_iFilter = filter;
    kTreeCaster.m_shapeFilter = filter;
    hkpWorldRayCastOutput kTreeOutput;
    kTreeCaster.m_pRayCastOutput = &kTreeOutput;

    if (m_pJobSemaphore) {
        KdTreeRayCastCallback kCaster;
        kCaster.m_pRayCastInput = &input;
        kCaster.m_kCollector = collector;
        kCaster.m_iFilter = filter;
        kCaster.m_shapeFilter = filter;
        hkpWorldRayCastOutput kOutput;
        kCaster.m_pRayCastOutput = &kOutput;
        hkKdTreeUtils_castRayIterative(m_pJobSemaphore, input.m_from, input.m_to, &kCaster);
    }
    if (m_useTree)
        hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_castRay(m_iValueAt40, input.m_from, input.m_to, &kTreeCaster, 1.0f);
}

class hkBroadPhaseD085 {
public:
    void hkAabbTree_struct_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_remove(unsigned short leafIdx);
};

class hkHandlerD085 {
public:
    int unk00[3];
    hkBroadPhaseD085* m_pJobSemaphore;
    int unk10[5];
    bool m_enabled;
    char unk25[0x1f];
    hkArray<hkpCollidable*> m_kCollidables;

    unsigned short hkpAabbTreeWorldManager_getNodeIdx(hkpCollidable* collidable);
    void hkpAabbTreeWorldManager_removeObjectFromTree(hkpEntity* object);
};

// @fnv 0x00d08570
// src: XBOX_RETAIL_PDB 0x00d08570
// pdb: hkpAabbTreeWorldManager::removeObjectFromTree | hkpAabbTreeWorldManager.obj | retail, upstream name already matches, high
// pdb params: object
void hkHandlerD085::hkpAabbTreeWorldManager_removeObjectFromTree(hkpEntity* object)
{
    hkpCollidable* c = &object->m_kCollidable;
    if (m_enabled) {
        unsigned short id = hkpAabbTreeWorldManager_getNodeIdx(c);
        int i = m_kCollidables.indexOf(c);
        if (i == -1) {
            if (id != 0xffff)
                m_pJobSemaphore->hkAabbTree_struct_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_remove(id);
        } else {
            m_kCollidables.removeAt(i);
        }
    }
}

struct PlaceTagD088 {};
inline void* operator new(unsigned int, void* p, PlaceTagD088) throw() { __assume(p != 0); return p; }
inline void operator delete(void*, void*, PlaceTagD088) throw() {}

template <class T>
__forceinline void hkArrayBase<T>::pushBackUnchecked(const T& e)
{
    new (&m_data[m_iElementCount], PlaceTagD088()) T(e);
    m_iElementCount++;
}

__forceinline void* hkpCollidable::getOwner() const
{
    return reinterpret_cast<char*>(const_cast<hkpCollidable*>(this)) + m_ownerOffset;
}

__forceinline unsigned char isEntityActive(hkpEntity* entity)
{
    unsigned char active;
    return *entity->bhkRigidBody_IsActive(&active);
}

class hkpEntityListD088 {
public:
    char m_pad00[0x44];
    hkArray<hkpCollidable*> m_kCollidables;
    char m_pad50[0xc];
    bool m_checkAll;
    char m_pad5d[3];
    int m_currentIndex;
    int m_maxChecksPerCall;

    __forceinline void checkCollidable(int i, hkArray<hkpCollidable*>& kInactive)
    {
        hkpCollidable* pkCollidable = m_kCollidables.m_data[i];
        if (pkCollidable->m_broadPhaseHandle.m_type == 1) {
            hkpEntity* pkEntity = static_cast<hkpEntity*>(pkCollidable->getOwner());
            if (pkEntity && !isEntityActive(pkEntity)) {
                kInactive.pushBackUnchecked(m_kCollidables.m_data[i]);
                m_kCollidables.removeAt(i);
            }
        }
    }

    bool hkpAabbTreeWorldManager_scanActiveListAndGetInactivated(hkArray<hkpCollidable*>& inactivatedOut) throw();
};

// Moves inactive collidables from the list into kInactive, checking all entries when m_checkAll is set or up to m_maxChecksPerCall entries otherwise.
// @fnv 0x00d08800
// src: XBOX_RETAIL_PDB 0x00d08800
// pdb: hkpAabbTreeWorldManager::scanActiveListAndGetInactivated | hkpAabbTreeWorldManager.obj | retail, object-file gap fill, high
// pdb params: inactivatedOut
bool hkpEntityListD088::hkpAabbTreeWorldManager_scanActiveListAndGetInactivated(hkArray<hkpCollidable*>& inactivatedOut) throw()
{
    if (m_checkAll) {
        for (int i = m_kCollidables.m_iElementCount - 1; i >= 0; i--)
            checkCollidable(i, inactivatedOut);
        return true;
    }

    m_currentIndex = (m_currentIndex < m_kCollidables.m_iElementCount - 1) ? m_currentIndex : m_kCollidables.m_iElementCount - 1;
    int iNumChecked = 0;
    for (int j = 0; j < m_maxChecksPerCall; j++) {
        int i = m_currentIndex--;
        if (i < 0) {
            m_currentIndex = m_kCollidables.m_iElementCount;
            break;
        }
        checkCollidable(i, inactivatedOut);
        iNumChecked++;
    }
    return iNumChecked == m_kCollidables.m_iElementCount;
}

struct hkObjectE02;
struct hkLoaderE02 {
    int Get(char const* name, hkObjectE02** out);
};
hkMemoryRouter* __cdecl _FNV_WriteUIntArray_arena();
struct Sink {
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(void*, int, int);
};
struct queueActivated_Class_00d08940 {
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    hkLoaderE02 loader;
    void hkpAabbTreeWorldManager_queueActivated(char const* c);
};
// Looks up name via loader.Get and, on success, passes the arena router's heap allocator and name to the sink at offset 0x50.
// @fnv 0x00d08940
// src: XBOX_RETAIL_PDB 0x00d08940
// pdb: hkpAabbTreeWorldManager::queueActivated | hkpAabbTreeWorldManager.obj | retail, upstream name already matches, high
// pdb params: c
void queueActivated_Class_00d08940::hkpAabbTreeWorldManager_queueActivated(char const* c)
{
    hkObjectE02* obj;
    if (loader.Get(c, &obj)) {
        hkMemoryRouter* router = _FNV_WriteUIntArray_arena();
        reinterpret_cast<Sink*>(reinterpret_cast<char*>(this) + 0x50)->hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(
            router->m_heap, reinterpret_cast<int>(c), 1);
    }
}

struct GetEntryOffset_Class {
    void __thiscall GetEntryOffset(unsigned int value);
};
struct getNode_Class {
    int unk00;
    int unk04;
    int unk08;
    GetEntryOffset_Class* unk0C;
    void __thiscall hkpAabbTreeWorldManager_getNode(void* collidable);
};
// Calls getNodeIdx with arg to get a word, then passes it to the method at unk0C + 0x1c.
// @fnv 0x00d08c70
// src: XBOX_RETAIL_PDB 0x00d08c70
// pdb: hkpAabbTreeWorldManager::getNode | hkpAabbTreeWorldManager.obj | retail, upstream name already matches, high
// pdb params: collidable
void getNode_Class::hkpAabbTreeWorldManager_getNode(void* collidable)
{
    typedef unsigned short (__stdcall *FunctionReturningWord)(void*);
    unsigned int value = ((FunctionReturningWord)&hkpAabbTreeWorldManager_getNodeIdx)(collidable);
    ((GetEntryOffset_Class*)((char*)unk0C + 0x1c))->GetEntryOffset(value);
}

extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance();

void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);

template <class T>
__forceinline void constructWithCopyD08C(T* p, int n, const T& t)
{
    for (int i = 0; i < n; i++)
        p[i] = t;
}

template <class T>
__forceinline void hkArrayBase<T>::_pushBack(hkMemoryAllocator& alloc, const T& t)
{
    if (m_iElementCount == getCapacity())
        ResizeAudioStream(&alloc, this, sizeof(T));
    constructWithCopyD08C(m_data + m_iElementCount, 1, t);
    m_iElementCount++;
}

class hkpEntityListD08C {
public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    bool m_enabled;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    hkArray<hkpCollidable*> m_kActorEntries;

    void hkpAabbTreeWorldManager_pushBackToActiveList(hkpCollidable* collidable);
};

// If the list is enabled, applies flags 0xffff to pkEntity and appends it to the entity array.
// @fnv 0x00d08c90
// src: XBOX_RETAIL_PDB 0x00d08c90
// pdb: hkpAabbTreeWorldManager::pushBackToActiveList | hkpAabbTreeWorldManager.obj | retail, upstream name already matches, high
// pdb params: collidable
void hkpEntityListD08C::hkpAabbTreeWorldManager_pushBackToActiveList(hkpCollidable* collidable)
{
    if (m_enabled) {
        DispatchToOffsetTarget(collidable, 0xffff);
        m_kActorEntries.pushBack(collidable);
    }
}

namespace fnv_ConstructAabbTreeWorldManager {
extern "C" hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();

struct MyMapBase {
    void* m_table;
    int m_iCapacityFlags;
    int m_iPairCount;
    MyMapBase() : m_table(0), m_iCapacityFlags(0), m_iPairCount(-1) {}
    void __thiscall EnsureCapacity(hkMemoryAllocator* allocator, int type);
};

struct Semaphore {
    void* handle;
    void* __thiscall hkSemaphore_ctor(int initial, int maxCount);
};

struct ConstructAabbTreeDomain_Class0x {
    void* __thiscall ConstructAabbTreeDomain_Class(void* v1, void* v2, void* v3);
};

struct ListenerManager {
    int unk00; int unk04; int unk08; int unk0c;
    int unk10; int unk14; int unk18; int unk1c;
    int unk20; int unk24; int unk28; int unk2c;
    int unk30; int unk34; int unk38; int unk3c;
    int unk40; int unk44; int unk48; int unk4c;
    int unk50; int unk54; int unk58; int unk5c;
    int unk60; int unk64; int unk68; int unk6c;
    int unk70; int unk74;
    char* unk78;

    void __thiscall hkpWorld_addEntityListener(void* worldListener);
    void __thiscall hkpWorld_addPhantomListener(void* worldListener);
    void __thiscall hkpWorld_addIslandActivationListener(void* worldListener);
    void __thiscall hkpWorld_addWorldPostSimulationListener(void* worldListener);
};

struct MyBase1
{
    virtual void hkpAabbTreeWorldManager_removeObjectFromTree();
    virtual void vfunc1_1();
    virtual void vfunc1_2();
    virtual void vfunc1_3();
    virtual void vfunc1_4();
    virtual void vfunc1_5();
    virtual void vfunc1_6();
    short unk04;
    short unk06;
    int unk08;
    void* unk0C;
    int unk10;
    MyBase1() {
        this->unk0C = 0;
        this->unk10 = 0;
        this->unk06 = 1;
    }
};

struct MyBase2
{
    virtual void HkpAabbTreeWorldManager_removeObjectFromTree_Thunk();
    virtual void vfunc2_1();
    virtual void vfunc2_2();
    virtual void vfunc2_3();
    virtual void vfunc2_4();
    virtual void vfunc2_5();
};

struct MyBase3
{
    virtual void phantomRemovedCallback();
    virtual void vfunc3_1();
    virtual void vfunc3_2();
    virtual void vfunc3_3();
};

struct MyBase4
{
    virtual void vfunc4_0();
    virtual void vfunc5_0();
    virtual void vfunc4_1();
    virtual void vfunc4_2();
    virtual void vfunc4_3();
};

struct MyBase5
{
    virtual void vfunc5_0();
    virtual void vfunc5_1();
    virtual void vfunc5_2();
    virtual void vfunc5_3();
};

struct hkpAabbTreeWorldManager : MyBase1, MyBase2, MyBase3, MyBase4, MyBase5
{
    char unk24;
    char unk25;
    char unk26;
    char unk27;
    ListenerManager* unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    void* unk3c;
    float unk40;
    hkArrayBase<void*> unk44;
    MyMapBase unk50;
    char unk5c;
    char unk5d;
    char unk5e;
    char unk5f;
    int unk60;
    int unk64;
    char unk68;
    char unk69;
    char unk6a;
    char unk6b;
    void* unk6c;

    hkpAabbTreeWorldManager(ListenerManager* a1, int a2, float a3);
    virtual void hkpAabbTreeWorldManager_removeObjectFromTree();
    virtual void HkpAabbTreeWorldManager_removeObjectFromTree_Thunk();
    virtual void phantomRemovedCallback();
    virtual void vfunc4_0();
    virtual void vfunc5_0();

    void __thiscall hkpAabbTreeWorldManager_reset();
};

// @fnv 0x00d08cf0
// src: GUESS 0x00d08cf0 (confidence: high)
// pdb: hkpAabbTreeWorldManager::hkpAabbTreeWorldManager | hkpAabbTreeWorldManager.obj | retail, object-file run extension, low
// pdb params: world, updateType, aabbExpandDt
hkpAabbTreeWorldManager::hkpAabbTreeWorldManager(ListenerManager* apListenerManager, int a2, float afValue)
    : unk28(apListenerManager)
{
    hkMemoryRouter* audio = hkMemoryRouter_getInstance();
    this->unk50.EnsureCapacity(reinterpret_cast<hkMemoryAllocator*>(audio->m_heap), 0);
    this->unk30 = 0;
    this->unk34 = 0;
    hkMemoryRouter* pAudio = hkMemoryRouter_getInstance();
    this->unk3c = reinterpret_cast<hkMemoryAllocator*>(pAudio->m_heap)->blockAlloc(0x10);
    hkMemoryRouter* audio3 = hkMemoryRouter_getInstance();
    void* pSemaphore = reinterpret_cast<hkMemoryAllocator*>(audio3->m_heap)->blockAlloc(4);
    if (pSemaphore) {
        pSemaphore = ((Semaphore*)pSemaphore)->hkSemaphore_ctor(0, 1000);
    } else {
        pSemaphore = 0;
    }
    this->unk6c = pSemaphore;
    __declspec(align(16)) float fValue = afValue;
    this->unk40 = fValue;
    this->unk08 = 1;
    this->unk10 = 0;
    this->unk0C = 0;
    if (a2 == 0) {
        this->unk24 = 1;
    } else if (a2 == 1) {
        this->unk24 = 0;
    }
    this->unk28->hkpWorld_addEntityListener((MyBase2*)this);
    this->unk28->hkpWorld_addPhantomListener((MyBase3*)this);
    this->unk28->hkpWorld_addIslandActivationListener((MyBase4*)this);
    this->unk28->hkpWorld_addWorldPostSimulationListener((MyBase5*)this);
    if (this->unk24) {
        char* edi = this->unk28->unk78 + 0x20;
        hkMemoryRouter* audio4 = hkMemoryRouter_getInstance();
        void* pObj = reinterpret_cast<hkMemoryAllocator*>(audio4->m_heap)->blockAlloc(0x80);
        if (pObj) {
            pObj = ((ConstructAabbTreeDomain_Class0x*)pObj)->ConstructAabbTreeDomain_Class(edi, edi + 0x10, edi + 0x20);
        } else {
            pObj = 0;
        }
        this->unk0C = pObj;
    }
    this->unk5c = 0;
    this->unk68 = 0;
    this->unk60 = 0;
    this->unk64 = 0x1e;
    this->hkpAabbTreeWorldManager_reset();
}
}  // namespace fnv_ConstructAabbTreeWorldManager

class hkObjD099 {
public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int m_10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    void* m_28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    void* m_48;

    void hkpAabbTreeWorldManager_buildKdTree(int* p, void* collidables, void* world, void* jobQueue, void* jobThreadPool);
    void hkpAabbTreeWorldManager_buildActiveTree(void* a, void* c, void* d);
};

// @fnv 0x00d099a0
// src: HAVOK_LIB 0x00d099a0
void hkObjD099::hkpAabbTreeWorldManager_buildActiveTree(void* a, void* c, void* d)
{
    if (m_48)
        hkpAabbTreeWorldManager_buildKdTree(&m_10, a, m_28, c, d);
}

struct hkpTreeWorldManager {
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
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    char unk68;
    char __thiscall ScalarDeletingDestructor();
};
// @fnv 0x00d0a1e0
// src: EXE 0x00d0a1e0
char __thiscall hkpTreeWorldManager::ScalarDeletingDestructor() {
    return unk68;
}

namespace fnv_ScalarDeletingDestructor_00d0a240 {
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();
struct hkBaseObject_FnvCpu_FUN_CpuObject {
    unsigned int unk00;
    unsigned short size;
    void Destructor();
    hkBaseObject_FnvCpu_FUN_CpuObject* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00d0a240
// src: EXE 0x00d0a240
// pdb: hkpAabbTreeWorldManager::`scalar deleting destructor' | hkpAabbTreeWorldManager.obj | retail, vtable slot, high
hkBaseObject_FnvCpu_FUN_CpuObject* hkBaseObject_FnvCpu_FUN_CpuObject::ScalarDeletingDestructor(unsigned int flags)
{
    Destructor();
    if (flags & 1) {
        hkMemoryRouter* pAllocatorHolder = hkMemoryRouter_getInstance();
        reinterpret_cast<hkMemoryAllocator*>(pAllocatorHolder->m_heap)->blockFree(this, size);
    }
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_00d0a240

extern int hkpKdTreeWorldLinearCaster_vtable;
extern int hkpAabbTreeWorldLinearCaster_UhkAabbTreeAabb16_hkAabbTreeData_vtable;
extern int hkpAabbTreeWorldLinearCaster_UhkAabbTreeAabb16_hkAabbTreeData_vtable_010ccfec;
extern float LC_EPS;
__declspec(align(16)) struct hkpKdTreeWorldLinearCaster_coll {
    int m_00;
    int m_04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int m_24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    float m_80;
    void hkpKdTreeWorldLinearCaster_linearCast(void* tree, void* collA, void* input, void* filter, void* collInput, void* config, void* castCollector, void* startPointCollector);
    void hkpAabbTreeWorldLinearCaster_hkAabbTreeData_hkAabbTreeAabb16_linearCast(void* tree, void* collA, void* input, void* filter, void* collInput, void* config, void* castCollector, void* startPointCollector);
};
struct hkpAabbTreeWorldManager_View {
    void* m_00;
    void* m_04;
    void* m_08;
    void* m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    void* m_1c;
    void* m_20;
    char m_24;
    char m_25;
    char m_26;
    char m_27;
    void Collect(void* collA, void* input, void* filter, void* collInput, void* config, void* castCollector, void* startPointCollector);
};
// If m_10 or m_24 is set, builds a local hkpKdTreeWorldLinearCaster_coll with LC_EPS and calls linearCast or linearCast with the given pointers.
// @fnv 0x00d08740
// src: XBOX_RETAIL_PDB 0x00d08740
// pdb: hkpAabbTreeWorldManager::linearCast | hkpAabbTreeWorldManager.obj | retail, vtable slot, high
// pdb params: collA, input, filter, collInput, config, castCollector, startPointCollector
// pdb locals: linearCaster
void hkpAabbTreeWorldManager_View::Collect(void* collA, void* input, void* filter, void* collInput, void* config, void* castCollector, void* startPointCollector)
{
    if (m_10) {
        hkpKdTreeWorldLinearCaster_coll kCollector;
        kCollector.m_00 = (int)&hkpKdTreeWorldLinearCaster_vtable;
        kCollector.m_24 = 0;
        kCollector.m_80 = LC_EPS;
        kCollector.hkpKdTreeWorldLinearCaster_linearCast(m_10, collA, input, filter, collInput, config, castCollector, startPointCollector);
    }
    if (m_24) {
        hkpKdTreeWorldLinearCaster_coll kCollector;
        kCollector.m_00 = (int)&hkpAabbTreeWorldLinearCaster_UhkAabbTreeAabb16_hkAabbTreeData_vtable_010ccfec;
        kCollector.m_04 = (int)&hkpAabbTreeWorldLinearCaster_UhkAabbTreeAabb16_hkAabbTreeData_vtable;
        kCollector.m_24 = 0;
        kCollector.m_80 = LC_EPS;
        kCollector.hkpAabbTreeWorldLinearCaster_hkAabbTreeData_hkAabbTreeAabb16_linearCast(m_0c, collA, input, filter, collInput, config, castCollector, startPointCollector);
    }
}

namespace fnvc_adapt { extern "C" hkMemoryRouter* __cdecl hkMemoryRouter_getInstance(); }


class hkMapBaseD089 {
public:
    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;

    hkResult LookupBucketValue(unsigned int key, unsigned int* out) const;
    int hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(hkMemoryAllocator& alloc, unsigned int key, unsigned int val);
};

class OwnerD089 {
public:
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
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    hkMapBaseD089 m_map;

    void hkpAabbTreeWorldManager_queueInactivated(unsigned int c);
};

// Looks up key in m_map and, if the lookup fails, calls hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert on the map with key and -1.
// @fnv 0x00d08980
// src: XBOX_RETAIL_PDB 0x00d08980
// pdb: hkpAabbTreeWorldManager::queueInactivated | hkpAabbTreeWorldManager.obj | retail, upstream name already matches, high
// pdb params: c
void OwnerD089::hkpAabbTreeWorldManager_queueInactivated(unsigned int c)
{
    unsigned int dummy;
    if (m_map.LookupBucketValue(c, &dummy) != HK_SUCCESS)
        m_map.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(heap<hkMemoryAllocator>(*fnvc_adapt::hkMemoryRouter_getInstance()), c, (unsigned int)-1);
}


class hkpPrimaryD08 {
public:
    virtual ~hkpPrimaryD08();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};

class hkpIslandListenerD08 {
public:
    virtual void islandAddedCallback(hkpSimulationIsland* island);
    virtual void MarkAndProcessIslandCollidables(hkpSimulationIsland* island);
};

class TrackerD08 : public hkpPrimaryD08, public hkpIslandListenerD08 {
public:
    int unk20;
    bool m_enabled;
    char unk25;
    short unk26;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    bool m_dirty;
    bool m_needsUpdate;

    void hkpAabbTreeWorldManager_queueInactivated(hkpCollidable* c);
    virtual void MarkAndProcessIslandCollidables(hkpSimulationIsland* island);
};

// When enabled, marks the tracker for update and calls queueInactivated on each broad-phase-type-1 collidable in the island's actor entries.
// @fnv 0x00d089f0
// src: XBOX_RETAIL_PDB 0x00d089f0
// pdb: hkpAabbTreeWorldManager::islandDeactivatedCallback | hkpAabbTreeWorldManager.obj | retail, vtable slot, high
// pdb params: island
void TrackerD08::MarkAndProcessIslandCollidables(hkpSimulationIsland* island)
{
    if (m_enabled) {
        m_needsUpdate = true;
        m_dirty = false;
        for (int i = 0; i < island->m_iActorEntryCount; i++) {
            hkpCollidable* collidable = &island->m_kActorEntries[i]->m_kCollidable;
            if (collidable->m_broadPhaseHandle.m_type == 1)
                hkpAabbTreeWorldManager_queueInactivated(collidable);
        }
    }
}

namespace fnv_Destructor {
extern "C" void* hkpAabbTreeWorldManager_vtable_010cd078;
extern "C" void* hkpAabbTreeWorldManager_vtable_010cd05c;
extern "C" void* hkpAabbTreeWorldManager_vtable_010cd044;
extern "C" void* hkpAabbTreeWorldManager_vtable_010cd034;
extern "C" void* hkpAabbTreeWorldManager_vtable;
extern "C" void* hkpWorldPostSimulationListener_vtable;
extern int MyBase4_vtable;
extern int hkBaseObject_vtable;
extern int hkpPhantomListener_vtable;
extern "C" void* hkpEntityListener_vtable;

namespace fnvc_adapt { hkMemoryRouter* __cdecl hkMemoryRouter_getInstance(); }

struct hkpWorld_View { void __thiscall hkpWorld_removeEntityListener(void*); };
struct removePhantomListener_Class { void __thiscall hkpWorld_removePhantomListener(void*); };
struct RemovePointer_Class { void __thiscall RemovePointer(void*); };
struct ClearValue_Class { void __thiscall ClearValue(void*); };
struct hkKdTree { void __thiscall hkKdTree_dtor(); };
struct CloseSemaphoreHandle_Class { void __thiscall CloseSemaphoreHandle(); };
struct ProcessArgument_Class { void __thiscall ProcessArgument(hkMemoryAllocator*); };
struct hkDataArrayNative { void __thiscall Object_DoNothing(); };

struct Destructor_Virt {
    virtual ~Destructor_Virt();
};

struct Destructor_Arr {
    void* m_data;
    int m_iElementCount;
    int m_capFlags;
    ~Destructor_Arr() {
        hkMemoryAllocator& a = heap<hkMemoryAllocator>(*fnvc_adapt::hkMemoryRouter_getInstance());
        m_iElementCount = 0;
        if ((m_capFlags & 0x80000000) == 0) {
            a.bufFree(m_data, (m_capFlags & 0x3fffffff) * 4);
        }
        m_data = 0;
        m_capFlags = 0x80000000;
    }
    void destroy() { this->~Destructor_Arr(); }
};

struct Destructor_Tgt {
    void* vtbl00;
    int unk04;
    int unk08;
    Destructor_Virt* unk0C;
    hkKdTree* unk10;
    void* vtbl14;
    void* vtbl18;
    void* vtbl1C;
    void* vtbl20;
    int unk24;
    void* unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    void* unk3C;
    int unk40;
    Destructor_Arr m_aiIndexedValues;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    CloseSemaphoreHandle_Class* unk6C;

    void Destructor();
};

// Destroys the object by releasing heap blocks, clearing buffers, and resetting vtable pointers to their initial values.
// @fnv 0x00d08e80
// pdb: hkpAabbTreeWorldManager::~hkpAabbTreeWorldManager | hkpAabbTreeWorldManager.obj | retail, object-file run extension, low
void Destructor_Tgt::Destructor()
{
    vtbl00 = &hkpAabbTreeWorldManager_vtable_010cd078;
    vtbl14 = &hkpAabbTreeWorldManager_vtable_010cd05c;
    vtbl18 = &hkpAabbTreeWorldManager_vtable_010cd044;
    vtbl1C = &hkpAabbTreeWorldManager_vtable_010cd034;
    vtbl20 = &hkpAabbTreeWorldManager_vtable;

    ((hkpWorld_View*)unk28)->hkpWorld_removeEntityListener(&vtbl14);
    ((removePhantomListener_Class*)unk28)->hkpWorld_removePhantomListener(&vtbl18);
    ((RemovePointer_Class*)unk28)->RemovePointer(&vtbl1C);
    ((ClearValue_Class*)unk28)->ClearValue(&vtbl20);

    if (unk0C) {
        delete unk0C;
    }

    hkKdTree* p10 = unk10;
    if (p10) {
        p10->hkKdTree_dtor();
        heap<hkMemoryAllocator>(*fnvc_adapt::hkMemoryRouter_getInstance()).blockFree(p10, 0x50);
    }

    void* pBlock3C = unk3C;
    heap<hkMemoryAllocator>(*fnvc_adapt::hkMemoryRouter_getInstance()).blockFree(pBlock3C, 0x10);

    CloseSemaphoreHandle_Class* pBlock6C = unk6C;
    if (pBlock6C) {
        pBlock6C->CloseSemaphoreHandle();
        heap<hkMemoryAllocator>(*fnvc_adapt::hkMemoryRouter_getInstance()).blockFree(pBlock6C, 4);
    }

    ((ProcessArgument_Class*)&unk50)->ProcessArgument(reinterpret_cast<hkMemoryAllocator*>(fnvc_adapt::hkMemoryRouter_getInstance()->m_heap));
    ((hkDataArrayNative*)&unk50)->Object_DoNothing();

    m_aiIndexedValues.destroy();

    vtbl20 = &hkpWorldPostSimulationListener_vtable;
    vtbl1C = (void*)&MyBase4_vtable;
    vtbl00 = (void*)&hkBaseObject_vtable;
    vtbl18 = (void*)&hkpPhantomListener_vtable;
    vtbl14 = (void*)&hkpEntityListener_vtable;
}
}  // namespace fnv_Destructor

extern int hkpKdTreeWorldLinearCaster_vtable;
extern float LC_EPS;
__declspec(align(16)) struct hkpKdTreeWorldLinearCaster {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    float m_80;
    int m_84;
    int m_88;
    int m_8c;
    int hkpKdTreeWorldLinearCaster_linearCast(int, int, int, int, int, int, int, int);
};
struct hkpKdTreeWorldManager {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int __thiscall CallSubroutine(int collA, int input, int filter, int collInput, int config, int castCollector, int startPointCollector);
};
// Initialises a local hkpKdTreeWorldLinearCaster with hkpKdTreeWorldLinearCaster_vtable and LC_EPS, then calls linearCast with m_10 and the seven arguments.
// @fnv 0x00d0a490
// src: XBOX_RETAIL_PDB 0x00d0a490
// pdb: hkpKdTreeWorldManager::linearCast | hkpKdTreeWorldManager.obj | retail, vtable slot, high
// pdb params: collA, input, filter, collInput, config, castCollector, startPointCollector
// pdb locals: linearCaster
int hkpKdTreeWorldManager::CallSubroutine(int collA, int input, int filter, int collInput, int config, int castCollector, int startPointCollector)
{
    hkpKdTreeWorldLinearCaster o;
    o.m_00 = (int)&hkpKdTreeWorldLinearCaster_vtable;
    o.m_80 = LC_EPS;
    o.m_24 = 0;
    return o.hkpKdTreeWorldLinearCaster_linearCast(m_10, collA, input, filter, collInput, config, castCollector, startPointCollector);
}

// @fnv 0x00d083c0
// src: GUESS 0x00d083c0 (confidence: high)
void __cdecl DoNothingAabbTreeManager()
{
}


// Appends collidables from the inactive and fixed islands, excluding the fixed rigid body.
// @fnv 0x00d08b90
// src: XBOX_RETAIL_PDB 0x00d08b90
// pdb: hkpAabbTreeWorldManager::gatherInactiveCollidablesFromWorld | hkpAabbTreeWorldManager.obj | retail, upstream name already matches, high
// pdb params: collidables, world
// pdb locals: col
void __cdecl hkpAabbTreeWorldManager_gatherInactiveCollidablesFromWorld(hkArray<int*>& collidables, hkpWorld* world)
{
    const hkArray<void*>& islands = world->m_inactiveSimulationIslands;
    for (int i = 0; i < islands.m_iElementCount; i++) {
        for (int j = 0; j < static_cast<hkpSimulationIsland*>(islands.m_data[i])->m_iActorEntryCount; j++)
            collidables.pushBack(reinterpret_cast<int*>(&static_cast<hkpSimulationIsland*>(islands.m_data[i])->m_kActorEntries[j]->m_kCollidable));
    }
    hkpSimulationIsland* fixedIsland = static_cast<hkpSimulationIsland*>(world->m_fixedIsland);
    hkpEntity* fixedBody = static_cast<hkpEntity*>(world->m_fixedRigidBody);
    for (int k = 0; k < fixedIsland->m_iActorEntryCount; k++) {
        hkpEntity* body = fixedIsland->m_kActorEntries[k];
        if (body != fixedBody)
            collidables.pushBack(reinterpret_cast<int*>(&body->m_kCollidable));
    }
}

extern unsigned int g_pMonitorStream_0126835c;
extern char str_TtTreeBuild[];
extern char g_CFFCF0TimerEnd_010c41f8[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned __int64 __rdtsc();
extern "C" void _ReadWriteBarrier();
struct MonitorEvent { const char* tag; unsigned int time; unsigned int extra; };
struct UpdateOwner {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    bool initialized;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    bool dirty;
    void hkpAabbTreeWorldManager_fullBuild(void*, void*);
    void incrementalBuild(void*, void*);
    void hkpAabbTreeWorldManager_updateFromWorld(void*, void*);
};
// Records a monitor event, calls fullBuild on first update or incrementalBuild otherwise, sets dirty, and records a closing monitor event.
// @fnv 0x00d0a060
// src: XBOX_RETAIL_PDB 0x00d0a060
// pdb: hkpAabbTreeWorldManager::updateFromWorld | hkpAabbTreeWorldManager.obj | retail, string-set bridge, high
// pdb params: jobQueue, jobThreadPool
void UpdateOwner::hkpAabbTreeWorldManager_updateFromWorld(void* jobQueue, void* jobThreadPool) {
    void* (__stdcall *getTls)(unsigned long) = TlsGetValue;
    hkMonitorStream* stream = (hkMonitorStream*)getTls(g_pMonitorStream_0126835c);
    MonitorEvent* event = (MonitorEvent*)stream->m_end.m_storage;
    if ((char*)event < stream->m_capacityMinus16.m_storage) {
        event->tag = str_TtTreeBuild;
        _ReadWriteBarrier();
        volatile unsigned int stamp = (unsigned int)__rdtsc();
        event->time = stamp;
        stream->m_end.m_storage = (char*)(event + 1);
    }
    dirty = true;
    if (!initialized) {
        hkpAabbTreeWorldManager_fullBuild(jobQueue,jobThreadPool);
        initialized = true;
        hkMonitorStream* tail = (hkMonitorStream*)getTls(g_pMonitorStream_0126835c);
        MonitorEvent* e = (MonitorEvent*)tail->m_end.m_storage;
        if ((char*)e < tail->m_capacityMinus16.m_storage) {
            e->tag = g_CFFCF0TimerEnd_010c41f8;
            _ReadWriteBarrier();
            volatile unsigned int stamp = (unsigned int)__rdtsc();
            e->time = stamp;
            tail->m_end.m_storage = (char*)(e + 1);
        }
        return;
    }
    incrementalBuild(jobQueue,jobThreadPool);
    hkMonitorStream* tail = (hkMonitorStream*)getTls(g_pMonitorStream_0126835c);
    MonitorEvent* e = (MonitorEvent*)tail->m_end.m_storage;
    if ((char*)e < tail->m_capacityMinus16.m_storage) {
        e->tag = g_CFFCF0TimerEnd_010c41f8;
        _ReadWriteBarrier();
        volatile unsigned int stamp = (unsigned int)__rdtsc();
        e->time = stamp;
        tail->m_end.m_storage = (char*)(e + 1);
    }
}

namespace fnv_DeleteLinearCasterViaSecondBase {
// sub ecx,4; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (4).
struct PrimaryBase
{
    virtual void DeleteLinearCasterViaSecondBase();
};

struct SecondaryBase
{
    virtual void DeleteLinearCasterViaSecondBase();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d0a1d0
// src: GUESS 0x00d0a1d0 (confidence: low)
    virtual void DeleteLinearCasterViaSecondBase();
};

Derived::Derived()
{
}
}  // namespace fnv_DeleteLinearCasterViaSecondBase

// ScalarDeletingDestructor : MSVC this-adjusting thunk  (sub ecx, 0x14 ; jmp <impl>)
struct hkpEntityListener_A1 {
    hkpEntityListener_A1();
    virtual void ScalarDeletingDestructor();
    char pad[0x10];
};
struct hkpEntityListener_A2 {
    hkpEntityListener_A2();
    virtual void ScalarDeletingDestructor();
};
struct hkBaseObject_Own : hkpEntityListener_A1, hkpEntityListener_A2 {
    hkBaseObject_Own();
    virtual void key_fn();
// @fnv 0x00d0a200
// src: EXE 0x00d0a200
    void ScalarDeletingDestructor();
};
hkBaseObject_Own::hkBaseObject_Own() { }
void hkBaseObject_Own::key_fn() { }
hkBaseObject_Own* hkpEntityListener_ScalarDeletingDestructor() { static hkBaseObject_Own o; return &o; }

namespace fnv_ScalarDeletingDestructor_00d0a210 {
// sub ecx,0x18; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0x18).
struct PrimaryBase
{
    virtual void hkpPhantomListener_ScalarDeletingDestructor();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct SecondaryBase
{
    virtual void hkpPhantomListener_ScalarDeletingDestructor();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d0a210
// src: EXE 0x00d0a210
    virtual void hkpPhantomListener_ScalarDeletingDestructor();
};

Derived::Derived()
{
}
}  // namespace fnv_ScalarDeletingDestructor_00d0a210

namespace fnv_ScalarDeletingDestructor_00d0a220 {
// sub ecx,0x1c; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0x1c).
struct PrimaryBase
{
    virtual void hkpIslandActivationListener_ScalarDeletingDestructor();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};

struct SecondaryBase
{
    virtual void hkpIslandActivationListener_ScalarDeletingDestructor();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d0a220
// src: EXE 0x00d0a220
    virtual void hkpIslandActivationListener_ScalarDeletingDestructor();
};

Derived::Derived()
{
}
}  // namespace fnv_ScalarDeletingDestructor_00d0a220

// Adjustor thunk: the secondary-base (+0x20) vtable entry for an override defined on the derived class.

class D0A230Primary {
public:
    virtual void ScalarDeletingDestructor();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};

class D0A230Secondary {
public:
    virtual void ScalarDeletingDestructor();
};

class D0A230Listener : public D0A230Primary, public D0A230Secondary {
public:
    D0A230Listener();
// @fnv 0x00d0a230
// src: EXE 0x00d0a230
    virtual void ScalarDeletingDestructor();
};

D0A230Listener::D0A230Listener()
{
}

namespace fnv_castRay {
extern "C" void _ReadWriteBarrier();

extern "C" unsigned long g_pMonitorStream_0126835c;
extern "C" char str_LtCastRay[], str_StActiveTree[], str_StInactiveTree[], str_Lt_01076f38[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" unsigned __int64 __rdtsc();
struct MyBool0 { int m_v; MyBool0(bool b) { m_v = (int)b; } };
__declspec(noalias) void __cdecl bpv(void*, void*, const hkVector4&, const hkVector4&, KdTreeRayCastCallback*) throw();
union Scratch { volatile unsigned int tick; unsigned int result; Scratch() {} };
struct OtherObject { int unk00, unk04, unk08, unk0c, unk10, unk14; };
struct Trace16 { const char* eventName; unsigned int time; unsigned int unk08; const char* category; };
struct Trace12 { const char* eventName; unsigned int time; unsigned int unk08; };
struct castRay_Class {
    int unk00, unk04, unk08;
    void* arg0c;
    void* arg10;
    int unk14, unk18, unk1c, unk20;
    char flag24;
    void __thiscall hkpAabbTreeWorldManager_castRay(const hkpWorldRayCastInput& input, const OtherObject* filter, hkpWorldRayCastOutput* output);
};

// Performs a broad-phase ray cast via bpv and an optional tree cast, recording trace events to a TLS buffer.
// @fnv 0x00d085e0
// src: XBOX_RETAIL_PDB 0x00d085e0
// pdb: hkpAabbTreeWorldManager::castRay | hkpAabbTreeWorldManager.obj | retail, string-set bridge, high
// pdb params: input, filter, collector
// pdb locals: tmpOutput, rayCaster, kdRayCaster, kdTmpOutput
void castRay_Class::hkpAabbTreeWorldManager_castRay(const hkpWorldRayCastInput& input, const OtherObject* filter, hkpWorldRayCastOutput* output)
{
    Scratch scratch;
    class hkpAabbTreeCollidableRaycaster ctx;
    ctx.m_pRayCastOutput = output;
    ctx.m_pRayCastInput = &input;
    if (filter) {
        const_cast<const hkpRayCollidableFilter* volatile&>(ctx.m_iFilter) = (const hkpRayCollidableFilter*) &filter->unk14;
        const_cast<const hkpRayShapeCollectionFilter* volatile&>(ctx.m_shapeFilter) = (const hkpRayShapeCollectionFilter*) &filter->unk10;
    } else {
        const_cast<const hkpRayCollidableFilter* volatile&>(ctx.m_iFilter) = (const hkpRayCollidableFilter*) 0;
        const_cast<const hkpRayShapeCollectionFilter* volatile&>(ctx.m_shapeFilter) = (const hkpRayShapeCollectionFilter*) 0;
    }
    hkMonitorStream* pTlsBuffer = (hkMonitorStream*)TlsGetValue(g_pMonitorStream_0126835c);
    volatile Trace16* e = (Trace16*)pTlsBuffer->m_end.m_storage;
    if ((char*)e < pTlsBuffer->m_capacityMinus16.m_storage) {
        e->eventName = str_LtCastRay;
        e->category = str_StActiveTree;
        _ReadWriteBarrier();
        scratch.tick = (unsigned int)__rdtsc(); e->time = scratch.tick;
        pTlsBuffer->m_end.m_storage = (char*)(e + 1);
    }

    void* tls = arg10;
    if (tls) {
        // This temporary callback owns no resources; its storage expires after the cast.
        void* casterStorage[sizeof(KdTreeRayCastCallback) / sizeof(void*)];
        KdTreeRayCastCallback& broadPhase = *new (casterStorage) KdTreeRayCastCallback;
        broadPhase.m_kCollector = 0;
        broadPhase.m_pRayCastOutput = output;
        broadPhase.m_pRayCastInput = &input;
        if (filter) {
            const_cast<const hkpRayCollidableFilter* volatile&>(broadPhase.m_iFilter) = (const hkpRayCollidableFilter*) &filter->unk14;
            const_cast<const hkpRayShapeCollectionFilter* volatile&>(broadPhase.m_shapeFilter) = (const hkpRayShapeCollectionFilter*) &filter->unk10;
        } else {
            const_cast<const hkpRayCollidableFilter* volatile&>(broadPhase.m_iFilter) = (const hkpRayCollidableFilter*) 0;
            const_cast<const hkpRayShapeCollectionFilter* volatile&>(broadPhase.m_shapeFilter) = (const hkpRayShapeCollectionFilter*) 0;
        }
        bpv(&scratch.result, tls, input.m_from, input.m_to, &broadPhase);
    }
    pTlsBuffer = (hkMonitorStream*)TlsGetValue(g_pMonitorStream_0126835c);
    volatile Trace12* p = (Trace12*)pTlsBuffer->m_end.m_storage;
    if ((char*)p < pTlsBuffer->m_capacityMinus16.m_storage) {
        p->eventName = str_StInactiveTree;
        _ReadWriteBarrier();
        scratch.tick = (unsigned int)__rdtsc(); p->time = scratch.tick;
        pTlsBuffer->m_end.m_storage = (char*)(p + 1);
    }
    if (flag24) {
        hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_castRay(arg0c, input.m_from, input.m_to, static_cast<hkpTreeCastCallbackD084*>(&ctx), 1.0f);
    }
    pTlsBuffer = (hkMonitorStream*)TlsGetValue(g_pMonitorStream_0126835c);
    volatile Trace12* pTrace12 = (Trace12*)pTlsBuffer->m_end.m_storage;
    if ((char*)pTrace12 < pTlsBuffer->m_capacityMinus16.m_storage) {
        pTrace12->eventName = str_Lt_01076f38;
        _ReadWriteBarrier();
        scratch.tick = (unsigned int)__rdtsc(); pTrace12->time = scratch.tick;
        pTlsBuffer->m_end.m_storage = (char*)(pTrace12 + 1);
    }
}
}  // namespace fnv_castRay

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern const char str_LtBuildKdTreeMt[];
extern const char str_StPrepare[];
extern const char str_StBuild[];
extern const char str_LtbuildTreeDistributed[];
extern const char str_Stqueue[];
extern const char str_Ststart[];
extern const char str_StwaitForCompletion[];
extern const char str_StwaitSemaphore[];
extern const char str_StfinishPpu[];
extern const char str_Lt_01076f38[];
extern const char str_StFinalize[];

struct hkpAabbTreeWorldManager_Cmd { const char* m_name; unsigned m_uiCommandId; int m_08; const char* m_detail; };

union CountPhase { volatile unsigned ticks; int bytes; };
union StreamPhase { hkMonitorStream* stream; int capacity; };
struct CapPair {StreamPhase pointer;int capacity2;};
__forceinline void buildKdTree_beginList(const char* name, const char* detail)
{
    hkMonitorStream* t = (hkMonitorStream*)TlsGetValue(g_pMonitorStream_0126835c);
    hkpAabbTreeWorldManager_Cmd* p = (hkpAabbTreeWorldManager_Cmd*)t->m_end.m_storage;
    if ((char*)p < t->m_capacityMinus16.m_storage) {
        p->m_name = name;
        p->m_detail = detail;
        _ReadWriteBarrier();
        unsigned stamp;
        __asm {
            rdtsc
            mov dword ptr[stamp], eax
        }
        p->m_uiCommandId = stamp;
        t->m_end.m_storage = (char*)p + 16;
    }
}
__forceinline void buildKdTree_timer(const char* name)
{
    hkMonitorStream* t = (hkMonitorStream*)TlsGetValue(g_pMonitorStream_0126835c);
    hkpAabbTreeWorldManager_Cmd* p = (hkpAabbTreeWorldManager_Cmd*)t->m_end.m_storage;
    if ((char*)p < t->m_capacityMinus16.m_storage) {
        p->m_name = name;
        _ReadWriteBarrier();
        unsigned stamp;
        __asm {
            rdtsc
            mov dword ptr[stamp], eax
        }
        p->m_uiCommandId = stamp;
        t->m_end.m_storage = (char*)p + 12;
    }
}

template <typename TYPE>
__forceinline TYPE* hkMemoryAllocator::_bufAlloc(int& count)
{
    int bytes = count * sizeof(TYPE);
    void* p = bufAlloc(bytes);
    count = bytes / static_cast<int>(sizeof(TYPE));
    return static_cast<TYPE*>(p);
}

__forceinline hkMemoryAllocator& buildKdTree_heap() { return heap<hkMemoryAllocator>(hkMemoryRouter_getInstance()); }

__forceinline void* reserveExternal(void*& data, int& capacity, int& bytes, int n) {
    hkMemoryAllocator& a = buildKdTree_heap();
    bytes=n*4;
    void* p=a.bufAlloc(bytes);
    int amount=bytes/4;
    data=p;
    capacity=amount;
    if(!capacity) capacity=0x80000000;
    return p;
}
struct __declspec(align(16)) hkpAabbTreeWorldManager_Vec { float x, y, z, w; };
struct __declspec(align(16)) hkpAabbTreeWorldManager_Desc {
    int m_uiItemCount; char m_04; char m_isMt; short m_06; int m_08; int m_0c;
    hkpAabbTreeWorldManager_Vec m_kMinimumCorner;
    hkpAabbTreeWorldManager_Vec m_kMaximumCorner;
    void hkKdTreeCinfo_hkKdTreeCinfo();
};
struct hkKdTree_Tree {
    void* m_00; int m_04; int m_08; int m_0c; int m_10; int m_14; int m_18; void* m_1c;
    int total() const { return m_14 + m_18; }
    void hkKdTree_reset(hkpAabbTreeWorldManager_Desc*);
    hkKdTree_Tree* Init(hkpAabbTreeWorldManager_Desc*);
};
struct hkpAabbTreeWorldManager_Shape {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void getAabb(hkpAabbTreeWorldManager_Vec*, hkpAabbTreeWorldManager_Vec*);
};
struct hkpAabbTreeWorldManager_Input { void** m_00; int m_04; };
struct hkpAabbTreeWorldManager_Ctx {
    int u00; int u04; int u08; int u0c; int u10; int u14; int u18; int u1c;
    int u20; int u24; int u28; int u2c; int u30; int u34; int u38; int u3c;
    int u40; int u44; int u48; int u4c; int u50; int u54;
    hkpAabbTreeWorldManager_Shape* m_pCollisionShape;
    int u5c; int u60; int u64; int u68; int u6c; int u70; int u74;
    void* m_78;
};
struct hkpAabbTreeWorldManager_Job;
struct hkJobQueue_Queue { void hkJobQueue_addJob(hkpAabbTreeWorldManager_Job*, int); void hkJobQueue_processAllJobs(); };
struct hkpAabbTreeWorldManager_Sync {
    virtual void f00(); virtual void f04(); virtual void f08();
    virtual void signal(hkJobQueue_Queue*, int); virtual void wait();
};
struct hkSemaphore_Helper { int hkSemaphore_acquire(); };
struct hkpAabbTreeWorldManager_JobHead {
    __declspec(align(16)) char m_00;
    char m_01; char m_02;
    short m_04; short m_06;
    hkpAabbTreeWorldManager_JobHead() {}
    __forceinline hkpAabbTreeWorldManager_JobHead(char kind, char sub, short size, char spu)
        : m_00(sub), m_01(kind), m_02(spu), m_04(size), m_06(-1) {}
};
struct hkpAabbTreeWorldManager_QueryJob : hkpAabbTreeWorldManager_JobHead {
    void* m_10; int* m_14; int* m_18; void* m_1c;
    hkpAabbTreeWorldManager_QueryJob() {}
    __forceinline hkpAabbTreeWorldManager_QueryJob(char sub, short size)
        : hkpAabbTreeWorldManager_JobHead(3,sub,size,0), m_10(0), m_18(0) {
        m_02=1; m_14=0;
    }
};
struct hkpAabbTreeWorldManager_DistJob : hkpAabbTreeWorldManager_QueryJob {
    void* m_20; void* m_24; void* m_28; void* m_2c;
    void* m_30; void* m_34;
    int m_38; int m_3c; int m_40;
    hkpAabbTreeWorldManager_DistJob() {}
    __forceinline hkpAabbTreeWorldManager_DistJob(int* header) : hkpAabbTreeWorldManager_QueryJob(3,0x50),m_30(0) { m_14=header; }
};
struct hkpAabbTreeWorldManager_Job : hkpAabbTreeWorldManager_DistJob {
    void** m_50;
    hkpAabbTreeWorldManager_Job() {}
    __forceinline void init(int* header,hkpAabbTreeWorldManager_Ctx* ctx) { m_06=-1; m_14=header; m_04=0x60; m_1c=ctx->m_78; m_01=3; m_18=0; m_02=1; m_00=6; m_30=0; }
    __forceinline hkpAabbTreeWorldManager_Job(int* header,hkpAabbTreeWorldManager_Ctx* ctx) : hkpAabbTreeWorldManager_DistJob(header) {
        m_00=6; m_04=0x60; m_1c=ctx->m_78;
    }
};
struct __declspec(align(16)) hkpAabbTreeWorldManager_Build {
    hkpAabbTreeWorldManager_Desc desc;
    int m_30; int m_uiItemCount; void* m_buf1; void* m_buf2;
    hkpAabbTreeWorldManager_Job job;
};
struct hkpCollidableMediator_Fallback {
    int m_00; int m_04; int m_08;
    void InitWalker(hkpAabbTreeWorldManager_Input*, hkpAabbTreeWorldManager_Ctx*);
    int hkpCollidableMediator_getNumPrimitives();
};
void __cdecl hkKdTreeBuildingUtils_completeDistributedBuild(hkKdTree_Tree*, int, void*, void*);
void __cdecl FillAabbArray(hkpCollidableMediator_Fallback*, int, int, void*);
void __cdecl DrawIfCountPositive(void**, hkKdTree_Tree*);

struct hkpAabbTreeWorldManager_Owner {
    int u00; int u04; int u08; int u0c; int u10; int u14; int u18; int u1c;
    int u20; int u24; int u28; int u2c;
    void* m_30; void* m_34; int u38; int* m_3c;
    int u40; int u44; int u48; int u4c; int u50; int u54; int u58; int u5c;
    int u60; int u64; int u68;
    hkSemaphore_Helper* m_6c;
    void hkpAabbTreeWorldManager_buildKdTree(hkKdTree_Tree** tree, hkpAabbTreeWorldManager_Input* collidables, hkpAabbTreeWorldManager_Ctx* world, hkJobQueue_Queue* jobQueue, hkpAabbTreeWorldManager_Sync* jobThreadPool);
};

template <class T>
__forceinline void AllocateTempArray(hkArrayBase<T>& array, int count)
{
    hkMemoryAllocator& allocator = buildKdTree_heap();
    T* pointer = count ? allocator._bufAlloc<T>(count) : 0;
    int cap = count ? count : 0x80000000;
    array.m_data = pointer;
    array.m_iElementCount = count;
    array.m_iCapacityState = cap;
}

// @fnv 0x00d094a0
// src: XBOX_RETAIL_PDB 0x00d094a0
// pdb: hkpAabbTreeWorldManager::buildKdTree | hkpAabbTreeWorldManager.obj | retail, string-set bridge, high
// pdb params: tree, collidables, world, jobQueue, jobThreadPool
// pdb locals: assertBuf, ostr, mediator, cinfo, buildJob, numCollidables
void hkpAabbTreeWorldManager_Owner::hkpAabbTreeWorldManager_buildKdTree(hkKdTree_Tree** tree, hkpAabbTreeWorldManager_Input* collidables, hkpAabbTreeWorldManager_Ctx* world, hkJobQueue_Queue* jobQueue, hkpAabbTreeWorldManager_Sync* jobThreadPool) {
    if(jobThreadPool && jobQueue && collidables->m_04>=32) {
        buildKdTree_beginList(str_LtBuildKdTreeMt,str_StPrepare);
        const int count=collidables->m_04;
        hkpAabbTreeWorldManager_Desc desc;
        desc.hkKdTreeCinfo_hkKdTreeCinfo(); desc.m_uiItemCount=count;desc.m_isMt=1;
        world->m_pCollisionShape->getAabb(&desc.m_kMinimumCorner,&desc.m_kMaximumCorner);
        if(*tree)(*tree)->hkKdTree_reset(&desc);
        else {hkKdTree_Tree* p=(hkKdTree_Tree*)buildKdTree_heap().blockAlloc(0x50);*tree=p?p->Init(&desc):0;}
        *m_3c=4;
        hkArrayBase<int> arrayA;
        AllocateTempArray(arrayA, 4);
        hkArrayBase<int> arrayB;
        AllocateTempArray(arrayB, 4);
        hkpAabbTreeWorldManager_Job task(m_3c,world);
        task.m_10=m_6c;task.m_50=collidables->m_00;
        task.m_20=m_30;task.m_24=m_34;
        task.m_30=arrayA.begin();task.m_34=arrayB.begin();
        task.m_38=(*tree)->m_10;task.m_28=(*tree)->m_00;
        task.m_3c=(*tree)->total();task.m_2c=(*tree)->m_1c;task.m_40=(*tree)->m_18;
        buildKdTree_timer(str_StBuild);
        buildKdTree_beginList(str_LtbuildTreeDistributed,str_Stqueue);
        jobQueue->hkJobQueue_addJob(&task,0);
        buildKdTree_timer(str_Ststart);
        jobThreadPool->signal(jobQueue,3);jobQueue->hkJobQueue_processAllJobs();
        buildKdTree_timer(str_StwaitForCompletion);
        jobThreadPool->wait();buildKdTree_timer(str_StwaitSemaphore);
        m_6c->hkSemaphore_acquire();buildKdTree_timer(str_StfinishPpu);
        hkKdTreeBuildingUtils_completeDistributedBuild(*tree,count,task.m_30,task.m_34);
        buildKdTree_timer(str_Lt_01076f38);buildKdTree_timer(str_StFinalize);buildKdTree_timer(str_Lt_01076f38);
        arrayB._clearAndDeallocate(heap<hkMemoryAllocator>(hkMemoryRouter_getInstance()));
        arrayA._clearAndDeallocate(heap<hkMemoryAllocator>(hkMemoryRouter_getInstance()));
    } else {
        hkpCollidableMediator_Fallback fallback;fallback.InitWalker(collidables,world);
        const int count=fallback.hkpCollidableMediator_getNumPrimitives();
        hkpAabbTreeWorldManager_Desc desc;desc.hkKdTreeCinfo_hkKdTreeCinfo();desc.m_uiItemCount=count;desc.m_isMt=0;
        world->m_pCollisionShape->getAabb(&desc.m_kMinimumCorner,&desc.m_kMaximumCorner);
        if(*tree)(*tree)->hkKdTree_reset(&desc);
        else {hkKdTree_Tree* p=(hkKdTree_Tree*)buildKdTree_heap().blockAlloc(0x50);*tree=p?p->Init(&desc):0;}
        FillAabbArray(&fallback,0,count,m_30);DrawIfCountPositive(&m_30,*tree);
    }
}

namespace fnv_ScalarDeletingDestructor {
extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();

class CollectorD0A1 : public hkKdTreeCastCollector {
public:
    int unk04, unk08, unk0C, unk10, unk14;

    static void operator delete(void* p)
    {
        heap<hkMemoryAllocator>(hkMemoryRouter_getInstance()).blockFree(p, sizeof(CollectorD0A1));
    }
    CollectorD0A1* ScalarDeletingDestructor(unsigned int uiFlags);
};

// Destroys the hkKdTreeCastCollector base and, when uiFlags has bit 0 set, frees the CollectorD0A1 object via operator delete.
// @fnv 0x00d0a170
// src: EXE 0x00d0a170
// pdb: hkpKdTreeCollidableRaycaster::`scalar deleting destructor' | hkpAabbTreeWorldManager.obj | retail, vtable slot, high
CollectorD0A1* CollectorD0A1::ScalarDeletingDestructor(unsigned int uiFlags)
{
    this->hkKdTreeCastCollector::~hkKdTreeCastCollector();
    if (uiFlags & 1)
        CollectorD0A1::operator delete(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

namespace fnv_hkpEndOfStepCallbackUtil {

extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();

namespace hkD0B0 {
    class ListenerD0B0 : public hkReferencedObject, public hkpWorldPostSimulationListener {
    public:
        virtual void postSimulationCallback(hkpWorld* world);
    };

    struct Elem12D0B0 {
        int unk00, unk04, unk08;
    };

    struct Elem16D0B0 {
        int unk00, unk04, unk08, unk0C;
    };
}

class hkpEndOfStepCallbackUtil_Class {
public:
    ~hkpEndOfStepCallbackUtil_Class();

    hkD0B0::ListenerD0B0 m_kListener;
    int unk0C, unk10;
    hkArray<hkD0B0::Elem12D0B0> m_kFirst;
    hkArray<hkD0B0::Elem16D0B0> m_kSecond;
    hkArray<hkD0B0::Elem12D0B0> m_kThird;
};

// Destroys the hkpEndOfStepCallbackUtil_Class object, allowing member destructors to run.
// @fnv 0x00d0b0d0
// src: XBOX_RETAIL_PDB 0x00d0b0d0
// pdb: hkpEndOfStepCallbackUtil::~hkpEndOfStepCallbackUtil | hkpCollisionCallbackUtil.obj | retail, call graph (shared callers), high
hkpEndOfStepCallbackUtil_Class::~hkpEndOfStepCallbackUtil_Class()
{
}
}  // namespace fnv_hkpEndOfStepCallbackUtil

struct Item1 {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkpCollidable m_target;
};

struct Item2 {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkpCollidable m_target;
};

void ResizeAudioStream(void* mem, void* array, int sizeElem);

template <typename T>
__forceinline void AppendArray(hkArray<T>& array, hkMemoryRouter* h, T val)
{
    if (array.m_iElementCount == (array.m_iCapacityState & 0x3fffffff))
        ResizeAudioStream(h->m_heap, &array, sizeof(T));
    T* slot = array.m_data + array.m_iElementCount;
    __assume(slot != 0);
    new (slot) T(val);
    ++array.m_iElementCount;
}

struct SubStruct1 {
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
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    hkArray<Item1*> m_items;
};

struct Container {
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
    hkArray<SubStruct1*> m_array1;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    hkArray<Item2*> m_array2;
};

// Gathers hkpCollidable pointers from m_array1 items and m_array2 entries into out, skipping m_array2 entries whose m_target.m_pCollisionShape is zero.
// @fnv 0x00d08ac0
// src: XBOX_RETAIL_PDB 0x00d08ac0
// pdb: hkpAabbTreeWorldManager::gatherActiveCollidablesFromWorld | hkpAabbTreeWorldManager.obj | retail, upstream name already matches, high
// pdb params: collidables, world
// pdb locals: col
void hkpAabbTreeWorldManager_gatherActiveCollidablesFromWorld(hkArray<hkpCollidable*>* collidables, int world) {
    Container* c = reinterpret_cast<Container*>(world);
    for (world = 0; world < c->m_array1.m_iElementCount; world++) {
        for (int j = 0; j < c->m_array1.m_data[world]->m_items.m_iElementCount; j++) {
            AppendArray(*collidables, (hkMemoryRouter*)&hkMemoryRouter_getInstance(), &c->m_array1.m_data[world]->m_items.m_data[j]->m_target);
        }
    }
    for (int k = 0; k < c->m_array2.m_iElementCount; k++) {
        if (c->m_array2.m_data[k]->m_target.m_pCollisionShape) {
            AppendArray(*collidables, (hkMemoryRouter*)&hkMemoryRouter_getInstance(), &c->m_array2.m_data[k]->m_target);
        }
    }
}

extern int g_pfnTlsGetValue;
extern unsigned int g_pMonitorStream_0126835c;
extern char str_LtActiveTree;
extern char str_StGather;
extern char str_StClear;
extern char str_StRebuild;
extern char str_LtInactiveTree;
extern char str_Lt;

struct D9bed0Cls {
    void __thiscall BaseRelease();
};
struct D09020Cls {
    void __thiscall hkpAabbTreeWorldManager_buildInactiveTree(int* collidables, void* jobQueue, void* jobThreadPool);
};
struct ActiveTreeBuilder {
    void __thiscall hkpAabbTreeWorldManager_buildActiveTree(void* entries, void* queue, void* pool);
};
struct TreeCleanMarker {
    void __thiscall hkpAabbTreeWorldManager_setTreeIsClean();
};

struct EntListSelf {
    int unk00;
    int unk04;
    int unk08;
    D9bed0Cls* m_0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    bool m_enabled;
    int m_28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    hkpCollidable** m_entData;
    int m_entSize;
    int m_entCap;

    void __thiscall hkpAabbTreeWorldManager_fullBuild(void* jobQueue, void* jobThreadPool);
};

static __forceinline void mark16(hkMonitorStream* buf, char* name, char* name2, volatile unsigned int* stampOut)
{
    int* cur = (int*)buf->m_end.m_storage;
    if ((char*)cur < buf->m_capacityMinus16.m_storage) {
        cur[0] = (int)name;
        cur[3] = (int)name2;
        _ReadWriteBarrier();
        *stampOut = (unsigned int)__rdtsc();
        cur[1] = (int)*stampOut;
        buf->m_end.m_storage = (char*)(cur + 4);
    }
}
static __forceinline void mark12(hkMonitorStream* buf, char* name, volatile unsigned int* stampOut)
{
    int* cur = (int*)buf->m_end.m_storage;
    if ((char*)cur < buf->m_capacityMinus16.m_storage) {
        cur[0] = (int)name;
        _ReadWriteBarrier();
        *stampOut = (unsigned int)__rdtsc();
        cur[1] = (int)*stampOut;
        buf->m_end.m_storage = (char*)(cur + 3);
    }
}

// Builds the active tree for this entity list, dispatching to targets and optionally updating the tree with the provided parameters.
// @fnv 0x00d09df0
// src: XBOX_RETAIL_PDB 0x00d09df0
// pdb: hkpAabbTreeWorldManager::fullBuild | hkpAabbTreeWorldManager.obj | retail, string-set bridge, high
// pdb params: jobQueue, jobThreadPool
// pdb locals: collidables
void __thiscall EntListSelf::hkpAabbTreeWorldManager_fullBuild(void* jobQueue, void* jobThreadPool)
{
    volatile unsigned int stamp;
    hkMonitorStream* (__stdcall *getBuf)(int) = (hkMonitorStream* (__stdcall *)(int))g_pfnTlsGetValue;
    hkArrayBase<int*> arr;

    mark16(getBuf(g_pMonitorStream_0126835c), "LtActiveTree", &str_StGather, &stamp);

    m_entSize = 0;
    hkpAabbTreeWorldManager_gatherActiveCollidablesFromWorld((hkArray<hkpCollidable*>*)&m_entData, m_28);
    if (!m_enabled)
        hkpAabbTreeWorldManager_gatherInactiveCollidablesFromWorld(*reinterpret_cast<hkArray<int*>*>(&m_entData), reinterpret_cast<hkpWorld*>(m_28));

    for (int i = 0; i < m_entSize; i++)
        DispatchToOffsetTarget(m_entData[i], 0xffff);

    mark12(getBuf(g_pMonitorStream_0126835c), &str_StClear, &stamp);
    mark12(getBuf(g_pMonitorStream_0126835c), &str_StRebuild, &stamp);

    ((ActiveTreeBuilder*)this)->hkpAabbTreeWorldManager_buildActiveTree(&m_entData, jobQueue, jobThreadPool);

    mark12(getBuf(g_pMonitorStream_0126835c), &str_Lt, &stamp);

    if (m_enabled) {
        mark16(getBuf(g_pMonitorStream_0126835c), &str_LtInactiveTree, &str_StGather, &stamp);
        arr.m_iElementCount = 0;
        hkpAabbTreeWorldManager_gatherInactiveCollidablesFromWorld(*reinterpret_cast<hkArray<int*>*>(&arr), reinterpret_cast<hkpWorld*>(m_28));
        mark12(getBuf(g_pMonitorStream_0126835c), &str_StClear, &stamp);
        m_0c->BaseRelease();
        mark12(getBuf(g_pMonitorStream_0126835c), &str_StRebuild, &stamp);
        ((D09020Cls*)this)->hkpAabbTreeWorldManager_buildInactiveTree((int*)&arr, jobQueue, jobThreadPool);
        mark12(getBuf(g_pMonitorStream_0126835c), &str_Lt, (volatile unsigned int*)&jobThreadPool);
    }

    ((TreeCleanMarker*)this)->hkpAabbTreeWorldManager_setTreeIsClean();

    arr._clearAndDeallocate(heap<hkMemoryAllocator>(hkMemoryRouter_getInstance()));
}

namespace RaycasterRework {

class hkpAabbTreeCollidableRaycaster : public hkpRayCastCollectorBaseD084,
                     public hkpTreeCastCallbackD084 {
public:
    const hkpWorldRayCastInput* m_pRayCastInput;
    const hkpRayCollidableFilter* m_iFilter;
    const hkpRayShapeCollectionFilter* m_shapeFilter;
    hkpWorldRayCastOutput* m_pRayCastOutput;
    hkpRayHitCollectorD084* m_kCollector;
    float m_fEarlyOutHitFraction;

    hkpAabbTreeCollidableRaycaster() throw();
};

// Default constructor that nulls all hkpRayCast pointers and sets m_fEarlyOutHitFraction to 1.0f.
// @fnv 0x00d9a040
// src: GUESS 0x00d9a040 (confidence: medium)
hkpAabbTreeCollidableRaycaster::hkpAabbTreeCollidableRaycaster() throw()
    : m_pRayCastInput(0), m_iFilter(0), m_shapeFilter(0), m_pRayCastOutput(0),
      m_kCollector(0), m_fEarlyOutHitFraction(1.0f)
{
}

}
