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
extern SoundListView QuestUpdateManager_xQuestNames; // src: XBOX_RETAIL_PDB 0x83072338 (old: g_011d970c)
int __cdecl QuestUpdateManager_SortQuestNamesByPriorityFunction(WeatherEntry*, WeatherEntry*);
// Appends name to QuestUpdateManager_xQuestNames and re-sorts the list using FUN_0076bb00 as the comparison.
// @fnv 0x0076bad0
// src: XBOX_PDB 0x0076bad0
// pdb: QuestUpdateManager::AddQuestNamesTail | HUDMainMenu.obj | debug, upstream name already matches, high
// pdb params: pQuestUpdate
void QuestUpdateManager_AddQuestNamesTail(char* pQuestUpdate)
{
    QuestUpdateManager_xQuestNames.AddTail(pQuestUpdate);
    ((BSSimpleList<WeatherEntry*>*)&QuestUpdateManager_xQuestNames)->Sort(QuestUpdateManager_SortQuestNamesByPriorityFunction);
}

struct MobileObjectMessage_View2 // src: XBOX_DEBUG_PDB 0x82c3a508 (old: FUN_008c8190_shell)
{
    int a;
    int b;
    int c;
    MobileObjectMessage_View2* MobileObjectMessage_Constructor();
};
// Sets the object's a field to 2 and clears b and c, then returns this.
// @fnv 0x008c8190
// src: XBOX_DEBUG_PDB 0x82c3a508
MobileObjectMessage_View2* MobileObjectMessage_View2::MobileObjectMessage_Constructor()
{
    a = 2;
    b = 0;
    c = 0;
    return this;
}

struct MobileObjectTaskletData_View // src: XBOX_DEBUG_PDB 0x82c3a798 (old: FUN_008c8370_shell)
{
    void MobileObjectTaskletData_Destructor();
    MobileObjectTaskletData_View* ScalarDeletingDestructor(unsigned int flags);
};
// Calls MobileObjectTaskletData_Destructor, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x008c8370
// src: XBOX_DEBUG_PDB 0x82c3a798
// pdb: MobileObjectTaskletData::`scalar deleting destructor' | AITaskManager.obj | debug, vtable slot, medium
MobileObjectTaskletData_View* MobileObjectTaskletData_View::ScalarDeletingDestructor(unsigned int flags)
{
    MobileObjectTaskletData_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct DetectionTaskData_View // src: XBOX_RETAIL_PDB 0x82662c78 (old: FUN_008c8400_shell)
{
    void DetectionTaskData_Destructor();
    DetectionTaskData_View* ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_008c8430, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x008c8400
// src: XBOX_RETAIL_PDB 0x82662c78
// pdb: DetectionTaskData::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
DetectionTaskData_View* DetectionTaskData_View::ScalarDeletingDestructor(unsigned int flags)
{
    DetectionTaskData_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int DetectionTaskData_vftable; // src: EXE 0x01085728 (old: DAT_01085728)
struct DetectionTaskData_View2 // src: XBOX_DEBUG_PDB 0x82c3a860 (old: FUN_008c8430_shell)
{
    int* vtbl;
    void MobileObjectTaskletData_Destructor();
    void DetectionTaskData_Destructor();
};
// @fnv 0x008c8430
// src: XBOX_DEBUG_PDB 0x82c3a860
// pdb: DetectionTaskData::~DetectionTaskData | AITaskManager.obj | debug, object-file gap fill, medium
void DetectionTaskData_View2::DetectionTaskData_Destructor()
{
    vtbl = &DetectionTaskData_vftable;
    MobileObjectTaskletData_Destructor();
}

extern PlayerCharacter* g_thePlayer;
void __fastcall PlayerCharacter_UpdateAutoAimActor(void*);
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)
struct DetectionTaskData_View5 // src: XBOX_RETAIL_PDB 0x82661a88 (old: FUN_008c8490_shell)
{
    void DetectionTaskData_HandleEndMessage(unsigned int);
};
// Calls FUN_00964260 on g_thePlayer, then waits for rendering tasks on g_011dfc04 and g_011dfbe8.
// @fnv 0x008c8490
// src: XBOX_PDB 0x008c8490
// pdb: DetectionTaskData::HandleEndMessage | AITaskManager.obj | retail, upstream name already matches, high
// pdb params: aiThread
void DetectionTaskData_View5::DetectionTaskData_HandleEndMessage(unsigned int)
{
    PlayerCharacter_UpdateAutoAimActor(g_thePlayer);
    UpdatingMovement.WaitForTasksDuringRendering();
    UpdatingDetection.WaitForTasksDuringRendering();
}

extern int AnimationTaskData_vftable; // src: EXE 0x01085768 (old: DAT_01085768)
struct AnimationTaskData_View // src: XBOX_DEBUG_PDB 0x82c3ae30 (old: FUN_008c8830_shell)
{
    int* vtable;
    void MobileObjectTaskletData_Constructor(int);
    AnimationTaskData_View* Construct(int p);
};
// Calls MobileObjectTaskletData_Constructor with p, sets the vtable to AnimationTaskData_vftable, and returns this.
// @fnv 0x008c8830
// pdb: AnimationTaskData::AnimationTaskData | AITaskManager.obj | debug, object-file gap fill, medium
// pdb params: apPool
AnimationTaskData_View* AnimationTaskData_View::Construct(int p)
{
    MobileObjectTaskletData_Constructor(p);
    vtable = &AnimationTaskData_vftable;
    return this;
}

void __cdecl operator delete(void*);
struct AnimationTaskData_View2 // src: XBOX_RETAIL_PDB 0x82662ce8 (old: FUN_008c8860_shell)
{
    void AnimationTaskData_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_008c8890, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x008c8860
// src: XBOX_RETAIL_PDB 0x82662ce8
// pdb: AnimationTaskData::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* AnimationTaskData_View2::ScalarDeletingDestructor(unsigned int flags)
{
    AnimationTaskData_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int AnimationTaskData_vftable; // src: EXE 0x01085768 (old: DAT_01085768)
struct AnimationTaskData_View3 // src: XBOX_DEBUG_PDB 0x82c3aec8 (old: FUN_008c8890_shell)
{
    int* vtbl;
    void MobileObjectTaskletData_Destructor();
    void AnimationTaskData_Destructor();
};
// @fnv 0x008c8890
// src: XBOX_DEBUG_PDB 0x82c3aec8
// pdb: AnimationTaskData::~AnimationTaskData | AITaskManager.obj | debug, object-file gap fill, medium
void AnimationTaskData_View3::AnimationTaskData_Destructor()
{
    vtbl = &AnimationTaskData_vftable;
    MobileObjectTaskletData_Destructor();
}

namespace fnv_008c88b0 {
extern ActorTaskManager UpdatingActors; // src: XBOX_RETAIL_PDB 0x011dfc38 (old: g_011dfc38)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)
struct AnimationTaskData_View5 // src: XBOX_RETAIL_PDB 0x82661e48 (old: FUN_008c88b0_shell)
{
    void HandleCountMessage(int);
};
// Calls QueryPerformanceCounter on g_011dfc38 and g_011dfc04 with argument 0.
// @fnv 0x008c88b0
// src: XBOX_RETAIL_PDB 0x82661e48
// pdb: AnimationTaskData::HandleCountMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: uiCount
void AnimationTaskData_View5::HandleCountMessage(int)
{
    UpdatingActors.QueryPerformanceCounter(0);
    UpdatingMovement.QueryPerformanceCounter(0);
}
}  // namespace fnv_008c88b0

namespace fnv_008c88e0 {
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)
extern ActorTaskManager UpdatingActors; // src: XBOX_RETAIL_PDB 0x011dfc38 (old: g_011dfc38)
struct AnimationTaskData_View6 // src: XBOX_RETAIL_PDB 0x82661e80 (old: FUN_008c88e0_shell)
{
    void AnimationTaskData_HandleEndMessage(int aiThread);
};
// Calls WaitForTasksDuringRendering on g_011dfc04 and g_011dfc38.
// @fnv 0x008c88e0
// src: XBOX_PDB 0x008c88e0
// pdb: AnimationTaskData::HandleEndMessage | AITaskManager.obj | retail, upstream name already matches, high
// pdb params: aiThread
void AnimationTaskData_View6::AnimationTaskData_HandleEndMessage(int aiThread)
{
    UpdatingMovement.WaitForTasksDuringRendering();
    UpdatingActors.WaitForTasksDuringRendering();
}
}  // namespace fnv_008c88e0

struct MobileObjectTaskletData_View2 // src: XBOX_DEBUG_PDB 0x82c3a720 (old: FUN_008c82e0)
{
    int pad[13];
    MobileObjectTaskletData_View2(int apPool);
    virtual void Run();
};
struct ActorUpdateTaskData_View3 : MobileObjectTaskletData_View2 // src: EXE 0x01085788 (old: FUN_008c89a0)
{
    int field38;
    ActorUpdateTaskData_View3(int a);
    virtual void Run();
};
// Initializes the base class with a and sets field38 to 0.
// @fnv 0x008c89a0
// src: XBOX_DEBUG_PDB 0x82c3b180
// pdb: ActorUpdateTaskData::ActorUpdateTaskData | AITaskManager.obj | debug, object-file gap fill, medium
// pdb params: apPool
ActorUpdateTaskData_View3::ActorUpdateTaskData_View3(int aiValue) : MobileObjectTaskletData_View2(aiValue)
{
    field38 = 0;
}

void __cdecl operator delete(void*);
struct ActorUpdateTaskData_View // src: XBOX_RETAIL_PDB 0x82662dc8 (old: FUN_008c89d0_shell)
{
    void ActorUpdateTaskData_Destructor();
    void* Destroy(unsigned int flags);
};
// @fnv 0x008c89d0
// pdb: ActorUpdateTaskData::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* ActorUpdateTaskData_View::Destroy(unsigned int flags)
{
    ActorUpdateTaskData_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int ActorUpdateTaskData_vftable; // src: EXE 0x01085788 (old: DAT_01085788)
struct ActorUpdateTaskData_View2 // src: XBOX_DEBUG_PDB 0x82c3b228 (old: FUN_008c8a00_shell)
{
    int* vtbl;
    void MobileObjectTaskletData_Destructor();
    void ActorUpdateTaskData_Destructor();
};
// @fnv 0x008c8a00
// src: XBOX_DEBUG_PDB 0x82c3b228
// pdb: ActorUpdateTaskData::~ActorUpdateTaskData | AITaskManager.obj | debug, object-file gap fill, medium
void ActorUpdateTaskData_View2::ActorUpdateTaskData_Destructor()
{
    vtbl = &ActorUpdateTaskData_vftable;
    MobileObjectTaskletData_Destructor();
}

namespace fnv_008c8a20 {
extern ActorTaskManager UpdatingActors; // src: XBOX_RETAIL_PDB 0x011dfc38 (old: g_011dfc38)
struct ActorUpdateTaskData_View5 // src: XBOX_DEBUG_PDB 0x82c3b260 (old: FUN_008c8a20_shell)
{
    void ActorUpdateTaskData_HandleCountMessage(int);
};
// Clears the int at offset 0x38 and calls QueryPerformanceCounter on g_011dfc38.
// @fnv 0x008c8a20
// src: XBOX_PDB 0x008c8a20
// pdb: ActorUpdateTaskData::HandleCountMessage | AITaskManager.obj | debug, upstream name already matches, high
// pdb params: aiCount
void ActorUpdateTaskData_View5::ActorUpdateTaskData_HandleCountMessage(int)
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x38) = 0;
    UpdatingActors.QueryPerformanceCounter(0);
}
}  // namespace fnv_008c8a20

namespace fnv_008c8a50 {
extern ActorTaskManager UpdatingActors; // src: XBOX_RETAIL_PDB 0x011dfc38 (old: g_011dfc38)
struct ActorUpdateTaskData_View6 // src: XBOX_DEBUG_PDB 0x82c3b2b8 (old: FUN_008c8a50_shell)
{
    void ActorUpdateTaskData_HandleEndMessage(int aiThread);
};
// @fnv 0x008c8a50
// src: XBOX_PDB 0x008c8a50
// pdb: ActorUpdateTaskData::HandleEndMessage | AITaskManager.obj | debug, upstream name already matches, high
// pdb params: aiThread
void ActorUpdateTaskData_View6::ActorUpdateTaskData_HandleEndMessage(int aiThread)
{
    UpdatingActors.WaitForTasksDuringRendering();
}
}  // namespace fnv_008c8a50

void __cdecl operator delete(void*);
struct PackageUpdateTaskData_View // src: XBOX_RETAIL_PDB 0x82662d58 (old: FUN_008c8b20_shell)
{
    void PackageUpdateTaskData_Destructor();
    void* DestroyOrReturnSelf(unsigned int flags);
};
// @fnv 0x008c8b20
// pdb: PackageUpdateTaskData::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* PackageUpdateTaskData_View::DestroyOrReturnSelf(unsigned int flags)
{
    PackageUpdateTaskData_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int PackageUpdateTaskData_vftable; // src: EXE 0x010857a8 (old: DAT_010857a8)
struct PackageUpdateTaskData_View2 // src: XBOX_DEBUG_PDB 0x82c3b4c0 (old: FUN_008c8b50_shell)
{
    int* vtbl;
    void MobileObjectTaskletData_Destructor();
    void PackageUpdateTaskData_Destructor();
};
// @fnv 0x008c8b50
// src: XBOX_DEBUG_PDB 0x82c3b4c0
// pdb: PackageUpdateTaskData::~PackageUpdateTaskData | AITaskManager.obj | debug, object-file gap fill, medium
void PackageUpdateTaskData_View2::PackageUpdateTaskData_Destructor()
{
    vtbl = &PackageUpdateTaskData_vftable;
    MobileObjectTaskletData_Destructor();
}

extern "C" unsigned char DAT_011e01dd;

// @fnv 0x008c8bd0
// src: XBOX_PDB 0x008c8bd0
void HighProcess_ClearWanderStarted()
{
    DAT_011e01dd = 0;
}

namespace fnv_008c8ff0 {
struct Twin_0084d030
{
    float GetStoredFloatValue();
};
struct PkgObj
{
    void ProcessLists_DisableExcessDeadActors(float f);
};
extern Twin_0084d030 g_timeGlobal;
extern PkgObj ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)

// @fnv 0x008c8ff0
// pdb: PackageUpdateTaskData::HandleEndMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: aiThread
}  // namespace fnv_008c8ff0
void PackageUpdateTaskData::RunPackageUpdateTask(unsigned int aiThread)
{
    using namespace fnv_008c8ff0;
    fnv_008c8ff0::ReferenceProcessLists.ProcessLists_DisableExcessDeadActors(fnv_008c8ff0::g_timeGlobal.GetStoredFloatValue());
    fnv_008c8ff0::UpdatingDetection.WaitForTasksDuringRendering();
}


namespace fnv_008c9020 {
struct MobileObjectTaskletData_View2 // src: XBOX_DEBUG_PDB 0x82c3a720 (old: FUN_008c82e0)
{
    int pad[14];
    MobileObjectTaskletData_View2(int apPool);
    virtual void Run();
};
struct ActorsScriptTaskData_View3 : MobileObjectTaskletData_View2 // src: XBOX_DEBUG_PDB 0x82c3bb28 (old: FUN_008c9020)
{
    int field;
    ActorsScriptTaskData_View3(int a);
    virtual void Run();
};
// Constructs the object by forwarding a to the base constructor and initializing field to 0.
// @fnv 0x008c9020
// src: XBOX_DEBUG_PDB 0x82c3bb28
// pdb: ActorsScriptTaskData::ActorsScriptTaskData | AITaskManager.obj | debug, object-file gap fill, medium
// pdb params: apPool
ActorsScriptTaskData_View3::ActorsScriptTaskData_View3(int a) : MobileObjectTaskletData_View2(a)
{
    field = 0;
}
}  // namespace fnv_008c9020

void __cdecl operator delete(void*);
struct ActorsScriptTaskData_View // src: XBOX_RETAIL_PDB 0x82662ea8 (old: FUN_008c9050_shell)
{
    void ActorsScriptTaskData_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_008c9080, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x008c9050
// src: XBOX_RETAIL_PDB 0x82662ea8
// pdb: ActorsScriptTaskData::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* ActorsScriptTaskData_View::ScalarDeletingDestructor(unsigned int flags)
{
    ActorsScriptTaskData_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int ActorsScriptTaskData_vftable; // src: EXE 0x010857c8 (old: DAT_010857c8)
struct ActorsScriptTaskData_View2 // src: XBOX_DEBUG_PDB 0x82c3bbd0 (old: FUN_008c9080_shell)
{
    int* vtbl;
    void MobileObjectTaskletData_Destructor();
    void ActorsScriptTaskData_Destructor();
};
// @fnv 0x008c9080
// src: XBOX_DEBUG_PDB 0x82c3bbd0
// pdb: ActorsScriptTaskData::~ActorsScriptTaskData | AITaskManager.obj | debug, object-file gap fill, medium
void ActorsScriptTaskData_View2::ActorsScriptTaskData_Destructor()
{
    vtbl = &ActorsScriptTaskData_vftable;
    MobileObjectTaskletData_Destructor();
}

namespace fnv_008c90e0 {
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)
extern ActorTaskManager UpdatingActors; // src: XBOX_RETAIL_PDB 0x011dfc38 (old: g_011dfc38)
struct ActorsScriptTaskData_View5 // src: XBOX_RETAIL_PDB 0x82661f98 (old: FUN_008c90e0_shell)
{
    void ActorsScriptTaskData_HandleEndMessage(unsigned int);
};
// Calls WaitForTasksDuringRendering on three global ActorTaskManager instances to wait for their tasks during rendering.
// @fnv 0x008c90e0
// src: XBOX_PDB 0x008c90e0
// pdb: ActorsScriptTaskData::HandleEndMessage | AITaskManager.obj | retail, upstream name already matches, high
// pdb params: aiThread
void ActorsScriptTaskData_View5::ActorsScriptTaskData_HandleEndMessage(unsigned int)
{
    UpdatingDetection.WaitForTasksDuringRendering();
    UpdatingMovement.WaitForTasksDuringRendering();
    UpdatingActors.WaitForTasksDuringRendering();
}
}  // namespace fnv_008c90e0

namespace fnv_008c9170 {
struct MobileObjectTaskletData_View2 // src: XBOX_DEBUG_PDB 0x82c3a720 (old: FUN_008c82e0)
{
    int pad[13];
    MobileObjectTaskletData_View2(int apPool);
    virtual void Run();
};
struct MovementTaskData_View3 : MobileObjectTaskletData_View2 // src: XBOX_DEBUG_PDB 0x82c3bdd0 (old: FUN_008c9170)
{
    int field;
    MovementTaskData_View3(int a);
    virtual void Run();
};
// Constructs the object by forwarding a to the base constructor and initializing field to 0.
// @fnv 0x008c9170
// src: XBOX_DEBUG_PDB 0x82c3bdd0
// pdb: MovementTaskData::MovementTaskData | AITaskManager.obj | debug, object-file gap fill, medium
// pdb params: apPool
MovementTaskData_View3::MovementTaskData_View3(int a) : MobileObjectTaskletData_View2(a)
{
    field = 0;
}
}  // namespace fnv_008c9170

void __cdecl operator delete(void*);
struct MovementTaskData_View // src: XBOX_RETAIL_PDB 0x82662e38 (old: FUN_008c91a0_shell)
{
    void MovementTaskData_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_008c91d0, then frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x008c91a0
// src: XBOX_RETAIL_PDB 0x82662e38
// pdb: MovementTaskData::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* MovementTaskData_View::ScalarDeletingDestructor(unsigned int flags)
{
    MovementTaskData_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern int MovementTaskData_vftable; // src: EXE 0x010857e8 (old: DAT_010857e8)

struct MovementTaskData_View2 // src: XBOX_DEBUG_PDB 0x82c3be78 (old: FUN_008c91d0_shell)
{
    void* m_vft;
    void MobileObjectTaskletData_Destructor();
    void MovementTaskData_Destructor();
};

// @fnv 0x008c91d0
// src: XBOX_DEBUG_PDB 0x82c3be78
// pdb: MovementTaskData::~MovementTaskData | AITaskManager.obj | debug, object-file gap fill, medium
void MovementTaskData_View2::MovementTaskData_Destructor()
{
    m_vft = &MovementTaskData_vftable;
    MobileObjectTaskletData_Destructor();
}

namespace fnv_008c91f0 {
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)

// Clears field and queries the performance counter on both g_011dfc04 and g_011dfbe8.
// @fnv 0x008c91f0
// pdb: MovementTaskData::HandleCountMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: auiCount
}  // namespace fnv_008c91f0
void MovementTaskData::SetMobileObjectCount(unsigned int auiCount)
{
    using namespace fnv_008c91f0;
    iUpdated = 0;
    fnv_008c91f0::UpdatingMovement.QueryPerformanceCounter(0);
    fnv_008c91f0::UpdatingDetection.QueryPerformanceCounter(0);
}


namespace fnv_008c9300 {
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)
struct MovementTaskData_View5 // src: XBOX_RETAIL_PDB 0x82662018 (old: FUN_008c9300_shell)
{
    void MovementTaskData_HandleEndMessage(int aiThread);
};
// Calls WaitForTasksDuringRendering on g_011dfbe8 and g_011dfc04.
// @fnv 0x008c9300
// src: XBOX_PDB 0x008c9300
// pdb: MovementTaskData::HandleEndMessage | AITaskManager.obj | retail, upstream name already matches, high
// pdb params: aiThread
void MovementTaskData_View5::MovementTaskData_HandleEndMessage(int aiThread)
{
    UpdatingDetection.WaitForTasksDuringRendering();
    UpdatingMovement.WaitForTasksDuringRendering();
}
}  // namespace fnv_008c9300

struct MobileObjectMessage_View3 // src: XBOX_DEBUG_PDB 0x82c3c898 (confidence: medium) (old: FUN_008c9a50_shell)
{
    int m_uiContentCount;
    int m_auiShapeKeys;
    int m_uiFilterValue;
    MobileObjectMessage_View3* MobileObjectMessage_MobileObjectMessage_008c9a50(int value);
};
// Sets the first field to 1 and stores value in the third field, then returns this.
// @fnv 0x008c9a50
// src: XBOX_PDB 0x008c9a50
MobileObjectMessage_View3* MobileObjectMessage_View3::MobileObjectMessage_MobileObjectMessage_008c9a50(int value)
{
    m_uiContentCount = 1;
    m_uiFilterValue = value;
    return this;
}

struct Obj_008c9a80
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
void Obj_008c9a80::PushItem(int aiValue)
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
struct AITaskThread_View2 // src: XBOX_DEBUG_PDB 0x82c3ced8 (old: FUN_008c9ec0_shell)
{
    void AITaskThread_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x008c9ec0
// src: XBOX_DEBUG_PDB 0x82c3ced8
// pdb: AITaskThread::`scalar deleting destructor' | AITaskManager.obj | debug, vtable slot, medium
void* AITaskThread_View2::ScalarDeletingDestructor(unsigned int flags)
{
    AITaskThread_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct GlobalObject_0078d3b0
{
    char d[0xc];
    ~GlobalObject_0078d3b0();
};
struct FUN_0052d240_obj
{
    char d[0x10];
    ~FUN_0052d240_obj();
};
struct BSThread_View6 // src: XBOX_DEBUG_PDB 0x830f1ea0 (old: FUN_00aa63c0_base)
{
    char d[0x30];
    ~BSThread_View6();
};
extern int _data_011c16bc;
struct AITaskThread_View5 : BSThread_View6 // src: XBOX_DEBUG_PDB 0x82c3cf20 (old: FUN_008c9ef0)
{
    GlobalObject_0078d3b0 a;
    GlobalObject_0078d3b0 b;
    char pad[8];
    FUN_0052d240_obj c;
    ~AITaskThread_View5();
};
// Destructor for AITaskThread_View5; the body is empty.
// @fnv 0x008c9ef0
// src: XBOX_DEBUG_PDB 0x82c3cf20
// pdb: AITaskThread::~AITaskThread | AITaskManager.obj | debug, object-file gap fill, medium
AITaskThread_View5::~AITaskThread_View5()
{}

struct AITaskThread_View6 // src: XBOX_DEBUG_PDB 0x82c3cfd8 (old: FUN_008c9fb0_shell)
{
    void SignalAtOffset30();
};
// @fnv 0x008c9fb0
// pdb: AITaskThread::StartProcessingTasks | AITaskManager.obj | debug, object-file gap fill, medium
void AITaskThread_View6::SignalAtOffset30()
{
    ((CountingSemaphore*)((char*)this + 0x30))->Signal();
}

namespace fnv_008ca2e0 {
struct AITaskThread_View6 // src: XBOX_DEBUG_PDB 0x82c3cfd8 (old: FUN_008c9fb0_shell)
{
    void SignalAtOffset30();
};
struct AITaskThreadManager_View3 // src: XBOX_RETAIL_PDB 0x82660f08 (old: FUN_008ca2e0_shell)
{
    void CallAt(int a);
};
// @fnv 0x008ca2e0
void AITaskThreadManager_View3::CallAt(int iIndex)
{
    ((AITaskThread_View6**)this)[iIndex]->SignalAtOffset30();
}
}  // namespace fnv_008ca2e0

struct GlobalObject_008caae0
{
    void __thiscall AITaskThreadManager_WaitForThread(int a);
};
extern GlobalObject_008caae0 ThreadManager; // src: XBOX_RETAIL_PDB 0x83078bb0 (old: g_011dfc24)

struct AITaskManager_View2 // src: XBOX_RETAIL_PDB 0x82661540 (old: FUN_008ca300_shell)
{
    void __thiscall AITaskManager_WaitForTasksDuringRendering();
};

// @fnv 0x008ca300
// src: COMMUNITY 0x008ca300
// pdb: AITaskManager::WaitForTasksDuringRendering | AITaskManager.obj | retail, upstream name already matches, high
void __thiscall AITaskManager_View2::AITaskManager_WaitForTasksDuringRendering()
{
    if (*(unsigned char*)((char*)this + 0x10180))
    {
        ThreadManager.AITaskThreadManager_WaitForThread(2);
        *(unsigned char*)((char*)this + 0x10180) = 0;
    }
}

void __fastcall AITaskThread_WaitForCompletion(void* p);
struct AITaskThreadManager_View4 // src: XBOX_RETAIL_PDB 0x82660ff0 (old: FUN_008ca330_shell)
{
    void AITaskThreadManager_WaitForThread(int a);
};
// @fnv 0x008ca330
// src: COMMUNITY 0x008ca330
// pdb: AITaskThreadManager::WaitForThread | AITaskManager.obj | retail, upstream name already matches, high
// pdb params: aiIndex
void AITaskThreadManager_View4::AITaskThreadManager_WaitForThread(int aiIndex)
{
    AITaskThread_WaitForCompletion(((void**)this)[aiIndex]);
}

extern int BSTFreeList_vftable_2; // src: EXE 0x0108583c (old: DAT_0108583c)

// @fnv 0x008ca3c0
// src: GUESS 0x008ca3c0 (confidence: low)
void __fastcall Object_SetVirtualTable_008ca3c0(void* thisPtr)
{
    *static_cast<void**>(thisPtr) = &BSTFreeList_vftable_2;
}

void __cdecl operator delete(void*);
struct BSTFreeList_View2 // src: XBOX_DEBUG_PDB 0x82c3d640 (old: FUN_008ca3e0_shell)
{
    void Object_SetVirtualTable_008ca3c0();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls FUN_008ca3c0, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x008ca3e0
// src: XBOX_DEBUG_PDB 0x82c3d640
// pdb: BSTFreeList<MobileObjectMessage>::`scalar deleting destructor' | AITaskManager.obj | debug, vtable slot, medium
void* BSTFreeList_View2::ScalarDeletingDestructor(unsigned int flags)
{
    Object_SetVirtualTable_008ca3c0();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl operator delete(void*);
struct BSTStaticFreeList_View4 // src: XBOX_DEBUG_PDB 0x82c3d5d0 (old: FUN_008ca410_shell)
{
    void BSTStaticFreeList_Destructor_2();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x008ca410
// src: XBOX_DEBUG_PDB 0x82c3d688
// pdb: BSTStaticFreeList<MobileObjectMessage,4096>::`scalar deleting destructor' | AITaskManager.obj | debug, vtable slot, medium
void* BSTStaticFreeList_View4::ScalarDeletingDestructor(unsigned int flags)
{
    BSTStaticFreeList_Destructor_2();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct BSTCommonMessageQueue_View14 // src: XBOX_DEBUG_PDB 0x82c3dd08 (old: FUN_008ca740)
{
    int m_pad4;
    BSTCommonMessageQueue_View14();
    virtual void vfn0();
};

struct BSTCommonLLMessageQueue_View9 : BSTCommonMessageQueue_View14 // src: XBOX_DEBUG_PDB 0x82c3d6d8 (old: FUN_008ca440)
{
    int m_08;
    int m_0c;
    int* m_10;
    BSTCommonLLMessageQueue_View9(int a);
    virtual void vfn0();
};

// Stores the constructor argument in m_08, zeroes m_0c, and points m_10 at m_0c.
// @fnv 0x008ca440
// src: XBOX_DEBUG_PDB 0x82c3d6d8
// pdb: BSTCommonLLMessageQueue<MobileObjectMessage>::BSTCommonLLMessageQueue<MobileObjectMessage> | AITaskManager.obj | debug, call graph, medium
// pdb params: apFreeList
BSTCommonLLMessageQueue_View9::BSTCommonLLMessageQueue_View9(int aiValue)
{
    m_08 = aiValue;
    m_0c = 0;
    m_10 = &m_0c;
}

struct BSTMessageQueue_View7 // src: XBOX_DEBUG_PDB 0x82c3da28 (old: FUN_008ca520_shell)
{
    void __thiscall InitVtbl();
};
extern int BSTCommonMessageQueue_vftable_3; // src: EXE 0x01085864 (old: DAT_01085864)

// @fnv 0x008ca500
// src: XBOX_DEBUG_PDB 0x008ca500
// pdb: BSTCommonMessageQueue<MobileObjectMessage>::~BSTCommonMessageQueue<MobileObjectMessage> | AITaskManager.obj | debug, call graph (shared callers), high
void __fastcall BSTCommonMessageQueue_MobileObjectMessage_dtor(void* this_ptr)
{
    *(void**)this_ptr = &BSTCommonMessageQueue_vftable_3;
    ((BSTMessageQueue_View7*)this_ptr)->InitVtbl();
}

namespace fnv_008ca520 {
extern int BSTMessageQueue_vftable_3; // src: EXE 0x01085884 (old: DAT_01085884)
struct BSTMessageQueue_View7 // src: XBOX_DEBUG_PDB 0x82c3da28 (old: FUN_008ca520_shell)
{
    int* vtbl;
    void InitVtbl();
};
// @fnv 0x008ca520
void BSTMessageQueue_View7::InitVtbl()
{
    vtbl = &BSTMessageQueue_vftable_3;
}
}  // namespace fnv_008ca520

void __cdecl operator delete(void*);
struct BSTCommonMessageQueue_View4 // src: XBOX_DEBUG_PDB 0x82c3d9d0 (old: FUN_008ca540_shell)
{
    void BSTCommonMessageQueue_MobileObjectMessage_dtor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSTCommonMessageQueue_View13, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x008ca540
// src: XBOX_DEBUG_PDB 0x82c3da40
// pdb: BSTCommonMessageQueue<MobileObjectMessage>::`scalar deleting destructor' | AITaskManager.obj | debug, vtable slot, medium
void* BSTCommonMessageQueue_View4::ScalarDeletingDestructor(unsigned int flags)
{
    BSTCommonMessageQueue_MobileObjectMessage_dtor();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl operator delete(void*);
struct BSTMessageQueue_View3 // src: XBOX_DEBUG_PDB 0x82c3da28 (old: FUN_008ca570_shell)
{
    void InitVtbl();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls InitVtbl, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x008ca570
// src: XBOX_RETAIL_PDB 0x82661590
// pdb: BSTMessageQueue<MobileObjectMessage>::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* BSTMessageQueue_View3::ScalarDeletingDestructor(unsigned int flags)
{
    InitVtbl();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct FUN_008ca5a0_node
{
    int a;
    int b;
    int c;
    FUN_008ca5a0_node* next;
};
struct FUN_008ca5a0_pool
{
    bool BSTFreeList_Allocate(FUN_008ca5a0_node** out, unsigned int arg);
};
struct BSTCommonLLMessageQueue_View10 // src: XBOX_RETAIL_PDB 0x82663658 (old: FUN_008ca5a0_mgr)
{
    int f0;
    int f4;
    FUN_008ca5a0_pool* pool;
    FUN_008ca5a0_node* head;
    FUN_008ca5a0_node** tail;
    bool AppendNode(unsigned int aMessage);
};
// @fnv 0x008ca5a0
// pdb: BSTCommonLLMessageQueue<MobileObjectMessage>::DoTryPush | AITaskManager.obj | retail, vtable slot, high
// pdb params: aMessage
// pdb locals: pElem, bResult
bool BSTCommonLLMessageQueue_View10::AppendNode(unsigned int aMessage)
{
    bool result;
    FUN_008ca5a0_node* node;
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

struct List_009e03e0
{
    void RemoveAll();
};

// If the new value differs from reinterpret_cast<int&>(m_pCurrentQuest), stores it and, when it becomes zero, clears the m_6c4 list.
// @fnv 0x009529d0
// src: XBOX_PDB 0x009529d0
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
            reinterpret_cast<List_009e03e0*>(layoutPadding6C4)->RemoveAll();
        }
    }
}

struct BaseT
{
    int m_auiShapeKeys[7];
    ~BaseT();
};

struct BSTCommonLLMessageQueue_View3 // src: XBOX_RETAIL_PDB 0x826628d8 (old: FUN_008ca480)
{
    int m_v;
    ~BSTCommonLLMessageQueue_View3();
};

struct MobileObjectTaskletData_View3 : BaseT // src: XBOX_DEBUG_PDB 0x82c3a7e0 (old: FUN_008c83a0)
{
    BSTCommonLLMessageQueue_View3 m_1c;
    ~MobileObjectTaskletData_View3();
};

// Destructor for MobileObjectTaskletData_View3; the body is empty and the base and member destructors run implicitly.
// @fnv 0x008c83a0
// src: XBOX_DEBUG_PDB 0x82c3a7e0
// pdb: MobileObjectTaskletData::~MobileObjectTaskletData | AITaskManager.obj | debug, object-file gap fill, medium
MobileObjectTaskletData_View3::~MobileObjectTaskletData_View3()
{}

struct DetectionTaskData_View4 // src: XBOX_DEBUG_PDB 0x82c3a860 (old: FUN_008c8430_base)
{
    char d[0x40];
    ~DetectionTaskData_View4();
};
struct AnimationTaskData_View4 // src: XBOX_DEBUG_PDB 0x82c3aec8 (old: FUN_008c8890_m)
{
    char d[0x38];
    ~AnimationTaskData_View4();
};
struct PackageUpdateTaskData_View4 // src: XBOX_DEBUG_PDB 0x82c3b4c0 (old: FUN_008c8b50_m)
{
    char d[0x44];
    ~PackageUpdateTaskData_View4();
};
struct ActorUpdateTaskData_View4 // src: XBOX_DEBUG_PDB 0x82c3b228 (old: FUN_008c8a00_m)
{
    char d[0x3c];
    ~ActorUpdateTaskData_View4();
};
struct ActorsScriptTaskData_View4 // src: XBOX_DEBUG_PDB 0x82c3bbd0 (old: FUN_008c9080_m)
{
    char d[0x40];
    ~ActorsScriptTaskData_View4();
};
struct MovementTaskData_View4 // src: XBOX_DEBUG_PDB 0x82c3be78 (old: FUN_008c91d0_m)
{
    char d[0x3c];
    ~MovementTaskData_View4();
};
struct BSTStaticFreeList_View11 // src: XBOX_DEBUG_PDB 0x82c3d5d0 (old: FUN_008ca350_m)
{
    char d[0x20];
    ~BSTStaticFreeList_View11();
};
struct AITaskManager_View : DetectionTaskData_View4 // src: XBOX_DEBUG_PDB 0x82c3c1c0 (old: FUN_008c9430)
{
    AnimationTaskData_View4 a;
    PackageUpdateTaskData_View4 b;
    ActorUpdateTaskData_View4 c;
    ActorsScriptTaskData_View4 d;
    MovementTaskData_View4 e;
    BSTStaticFreeList_View11 f;
    ~AITaskManager_View();
};
// @fnv 0x008c9430
// src: XBOX_DEBUG_PDB 0x82c3c1c0
// pdb: AITaskManager::~AITaskManager | AITaskManager.obj | debug, object-file gap fill, medium
AITaskManager_View::~AITaskManager_View()
{}

struct FUN_008c9a20_shell
{
    unsigned int a;
    unsigned int b;
    unsigned int c;
    FUN_008c9a20_shell* MobileObjectMessage_MobileObjectMessage(unsigned int v);
};
// Initialises the object's fields: sets a and c to 0 and stores v in b, then returns this.
// @fnv 0x008c9a20
// src: XBOX_PDB 0x008c9a20
FUN_008c9a20_shell* FUN_008c9a20_shell::MobileObjectMessage_MobileObjectMessage(unsigned int v)
{
    a = 0;
    b = v;
    c = 0;
    return this;
}

void* __cdecl operator new(unsigned int);
struct AITaskThread_View4 : BSThread // src: XBOX_RETAIL_PDB 0x82661698 (old: FUN_008c9bd0)
{
    char e[0x48];
    AITaskThread_View4(unsigned int aiThread);
};
struct AITaskThreadManager // src: XBOX_RETAIL_PDB 0x82661970 (old: FUN_008c9ae0_mgr)
{
    AITaskThread_View4* threads[3];
    int count;
    void AITaskThreadManager_AddThread(unsigned int aiThread);
};
// @fnv 0x008c9ae0
// src: XBOX_RETAIL_PDB 0x008c9ae0
// pdb: AITaskThreadManager::AddThread | AITaskManager.obj | retail, string-set bridge, high
// pdb params: aiThread
void AITaskThreadManager::AITaskThreadManager_AddThread(unsigned int aiThread)
{
    if (count < 3)
    {
        threads[count] = new AITaskThread_View4(aiThread);
        threads[count]->Initialize(0x10000, 0, false);
        threads[count]->SetSchedulingPriority(aiThread);
        threads[count]->SetName("AI Task Thread");
        count = count + 1;
    }
}

namespace fnv_008c9bd0 {
struct AITaskThread_View4 : BSThread // src: XBOX_RETAIL_PDB 0x82661698 (old: FUN_008c9bd0)
{
    CountingSemaphore start;
    CountingSemaphore finish;
    unsigned char quit;
    unsigned int arg;
    hkMemoryRouter router;
    AITaskThread_View4(unsigned int aiThread);
    virtual void v0();
};
// Initializes the thread's start and finish objects, stores the thread argument in arg, and clears quit.
// @fnv 0x008c9bd0
// src: XBOX_RETAIL_PDB 0x82661698
// pdb: AITaskThread::AITaskThread | AITaskManager.obj | retail, call graph, high
// pdb params: aiThread
AITaskThread_View4::AITaskThread_View4(unsigned int aiThread) : start(0, 10), finish(0, 10)
{
    arg = aiThread;
    quit = 0;
}
}  // namespace fnv_008c9bd0

struct MobileObjectMessage_View // src: XBOX_DEBUG_PDB 0x82c3a508 (old: FUN_008c8190)
{
    char data[12];
    MobileObjectMessage_View();
};
struct Mid
{
    virtual void _a();
    virtual void _b(const MobileObjectMessage_View&);
};
struct Owner
{
    void MobileObjectTaskletData_SendEndMessage();
};
// Constructs a MobileObjectMessage_View temporary and invokes the virtual _b on the Mid subobject at offset 0x1c of this.
// @fnv 0x008ca040
// src: XBOX_RETAIL_PDB 0x82661058
// pdb: MobileObjectTaskletData::SendEndMessage | AITaskManager.obj | debug, object-file run extension, low
void Owner::MobileObjectTaskletData_SendEndMessage()
{
    reinterpret_cast<Mid*>(reinterpret_cast<char*>(this) + 0x1c)->_b(MobileObjectMessage_View());
}

// pdb: class Date, size 0x4 (here 0x10), 2 members
struct Date
{
    int m_v[4];
    ~Date();
};
struct FUN_008ca3c0
{
    int m_auiShapeKeys[2];
    virtual ~FUN_008ca3c0();
};
struct BSTStaticFreeList_View10 : FUN_008ca3c0 // src: XBOX_DEBUG_PDB 0x82c3d5d0 (old: FUN_008ca350)
{
    Date m_items[0x1000];
    virtual ~BSTStaticFreeList_View10();
};
// Destructs the array of Date elements held by the object.
// @fnv 0x008ca350
// src: XBOX_DEBUG_PDB 0x82c3d5d0
// pdb: MobileObjectTaskletData::SendEndMessage | AITaskManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSTStaticFreeList<MobileObjectMessage,4096>::~BSTStaticFreeList<MobileObjectMessage,4096>
BSTStaticFreeList_View10::~BSTStaticFreeList_View10()
{}

namespace fnv_008ca480 {
struct MobileObjectMessage_View5 // src: XBOX_DEBUG_PDB 0x82c3a508 (old: Tmp_008ca480)
{
    int a, b, c;
    MobileObjectMessage_View5();
};
struct BSTCommonMessageQueue_View13 // src: XBOX_DEBUG_PDB 0x82c3d9d0 (old: FUN_008ca500)
{
    int m_auiShapeKeys;
    virtual ~BSTCommonMessageQueue_View13();
};
struct BSTCommonLLMessageQueue_View3 : BSTCommonMessageQueue_View13 // src: XBOX_RETAIL_PDB 0x826628d8 (old: FUN_008ca480)
{
    bool BSTCommonMessageQueue_MobileObjectMessage_TryPop(MobileObjectMessage_View5* aMessage);
    virtual ~BSTCommonLLMessageQueue_View3();
};
// Destructor that repeatedly calls FUN_006ec390 with a temporary MobileObjectMessage_View5 until it returns false.
// @fnv 0x008ca480
// src: XBOX_RETAIL_PDB 0x826628d8
// pdb: BSTCommonLLMessageQueue<MobileObjectMessage>::~BSTCommonLLMessageQueue<MobileObjectMessage> | AITaskManager.obj | debug, call graph, medium
// pdb locals: dummyMessage
BSTCommonLLMessageQueue_View3::~BSTCommonLLMessageQueue_View3()
{
    MobileObjectMessage_View5 t;
    while (BSTCommonMessageQueue_MobileObjectMessage_TryPop(&t))
    {
    }
}
}  // namespace fnv_008ca480

struct NiPoint3_View232;
struct MobileObjectMessage // src: XBOX_DEBUG_PDB 0x82c3dc10 (old: Arg_008ca620)
{
    void MobileObjectMessage_OperatorAssign(void* p);
};
struct BSTFreeList_View8 // src: XBOX_DEBUG_PDB 0x82c3dd50 (old: List_008ca620)
{
    void BSTFreeList_Deallocate(NiPoint3_View232** pp);
};
struct NiPoint3_View232 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: Node_008ca620)
{
    int m_auiShapeKeys[3];
    NiPoint3_View232* m_0c;
    void* _ref_006815c0();
};
struct BSTCommonLLMessageQueue_View12 // src: XBOX_RETAIL_PDB 0x82663340 (old: Obj_008ca620)
{
    int m_auiShapeKeys[2];
    BSTFreeList_View8* m_08;
    NiPoint3_View232* m_0c;
    bool PopNode(MobileObjectMessage* aMessage);
};

// @fnv 0x008ca620
// pdb: BSTCommonLLMessageQueue<MobileObjectMessage>::DoTryPop | AITaskManager.obj | retail, vtable slot, high
// pdb params: aMessage
// pdb locals: pElem, bResult
bool BSTCommonLLMessageQueue_View12::PopNode(MobileObjectMessage* aMessage)
{
    bool bPopped;
    NiPoint3_View232* node = m_0c;
    if (node)
    {
        aMessage->MobileObjectMessage_OperatorAssign(node->_ref_006815c0());
        m_0c = node->m_0c;
        m_08->BSTFreeList_Deallocate(&node);
        bPopped = true;
    }
    else
    {
        bPopped = false;
    }
    return bPopped;
}

namespace fnv_008ca680 {
struct GlobalObject_008caae0
{
    char d[0x10];
    GlobalObject_008caae0();
    ~GlobalObject_008caae0();
};
struct FUN_008ca800_base
{
    virtual void v0();
    char d[8];
    FUN_008ca800_base();
    ~FUN_008ca800_base();
};
struct BSTStaticFreeList_View5 : FUN_008ca800_base // src: XBOX_DEBUG_PDB 0x82c3dc50 (old: FUN_008ca680)
{
    GlobalObject_008caae0 items[0x1000];
    BSTStaticFreeList_View5();
    virtual void v0();
    void InitFreeList(unsigned int n, GlobalObject_008caae0* p);
};
// Constructs the object and calls InitFreeList with 0x1000 and the items array.
// @fnv 0x008ca680
// src: XBOX_DEBUG_PDB 0x82c3dc50
// pdb: BSTStaticFreeList<MobileObjectMessage,4096>::BSTStaticFreeList<MobileObjectMessage,4096> | AITaskManager.obj | debug, object-file gap fill, medium
BSTStaticFreeList_View5::BSTStaticFreeList_View5()
{
    InitFreeList(0x1000, items);
}
}  // namespace fnv_008ca680

void __cdecl operator delete(void*);
struct BSTCommonLLMessageQueue_View4 // src: XBOX_RETAIL_PDB 0x826628d8 (old: FUN_008ca710_shell)
{
    void BSTCommonLLMessageQueue_Destructor_2();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x008ca710
// src: XBOX_RETAIL_PDB 0x82662c20
// pdb: BSTCommonLLMessageQueue<MobileObjectMessage>::`scalar deleting destructor' | AITaskManager.obj | retail, vtable slot, high
void* BSTCommonLLMessageQueue_View4::ScalarDeletingDestructor(unsigned int flags)
{
    BSTCommonLLMessageQueue_Destructor_2();
    if (flags & 1)
        operator delete(this);
    return this;
}


// If apMob is an actor with a flag at offset 0xbc set, or a talking activator, calls Unk_9A with 0.0f.
// @fnv 0x008c8910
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

// If apMob is an actor and the script check passes, calls FUN_00565870 on it and increments m_3C.
// @fnv 0x008c9110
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


namespace fnv_008c82a0 {
struct MobileObjectTaskletData_View2 // src: XBOX_DEBUG_PDB 0x82c3a720 (old: FUN_008c82e0)
{
    int pad[13];
    MobileObjectTaskletData_View2(int apPool);
    virtual void Run();
};
struct DetectionTaskData_View3 : MobileObjectTaskletData_View2 // src: XBOX_DEBUG_PDB 0x82c3a6b0 (old: FUN_008c82a0)
{
    float f38;
    int f3c;
    DetectionTaskData_View3(int a);
    virtual void Run();
};
// Initializes the derived object's f38 to 0.0f and f3c to 0 after constructing the base with a.
// @fnv 0x008c82a0
// src: XBOX_DEBUG_PDB 0x82c3a6b0
// pdb: DetectionTaskData::DetectionTaskData | AITaskManager.obj | debug, object-file gap fill, medium
// pdb params: apPool
DetectionTaskData_View3::DetectionTaskData_View3(int a) : MobileObjectTaskletData_View2(a)
{
    f38 = 0.0f;
    f3c = 0;
}
}  // namespace fnv_008c82a0

// @fnv 0x008c82e0
// pdb: MobileObjectTaskletData::MobileObjectTaskletData | AITaskManager.obj | debug, upstream name already matches, high
// pdb params: apPool
MobileObjectTaskletData::MobileObjectTaskletData(BSTFreeList<MobileObjectTaskletContext>* apPool)
    : pmoblist(0), msgqueue(apPool), uiHighActorCount(0), iThread(0)
{}


namespace fnv_008c8450 {
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)

// Clears f38 and f3c, then calls QueryPerformanceCounter on g_011dfc04 and g_011dfbe8.
// @fnv 0x008c8450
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
}  // namespace fnv_008c8450

namespace fnv_008c8ae0 {
struct MobileObjectTaskletData_View2 // src: XBOX_DEBUG_PDB 0x82c3a720 (old: FUN_008c82e0)
{
    int pad[14];
    MobileObjectTaskletData_View2(int apPool);
    virtual void Run();
};
struct PackageUpdateTaskData_View3 : MobileObjectTaskletData_View2 // src: XBOX_DEBUG_PDB 0x82c3b410 (old: FUN_008c8ae0)
{
    int f3c;
    int f40;
    PackageUpdateTaskData_View3(int a);
    virtual void Run();
};
// Initializes the two derived-class fields f3c and f40 to zero after constructing the base class.
// @fnv 0x008c8ae0
// src: XBOX_DEBUG_PDB 0x82c3b410
// pdb: PackageUpdateTaskData::PackageUpdateTaskData | AITaskManager.obj | debug, object-file gap fill, medium
// pdb params: apPool
PackageUpdateTaskData_View3::PackageUpdateTaskData_View3(int a) : MobileObjectTaskletData_View2(a)
{
    f3c = 0;
    f40 = 0;
}
}  // namespace fnv_008c8ae0

namespace fnv_008c8b70 {

extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern Actor* g_thePlayer;
void HighProcess_ClearWanderStarted();

// @fnv 0x008c8b70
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
    g_thePlayer->FUN_008c8bb0(0);
    UpdatingDetection.QueryPerformanceCounter(0);
}
}  // namespace fnv_008c8b70

namespace fnv_008c90a0 {
extern ActorTaskManager UpdatingDetection; // src: XBOX_RETAIL_PDB 0x011dfbe8 (old: g_011dfbe8)
extern ActorTaskManager UpdatingMovement; // src: XBOX_RETAIL_PDB 0x011dfc04 (old: g_011dfc04)
extern ActorTaskManager UpdatingActors; // src: XBOX_RETAIL_PDB 0x011dfc38 (old: g_011dfc38)

// Clears f3c and queries the three performance counters with argument 0.
// @fnv 0x008c90a0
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
}  // namespace fnv_008c90a0

namespace fnv_008c9c70 {

struct AITaskQueue // src: XBOX_DEBUG_PDB 0x82c3cc48 (old: GlobalObject_008caab0)
{
    MobileObjectTaskletData* AITaskQueue_Dequeue();
};
extern AITaskQueue TaskQueue; // src: XBOX_RETAIL_PDB 0x83078b20 (old: g_011dfb98)
struct AITaskThread_View // src: XBOX_RETAIL_PDB 0x82661850 (old: FUN_008c9c70_cls)
{
    char pad0[0x30];
    CountingSemaphore start;
    CountingSemaphore finish;
    unsigned char quit;
    char pad1[3];
    int arg;
    void AITaskThread_OnStartup();
    void AITaskThread_OnShutdown();
    unsigned int ThreadProc();
};
// Waits on start, processes tasklet data via TaskQueue until none remain, signals finish, and exits when quit is set.
// @fnv 0x008c9c70
// src: XBOX_RETAIL_PDB 0x82661850
// pdb: AITaskThread::ThreadProc | AITaskManager.obj | retail, vtable slot, high
// pdb locals: ptaskData
unsigned int AITaskThread_View::ThreadProc()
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
            pTaskletData = TaskQueue.AITaskQueue_Dequeue();
            if (pTaskletData)
                pTaskletData->ProcessMessages(arg);
        } while (pTaskletData);
        finish.Signal();
    }
    AITaskThread_OnShutdown();
    return 0;
}
}  // namespace fnv_008c9c70

struct Elem
{
    void SignalAtOffset30();
};
struct AITaskThreadManager_View // src: XBOX_RETAIL_PDB 0x82660e88 (old: FUN_008c9f70_this)
{
    int pad[3];
    int count;
    void AITaskThreadManager_StartThreads();
};
// Iterates over count elements and calls SignalAtOffset30 on each one.
// @fnv 0x008c9f70
// src: XBOX_RETAIL_PDB 0x82660e88
// pdb: AITaskThreadManager::StartThreads | AITaskManager.obj | debug, object-file gap fill, medium
// pdb locals: ithreadIdx
void AITaskThreadManager_View::AITaskThreadManager_StartThreads()
{
    for (int i = 0; i < count; i++)
        ((Elem**)this)[i]->SignalAtOffset30();
}

struct FUN_008c7490_this;
void __fastcall AITaskThread_WaitForCompletion(FUN_008c7490_this*);
struct AITaskThreadManager_View2 // src: XBOX_RETAIL_PDB 0x82660f70 (old: FUN_008c9fd0_this)
{
    int pad[3];
    int count;
    void AITaskThreadManager_WaitForThreads();
};
// Calls FUN_008c7490 on each of the count pointers stored in the array starting at this.
// @fnv 0x008c9fd0
// src: XBOX_PDB 0x008c9fd0
// pdb: AITaskThreadManager::WaitForThreads | AITaskManager.obj | retail, upstream name already matches, high
// pdb locals: ithreadIdx
void AITaskThreadManager_View2::AITaskThreadManager_WaitForThreads()
{
    for (int i = 0; i < count; i++)
        AITaskThread_WaitForCompletion(((FUN_008c7490_this**)this)[i]);
}

struct S008ca010
{
    virtual void f0();
    virtual void f1(int);
};
struct H008ca010
{
    char pad[0x1C];
    S008ca010 inner;
    void ForwardToInner(int);
};
// Calls f1 on the inner object, passing the given int through.
// @fnv 0x008ca010
// pdb: MobileObjectTaskletData::SendMessageTo | AITaskManager.obj | debug, object-file run extension, low
// pdb params: aMessage
void H008ca010::ForwardToInner(int aiValue)
{
    inner.f1(aiValue);
}


// If apMob is a valid mobile object with v100 set, resets the actor's v2f8 to 0 when byte 0xbc is nonzero and increments m_unk38.
// @fnv 0x008c8a70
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
    void BSTStaticFreeList_Constructor();
};

// ActorTaskManager.h lacks the constructor at 0x008c9330.
// Retain this lifetime view until that constructor can be declared there.
struct AITaskManager // src: XBOX_DEBUG_PDB 0x82c3c108 (old: FUN_008c9330)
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

// Constructs the object, initializing m0 through m5 with a pointer to m6, calling m6.BSTStaticFreeList_Constructor(), and setting m_flag to 0.
// @fnv 0x008c9330
// src: XBOX_DEBUG_PDB 0x82c3c108
// pdb: AITaskManager::AITaskManager | AITaskManager.obj | debug, object-file gap fill, medium
AITaskManager::AITaskManager() : m0(&m6), m1(&m6), m2(&m6), m3(&m6), m4(&m6), m5(&m6)
{
    m6.BSTStaticFreeList_Constructor();
    m_flag = 0;
}

namespace fnv_0077a480 {

extern GameTimerRecord g_timeGlobal;





void __cdecl QuestUpdateManager_AddQuestNamesTail(char*);

extern int uiMessageDelayTime; // src: XBOX_RETAIL_PDB 0x830722d4 (old: DAT_011d96ac)
extern int _pme;
extern ActorTaskManager g_011d96cc;
extern PlayerCharacter* _g_thePlayer;

struct Task
{
    void* quest;
    int state;
    unsigned char padding[0x31c];
};

// @fnv 0x0077a480
// src: XBOX_PDB 0x0077a480
// pdb: HUDMainMenu::ShowQuestName | HUDMainMenu.obj | retail, upstream name already matches, high
// pdb params: apQuest
// pdb locals: questName
void __cdecl HUDMainMenu_ShowQuestName(TESQuest* apQuest)
{
    g_011d96cc.QueryPerformanceCounter(0);

    if (apQuest == 0 || _pme == 0)
        return;

    uiMessageDelayTime = g_timeGlobal.GetTime();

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

    g_011d96cc.WaitForTasksDuringRendering();
}
}  // namespace fnv_0077a480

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
    Completion* FUN_006815c0(int first, int second);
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
    context.FUN_006815c0(0, 0)->hkStackMemory_initMemory();
}

// Stand-in for the game's PlayerCharacter.  The unit file only
// forward-declares it (as PC7d), so a separate class is needed to
// reach the IsSleepingOrResting() member.


// Advances the task counter and, depending on the mob's state, calls Unk_D2, FUN_009bec10 or FUN_009ae580 with 0.0f.
// @fnv 0x008c9220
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
    void MobileObjectTaskletData_SendEndMessage();
    void MobileObjectTaskletData_RunToCompletion(int);
};
struct BoolSettingView
{
    bool* Bool();
};
struct IntSettingView
{
    int* Int();
};
extern bool bFirstTime, DAT_011f1220; // src: XBOX_RETAIL_PDB 0x8302a8db (confidence: medium) (old: DAT_011a34e7)
extern BoolSettingView bUseThreadedAI, bRunDetectionDuringRendering, bRunActorMovementDuringRendering; // src: XBOX_RETAIL_PDB 0x8302a848 (old: DAT_011dfb68)
extern IntSettingView iNumHWThreads_View, iActivatePickLength; // src: XBOX_RETAIL_PDB 0x82ffa730 (old: DAT_011c3ea4)
struct ThreadManagerView
{
    void AITaskThreadManager_AddThread(unsigned);
    void AITaskThreadManager_StartThreads();
    void AITaskThreadManager_WaitForThreads();
};
extern ThreadManagerView ThreadManager_View; // src: XBOX_RETAIL_PDB 0x83078bb0 (old: DAT_011dfc24)
struct QueueManagerView
{
    void PushItem(WorkQueue*);
};
extern QueueManagerView TaskQueue_View; // src: XBOX_RETAIL_PDB 0x83078b20 (old: DAT_011dfb98)
struct ActorListView
{
    unsigned ProcessArray_GetProcessLevelTail();
    Actor* ProcessArray_GetItem();
};
struct ActorManagerView
{
    ActorListView* FOHUDEffectManager_GetPacker(int);
};
extern ActorManagerView ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)
void __cdecl FUN_007034c0(int);
void __cdecl Interface_RefreshActivateREFR();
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
// src: XBOX_PDB 0x008c94e0
// pdb: AITaskManager::UpdateTasks | AITaskManager.obj | retail, upstream name already matches, high
// pdb locals: uiItems, i
void TaskOwnerTarget::AITaskManager_UpdateTasks()
{
    unsigned count, uiActorCount;

    if (bFirstTime)
    {
        if (*bUseThreadedAI.Bool())
        {
            ThreadManager_View.AITaskThreadManager_AddThread(1);
            ThreadManager_View.AITaskThreadManager_AddThread(3);
            ThreadManager_View.AITaskThreadManager_AddThread(5);
        }
        bFirstTime = false;
    }
    if (DAT_011f1220 && ReferenceProcessLists.FOHUDEffectManager_GetPacker(0)->ProcessArray_GetProcessLevelTail() > 0)
    {
        uiActorCount = ReferenceProcessLists.FOHUDEffectManager_GetPacker(0)->ProcessArray_GetProcessLevelTail();
        if (!*bRunDetectionDuringRendering.Bool())
        {
            CountTask a;
            first.ForwardToInner((a.MobileObjectMessage_MobileObjectMessage(uiActorCount), a));
        }
        {
            CountTask b;
            third.ForwardToInner((b.MobileObjectMessage_MobileObjectMessage(uiActorCount), b));
        }
        if (*iNumHWThreads_View.Int() == 1)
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
                first.ForwardToInner((g.MobileObjectMessage_MobileObjectMessage_008c9a50(ReferenceProcessLists.FOHUDEffectManager_GetPacker(count)->ProcessArray_GetItem()), g));
            }
            {
                ActorTask h;
                third.ForwardToInner((h.MobileObjectMessage_MobileObjectMessage_008c9a50(ReferenceProcessLists.FOHUDEffectManager_GetPacker(count)->ProcessArray_GetItem()), h));
            }
            if (*iNumHWThreads_View.Int() == 1)
            {
                {
                    ActorTask j;
                    fourth.ForwardToInner((j.MobileObjectMessage_MobileObjectMessage_008c9a50(ReferenceProcessLists.FOHUDEffectManager_GetPacker(count)->ProcessArray_GetItem()), j));
                }
                {
                    ActorTask k;
                    second.ForwardToInner((k.MobileObjectMessage_MobileObjectMessage_008c9a50(ReferenceProcessLists.FOHUDEffectManager_GetPacker(count)->ProcessArray_GetItem()), k));
                }
            }
            {
                ActorTask l;
                fifth.ForwardToInner((l.MobileObjectMessage_MobileObjectMessage_008c9a50(ReferenceProcessLists.FOHUDEffectManager_GetPacker(count)->ProcessArray_GetItem()), l));
            }
            if (!*bRunActorMovementDuringRendering.Bool())
            {
                ActorTask m;
                sixth.ForwardToInner((m.MobileObjectMessage_MobileObjectMessage_008c9a50(ReferenceProcessLists.FOHUDEffectManager_GetPacker(count)->ProcessArray_GetItem()), m));
            }
            ++count;
        } while (count < ReferenceProcessLists.FOHUDEffectManager_GetPacker(0)->ProcessArray_GetProcessLevelTail());
        if (!*bRunDetectionDuringRendering.Bool())
            first.MobileObjectTaskletData_SendEndMessage();
        third.MobileObjectTaskletData_SendEndMessage();
        if (*iNumHWThreads_View.Int() == 1)
        {
            second.MobileObjectTaskletData_SendEndMessage();
            fourth.MobileObjectTaskletData_SendEndMessage();
        }
        fifth.MobileObjectTaskletData_SendEndMessage();
        if (!*bRunActorMovementDuringRendering.Bool())
            sixth.MobileObjectTaskletData_SendEndMessage();
        if (*bUseThreadedAI.Bool())
        {
            if (*iNumHWThreads_View.Int() == 1)
                TaskQueue_View.PushItem(&fourth);
            TaskQueue_View.PushItem(&third);
            TaskQueue_View.PushItem(&fifth);
            if (!*bRunDetectionDuringRendering.Bool())
                TaskQueue_View.PushItem(&first);
            if (!*bRunActorMovementDuringRendering.Bool())
            {
                TaskQueue_View.PushItem(&sixth);
                TaskQueue_View.PushItem(&second);
            }
            ThreadManager_View.AITaskThreadManager_StartThreads();
            ThreadManager_View.AITaskThreadManager_WaitForThreads();
        }
        else
        {
            if (!*bRunDetectionDuringRendering.Bool())
                first.MobileObjectTaskletData_RunToCompletion(0);
            third.MobileObjectTaskletData_RunToCompletion(0);
            fifth.MobileObjectTaskletData_RunToCompletion(0);
            if (*iNumHWThreads_View.Int() == 1)
            {
                second.MobileObjectTaskletData_RunToCompletion(0);
                fourth.MobileObjectTaskletData_RunToCompletion(0);
            }
            if (!*bRunActorMovementDuringRendering.Bool())
                sixth.MobileObjectTaskletData_RunToCompletion(0);
        }
    }
    if (*iNumHWThreads_View.Int() == 1)
    {
        FUN_007034c0(*iActivatePickLength.Int());
        Interface_RefreshActivateREFR();
    }
}

namespace fnv_008c84c0 {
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
    float FUN_007014e0(int a);
};

class S4
{
  public:
    void ProcessLists_InsertActorCloseToPlayer(ActorProjectileMethods* a);
};

extern ActorProjectileMethods* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern S3* pFaderManager; // src: XBOX_RETAIL_PDB 0x83071688 (old: DAT_011d8804)
// 0x011de45c holds the TESSaveLoadGame singleton; its GetLoading() is 0x0047c850 (xor al, al; ret: folded return false).
extern TESSaveLoadGame* pSaveLoadGameOLD; // src: XBOX_RETAIL_PDB 0x8307772c (old: DAT_011de45c)
extern TG appTimer; // src: XBOX_RETAIL_PDB 0x830910a8 (old: DAT_011f6394)
extern FS DAT_011ccf94;
extern FS DAT_011d13c8;
extern S4 ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)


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
// pdb: DetectionTaskData::HandleMobMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: apMob
// pdb locals: ftime, pmob, pdetectact, fdistancefromplayer, bcombat, b360LineofSight, ereaction, blinesight, battack, iplayerdetect
void Owner::UpdateProjectile(ActorProjectileMethods* apMob)
{
    float v6 = (double)m30 * appTimer.GetTime();
    v6 = BSMIN(v6, 5.0f);
    v6 = _RandomFloat(0.0f, v6);
    ActorProjectileMethods* p = NULL;
    if (apMob && static_cast<MobileObject*>(apMob)->IsActor())
    {
        p = apMob;
        ActorProjectileMethods* aQ = p;
        if (aQ->bProcessMe && !aQ->GetProjectileBase()->m30.a20())
        {
            float v3 = aQ->TESObjectREFR_GetDistanceFromReference(crt_pPlayer, 0, 0);
            if (aQ != crt_pPlayer && !pSaveLoadGameOLD->GetLoading())
            {
                if (reinterpret_cast<float (__thiscall*)(ActorProjectileMethods*)>((*reinterpret_cast<void***>(p))[0xad])(p) < 0.0 && !aQ->Actor_IsUnConscious() && !reinterpret_cast<unsigned char (__thiscall*)(ActorProjectileMethods*, int)>((*reinterpret_cast<void***>(p))[0x8b])(p, 0))
                {
                    if (pFaderManager->FUN_007014e0(1) <= 0.0)
                    {
                        reinterpret_cast<void (__thiscall*)(ActorProjectileMethods*, float)>((*reinterpret_cast<void***>(p))[0xac])(p, v6);
                        if (static_cast<const MobileObject*>(aQ)->BSShaderNoLightingProperty_GetBaseTexture()->CanUsePlayerAction(aQ))
                        {
                            unsigned char v16 = 0;
                            unsigned char v1e2 = p->Actor_IsInCombat();
                            unsigned char v1d = 0;
                            int aV14 = crt_pPlayer->Actor_GetDetectionLevelAgainstActor(1, p, &v16, v1e2, 0, 0, &v1d);
                            unsigned char v15 = 0;
                            int v1c2 = 0;
                            if (p->IsHostileToActor(crt_pPlayer, 0, &v1c2, false) || p->Actor_IsInCombatWithActor(crt_pPlayer))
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
                                if (v3 < *DAT_011ccf94.Float())
                                    ReferenceProcessLists.ProcessLists_InsertActorCloseToPlayer(aQ);
                            }
                            if ((double)aV14 >= *DAT_011d13c8.Float())
                            {
                                crt_pPlayer->PlayerCharacter_InsertPerceivedActor(p, v15, 0);
                            }
                            else if (v1d || v16)
                            {
                                crt_pPlayer->PlayerCharacter_InsertPerceivedActor(p, v15, 1);
                            }
                            else
                            {
                                crt_pPlayer->PlayerCharacter_RemovePerceivedActor(p);
                            }
                        }
                    }
                }
                else
                {
                    if (reinterpret_cast<float (__thiscall*)(ActorProjectileMethods*)>((*reinterpret_cast<void***>(p))[0xad])(p) < 0.0)
                        crt_pPlayer->PlayerCharacter_RemovePerceivedActor(p);
                    p->Unk_AE();
                }
            }
        }
        m3c++;
    }
}
}  // namespace fnv_008c84c0

namespace fnv_008c8be0 {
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
    void PackageUpdateTaskData_HandleMobMessage(MobileObject* apMob);
};
// @fnv 0x008c8be0
// src: XBOX_RETAIL_PDB 0x82662f18
// pdb: PackageUpdateTaskData::HandleMobMessage | AITaskManager.obj | retail, vtable slot, high
// pdb params: apMob
// pdb locals: pmob, pact, updatefollower, pfollow, plist, pHead, pTempList, ptemp, ptarget
void UpdateManager::PackageUpdateTaskData_HandleMobMessage(MobileObject* apMob)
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
        static_cast<const MobileObject*>(current)->BSShaderNoLightingProperty_GetBaseTexture() && !current->MobileObject_GetProcessLevel())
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
        if (current->MobileObject_GetProcessLevel())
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
}  // namespace fnv_008c8be0

namespace fnv_008ca070 {
struct IntSetting
{
    int* Setting_Int();
};
struct BoolSetting
{
    unsigned char* Setting_Bool();
};
struct Values
{
    unsigned ProcessArray_GetProcessLevelTail();
    void* ProcessArray_GetItem();
};
struct Container
{
    Values* FOHUDEffectManager_GetPacker(unsigned);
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
extern IntSetting iNumHWThreads_View; // src: XBOX_RETAIL_PDB 0x82ffa730 (old: DAT_011c3ea4)
extern BoolSetting bRunDetectionDuringRendering, bRunActorMovementDuringRendering, bUseThreadedAI; // src: XBOX_RETAIL_PDB 0x8302a830 (old: DAT_011dfc70)
extern unsigned char DAT_011f1220;
extern Container ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)
extern Store TaskQueue_View; // src: XBOX_RETAIL_PDB 0x83078b20 (old: DAT_011dfb98)
extern Mode ThreadManager_View; // src: XBOX_RETAIL_PDB 0x83078bb0 (old: DAT_011dfc24)
struct Obj
{
    void AITaskManager_StartTasksDuringRendering();
    void ForwardToInner(Temp*);
    void MobileObjectTaskletData_SendEndMessage();
    void MobileObjectTaskletData_RunToCompletion(int);
};
// @fnv 0x008ca070
// src: COMMUNITY 0x008ca070
// pdb: AITaskManager::StartTasksDuringRendering | AITaskManager.obj | retail, upstream name already matches, high
// pdb locals: uiItems, i
void Obj::AITaskManager_StartTasksDuringRendering()
{
    if (*iNumHWThreads_View.Setting_Int() == 1)
    {
        if (!*bRunDetectionDuringRendering.Setting_Bool() && !*bRunActorMovementDuringRendering.Setting_Bool())
            return;
        if (DAT_011f1220)
        {
            unsigned aVal = ReferenceProcessLists.FOHUDEffectManager_GetPacker(0)->ProcessArray_GetProcessLevelTail();
            if (aVal > 0)
            {
                unsigned b_2 = ReferenceProcessLists.FOHUDEffectManager_GetPacker(0)->ProcessArray_GetProcessLevelTail();
                unsigned i;
                if (*bRunDetectionDuringRendering.Setting_Bool())
                {
                    Temp t2;
                    t2.MobileObjectMessage_MobileObjectMessage(b_2);
                    ForwardToInner(&t2);
                }
                if (*bRunActorMovementDuringRendering.Setting_Bool())
                {
                    Temp u9;
                    u9.MobileObjectMessage_MobileObjectMessage(b_2);
                    ((Obj*)((char*)this + 0x138))->ForwardToInner(&u9);
                }
                for (i = 0; i < b_2; ++i)
                {
                    if (*bRunDetectionDuringRendering.Setting_Bool())
                    {
                        Temp v5;
                        v5.MobileObjectMessage_MobileObjectMessage_008c9a50(ReferenceProcessLists.FOHUDEffectManager_GetPacker(i)->ProcessArray_GetItem());
                        ForwardToInner(&v5);
                    }
                    if (*bRunActorMovementDuringRendering.Setting_Bool())
                    {
                        Temp w2;
                        w2.MobileObjectMessage_MobileObjectMessage_008c9a50(ReferenceProcessLists.FOHUDEffectManager_GetPacker(i)->ProcessArray_GetItem());
                        ((Obj*)((char*)this + 0x138))->ForwardToInner(&w2);
                    }
                }
                if (*bRunDetectionDuringRendering.Setting_Bool())
                    MobileObjectTaskletData_SendEndMessage();
                if (*bRunActorMovementDuringRendering.Setting_Bool())
                    ((Obj*)((char*)this + 0x138))->MobileObjectTaskletData_SendEndMessage();
                if (*bUseThreadedAI.Setting_Bool())
                {
                    if (*bRunDetectionDuringRendering.Setting_Bool())
                        TaskQueue_View.PushItem(this);
                    if (*bRunActorMovementDuringRendering.Setting_Bool())
                        TaskQueue_View.PushItem((char*)this + 0x138);
                    ThreadManager_View.CallAt(2);
                    *((bool*)this + 0x10180) = true;
                }
                else
                {
                    if (*bRunDetectionDuringRendering.Setting_Bool())
                        MobileObjectTaskletData_RunToCompletion(0);
                    if (*bRunActorMovementDuringRendering.Setting_Bool())
                        ((Obj*)((char*)this + 0x138))->MobileObjectTaskletData_RunToCompletion(0);
                }
            }
        }
    }
}
}  // namespace fnv_008ca070

namespace fnv_008c9d70 {
struct CFilter_View2 // src: XBOX_DEBUG_PDB 0x825c54f0 (old: FUN_008c71b0)
{
    int a;
    CFilter_View2(int i);
    CFilter_View2(const CFilter_View2&);
};
struct MemQ;
struct FacQ
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Create(MemQ* p, const char* pName, CFilter_View2 k);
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
    void ExtraPatrolRefData_SetPatrolRefData(HeapQ* p);
    void FUN_00984f60(HeapQ* p);
    BufQ* FUN_006815c0();
};
struct GQ
{
    void CreateThreadSafeFiles();
};
extern GQ* pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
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
    hkMemorySystem_getInstance()->Create(&kMem, "AITaskThread", CFilter_View2(1));
    hkBaseSystem_initThread(&kMem);
    kMem.ExtraPatrolRefData_SetPatrolRefData(kMem.TESMain_GetThread());
    kMem.FUN_00984f60(kMem.TESMain_GetThread());
    unk74 = kMem.TESMain_GetThread()->Alloc(0x16800);
    kMem.FUN_006815c0()->hkStackMemory_initMemory(unk74, 0x16800);
    pDataHandler->CreateThreadSafeFiles();
}
}  // namespace fnv_008c9d70

struct Obj_008c9cf0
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
// src: XBOX_PDB 0x008c9cf0
// pdb: AITaskQueue::Dequeue | AITaskManager.obj | debug, upstream name already matches, high
// pdb locals: preturn
int Obj_008c9cf0::AITaskQueue_Dequeue()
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


