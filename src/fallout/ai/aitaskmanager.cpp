// fallout/ai/aitaskmanager.cpp: MovementTaskData, PackageUpdateTaskData, Owner, ActorsScriptTaskData and more (87 functions)

#include <stddef.h>
#include "../../../include/BSSimpleList.h"
#include "../../../include/Actor.h"
#include "../../../include/ActorTaskManager.h"
#include "../../../include/ActorUpdateTaskData.h"
#include "../../../include/ActorsScriptTaskData.h"
#include "../../../include/AnimationTaskData.h"
#include "../../../include/BaseProcess.h"
#include "../../../include/ExtraFollower.h"
#include "../../../include/ExtraDataList.h"
#include "../../../include/HighProcess.h"
#include "../../../include/MobileObjectTaskletData.h"
#include "../../../include/MovementTaskData.h"
#include "../../../include/PackageUpdateTaskData.h"
#include "../../../include/PathingTaskData.h"
#include "../../../include/PlayerCharacter.h"
#include "../../../include/Script.h"
#include "../../../include/TESQuest.h"
#include "../../../include/RecursiveLock.h"
#include "../../../include/BSThread.h"
#include "../../../include/CountingSemaphore.h"
#include "../../../include/GameTimerRecord.h"
#include "../../../include/hkMemoryRouter.h"
#include "../../../include/SL.h"
#include "../../../include/TESSaveLoadGame.h"

// Migration limit: the lifetime views for AnimationTaskData,
// ActorUpdateTaskData, PackageUpdateTaskData, ActorsScriptTaskData and
// MovementTaskData remain because their shared declarations lack constructors.
// The MobileObjectTaskletData destructor view also remains: using the shared
// virtual destructor changes the code at 0x008c83a0. Its constructor and message
// processing implementations below use the shared class.

// The rendering wait helper forwards the lock at the start of this object.
// @fnv 0x004538c0
// src: XBOX_DEBUG_PDB 0x004538c0
// pdb: BSCriticalSection::Leave | TES.obj | debug, call graph, medium
void ActorTaskManager::WaitForTasksDuringRendering()
{
    reinterpret_cast<RecursiveLock*>(this)->Leave();
}


// @fnv 0x008c8bb0
// PlayerCharacter.h has no bool-taking setter for this flag.
struct PlayerTaskMethods : PlayerCharacter
{
    void SetUpdateFlag(bool);
};
void PlayerTaskMethods::SetUpdateFlag(bool abValue)
{
    *reinterpret_cast<bool*>(reinterpret_cast<char*>(this) + 0x5f8) = abValue;
}


// @fnv 0x008c8fd0
// src: XBOX_PDB 0x008c8fd0
void BaseProcess::HighProcess_SetSkippedLastUpdate(bool abVal)
{
    reinterpret_cast<HighProcess*>(this)->bSkippedUpdate = abVal;
}

struct WeatherEntry;
struct SoundListView
{
    void AddTail(char* const&);
};
extern SoundListView g_QuestUpdateNameList;
int __cdecl QuestUpdateManager_SortQuestNamesByPriorityFunction(WeatherEntry*, WeatherEntry*);
// Appends name to g_QuestUpdateNameList and re-sorts the list using QuestUpdateManager_SortQuestNamesByPriorityFunction as the comparison.
// @fnv 0x0076bad0
// src: XBOX_DEBUG_PDB 0x0076bad0
// pdb: QuestUpdateManager::AddQuestNamesTail | HUDMainMenu.obj | debug, upstream name already matches, high
// pdb params: pQuestUpdate
void QuestUpdateManager_AddQuestNamesTail(char* pQuestUpdate)
{
    g_QuestUpdateNameList.AddTail(pQuestUpdate);
    ((BSSimpleList<WeatherEntry*>*)&g_QuestUpdateNameList)->Sort(QuestUpdateManager_SortQuestNamesByPriorityFunction);
}

struct InitFieldsToTwoZeroZero_Class_008c8190
{
    int a;
    int b;
    int c;
    InitFieldsToTwoZeroZero_Class_008c8190* InitFieldsToTwoZeroZero();
};
// Sets the object's a field to 2 and clears b and c, then returns this.
// @fnv 0x008c8190
// src: GUESS 0x008c8190 (confidence: low)
InitFieldsToTwoZeroZero_Class_008c8190* InitFieldsToTwoZeroZero_Class_008c8190::InitFieldsToTwoZeroZero()
{
    a = 2;
    b = 0;
    c = 0;
    return this;
}

struct ScalarDeletingDestructor_Class
{
    void MobileObjectTaskletData_Class();
    ScalarDeletingDestructor_Class* ScalarDeletingDestructor(unsigned int flags);
};
// Calls MobileObjectTaskletData_Class, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x008c8370
// src: EXE 0x008c8370
// pdb: MobileObjectTaskletData::`scalar deleting destructor' | AITaskManager.obj | debug, vtable slot, medium
ScalarDeletingDestructor_Class* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    MobileObjectTaskletData_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct ScalarDeletingDestructor_Class_008c8400
{
    void DetectionTaskData_Destruct();
    ScalarDeletingDestructor_Class_008c8400* ScalarDeletingDestructor(unsigned int flags);
};
// Calls DetectionTaskData::~DetectionTaskData, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x008c8400
// src: EXE 0x008c8400
// pdb: DetectionTaskData::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
ScalarDeletingDestructor_Class_008c8400* ScalarDeletingDestructor_Class_008c8400::ScalarDeletingDestructor(unsigned int flags)
{
    DetectionTaskData_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int DetectionTaskData_vtable;
struct DetectionTaskData_Class
{
    int* vtbl;
    void MobileObjectTaskletData_Class();
    void DetectionTaskData_Destruct();
};
// @fnv 0x008c8430
// src: XBOX_DEBUG_PDB 0x008c8430
// pdb: DetectionTaskData::~DetectionTaskData | AITaskManager.obj | debug, object-file gap fill, medium
void DetectionTaskData_Class::DetectionTaskData_Destruct()
{
    vtbl = &DetectionTaskData_vtable;
    MobileObjectTaskletData_Class();
}

extern PlayerCharacter* g_thePlayer;
void __fastcall PlayerCharacter_UpdateAutoAimActor(void*);
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)
struct HandleEndMessage_Class
{
    void DetectionTaskData_HandleEndMessage(unsigned int);
};
// Calls UpdateAutoAimActor on g_thePlayer, then waits for rendering tasks on g_011dfc04 and g_011dfbe8.
// @fnv 0x008c8490
// src: XBOX_RETAIL_PDB 0x008c8490
// pdb: DetectionTaskData::HandleEndMessage | AITaskManager.obj | retail, upstream name already matches, high
// pdb params: aiThread
void HandleEndMessage_Class::DetectionTaskData_HandleEndMessage(unsigned int)
{
    PlayerCharacter_UpdateAutoAimActor(g_thePlayer);
    UpdatingMovement.WaitForTasksDuringRendering();
    UpdatingDetection.WaitForTasksDuringRendering();
}

extern int AnimationTaskData_vtable;
struct AnimationTaskData_View
{
    int* vtable;
    void MobileObjectTaskletData_View(int);
    AnimationTaskData_View* Construct(int p);
};
// Calls MobileObjectTaskletData_View with p, sets the vtable to AnimationTaskData_vtable, and returns this.
// @fnv 0x008c8830
// src: XBOX_DEBUG_PDB 0x008c8830
// pdb: AnimationTaskData::AnimationTaskData | AITaskManager.obj | debug, object-file gap fill, medium
// pdb params: apPool
AnimationTaskData_View* AnimationTaskData_View::Construct(int p)
{
    MobileObjectTaskletData_View(p);
    vtable = &AnimationTaskData_vtable;
    return this;
}

void __cdecl operator delete(void*);
struct ScalarDeletingDestructor_Class_008c8860
{
    void AnimationTaskData_Destruct();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls AnimationTaskData::~AnimationTaskData, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x008c8860
// src: EXE 0x008c8860
// pdb: AnimationTaskData::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class_008c8860::ScalarDeletingDestructor(unsigned int flags)
{
    AnimationTaskData_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int AnimationTaskData_vtable;
struct AnimationTaskData_Class
{
    int* vtbl;
    void MobileObjectTaskletData_Class();
    void AnimationTaskData_Destruct();
};
// @fnv 0x008c8890
// src: XBOX_DEBUG_PDB 0x008c8890
// pdb: AnimationTaskData::~AnimationTaskData | AITaskManager.obj | debug, object-file gap fill, medium
void AnimationTaskData_Class::AnimationTaskData_Destruct()
{
    vtbl = &AnimationTaskData_vtable;
    MobileObjectTaskletData_Class();
}

namespace fnv_HandleCountMessage_008c88b0 {
extern ActorTaskManager UpdatingActors; // src: XBOX_RETAIL_PDB 0x011dfc38 (old: g_011dfc38)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)
struct HandleCountMessage_Class
{
    void QueryPerformanceCounters(int);
};
// Calls QueryPerformanceCounter on g_011dfc38 and g_011dfc04 with argument 0.
// @fnv 0x008c88b0
// src: XBOX_RETAIL_PDB 0x008c88b0
// pdb: AnimationTaskData::HandleCountMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: uiCount
void HandleCountMessage_Class::QueryPerformanceCounters(int)
{
    UpdatingActors.QueryPerformanceCounter(0);
    UpdatingMovement.QueryPerformanceCounter(0);
}
}  // namespace fnv_HandleCountMessage_008c88b0

namespace fnv_HandleEndMessage {
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)
extern ActorTaskManager UpdatingActors; // src: XBOX_RETAIL_PDB 0x011dfc38 (old: g_011dfc38)
struct HandleEndMessage_Class_008c88e0
{
    void AnimationTaskData_HandleEndMessage(int aiThread);
};
// Calls WaitForTasksDuringRendering on g_011dfc04 and g_011dfc38.
// @fnv 0x008c88e0
// src: XBOX_RETAIL_PDB 0x008c88e0
// pdb: AnimationTaskData::HandleEndMessage | AITaskManager.obj | retail, upstream name already matches, high
// pdb params: aiThread
void HandleEndMessage_Class_008c88e0::AnimationTaskData_HandleEndMessage(int aiThread)
{
    UpdatingMovement.WaitForTasksDuringRendering();
    UpdatingActors.WaitForTasksDuringRendering();
}
}  // namespace fnv_HandleEndMessage

struct MobileObjectTaskletData_View
{
    int pad[13];
    MobileObjectTaskletData_View(int apPool);
    virtual void Run();
};
struct ActorUpdateTaskData_View : MobileObjectTaskletData_View
{
    int field38;
    ActorUpdateTaskData_View(int a);
    virtual void Run();
};
// Initializes the base class with a and sets field38 to 0.
// @fnv 0x008c89a0
// src: XBOX_DEBUG_PDB 0x008c89a0
// pdb: ActorUpdateTaskData::ActorUpdateTaskData | AITaskManager.obj | debug, object-file gap fill, medium
// pdb params: apPool
ActorUpdateTaskData_View::ActorUpdateTaskData_View(int aiValue) : MobileObjectTaskletData_View(aiValue)
{
    field38 = 0;
}

void __cdecl operator delete(void*);
struct Destroy_Class
{
    void ActorUpdateTaskData_Destruct();
    void* Destroy(unsigned int flags);
};
// @fnv 0x008c89d0
// pdb: ActorUpdateTaskData::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* Destroy_Class::Destroy(unsigned int flags)
{
    ActorUpdateTaskData_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int ActorUpdateTaskData_vtable;
struct ActorUpdateTaskData_Class
{
    int* vtbl;
    void MobileObjectTaskletData_Class();
    void ActorUpdateTaskData_Destruct();
};
// @fnv 0x008c8a00
// src: XBOX_DEBUG_PDB 0x008c8a00
// pdb: ActorUpdateTaskData::~ActorUpdateTaskData | AITaskManager.obj | debug, object-file gap fill, medium
void ActorUpdateTaskData_Class::ActorUpdateTaskData_Destruct()
{
    vtbl = &ActorUpdateTaskData_vtable;
    MobileObjectTaskletData_Class();
}

namespace fnv_HandleCountMessage_008c8a20 {
extern ActorTaskManager UpdatingActors; // src: XBOX_RETAIL_PDB 0x011dfc38 (old: g_011dfc38)
struct HandleCountMessage_Class_008c8a20
{
    void ActorUpdateTaskData_HandleCountMessage(int);
};
// Clears the int at offset 0x38 and calls QueryPerformanceCounter on g_011dfc38.
// @fnv 0x008c8a20
// src: XBOX_DEBUG_PDB 0x008c8a20
// pdb: ActorUpdateTaskData::HandleCountMessage | AITaskManager.obj | debug, upstream name already matches, high
// pdb params: aiCount
void HandleCountMessage_Class_008c8a20::ActorUpdateTaskData_HandleCountMessage(int)
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x38) = 0;
    UpdatingActors.QueryPerformanceCounter(0);
}
}  // namespace fnv_HandleCountMessage_008c8a20

namespace fnv_HandleEndMessage_008c8a50 {
extern ActorTaskManager UpdatingActors; // src: XBOX_RETAIL_PDB 0x011dfc38 (old: g_011dfc38)
struct HandleEndMessage_Class_008c8a50
{
    void ActorUpdateTaskData_HandleEndMessage(int aiThread);
};
// @fnv 0x008c8a50
// src: XBOX_DEBUG_PDB 0x008c8a50
// pdb: ActorUpdateTaskData::HandleEndMessage | AITaskManager.obj | debug, upstream name already matches, high
// pdb params: aiThread
void HandleEndMessage_Class_008c8a50::ActorUpdateTaskData_HandleEndMessage(int aiThread)
{
    UpdatingActors.WaitForTasksDuringRendering();
}
}  // namespace fnv_HandleEndMessage_008c8a50

void __cdecl operator delete(void*);
struct DestroyOrReturnSelf_Class
{
    void PackageUpdateTaskData_Destruct();
    void* DestroyOrReturnSelf(unsigned int flags);
};
// @fnv 0x008c8b20
// pdb: PackageUpdateTaskData::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* DestroyOrReturnSelf_Class::DestroyOrReturnSelf(unsigned int flags)
{
    PackageUpdateTaskData_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int PackageUpdateTaskData_vtable;
struct PackageUpdateTaskData_Class
{
    int* vtbl;
    void MobileObjectTaskletData_Class();
    void PackageUpdateTaskData_Destruct();
};
// @fnv 0x008c8b50
// src: XBOX_DEBUG_PDB 0x008c8b50
// pdb: PackageUpdateTaskData::~PackageUpdateTaskData | AITaskManager.obj | debug, object-file gap fill, medium
void PackageUpdateTaskData_Class::PackageUpdateTaskData_Destruct()
{
    vtbl = &PackageUpdateTaskData_vtable;
    MobileObjectTaskletData_Class();
}

extern "C" unsigned char g_bWanderStarted;

// @fnv 0x008c8bd0
// src: XBOX_PDB 0x008c8bd0
void HighProcess_ClearWanderStarted()
{
    g_bWanderStarted = 0;
}

namespace fnv_HandleEndMessage_008c8ff0 {
struct BSPerformanceTimer_Twin
{
    float GetStoredFloatValue();
};
struct PkgObj
{
    void ProcessLists_DisableExcessDeadActors(float f);
};
extern BSPerformanceTimer_Twin g_timeGlobal;
extern PkgObj g_processLists_011e0e80_2;
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)

// @fnv 0x008c8ff0
// src: XBOX_RETAIL_PDB 0x008c8ff0
// pdb: PackageUpdateTaskData::HandleEndMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: aiThread
}  // namespace fnv_HandleEndMessage_008c8ff0
void PackageUpdateTaskData::RunPackageUpdateTask(unsigned int aiThread)
{
    using namespace fnv_HandleEndMessage_008c8ff0;
    fnv_HandleEndMessage_008c8ff0::g_processLists_011e0e80_2.ProcessLists_DisableExcessDeadActors(fnv_HandleEndMessage_008c8ff0::g_timeGlobal.GetStoredFloatValue());
    fnv_HandleEndMessage_008c8ff0::UpdatingDetection.WaitForTasksDuringRendering();
}


namespace fnv_ActorsScriptTaskData {
struct MobileObjectTaskletData_View
{
    int pad[14];
    MobileObjectTaskletData_View(int apPool);
    virtual void Run();
};
struct ActorsScriptTaskData_View : MobileObjectTaskletData_View
{
    int field;
    ActorsScriptTaskData_View(int a);
    virtual void Run();
};
// Constructs the object by forwarding a to the base constructor and initializing field to 0.
// @fnv 0x008c9020
// src: XBOX_DEBUG_PDB 0x008c9020
// pdb: ActorsScriptTaskData::ActorsScriptTaskData | AITaskManager.obj | debug, object-file gap fill, medium
// pdb params: apPool
ActorsScriptTaskData_View::ActorsScriptTaskData_View(int a) : MobileObjectTaskletData_View(a)
{
    field = 0;
}
}  // namespace fnv_ActorsScriptTaskData

void __cdecl operator delete(void*);
struct ScalarDeletingDestructor_Class_008c9050
{
    void ActorsScriptTaskData_Destruct();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls ActorsScriptTaskData::~ActorsScriptTaskData, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x008c9050
// src: EXE 0x008c9050
// pdb: ActorsScriptTaskData::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class_008c9050::ScalarDeletingDestructor(unsigned int flags)
{
    ActorsScriptTaskData_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int ActorsScriptTaskData_vtable;
struct ActorsScriptTaskData_Class
{
    int* vtbl;
    void MobileObjectTaskletData_Class();
    void ActorsScriptTaskData_Destruct();
};
// @fnv 0x008c9080
// src: XBOX_DEBUG_PDB 0x008c9080
// pdb: ActorsScriptTaskData::~ActorsScriptTaskData | AITaskManager.obj | debug, object-file gap fill, medium
void ActorsScriptTaskData_Class::ActorsScriptTaskData_Destruct()
{
    vtbl = &ActorsScriptTaskData_vtable;
    MobileObjectTaskletData_Class();
}

namespace fnv_HandleEndMessage_008c90e0 {
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)
extern ActorTaskManager UpdatingActors; // src: XBOX_RETAIL_PDB 0x011dfc38 (old: g_011dfc38)
struct HandleEndMessage_Class_008c90e0
{
    void ActorsScriptTaskData_HandleEndMessage(unsigned int);
};
// Calls WaitForTasksDuringRendering on three global ActorTaskManager instances to wait for their tasks during rendering.
// @fnv 0x008c90e0
// src: XBOX_RETAIL_PDB 0x008c90e0
// pdb: ActorsScriptTaskData::HandleEndMessage | AITaskManager.obj | retail, upstream name already matches, high
// pdb params: aiThread
void HandleEndMessage_Class_008c90e0::ActorsScriptTaskData_HandleEndMessage(unsigned int)
{
    UpdatingDetection.WaitForTasksDuringRendering();
    UpdatingMovement.WaitForTasksDuringRendering();
    UpdatingActors.WaitForTasksDuringRendering();
}
}  // namespace fnv_HandleEndMessage_008c90e0

namespace fnv_MovementTaskData {
struct MobileObjectTaskletData_View
{
    int pad[13];
    MobileObjectTaskletData_View(int apPool);
    virtual void Run();
};
struct MovementTaskData_View : MobileObjectTaskletData_View
{
    int field;
    MovementTaskData_View(int a);
    virtual void Run();
};
// Constructs the object by forwarding a to the base constructor and initializing field to 0.
// @fnv 0x008c9170
// src: XBOX_DEBUG_PDB 0x008c9170
// pdb: MovementTaskData::MovementTaskData | AITaskManager.obj | debug, object-file gap fill, medium
// pdb params: apPool
MovementTaskData_View::MovementTaskData_View(int a) : MobileObjectTaskletData_View(a)
{
    field = 0;
}
}  // namespace fnv_MovementTaskData

void __cdecl operator delete(void*);
struct ScalarDeletingDestructor_Class_008c91a0
{
    void MovementTaskData_Destruct();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls MovementTaskData::~MovementTaskData, then frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x008c91a0
// src: EXE 0x008c91a0
// pdb: MovementTaskData::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class_008c91a0::ScalarDeletingDestructor(unsigned int flags)
{
    MovementTaskData_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int MovementTaskData_vtable;

struct MovementTaskData_Class
{
    void* m_vft;
    void MobileObjectTaskletData_Class();
    void MovementTaskData_Destruct();
};

// @fnv 0x008c91d0
// src: XBOX_DEBUG_PDB 0x008c91d0
// pdb: MovementTaskData::~MovementTaskData | AITaskManager.obj | debug, object-file gap fill, medium
void MovementTaskData_Class::MovementTaskData_Destruct()
{
    m_vft = &MovementTaskData_vtable;
    MobileObjectTaskletData_Class();
}

namespace fnv_HandleCountMessage_008c91f0 {
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)

// Clears field and queries the performance counter on both g_011dfc04 and g_011dfbe8.
// @fnv 0x008c91f0
// src: XBOX_RETAIL_PDB 0x008c91f0
// pdb: MovementTaskData::HandleCountMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: auiCount
}  // namespace fnv_HandleCountMessage_008c91f0
void MovementTaskData::SetMobileObjectCount(unsigned int auiCount)
{
    using namespace fnv_HandleCountMessage_008c91f0;
    iUpdated = 0;
    fnv_HandleCountMessage_008c91f0::UpdatingMovement.QueryPerformanceCounter(0);
    fnv_HandleCountMessage_008c91f0::UpdatingDetection.QueryPerformanceCounter(0);
}


namespace fnv_HandleEndMessage_008c9300 {
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)
struct HandleEndMessage_Class_008c9300
{
    void MovementTaskData_HandleEndMessage(int aiThread);
};
// Calls WaitForTasksDuringRendering on g_011dfbe8 and g_011dfc04.
// @fnv 0x008c9300
// src: XBOX_RETAIL_PDB 0x008c9300
// pdb: MovementTaskData::HandleEndMessage | AITaskManager.obj | retail, upstream name already matches, high
// pdb params: aiThread
void HandleEndMessage_Class_008c9300::MovementTaskData_HandleEndMessage(int aiThread)
{
    UpdatingDetection.WaitForTasksDuringRendering();
    UpdatingMovement.WaitForTasksDuringRendering();
}
}  // namespace fnv_HandleEndMessage_008c9300

struct MobileObjectMessage_MobileObjectMessage_Class_008c9a50
{
    int m_uiContentCount;
    int m_auiShapeKeys;
    int m_uiFilterValue;
    MobileObjectMessage_MobileObjectMessage_Class_008c9a50* MobileObjectMessage_MobileObjectMessage_008c9a50(int value);
};
// Sets the first field to 1 and stores value in the third field, then returns this.
// @fnv 0x008c9a50
// src: XBOX_PDB 0x008c9a50
MobileObjectMessage_MobileObjectMessage_Class_008c9a50* MobileObjectMessage_MobileObjectMessage_Class_008c9a50::MobileObjectMessage_MobileObjectMessage_008c9a50(int value)
{
    m_uiContentCount = 1;
    m_uiFilterValue = value;
    return this;
}

struct PushItem_Class
{
    char pad[0x18];
    int m_items[10];
    int m_40;
    int m_44;
    void PushItem(int a);
};

// Stores a into m_items at a circular index derived from m_44 and m_40, then increments m_40, if m_40 is below 10.
// @fnv 0x008c9a80
// pdb: AITaskQueue::Enqueue | AITaskManager.obj | debug, call graph (shared callers), low
// pdb params: pTaskData
// pdb locals: icurPos
void PushItem_Class::PushItem(int aiValue)
{
    if (m_40 < 10)
    {
        int iIndex = m_44 + m_40;
        if (iIndex >= 10)
            iIndex -= 10;
        m_items[iIndex] = aiValue;
        m_40 = m_40 + 1;
    }
}

void __cdecl operator delete(void*);
struct ScalarDeletingDestructor_Class_008c9ec0
{
    void AITaskThread_View();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x008c9ec0
// src: EXE 0x008c9ec0
// pdb: AITaskThread::`scalar deleting destructor' | AITaskManager.obj | debug, vtable slot, medium
void* ScalarDeletingDestructor_Class_008c9ec0::ScalarDeletingDestructor(unsigned int flags)
{
    AITaskThread_View();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct InitSemaphore_GlobalObject_0078d3b0
{
    char d[0xc];
    ~InitSemaphore_GlobalObject_0078d3b0();
};
struct BGSStaticCollection
{
    char d[0x10];
    ~BGSStaticCollection();
};
struct BSThread_base
{
    char d[0x30];
    ~BSThread_base();
};
extern int g_uiSharedDword;
struct AITaskThread_View : BSThread_base
{
    InitSemaphore_GlobalObject_0078d3b0 a;
    InitSemaphore_GlobalObject_0078d3b0 b;
    char pad[8];
    BGSStaticCollection c;
    ~AITaskThread_View();
};
// Destructor for AITaskThread_View; the body is empty.
// @fnv 0x008c9ef0
// src: XBOX_DEBUG_PDB 0x008c9ef0
// pdb: AITaskThread::~AITaskThread | AITaskManager.obj | debug, object-file gap fill, medium
AITaskThread_View::~AITaskThread_View()
{}

struct StartProcessingTasks_Class
{
    void SignalAtOffset30();
};
// @fnv 0x008c9fb0
// src: XBOX_DEBUG_PDB 0x008c9fb0
// pdb: AITaskThread::StartProcessingTasks | AITaskManager.obj | debug, object-file gap fill, medium
void StartProcessingTasks_Class::SignalAtOffset30()
{
    ((CountingSemaphore*)((char*)this + 0x30))->Signal();
}

namespace fnv_SignalElementAtIndex {
struct StartProcessingTasks_Class
{
    void SignalAtOffset30();
};
struct SignalElementAtIndex_Class
{
    void CallAt(int a);
};
// @fnv 0x008ca2e0
// src: GUESS 0x008ca2e0 (confidence: medium)
void SignalElementAtIndex_Class::CallAt(int iIndex)
{
    ((StartProcessingTasks_Class**)this)[iIndex]->SignalAtOffset30();
}
}  // namespace fnv_SignalElementAtIndex

struct AITaskThreadManager_GlobalObject
{
    void __thiscall AITaskThreadManager_WaitForThread(int a);
};
extern AITaskThreadManager_GlobalObject g_kAITaskThreadManager;

struct WaitForTasksDuringRendering_Class
{
    void __thiscall AITaskManager_WaitForTasksDuringRendering();
};

// @fnv 0x008ca300
// src: XBOX_RETAIL_PDB 0x008ca300
// pdb: AITaskManager::WaitForTasksDuringRendering | AITaskManager.obj | retail, upstream name already matches, high
void __thiscall WaitForTasksDuringRendering_Class::AITaskManager_WaitForTasksDuringRendering()
{
    if (*(unsigned char*)((char*)this + 0x10180))
    {
        g_kAITaskThreadManager.AITaskThreadManager_WaitForThread(2);
        *(unsigned char*)((char*)this + 0x10180) = 0;
    }
}

void __fastcall AITaskThread_WaitForCompletion(void* p);
struct WaitForThread_Class
{
    void AITaskThreadManager_WaitForThread(int a);
};
// @fnv 0x008ca330
// src: XBOX_RETAIL_PDB 0x008ca330
// pdb: AITaskThreadManager::WaitForThread | AITaskManager.obj | retail, upstream name already matches, high
// pdb params: aiIndex
void WaitForThread_Class::AITaskThreadManager_WaitForThread(int aiIndex)
{
    AITaskThread_WaitForCompletion(((void**)this)[aiIndex]);
}

extern int BSTFreeList_UMobileObjectMessage_vtable;

// @fnv 0x008ca3c0
// src: GUESS 0x008ca3c0 (confidence: medium)
void __fastcall ConstructMobileObjectMessageFreeList(void* thisPtr)
{
    *static_cast<void**>(thisPtr) = &BSTFreeList_UMobileObjectMessage_vtable;
}

void __cdecl operator delete(void*);
struct BSTFreeList_MobileObjectMessage
{
    void ConstructMobileObjectMessageFreeList();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls ConstructMobileObjectMessageFreeList_Class, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x008ca3e0
// src: EXE 0x008ca3e0
// pdb: BSTFreeList<MobileObjectMessage>::`scalar deleting destructor' | AITaskManager.obj | debug, vtable slot, medium
void* BSTFreeList_MobileObjectMessage::ScalarDeletingDestructor(unsigned int flags)
{
    ConstructMobileObjectMessageFreeList();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl operator delete(void*);
struct BSTFreeList_MobileObjectMessage_View
{
    void SlotPool_Class();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x008ca410
// src: EXE 0x008ca410
// pdb: BSTStaticFreeList<MobileObjectMessage,4096>::`scalar deleting destructor' | AITaskManager.obj | debug, vtable slot, medium
void* BSTFreeList_MobileObjectMessage_View::ScalarDeletingDestructor(unsigned int flags)
{
    SlotPool_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct ConstructMobileObjectMessageQueue_Class
{
    int m_pad4;
    ConstructMobileObjectMessageQueue_Class();
    virtual void vfn0();
};

struct BSTCommonLLMessageQueue_MobileObjectMessage : ConstructMobileObjectMessageQueue_Class
{
    int m_08;
    int m_0c;
    int* m_10;
    BSTCommonLLMessageQueue_MobileObjectMessage(int a);
    virtual void vfn0();
};

// Stores the constructor argument in m_08, zeroes m_0c, and points m_10 at m_0c.
// @fnv 0x008ca440
// src: XBOX_DEBUG_PDB 0x008ca440
// pdb: BSTCommonLLMessageQueue<MobileObjectMessage>::BSTCommonLLMessageQueue<MobileObjectMessage> | AITaskManager.obj | debug, call graph, medium
// pdb params: apFreeList
BSTCommonLLMessageQueue_MobileObjectMessage::BSTCommonLLMessageQueue_MobileObjectMessage(int aiValue)
{
    m_08 = aiValue;
    m_0c = 0;
    m_10 = &m_0c;
}

struct InitVtbl_Class
{
    void __thiscall InitVtbl();
};
extern int BSTCommonMessageQueue_UMobileObjectMessage_vtable;

// @fnv 0x008ca500
// src: XBOX_DEBUG_PDB 0x008ca500
// pdb: BSTCommonMessageQueue<MobileObjectMessage>::~BSTCommonMessageQueue<MobileObjectMessage> | AITaskManager.obj | debug, call graph (shared callers), high
void __fastcall BSTCommonMessageQueue_MobileObjectMessage_dtor(void* this_ptr)
{
    *(void**)this_ptr = &BSTCommonMessageQueue_UMobileObjectMessage_vtable;
    ((InitVtbl_Class*)this_ptr)->InitVtbl();
}

namespace fnv_InitVtbl {
extern int BSTMessageQueue_UMobileObjectMessage_vtable;
struct InitVtbl_Class
{
    int* vtbl;
    void InitVtbl();
};
// @fnv 0x008ca520
void InitVtbl_Class::InitVtbl()
{
    vtbl = &BSTMessageQueue_UMobileObjectMessage_vtable;
}
}  // namespace fnv_InitVtbl

void __cdecl operator delete(void*);
struct BSTCommonMessageQueue_MobileObjectMessage_View
{
    void BSTCommonMessageQueue_MobileObjectMessage_dtor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSTCommonMessageQueue_MobileObjectMessage, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x008ca540
// src: EXE 0x008ca540
// pdb: BSTCommonMessageQueue<MobileObjectMessage>::`scalar deleting destructor' | AITaskManager.obj | debug, vtable slot, medium
void* BSTCommonMessageQueue_MobileObjectMessage_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSTCommonMessageQueue_MobileObjectMessage_dtor();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl operator delete(void*);
struct BSTMessageQueue_MobileObjectMessage
{
    void InitVtbl();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls InitVtbl, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x008ca570
// src: EXE 0x008ca570
// pdb: BSTMessageQueue<MobileObjectMessage>::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* BSTMessageQueue_MobileObjectMessage::ScalarDeletingDestructor(unsigned int flags)
{
    InitVtbl();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct BSTCommonLLMessageQueue_MobileObjectMessage_node
{
    int a;
    int b;
    int c;
    BSTCommonLLMessageQueue_MobileObjectMessage_node* next;
};
struct BSTCommonLLMessageQueue_MobileObjectMessage_pool
{
    bool BSTFreeList_Allocate(BSTCommonLLMessageQueue_MobileObjectMessage_node** out, unsigned int arg);
};
struct BSTCommonLLMessageQueue_MobileObjectMessage_mgr
{
    int f0;
    int f4;
    BSTCommonLLMessageQueue_MobileObjectMessage_pool* pool;
    BSTCommonLLMessageQueue_MobileObjectMessage_node* head;
    BSTCommonLLMessageQueue_MobileObjectMessage_node** tail;
    bool AppendNode(unsigned int aMessage);
};
// @fnv 0x008ca5a0
// src: XBOX_RETAIL_PDB 0x008ca5a0
// pdb: BSTCommonLLMessageQueue<MobileObjectMessage>::DoTryPush | AITaskManager.obj | retail, vtable slot, high
// pdb params: aMessage
// pdb locals: pElem, bResult
bool BSTCommonLLMessageQueue_MobileObjectMessage_mgr::AppendNode(unsigned int aMessage)
{
    bool result;
    BSTCommonLLMessageQueue_MobileObjectMessage_node* node;
    if (pool && pool->BSTFreeList_Allocate(&node, aMessage))
    {
        if (!head)
            tail = &head;
        *tail = node;
        node->next = 0;
        tail = &node->next;
        result = true;
    }
    else
    {
        result = false;
    }
    return result;
}

struct DetailedActorPathHandler_List
{
    void RemoveAll();
};

// If the new value differs from reinterpret_cast<int&>(m_pCurrentQuest), stores it and, when it becomes zero, clears the m_6c4 list.
// @fnv 0x009529d0
// src: XBOX_DEBUG_PDB 0x009529d0
// pdb: PlayerCharacter::SetActiveQuest | PlayerCharacter.obj | debug, upstream name already matches, high
// pdb params: apActiveQuest
void PlayerCharacter::SetActiveQuest(int apActiveQuest)
{
    if (apActiveQuest != reinterpret_cast<int&>(m_pCurrentQuest))
    {
        reinterpret_cast<int&>(m_pCurrentQuest) = apActiveQuest;
        if (reinterpret_cast<int&>(m_pCurrentQuest))
        {
        }
        else
        {
            reinterpret_cast<DetailedActorPathHandler_List*>(layoutPadding6C4)->RemoveAll();
        }
    }
}

struct BaseT
{
    int m_auiShapeKeys[7];
    ~BaseT();
};

struct BSTCommonMessageQueue_ActorPathingMessage
{
    int m_v;
    ~BSTCommonMessageQueue_ActorPathingMessage();
};

struct MobileObjectTaskletData_Class : BaseT
{
    BSTCommonMessageQueue_ActorPathingMessage m_1c;
    ~MobileObjectTaskletData_Class();
};

// Destructor for MobileObjectTaskletData_Class; the body is empty and the base and member destructors run implicitly.
// @fnv 0x008c83a0
// src: XBOX_DEBUG_PDB 0x008c83a0
// pdb: MobileObjectTaskletData::~MobileObjectTaskletData | AITaskManager.obj | debug, object-file gap fill, medium
MobileObjectTaskletData_Class::~MobileObjectTaskletData_Class()
{}

struct DetectionTaskData_base
{
    char d[0x40];
    ~DetectionTaskData_base();
};
struct AnimationTaskData_m
{
    char d[0x38];
    ~AnimationTaskData_m();
};
struct PackageUpdateTaskData_m
{
    char d[0x44];
    ~PackageUpdateTaskData_m();
};
struct ActorUpdateTaskData_m
{
    char d[0x3c];
    ~ActorUpdateTaskData_m();
};
struct ActorsScriptTaskData_m
{
    char d[0x40];
    ~ActorsScriptTaskData_m();
};
struct MovementTaskData_m
{
    char d[0x3c];
    ~MovementTaskData_m();
};
struct SlotPool_m
{
    char d[0x20];
    ~SlotPool_m();
};
struct AITaskManager_View : DetectionTaskData_base
{
    AnimationTaskData_m a;
    PackageUpdateTaskData_m b;
    ActorUpdateTaskData_m c;
    ActorsScriptTaskData_m d;
    MovementTaskData_m e;
    SlotPool_m f;
    ~AITaskManager_View();
};
// @fnv 0x008c9430
// src: XBOX_DEBUG_PDB 0x008c9430
// pdb: AITaskManager::~AITaskManager | AITaskManager.obj | debug, object-file gap fill, medium
AITaskManager_View::~AITaskManager_View()
{}

struct MobileObjectMessage_MobileObjectMessage_Class
{
    unsigned int a;
    unsigned int b;
    unsigned int c;
    MobileObjectMessage_MobileObjectMessage_Class* MobileObjectMessage_MobileObjectMessage(unsigned int v);
};
// Initialises the object's fields: sets a and c to 0 and stores v in b, then returns this.
// @fnv 0x008c9a20
// src: XBOX_PDB 0x008c9a20
MobileObjectMessage_MobileObjectMessage_Class* MobileObjectMessage_MobileObjectMessage_Class::MobileObjectMessage_MobileObjectMessage(unsigned int v)
{
    a = 0;
    b = v;
    c = 0;
    return this;
}

void* __cdecl operator new(unsigned int);
struct AITaskThread : BSThread
{
    char e[0x48];
    AITaskThread(unsigned int aiThread);
};
struct AITaskThreadManager_mgr
{
    AITaskThread* threads[3];
    int count;
    void AITaskThreadManager_AddThread(unsigned int aiThread);
};
// @fnv 0x008c9ae0
// src: XBOX_RETAIL_PDB 0x008c9ae0
// pdb: AITaskThreadManager::AddThread | AITaskManager.obj | retail, string-set bridge, high
// pdb params: aiThread
void AITaskThreadManager_mgr::AITaskThreadManager_AddThread(unsigned int aiThread)
{
    if (count < 3)
    {
        threads[count] = new AITaskThread(aiThread);
        threads[count]->Initialize(0x10000, 0, false);
        threads[count]->SetSchedulingPriority(aiThread);
        threads[count]->SetName("AI Task Thread");
        count = count + 1;
    }
}

namespace fnv_AITaskThread {
struct AITaskThread : BSThread
{
    CountingSemaphore start;
    CountingSemaphore finish;
    unsigned char quit;
    unsigned int arg;
    hkMemoryRouter router;
    AITaskThread(unsigned int aiThread);
    virtual void v0();
};
// Initializes the thread's start and finish objects, stores the thread argument in arg, and clears quit.
// @fnv 0x008c9bd0
// src: XBOX_RETAIL_PDB 0x008c9bd0
// pdb: AITaskThread::AITaskThread | AITaskManager.obj | retail, call graph, high
// pdb params: aiThread
AITaskThread::AITaskThread(unsigned int aiThread) : start(0, 10), finish(0, 10)
{
    arg = aiThread;
    quit = 0;
}
}  // namespace fnv_AITaskThread

struct InitFieldsToTwoZeroZero_Class
{
    char data[12];
    InitFieldsToTwoZeroZero_Class();
};
struct Mid
{
    virtual void _a();
    virtual void _b(const InitFieldsToTwoZeroZero_Class&);
};
struct Owner
{
    void CallMidVirtualB();
};
// Constructs a InitFieldsToTwoZeroZero_Class temporary and invokes the virtual _b on the Mid subobject at offset 0x1c of this.
// @fnv 0x008ca040
// pdb: MobileObjectTaskletData::SendEndMessage | AITaskManager.obj | debug, object-file run extension, low
void Owner::CallMidVirtualB()
{
    reinterpret_cast<Mid*>(reinterpret_cast<char*>(this) + 0x1c)->_b(InitFieldsToTwoZeroZero_Class());
}

// pdb: class Date, size 0x4 (here 0x10), 2 members
struct Date
{
    int m_v[4];
    ~Date();
};
struct ConstructMobileObjectMessageFreeList_Class
{
    int m_auiShapeKeys[2];
    virtual ~ConstructMobileObjectMessageFreeList_Class();
};
struct SlotPool_Class : ConstructMobileObjectMessageFreeList_Class
{
    Date m_items[0x1000];
    virtual ~SlotPool_Class();
};
// Destructs the array of Date elements held by the object.
// @fnv 0x008ca350
// pdb: MobileObjectTaskletData::SendEndMessage | AITaskManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSTStaticFreeList<MobileObjectMessage,4096>::~BSTStaticFreeList<MobileObjectMessage,4096>
SlotPool_Class::~SlotPool_Class()
{}

namespace fnv_BSTCommonLLMessageQueue_MobileObjectMessage {
struct BSTCommonLLMessageQueue_MobileObjectMessage_Tmp
{
    int a, b, c;
    BSTCommonLLMessageQueue_MobileObjectMessage_Tmp();
};
struct BSTCommonMessageQueue_MobileObjectMessage
{
    int m_auiShapeKeys;
    virtual ~BSTCommonMessageQueue_MobileObjectMessage();
};
struct BSTCommonMessageQueue_ActorPathingMessage : BSTCommonMessageQueue_MobileObjectMessage
{
    bool BSTCommonMessageQueue_MobileObjectMessage_TryPop(BSTCommonLLMessageQueue_MobileObjectMessage_Tmp* aMessage);
    virtual ~BSTCommonMessageQueue_ActorPathingMessage();
};
// Destructor that repeatedly calls TryPop with a temporary BSTCommonLLMessageQueue_MobileObjectMessage_Tmp until it returns false.
// @fnv 0x008ca480
// src: XBOX_DEBUG_PDB 0x008ca480
// pdb: BSTCommonLLMessageQueue<MobileObjectMessage>::~BSTCommonLLMessageQueue<MobileObjectMessage> | AITaskManager.obj | debug, call graph, medium
// pdb locals: dummyMessage
BSTCommonMessageQueue_ActorPathingMessage::~BSTCommonMessageQueue_ActorPathingMessage()
{
    BSTCommonLLMessageQueue_MobileObjectMessage_Tmp t;
    while (BSTCommonMessageQueue_MobileObjectMessage_TryPop(&t))
    {
    }
}
}  // namespace fnv_BSTCommonLLMessageQueue_MobileObjectMessage

struct BSTCommonLLMessageQueue_MobileObjectMessage_Node;
struct BSTCommonLLMessageQueue_MobileObjectMessage_Arg
{
    void CopyThreeFields(void* p);
};
struct BSTCommonLLMessageQueue_MobileObjectMessage_List
{
    void DeallocateQueueElement(BSTCommonLLMessageQueue_MobileObjectMessage_Node** pp);
};
struct BSTCommonLLMessageQueue_MobileObjectMessage_Node
{
    int m_auiShapeKeys[3];
    BSTCommonLLMessageQueue_MobileObjectMessage_Node* m_0c;
    void* GetItem_ref_006815c0();
};
struct BSTCommonLLMessageQueue_MobileObjectMessage_View
{
    int m_auiShapeKeys[2];
    BSTCommonLLMessageQueue_MobileObjectMessage_List* m_08;
    BSTCommonLLMessageQueue_MobileObjectMessage_Node* m_0c;
    bool PopNode(BSTCommonLLMessageQueue_MobileObjectMessage_Arg* aMessage);
};

// @fnv 0x008ca620
// src: XBOX_RETAIL_PDB 0x008ca620
// pdb: BSTCommonLLMessageQueue<MobileObjectMessage>::DoTryPop | AITaskManager.obj | retail, vtable slot, high
// pdb params: aMessage
// pdb locals: pElem, bResult
bool BSTCommonLLMessageQueue_MobileObjectMessage_View::PopNode(BSTCommonLLMessageQueue_MobileObjectMessage_Arg* aMessage)
{
    bool bPopped;
    BSTCommonLLMessageQueue_MobileObjectMessage_Node* node = m_0c;
    if (node)
    {
        aMessage->CopyThreeFields(node->GetItem_ref_006815c0());
        m_0c = node->m_0c;
        m_08->DeallocateQueueElement(&node);
        bPopped = true;
    }
    else
    {
        bPopped = false;
    }
    return bPopped;
}

namespace fnv_BSTStaticFreeList_MobileObjectMessage_4096 {
struct AITaskThreadManager_GlobalObject
{
    char d[0x10];
    AITaskThreadManager_GlobalObject();
    ~AITaskThreadManager_GlobalObject();
};
struct BSTFreeList_MobileObjectMessage_BSTFreeList_MobileObjectMessage_base
{
    virtual void v0();
    char d[8];
    BSTFreeList_MobileObjectMessage_BSTFreeList_MobileObjectMessage_base();
    ~BSTFreeList_MobileObjectMessage_BSTFreeList_MobileObjectMessage_base();
};
struct BSTStaticFreeList_MobileObjectMessage_4096 : BSTFreeList_MobileObjectMessage_BSTFreeList_MobileObjectMessage_base
{
    AITaskThreadManager_GlobalObject items[0x1000];
    BSTStaticFreeList_MobileObjectMessage_4096();
    virtual void v0();
    void InitFreeList(unsigned int n, AITaskThreadManager_GlobalObject* p);
};
// Constructs the object and calls InitFreeList with 0x1000 and the items array.
// @fnv 0x008ca680
// src: XBOX_DEBUG_PDB 0x008ca680
// pdb: BSTStaticFreeList<MobileObjectMessage,4096>::BSTStaticFreeList<MobileObjectMessage,4096> | AITaskManager.obj | debug, object-file gap fill, medium
BSTStaticFreeList_MobileObjectMessage_4096::BSTStaticFreeList_MobileObjectMessage_4096()
{
    InitFreeList(0x1000, items);
}
}  // namespace fnv_BSTStaticFreeList_MobileObjectMessage_4096

void __cdecl operator delete(void*);
struct ScalarDeletingDestructor_Class_008ca710
{
    void BSTCommonMessageQueue_ActorPathingMessage();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x008ca710
// src: EXE 0x008ca710
// pdb: BSTCommonLLMessageQueue<MobileObjectMessage>::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class_008ca710::ScalarDeletingDestructor(unsigned int flags)
{
    BSTCommonMessageQueue_ActorPathingMessage();
    if (flags & 1)
        operator delete(this);
    return this;
}


// If apMob is an actor with a flag at offset 0xbc set, or a talking activator, calls Unk_9A with 0.0f.
// @fnv 0x008c8910
// src: XBOX_RETAIL_PDB 0x008c8910
// pdb: AnimationTaskData::HandleMobMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: apMob
// pdb locals: pmob, pact
void AnimationTaskData::ProcessMobileObject(MobileObject* apMob)
{
    MobileObject* pmob = apMob;
    if (pmob && pmob->IsActor())
    {
        Actor* pact = (Actor*)pmob;
        if (*(bool*)((char*)pact + 0xbc))
        {
            pact->Unk_9A(0.0f);
        }
    }
    else if (pmob && pmob->IsTalkingActivator())
    {
        pmob->Unk_9A(0.0f);
    }
}

// @fnv 0x008c8240
// src: XBOX_DEBUG_PDB 0x008c8240
// pdb: MobileObjectTaskletData::RunToCompletion | AITaskManager.obj | debug, call graph, medium
// pdb params: aiThread
// pdb locals: msg
void MobileObjectTaskletData::ProcessMessages(int eType)
{
    this->iThread = eType;
    // Raw storage preserves the original constructor-only lifetime.
    struct { unsigned int word0, word1; void* word2; } msg;
    reinterpret_cast<MobileObjectTaskletContext*>(&msg)->MobileObjectTaskletContext::MobileObjectTaskletContext();
    while (msgqueue.Pop(*reinterpret_cast<MobileObjectTaskletContext*>(&msg)))
    {
        if (!HandleMessage(&msg, eType))
            break;
    }
}


struct MobileObjectExt
{
    void TESObjectREFR_RunScript();
};

// If apMob is an actor and the script check passes, calls RunScript on it and increments m_3C.
// @fnv 0x008c9110
// src: XBOX_RETAIL_PDB 0x008c9110
// pdb: ActorsScriptTaskData::HandleMobMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: apMob
// pdb locals: pmob
// File-local extension for a method absent from the shared declaration.
struct ProcessActorScriptMethods : ActorsScriptTaskData
{
    void Run(MobileObject* apMob);
};
void ProcessActorScriptMethods::Run(MobileObject* apMob)
{
    MobileObject* pmob = apMob;
    if (pmob && pmob->IsActor() && Script::IsConsolePlatform())
    {
        ((MobileObjectExt*)pmob)->TESObjectREFR_RunScript();
        iUpdated++;
    }
}


// @fnv 0x008c81c0
// src: XBOX_DEBUG_PDB 0x008c81c0
// pdb: MobileObjectTaskletData::HandleMessage | AITaskManager.obj | debug, call graph (shared callers), high
// pdb params: aMessage, aiThread
// pdb locals: bResult
bool MobileObjectTaskletData::HandleMessage(void* aMessage, int aiThread)
{
    bool bResult = true;
    switch (static_cast<const MobileObjectTaskletContext*>(aMessage)->eType)
    {
    case 0:
        uiHighActorCount = static_cast<const MobileObjectTaskletContext*>(aMessage)->uiObjectCount;
        SetMobileObjectCount(static_cast<const MobileObjectTaskletContext*>(aMessage)->uiObjectCount);
        break;
    case 1:
        ProcessMobileObject(static_cast<MobileObject*>(static_cast<const MobileObjectTaskletContext*>(aMessage)->pObject));
        break;
    case 2:
        SetThreadNumber(aiThread);
        bResult = false;
        break;
    }
    return bResult;
}

void MobileObjectTaskletData::Process()
{
    // Raw storage preserves the original constructor-only lifetime.
    struct { unsigned int word0, word1; void* word2; } msg;
    reinterpret_cast<MobileObjectTaskletContext*>(&msg)->MobileObjectTaskletContext::MobileObjectTaskletContext();
    while (msgqueue.TryPop(*reinterpret_cast<MobileObjectTaskletContext*>(&msg)))
    {
        if (!HandleMessage(&msg, iThread))
            return;
    }
    ((PathingTaskData*)this)->SetTaskYielded();
}


namespace fnv_DetectionTaskData {
struct MobileObjectTaskletData_View
{
    int pad[13];
    MobileObjectTaskletData_View(int apPool);
    virtual void Run();
};
struct DetectionTaskData_View : MobileObjectTaskletData_View
{
    float f38;
    int f3c;
    DetectionTaskData_View(int a);
    virtual void Run();
};
// Initializes the derived object's f38 to 0.0f and f3c to 0 after constructing the base with a.
// @fnv 0x008c82a0
// src: XBOX_DEBUG_PDB 0x008c82a0
// pdb: DetectionTaskData::DetectionTaskData | AITaskManager.obj | debug, object-file gap fill, medium
// pdb params: apPool
DetectionTaskData_View::DetectionTaskData_View(int a) : MobileObjectTaskletData_View(a)
{
    f38 = 0.0f;
    f3c = 0;
}
}  // namespace fnv_DetectionTaskData

// @fnv 0x008c82e0
// src: XBOX_DEBUG_PDB 0x008c82e0
// pdb: MobileObjectTaskletData::MobileObjectTaskletData | AITaskManager.obj | debug, upstream name already matches, high
// pdb params: apPool
MobileObjectTaskletData::MobileObjectTaskletData(BSTFreeList<MobileObjectTaskletContext>* apPool)
    : pmoblist(0), msgqueue(apPool), uiHighActorCount(0), iThread(0)
{}


namespace fnv_HandleCountMessage {
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)

// Clears f38 and f3c, then calls QueryPerformanceCounter on g_011dfc04 and g_011dfbe8.
// @fnv 0x008c8450
// src: XBOX_RETAIL_PDB 0x008c8450
// pdb: DetectionTaskData::HandleCountMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: auiCount
// File-local extension for a method absent from the shared declaration.
struct ResetMovementTaskMethods : MovementTaskData
{
    void Run(unsigned int auiCount);
};
void ResetMovementTaskMethods::Run(unsigned int auiCount)
{
    *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x38) = 0.0f;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x3c) = 0;
    UpdatingMovement.QueryPerformanceCounter(0);
    UpdatingDetection.QueryPerformanceCounter(0);
}
}  // namespace fnv_HandleCountMessage

namespace fnv_PackageUpdateTaskData {
struct MobileObjectTaskletData_View
{
    int pad[14];
    MobileObjectTaskletData_View(int apPool);
    virtual void Run();
};
struct PackageUpdateTaskData_View : MobileObjectTaskletData_View
{
    int f3c;
    int f40;
    PackageUpdateTaskData_View(int a);
    virtual void Run();
};
// Initializes the two derived-class fields f3c and f40 to zero after constructing the base class.
// @fnv 0x008c8ae0
// src: XBOX_DEBUG_PDB 0x008c8ae0
// pdb: PackageUpdateTaskData::PackageUpdateTaskData | AITaskManager.obj | debug, object-file gap fill, medium
// pdb params: apPool
PackageUpdateTaskData_View::PackageUpdateTaskData_View(int a) : MobileObjectTaskletData_View(a)
{
    f3c = 0;
    f40 = 0;
}
}  // namespace fnv_PackageUpdateTaskData

namespace fnv_HandleCountMessage_008c8b70 {

extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern Actor* g_thePlayer;
void HighProcess_ClearWanderStarted();

// @fnv 0x008c8b70
// src: XBOX_DEBUG_PDB 0x008c8b70
// pdb: PackageUpdateTaskData::HandleCountMessage | AITaskManager.obj | debug, vtable slot, medium
// pdb params: uiCount
// File-local extension for a method absent from the shared declaration.
struct ResetPackageTaskMethods : PackageUpdateTaskData
{
    void Run(unsigned int auiUnused);
};
void ResetPackageTaskMethods::Run(unsigned int auiUnused)
{
    iUpdated = 0;
    iNotUpdated = 0;
    HighProcess_ClearWanderStarted();
    g_thePlayer->SetUpdateFlag_008c8bb0(0);
    UpdatingDetection.QueryPerformanceCounter(0);
}
}  // namespace fnv_HandleCountMessage_008c8b70

namespace fnv_HandleCountMessage_008c90a0 {
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)
extern ActorTaskManager UpdatingActors; // src: XBOX_RETAIL_PDB 0x011dfc38 (old: g_011dfc38)

// Clears f3c and queries the three performance counters with argument 0.
// @fnv 0x008c90a0
// src: XBOX_RETAIL_PDB 0x008c90a0
// pdb: ActorsScriptTaskData::HandleCountMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: auiCount
// File-local extension for a method absent from the shared declaration.
struct ResetActorScriptTaskMethods : ActorsScriptTaskData
{
    void Run(unsigned int auiCount);
};
void ResetActorScriptTaskMethods::Run(unsigned int auiCount)
{
    iUpdated = 0;
    UpdatingActors.QueryPerformanceCounter(0);
    UpdatingMovement.QueryPerformanceCounter(0);
    UpdatingDetection.QueryPerformanceCounter(0);
}
}  // namespace fnv_HandleCountMessage_008c90a0

namespace fnv_ThreadProc {

struct AITaskQueue_GlobalObject
{
    MobileObjectTaskletData* AITaskQueue_Dequeue();
};
extern AITaskQueue_GlobalObject g_kAITaskQueue;
struct ThreadProc_Class
{
    char pad0[0x30];
    CountingSemaphore start;
    CountingSemaphore finish;
    unsigned char quit;
    char pad1[3];
    int arg;
    void AITaskThread_OnStartup();
    void AITaskThread_OnShutdown();
    unsigned int RunTaskletLoop();
};
// Waits on start, processes tasklet data via g_kAITaskQueue until none remain, signals finish, and exits when quit is set.
// @fnv 0x008c9c70
// src: XBOX_RETAIL_PDB 0x008c9c70
// pdb: AITaskThread::ThreadProc | AITaskManager.obj | retail, vtable slot, high
// pdb locals: ptaskData
unsigned int ThreadProc_Class::RunTaskletLoop()
{
    MobileObjectTaskletData* pTaskletData;
    AITaskThread_OnStartup();
    while (1)
    {
        start.Wait();
        if (quit)
            break;
        pTaskletData = 0;
        do
        {
            pTaskletData = g_kAITaskQueue.AITaskQueue_Dequeue();
            if (pTaskletData)
                pTaskletData->ProcessMessages(arg);
        } while (pTaskletData);
        finish.Signal();
    }
    AITaskThread_OnShutdown();
    return 0;
}
}  // namespace fnv_ThreadProc

struct Elem
{
    void SignalAtOffset30();
};
struct AITaskThreadManager
{
    int pad[3];
    int count;
    void CallAllElements();
};
// Iterates over count elements and calls SignalAtOffset30 on each one.
// @fnv 0x008c9f70
// src: XBOX_DEBUG_PDB 0x008c9f70
// pdb: AITaskThreadManager::StartThreads | AITaskManager.obj | debug, object-file gap fill, medium
// pdb locals: ithreadIdx
void AITaskThreadManager::CallAllElements()
{
    for (int i = 0; i < count; i++)
        ((Elem**)this)[i]->SignalAtOffset30();
}

struct WaitForCompletion_Class;
void __fastcall AITaskThread_WaitForCompletion(WaitForCompletion_Class*);
struct AITaskThreadManager_View
{
    int pad[3];
    int count;
    void AITaskThreadManager_WaitForThreads();
};
// Calls WaitForCompletion on each of the count pointers stored in the array starting at this.
// @fnv 0x008c9fd0
// src: XBOX_RETAIL_PDB 0x008c9fd0
// pdb: AITaskThreadManager::WaitForThreads | AITaskManager.obj | retail, upstream name already matches, high
// pdb locals: ithreadIdx
void AITaskThreadManager_View::AITaskThreadManager_WaitForThreads()
{
    for (int i = 0; i < count; i++)
        AITaskThread_WaitForCompletion(((WaitForCompletion_Class**)this)[i]);
}

struct ForwardToInner_Class_008ca010
{
    virtual void f0();
    virtual void f1(int);
};
struct ForwardToInner_Class
{
    char pad[0x1C];
    ForwardToInner_Class_008ca010 inner;
    void ForwardToInner(int);
};
// Calls f1 on the inner object, passing the given int through.
// @fnv 0x008ca010
// pdb: MobileObjectTaskletData::SendMessageTo | AITaskManager.obj | debug, object-file run extension, low
// pdb params: aMessage
void ForwardToInner_Class::ForwardToInner(int aiValue)
{
    inner.f1(aiValue);
}


// If apMob is a valid mobile object with v100 set, resets the actor's v2f8 to 0 when byte 0xbc is nonzero and increments m_unk38.
// @fnv 0x008c8a70
// src: XBOX_RETAIL_PDB 0x008c8a70
// pdb: ActorUpdateTaskData::HandleMobMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: apMob
// pdb locals: pmob, pact
void ActorUpdateTaskData::UpdateActorTask(MobileObject* apMob)
{
    MobileObject* pmob = apMob;
    Actor* pact;
    if (pmob != 0 && pmob->IsActor())
    {
        pact = (Actor*)pmob;
        if (*((unsigned char*)pact + 0xbc) != 0)
        {
            static_cast<MobileObject*>(pact)->Update(0.0f);
        }
        iUpdated++;
    }
}

struct M0
{
    char pad[0x40];
    M0(void*);
    ~M0();
};
struct M1
{
    char pad[0x38];
    M1(void*);
    ~M1();
};
struct M2
{
    char pad[0x44];
    M2(void*);
    ~M2();
};
struct M3
{
    char pad[0x3c];
    M3(void*);
    ~M3();
};
struct M4
{
    char pad[0x40];
    M4(void*);
    ~M4();
};
struct M5
{
    char pad[0x3c];
    M5(void*);
    ~M5();
};
struct M6
{
    char pad[0x1000c];
    void BSTStaticFreeList_MobileObjectMessage_4096();
};

// ActorTaskManager.h lacks the constructor at 0x008c9330.
// Retain this lifetime view until that constructor can be declared there.
struct AITaskManager
{
    M0 m0;
    M1 m1;
    M2 m2;
    M3 m3;
    M4 m4;
    M5 m5;
    M6 m6;
    char m_flag;

    AITaskManager();
};

// Constructs the object, initializing m0 through m5 with a pointer to m6, calling m6.BSTStaticFreeList_MobileObjectMessage_4096(), and setting m_flag to 0.
// @fnv 0x008c9330
// src: XBOX_DEBUG_PDB 0x008c9330
// pdb: AITaskManager::AITaskManager | AITaskManager.obj | debug, object-file gap fill, medium
AITaskManager::AITaskManager() : m0(&m6), m1(&m6), m2(&m6), m3(&m6), m4(&m6), m5(&m6)
{
    m6.BSTStaticFreeList_MobileObjectMessage_4096();
    m_flag = 0;
}

namespace fnv_ShowQuestName {

extern GameTimerRecord g_timeGlobal;





void __cdecl QuestUpdateManager_AddQuestNamesTail(char*);

extern int g_uiQuestObjectiveShownTime;
extern int _pme;
extern ActorTaskManager g_kActorTaskManager;
extern PlayerCharacter* _g_thePlayer;

struct Task
{
    void* quest;
    int state;
    unsigned char padding[0x31c];
};

// @fnv 0x0077a480
// src: XBOX_RETAIL_PDB 0x0077a480
// pdb: HUDMainMenu::ShowQuestName | HUDMainMenu.obj | retail, upstream name already matches, high
// pdb params: apQuest
// pdb locals: questName
void __cdecl HUDMainMenu_ShowQuestName(TESQuest* apQuest)
{
    g_kActorTaskManager.QueryPerformanceCounter(0);

    if (apQuest == 0 || _pme == 0)
        return;

    g_uiQuestObjectiveShownTime = g_timeGlobal.GetTime();

    Task* task = new Task;
    task->quest = apQuest;

    if (apQuest->HasFlag40())
    {
        task->state = 2;
        if (_g_thePlayer->PlayerCharacter_GetActiveQuest() == apQuest)
            _g_thePlayer->SetActiveQuest(0);
    }
    else if (apQuest->GetCompleted())
    {
        task->state = 1;
        if (_g_thePlayer->PlayerCharacter_GetActiveQuest() == apQuest)
            _g_thePlayer->SetActiveQuest(0);
    }
    else
    {
        task->state = 0;
        if (_g_thePlayer->PlayerCharacter_GetActiveQuest() == 0)
            _g_thePlayer->SetActiveQuest(reinterpret_cast<int>(apQuest));
    }

    QuestUpdateManager_AddQuestNamesTail(reinterpret_cast<char*>(task));

    g_kActorTaskManager.WaitForTasksDuringRendering();
}
}  // namespace fnv_ShowQuestName

struct ResourceHandle
{
    virtual void Unused0();
    virtual void Unused1();
    virtual void Dispatch(void* object, unsigned int flags);
};
struct Completion
{
    void hkStackMemory_initMemory();
};
struct ContextBlock
{
    unsigned int unk00;
    ResourceHandle* TESMain_GetThread();
    Completion* GetItem_Class_006815c0(int first, int second);
};
struct TaskToken
{
    unsigned int value;
    TaskToken(unsigned int initialValue);
    TaskToken(const TaskToken& other);
};
struct DispatchQueue
{
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void AdvanceFade();
    virtual void Queue(ContextBlock* context, TaskToken token);
};
void hkBaseSystem_quitThread();
DispatchQueue* hkMemorySystem_getInstance();
struct TaskOwner
{
    unsigned int unk00, unk04, unk08, unk0c;
    unsigned int unk10, unk14, unk18, unk1c;
    unsigned int unk20, unk24, unk28, unk2c;
    unsigned int unk30, unk34, unk38, unk3c;
    unsigned int unk40, unk44, unk48, unk4c;
    ContextBlock context;
    unsigned int unk54, unk58, unk5c, unk60;
    unsigned int unk64, unk68, unk6c, unk70;
    void* payload;
    void AITaskThread_OnShutdown();
};
// @fnv 0x008c9e40
// src: XBOX_RETAIL_PDB 0x008c9e40
// pdb: AITaskThread::OnShutdown | AITaskManager.obj | retail, object-file run extension, high
void TaskOwner::AITaskThread_OnShutdown()
{
    context.TESMain_GetThread()->Dispatch(payload, 0x16800);
    hkBaseSystem_quitThread();
    hkMemorySystem_getInstance()->Queue(&context, TaskToken(1));
    context.GetItem_Class_006815c0(0, 0)->hkStackMemory_initMemory();
}

// Stand-in for the game's PlayerCharacter.  The unit file only
// forward-declares it (as PC7d), so a separate class is needed to
// reach the IsSleepingOrResting() member.


// Advances the task counter and, depending on the mob's state, calls Unk_D2, ProcessMovement or ProcessMovement with 0.0f.
// @fnv 0x008c9220
// src: XBOX_RETAIL_PDB 0x008c9220
// pdb: MovementTaskData::HandleMobMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: apMob
// pdb locals: pmob, pact, pprojectile, pexplosion
void __fastcall UpdateProjectileMovement(MobileObject*, float);
void __fastcall UpdateExplosionMovement(MobileObject*, float);
void MovementTaskData::UpdateMovementTask(HighProcess* apMob)
{
    MobileObject* pCurrentObject = reinterpret_cast<MobileObject*>(apMob);
    if (pCurrentObject && pCurrentObject->IsActor())
    {
        Actor* pActor = static_cast<Actor*>(pCurrentObject);
        if (pActor->bProcessMe)
        {
            pActor->Virtual_348(0.0f, g_thePlayer->IsSleepingOrResting());
        }
    }
    else
    {
        if (pCurrentObject->IsProjectile())
        {
            MobileObject* pObj = pCurrentObject;
            UpdateProjectileMovement(pObj, 0.0f);
        }
        else if (pCurrentObject->IsExplosion())
        {
            MobileObject* pTarget = pCurrentObject;
            UpdateExplosionMovement(pTarget, 0.0f);
        }
    }
    iUpdated++;
}

struct CountTask
{
    unsigned state, kind, value;
    CountTask* MobileObjectMessage_MobileObjectMessage(unsigned);
};
struct ActorTask
{
    unsigned state, kind;
    Actor* value;
    ActorTask* MobileObjectMessage_MobileObjectMessage_008c9a50(Actor*);
};
struct WorkQueue
{
    unsigned state;
    void ForwardToInner(const CountTask&);
    void ForwardToInner(const ActorTask&);
    void CallMidVirtualB();
    void RunToCompletion(int);
};
struct BoolSettingView
{
    bool* Bool();
};
struct IntSettingView
{
    int* Int();
};
extern bool g_bAITaskUpdatePending, g_bAllAIProcessingEnabled;
extern BoolSettingView bUseThreadedAI, bRunDetectionDuringRendering, bRunActorMovementDuringRendering;
extern IntSettingView iNumHWThreads_011c3ea4, iActivatePickLength;
struct ThreadManagerView
{
    void AITaskThreadManager_AddThread(unsigned);
    void CallAllElements();
    void AITaskThreadManager_WaitForThreads();
};
extern ThreadManagerView g_kAITaskThreadManager_011dfc24;
struct QueueManagerView
{
    void PushItem(WorkQueue*);
};
extern QueueManagerView g_kAITaskQueue_011dfb98;
struct ActorListView
{
    unsigned ProcessArray_GetProcessLevelTail();
    Actor* ProcessArray_GetItem();
};
struct ActorManagerView
{
    ActorListView* GetPosition_00717e50(int);
};
extern ActorManagerView g_processLists_011e0e80_2;
void __cdecl ThreadProcessInput(int);
void __cdecl ThreadProcessSecondaryInput();
struct TaskOwnerTarget
{
    WorkQueue first;
    unsigned unk004;
    unsigned unk008;
    unsigned unk00c;
    unsigned unk010;
    unsigned unk014;
    unsigned unk018;
    unsigned unk01c;
    unsigned unk020;
    unsigned unk024;
    unsigned unk028;
    unsigned unk02c;
    unsigned unk030;
    unsigned unk034;
    unsigned unk038;
    unsigned unk03c;
    WorkQueue second;
    unsigned unk044;
    unsigned unk048;
    unsigned unk04c;
    unsigned unk050;
    unsigned unk054;
    unsigned unk058;
    unsigned unk05c;
    unsigned unk060;
    unsigned unk064;
    unsigned unk068;
    unsigned unk06c;
    unsigned unk070;
    unsigned unk074;
    WorkQueue third;
    unsigned unk07c;
    unsigned unk080;
    unsigned unk084;
    unsigned unk088;
    unsigned unk08c;
    unsigned unk090;
    unsigned unk094;
    unsigned unk098;
    unsigned unk09c;
    unsigned unk0a0;
    unsigned unk0a4;
    unsigned unk0a8;
    unsigned unk0ac;
    unsigned unk0b0;
    unsigned unk0b4;
    unsigned unk0b8;
    WorkQueue fourth;
    unsigned unk0c0;
    unsigned unk0c4;
    unsigned unk0c8;
    unsigned unk0cc;
    unsigned unk0d0;
    unsigned unk0d4;
    unsigned unk0d8;
    unsigned unk0dc;
    unsigned unk0e0;
    unsigned unk0e4;
    unsigned unk0e8;
    unsigned unk0ec;
    unsigned unk0f0;
    unsigned unk0f4;
    WorkQueue fifth;
    unsigned unk0fc;
    unsigned unk100;
    unsigned unk104;
    unsigned unk108;
    unsigned unk10c;
    unsigned unk110;
    unsigned unk114;
    unsigned unk118;
    unsigned unk11c;
    unsigned unk120;
    unsigned unk124;
    unsigned unk128;
    unsigned unk12c;
    unsigned unk130;
    unsigned unk134;
    WorkQueue sixth;
    void AITaskManager_UpdateTasks();
};
// If enabled, queues count and actor tasks into the six work queues, dispatches or clears them, and runs the int-setting callbacks.
// @fnv 0x008c94e0
// src: XBOX_RETAIL_PDB 0x008c94e0
// pdb: AITaskManager::UpdateTasks | AITaskManager.obj | retail, upstream name already matches, high
// pdb locals: uiItems, i
void TaskOwnerTarget::AITaskManager_UpdateTasks()
{
    unsigned count, uiActorCount;

    if (g_bAITaskUpdatePending)
    {
        if (*bUseThreadedAI.Bool())
        {
            g_kAITaskThreadManager_011dfc24.AITaskThreadManager_AddThread(1);
            g_kAITaskThreadManager_011dfc24.AITaskThreadManager_AddThread(3);
            g_kAITaskThreadManager_011dfc24.AITaskThreadManager_AddThread(5);
        }
        g_bAITaskUpdatePending = false;
    }
    if (g_bAllAIProcessingEnabled && g_processLists_011e0e80_2.GetPosition_00717e50(0)->ProcessArray_GetProcessLevelTail() > 0)
    {
        uiActorCount = g_processLists_011e0e80_2.GetPosition_00717e50(0)->ProcessArray_GetProcessLevelTail();
        if (!*bRunDetectionDuringRendering.Bool())
        {
            CountTask a;
            first.ForwardToInner((a.MobileObjectMessage_MobileObjectMessage(uiActorCount), a));
        }
        {
            CountTask b;
            third.ForwardToInner((b.MobileObjectMessage_MobileObjectMessage(uiActorCount), b));
        }
        if (*iNumHWThreads_011c3ea4.Int() == 1)
        {
            {
                CountTask c;
                fourth.ForwardToInner((c.MobileObjectMessage_MobileObjectMessage(uiActorCount), c));
            }
            {
                CountTask d;
                second.ForwardToInner((d.MobileObjectMessage_MobileObjectMessage(uiActorCount), d));
            }
        }
        {
            CountTask e;
            fifth.ForwardToInner((e.MobileObjectMessage_MobileObjectMessage(uiActorCount), e));
        }
        if (!*bRunActorMovementDuringRendering.Bool())
        {
            CountTask f;
            sixth.ForwardToInner((f.MobileObjectMessage_MobileObjectMessage(uiActorCount), f));
        }
        count = 0;
        do
        {
            if (!*bRunDetectionDuringRendering.Bool())
            {
                ActorTask g;
                first.ForwardToInner((g.MobileObjectMessage_MobileObjectMessage_008c9a50(g_processLists_011e0e80_2.GetPosition_00717e50(count)->ProcessArray_GetItem()), g));
            }
            {
                ActorTask h;
                third.ForwardToInner((h.MobileObjectMessage_MobileObjectMessage_008c9a50(g_processLists_011e0e80_2.GetPosition_00717e50(count)->ProcessArray_GetItem()), h));
            }
            if (*iNumHWThreads_011c3ea4.Int() == 1)
            {
                {
                    ActorTask j;
                    fourth.ForwardToInner((j.MobileObjectMessage_MobileObjectMessage_008c9a50(g_processLists_011e0e80_2.GetPosition_00717e50(count)->ProcessArray_GetItem()), j));
                }
                {
                    ActorTask k;
                    second.ForwardToInner((k.MobileObjectMessage_MobileObjectMessage_008c9a50(g_processLists_011e0e80_2.GetPosition_00717e50(count)->ProcessArray_GetItem()), k));
                }
            }
            {
                ActorTask l;
                fifth.ForwardToInner((l.MobileObjectMessage_MobileObjectMessage_008c9a50(g_processLists_011e0e80_2.GetPosition_00717e50(count)->ProcessArray_GetItem()), l));
            }
            if (!*bRunActorMovementDuringRendering.Bool())
            {
                ActorTask m;
                sixth.ForwardToInner((m.MobileObjectMessage_MobileObjectMessage_008c9a50(g_processLists_011e0e80_2.GetPosition_00717e50(count)->ProcessArray_GetItem()), m));
            }
            ++count;
        } while (count < g_processLists_011e0e80_2.GetPosition_00717e50(0)->ProcessArray_GetProcessLevelTail());
        if (!*bRunDetectionDuringRendering.Bool())
            first.CallMidVirtualB();
        third.CallMidVirtualB();
        if (*iNumHWThreads_011c3ea4.Int() == 1)
        {
            second.CallMidVirtualB();
            fourth.CallMidVirtualB();
        }
        fifth.CallMidVirtualB();
        if (!*bRunActorMovementDuringRendering.Bool())
            sixth.CallMidVirtualB();
        if (*bUseThreadedAI.Bool())
        {
            if (*iNumHWThreads_011c3ea4.Int() == 1)
                g_kAITaskQueue_011dfb98.PushItem(&fourth);
            g_kAITaskQueue_011dfb98.PushItem(&third);
            g_kAITaskQueue_011dfb98.PushItem(&fifth);
            if (!*bRunDetectionDuringRendering.Bool())
                g_kAITaskQueue_011dfb98.PushItem(&first);
            if (!*bRunActorMovementDuringRendering.Bool())
            {
                g_kAITaskQueue_011dfb98.PushItem(&sixth);
                g_kAITaskQueue_011dfb98.PushItem(&second);
            }
            g_kAITaskThreadManager_011dfc24.CallAllElements();
            g_kAITaskThreadManager_011dfc24.AITaskThreadManager_WaitForThreads();
        }
        else
        {
            if (!*bRunDetectionDuringRendering.Bool())
                first.RunToCompletion(0);
            third.RunToCompletion(0);
            fifth.RunToCompletion(0);
            if (*iNumHWThreads_011c3ea4.Int() == 1)
            {
                second.RunToCompletion(0);
                fourth.RunToCompletion(0);
            }
            if (!*bRunActorMovementDuringRendering.Bool())
                sixth.RunToCompletion(0);
        }
    }
    if (*iNumHWThreads_011c3ea4.Int() == 1)
    {
        ThreadProcessInput(*iActivatePickLength.Int());
        ThreadProcessSecondaryInput();
    }
}

namespace fnv_HandleMobMessage {
// ---- shell declarations ----
class ActorProjectileMethods;

class V20SP
{
  public:
    virtual void a00();
    virtual void a04();
    virtual void a08();
    virtual void a0c();
    virtual void a10();
    virtual void a14();
    virtual void a18();
    virtual void a1c();
    virtual unsigned char a20();
};

class ABSP
{
  public:
    unsigned char IsDone();
    unsigned int GetTimeStamp();
};

class PROJ
{
  public:
    char pad0[0x30];
    V20SP m30;
    char pad1[0x90 - 0x34];
    ABSP m90;
};


// Additional operations absent from Actor.h; the layout is inherited.
class ActorProjectileMethods : public Actor
{
public:
    PROJ* GetProjectileBase();
    unsigned char Actor_IsInCombatWithActor(ActorProjectileMethods* a);
    int Actor_GetDetectionLevelAgainstActor(int abRunFormula, ActorProjectileMethods* apActor, unsigned char* abLineofSight, unsigned char binCombat, int abattacked, int abCombat, unsigned char* ap360LineOfSight);
    void PlayerCharacter_InsertPerceivedActor(ActorProjectileMethods* apActor, unsigned char abAttack, int abHasLineSightNotDetection);
    void PlayerCharacter_RemovePerceivedActor(ActorProjectileMethods* apActor);
};

class TG
{
  public:
    float GetTime();
};

class FS
{
  public:
    float* Float();
};

class S3
{
  public:
    float GetFadeValue(int a);
};

class S4
{
  public:
    void ProcessLists_InsertActorCloseToPlayer(ActorProjectileMethods* a);
};

extern ActorProjectileMethods* g_thePlayer_011dea3c_2;
extern S3* reloadFade_011d8804;
// 0x011de45c holds the TESSaveLoadGame singleton; its GetLoading() is 0x0047c850 (xor al, al; ret: folded return false).
extern TESSaveLoadGame* g_TESSaveLoadGame_011de45c_2;
extern TG g_timeGlobal_011f6394_2;
extern FS fShaderShadowUpdateDistance;
extern FS fPlayerDetectActorValue;
extern S4 g_processLists_011e0e80_2;


float BSMIN(float a, float b);
float _RandomFloat(float afMin, float afMax);

class Owner
{
  public:
    char pad30[0x30];
    unsigned int m30;
    char pad34[8];
    int m3c;

    void UpdateProjectile(ActorProjectileMethods* apMob);
};

// @fnv 0x008c84c0
// src: XBOX_RETAIL_PDB 0x008c84c0
// pdb: DetectionTaskData::HandleMobMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: apMob
// pdb locals: ftime, pmob, pdetectact, fdistancefromplayer, bcombat, b360LineofSight, ereaction, blinesight, battack, iplayerdetect
void Owner::UpdateProjectile(ActorProjectileMethods* apMob)
{
    float v6 = (double)m30 * g_timeGlobal_011f6394_2.GetTime();
    v6 = BSMIN(v6, 5.0f);
    v6 = _RandomFloat(0.0f, v6);
    ActorProjectileMethods* p = NULL;
    if (apMob && static_cast<MobileObject*>(apMob)->IsActor())
    {
        p = apMob;
        ActorProjectileMethods* aQ = p;
        if (aQ->bProcessMe && !aQ->GetProjectileBase()->m30.a20())
        {
            float v3 = aQ->TESObjectREFR_GetDistanceFromReference(g_thePlayer_011dea3c_2, 0, 0);
            if (aQ != g_thePlayer_011dea3c_2 && !g_TESSaveLoadGame_011de45c_2->GetLoading())
            {
                if (reinterpret_cast<float (__thiscall*)(ActorProjectileMethods*)>((*reinterpret_cast<void***>(p))[0xad])(p) < 0.0 && !aQ->Actor_IsUnConscious() && !reinterpret_cast<unsigned char (__thiscall*)(ActorProjectileMethods*, int)>((*reinterpret_cast<void***>(p))[0x8b])(p, 0))
                {
                    if (reloadFade_011d8804->GetFadeValue(1) <= 0.0)
                    {
                        reinterpret_cast<void (__thiscall*)(ActorProjectileMethods*, float)>((*reinterpret_cast<void***>(p))[0xac])(p, v6);
                        if (static_cast<const MobileObject*>(aQ)->BSShaderNoLightingProperty_GetBaseTexture()->CanUsePlayerAction(aQ))
                        {
                            unsigned char v16 = 0;
                            unsigned char v1e2 = p->Actor_IsInCombat();
                            unsigned char v1d = 0;
                            int aV14 = g_thePlayer_011dea3c_2->Actor_GetDetectionLevelAgainstActor(1, p, &v16, v1e2, 0, 0, &v1d);
                            unsigned char v15 = 0;
                            int v1c2 = 0;
                            if (p->IsHostileToActor(g_thePlayer_011dea3c_2, 0, &v1c2, false) || p->Actor_IsInCombatWithActor(g_thePlayer_011dea3c_2))
                            {
                                v15 = 1;
                            }
                            else if (v1c2 == 0 || v1c2 == 1)
                            {
                                if (p->GetProjectileBase()->m90.IsDone() &&
                                    p->GetProjectileBase()->m90.GetTimeStamp() > 0)
                                    v15 = 1;
                            }
                            if (p)
                            {
                                if (v3 < *fShaderShadowUpdateDistance.Float())
                                    g_processLists_011e0e80_2.ProcessLists_InsertActorCloseToPlayer(aQ);
                            }
                            if ((double)aV14 >= *fPlayerDetectActorValue.Float())
                            {
                                g_thePlayer_011dea3c_2->PlayerCharacter_InsertPerceivedActor(p, v15, 0);
                            }
                            else if (v1d || v16)
                            {
                                g_thePlayer_011dea3c_2->PlayerCharacter_InsertPerceivedActor(p, v15, 1);
                            }
                            else
                            {
                                g_thePlayer_011dea3c_2->PlayerCharacter_RemovePerceivedActor(p);
                            }
                        }
                    }
                }
                else
                {
                    if (reinterpret_cast<float (__thiscall*)(ActorProjectileMethods*)>((*reinterpret_cast<void***>(p))[0xad])(p) < 0.0)
                        g_thePlayer_011dea3c_2->PlayerCharacter_RemovePerceivedActor(p);
                    p->Unk_AE();
                }
            }
        }
        m3c++;
    }
}
}  // namespace fnv_HandleMobMessage

namespace fnv_HandleMobMessage_008c8be0 {
bool __fastcall ShouldUpdateActor(Actor*);
void __fastcall Actor_RestoreFatigue(Actor*, float);
// Additional Actor operation absent from Actor.h; no layout is duplicated.
struct FollowerActorMethods : Actor
{
    bool IsFollowerOf(Actor*);
};


struct FollowerExtra : ExtraDataList
{
    ExtraFollower* ExtraDataList_GetFollowerExtra();
    void ExtraDataList_RemoveFollower(Actor* actor);
    void ExtraDataList_RemoveFollowerExtra();
};
// This view supplies the float-taking update slot at vtable index 0x97.


extern PlayerCharacter* g_thePlayer;
class UpdateManager
{
  public:
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* unk10;
    void* unk14;
    int pending;
    void* unk1c;
    void* unk20;
    void* unk24;
    void* unk28;
    void* unk2c;
    void* unk30;
    void* unk34;
    void* unk38;
    unsigned int updatedObjects;
    unsigned int updatedActors;
    void UpdateMobileObject(MobileObject* apMob);
};
// @fnv 0x008c8be0
// src: XBOX_RETAIL_PDB 0x008c8be0
// pdb: PackageUpdateTaskData::HandleMobMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: apMob
// pdb locals: pmob, pact, updatefollower, pfollow, plist, pHead, pTempList, ptemp, ptarget
void UpdateManager::UpdateMobileObject(MobileObject* apMob)
{
    MobileObject* current = apMob;
    Actor* actorTmp;
    bool allowedTmp;
    ExtraFollower* otherList3;
    BSSimpleList<Actor*>* list_;
    BSSimpleList<Actor*>* listVal;
    BSSimpleList<Actor*>* otherListA;
    BSSimpleList<Actor*>* nodeVal;
    if (current && !current->IsStillLoading() && !current->GetDeleted() && !static_cast<const TESForm*>(current)->GetDisabled() &&
        static_cast<const MobileObject*>(current)->BSShaderNoLightingProperty_GetBaseTexture() && !current->GetCurrentProcessLevel_00931850())
    {
        actorTmp = 0;
        allowedTmp = true;
        if (current && current->IsActor())
            actorTmp = reinterpret_cast<Actor*>(current);
        if (actorTmp && !actorTmp->bProcessMe)
            return;
        if (actorTmp && ShouldUpdateActor(actorTmp))
        {
            static_cast<const MobileObject*>(actorTmp)->BSShaderNoLightingProperty_GetBaseTexture()->CheckForNewPackage(actorTmp, false);
            allowedTmp = false;
            ++updatedActors;
            static_cast<const MobileObject*>(actorTmp)->BSShaderNoLightingProperty_GetBaseTexture()->HighProcess_SetSkippedLastUpdate(true);
        }
        else
        {
            // The shared declaration of slot 0x97 lacks its float argument.
            reinterpret_cast<void (__thiscall*)(MobileObject*, float)>((*reinterpret_cast<void***>(current))[0x97])(current, 0.0f);
            ++updatedObjects;
        }
        if (actorTmp && g_thePlayer->IsSleepingOrResting())
        {
            actorTmp->RestoreHealth(2.0f);
            Actor_RestoreFatigue(actorTmp, 2.0f);
        }
        if (current->GetCurrentProcessLevel_00931850())
            pending = 0;
        if (allowedTmp)
        {
            otherList3 =
                current->GetExtraData() ? static_cast<FollowerExtra*>(current->GetExtraData())->ExtraDataList_GetFollowerExtra() : 0;
            if (otherList3)
            {
                listVal = new BSSimpleList<Actor*>;
                otherListA = new BSSimpleList<Actor*>;
                nodeVal = otherListA;
                list_ = otherList3->list;
                while (list_ && list_->GetItem())
                {
                    otherListA->AddTail(list_->GetItem());
                    list_ = list_->GetNext();
                }
                while (nodeVal && nodeVal->GetItem())
                {
                    Actor* actorA = nodeVal->GetItem();
                    if (actorA && actorA != g_thePlayer && !static_cast<FollowerActorMethods*>(actorA)->IsFollowerOf(actorTmp))
                        listVal->AddHead(actorA);
                    nodeVal = nodeVal->GetNext();
                }
                nodeVal = listVal;
                while (nodeVal && nodeVal->GetItem())
                {
                    Actor* targetB = nodeVal->GetItem();
                    static_cast<FollowerExtra*>(current->GetExtraData())->ExtraDataList_RemoveFollower(targetB);
                    nodeVal = nodeVal->GetNext();
                }
                listVal->RemoveAll();
                delete listVal;
                otherListA->RemoveAll();
                delete otherListA;
                if (otherList3->list->IsEmpty())
                    static_cast<FollowerExtra*>(current->GetExtraData())->ExtraDataList_RemoveFollowerExtra();
            }
        }
    }
}
}  // namespace fnv_HandleMobMessage_008c8be0

namespace fnv_StartTasksDuringRendering {
struct IntSetting
{
    int* Setting_Int();
};
struct BoolSetting
{
    unsigned char* Bool_00408d60();
};
struct Values
{
    unsigned ProcessArray_GetProcessLevelTail();
    void* ProcessArray_GetItem();
};
struct Container
{
    Values* GetPosition_00717e50(unsigned);
};
struct Temp
{
    int unk00, unk04, unk08;
    Temp* MobileObjectMessage_MobileObjectMessage(unsigned);
    Temp* MobileObjectMessage_MobileObjectMessage_008c9a50(void*);
};
struct Store
{
    void PushItem(void*);
};
struct Mode
{
    void CallAt(int);
};
extern IntSetting iNumHWThreads_011c3ea4;
extern BoolSetting bRunDetectionDuringRendering, bRunActorMovementDuringRendering, bUseThreadedAI;
extern unsigned char g_bAllAIProcessingEnabled;
extern Container g_processLists_011e0e80_2;
extern Store g_kAITaskQueue_011dfb98;
extern Mode g_kAITaskThreadManager_011dfc24;
struct Obj
{
    void AITaskManager_StartTasksDuringRendering();
    void ForwardToInner(Temp*);
    void CallMidVirtualB();
    void RunToCompletion(int);
};
// @fnv 0x008ca070
// src: XBOX_RETAIL_PDB 0x008ca070
// pdb: AITaskManager::StartTasksDuringRendering | AITaskManager.obj | retail, upstream name already matches, high
// pdb locals: uiItems, i
void Obj::AITaskManager_StartTasksDuringRendering()
{
    if (*iNumHWThreads_011c3ea4.Setting_Int() == 1)
    {
        if (!*bRunDetectionDuringRendering.Bool_00408d60() && !*bRunActorMovementDuringRendering.Bool_00408d60())
            return;
        if (g_bAllAIProcessingEnabled)
        {
            unsigned aVal = g_processLists_011e0e80_2.GetPosition_00717e50(0)->ProcessArray_GetProcessLevelTail();
            if (aVal > 0)
            {
                unsigned b_2 = g_processLists_011e0e80_2.GetPosition_00717e50(0)->ProcessArray_GetProcessLevelTail();
                unsigned i;
                if (*bRunDetectionDuringRendering.Bool_00408d60())
                {
                    Temp t2;
                    t2.MobileObjectMessage_MobileObjectMessage(b_2);
                    ForwardToInner(&t2);
                }
                if (*bRunActorMovementDuringRendering.Bool_00408d60())
                {
                    Temp u9;
                    u9.MobileObjectMessage_MobileObjectMessage(b_2);
                    ((Obj*)((char*)this + 0x138))->ForwardToInner(&u9);
                }
                for (i = 0; i < b_2; ++i)
                {
                    if (*bRunDetectionDuringRendering.Bool_00408d60())
                    {
                        Temp v5;
                        v5.MobileObjectMessage_MobileObjectMessage_008c9a50(g_processLists_011e0e80_2.GetPosition_00717e50(i)->ProcessArray_GetItem());
                        ForwardToInner(&v5);
                    }
                    if (*bRunActorMovementDuringRendering.Bool_00408d60())
                    {
                        Temp w2;
                        w2.MobileObjectMessage_MobileObjectMessage_008c9a50(g_processLists_011e0e80_2.GetPosition_00717e50(i)->ProcessArray_GetItem());
                        ((Obj*)((char*)this + 0x138))->ForwardToInner(&w2);
                    }
                }
                if (*bRunDetectionDuringRendering.Bool_00408d60())
                    CallMidVirtualB();
                if (*bRunActorMovementDuringRendering.Bool_00408d60())
                    ((Obj*)((char*)this + 0x138))->CallMidVirtualB();
                if (*bUseThreadedAI.Bool_00408d60())
                {
                    if (*bRunDetectionDuringRendering.Bool_00408d60())
                        g_kAITaskQueue_011dfb98.PushItem(this);
                    if (*bRunActorMovementDuringRendering.Bool_00408d60())
                        g_kAITaskQueue_011dfb98.PushItem((char*)this + 0x138);
                    g_kAITaskThreadManager_011dfc24.CallAt(2);
                    *((bool*)this + 0x10180) = true;
                }
                else
                {
                    if (*bRunDetectionDuringRendering.Bool_00408d60())
                        RunToCompletion(0);
                    if (*bRunActorMovementDuringRendering.Bool_00408d60())
                        ((Obj*)((char*)this + 0x138))->RunToCompletion(0);
                }
            }
        }
    }
}
}  // namespace fnv_StartTasksDuringRendering

namespace fnv_OnStartup {
struct ConstructChangeFlags_Class
{
    int a;
    ConstructChangeFlags_Class(int i);
    ConstructChangeFlags_Class(const ConstructChangeFlags_Class&);
};
struct MemQ;
struct FacQ
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Create(MemQ* p, const char* pName, ConstructChangeFlags_Class k);
};
FacQ* hkMemorySystem_getInstance();
void __cdecl hkBaseSystem_initThread(MemQ* memoryRouter);
struct HeapQ
{
    virtual void v0();
    virtual int Alloc(int n);
};
struct BufQ
{
    void hkStackMemory_initMemory(int p, int size);
};
struct MemQ
{
    HeapQ* TESMain_GetThread();
    void QFrozenCamera(HeapQ* p);
    void FORenderedTerminal_Construct_00984f60(HeapQ* p);
    BufQ* GetItem_Class_006815c0();
};
struct GQ
{
    void CreateThreadSafeFiles();
};
extern GQ* g_dataHandler_011c3f2c_2;
struct OwnQ
{
    char pad[0x50];
    MemQ kMem;
    char pad2[0x20];
    int unk74;
    void AITaskThread_OnStartup();
};
// @fnv 0x008c9d70
// src: XBOX_RETAIL_PDB 0x008c9d70
// pdb: AITaskThread::OnStartup | AITaskManager.obj | retail, string-set bridge, high
void OwnQ::AITaskThread_OnStartup()
{
    hkMemorySystem_getInstance()->Create(&kMem, "AITaskThread", ConstructChangeFlags_Class(1));
    hkBaseSystem_initThread(&kMem);
    kMem.QFrozenCamera(kMem.TESMain_GetThread());
    kMem.FORenderedTerminal_Construct_00984f60(kMem.TESMain_GetThread());
    unk74 = kMem.TESMain_GetThread()->Alloc(0x16800);
    kMem.GetItem_Class_006815c0()->hkStackMemory_initMemory(unk74, 0x16800);
    g_dataHandler_011c3f2c_2->CreateThreadSafeFiles();
}
}  // namespace fnv_OnStartup

struct BSCriticalSection
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    int m_items[10];
    int m_uiItemCount;
    int m_next;
    void QueryPerformanceCounter(int apName);
    int AITaskQueue_Dequeue();
};

// Pops the next task from a circular buffer of 10 items, wrapping the index, then calls WaitForTasksDuringRendering.
// @fnv 0x008c9cf0
// src: XBOX_DEBUG_PDB 0x008c9cf0
// pdb: AITaskQueue::Dequeue | AITaskManager.obj | debug, upstream name already matches, high
// pdb locals: preturn
int BSCriticalSection::AITaskQueue_Dequeue()
{
    QueryPerformanceCounter(0);
    int result = 0;
    if (m_uiItemCount > 0)
    {
        result = m_items[m_next];
        m_uiItemCount = m_uiItemCount - 1;
        m_next = m_next + 1;
        if (m_next >= 10)
            m_next = 0;
    }
    reinterpret_cast<ActorTaskManager*>(this)->WaitForTasksDuringRendering();
    return result;
}


