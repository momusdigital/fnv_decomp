class SettingT_GameSettingCollection_;
namespace fnv_AIThread1TaskFunc { void __cdecl AILinearTaskThreadManager_AIThread1TaskFunc(); }
namespace fnv_AIThread2TaskFunc { void __cdecl AILinearTaskThreadManager_AIThread2TaskFunc(); }
namespace fnv_AIThreadCombined { void __cdecl AILinearTaskThreadManager_AIThreadCombined(); }
extern "C" SettingT_GameSettingCollection_ iNumHWThreads_011c3ea4;
extern "C" SettingT_GameSettingCollection_ iAIThread1HWThread;
extern "C" SettingT_GameSettingCollection_ iAIThread2HWThread;

// fallout/ai/ailineartaskthreadmanager.cpp: AIThreadManager (21 functions)

#include <new>
#include "ailineartaskthreadmanager_rendering.h"
#include "../../../include/AILinearTaskThread.h"
#include "../../../include/BSThread.h"
#include "../../../include/ActorMover.h"
#include "../../../include/AutoMemHelper.h"
#include "../../../include/BSAudio.h"
#include "../../../include/BGSDestructibleObjectForm.h"
#include "../../../include/CombatTargetMap.h"
#include "../../../include/CountingSemaphore.h"
#include "../../../include/MemoryManager.h"
#include "../../../include/RecursiveSpinLock.h"
#include "../../../include/SkyObject.h"
#include "../../../include/SettingT_GameSettingCollection_.h"
#include "../../../include/NavMeshObstacleManager.h"

typedef void(__cdecl* AIThreadFunction)();




// pdb: class AILinearTaskThreadManager, size 0x3c (here 0x8c), 3 members
class AILinearTaskThreadManager // src: XBOX_RETAIL_PDB 0x008c7290 (first retail link of 3 high-tier links to its methods; old: AIThreadManager)
{
  public:
    enum AI_THREAD_INDEX
    {
        AI_THREAD_1 = 0,
        AI_THREAD_2 = 1,
        AI_THREAD_COUNT = 2
    };
    AILinearTaskThread* m_pTaskThreads[3];
    unsigned char layoutPadding0[0x30];
    void* threadHandles1[12];
    void* threadHandles2[8];
    void AddThread(AI_THREAD_INDEX, unsigned int, AIThreadFunction, const char*, BSThread::StackSize);
    void CreateThreads();
    static void SetMainRendering(bool);
};

extern "C" int __cdecl sprintf_s(char*, size_t, const char*, ...);
extern "C" unsigned int gPreferredMoveMode;

// @fnv 0x008c7290
// src: XBOX_RETAIL_PDB 0x008c7290
// pdb: AILinearTaskThreadManager::CreateThreads | AILinearTaskThreadManager.obj | retail, string-set bridge, high
void AILinearTaskThreadManager::CreateThreads()
{
    int i = 0;
    int j;
    for (; i <= 11; ++i)
        threadHandles1[i] = CreateEventA(0, 1, 0, 0);

    j = 0;
    for (; j <= 7; ++j)
        threadHandles2[j] = CreateEventA(0, 1, 0, 0);

    if (*reinterpret_cast<int*>(iNumHWThreads_011c3ea4.Int()) > 2)
    {
        AddThread(AI_THREAD_1, *reinterpret_cast<int*>(iAIThread1HWThread.Int()),
                           (AIThreadFunction)&fnv_AIThread1TaskFunc::AILinearTaskThreadManager_AIThread1TaskFunc, "AI Linear Task Thread 1", (BSThread::StackSize)0x10000);
        AddThread(AI_THREAD_2, *reinterpret_cast<int*>(iAIThread2HWThread.Int()),
                           (AIThreadFunction)&fnv_AIThread2TaskFunc::AILinearTaskThreadManager_AIThread2TaskFunc, "AI Linear Task Thread 2", (BSThread::StackSize)0x10000);
    }
    else
    {
        AddThread(AI_THREAD_1, *reinterpret_cast<int*>(iAIThread1HWThread.Int()),
                           (AIThreadFunction)&fnv_AIThreadCombined::AILinearTaskThreadManager_AIThreadCombined, "AI Linear Task Thread", (BSThread::StackSize)0x10000);
    }

    gPreferredMoveMode = ((ActorMover*)m_pTaskThreads[0])->GetCurrentMoveModeType();
}

// @fnv 0x008c74d0
// src: XBOX_RETAIL_PDB 0x008c74d0
// pdb: AILinearTaskThreadManager::AddThread | AILinearTaskThreadManager.obj | retail, string-set bridge, high
// pdb params: aiThreadIndex, aiHWThread, apfnTaskFunc, apThreadName, aeStackSize
// pdb locals: pthreadname
void AILinearTaskThreadManager::AddThread(AI_THREAD_INDEX aiThreadIndex, unsigned int aiHWThread,
                                         AIThreadFunction apfnTaskFunc, const char* apThreadName,
                                         BSThread::StackSize aeStackSize)
{
    if (aiThreadIndex < 3 && aiThreadIndex < 2 && !m_pTaskThreads[aiThreadIndex])
    {
        m_pTaskThreads[aiThreadIndex] = new AILinearTaskThread(apfnTaskFunc);
        m_pTaskThreads[aiThreadIndex]->Initialize(aeStackSize, apThreadName, false);
        m_pTaskThreads[aiThreadIndex]->SetSchedulingPriority(aiHWThread);
        m_pTaskThreads[aiThreadIndex]->SetThreadPriority(0);

        if (!apThreadName)
        {
            char generatedName[0x104];
            sprintf_s(generatedName, 0x104, "AI Linear Task Thread DEF %i", aiThreadIndex);
            m_pTaskThreads[aiThreadIndex]->SetName(generatedName);
        }
    }
}

// Updates g_bMainRendering to the rendering flag and, when it was set and rendering is false, calls RenderSemaphore_Lock.
// @fnv 0x008c80e0
// src: XBOX_DEBUG_PDB 0x008c80e0
// pdb: AILinearTaskThreadManager::SetMainRendering | AILinearTaskThreadManager.obj | debug, call graph (shared callers), high
// pdb params: abVal
void AILinearTaskThreadManager::SetMainRendering(bool abVal)
{
    if (g_bMainRendering && !abVal)
    {
        g_bMainRendering = abVal;
        RenderSemaphore_Lock();
    }
    g_bMainRendering = abVal;
}


struct WaitForCompletion_Class
{
    char pad[0x3c];
    CountingSemaphore sem;
};

// @fnv 0x008c7490
// src: XBOX_DEBUG_PDB 0x008c7490
// pdb: AITaskThread::WaitForCompletion | AITaskManager.obj | debug, upstream name already matches, high
void __fastcall AITaskThread_WaitForCompletion(WaitForCompletion_Class* pThis)
{
    pThis->sem.Wait();
}

struct ActiveEffect;
struct Actor;
struct PackedTaskQueueProcessor;
struct Character;
struct DismemberLimbTaskData;
struct BooleanFloatQuery;
struct MobileObject;
struct NiAVObject;
struct NiColor;
struct NiNode;
struct TESBoundObject;
struct TESObjectREFR;
struct TESObjectWEAP;
// pdb: class TaskQueueInterface, size 0x10, 4 members
struct TaskQueueInterface
{
    void ThreadProcessInput();
    void ThreadBeginSecondaryInput();
    void ThreadProcessSecondaryInput();
    void ThreadEndSecondaryInput();
    void ProcessQueue();
    void ProcessTaskQueue();
    unsigned long QProcessingThread();
    void ExamplePrintFloat(float);
    void ExamplePrintInt(int);
    void QueueSkyEmittanceUpdate(NiNode*, NiColor*);
    void ProcessPackedTask(unsigned int, TESObjectREFR*, ...);
    void QueueWeaponFire(TESObjectWEAP*, TESObjectREFR*);
    void QueueParallelTaskProcessing();
    void QueueCellTransformChildTask(NiNode*);
    void QueueActorHavokSync(NiNode*);
    void QueueActorNodeUpdate(Actor*, NiAVObject*);
    void QueueParticlesUpdate(NiNode*);
    void QueueMorphControllerUpdate(NiNode*);
    void QueueNodeAttach(NiAVObject*, NiNode*, bool, bool);
    void QueueNodeDetach(NiAVObject*);
    void QueueBiped3DDetach(NiAVObject*);
    void QueueSSNRemoveObject(NiAVObject*, int);
    void QueueObjectUpdate(NiAVObject*);
    void QueueActorHitMe(Actor*, BooleanFloatQuery*);
    void QueueActorCreateBlood(Actor*, BooleanFloatQuery*);
    void QueueMobileObjectInitialize(MobileObject*);
    void QueueMHEInstantiateHitEffects(ActiveEffect*);
    void QueueReferenceFloatTask(TESObjectREFR*, float, bool);
    void QueuePickedUpObjectRemoval(TESObjectREFR*, bool);
    void QueueActorDismemberLimb(Actor*, float*, DismemberLimbTaskData*);
    void QueueActorCombatTask(Actor*, bool, bool);
    void QueueActorKnockExplosion(Actor*, float, float, float, float);
    void QueueHavokInit(TESObjectREFR*);
    void QueueHavokAdd(NiAVObject*);
    void QueueHavokDelete(NiAVObject*);
    void QueueHavokMotionChange(NiAVObject*, int);
    void QueueHavokMove(TESObjectREFR*);
    void QueueHavokDetach(TESObjectREFR*);
    void QueueHavokAdjustForceAddCount(NiAVObject*, bool, bool, bool);
    void CopyStringToBuffer(Actor*, TESObjectWEAP*);
    void QueueRemoveWeapon(Actor*, TESBoundObject*);
    void QueueSet3DNull(TESObjectREFR*);
    void QueueDismemberLimb(Actor*, int, int, bool, bool);
    void QueueWaterObjectForAdd(TESObjectREFR*, TESObjectREFR*, float);
    void QueueWaterObjectForRemove(TESObjectREFR*, TESObjectREFR*, float);
    void QueueObstacleDoorOpen(TESObjectREFR*);
    void QueueObstacleDoorClose(TESObjectREFR*);
    void QueueCharacterReset3D(Character*);
    void QueueReferenceStateTask(TESObjectREFR*, bool, bool);
    void QueueActorDataTask(Actor*, void*);
    void QueueActorSetHavokWeapon(Actor*, bool);
    void QueueWaterSplashEffects(float, void*);
    void QueueAddRipple(float, void*);
    void QueueActorTriggerPain(Actor*, bool, bool);
    void QueueActorDisarm(Actor*);
    void QueueActorResetLoadedAnims(Actor*);
    void QueueActorAnimationTask(Actor*);
    void QueueDeleteActiveEffect(ActiveEffect*);
    static void Instantiate(PackedTaskQueueProcessor*, PackedTaskQueueProcessor*);
    static void Shutdown();
    static TaskQueueInterface* GetInstance();
    static void ProcessQueuedTask(void*);
    bool QQueueFurtherTasks();
    static bool QActive();
    static void SetActive(bool);
    PackedTaskQueueProcessor* GetActiveQueue();
    void SetActiveQueue(void*);
    void* __vecDelDtor(unsigned int);
    PackedTaskQueueProcessor* m_pPrimaryTaskProcessor;
    PackedTaskQueueProcessor* m_pSecondaryTaskProcessor;
    PackedTaskQueueProcessor* m_pTaskQueueProcessor;
    unsigned long m_uiTaskFlags;
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 228
typedef char _sizecheck_TaskQueueInterface[sizeof(TaskQueueInterface) == 16 ? 1 : -1];
#endif
#line 229

unsigned int __cdecl gm_GetCurrentThreadId(void);
bool __cdecl AILinearTaskThreadManager_QRunningThreads(void);
bool __fastcall TaskQueueInterface_QQueueFurtherTasks(void*);
bool __cdecl AILinearTaskThreadManager_GetMainRendering(void);
void* __stdcall AILinearTaskThreadManager_GetSingleton(int);
unsigned int __fastcall GetValueWithItemResult(void*);
unsigned long __fastcall GetFormID_0084e3a0(void*);
extern SettingT_GameSettingCollection_ iNumHWThreads;
extern BSAudio* g_osGlobals;

// @fnv 0x008c7aa0
// src: XBOX_RETAIL_PDB 0x008c7aa0
// pdb: AILinearTaskThreadManager::ShouldQueue3DTask | AILinearTaskThreadManager.obj | retail, upstream name already matches, high
// pdb locals: bretvalBug44071, bretval, icurrthread, pqueueInterface, iprocessthread
bool __cdecl AILinearTaskThreadManager_ShouldQueue3DTask()
{
    bool bretval = false;
    bool bretvalBug44071 = false;
    if (*reinterpret_cast<int*>(iNumHWThreads.Int()) > 1 && AILinearTaskThreadManager_QRunningThreads())
    {
        TaskQueueInterface* pqueueInterface = TaskQueueInterface::GetInstance();
        if (TaskQueueInterface_QQueueFurtherTasks(pqueueInterface))
            bretvalBug44071 = true;

        unsigned long icurrthread = gm_GetCurrentThreadId();
        if (icurrthread != (unsigned long)g_osGlobals->GetAudioBackendData())
        {
            if (AILinearTaskThreadManager_GetMainRendering() || GetValueWithItemResult(AILinearTaskThreadManager_GetSingleton(1)) < 6)
                bretval = true;
        }
        else
        {
            if (!AILinearTaskThreadManager_GetMainRendering())
            {
                if (GetValueWithItemResult(AILinearTaskThreadManager_GetSingleton(0)) < 11 || GetValueWithItemResult(AILinearTaskThreadManager_GetSingleton(1)) < 7)
                    bretval = true;
                else
                    bretval = false;
            }
        }

        if (!bretval)
        {
            unsigned long iprocessthread = GetFormID_0084e3a0(TaskQueueInterface::GetInstance());
            if (iprocessthread != 0 && icurrthread != iprocessthread)
                bretval = true;
        }
    }
    bretval = bretval || bretvalBug44071;
    return bretval;
}

__declspec(thread) int DAT_tls_0264;
// @fnv 0x0047b200
// src: XBOX_PDB 0x0047b200
int TESObjectREFR_GetBackgroundLoadingRef()
{
    return DAT_tls_0264;
}

struct SignalAtOffset_Class
{
    void SignalAtOffset();
};
struct TaskQueueInterface_View
{
    SignalAtOffset_Class* p;
    void TaskQueueInterface_ThreadBeginInput();
};
// @fnv 0x0087a6b0
// src: XBOX_RETAIL_PDB 0x0087a6b0
// pdb: TaskQueueInterface::ThreadBeginInput | TaskQueueInterface.obj | retail, upstream name already matches, high
void TaskQueueInterface_View::TaskQueueInterface_ThreadBeginInput()
{
    p->SignalAtOffset();
}

struct ThreadEndInput_Class_0086cdd0
{
    void ThreadEndInput_Class();
};
struct ThreadEndInput_Class_0087a6d0
{
    ThreadEndInput_Class_0086cdd0* p;
    void TaskQueueInterface_ThreadEndInput();
};
// @fnv 0x0087a6d0
// src: XBOX_RETAIL_PDB 0x0087a6d0
// pdb: TaskQueueInterface::ThreadEndInput | TaskQueueInterface.obj | retail, upstream name already matches, high
void ThreadEndInput_Class_0087a6d0::TaskQueueInterface_ThreadEndInput()
{
    p->ThreadEndInput_Class();
}

namespace fnv_SignalThread {

struct SignalThread_Class
{
    unsigned char layoutPadding[0x48];
    CountingSemaphore semaphore;
    void SignalThread();
};

// @fnv 0x008c74b0
// pdb: BSLinearTaskThread::Shutdown | AILinearTaskThreadManager.obj | debug, object-file run extension, low
void SignalThread_Class::SignalThread()
{
    ((unsigned char*)this)[0x48] = 1;
    ((CountingSemaphore*)((unsigned char*)this + 0x30))->Signal();
}
}  // namespace fnv_SignalThread

extern bool g_bMainRendering;

// @fnv 0x008c7bc0
// src: COMMUNITY 0x008c7bc0
bool AILinearTaskThreadManager_GetMainRendering()
{
    return g_bMainRendering;
}

namespace fnv_RenderSemaphore_Wait {

extern CountingSemaphore g_kRenderSemaphore;

// @fnv 0x008c80b0
// src: COMMUNITY 0x008c80b0
void RenderSemaphore_Wait()
{
    g_kRenderSemaphore.Wait();
}
}  // namespace fnv_RenderSemaphore_Wait

namespace fnv_RenderSemaphore_Lock {
extern CountingSemaphore g_kRenderSemaphore;

// @fnv 0x008c80c0
// src: COMMUNITY 0x008c80c0
void RenderSemaphore_Lock()
{
    g_kRenderSemaphore.Signal();
}
}  // namespace fnv_RenderSemaphore_Lock

void __cdecl RenderSemaphore_Wait();

// @fnv 0x008c80d0
// src: XBOX_DEBUG_PDB 0x008c80d0
// pdb: AILinearTaskThreadManager::WaitMainRendering | AILinearTaskThreadManager.obj | debug, upstream name already matches, high
void __cdecl AILinearTaskThreadManager_WaitMainRendering()
{
    RenderSemaphore_Wait();
}

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
struct AILinearTaskThreadManager_View
{
    void* apThreads[3];
    int aiCurrent[2];
    char pad[0x78];
    void** ppEvents[2];
    void AILinearTaskThreadManager_SignalThreadSema(int aiIndex, int aiEvent);
};
// If aiIndex is below 2 and the thread handle exists, signals the event at ppEvents[aiIndex][aiEvent] and stores aiEvent in aiCurrent[aiIndex].
// @fnv 0x008c79e0
// src: XBOX_RETAIL_PDB 0x008c79e0
// pdb: AILinearTaskThreadManager::SignalThreadSema | AILinearTaskThreadManager.obj | retail, call graph (shared callers), high
// pdb params: aiThread
void AILinearTaskThreadManager_View::AILinearTaskThreadManager_SignalThreadSema(int aiIndex, int aiEvent)
{
    if (aiIndex < 2 && apThreads[aiIndex])
    {
        SetEvent(ppEvents[aiIndex][aiEvent]);
        aiCurrent[aiIndex] = aiEvent;
    }
}

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
struct WaitOnThreadStage_Class
{
    char pad[0x8c];
    void** ppEvents[2];
    void WaitForEvent(int aiIndex, int aiEvent);
};
// Waits indefinitely on the event at ppEvents[aiIndex][aiEvent].
// @fnv 0x008c7a70
// src: XBOX_RETAIL_PDB 0x008c7a70
// pdb: AILinearTaskThreadManager::WaitOnThreadStage | AILinearTaskThreadManager.obj | retail, call graph (shared callers), medium
// pdb params: aiThreadIndex, aiStage
void WaitOnThreadStage_Class::WaitForEvent(int aiIndex, int aiEvent)
{
    WaitForSingleObject(ppEvents[aiIndex][aiEvent], 0xffffffff);
}

struct BSRangeNode
{
    void* m_pObjectPointers[3];
    int aiCurrent[2];
    char pad[0x74];
    void SetCurrent(int aiIndex, int aiValue);
};
// @fnv 0x008c7d80
// src: XBOX_RETAIL_PDB 0x008c7d80
// pdb: BSRangeNode::SetCurrent | BSRangeNode.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: acVal
// pdb locals: boldEnabled, bEnabled
void BSRangeNode::SetCurrent(int aiIndex, int aiValue)
{
    aiCurrent[aiIndex] = aiValue;
}

struct ArrHelper
{
    unsigned int GetSize();
};
struct Arr
{
    unsigned int* GetAt(int);
};
struct BSPerformanceTimer_Twin
{
    float GetStoredFloatValue();
};
struct CombatGroup
{
    bool CombatGroup_IsEmpty();
    void CombatGroup_Update();
};
extern BSPerformanceTimer_Twin g_timeGlobal;
void __cdecl CombatTimer_UpdateTimer(float);
struct CombatManager
{
    char pad[0x14];
    CombatTargetMap* m_pTargetMap;
    void CombatManager_Update(bool abTimeStopped);
};
// @fnv 0x00991500
// src: XBOX_RETAIL_PDB 0x00991500
// pdb: CombatManager::Update | CombatManager.obj | retail, upstream name already matches, high
// pdb params: abTimeStopped
// pdb locals: tempMemContext, i, pgroup
void CombatManager::CombatManager_Update(bool abTimeStopped)
{
    AutoMemHelper kMem(0x2b, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\AI\\Combat\\CombatManager.cpp",
                       0x8b);
    if (!abTimeStopped)
    {
        CombatTimer_UpdateTimer(g_timeGlobal.GetStoredFloatValue());
        for (unsigned int i = 0; i < ((ArrHelper*)this)->GetSize(); i++)
        {
            CombatGroup* pEntry = (CombatGroup*)*((Arr*)this)->GetAt(i);
            if (pEntry && !pEntry->CombatGroup_IsEmpty())
                pEntry->CombatGroup_Update();
        }
        m_pTargetMap->CombatThreatMap_UpdateThreats();
    }
}

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);

void __fastcall SignalThread_008c74b0(void*);
void __fastcall AITaskThread_WaitForCompletion(void*);

struct TaskThreadStandin
{
    virtual ~TaskThreadStandin();
};

struct AILinearTaskThreadManager_Kill_Class : public AILinearTaskThreadManager
{
    void AILinearTaskThreadManager_Kill();
};

// @fnv 0x008c73a0
// src: COMMUNITY 0x008c73a0
// pdb: AILinearTaskThreadManager::DestroyThreads | AILinearTaskThreadManager.obj | debug, object-file run extension, low
// pdb locals: ithreadIdx
void AILinearTaskThreadManager_Kill_Class::AILinearTaskThreadManager_Kill()
{
    unsigned int i;
    int j;
    int iHandleIndex1;

    for (i = 0; i < 2; ++i)
    {
        if (m_pTaskThreads[i])
        {
            SignalThread_008c74b0(m_pTaskThreads[i]);
            AITaskThread_WaitForCompletion(m_pTaskThreads[i]);
            delete (TaskThreadStandin*)m_pTaskThreads[i];
            m_pTaskThreads[i] = 0;
        }
    }

    for (iHandleIndex1 = 0; iHandleIndex1 <= 11; ++iHandleIndex1)
    {
        CloseHandle(threadHandles1[iHandleIndex1]);
    }

    for (j = 0; j <= 7; ++j)
    {
        CloseHandle(threadHandles2[j]);
    }
}

namespace fnv_AIThreadCombined {



struct Zt5TES
{
    void TES_UpdateCellAnimations(float);
};

struct TaskQueueInterface
{
    static TaskQueueInterface* __cdecl GetInstance();
};



struct AILinearTaskThreadManager_View
{
    void AILinearTaskThreadManager_SignalThreadSema(int);
};

struct BSRangeNode
{
    void SetCurrent(int);
};

struct TaskQueueInterface_View
{
    void TaskQueueInterface_ThreadBeginInput();
};

struct ThreadEndInput_Class_0087a6d0
{
    void TaskQueueInterface_ThreadEndInput();
};

struct CombatManager
{
    void CombatManager_Update(bool);
};

struct RunActorRagdollAnimationUpdates_Class
{
    void ProcessLists_RunActorRagdollAnimationUpdates();
};

struct RunActorMagicUpdates_Class
{
    void ProcessLists_RunActorMagicUpdates();
};

struct RunAnimations_Class
{
    void TES_RunAnimations();
};


// ProcessListsView: unit-local view (declares only what 0x008c7bd0 calls), not the shared ProcessLists; renamed so no local type keeps the shared name
struct ProcessListsView
{
    void RunActorUpdates();
};

struct ProcessLists_GlobalObject
{
    void ProcessLists_RunActorAnimationUpdates();
    void ProcessLists_ParallelActorAnimationMovementUpdates();
    void MiddleHighProcess_CalculateLightValue(float, int);
    void ProcessLists_RunDetectionForAllActors();
    void ProcessLists_UpdateActorsMovement(float, int, int);
};

void* __stdcall AILinearTaskThreadManager_GetSingleton(int);
void __fastcall TESMain_OnIdle_DoInterfaceIdle(void*);
float __cdecl Main_QFrameAnimTime();
bool __cdecl TESMain_GetIsInPauseFade();
void __cdecl Script_ClearOptimizations();
void __cdecl ScriptLocals_ClearOptimizations();
void __cdecl AILinearTaskThreadManager_WaitMainRendering();
void __cdecl ProcessPlayerCellActors();
void __fastcall CombatManager_UpdateCombatants(void*);

extern BSAudio* g_osGlobals;
extern int g_TES;
extern SettingT_GameSettingCollection_ bUseObstacleAvoidance;
extern int g_processLists_011e0e80_2;
extern RecursiveSpinLock resetLock_011f11a0;
extern void* BGSSaveLoadGlobalDataWorldspacePtr;

// @fnv 0x008c7bd0
// src: XBOX_RETAIL_PDB 0x008c7bd0
// pdb: AILinearTaskThreadManager::AIThreadCombined | AILinearTaskThreadManager.obj | retail, upstream name already matches, high
void __cdecl AILinearTaskThreadManager_AIThreadCombined()
{
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton(0))->AILinearTaskThreadManager_SignalThreadSema(0);
    TESMain_OnIdle_DoInterfaceIdle(g_osGlobals);
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton(0))->AILinearTaskThreadManager_SignalThreadSema(1);

    reinterpret_cast<TaskQueueInterface_View*>(TaskQueueInterface::GetInstance())->TaskQueueInterface_ThreadBeginInput();

    reinterpret_cast<CombatManager*>(BGSSaveLoadGlobalDataWorldspacePtr)->CombatManager_Update(TESMain_GetIsInPauseFade());

    resetLock_011f11a0.Lock(0);
    reinterpret_cast<ProcessLists_GlobalObject*>(&g_processLists_011e0e80_2)->ProcessLists_RunActorAnimationUpdates();
    reinterpret_cast<ProcessLists_GlobalObject*>(&g_processLists_011e0e80_2)->ProcessLists_ParallelActorAnimationMovementUpdates();
    resetLock_011f11a0.Unlock();

    reinterpret_cast<RunAnimations_Class*>(g_TES)->TES_RunAnimations();

    resetLock_011f11a0.Lock(0);
    reinterpret_cast<RunActorMagicUpdates_Class*>(&g_processLists_011e0e80_2)->ProcessLists_RunActorMagicUpdates();
    resetLock_011f11a0.Unlock();

    CombatManager_UpdateCombatants(BGSSaveLoadGlobalDataWorldspacePtr);

    resetLock_011f11a0.Lock(0);
    reinterpret_cast<ProcessLists_GlobalObject*>(&g_processLists_011e0e80_2)->MiddleHighProcess_CalculateLightValue(0.0f, 0);
    ProcessPlayerCellActors();
    reinterpret_cast<ProcessLists_GlobalObject*>(&g_processLists_011e0e80_2)->ProcessLists_RunDetectionForAllActors();
    reinterpret_cast<ProcessLists_GlobalObject*>(&g_processLists_011e0e80_2)->ProcessLists_UpdateActorsMovement(0.0f, 0, 0);
    reinterpret_cast<SkyObject*>(&g_processLists_011e0e80_2)->Update(0.0f, 0);
    reinterpret_cast<ProcessListsView*>(&g_processLists_011e0e80_2)->RunActorUpdates();
    reinterpret_cast<RunActorRagdollAnimationUpdates_Class*>(&g_processLists_011e0e80_2)->ProcessLists_RunActorRagdollAnimationUpdates();
    BGSDestructibleObjectForm::UpdateDestructibleObjects();
    resetLock_011f11a0.Unlock();

    reinterpret_cast<Zt5TES*>(g_TES)->TES_UpdateCellAnimations(Main_QFrameAnimTime());

    reinterpret_cast<BSRangeNode*>(AILinearTaskThreadManager_GetSingleton(1))->SetCurrent(6);
    AILinearTaskThreadManager_WaitMainRendering();

    if (*reinterpret_cast<unsigned char*>(bUseObstacleAvoidance.Bool()))
        NavMeshObstacleManager::GetSingleton()->Update();

    reinterpret_cast<ThreadEndInput_Class_0087a6d0*>(TaskQueueInterface::GetInstance())->TaskQueueInterface_ThreadEndInput();
    Script_ClearOptimizations();
    ScriptLocals_ClearOptimizations();

    reinterpret_cast<BSRangeNode*>(AILinearTaskThreadManager_GetSingleton(0))->SetCurrent(11);
    reinterpret_cast<BSRangeNode*>(AILinearTaskThreadManager_GetSingleton(1))->SetCurrent(7);
}
}  // namespace fnv_AIThreadCombined

class Sky;
namespace fnv_AIThread2TaskFunc {

struct Zt5TES
{
    void TES_UpdateCellAnimations(float);
};

struct ProcessLists
{
    void ProcessLists_RunDetectionForAllActors();
    void ProcessLists_UpdateActorsMovement(float, int, int);
};

struct TaskQueueInterface_View
{
    void TaskQueueInterface_ThreadBeginInput();
};

struct ThreadEndInput_Class_0087a6d0
{
    void TaskQueueInterface_ThreadEndInput();
};

class TaskQueueInterface
{
  public:
    static TaskQueueInterface* __cdecl GetInstance();
};

struct AILinearTaskThreadManager_View
{
    void AILinearTaskThreadManager_SignalThreadSema(int);
};

struct WaitOnThreadStage_Class
{
    void WaitForEvent(int);
};



struct RunActorRagdollAnimationUpdates_Class
{
    void ProcessLists_RunActorRagdollAnimationUpdates();
};

void* __stdcall AILinearTaskThreadManager_GetSingleton(int);
float __cdecl Main_QFrameAnimTime(void);
void __cdecl Script_ClearOptimizations(void);
void __cdecl ScriptLocals_ClearOptimizations(void);
extern int g_TES;
extern int g_processLists_011e0e80_2;

// @fnv 0x008c7f50
// src: XBOX_RETAIL_PDB 0x008c7f50
// pdb: AILinearTaskThreadManager::AIThread2TaskFunc | AILinearTaskThreadManager.obj | retail, upstream name already matches, high
void AILinearTaskThreadManager_AIThread2TaskFunc()
{
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton(1))->AILinearTaskThreadManager_SignalThreadSema(0);
    reinterpret_cast<WaitOnThreadStage_Class*>(AILinearTaskThreadManager_GetSingleton(0))->WaitForEvent(1);

    reinterpret_cast<TaskQueueInterface_View*>(TaskQueueInterface::GetInstance())->TaskQueueInterface_ThreadBeginInput();
    reinterpret_cast<ProcessLists*>(&g_processLists_011e0e80_2)->ProcessLists_RunDetectionForAllActors();

    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton(1))->AILinearTaskThreadManager_SignalThreadSema(1);
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton(1))->AILinearTaskThreadManager_SignalThreadSema(2);
    reinterpret_cast<WaitOnThreadStage_Class*>(AILinearTaskThreadManager_GetSingleton(0))->WaitForEvent(2);

    reinterpret_cast<ProcessLists*>(&g_processLists_011e0e80_2)->ProcessLists_UpdateActorsMovement(0.0f, 0, 0);

    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton(1))->AILinearTaskThreadManager_SignalThreadSema(3);
    reinterpret_cast<SkyObject*>(&g_processLists_011e0e80_2)->Update(0.0f, 0);
    reinterpret_cast<RunActorRagdollAnimationUpdates_Class*>(&g_processLists_011e0e80_2)->ProcessLists_RunActorRagdollAnimationUpdates();

    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton(1))->AILinearTaskThreadManager_SignalThreadSema(4);
    BGSDestructibleObjectForm::UpdateDestructibleObjects();

    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton(1))->AILinearTaskThreadManager_SignalThreadSema(5);
    reinterpret_cast<WaitOnThreadStage_Class*>(AILinearTaskThreadManager_GetSingleton(0))->WaitForEvent(4);

    reinterpret_cast<Zt5TES*>(g_TES)->TES_UpdateCellAnimations(Main_QFrameAnimTime());

    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton(1))->AILinearTaskThreadManager_SignalThreadSema(6);
    reinterpret_cast<ThreadEndInput_Class_0087a6d0*>(TaskQueueInterface::GetInstance())->TaskQueueInterface_ThreadEndInput();

    reinterpret_cast<WaitOnThreadStage_Class*>(AILinearTaskThreadManager_GetSingleton(0))->WaitForEvent(8);
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton(1))->AILinearTaskThreadManager_SignalThreadSema(7);

    Script_ClearOptimizations();
    ScriptLocals_ClearOptimizations();

    reinterpret_cast<WaitOnThreadStage_Class*>(AILinearTaskThreadManager_GetSingleton(0))->WaitForEvent(9);
    reinterpret_cast<WaitOnThreadStage_Class*>(AILinearTaskThreadManager_GetSingleton(0))->WaitForEvent(11);
}
}  // namespace fnv_AIThread2TaskFunc

namespace fnv_AIThread1TaskFunc {
struct RunAnimations_Class
{
    void TES_RunAnimations();
};

struct TaskQueueInterface_View
{
    void TaskQueueInterface_ThreadBeginInput();
};

struct ThreadEndInput_Class_0087a6d0
{
    void TaskQueueInterface_ThreadEndInput();
};

struct AILinearTaskThreadManager_View
{
    void AILinearTaskThreadManager_SignalThreadSema(int, int);
};

struct WaitOnThreadStage_Class
{
    void WaitForEvent(int, int);
};

struct RunActorMagicUpdates_Class
{
    void ProcessLists_RunActorMagicUpdates();
};

struct CombatManager
{
    void CombatManager_Update(bool);
};

struct TaskQueueInterface
{
    static TaskQueueInterface* __cdecl GetInstance();
};

// ProcessListsView: unit-local view (declares only what 0x008c7da0 calls), not the shared ProcessLists; renamed so no local type keeps the shared name
struct ProcessListsView
{
    void ProcessLists_RunActorAnimationUpdates();
    void ProcessLists_ParallelActorAnimationMovementUpdates();
    void MiddleHighProcess_CalculateLightValue(float, int);
    static void ProcessPlayerCellActors();
    void RunActorUpdates();
};




extern BSAudio* g_osGlobals;
extern RunAnimations_Class* g_TES;
extern void* BGSSaveLoadGlobalDataWorldspacePtr;
extern int g_processLists_011e0e80_2;
extern SettingT_GameSettingCollection_ bUseObstacleAvoidance;

void* __cdecl AILinearTaskThreadManager_GetSingleton();
void __fastcall TESMain_OnIdle_DoInterfaceIdle(void*);
void __fastcall CombatManager_UpdateCombatants(void*);
void __cdecl ScriptLocals_ClearOptimizations();
void __cdecl Script_ClearOptimizations();
bool __cdecl TESMain_GetIsInPauseFade();
void __cdecl AILinearTaskThreadManager_WaitMainRendering();

// @fnv 0x008c7da0
// src: XBOX_RETAIL_PDB 0x008c7da0
// pdb: AILinearTaskThreadManager::AIThread1TaskFunc | AILinearTaskThreadManager.obj | retail, upstream name already matches, high
void __cdecl AILinearTaskThreadManager_AIThread1TaskFunc()
{
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton())->AILinearTaskThreadManager_SignalThreadSema(0, 0);
    TESMain_OnIdle_DoInterfaceIdle(g_osGlobals);
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton())->AILinearTaskThreadManager_SignalThreadSema(0, 1);
    reinterpret_cast<TaskQueueInterface_View*>(TaskQueueInterface::GetInstance())->TaskQueueInterface_ThreadBeginInput();
    reinterpret_cast<CombatManager*>(BGSSaveLoadGlobalDataWorldspacePtr)->CombatManager_Update(TESMain_GetIsInPauseFade());
    reinterpret_cast<ProcessListsView*>(&g_processLists_011e0e80_2)->ProcessLists_RunActorAnimationUpdates();
    reinterpret_cast<ProcessListsView*>(&g_processLists_011e0e80_2)->ProcessLists_ParallelActorAnimationMovementUpdates();
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton())->AILinearTaskThreadManager_SignalThreadSema(0, 2);
    g_TES->TES_RunAnimations();
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton())->AILinearTaskThreadManager_SignalThreadSema(0, 3);
    CombatManager_UpdateCombatants(BGSSaveLoadGlobalDataWorldspacePtr);
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton())->AILinearTaskThreadManager_SignalThreadSema(0, 4);
    reinterpret_cast<RunActorMagicUpdates_Class*>(&g_processLists_011e0e80_2)->ProcessLists_RunActorMagicUpdates();
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton())->AILinearTaskThreadManager_SignalThreadSema(0, 5);
    reinterpret_cast<ProcessListsView*>(&g_processLists_011e0e80_2)->MiddleHighProcess_CalculateLightValue(0.0f, 0);
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton())->AILinearTaskThreadManager_SignalThreadSema(0, 6);
    ProcessListsView::ProcessPlayerCellActors();
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton())->AILinearTaskThreadManager_SignalThreadSema(0, 10);
    reinterpret_cast<WaitOnThreadStage_Class*>(AILinearTaskThreadManager_GetSingleton())->WaitForEvent(1, 1);
    reinterpret_cast<WaitOnThreadStage_Class*>(AILinearTaskThreadManager_GetSingleton())->WaitForEvent(1, 3);
    reinterpret_cast<ProcessListsView*>(&g_processLists_011e0e80_2)->RunActorUpdates();
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton())->AILinearTaskThreadManager_SignalThreadSema(0, 7);
    reinterpret_cast<ThreadEndInput_Class_0087a6d0*>(TaskQueueInterface::GetInstance())->TaskQueueInterface_ThreadEndInput();
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton())->AILinearTaskThreadManager_SignalThreadSema(0, 8);
    reinterpret_cast<WaitOnThreadStage_Class*>(AILinearTaskThreadManager_GetSingleton())->WaitForEvent(1, 7);
    AILinearTaskThreadManager_WaitMainRendering();
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton())->AILinearTaskThreadManager_SignalThreadSema(0, 9);
    if (*reinterpret_cast<unsigned char*>(bUseObstacleAvoidance.Bool()))
        NavMeshObstacleManager::GetSingleton()->Update();
    Script_ClearOptimizations();
    ScriptLocals_ClearOptimizations();
    reinterpret_cast<AILinearTaskThreadManager_View*>(AILinearTaskThreadManager_GetSingleton())->AILinearTaskThreadManager_SignalThreadSema(0, 11);
}
}  // namespace fnv_AIThread1TaskFunc
