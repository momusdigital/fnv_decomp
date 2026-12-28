// fallout/misc/garbagecollector_packet.h: declares GarbageCollector, ModelLoader, GarbageCollectorDeleteA and more
#ifndef FNV_GARBAGECOLLECTOR_PACKET_H
#define FNV_GARBAGECOLLECTOR_PACKET_H

#include "../../../include/NiAVObject.h"
#include "../../../include/NiTObjectArray.h"
#include "../../../include/NavMesh.h"
#include "../../../include/TESObjectREFR.h"
#include "../../../include/BSSimpleArray.h"
#include "../../../include/BSTempEffect.h"
// pdb: class GarbageCollector, size 0x1, 0 members
class GarbageCollector
{
  public:
    static void Remove(TESObjectREFR* apRef);
    static NiTObjectArray<TESObjectREFR*> ms_kReferencesQueuedForRemoval;
    static NiTObjectArray<TESObjectREFR*> ObjectGarbageB;
    static void QueryCurrentThread(bool);
    static void ClearTempEffects();
    static void Update();
};
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
// pdb: class ModelLoader, size 0x30 (here 0x1), 12 members
class ModelLoader
{
  public:
    bool Lock_00868250();
    void ModelLoader_UnlockModelMap();
};
extern NiTObjectArray<NiPointer<BSTempEffect> > g_kGarbageTempEffects;
extern ModelLoader* g_modelLoader;
extern BSSimpleArray<NavMesh*> g_kGarbageNavMeshes, g_kPendingGarbageNavMeshes;

class GarbageCollectorDeleteA
{
  public:
    ~GarbageCollectorDeleteA();
};
class GarbageCollectorDeleteB
{
  public:
    ~GarbageCollectorDeleteB();
};
extern NiTObjectArray<GarbageCollectorDeleteA*> g_kGarbageDeleteQueueA;
extern NiTObjectArray<GarbageCollectorDeleteB*> g_kGarbageDeleteQueueB, g_kPendingGarbageObjectsB;
extern NiTObjectArray<NiPointer<NiAVObject> > g_kGarbageAVObjects, g_kPendingGarbageAVObjects;
template <class T>
void ForEachNavMesh(NiTObjectArray<T>* apArray, NiTObjectArray<T>* apObj);
void j_CopyArrays_V_NiTObjectArray_V_NiPointer_VNiAVObject_GarbageCollector_KAXPBV_NiTObjectArray_V_NiPointer_VNiAVObject_PAV1_Z(void*, void*);
void CopyNonNullElements(BSSimpleArray<NavMesh*>* apSource, BSSimpleArray<NavMesh*>* apDest);
class GarbageCollectorUpdateState
{
  public:
    bool MemoryLevelManager_WasLastCheckedMemLevelCloseToLow();
};
GarbageCollectorUpdateState* MemoryLevelManager_GetSingleton();
#endif
