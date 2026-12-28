#define FNV64_HKVECTOR4_PACKET_BODIES
#include "../../../../../../../include/hkBool.h"
#include "../../../../../../../include/hkResult.h"
#include "../../../../../../../include/hkReferencedObject.h"
#include "../../../../../../../include/hkpBroadPhaseCastCollector.h"
#include "../../../../../../../include/hkpCollidableCollidableFilter.h"
#include "../../../../../../../include/hkpCollidable.h"
#include "../../../../../../../include/hkpCollisionFilter.h"
#include "../../../../../../../include/hkpEntity.h"
#include "../../../../../../../include/hkpRayCollidableFilter.h"
#include "../../../../../../../include/hkpRayShapeCollectionFilter.h"
#include "../../../../../../../include/hkpShapeCollectionFilter.h"
#include "../../../../../../../include/hkpSimulationIsland.h"
#include "../../../../../../../include/hkpWorld.h"
#include "../../../../../../../include/hkVector4.h"

#include "../../../../../../../include/hkArray.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/hkMonitorStream.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/Transform.h"

// src/havok/physics/dynamics/world/util/aabbtree/hkpaabbtreeworldmanager_rtm_variant.cpp - variant unit created 2026-11-01 by rtm_route.py: community reworks of src/havok/physics/dynamics/world/util/aabbtree/hkpaabbtreeworldmanager.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with) and /MT /O2 /GS /EHsc /Gy (unit lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton.


// src/havok/physics/dynamics/world/util/aabbtree/hkpaabbtreeworldmanager.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/world/util/aabbtree/hkpaabbtreeworldmanager.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
extern "C" void __cdecl Deallocate(void*);
extern "C" void* hkpWorldPostSimulationListener_vtable;
struct hkpWorldPostSimulationListener {
    void* m_p;
    hkpWorldPostSimulationListener(char);
};
extern int hkKdTreeCastCollector_vtable;
extern void __cdecl Deallocate(void*);
struct hkKdTreeCastCollector {
    void* m_p;
    void* __thiscall Set(void* arg);
};
struct hkpAabbTreeWorldManager_setWorkingBuffer_Class {
    void __thiscall hkpAabbTreeWorldManager_setWorkingBuffer(int a);
};
struct gatherCollidablesFromWorld_Class {
    int a;
    int b;
    int c;
    int d;
    void hkpAabbTreeWorldManager_gatherActiveCollidablesFromWorld(int);
    void hkpAabbTreeWorldManager_gatherInactiveCollidablesFromWorld(int);
};
void hkpAabbTreeWorldManager_gatherActiveCollidablesFromWorld(gatherCollidablesFromWorld_Class* collidables, int world);
void hkpAabbTreeWorldManager_gatherInactiveCollidablesFromWorld(gatherCollidablesFromWorld_Class* collidables, int arg);
void hkpAabbTreeWorldManager_gatherCollidablesFromWorld(gatherCollidablesFromWorld_Class* collidables, int arg);
extern int hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector_v0_vtable;
void __cdecl Deallocate(void*);
struct hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector {
    int* p;
    hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Collector(bool b);
};
extern int Collector_hkAabbTreeQueryUtils_UhkAabbTreeAabb_hkAabbTreeData_vtable;
extern int hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector_v0_vtable;
extern "C" void __cdecl Deallocate(void*);
struct Init_Class {
    int* a;
    int* b;
    int __thiscall Init(int p);
};
int __fastcall hkpAabbTreeWorldManager_calcWorkingBufferSize(void* self, int, int value);
struct HashEntryTable { void clear(); };
struct hkpAabbTreeWorldManager_setTreeIsClean_Class {
    void __thiscall hkpAabbTreeWorldManager_setTreeIsClean();
};
struct hkpAabbTreeWorldManager_reset_Class {
    void __thiscall hkpAabbTreeWorldManager_reset();
};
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
struct GetValue_Class {
    void __thiscall GetValue();
};
void __stdcall hkpAabbTreeWorldManager_getNodeIdx(void* collidable);
struct hkpAabbTreeWorldManager_inactiveEntityMovedCallback_Class {
    void __thiscall hkpAabbTreeWorldManager_inactiveEntityMovedCallback(void* arg);
};
struct hkpAabbTreeWorldManager_entityAddedCallback_Class {
    char pad[0x54];
    char m_54;
    char m_55;
    void __thiscall hkpAabbTreeWorldManager_entityAddedCallback(char* arg);
    void __thiscall hkpAabbTreeWorldManager_pushBackToActiveList(char* collidable);
};
void __cdecl hkpAabbTreeWorldManager_pushBackToActiveList(void* self, int a);
struct hkpAabbTreeWorldManager_phantomAddedCallback_Class {
    char pad[0x50];
    char m_50;
    char m_51;
    void __thiscall hkpAabbTreeWorldManager_phantomAddedCallback(int a);
    void __thiscall hkpAabbTreeWorldManager_pushBackToActiveList(int collidable);
};
void __cdecl Deallocate(void*);
struct hkAabbTreeQueryUtils_hkAabbTreeData_hkAabbTreeAabb_unsigned_short_Collector {
    void* p;
    void* __thiscall Set(char b);
};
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
struct hkpAabbTreeWorldManager_setUpToDate_Class {
    void __thiscall hkpAabbTreeWorldManager_setUpToDate(unsigned char value);
};
void __stdcall nullsub_62(int);
struct hkpWorldObject_setTreeData_Class {
    void hkpWorldObject_setTreeData(int iValue);
};
void __cdecl DispatchToOffsetTarget(hkpCollidable* pkObject, unsigned short usValue);
// Only pointer/reference declarations below need these ray-cast types; no local layout is required.
struct hkpWorldRayCastInput;
class hkpWorldRayCaster;
struct hkpWorldRayCastOutput;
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
hkBool __cdecl hkKdTreeUtils_castRayIterative(void* pkBroadPhase, const hkVector4& kFrom, const hkVector4& kTo, hkpWorldRayCaster* pkCaster) throw();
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
struct PlaceTagD088 {};
inline void* operator new(unsigned int, void* p, PlaceTagD088) throw() { __assume(p != 0); return p; }
inline void operator delete(void*, void*, PlaceTagD088) throw() {}
template <typename T>
__forceinline void hkArrayBase<T>::pushBackUnchecked(const T& e)
{
    new (&m_data[m_iElementCount], PlaceTagD088()) T(e);
    m_iElementCount++;
}
template <typename T>
__forceinline void hkArrayBase<T>::removeAt(int index)
{
    m_iElementCount--;
    if (m_iElementCount != index)
        m_data[index] = m_data[m_iElementCount];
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
            unsigned char active;
            if (pkEntity && !*(pkEntity->bhkRigidBody_IsActive(&active))) {
                kInactive.pushBackUnchecked(m_kCollidables.m_data[i]);
                m_kCollidables.removeAt(i);
            }
        }
    }

    bool hkpAabbTreeWorldManager_scanActiveListAndGetInactivated(hkArray<hkpCollidable*>& inactivatedOut) throw();
};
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
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);
class hkpEntityD08C;
void __cdecl DispatchToOffsetTarget(hkpEntityD08C* pkEntity, int iFlags);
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
    hkArray<hkpEntityD08C*> m_kActorEntries;

    void hkpAabbTreeWorldManager_pushBackToActiveList(hkpEntityD08C* pkEntity);
};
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
class hkMemoryAllocatorD089;
class hkMapBaseD089 {
public:
    void* m_kPrimitiveElement;
    int m_iCapacityFlags;
    int m_iPairCount;

    hkResult LookupBucketValue(unsigned int key, unsigned int* out) const;
    int hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(hkMemoryAllocatorD089& alloc, unsigned int key, unsigned int val);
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
void __cdecl DoNothingAabbTreeManager();
void __cdecl hkpAabbTreeWorldManager_gatherInactiveCollidablesFromWorld(hkArray<int*>& collidables, hkpWorld* world);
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
struct hkpAabbTreeWorldManager_Alloc {
    virtual void f00();
    virtual void* AllocateMemoryBlock(int);
    virtual void f08();
    virtual void* AllocateBufferWithSize(int&);
    virtual void ReturnMemory(void*, int);
    template<class T> __forceinline T* elements(int& count) {int bytes=count*4; void* p=AllocateBufferWithSize(bytes);count=bytes/4;return (T*)p;}

};
__forceinline hkpAabbTreeWorldManager_Alloc& buildKdTree_heap() { return *(hkpAabbTreeWorldManager_Alloc*)&hkMemoryRouter::getInstance().heap(); }
__forceinline void* reserveExternal(void*& data, int& capacity, int& bytes, int n) {
    hkpAabbTreeWorldManager_Alloc& a = buildKdTree_heap();
    bytes=n*4;
    void* p=a.AllocateBufferWithSize(bytes);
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
inline void* operator new(unsigned int, void* location) { return location; }
struct Target {
    int unk00;
};
struct Item1 {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    Target m_target;
};
struct Item2 {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    Target m_target;
};
void ResizeAudioStream(void* mem, void* array, int sizeElem);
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
void hkpAabbTreeWorldManager_gatherActiveCollidablesFromWorld(hkArray<Target*>* out, int containerHandle);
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
struct AllocV {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void __thiscall ReleaseBlock(void* p, int bytes);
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
    hkpEntityD08C** m_entData;
    int m_entSize;
    int m_entCap;

    void __thiscall hkpAabbTreeWorldManager_fullBuild(void* jobQueue, void* jobThreadPool);
};
static __forceinline void mark16(hkMonitorStream* buf, char* name, char* name2, volatile unsigned int* stampOut)
{
    int* cur = (int*)buf->m_end.m_storage;
    if (cur < (int*)buf->m_capacityMinus16.m_storage) {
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
    if (cur < (int*)buf->m_capacityMinus16.m_storage) {
        cur[0] = (int)name;
        _ReadWriteBarrier();
        *stampOut = (unsigned int)__rdtsc();
        cur[1] = (int)*stampOut;
        buf->m_end.m_storage = (char*)(cur + 3);
    }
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

// @fnv 0x00d9a040
// src: GUESS 0x00d9a040 (confidence: medium)
hkpAabbTreeCollidableRaycaster::hkpAabbTreeCollidableRaycaster() throw()
    : m_pRayCastInput(0), m_iFilter(0), m_shapeFilter(0), m_pRayCastOutput(0),
      m_kCollector(0), m_fEarlyOutHitFraction(1.0f)
{
}

}

struct FloatPtr {float* p; FloatPtr(float* q):p(q){} };
#include <xmmintrin.h>
struct Scalar {
 __m128 value;
 Scalar(float f) { value=_mm_load_ss(&f); }
 Scalar(__m128 v) { value=v; }
 __m128 spread() const { return _mm_shuffle_ps(value,value,0); }
 operator float() const { float f;_mm_store_ss(&f,value);return f; }
};
#include "../../../../../../../include/hkVector4.h"
inline void hkVector4::add(const hkVector4& a, const hkVector4& b) { value=_mm_add_ps(a.value,b.value); }
inline void hkVector4::sub(const hkVector4& a, const hkVector4& b) { value=_mm_sub_ps(a.value,b.value); }
inline void hkVector4::scale(const Scalar& s) { value=_mm_mul_ps(s.spread(),value); }

struct Triple { hkVector4 avg,mid,half; };
// hkAabb filled by the shape getAabb slot (min, max); local POD because include/hkAabb.h declares an out-of-line ctor
struct AabbBox { hkVector4 low,high; };
struct Vertex { __m128 value; float unk10; float unk14; };
struct MatrixData {int f00,f04,f08,f0c,f10,f14;int f18,f1c;__m128 a,b,c;};
struct Obj;
struct Engine {
 virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
 virtual void f4(); virtual void f5(); virtual void f6();
 virtual void getBounds(Transform* transform, float value, AabbBox* out);
 int unk04,unk08,unk0c;
};
struct Obj {Engine* m_eng;int unk04;Transform* m_kMotionTransform;};
struct CollectorState {
 void* unk00;
 Vertex* m_pVertex;
 void* m_arg4;
 void* volatile m_arg7;
 void* m_arg8;
 Obj* m_obj;
 int m_18;
 int unk1c;
 int f20,f24; union { int f28bits; float f28; }; int f2c,f30,f34,f38,f3c;
 __m128 m40,m50,m60,m70;
 float f80,f84;
 float* m_88;
 void __thiscall hkpKdTreeWorldLinearCaster_linearCast(int tree, Obj* collA, Vertex* input, void* filter, MatrixData* collInput, FloatPtr config, void* volatile castCollector, void* volatile startPointCollector);
};
extern "C" const __m128 ones_010ec7f0={1,1,1,1};
extern "C" __declspec(selectany) const float kFloat_0p5_01016248=0.5f;
inline void hkVector4::interpolate(const hkVector4& a,const hkVector4& b,const Scalar& scale) {
 __m128 weight=scale.spread();
 __m128 opposite=_mm_sub_ps(ones_010ec7f0,weight);
 value=_mm_add_ps(_mm_mul_ps(opposite,a.value),_mm_mul_ps(b.value,weight));
}
__declspec(noalias) void __cdecl hkKdTreeAabbCastUtils_castAabb(void* output, int castInput, Triple* collector, CollectorState* aabbCheckTolerance, float f);
// @fnv 0x00d984b0
// src: XBOX_RETAIL_PDB 0x00d984b0
// pdb: hkpKdTreeWorldLinearCaster::linearCast | hkpKdTreeWorldLinearCaster.obj | retail, call graph (shared callers), high
// pdb params: tree, collA, input, filter, collInput, config, castCollector, startPointCollector
// pdb locals: ci, assertBuf, ostr, aabb
void CollectorState::hkpKdTreeWorldLinearCaster_linearCast(int tree, Obj* collA, Vertex* input, void* filter, MatrixData* collInput, FloatPtr config, void* volatile castCollector, void* volatile startPointCollector)
{
    m_arg7=castCollector;
    m_arg8=startPointCollector;
    m_arg4=filter;
    m_pVertex=input;
    m_obj=collA;
    m_18=collA->m_eng->unk0c;
    f20=collInput->f00; f24=collInput->f04; f28bits=collInput->f08; f2c=collInput->f0c; f30=collInput->f10; f34=collInput->f14;
    m40=collInput->a; m50=collInput->b; m60=collInput->c;
    m_88=config.p;
    struct Metrics {float distance,radius;}; Metrics metrics;
    metrics.radius = input->unk14;
    hkVector4 diff;
    m70=_mm_sub_ps(input->value,collA->m_kMotionTransform->r[3]);
    diff.set(m70);
    __m128 sq=_mm_mul_ps(m70,m70);
    __m128 y=_mm_shuffle_ps(sq,sq,0x55);
    __m128 z=_mm_shuffle_ps(sq,sq,0xaa);
    __m128 sum;
    sum = _mm_add_ss(z,_mm_add_ss(y,sq));
    __m128 root=_mm_sqrt_ss(sum);
    _mm_store_ss(&metrics.distance,root);f84=metrics.distance;
    AabbBox out;
    f28=metrics.radius;
    collA->m_eng->getBounds(collA->m_kMotionTransform,input->unk14,&out);

    AabbBox* box=&out;
    Triple temp;
    temp.avg.interpolate(box->low,box->high,Scalar(kFloat_0p5_01016248));
    temp.mid.add(temp.avg,diff);
    temp.half.sub(box->high,box->low);
    temp.half.scale(Scalar(kFloat_0p5_01016248));
    f80=input->unk10;
    unsigned char result;
    hkKdTreeAabbCastUtils_castAabb(&result,tree,&temp,this,*config.p);
}
