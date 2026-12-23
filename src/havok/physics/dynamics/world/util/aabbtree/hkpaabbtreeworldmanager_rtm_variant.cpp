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

// src/havok/physics/dynamics/world/util/aabbtree/hkpaabbtreeworldmanager_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/world/util/aabbtree/hkpaabbtreeworldmanager.cpp
extern "C" void __cdecl Deallocate(void*);
extern "C" void* hkpWorldPostSimulationListener_vftable; // src: EXE 0x010ccf7c (old: DAT_010ccf7c)
struct FUN_00d08330 {
    void* m_p;
    FUN_00d08330(char);
};
extern int hkKdTreeCastCollector_vftable; // src: EXE 0x010ccf8c (old: DAT_010ccf8c)
extern void __cdecl Deallocate(void*);
struct FUN_00d08350 {
    void* m_p;
    void* __thiscall Set(void* arg);
};
struct FUN_00d083a0_class {
    void __thiscall hkpAabbTreeWorldManager_setWorkingBuffer(int a);
};
struct FUN_00d08ff0_t {
    int a;
    int b;
    int c;
    int d;
    void hkpAabbTreeWorldManager_gatherActiveCollidablesFromWorld(int);
    void hkpAabbTreeWorldManager_gatherInactiveCollidablesFromWorld(int);
};
void hkpAabbTreeWorldManager_gatherActiveCollidablesFromWorld(FUN_00d08ff0_t* collidables, int world);
void hkpAabbTreeWorldManager_gatherInactiveCollidablesFromWorld(FUN_00d08ff0_t* collidables, int arg);
void hkpAabbTreeWorldManager_gatherCollidablesFromWorld(FUN_00d08ff0_t* collidables, int arg);
extern int DAT_010ccfac;
void __cdecl Deallocate(void*);
struct hkAabbTreeQueryUtils_Collector_View { // src: XBOX_RETAIL_PDB 0x829e9638 (old: FUN_00d0a150)
    int* p;
    hkAabbTreeQueryUtils_Collector_View(bool b);
};
extern int DAT_010ccfa0;
extern int DAT_010ccfac;
extern "C" void __cdecl Deallocate(void*);
struct hkpAabbTreeWorldLinearCaster { // src: XBOX_RETAIL_PDB 0x829e96e8 (old: FUN_00d0a1a0)
    int* a;
    int* b;
    int __thiscall Init(int p);
};
int __fastcall hkpAabbTreeWorldManager_calcWorkingBufferSize(void* self, int, int value);
struct HashEntryTable { void clear(); };
struct FUN_00d08550_Class {
    void __thiscall hkpAabbTreeWorldManager_setTreeIsClean();
};
struct hkpAabbTreeWorldManager_View8 { // src: XBOX_RETAIL_PDB 0x829e7268 (confidence: medium) (old: FUN_00d08560_class)
    void __thiscall hkpAabbTreeWorldManager_reset();
};
struct hkpAabbTreeWorldManager_View10 { // src: XBOX_RETAIL_PDB 0x829e77b0 (old: FUN_00d08940_class)
    void __thiscall hkpAabbTreeWorldManager_queueActivated(void* c);
};
struct hkpAabbTreeWorldManager_View12 { // src: XBOX_RETAIL_PDB 0x829e7950 (old: FUN_00d08a40_class)
    char pad0[8];
    char m_flag8;
    char pad9[0x43];
    char m_4c;
    char m_4d;
    void __thiscall ProcessFlaggedEntries(void* island);
};
struct hkpWorldObject_View13 { // src: XBOX_RETAIL_PDB 0x829ad178 (old: FUN_00cd2a00_class)
    void __thiscall getTreeData();
};
void __stdcall hkpAabbTreeWorldManager_getNodeIdx(void* collidable);
struct hkpAabbTreeWorldManager_View13 { // src: XBOX_RETAIL_PDB 0x829e7a00 (old: FUN_00d08a90_class)
    void __thiscall hkpAabbTreeWorldManager_inactiveEntityMovedCallback(void* arg);
};
struct hkpAabbTreeWorldManager_View3 { // src: XBOX_RETAIL_PDB 0x829e7d48 (old: FUN_00d08fb0_Class)
    char pad[0x54];
    char m_54;
    char m_55;
    void __thiscall hkpAabbTreeWorldManager_entityAddedCallback(char* arg);
    void __thiscall hkpAabbTreeWorldManager_pushBackToActiveList(char* collidable);
};
void __cdecl hkpAabbTreeWorldManager_pushBackToActiveList(void* self, int a);
struct hkpAabbTreeWorldManager_View4 { // src: XBOX_RETAIL_PDB 0x829e7d48 (old: FUN_00d08fd0_class)
    char pad[0x50];
    char m_50;
    char m_51;
    void __thiscall hkpAabbTreeWorldManager_phantomAddedCallback(int a);
    void __thiscall hkpAabbTreeWorldManager_pushBackToActiveList(int collidable);
};
void __cdecl Deallocate(void*);
struct hkAabbTreeQueryUtils_Collector { // src: XBOX_RETAIL_PDB 0x829e95f0 (old: FUN_00d0a130)
    void* p;
    void* __thiscall Set(char b);
};
// add ecx,-0x14; jmp FUN_00d08570 : override in Derived forwards to the primary base's virtual.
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
struct FUN_00d0a1f0_Class {
    void __thiscall hkpAabbTreeWorldManager_setUpToDate(unsigned char value);
};
void __stdcall nullsub_62(int);
struct hkpWorldObject_View12 { // src: XBOX_RETAIL_PDB 0x829ad170 (old: FUN_00cd29f0_cls)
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
class hkpAabbTreeCollidableRaycaster_View : public hkpRayCastCollectorBaseD084, public hkpTreeCastCallbackD084 { // src: XBOX_RETAIL_PDB 0x82a8c168 (confidence: medium) (old: FUN_00d9a040)
public:
    const hkpWorldRayCastInput* m_pRayCastInput;
    const hkpRayCollidableFilter* m_iFilter;
    const hkpRayShapeCollectionFilter* m_shapeFilter;
    hkpWorldRayCastOutput* m_pRayCastOutput;
    hkpRayHitCollectorD084* m_kCollector;
    int m_1c;

    hkpAabbTreeCollidableRaycaster_View() throw();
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
class hkAabbTree_View15 { // src: XBOX_RETAIL_PDB 0x82a8f100 (old: hkBroadPhaseD085)
public:
    void hkAabbTree_struct_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_remove(unsigned short leafIdx);
};
class hkHandlerD085 {
public:
    int unk00[3];
    hkAabbTree_View15* m_pJobSemaphore;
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
            if (pkEntity && !*(pkEntity->isActive_00c9bff0(&active))) {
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
hkMemoryRouter* __cdecl _FNV_e03300_arena();
struct Sink {
    void hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(void*, int, int);
};
struct hkpAabbTreeWorldManager_View11 { // src: XBOX_RETAIL_PDB 0x829e77b0 (old: FUN_00d08940_shell)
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
struct FUN_00d9a4d0_class {
    void __thiscall GetEntryOffset(unsigned int value);
};
struct hkpAabbTreeWorldManager_View14 { // src: XBOX_RETAIL_PDB 0x829e7cf0 (old: FUN_00d08c70_class)
    int unk00;
    int unk04;
    int unk08;
    FUN_00d9a4d0_class* unk0C;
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
struct FUN_00d0a1e0_class {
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
    char __thiscall GetUnk68_00d0a1e0();
};
extern int hkpKdTreeWorldLinearCaster_vftable; // src: EXE 0x010ccfcc (old: DAT_010ccfcc)
extern int hkpAabbTreeWorldLinearCaster_vftable_4; // src: EXE 0x010ccfe0 (old: DAT_010ccfe0)
extern int hkpAabbTreeWorldLinearCaster_vftable; // src: EXE 0x010ccfec (old: DAT_010ccfec)
extern float DAT_0104da4c;
__declspec(align(16)) struct S00d08740_coll {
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
struct hkpAabbTreeWorldManager_View15 { // src: XBOX_RETAIL_PDB 0x829e74e8 (old: S00d08740_cls)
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
class hkMapBase_View15 { // src: XBOX_RETAIL_PDB 0x829851e0 (old: hkMapBaseD089)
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
    hkMapBase_View15 m_map;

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
extern int hkpKdTreeWorldLinearCaster_vftable; // src: EXE 0x010ccfcc (old: DAT_010ccfcc)
extern float DAT_0104da4c;
__declspec(align(16)) struct hkpKdTreeWorldLinearCaster_View {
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
struct hkpKdTreeWorldManager_View4 { // src: XBOX_RETAIL_PDB 0x829e9a40 (old: S00d0a490_cls)
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int __thiscall CallSubroutine(int collA, int input, int filter, int collInput, int config, int castCollector, int startPointCollector);
};
void __cdecl Object_DoNothing_00d083c0();
void __cdecl hkpAabbTreeWorldManager_gatherInactiveCollidablesFromWorld(hkArray<int*>& collidables, hkpWorld* world);
extern unsigned int DAT_0126835c;
extern char DAT_010cd234[];
extern char DAT_010c41f8[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned __int64 __rdtsc();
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
// FUN_00d0a200 : MSVC this-adjusting thunk  (sub ecx, 0x14 ; jmp <impl>)
struct A1_00d0a200 {
    A1_00d0a200();
    virtual void AdjustThisAndForward_00d0a200();
    char pad[0x10];
};
struct A2_00d0a200 {
    A2_00d0a200();
    virtual void AdjustThisAndForward_00d0a200();
};
struct hkpAabbTreeWorldManager_View6 : A1_00d0a200, A2_00d0a200 { // src: XBOX_RETAIL_PDB 0x829e9778 (old: Own_00d0a200)
    hkpAabbTreeWorldManager_View6();
    virtual void key_fn();
// @fnv 0x00d0a200
// src: GUESS 0x00d0a200 (confidence: low)
    void AdjustThisAndForward_00d0a200();
};
hkpAabbTreeWorldManager_View6::hkpAabbTreeWorldManager_View6() { }
void hkpAabbTreeWorldManager_View6::key_fn() { }
hkpAabbTreeWorldManager_View6* make_00d0a200() { static hkpAabbTreeWorldManager_View6 o; return &o; }
// Adjustor thunk: the secondary-base (+0x20) vtable entry for an override defined on the derived class.
class D0A230Primary {
public:
    virtual void FUN_00d0a230();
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
    virtual void FUN_00d0a230();
};
class hkpAabbTreeWorldManager_View : public D0A230Primary, public D0A230Secondary { // src: XBOX_RETAIL_PDB 0x829e9778 (old: D0A230Listener)
public:
    hkpAabbTreeWorldManager_View();
// @fnv 0x00d0a230
    virtual void FUN_00d0a230();
};
hkpAabbTreeWorldManager_View::hkpAabbTreeWorldManager_View()
{
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern const char str_010cd130[];
extern const char str_010cd124[];
extern const char str_010cd11c[];
extern const char str_010cd104[];
extern const char str_010cd0fc[];
extern const char str_010cd0f4[];
extern const char str_010cd0e0[];
extern const char str_010cd0d0[];
extern const char str_010cd0c4[];
extern const char str_01076f38[];
extern const char str_010cd0b8[];
struct S00d094a0_Cmd { const char* m_name; unsigned m_uiCommandId; int m_08; const char* m_detail; };
union CountPhase { unsigned ticks; int bytes; };
union StreamPhase { hkMonitorStream* stream; int capacity; };
struct CapPair {StreamPhase pointer;int capacity2;};
__forceinline void S00d094a0_beginList(const char* name, const char* detail)
{
    hkMonitorStream* t = (hkMonitorStream*)TlsGetValue(DAT_0126835c);
    S00d094a0_Cmd* p = (S00d094a0_Cmd*)t->m_end.m_storage;
    if ((char*)p < t->m_capacityMinus16.m_storage) {
        p->m_name = name;
        p->m_detail = detail;
        unsigned stamp;
        __asm {
            rdtsc
            mov dword ptr[stamp], eax
        }
        p->m_uiCommandId = stamp;
        t->m_end.m_storage = (char*)p + 16;
    }
}
__forceinline void S00d094a0_timer(const char* name)
{
    hkMonitorStream* t = (hkMonitorStream*)TlsGetValue(DAT_0126835c);
    S00d094a0_Cmd* p = (S00d094a0_Cmd*)t->m_end.m_storage;
    if ((char*)p < t->m_capacityMinus16.m_storage) {
        p->m_name = name;
        unsigned stamp;
        __asm {
            rdtsc
            mov dword ptr[stamp], eax
        }
        p->m_uiCommandId = stamp;
        t->m_end.m_storage = (char*)p + 12;
    }
}
struct S00d094a0_Alloc {
    virtual void f00();
    virtual void* AllocateMemoryBlock(int);
    virtual void f08();
    virtual void* AllocateBufferWithSize(int&);
    virtual void ReturnMemory(void*, int);
    template<class T> __forceinline T* elements(int& count) {int bytes=count*4; void* p=AllocateBufferWithSize(bytes);count=bytes/4;return (T*)p;}

};
__forceinline S00d094a0_Alloc& S00d094a0_heap() { return *(S00d094a0_Alloc*)&hkMemoryRouter::getInstance().heap(); }
__forceinline void* reserveExternal(void*& data, int& capacity, int& bytes, int n) {
    S00d094a0_Alloc& a = S00d094a0_heap();
    bytes=n*4;
    void* p=a.AllocateBufferWithSize(bytes);
    int amount=bytes/4;
    data=p;
    capacity=amount;
    if(!capacity) capacity=0x80000000;
    return p;
}
struct __declspec(align(16)) S00d094a0_Vec { float x, y, z, w; };
struct __declspec(align(16)) hkKdTreeCinfo_View2 { // src: XBOX_RETAIL_PDB 0x82a89c18 (confidence: medium) (old: S00d094a0_Desc)
    int m_uiItemCount; char m_04; char m_isMt; short m_06; int m_08; int m_0c;
    S00d094a0_Vec m_kMinimumCorner;
    S00d094a0_Vec m_kMaximumCorner;
    void hkKdTreeCinfo_hkKdTreeCinfo();
};
struct hkKdTree_View { // src: XBOX_RETAIL_PDB 0x82a89eb0 (old: S00d094a0_Tree)
    void* m_00; int m_04; int m_08; int m_0c; int m_10; int m_14; int m_18; void* m_1c;
    int total() const { return m_14 + m_18; }
    void hkKdTree_reset(hkKdTreeCinfo_View2*);
    hkKdTree_View* Init(hkKdTreeCinfo_View2*);
};
struct S00d094a0_Shape {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void getAabb(S00d094a0_Vec*, S00d094a0_Vec*);
};
struct S00d094a0_Input { void** m_00; int m_04; };
struct S00d094a0_Ctx {
    int u00; int u04; int u08; int u0c; int u10; int u14; int u18; int u1c;
    int u20; int u24; int u28; int u2c; int u30; int u34; int u38; int u3c;
    int u40; int u44; int u48; int u4c; int u50; int u54;
    S00d094a0_Shape* m_pCollisionShape;
    int u5c; int u60; int u64; int u68; int u6c; int u70; int u74;
    void* m_78;
};
struct S00d094a0_Job;
struct hkJobQueue_View6 { void hkJobQueue_addJob(S00d094a0_Job*, int); void hkJobQueue_processAllJobs(); };
struct S00d094a0_Sync {
    virtual void f00(); virtual void f04(); virtual void f08();
    virtual void signal(hkJobQueue_View6*, int); virtual void wait();
};
struct hkSemaphore_View4 { int hkSemaphore_acquire(); };
struct S00d094a0_JobHead {
    __declspec(align(16)) char m_00;
    char m_01; char m_02;
    short m_04; short m_06;
    S00d094a0_JobHead() {}
    __forceinline S00d094a0_JobHead(char kind, char sub, short size, char spu)
        : m_00(sub), m_01(kind), m_02(spu), m_04(size), m_06(-1) {}
};
struct S00d094a0_QueryJob : S00d094a0_JobHead {
    void* m_10; int* m_14; int* m_18; void* m_1c;
    S00d094a0_QueryJob() {}
    __forceinline S00d094a0_QueryJob(char sub, short size)
        : S00d094a0_JobHead(3,sub,size,0), m_10(0), m_18(0) {
        m_02=1; m_14=0;
    }
};
struct S00d094a0_DistJob : S00d094a0_QueryJob {
    void* m_20; void* m_24; void* m_28; void* m_2c;
    void* m_30; void* m_34;
    int m_38; int m_3c; int m_40;
    S00d094a0_DistJob() {}
    __forceinline S00d094a0_DistJob(int* header) : S00d094a0_QueryJob(3,0x50),m_30(0) { m_14=header; }
};
struct S00d094a0_Job : S00d094a0_DistJob {
    void** m_50;
    S00d094a0_Job() {}
    __forceinline void init(int* header,S00d094a0_Ctx* ctx) { m_06=-1; m_14=header; m_04=0x60; m_1c=ctx->m_78; m_01=3; m_18=0; m_02=1; m_00=6; m_30=0; }
    __forceinline S00d094a0_Job(int* header,S00d094a0_Ctx* ctx) : S00d094a0_DistJob(header) {
        m_00=6; m_04=0x60; m_1c=ctx->m_78;
    }
};
struct __declspec(align(16)) S00d094a0_Build {
    hkKdTreeCinfo_View2 desc;
    int m_30; int m_uiItemCount; void* m_buf1; void* m_buf2;
    S00d094a0_Job job;
};
struct hkpCollidableMediator { // src: XBOX_RETAIL_PDB 0x82a91118 (old: S00d094a0_Fallback)
    int m_00; int m_04; int m_08;
    void InitWalker(S00d094a0_Input*, S00d094a0_Ctx*);
    int hkpCollidableMediator_getNumPrimitives();
};
void __cdecl hkKdTreeBuildingUtils_completeDistributedBuild(hkKdTree_View*, int, void*, void*);
void __cdecl FillAabbArray(hkpCollidableMediator*, int, int, void*);
void __cdecl DrawIfCountPositive(void**, hkKdTree_View*);
struct hkpAabbTreeWorldManager_View17 { // src: XBOX_RETAIL_PDB 0x829e8798 (old: S00d094a0_Owner)
    int u00; int u04; int u08; int u0c; int u10; int u14; int u18; int u1c;
    int u20; int u24; int u28; int u2c;
    void* m_30; void* m_34; int u38; int* m_3c;
    int u40; int u44; int u48; int u4c; int u50; int u54; int u58; int u5c;
    int u60; int u64; int u68;
    hkSemaphore_View4* m_6c;
    void hkpAabbTreeWorldManager_buildKdTree(hkKdTree_View** tree, S00d094a0_Input* collidables, S00d094a0_Ctx* world, hkJobQueue_View6* jobQueue, S00d094a0_Sync* jobThreadPool);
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
extern int DAT_00fdf044;
extern unsigned int DAT_0126835c;
extern char DAT_010cd224;
extern char DAT_010cd154;
extern char DAT_010cd14c;
extern char DAT_010cd140;
extern char DAT_010cd214;
extern char DAT_01076f38;
struct D9bed0Cls {
    void __thiscall UpdateState_00d9bed0();
};
struct hkpAabbTreeWorldManager_View7 { // src: XBOX_RETAIL_PDB 0x829e8298 (old: D09020Cls)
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
        *stampOut = (unsigned int)__rdtsc();
        cur[1] = (int)*stampOut;
        buf->m_end.m_storage = (char*)(cur + 3);
    }
}
namespace RaycasterRework {

class hkpAabbTreeCollidableRaycaster_View : public hkpRayCastCollectorBaseD084, // src: XBOX_RETAIL_PDB 0x82a8c168 (confidence: medium) (old: FUN_00d9a040)
                     public hkpTreeCastCallbackD084 {
public:
    const hkpWorldRayCastInput* m_pRayCastInput;
    const hkpRayCollidableFilter* m_iFilter;
    const hkpRayShapeCollectionFilter* m_shapeFilter;
    hkpWorldRayCastOutput* m_pRayCastOutput;
    hkpRayHitCollectorD084* m_kCollector;
    float m_fEarlyOutHitFraction;

    hkpAabbTreeCollidableRaycaster_View() throw();
};

// @fnv 0x00d9a040
// src: XBOX_RETAIL_PDB 0x82a8c168 (confidence: medium)
hkpAabbTreeCollidableRaycaster_View::hkpAabbTreeCollidableRaycaster_View() throw()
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
extern "C" const __m128 DAT_010ec7f0={1,1,1,1};
extern "C" __declspec(selectany) const float DAT_01016248=0.5f;
inline void hkVector4::interpolate(const hkVector4& a,const hkVector4& b,const Scalar& scale) {
 __m128 weight=scale.spread();
 __m128 opposite=_mm_sub_ps(DAT_010ec7f0,weight);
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
    temp.avg.interpolate(box->low,box->high,Scalar(DAT_01016248));
    temp.mid.add(temp.avg,diff);
    temp.half.sub(box->high,box->low);
    temp.half.scale(Scalar(DAT_01016248));
    f80=input->unk10;
    unsigned char result;
    hkKdTreeAabbCastUtils_castAabb(&result,tree,&temp,this,*config.p);
}
