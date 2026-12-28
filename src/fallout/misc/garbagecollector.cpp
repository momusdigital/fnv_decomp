// fallout/misc/garbagecollector.cpp: GarbageCollector (22 functions)

#include "../../../include/NiTMallocInterface.h"
#include "../../../include/NiTNewInterface.h"
#include "../../../include/NiTArray.h"
#include "../../../include/BGSSaveLoadGame.h"
#include "../../../include/GO.h"
#include "../../../include/NiNode.h"
#include "../../../include/NiControllerManager.h"
#include "garbagecollector_packet.h"
#include "original_garbagecollector.h"

const char kGarbageCollectorRemoveLabel[] = "GarbageCollector::Remove(TESObjectREFR)";

// Locks the garbage collector, removes the reference from both garbage lists if present, then unlocks it.
// @fnv 0x00868270
// src: XBOX_RETAIL_PDB 0x00868270
// pdb: GarbageCollector::Remove | GarbageCollector.obj | retail, string-set bridge, high
// pdb params: apRef
// pdb locals: icount, tempAutoEvent, i
void GarbageCollector::Remove(TESObjectREFR* apRef)
{
    LockGarbageCollector(kGarbageCollectorRemoveLabel, true);
    unsigned int size = ms_kReferencesQueuedForRemoval.GetSize();
    for (unsigned int index = 0; index < size; ++index)
    {
        if (ms_kReferencesQueuedForRemoval.GetAt(index) == apRef)
        {
            ms_kReferencesQueuedForRemoval.RemoveAtAndFill(index);
            break;
        }
    }
    size = ObjectGarbageB.GetSize();
    for (unsigned int index = 0; index < size; ++index)
    {
        if (ObjectGarbageB.GetAt(index) == apRef)
        {
            ObjectGarbageB.RemoveAtAndFill(index);
            break;
        }
    }
    UnlockGarbageCollector(true);
}

// @fnv 0x0040fc90
void GarbageCollector::QueryCurrentThread(bool)
{
    GetCurrentThreadId();
}

const char kGarbageCollectorClearTempEffectsLabel[] = "GarbageCollector::ClearTempEffects()";
// @fnv 0x00868d10
// src: XBOX_RETAIL_PDB 0x00868d10
// pdb: GarbageCollector::ClearTempEffects | GarbageCollector.obj | retail, string-set bridge, high
void GarbageCollector::ClearTempEffects()
{
    if (g_kGarbageTempEffects.GetSize() && g_modelLoader->Lock_00868250())
    {
        LockGarbageCollector(kGarbageCollectorClearTempEffectsLabel, true);
        g_kGarbageTempEffects.RemoveAll();
        g_modelLoader->ModelLoader_UnlockModelMap();
        UnlockGarbageCollector(true);
    }
}

const char kGarbageCollectorUpdateLabel[] = "GarbageCollector::Update()";
// @fnv 0x00868850
// src: XBOX_RETAIL_PDB 0x00868850
// pdb: GarbageCollector::Update | GarbageCollector.obj | retail, string-set bridge, high
// pdb locals: ifreemult, inumObjects, iremovecount, panim, pbiped, iexpensiveCount, pref
void GarbageCollector::Update()
{
    LockGarbageCollector(kGarbageCollectorUpdateLabel, true);
    struct QueueBudget
    {
        unsigned int multiplier;
        unsigned int size;
        unsigned int remaining;
    } budget;
    budget.size = 0;
    budget.remaining = 0;
    budget.multiplier = 1;
    if (MemoryLevelManager_GetSingleton()->MemoryLevelManager_WasLastCheckedMemLevelCloseToLow())
        budget.multiplier = 2;
    if (g_kGarbageDeleteQueueA.GetSize())
    {
        if (g_modelLoader->Lock_00868250())
        {
            budget.size = g_kGarbageDeleteQueueA.GetSize();
            budget.remaining = budget.multiplier * 10;
            while (budget.size && budget.remaining)
            {
                --budget.size;
                --budget.remaining;
                GarbageCollectorDeleteA* object = g_kGarbageDeleteQueueA.GetAt(budget.size);
                g_kGarbageDeleteQueueA.RemoveAt(budget.size);
                delete object;
            }
            g_modelLoader->ModelLoader_UnlockModelMap();
        }
    }
    else if (g_kGarbageDeleteQueueB.GetSize())
    {
        if (g_modelLoader->Lock_00868250())
        {
            budget.size = g_kGarbageDeleteQueueB.GetSize();
            budget.remaining = budget.multiplier * 10;
            while (budget.size && budget.remaining)
            {
                --budget.size;
                --budget.remaining;
                GarbageCollectorDeleteB* object = g_kGarbageDeleteQueueB.GetAt(budget.size);
                g_kGarbageDeleteQueueB.RemoveAt(budget.size);
                delete object;
            }
            g_modelLoader->ModelLoader_UnlockModelMap();
        }
    }
    else if (g_kPendingGarbageObjectsB.GetSize())
    {
        ForEachNavMesh(&g_kPendingGarbageObjectsB, &g_kGarbageDeleteQueueB);
        g_kPendingGarbageObjectsB.RemoveAll();
    }
    else if (g_kGarbageAVObjects.GetSize())
    {
        budget.size = g_kGarbageAVObjects.GetSize();
        budget.remaining = budget.multiplier * 10;
        while (budget.size && budget.remaining)
        {
            --budget.size;
            --budget.remaining;
            NiPointer<NiAVObject> object = g_kGarbageAVObjects.RemoveAt(budget.size);
            // The shared NiPointer lacks inequality; GO exposes the same pointer comparison.
            if (reinterpret_cast<const GO&>(object) != 0)
                object.m_pObject->RemoveGarbageMark();
        }
    }
    else if (g_kPendingGarbageAVObjects.GetSize())
    {
        j_CopyArrays_V_NiTObjectArray_V_NiPointer_VNiAVObject_GarbageCollector_KAXPBV_NiTObjectArray_V_NiPointer_VNiAVObject_PAV1_Z(&g_kPendingGarbageAVObjects, &g_kGarbageAVObjects);
        g_kPendingGarbageAVObjects.RemoveAll();
    }
    else if (ms_kReferencesQueuedForRemoval.GetSize())
    {
        if (g_modelLoader->Lock_00868250())
        {
            budget.size = ms_kReferencesQueuedForRemoval.GetSize();
            budget.remaining = budget.multiplier * 20;
            unsigned int special = 1;
            while (budget.size && budget.remaining && special)
            {
                --budget.size;
                --budget.remaining;
                TESObjectREFR* object = ms_kReferencesQueuedForRemoval.GetAt(0);
                if (object->IsActor() || object->GetTargeted())
                    --special;
                delete object;
            }
            g_modelLoader->ModelLoader_UnlockModelMap();
        }
    }
    else if (ObjectGarbageB.GetSize())
    {
        ForEachNavMesh(&ObjectGarbageB, &ms_kReferencesQueuedForRemoval);
        ObjectGarbageB.RemoveAll();
    }
    else if (g_kGarbageNavMeshes.GetSize())
    {
        budget.size = g_kGarbageNavMeshes.GetSize();
        budget.remaining = budget.multiplier * 5;
        while (budget.size && budget.remaining)
        {
            --budget.size;
            --budget.remaining;
            g_kGarbageNavMeshes.GetAt(0u)->NiRefObject::DecRefCount();
            g_kGarbageNavMeshes.Remove(0, true);
        }
    }
    else if (g_kPendingGarbageNavMeshes.GetSize())
    {
        CopyNonNullElements(&g_kPendingGarbageNavMeshes, &g_kGarbageNavMeshes);
        g_kPendingGarbageNavMeshes.Clear(true);
    }
    UnlockGarbageCollector(true);
}

#include "../../../include/NavMeshPtr.h"
struct TwoPointerRecord
{
    TwoPointerRecord(unsigned int, const char*);
    ~TwoPointerRecord();
    unsigned int id;
    unsigned int startTime;
};
extern __declspec(thread) bool DAT_tlsFlag;

// @fnv 0x00868790
// src: XBOX_RETAIL_PDB 0x00868790
// pdb: GarbageCollector::Add | GarbageCollector.obj | retail, string-set bridge, high
// pdb params: apRef
// pdb locals: tempAutoEvent, i, pactor, pworld
void __cdecl AddNavMeshToGarbageCollector(NavMeshPtr& aspNavMesh)
{
    TwoPointerRecord tempAutoEvent(0x20, "GarbageCollector::Add(NavMeshPtr)");
    ((NavMesh*)aspNavMesh)->NiRefObject::IncRefCount();
    if (DAT_tlsFlag)
    {
        NavMesh* mesh = aspNavMesh.AnimatingText_GetFullText();
        g_kGarbageNavMeshes.Add(mesh);
    }
    else
    {
        NavMesh* mesh = aspNavMesh.AnimatingText_GetFullText();
        g_kPendingGarbageNavMeshes.Add(mesh);
    }
}

bool __cdecl GarbageCollector_TryEnterCrit();
bool __cdecl HasFlags(int);
bool __cdecl BSSpinLockGlobalTryLock();
void __cdecl BSTexturePalette_Unlock();
void AppendValidTempEffects(void*, void*);
extern NiTObjectArray<NiPointer<BSTempEffect> > g_kPendingGarbageTempEffects;
extern bool g_bGarbageClearAllActive;
extern __declspec(thread) bool bCollecting;

// @fnv 0x00868d70
// src: XBOX_RETAIL_PDB 0x00868d70
// pdb: GarbageCollector::ClearAll | GarbageCollector.obj | retail, string-set bridge, high
// pdb locals: icount, bwascollecting, tempAutoEvent, i, panim, pbiped, pref
void GarbageCollector_ClearAll(bool abTryLock)
{
    if (g_bGarbageClearAllActive)
        return;
    bool bLocked = true;
    if (abTryLock)
        bLocked = GarbageCollector_TryEnterCrit();
    else
        LockGarbageCollector("GarbageCollector::ClearAll()", true);
    if (bLocked)
    {
        g_bGarbageClearAllActive = true;
        bool bWasCollecting = bCollecting;
        bCollecting = false;
        if (!HasFlags(0x10) && BSSpinLockGlobalTryLock())
        {
            g_kGarbageTempEffects.RemoveAll();
            BSTexturePalette_Unlock();
        }
        if (!HasFlags(8) && g_modelLoader->Lock_00868250())
        {
            unsigned int icount = g_kGarbageDeleteQueueA.GetSize();
            for (unsigned int i = 0; i < icount; i++)
            {
                GarbageCollectorDeleteA* pobject = g_kGarbageDeleteQueueA.GetAt(i);
                delete pobject;
            }
            g_kGarbageDeleteQueueA.RemoveAll();
            g_modelLoader->ModelLoader_UnlockModelMap();
        }
        if (!HasFlags(4) && g_modelLoader->Lock_00868250())
        {
            unsigned int icount = g_kGarbageDeleteQueueB.GetSize();
            for (unsigned int i = 0; i < icount; i++)
            {
                GarbageCollectorDeleteB* pobject = g_kGarbageDeleteQueueB.GetAt(i);
                delete pobject;
            }
            g_kGarbageDeleteQueueB.RemoveAll();
            g_modelLoader->ModelLoader_UnlockModelMap();
        }
        if (!HasFlags(2))
        {
            for (unsigned int i = 0; i < g_kGarbageAVObjects.GetSize(); i++)
            {
                if ((NiAVObject*)(const NiPointer<NiAVObject>&)g_kGarbageAVObjects.GetAt(i))
                    g_kGarbageAVObjects.GetAt(i).m_pObject->RemoveGarbageMark();
            }
            g_kGarbageAVObjects.RemoveAll();
        }
        if (!HasFlags(1) && g_modelLoader->Lock_00868250())
        {
            while (GarbageCollector::ms_kReferencesQueuedForRemoval.GetSize())
            {
                TESObjectREFR* pref = GarbageCollector::ms_kReferencesQueuedForRemoval.GetAt(0);
                delete pref;
            }
            GarbageCollector::ms_kReferencesQueuedForRemoval.RemoveAll();
            g_modelLoader->ModelLoader_UnlockModelMap();
        }
        if (!HasFlags(0x20))
        {
            for (unsigned int i = 0; i < g_kGarbageNavMeshes.GetSize(); i++)
                g_kGarbageNavMeshes.GetAt(i)->NiRefObject::DecRefCount();
            g_kGarbageNavMeshes.Clear(true);
        }
        bCollecting = bWasCollecting;
        if (bCollecting)
        {
            ForEachNavMesh(&GarbageCollector::ObjectGarbageB, &GarbageCollector::ms_kReferencesQueuedForRemoval);
            GarbageCollector::ObjectGarbageB.RemoveAll();
            j_CopyArrays_V_NiTObjectArray_V_NiPointer_VNiAVObject_GarbageCollector_KAXPBV_NiTObjectArray_V_NiPointer_VNiAVObject_PAV1_Z(&g_kPendingGarbageAVObjects, &g_kGarbageAVObjects);
            g_kPendingGarbageAVObjects.RemoveAll();
            ForEachNavMesh(&g_kPendingGarbageObjectsB, &g_kGarbageDeleteQueueB);
            g_kPendingGarbageObjectsB.RemoveAll();
            AppendValidTempEffects(&g_kPendingGarbageTempEffects, &g_kGarbageTempEffects);
            g_kPendingGarbageTempEffects.RemoveAll();
            CopyNonNullElements(&g_kPendingGarbageNavMeshes, &g_kGarbageNavMeshes);
            g_kPendingGarbageNavMeshes.Clear(true);
        }
        g_bGarbageClearAllActive = false;
        UnlockGarbageCollector(true);
    }
}

#include "../../../include/RecursiveSpinLock.h"

// The garbage collector's lock (a 32-byte aligned global).
extern RecursiveSpinLock g_kGarbageCollectorLock;

// @fnv 0x00867f50
// pdb: Calendar::StaticGetHour | calendar.obj | debug, object-file run extension, low
void __cdecl LockGlobalObject(const char* apLabel)
{
    g_kGarbageCollectorLock.Lock(apLabel);
}

// @fnv 0x00867f70
// src: COMMUNITY 0x00867f70
bool __cdecl GarbageCollector_TryEnterCrit()
{
    return g_kGarbageCollectorLock.TryLock();
}

// @fnv 0x00867f80
// src: COMMUNITY 0x00867f80
void GarbageCollector_LeaveCrit()
{
    g_kGarbageCollectorLock.Unlock();
}

struct ClearBitsAndUnlockGC_Class
{
    int m_00;
    unsigned char m_04;
    void ClearBitsAndUnlockGC();
};

extern int g_uiGarbageCollectorFlags;

// If m_04 is zero, clears the bits of m_00 in g_uiGarbageCollectorFlags, then unlocks the garbage collector.
// @fnv 0x00868210
// pdb: bhkCollisionFilter::isCollisionEnabled | bhkCollisionFilter.obj | retail, object-file run extension, low
// pdb params: arColA, arColB
// pdb locals: bres, ia, ib
void ClearBitsAndUnlockGC_Class::ClearBitsAndUnlockGC()
{
    if (m_04 == 0)
    {
        g_uiGarbageCollectorFlags = ~m_00 & g_uiGarbageCollectorFlags;
    }
    UnlockGarbageCollector(false);
}

void __cdecl SetRefCountWord(int* a, int b);

// NiAVObject.h lacks the collector mark operation (0x00868740).
// Keep just its member-call adapter; the refcount field comes from the shared class.
struct GarbageMarkAdapter
{
    void MarkForCollection();
};

// @fnv 0x00868740
void GarbageMarkAdapter::MarkForCollection()
{
    SetRefCountWord(reinterpret_cast<int*>(&reinterpret_cast<NiAVObject*>(this)->m_uiRefCount),
        reinterpret_cast<NiAVObject*>(this)->m_uiRefCount | 0x40000000);
}

struct bhkCollisionFilter
{
    int m_00;
    unsigned char m_04;
    bhkCollisionFilter* __thiscall InitFlags(int, const char*);
};
// Stores a in m_00, locks the garbage collector with b, sets m_04 from the overlap of g_uiGarbageCollectorFlags and a, then ORs a into g_uiGarbageCollectorFlags.
// @fnv 0x008681c0
// src: XBOX_RETAIL_PDB 0x008681c0
// pdb: bhkCollisionFilter::InitFlags | bhkCollisionFilter.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
bhkCollisionFilter* __thiscall bhkCollisionFilter::InitFlags(int aiFlags, const char* apName)
{
    m_00 = aiFlags;
    LockGarbageCollector(apName, 0);
    m_04 = (g_uiGarbageCollectorFlags & aiFlags) != 0;
    g_uiGarbageCollectorFlags |= aiFlags;
    return this;
}

// Clears the garbage-collection flag in the reference count through the atomic exchange adapter.
// @fnv 0x00868ce0
void __thiscall NiAVObject::RemoveGarbageMark()
{
    SetRefCountWord(reinterpret_cast<int*>(&m_uiRefCount), m_uiRefCount & 0xBFFFFFFF);
}

// @fnv 0x008693c0
// src: GUESS 0x008693c0 (confidence: high)
template <class T, class TAlloc>
unsigned int NiTArray<T, TAlloc>::Add(const T& element)
{
    return SetAtGrow(m_usSize, element);
}

// Copies non-null four-byte entries between the collector's raw-pointer arrays.
// @fnv 0x008694c0
template <class T>
void __cdecl ForEachNavMesh(NiTObjectArray<T>* apArray, NiTObjectArray<T>* apObj)
{
    unsigned int i;
    for (i = 0; i < apArray->GetSize(); i++)
    {
        T cur;
        cur = apArray->GetAt(i);
        if (cur != 0)
        {
            apObj->Add(cur);
        }
    }
}

// Copies non-null meshes between the collector's BSSimpleArray queues.
// @fnv 0x00869510
void CopyNonNullElements(BSSimpleArray<NavMesh*>* apSource, BSSimpleArray<NavMesh*>* apDest)
{
    unsigned int i;
    for (i = 0; i < apSource->GetSize(); i++)
    {
        NavMesh* v;
        v = apSource->GetAt(static_cast<int>(i));
        if (v)
            apDest->Add(v);
    }
}

// NiAVObject.h does not yet expose the child cleanup at 0x0050f5a0.
// This adapter declares only the missing call, without duplicating the object layout.
struct ChildGarbageCleanupAdapter
{
    void ClearChildGarbage();
};
// @fnv 0x00572160
// src: XBOX_DEBUG_PDB 0x00572160
// pdb: NiNode::DetachAllChildren | TESObjectREFR.obj | debug, call graph, high
// pdb locals: icount, i, pchild
void NiNode::NiNode_DetachAllChildren()
{
    unsigned int i;
    unsigned int count = m_kChildren.GetSize();
    for (i = 0; i < count; ++i)
    {
        unsigned int effect = (unsigned int)(NiAVObject*)(const NiPointer<NiAVObject>&)m_kChildren.GetAt(i);
        if (effect)
            ((ChildGarbageCleanupAdapter*)effect)->ClearChildGarbage();
    }
    m_kChildren.RemoveAll();
}

extern void(__stdcall* g_pfnInterlockedExchange)(void*, void*);
// @fnv 0x00868770
// src: GUESS 0x00868770 (confidence: low)
void __cdecl SetRefCountWord(int* a, int b)
{
    g_pfnInterlockedExchange(a, (void*)b);
}

// Adds a temporary-effect pointer to the active or deferred garbage queue.
// @fnv 0x00868490
// src: XBOX_RETAIL_PDB 0x00868490
// pdb: GarbageCollector::Add | GarbageCollector.obj | retail, string-set bridge, high
// pdb params: apRef
// pdb locals: tempAutoEvent, i, pactor, pworld
void __cdecl GarbageCollector_Add(int apEffect)
{
    TwoPointerRecord e(0x10, "GarbageCollector::Add(BSTempEffect)");
    if (DAT_tlsFlag)
    {
        GO p(apEffect);
        g_kGarbageTempEffects.Add(reinterpret_cast<const NiPointer<BSTempEffect>&>(p));
    }
    else
    {
        GO p(apEffect);
        g_kPendingGarbageTempEffects.Add(reinterpret_cast<const NiPointer<BSTempEffect>&>(p));
    }
}

extern BGSSaveLoadGame* g_BGSSaveLoadGame;

// @fnv 0x00868560
// src: XBOX_RETAIL_PDB 0x00868560
// pdb: GarbageCollector::Add | GarbageCollector.obj | retail, string-set bridge, high
// pdb params: apRef
// pdb locals: tempAutoEvent, i, pactor, pworld
void __cdecl Add_00868560(GarbageCollectorDeleteB* apBiped)
{
    TwoPointerRecord autoEvent(4, "GarbageCollector::Add(BipedAnim)");

    if (!DAT_tlsFlag || (g_BGSSaveLoadGame != 0 && g_BGSSaveLoadGame->BGSSaveLoadGame_GetSaveGameLoading()))
    {
        if (g_modelLoader->Lock_00868250())
        {
            delete apBiped;
            g_modelLoader->ModelLoader_UnlockModelMap();
        }
        else
        {
            g_kPendingGarbageObjectsB.Add(apBiped);
        }
    }
    else
    {
        g_kGarbageDeleteQueueB.Add(apBiped);
    }
}

// Marks a non-null object for collection and queues its smart pointer.
// @fnv 0x00868660
// src: XBOX_RETAIL_PDB 0x00868660
// pdb: GarbageCollector::Add | GarbageCollector.obj | retail, string-set bridge, high
// pdb params: apRef
// pdb locals: tempAutoEvent, i, pactor, pworld
void Add_00868660(NiAVObject* apActor3D)
{
    TwoPointerRecord autoEvent(2, "GarbageCollector::Add(NiAVObject)");

    if (apActor3D)
    {
        reinterpret_cast<GarbageMarkAdapter*>(apActor3D)->MarkForCollection();
    }

    if (bCollecting)
    {
        GO object(reinterpret_cast<int>(apActor3D));
        g_kGarbageAVObjects.Add(reinterpret_cast<const NiPointer<NiAVObject>&>(object));
    }
    else
    {
        GO object(reinterpret_cast<int>(apActor3D));
        g_kPendingGarbageAVObjects.Add(reinterpret_cast<const NiPointer<NiAVObject>&>(object));
    }
}

// The shared NiAVObject declares GetController, but not removal at 0x00a5c480.
struct ControllerRemovalAdapter
{
    void RemoveController(NiTimeController*);
};
struct AnimationObject
{
    void FreeAllIdles();
    NiControllerManager* GetControllerManager();
    NiAVObject* GetMapName();
};
struct AnimationLoader
{
    void ModelLoader_CancelReplacementKFList(AnimationObject*);
};
extern int resetControllerRTTI_011f36bc;
extern int resetOtherRTTI;
// @fnv 0x00868330
// src: XBOX_RETAIL_PDB 0x00868330
// pdb: GarbageCollector::Add | GarbageCollector.obj | retail, string-set bridge, high
// pdb params: apRef
// pdb locals: tempAutoEvent, i, pactor, pworld
void AddAnimationToGarbageCollector(AnimationObject* apAnim)
{
    TwoPointerRecord event(8, "GarbageCollector::Add(Animation)");
    apAnim->FreeAllIdles();
    if (apAnim->GetControllerManager())
        apAnim->GetControllerManager()->DeactivateAll(0.0f);
    NiAVObject* pRoot = apAnim->GetMapName();
    if (pRoot)
    {
        NiTimeController* controller = pRoot->GetController(reinterpret_cast<const NiRTTI*>(&resetControllerRTTI_011f36bc));
        if (controller)
            reinterpret_cast<ControllerRemovalAdapter*>(pRoot)->RemoveController(controller);
        controller = pRoot->GetController(reinterpret_cast<const NiRTTI*>(&resetOtherRTTI));
        if (controller)
            reinterpret_cast<ControllerRemovalAdapter*>(pRoot)->RemoveController(controller);
    }
    ((AnimationLoader*)g_modelLoader)->ModelLoader_CancelReplacementKFList(apAnim);
    if (!DAT_tlsFlag || (g_BGSSaveLoadGame && g_BGSSaveLoadGame->BGSSaveLoadGame_GetSaveGameLoading()))
    {
        delete (GarbageCollectorDeleteA*)apAnim;
    }
    else
    {
        g_kGarbageDeleteQueueA.Add(reinterpret_cast<GarbageCollectorDeleteA*&>(apAnim));
    }
}
