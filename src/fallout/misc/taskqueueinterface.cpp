#include "../../../include/SettingT.h"
#include "../../../include/BSPackedTask.h"
#include "../../../include/InterfaceManager.h"
// fallout/misc/taskqueueinterface.cpp: TaskQueueInterface, Holder, Host, TaskQueueProxy and more (69 functions)

#include <stddef.h>
#include "../../../include/SETTING_VALUE.h"
#include "../../../include/ActorCombatGroup.h"
#include "../../../include/TESWaterSystem.h"
#include "../../../include/BaseProcess.h"
#include "../../../include/HighProcess.h"
#include "../../../include/Creature.h"
#include "../../../include/MagicHitEffect.h"
#include "../../../include/Actor.h"
#include "../../../include/Character.h"
#include "../../../include/ExtraDataList.h"
#include "../../../include/PlayerCharacter.h"
#include "../../../include/TESObjectWEAP.h"
#include "../../../include/NiAdditionalGeometryData.h"
#include "../../../include/NiUpdateData.h"
#include "../../../include/BSFadeNode.h"
#include "../../../include/TESSound.h"
#include "../../../include/BSSimpleList.h"
#include "../../../include/ActiveEffect.h"
#include "../../../include/BGSOpenCloseForm.h"
#include "../../../include/DetailedActorPathHandler.h"
#include "../../../include/Script.h"
#include "../../../include/TES.h"
#include "../../../include/TESWaterListener.h"
#include "../../../include/bhkCharacterController.h"
#include "../../../include/bhkWorld.h"
#include "../../../include/NavMeshObstacleManager.h"
#include "../../../include/BSScrapArray.h"
#include "../../../include/BSSimpleArray.h"
#include "../../../include/DFALL.h"
#include "../../../include/NiTMapBase.h"

#define FNV_JOIN_IMPL(a, b) a##b
#define FNV_JOIN(a, b) FNV_JOIN_IMPL(a, b)
#define FNV_STATIC_ASSERT(condition) typedef char FNV_JOIN(fnv_static_assert_, __LINE__)[(condition) ? 1 : -1]

class TESObjectCELL;
class TESQuest;
#include "../../../include/NiTMapItem.h"

// Remaining unit-specific declarations from taskqueueinterface_decls.h.
class BSPackedTask;
class BooleanFloatQuery;
class DismemberLimbTaskData;
class Date;
class bhkWorld;
class bhkCharacterController;
class CombatThreatRecord;
class ParentSpaceNode;
class SandboxProcedureData;
class TaskQueueParallelWork;
class TaskQueueParallelManager;
#define TASK_PROCESS(actor) ((actor)->MobileObject::BSShaderNoLightingProperty_GetBaseTexture())
class BooleanFloatQuery
{
  public:
    Actor* m_pkAttacker;
    char layoutPadding04_pad4[4];
    void* m_pSourceReference;
    int m_uiHitLocation;
    int m_uiHitFlags;
    float afDamageAmount;
    void DecRefCount();  // @ref 0x0087cea0 DecRefCount@BooleanFloatQuery
    float m_fArmorDamage;
    float m_fHealthDamage;
    float m_fLimbDamage;
    float m_fFatigueDamage;
    float m_fSneakAttackMultiplier;
    float m_fCriticalHitMultiplier;
    void* pWeapon;
    float m_fWeaponDamage;
    char m_vOffset1[12];
    char m_vOffset2[12];
    void* m_pHitDataObjectAtOffset50;
    void* m_pHitDataObjectAtOffset54;
    unsigned int uiFlags;
    float m_fHitValueAtOffset5C;
    int BackgroundTask;
};
class DismemberLimbTaskData
{
  public:
    unsigned int uiLimb;
    int iDismembermentOption;
    Actor* pActor;
};
// pdb: class BipedAnim, size 0x2b4 (here 0x1), 6 members
class BipedAnim
{
  public:
    static void SetNodeTranslation(NiAVObject*);                   // @ref 0x004ab0c0 SetNodeTranslation@BipedAnim
    static void SetNodeTranslation(NiAVObject*, const NiPoint3&);  // @ref 0x00b553d0 SetNodeTranslation@BipedAnim
    void AttachFaceGenNode();                                      // @ref 0x00571b50 AttachFaceGenNode@BipedAnim
};
FNV_STATIC_ASSERT(sizeof(NiUpdateData) == 12);
void Script_SetPosBase(TESObjectREFR*, unsigned char, float);  // @ref 0x005c0740 FUN_005c0740
void Script_SetAngleBase(TESObjectREFR*, unsigned char, float);  // @ref 0x005c0b10 FUN_005c0b10
void Script_SetRigidBodyMassBase(TESObjectREFR*, float);                 // @ref 0x005d3c20 FUN_005d3c20
void Script_DamageObjectBase(TESObjectREFR*, float);                 // @ref 0x005d4c20 FUN_005d4c20
void TESObjectCELL_UpdateParticlesOnly(NiAVObject*);                       // @ref 0x005526f0 UpdateSceneGraph
void TESObjectCELL_UpdateMorphControllersOnly(NiAVObject*);             // @ref 0x00552790 TESObjectCELL_UpdateMorphControllersOnly
void Actor_RemovePickedUpObjectFromWorld(TESObjectREFR*, bool);                  // @ref 0x00892460 FUN_00892460
void bhkWorld_Activate(NiAVObject*, bool, bool, int);          // @ref 0x00c6a270 FUN_00c6a270
void _bhkWorld_AdjustForceAddCount(NiAVObject*, bool, bool, bool);         // @ref 0x00c69fc0 FUN_00c69fc0
void* GetObjectFromNode(NiAVObject*, bool, int);  // @ref 0x00c69ee0 GetObjectFromNode
void* hkVector4_getZero();  // @ref 0x00458b20 FUN_00458b20
class TaskQueueParallelWork
{
  public:
    void(__cdecl* pCallback)(unsigned int, void*);
    void* pData;
    unsigned int ItemUpdateArray;
    unsigned int uiNext;
    void Construct(void(__cdecl*)(unsigned int, void*), void*, unsigned int);  // @ref 0x0087cf10 Construct
};
class TaskQueueParallelManager
{
  public:
    void BSParallelTaskManager_RunTask_1(TaskQueueParallelWork*);  // @ref 0x00c44c90 FUN_00c44c90
};
class BSSimpleArray_SandBoxChoiceListItem_1024_
{
  public:
    void Clear(bool);  // @ref 0x008454f0 Clear@BSSimpleArray_SandBoxChoiceListItem_1024_
};
class INISettingCollection;
using ::SettingT;                                                              // @ref 0x00408d60 Bool@?$SettingT
void CellUpdateParallelArrayTaskFunc(unsigned int, void*);                // @ref 0x0087cf50 CellUpdateParallelArrayTaskFunc
void BSParallelTask_UpdateHavokSync(unsigned int, void*);                         // @ref 0x0087cfb0 FUN_0087cfb0
void CreateDeferredCellNodeArray(BSScrapArray<NiPointer<NiAVObject>, 1024>*);  // @ref 0x0087d030 FUN_0087d030
NiTMapBase<DFALL<NiTMapItem<unsigned int, CombatThreatRecord*> >, unsigned int, CombatThreatRecord*>*
ActiveEffect_SetHitEffects();                                            // @ref 0x0087ce70 FUN_0087ce70
extern BSSimpleArray<ParentSpaceNode, 1024> DeferredActorHavokSyncArray;  // @ref 0x011df244 DeferredActorHavokSyncArray
extern BSSimpleArray<ParentSpaceNode, 1024> DAT_011df1c4;  // @ref 0x011df1c4 DAT_011df1c4
extern SettingT<INISettingCollection> bTaskletCellTransformsUpdate;        // @ref 0x011df1b8 bTaskletCellTransformsUpdate
extern TaskQueueParallelManager* DAT_01202df4;             // @ref 0x01202df4 DAT_01202df4
extern TES* g_TES;
extern PlayerCharacter* g_thePlayer;
int Warning(const char*, ...);
void operator delete(void*);
extern bool DAT_011a31f4;
extern "C" __declspec(dllimport) void __stdcall DebugBreak();



class QuestStage
{
  public:
    unsigned char GetIndex();
};

InterfaceManager* InterfaceManager_GetSingleton();
#include "../../../include/CountingSemaphore.h"
#include "../../../include/GO.h"

// Names of nested/template specializations use the canonical generator identifier mapping.
#ifndef FNV_BSPACKEDTASK_H
#define FNV_BSPACKEDTASK_H
class BSPackedTask;
union BSPackedTask__PackedTaskVariantData;
#pragma pack(push, 4)

#pragma pack(pop)
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 169
FNV_STATIC_ASSERT(sizeof(BSPackedTask__PackedTaskVariantData) == 4);
#endif
#line 170
FNV_STATIC_ASSERT(offsetof(BSPackedTask__PackedTaskVariantData, bData) == 0);
FNV_STATIC_ASSERT(offsetof(BSPackedTask__PackedTaskVariantData, pcDataA) == 0);
FNV_STATIC_ASSERT(offsetof(BSPackedTask__PackedTaskVariantData, psDataA) == 0);
FNV_STATIC_ASSERT(offsetof(BSPackedTask__PackedTaskVariantData, iData) == 0);
FNV_STATIC_ASSERT(offsetof(BSPackedTask__PackedTaskVariantData, fData) == 0);
FNV_STATIC_ASSERT(offsetof(BSPackedTask__PackedTaskVariantData, pData) == 0);
#pragma pack(push, 4)

#pragma pack(pop)
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 179
FNV_STATIC_ASSERT(sizeof(BSPackedTask) == 32);
#endif
#line 180
FNV_STATIC_ASSERT(offsetof(BSPackedTask, m_akPackedTaskVariantData) == 0);
#endif

// Names of nested/template specializations use the canonical generator identifier mapping.
#ifndef FNV_BSPACKEDTASKQUEUE_H
#define FNV_BSPACKEDTASKQUEUE_H
class BSPackedTask;
class PackedTaskQueueProcessor;
class BSScrapHeapQueueElem_BSPackedTask_;
class BSTCommonMessageQueue_BSPackedTask_;
class BSTCommonScrapHeapMessageQueue_BSPackedTask_;
class BSTMessageQueue_BSPackedTask_;
class ScrapHeapBuffer;
#pragma pack(push, 4)
class BSTMessageQueue_BSPackedTask_
{
  public:
    void** m_ppVirtualMethodTable;  // +0x0, 4 bytes
    // BSTMessageQueue<BSPackedTask>
    // const BSTMessageQueue<BSPackedTask>& __cdecl BSTMessageQueue<BSPackedTask>::*(const BSTMessageQueue<BSPackedTask>&)
    // void __cdecl BSTMessageQueue<BSPackedTask>::*()
};
#pragma pack(pop)
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 203
FNV_STATIC_ASSERT(sizeof(BSTMessageQueue_BSPackedTask_) == 4);
#endif
#line 204
FNV_STATIC_ASSERT(offsetof(BSTMessageQueue_BSPackedTask_, m_ppVirtualMethodTable) == 0);
#pragma pack(push, 4)
class BSTCommonMessageQueue_BSPackedTask_ : public BSTMessageQueue_BSPackedTask_
{
  public:
    // base BSTMessageQueue<BSPackedTask> at +0x0, size 4
    unsigned int m_uiLockState;  // +0x4, 4 bytes
    // BSTCommonMessageQueue<BSPackedTask>
    // void __cdecl BSTCommonMessageQueue<BSPackedTask>::*()
    // bool __cdecl BSTCommonMessageQueue<BSPackedTask>::*(const BSPackedTask&)
    // bool __cdecl BSTCommonMessageQueue<BSPackedTask>::*(const BSPackedTask&)
    // bool __cdecl BSTCommonMessageQueue<BSPackedTask>::*(BSPackedTask&)
    // bool __cdecl BSTCommonMessageQueue<BSPackedTask>::*(BSPackedTask&)
    // const BSTCommonMessageQueue<BSPackedTask>& __cdecl BSTCommonMessageQueue<BSPackedTask>::*(const BSTCommonMessageQueue<BSPackedTask>&)
    // void __cdecl BSTCommonMessageQueue<BSPackedTask>::*()
};
#pragma pack(pop)
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 221
FNV_STATIC_ASSERT(sizeof(BSTCommonMessageQueue_BSPackedTask_) == 8);
#endif
#line 222
FNV_STATIC_ASSERT(offsetof(BSTCommonMessageQueue_BSPackedTask_, m_uiLockState) == 4);
#pragma pack(push, 4)
class BSTCommonScrapHeapMessageQueue_BSPackedTask_ : public BSTCommonMessageQueue_BSPackedTask_
{
  public:
    // base BSTCommonMessageQueue<BSPackedTask> at +0x0, size 8
    ScrapHeapBuffer* m_pAllocator;                      // +0x8, 4 bytes
    BSScrapHeapQueueElem_BSPackedTask_* pHead;          // +0xC, 4 bytes
    BSScrapHeapQueueElem_BSPackedTask_** m_ppTailLink;  // +0x10, 4 bytes
    // BSTCommonScrapHeapMessageQueue<BSPackedTask>
    // void __cdecl BSTCommonScrapHeapMessageQueue<BSPackedTask>::*()
    // void __cdecl BSTCommonScrapHeapMessageQueue<BSPackedTask>::*(ScrapHeapBuffer*)
    // bool __cdecl BSTCommonScrapHeapMessageQueue<BSPackedTask>::*()
    // const BSTCommonScrapHeapMessageQueue<BSPackedTask>& __cdecl BSTCommonScrapHeapMessageQueue<BSPackedTask>::*(const BSTCommonScrapHeapMessageQueue<BSPackedTask>&)
    // bool __cdecl BSTCommonScrapHeapMessageQueue<BSPackedTask>::*(const BSPackedTask&)
    // bool __cdecl BSTCommonScrapHeapMessageQueue<BSPackedTask>::*(BSPackedTask&)
    // void __cdecl BSTCommonScrapHeapMessageQueue<BSPackedTask>::*()
};
#pragma pack(pop)
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 241
FNV_STATIC_ASSERT(sizeof(BSTCommonScrapHeapMessageQueue_BSPackedTask_) == 20);
#endif
#line 242
FNV_STATIC_ASSERT(offsetof(BSTCommonScrapHeapMessageQueue_BSPackedTask_, m_pAllocator) == 8);
FNV_STATIC_ASSERT(offsetof(BSTCommonScrapHeapMessageQueue_BSPackedTask_, pHead) == 12);
FNV_STATIC_ASSERT(offsetof(BSTCommonScrapHeapMessageQueue_BSPackedTask_, m_ppTailLink) == 16);
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 245
FNV_STATIC_ASSERT(sizeof(CountingSemaphore) == 12);
#endif
#line 246
FNV_STATIC_ASSERT(offsetof(CountingSemaphore, iCount) == 0);
FNV_STATIC_ASSERT(offsetof(CountingSemaphore, hSemaphore) == 4);
FNV_STATIC_ASSERT(offsetof(CountingSemaphore, m_iMaximumCount) == 8);
#pragma pack(push, 4)
class PackedTaskQueueProcessor
{
  public:
    BSTCommonScrapHeapMessageQueue_BSPackedTask_ Queue;             // +0x0, 20 bytes
    CountingSemaphore m_kQueuedTaskSemaphore;                       // +0x14, 12 bytes
    void(__cdecl* m_pTaskCompletionCallback)(const BSPackedTask&);  // +0x20, 4 bytes
    bool m_bIsProcessing;                                           // +0x24, 1 bytes
    unsigned char layoutPadding25[3];
    void Process();
    bool CallVirtualMethod1(const BSPackedTask&);
    // PackedTaskQueueProcessor
    // void __cdecl PackedTaskQueueProcessor::*()
    // void __cdecl PackedTaskQueueProcessor::*()
    // void __cdecl PackedTaskQueueProcessor::*()
    // bool __cdecl PackedTaskQueueProcessor::*(const BSPackedTask&)
    // bool __cdecl PackedTaskQueueProcessor::*()
    // bool __cdecl PackedTaskQueueProcessor::*()
    // bool __cdecl PackedTaskQueueProcessor::*()
    // void __cdecl PackedTaskQueueProcessor::*()
    // const PackedTaskQueueProcessor& __cdecl PackedTaskQueueProcessor::*(const PackedTaskQueueProcessor&)
    // void* __cdecl PackedTaskQueueProcessor::*(unsigned int)
};
#pragma pack(pop)
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 273
FNV_STATIC_ASSERT(sizeof(PackedTaskQueueProcessor) == 40);
#endif
#line 274
FNV_STATIC_ASSERT(offsetof(PackedTaskQueueProcessor, Queue) == 0);
FNV_STATIC_ASSERT(offsetof(PackedTaskQueueProcessor, m_kQueuedTaskSemaphore) == 20);
FNV_STATIC_ASSERT(offsetof(PackedTaskQueueProcessor, m_pTaskCompletionCallback) == 32);
FNV_STATIC_ASSERT(offsetof(PackedTaskQueueProcessor, m_bIsProcessing) == 36);
#endif

// Names of nested/template specializations use the canonical generator identifier mapping.
#ifndef FNV_TASKQUEUEINTERFACE_H
#define FNV_TASKQUEUEINTERFACE_H
class PackedTaskQueueProcessor;
class TaskQueueInterface;
#pragma pack(push, 4)
// pdb: class TaskQueueInterface, size 0x10, 4 members
class TaskQueueInterface
{
  public:
    PackedTaskQueueProcessor* m_pPrimaryTaskProcessor;    // +0x0, 4 bytes
    PackedTaskQueueProcessor* m_pSecondaryTaskProcessor;  // +0x4, 4 bytes
    PackedTaskQueueProcessor* m_pTaskQueueProcessor;      // +0x8, 4 bytes
    unsigned long m_uiTaskFlags;                          // +0xC, 4 bytes
    void ProcessTaskQueue();
    NiPoint3& QueueActorAnimationTask(NiPoint3& akDest);
    static void CopyStringToBuffer(char* apBuffer, unsigned int auiSize, const char* apSource);
    void QueueActorDisarm(bool abCritical);
    void QueueReferenceStateTask(bool abOpen);
    void SetTaskFlagDWord(bool abSet, unsigned int auiMask);
    void SetTaskFlagWord(bool abSet, unsigned short ausMask);
    static void TaskUnpackFunc(const BSPackedTask&);
    void ProcessPackedTask(const BSPackedTask&);
    static void ThreadProcessInput(unsigned int);
    static void ThreadProcessSecondaryInput();
    // void __cdecl TaskQueueInterface::*()
    // void __cdecl TaskQueueInterface::*()
    // void __cdecl TaskQueueInterface::*()
    // void __cdecl TaskQueueInterface::*()
    // void __cdecl TaskQueueInterface::*()
    // void __cdecl TaskQueueInterface::*()
    // unsigned long __cdecl TaskQueueInterface::*()
    // void __cdecl TaskQueueInterface::*(float)
    // void __cdecl TaskQueueInterface::*(int)
    // void __cdecl TaskQueueInterface::*(NiNode*, NiColor*)
    // void __cdecl TaskQueueInterface::*(unsigned int, TESObjectREFR*, ...)
    // void __cdecl TaskQueueInterface::*(TESObjectWEAP*, TESObjectREFR*)
    // void __cdecl TaskQueueInterface::*()
    // void __cdecl TaskQueueInterface::*(NiNode*)
    // void __cdecl TaskQueueInterface::*(NiNode*)
    // void __cdecl TaskQueueInterface::*(Actor*, NiAVObject*)
    // void __cdecl TaskQueueInterface::*(NiNode*)
    // void __cdecl TaskQueueInterface::*(NiNode*)
    // void __cdecl TaskQueueInterface::*(NiAVObject*, NiNode*, bool, bool)
    // void __cdecl TaskQueueInterface::*(NiAVObject*)
    // void __cdecl TaskQueueInterface::*(NiAVObject*)
    // void __cdecl TaskQueueInterface::*(NiAVObject*, int)
    // void __cdecl TaskQueueInterface::*(NiAVObject*)
    // void __cdecl TaskQueueInterface::*(Actor*, BooleanFloatQuery*)
    // void __cdecl TaskQueueInterface::*(Actor*, BooleanFloatQuery*)
    // void __cdecl TaskQueueInterface::*(MobileObject*)
    // void __cdecl TaskQueueInterface::*(ActiveEffect*)
    // void __cdecl TaskQueueInterface::*(TESObjectREFR*, float, bool)
    // void __cdecl TaskQueueInterface::*(TESObjectREFR*, bool)
    // void __cdecl TaskQueueInterface::*(Actor*, float*, DismemberLimbTaskData*)
    // void __cdecl TaskQueueInterface::*(Actor*, bool, bool)
    // void __cdecl TaskQueueInterface::*(Actor*, float, float, float, float)
    // void __cdecl TaskQueueInterface::*(TESObjectREFR*)
    // void __cdecl TaskQueueInterface::*(NiAVObject*)
    // void __cdecl TaskQueueInterface::*(NiAVObject*)
    // void __cdecl TaskQueueInterface::*(NiAVObject*, int)
    // void __cdecl TaskQueueInterface::*(TESObjectREFR*)
    // void __cdecl TaskQueueInterface::*(TESObjectREFR*)
    // void __cdecl TaskQueueInterface::*(NiAVObject*, bool, bool, bool)
    // void __cdecl TaskQueueInterface::*(Actor*, TESObjectWEAP*)
    // void __cdecl TaskQueueInterface::*(Actor*, TESBoundObject*)
    // void __cdecl TaskQueueInterface::*(TESObjectREFR*)
    // void __cdecl TaskQueueInterface::*(Actor*, int, int, bool, bool)
    // void __cdecl TaskQueueInterface::*(TESObjectREFR*, TESObjectREFR*, float)
    // void __cdecl TaskQueueInterface::*(TESObjectREFR*, TESObjectREFR*, float)
    // void __cdecl TaskQueueInterface::*(TESObjectREFR*)
    // void __cdecl TaskQueueInterface::*(TESObjectREFR*)
    // void __cdecl TaskQueueInterface::*(Character*)
    // void __cdecl TaskQueueInterface::*(TESObjectREFR*, bool, bool)
    // void __cdecl TaskQueueInterface::*(Actor*, const NiPoint3&)
    // void __cdecl TaskQueueInterface::*(Actor*, bool)
    // void __cdecl TaskQueueInterface::*(float, const NiPoint3&)
    // void __cdecl TaskQueueInterface::*(float, const NiPoint3&)
    // void __cdecl TaskQueueInterface::*(Actor*, bool, bool)
    // void __cdecl TaskQueueInterface::*(Actor*)
    // void __cdecl TaskQueueInterface::*(Actor*)
    // void __cdecl TaskQueueInterface::*(Actor*)
    // void __cdecl TaskQueueInterface::*(ActiveEffect*)
    // void __cdecl TaskQueueInterface::*(PackedTaskQueueProcessor&, PackedTaskQueueProcessor&)
    // void __cdecl TaskQueueInterface::*()
    // TaskQueueInterface* __cdecl TaskQueueInterface::*()
    // void __cdecl TaskQueueInterface::*(const BSPackedTask&)
    // void __cdecl TaskQueueInterface::*()
    // bool __cdecl TaskQueueInterface::*()
    // bool __cdecl TaskQueueInterface::*()
    // void __cdecl TaskQueueInterface::*(bool)
    // TaskQueueInterface
    // PackedTaskQueueProcessor* __cdecl TaskQueueInterface::*()
    // void __cdecl TaskQueueInterface::*(const BSPackedTask&)
    // void* __cdecl TaskQueueInterface::*(unsigned int)
};
#pragma pack(pop)
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 377
FNV_STATIC_ASSERT(sizeof(TaskQueueInterface) == 16);
#endif
#line 378
FNV_STATIC_ASSERT(offsetof(TaskQueueInterface, m_pPrimaryTaskProcessor) == 0);
FNV_STATIC_ASSERT(offsetof(TaskQueueInterface, m_pSecondaryTaskProcessor) == 4);
FNV_STATIC_ASSERT(offsetof(TaskQueueInterface, m_pTaskQueueProcessor) == 8);
FNV_STATIC_ASSERT(offsetof(TaskQueueInterface, m_uiTaskFlags) == 12);
#endif

extern "C" int strcpy_s(char* apDestination, size_t auiSize, const char* apSource);
unsigned int gm_GetCurrentThreadId();

// @fnv 0x00406d30
// pdb: BSstrcpy | EffectItemList.obj | debug, call graph, medium
// pdb params: apString1, aiSize, apString2
void TaskQueueInterface::CopyStringToBuffer(char* apBuffer, unsigned int auiSize, const char* apSource)
{
    strcpy_s(apBuffer, auiSize, apSource);
}

// @fnv 0x00450f90
// pdb: NiAVObject::SetAppCulled | TES.obj | debug, call graph, medium
// pdb params: bAppCulled
void TaskQueueInterface::QueueActorDisarm(bool abCritical)
{
    SetTaskFlagDWord(abCritical, 1);
}

// @fnv 0x0047aa40
// pdb: NiTimeController::SetActive | BGSOpenCloseForm.obj | debug, call graph, high
// pdb params: bActive
void TaskQueueInterface::QueueReferenceStateTask(bool abOpen)
{
    SetTaskFlagWord(abOpen, 8);
}

// @fnv 0x005c3420
NiPoint3& TaskQueueInterface::QueueActorAnimationTask(NiPoint3& akDest)
{
    akDest = *reinterpret_cast<const NiPoint3*>(&m_pSecondaryTaskProcessor);
    return akDest;
}

// @fnv 0x0087a850
// pdb: TaskQueueInterface::ProcessSecondaryQueue | TaskQueueInterface.obj | debug, object-file run extension, low
void TaskQueueInterface::ProcessTaskQueue()
{
    m_uiTaskFlags = gm_GetCurrentThreadId();
    m_pSecondaryTaskProcessor->Process();
    m_uiTaskFlags = 0;
    m_pTaskQueueProcessor = m_pPrimaryTaskProcessor;
}

// @fnv 0x0087d160
// pdb: TaskQueueInterface::QueueIfActive | TaskQueueInterface.obj | debug, call graph, medium
// pdb params: arTask
void TaskQueueInterface::ProcessPackedTask(const BSPackedTask& task)
{
    if (DAT_011a31f4)
    {
        if (!reinterpret_cast<PackedTaskQueueProcessor*>(
                 reinterpret_cast<BSSimpleArray<ParentSpaceNode, 1024>*>(this)->GetSize())
                 ->CallVirtualMethod1(task))
            DebugBreak();
    }
    else
    {
        TaskUnpackFunc(task);
    }
}

// If FUN_004b7210() returns an object whose GetIndex() is nonzero, forwards input to its FUN_00984f60 method.
// @fnv 0x007034c0
// pdb: Interface::SetPickDistance | Interface.obj | debug, object-file run extension, low
// pdb params: aiDistance
void TaskQueueInterface::ThreadProcessInput(unsigned int input)
{
    if (InterfaceManager_GetSingleton() && reinterpret_cast<QuestStage*>(InterfaceManager_GetSingleton())->GetIndex())
        InterfaceManager_GetSingleton()->FUN_00984f60(input);
}

// @fnv 0x00703490
// pdb: Interface::RefreshActivateREFR | Interface.obj | debug, object-file run extension, low
void TaskQueueInterface::ThreadProcessSecondaryInput()
{
    if (InterfaceManager_GetSingleton() && reinterpret_cast<QuestStage*>(InterfaceManager_GetSingleton())->GetIndex())
        InterfaceManager_GetSingleton()->ClearActivatePickResults();
}

struct CallTarget
{
    float Tail();
};

struct NiAVObject_View11 // src: XBOX_DEBUG_PDB 0x824fe2e8 (old: FUN_0087ce50_cls)
{
    CallTarget* Head();
    float NiAVObject_GetWorldBoundRadius();
};

// Dispatches a packed task by its opcode, calling the matching engine routine for each case.
// @fnv 0x0087b990
// src: XBOX_DEBUG_PDB 0x0087b990
// pdb: TaskQueueInterface::TaskUnpackFunc | TaskQueueInterface.obj | debug, unique string literal, high
// pdb params: arTask
// pdb locals: emittanceColor, tempAutoEvent, pnode, pweap, pref, iformid, fZ, fY, ptargetref, fX, iFade, pactor, phighProcess, actorHavokSyncTask, cellUpdateTask, cellNodeArray, pactornode, bmbtest, pparent, bupdateProperties, pchild, bfirstAvailable, pobject, pssn ...
void TaskQueueInterface::TaskUnpackFunc(const BSPackedTask& arTask)
{
    switch (arTask.m_akPackedTaskVariantData[0].iData)
    {
    case 0:
        Warning("Float %.2f", arTask.m_akPackedTaskVariantData[1].fData);
        break;
    case 1:
        Warning("Int %d", arTask.m_akPackedTaskVariantData[1].iData);
        break;
    case 2: {
        NiAVObject* pTaskObject = static_cast<NiAVObject*>(arTask.m_akPackedTaskVariantData[1].pData);
        NiPoint3 kColor(arTask.m_akPackedTaskVariantData[2].fData, arTask.m_akPackedTaskVariantData[3].fData,
                        arTask.m_akPackedTaskVariantData[4].fData);
        BipedAnim::SetNodeTranslation(pTaskObject, kColor);
        break;
    }
    case 32: {
        TESObjectWEAP* pWeapon = static_cast<TESObjectWEAP*>(arTask.m_akPackedTaskVariantData[1].pData);
        TESObjectREFR* m_pWorldReferenceInfo = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[2].pData);
        pWeapon->Fire(m_pWorldReferenceInfo);
        break;
    }
    case 31: {
        unsigned int auiFormId = arTask.m_akPackedTaskVariantData[2].iData;
        TESObjectREFR* m_pWorldReferenceInfo = static_cast<TESObjectREFR*>(TESForm::GetFormByID(auiFormId));
        if (m_pWorldReferenceInfo)
        {
            switch (arTask.m_akPackedTaskVariantData[1].iData)
            {
            case 0x1007:
                Script_SetPosBase(m_pWorldReferenceInfo, arTask.m_akPackedTaskVariantData[3].pcDataA[0],
                             arTask.m_akPackedTaskVariantData[4].fData);
                break;
            case 0x1009:
                Script_SetAngleBase(m_pWorldReferenceInfo, arTask.m_akPackedTaskVariantData[3].pcDataA[0],
                             arTask.m_akPackedTaskVariantData[4].fData);
                break;
            case 0x113c:
                Script::SetScaleBase(m_pWorldReferenceInfo, arTask.m_akPackedTaskVariantData[3].fData);
                break;
            case 0x1156:
                Script_SetRigidBodyMassBase(m_pWorldReferenceInfo, arTask.m_akPackedTaskVariantData[3].fData);
                break;
            case 0x109e:
            case 0x124f: {
                float fY;
                auiFormId = arTask.m_akPackedTaskVariantData[3].iData;
                TESObjectREFR* target = static_cast<TESObjectREFR*>(TESForm::GetFormByID(auiFormId));
                float fX = arTask.m_akPackedTaskVariantData[4].fData;
                fY = arTask.m_akPackedTaskVariantData[5].fData;
                float fZ = arTask.m_akPackedTaskVariantData[6].fData;
                int iFade = 0;
                if (arTask.m_akPackedTaskVariantData[1].iData == 0x124f)
                    iFade = 1;
                if (m_pWorldReferenceInfo->IsActor() && m_pWorldReferenceInfo != g_thePlayer)
                {
                    Actor* pActor = static_cast<Actor*>(m_pWorldReferenceInfo);
                    if (TASK_PROCESS(pActor))
                    {
                        // Actor.h names slot 0x420 Unk_108; this call consumes its float result.
                    if (reinterpret_cast<MobileObject*>(pActor)->GetCurrentProcessLevel() == 0 &&
                            reinterpret_cast<float (__thiscall*)(Actor*)>((*reinterpret_cast<void***>(pActor))[0x420 / 4])(pActor) > 0.0 && iFade > 0.0)
                        {
                            HighProcess* pProcess = static_cast<HighProcess*>(TASK_PROCESS(pActor));
                            pProcess->RefreshProcessState(pActor, target, fX, fY, fZ);
                        }
                        else
                        {
                            Script::MoveReferenceToPosition(m_pWorldReferenceInfo, target, fX, fY, fZ);
                        }
                    }
                    else
                    {
                        Script::MoveReferenceToPosition(m_pWorldReferenceInfo, target, fX, fY, fZ);
                    }
                }
                else
                {
                    Script::MoveReferenceToPosition(m_pWorldReferenceInfo, target, fX, fY, fZ);
                }
                break;
            }
            case 0x116c:
                Script_DamageObjectBase(m_pWorldReferenceInfo, arTask.m_akPackedTaskVariantData[3].fData);
                break;
            case 0x11df: {
                auiFormId = arTask.m_akPackedTaskVariantData[3].iData;
                TESObjectREFR* target = static_cast<TESObjectREFR*>(TESForm::GetFormByID(auiFormId));
                Script::MatchFaceGeometry(m_pWorldReferenceInfo, target, arTask.m_akPackedTaskVariantData[4].iData);
                break;
            }
            }
        }
        break;
    }
    case 4: {
        if (DeferredActorHavokSyncArray.GetSize() > 0)
        {
            TaskQueueParallelWork kWork;
            kWork.Construct(BSParallelTask_UpdateHavokSync, &DeferredActorHavokSyncArray, DeferredActorHavokSyncArray.GetSize());
            DAT_01202df4->BSParallelTaskManager_RunTask_1(&kWork);
            reinterpret_cast<BSSimpleArray_SandBoxChoiceListItem_1024_*>(&DeferredActorHavokSyncArray)->Clear(false);
        }
        if (DAT_011df1c4.GetSize() > 0)
        {
            BSScrapArray<NiPointer<NiAVObject>, 1024> nodeList;
            CreateDeferredCellNodeArray(&nodeList);
            TaskQueueParallelWork kWork;
            kWork.Construct(CellUpdateParallelArrayTaskFunc, &nodeList,
                            reinterpret_cast<BSSimpleArray<ParentSpaceNode, 1024>*>(&nodeList)->GetSize());
            DAT_01202df4->BSParallelTaskManager_RunTask_1(&kWork);
        }
        if (!bTaskletCellTransformsUpdate.Bool()[0])
            g_TES->TES_UpdateDeferredCellAnimationTransforms();
        break;
    }
    case 3: {
        NiNode* pNode = static_cast<NiNode*>(arTask.m_akPackedTaskVariantData[1].pData);
        DetailedActorPathHandler::UpdateSceneNode(pNode);
        break;
    }
    case 5: {
        NiAVObject* pObject = static_cast<NiAVObject*>(arTask.m_akPackedTaskVariantData[1].pData);
        bool bTestMultibounds = false;
        if (reinterpret_cast<NiAVObject_View11*>(pObject)->NiAVObject_GetWorldBoundRadius() == 0.0)
            bTestMultibounds = true;
        TESObjectCELL_UpdateParticlesOnly(pObject);
        if (bTestMultibounds && reinterpret_cast<NiAVObject_View11*>(pObject)->NiAVObject_GetWorldBoundRadius() > 0.0)
            reinterpret_cast<DetailedActorPathHandler*>(g_TES->GetDetailedActorPathHandler())
                ->HandleReferenceUpdate(TESObjectREFR::GetReferenceFromNiAVObject(pObject), false, false);
        pObject->NiRefObject_DecRefCount();
        break;
    }
    case 6: {
        NiAVObject* pObject = static_cast<NiAVObject*>(arTask.m_akPackedTaskVariantData[1].pData);
        TESObjectCELL_UpdateMorphControllersOnly(pObject);
        pObject->NiRefObject_DecRefCount();
        break;
    }
    case 7: {
        NiAVObject* pObject = static_cast<NiAVObject*>(arTask.m_akPackedTaskVariantData[1].pData);
        NiNode* pParent = static_cast<NiNode*>(arTask.m_akPackedTaskVariantData[2].pData);
        bool bFirstFree = arTask.m_akPackedTaskVariantData[3].bData;
        bool bUpdate = arTask.m_akPackedTaskVariantData[4].bData;
        pParent->AttachChildInAvailableSlot(pObject, bFirstFree);
        pObject->CompleteAttachUpdate();
        if (bUpdate)
            pObject->UpdateSceneObject();
        pObject->NiRefObject_DecRefCount();
        pParent->NiRefObject_DecRefCount();
        break;
    }
    case 8: {
        NiAVObject* pObject = static_cast<NiAVObject*>(arTask.m_akPackedTaskVariantData[1].pData);
        NiNode* pParent = pObject->GetParent();
        if (pParent)
            pParent->RemoveObject(pObject);
        pObject->NiRefObject_DecRefCount();
        break;
    }
    case 47: {
        NiAVObject* pObject = static_cast<NiAVObject*>(arTask.m_akPackedTaskVariantData[1].pData);
        BipedAnim::SetNodeTranslation(pObject);
        pObject->NiRefObject_DecRefCount();
        break;
    }
    case 9: {
        NiAVObject* pObject = static_cast<NiAVObject*>(arTask.m_akPackedTaskVariantData[1].pData);
        ShadowSceneNode* pScene =
            NiAdditionalGeometryData::GetShadowSceneNodeForIndex(arTask.m_akPackedTaskVariantData[2].iData);
        if (pScene)
            pScene->ShadowSceneNode::RemoveObject(pObject);
        pObject->NiRefObject_DecRefCount();
        break;
    }
    case 10: {
        NiAVObject* pObject = static_cast<NiAVObject*>(arTask.m_akPackedTaskVariantData[1].pData);
        NiUpdateData kUpdate(0.0f, false, false);
        pObject->Update(static_cast<const NiUpdateData&>(kUpdate));
        pObject->NiRefObject_DecRefCount();
        break;
    }
    case 11: {
        Actor* pActor = static_cast<Actor*>(arTask.m_akPackedTaskVariantData[1].pData);
        BooleanFloatQuery* hitData = static_cast<BooleanFloatQuery*>(arTask.m_akPackedTaskVariantData[2].pData);
        pActor->ProcessActorDamage(hitData->afDamageAmount, hitData);
        if (hitData->m_pkAttacker)
            hitData->m_pkAttacker->Actor_CreateBloodOnWeapon(hitData->afDamageAmount, hitData, pActor);
        hitData->DecRefCount();
        break;
    }
    case 12: {
        TESObjectREFR* m_pWorldReferenceInfo = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[1].pData);
        if (m_pWorldReferenceInfo->IsExplosion())
        {
            Actor* pActor = static_cast<Actor*>(m_pWorldReferenceInfo);
            pActor->Unk_C1();
        }
    }
    case 13: {
        struct DamageRequestState
        {
            NiTMapBase<DFALL<NiTMapItem<unsigned int, CombatThreatRecord*> >, unsigned int, CombatThreatRecord*>* pMap;
            float fAmount;
            char reservedFoundA, reservedFoundB, reservedFoundC;
            bool bFound;
            TESObjectREFR* ref;
            CombatThreatRecord* pValue;
            char reservedAllowA, reservedAllowB, reservedAllowC;
            bool bAllowDestroyed;
            void* point;
        } state;
        state.ref = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[1].pData);
        state.fAmount = arTask.m_akPackedTaskVariantData[2].fData;
        state.bAllowDestroyed = arTask.m_akPackedTaskVariantData[3].bData;
        state.bFound = false;
        state.pMap = ActiveEffect_SetHitEffects();
        state.point = state.pMap->GetFirstPos();
        state.pValue = 0;
        while (state.point && !state.bFound)
        {
            unsigned int uiKey = 0;
            state.pMap->GetNext(state.point, uiKey, state.pValue);
            if (uiKey == reinterpret_cast<unsigned int>(state.ref))
                state.bFound = true;
        }
        if (state.bFound)
        {
            if (state.ref->IsActor())
            {
                Actor* pActor = static_cast<Actor*>(state.ref);
                pActor->DamageHealthAndFatigue(state.fAmount, 0.0f, 0);
            }
            else
            {
                state.ref->DamageObject(state.fAmount, state.bAllowDestroyed);
            }
        }
        break;
    }
    case 48: {
        TESObjectREFR* reference = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[1].pData);
        bool bFlag = arTask.m_akPackedTaskVariantData[2].bData;
        Actor_RemovePickedUpObjectFromWorld(reference, bFlag);
        break;
    }
    case 14: {
        Actor* pActor = static_cast<Actor*>(arTask.m_akPackedTaskVariantData[1].pData);
        float* afDamageAmount = static_cast<float*>(arTask.m_akPackedTaskVariantData[2].pData);
        pActor->Kill(pActor->pMyKiller, *afDamageAmount);
        DismemberLimbTaskData* pLimbData =
            static_cast<DismemberLimbTaskData*>(arTask.m_akPackedTaskVariantData[3].pData);
        if (pLimbData)
        {
            pActor->HandleDismembermentTask(pLimbData->iDismembermentOption, pLimbData->uiLimb, pLimbData->pActor);
            delete pLimbData;
        }
        delete afDamageAmount;
        break;
    }
    case 15: {
        Actor* pQueuedActor = static_cast<Actor*>(arTask.m_akPackedTaskVariantData[1].pData);
        bool bPower = arTask.m_akPackedTaskVariantData[2].bData;
        bool fForce = arTask.m_akPackedTaskVariantData[3].bData;
        pQueuedActor->ProcessQueuedHit(bPower, fForce);
        break;
    }
    case 16: {
        struct PushActorRequest
        {
            float fForce;
            Actor* pActor;
        } request;
        request.pActor = static_cast<Actor*>(arTask.m_akPackedTaskVariantData[1].pData);
        NiPoint3 kPosition(arTask.m_akPackedTaskVariantData[2].fData, arTask.m_akPackedTaskVariantData[3].fData,
                           arTask.m_akPackedTaskVariantData[4].fData);
        request.fForce = arTask.m_akPackedTaskVariantData[5].fData;
        if (request.pActor && TASK_PROCESS(request.pActor))
            TASK_PROCESS(request.pActor)->PushActorAway(request.pActor, kPosition, request.fForce);
        break;
    }
    case 17: {
        Actor* pActor = static_cast<Actor*>(arTask.m_akPackedTaskVariantData[1].pData);
        BooleanFloatQuery* hitData = static_cast<BooleanFloatQuery*>(arTask.m_akPackedTaskVariantData[2].pData);
        if (pActor)
            pActor->ProcessHitData(hitData, 0);
        hitData->DecRefCount();
        break;
    }
    case 18: {
        ActiveEffect* pEffect = static_cast<ActiveEffect*>(arTask.m_akPackedTaskVariantData[1].pData);
        if (pEffect)
            reinterpret_cast<Script*>(pEffect)->SetOwnerQuest(
                reinterpret_cast<TESQuest*>(MagicHitEffect::InstantiateHitEffects(pEffect)));
        break;
    }
    case 19: {
        NiAVObject* pObject = static_cast<NiAVObject*>(arTask.m_akPackedTaskVariantData[1].pData);
        if (pObject)
        {
            TESObjectREFR* m_pWorldReferenceInfo = TESObjectREFR::GetReferenceFromNiAVObject(pObject);
            TESObjectCELL* cell = m_pWorldReferenceInfo ? m_pWorldReferenceInfo->GetParentCell() : 0;
            bhkWorld* pWorld = cell ? reinterpret_cast<ExtraDataList*>(cell)->GetRoomId() : 0;
            if (pWorld)
                pWorld->AddObject(pObject, true, true, 0, false);
            pObject->NiRefObject_DecRefCount();
        }
        break;
    }
    case 20: {
        NiAVObject* pObject = static_cast<NiAVObject*>(arTask.m_akPackedTaskVariantData[1].pData);
        if (pObject)
        {
            bhkWorld_Activate(pObject, true, true, 0);
            GetObjectFromNode(pObject, true, 0);
            pObject->NiRefObject_DecRefCount();
        }
        break;
    }
    case 21: {
        TESObjectREFR* m_pWorldReferenceInfo = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[1].pData);
        TESObjectWEAP* pWeapon = static_cast<TESObjectWEAP*>(arTask.m_akPackedTaskVariantData[2].pData);
        m_pWorldReferenceInfo->SetExtraDataString(pWeapon);
        break;
    }
    case 22: {
        Actor* pTargetActor = static_cast<Actor*>(arTask.m_akPackedTaskVariantData[1].pData);
        unsigned int uiObjectID = arTask.m_akPackedTaskVariantData[2].iData;
        if (TASK_PROCESS(pTargetActor) && TASK_PROCESS(pTargetActor)->GetActiveWeapon())
        {
            BSSimpleArray<ParentSpaceNode, 1024>* pEntry =
                reinterpret_cast<BSSimpleArray<ParentSpaceNode, 1024>*>(TASK_PROCESS(pTargetActor)->GetActiveWeapon());
            if (pEntry->GetSize() == uiObjectID)
            {
                reinterpret_cast<BipedAnim*>(pTargetActor)->AttachFaceGenNode();
                if (TASK_PROCESS(pTargetActor))
                    TASK_PROCESS(pTargetActor)->SetCurrentArmor(0, 0, false);
            }
        }
        break;
    }
    case 24: {
        Actor* m_pAttachedReference = static_cast<Actor*>(arTask.m_akPackedTaskVariantData[1].pData);
        unsigned int uiAV = arTask.m_akPackedTaskVariantData[2].iData;
        unsigned int uiLimb = arTask.m_akPackedTaskVariantData[3].iData;
        bool bFlagA = arTask.m_akPackedTaskVariantData[3].bData;
        bool bDismember = arTask.m_akPackedTaskVariantData[4].bData;
        m_pAttachedReference->DismemberLimb(uiAV, uiLimb, bFlagA, bDismember, true, false);
        break;
    }
    case 23: {
        TESObjectREFR* m_pWorldReferenceInfo = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[1].pData);
        m_pWorldReferenceInfo->Set3D(0, false);
        break;
    }
    case 25: {
        TESObjectREFR* ref = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[1].pData);
        TESObjectREFR* pWaterReference = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[2].pData);
        float fRate = arTask.m_akPackedTaskVariantData[3].fData;
        g_TES->GetActorScale()->AddTESObjectToWaterGroup(ref, pWaterReference, fRate);
        break;
    }
    case 26: {
        TESObjectREFR* ref = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[1].pData);
        TESObjectREFR* pWaterReference = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[2].pData);
        float fRate = arTask.m_akPackedTaskVariantData[3].fData;
        g_TES->GetActorScale()->UpdateWaterZone(ref, pWaterReference, fRate);
        break;
    }
    case 27: {
        TESObjectREFR* m_pWorldReferenceInfo = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[1].pData);
        NavMeshObstacleManager::GetSingleton()->RemoveObstacleReference(m_pWorldReferenceInfo);
        break;
    }
    case 28: {
        TESObjectREFR* m_pWorldReferenceInfo = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[1].pData);
        NavMeshObstacleManager::GetSingleton()->AddObstacleReference(m_pWorldReferenceInfo);
        break;
    }
    case 29: {
        Character* pCharacter = static_cast<Character*>(arTask.m_akPackedTaskVariantData[1].pData);
        if (pCharacter)
            pCharacter->Reset3D();
        break;
    }
    case 30: {
        TESObjectREFR* m_pWorldReferenceInfo = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[1].pData);
        bool isOpen = arTask.m_akPackedTaskVariantData[2].bData;
        bool bSnap = arTask.m_akPackedTaskVariantData[3].bData;
        if (m_pWorldReferenceInfo)
            BGSOpenCloseForm::SetOpenState(m_pWorldReferenceInfo, isOpen, bSnap);
        break;
    }
    case 33: {
        Actor* pActor = static_cast<Actor*>(arTask.m_akPackedTaskVariantData[1].pData);
        NiPoint3 kPosition(arTask.m_akPackedTaskVariantData[2].fData, arTask.m_akPackedTaskVariantData[3].fData,
                           arTask.m_akPackedTaskVariantData[4].fData);
        if (pActor)
            pActor->SetPos(&kPosition);
        break;
    }
    case 34: {
        NiAVObject* pObject = static_cast<NiAVObject*>(arTask.m_akPackedTaskVariantData[1].pData);
        int iFlags = arTask.m_akPackedTaskVariantData[2].iData;
        if (pObject)
        {
            Creature::SetNodeFlagsRecursive(pObject, iFlags, true, false, true);
            pObject->NiRefObject_DecRefCount();
        }
        break;
    }
    case 35: {
        Actor* pActor = static_cast<Actor*>(arTask.m_akPackedTaskVariantData[1].pData);
        bool bFlag = arTask.m_akPackedTaskVariantData[2].bData;
        if (pActor)
            pActor->Actor_SetHavokWeapon(bFlag);
        break;
    }
    case 36: {
        float fWaterLevelItem = arTask.m_akPackedTaskVariantData[1].fData;
        NiPoint3 kPosition(arTask.m_akPackedTaskVariantData[2].fData, arTask.m_akPackedTaskVariantData[3].fData,
                           arTask.m_akPackedTaskVariantData[4].fData);
        TESWaterListener::UpdateWaterHeightAtPosition(fWaterLevelItem, kPosition);
        break;
    }
    case 37: {
        float rippleRadius = arTask.m_akPackedTaskVariantData[1].fData;
        NiPoint3 kPosition(arTask.m_akPackedTaskVariantData[2].fData, arTask.m_akPackedTaskVariantData[3].fData,
                           arTask.m_akPackedTaskVariantData[4].fData);
        g_TES->GetActorScale()->AddWaterRipple(kPosition, rippleRadius);
        break;
    }
    case 38: {
        Actor* pActor = static_cast<Actor*>(arTask.m_akPackedTaskVariantData[1].pData);
        bool bFirstFlag = arTask.m_akPackedTaskVariantData[2].bData;
        bool bFlagB = arTask.m_akPackedTaskVariantData[3].bData;
        if (pActor)
            pActor->RefreshActorInteraction(bFirstFlag, bFlagB);
        break;
    }
    case 39: {
        Actor* pActor = static_cast<Actor*>(arTask.m_akPackedTaskVariantData[1].pData);
        if (pActor)
            pActor->ProcessQueuedActorUpdate();
        break;
    }
    case 40: {
        Actor* pActor = static_cast<Actor*>(arTask.m_akPackedTaskVariantData[1].pData);
        if (pActor)
            pActor->OnLifeStateChanged();
        break;
    }
    case 41: {
        TESObjectREFR* m_pWorldReferenceInfo = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[1].pData);
        m_pWorldReferenceInfo->vfn_01fc(false);
        break;
    }
    case 45: {
        TESObjectREFR* m_pWorldReferenceInfo = static_cast<TESObjectREFR*>(arTask.m_akPackedTaskVariantData[1].pData);
        m_pWorldReferenceInfo->AnimateNiNode();
        break;
    }
    case 42: {
        TESForm* pForm = TESForm::GetFormByID(arTask.m_akPackedTaskVariantData[1].iData);
        if (pForm && pForm->GetIsReference())
        {
            TESObjectREFR* m_pWorldReferenceInfo = static_cast<TESObjectREFR*>(pForm);
            m_pWorldReferenceInfo->Unload3D();
        }
        break;
    }
    case 49: {
        NiAVObject* pObject = static_cast<NiAVObject*>(arTask.m_akPackedTaskVariantData[1].pData);
        _bhkWorld_AdjustForceAddCount(pObject, arTask.m_akPackedTaskVariantData[2].bData, arTask.m_akPackedTaskVariantData[3].bData,
                     arTask.m_akPackedTaskVariantData[4].bData);
        pObject->NiRefObject_DecRefCount();
        break;
    }
    case 44: {
        MobileObject* pActor = static_cast<MobileObject*>(arTask.m_akPackedTaskVariantData[1].pData);
        bhkCharacterController* pController = pActor->GetPhysicsCharacterController();
        if (pController)
        {
            pController->bhkCharacterController_SetPosition_2(static_cast<const TESObjectREFR*>(pActor)->GetPos());
            pController->bhkCharacterProxy_SetLinearVelocity(hkVector4_getZero());
            pController->bhkCharacterController_GetFallStartHeight();
            pController->bhkCharacterController_QHitDamage();
            pController->ClearManifold();
        }
        break;
    }
    case 46: {
        ActiveEffect* pEffect = static_cast<ActiveEffect*>(arTask.m_akPackedTaskVariantData[1].pData);
        delete pEffect;
        break;
    }
    }
}

struct NiAVObject_View34 // src: XBOX_DEBUG_PDB 0x824fb520 (old: FUN_0043b370_cls)
{
    char pad[0x30];
    unsigned int flags;
    void NiAVObject_SetBit(bool set, unsigned int m);
};
// Sets or clears the bits of m in flags depending on set.
// @fnv 0x0043b370
// src: XBOX_PDB 0x0043b370
void NiAVObject_View34::NiAVObject_SetBit(bool set, unsigned int auiMask)
{
    if (set)
        flags |= auiMask;
    else
        flags &= ~auiMask;
}

struct NiTimeController_View8 // src: XBOX_DEBUG_PDB 0x82583230 (confidence: medium) (old: FUN_0047aa60_cls)
{
    char pad[8];
    unsigned short flags;
    void NiTimeController_SetBit(bool set, unsigned short m);
};
// Sets or clears the bits of flags selected by m, depending on set.
// @fnv 0x0047aa60
// src: XBOX_PDB 0x0047aa60
void NiTimeController_View8::NiTimeController_SetBit(bool set, unsigned short ausMask)
{
    if (set)
        flags |= ausMask;
    else
        flags &= ~ausMask;
}

struct TaskQueueInterface_View27 : public TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c750 (old: FUN_0087b190_shell)
{
    void TaskQueueInterface_QueueActorMoveCharController(Actor*);
};

// @fnv 0x0087b190
// src: XBOX_RETAIL_PDB 0x0087b190
// pdb: TaskQueueInterface::QueueActorMoveCharController | TaskQueueInterface.obj | retail, object-file gap fill, high
// pdb params: apActor
// pdb locals: task
void TaskQueueInterface_View27::TaskQueueInterface_QueueActorMoveCharController(Actor* apActor)
{
    char task[sizeof(BSPackedTask)];
    if (apActor)
    {
        reinterpret_cast<BSPackedTask&>(task).m_akPackedTaskVariantData[0].iData = 0x2c;
        reinterpret_cast<BSPackedTask&>(task).m_akPackedTaskVariantData[1].pData = apActor;
        ProcessPackedTask(reinterpret_cast<BSPackedTask&>(task));
    }
}

struct TaskQueueInterface_View29 : public TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c860 (old: FUN_0087b270_shell)
{
    void TaskQueueInterface_QueueHavokMove(TESObjectREFR*);
};

// @fnv 0x0087b270
// src: XBOX_RETAIL_PDB 0x0087b270
// pdb: TaskQueueInterface::QueueHavokMove | TaskQueueInterface.obj | retail, object-file gap fill, high
// pdb params: apRef
// pdb locals: task
void TaskQueueInterface_View29::TaskQueueInterface_QueueHavokMove(TESObjectREFR* apRef)
{
    union
    {
        BSPackedTask task;
        char gs[32];
    };
    task.m_akPackedTaskVariantData[0].iData = 0x29;
    task.m_akPackedTaskVariantData[1].pData = apRef;
    ProcessPackedTask(task);
}

struct TaskQueueInterface_View30 : public TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c8d8 (old: FUN_0087b2b0_shell)
{
    void TaskQueueInterface_QueueHavokDetach(TESObjectREFR*);
};


// @fnv 0x0087b2b0
// src: XBOX_PDB 0x0087b2b0
// pdb: TaskQueueInterface::QueueHavokDetach | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: task
void TaskQueueInterface_View30::TaskQueueInterface_QueueHavokDetach(TESObjectREFR* apRef)
{
    union
    {
        BSPackedTask task;
        char buf[32];
    } u;
    u.task.m_akPackedTaskVariantData[0].iData = 0x2a;
    u.task.m_akPackedTaskVariantData[1].iData = reinterpret_cast<TESSound*>(apRef)->Deallocate();
    ProcessPackedTask(u.task);
}

struct TaskQueueInterface_View31 : public TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261cb00 (old: FUN_0087b400_shell)
{
    void TaskQueueInterface_QueueSet3DNull(TESObjectREFR*);
};

// @fnv 0x0087b400
// src: COMMUNITY 0x0087b400
// pdb: TaskQueueInterface::QueueSet3DNull | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: task
void TaskQueueInterface_View31::TaskQueueInterface_QueueSet3DNull(TESObjectREFR* apRef)
{
    union
    {
        BSPackedTask task;
        char gs_trigger[32];
    } u;
    u.task.m_akPackedTaskVariantData[0].iData = 0x17;
    u.task.m_akPackedTaskVariantData[1].pData = apRef;
    ProcessPackedTask(u.task);
}

struct TaskQueueInterface_View35 : public TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261cee8 (old: FUN_0087b650_shell)
{
    void TaskQueueInterface_QueueActorSetPosition(Actor*, void*);
};

// @fnv 0x0087b650
// src: XBOX_RETAIL_PDB 0x8261cee8
// pdb: TaskQueueInterface::QueueActorSetPosition | TaskQueueInterface.obj | retail, object-file gap fill, high
// pdb params: apActor, aLocation
// pdb locals: task
void TaskQueueInterface_View35::TaskQueueInterface_QueueActorSetPosition(Actor* apActor, void* aLocation)
{
    union
    {
        BSPackedTask task;
        char gs_trigger[32];
    };
    task.m_akPackedTaskVariantData[0].iData = 33;
    task.m_akPackedTaskVariantData[1].pData = apActor;
    task.m_akPackedTaskVariantData[2].fData = ((const NiPoint3*)aLocation)->x;
    task.m_akPackedTaskVariantData[3].fData = ((const NiPoint3*)aLocation)->y;
    task.m_akPackedTaskVariantData[4].fData = ((const NiPoint3*)aLocation)->z;
    ProcessPackedTask(task);
}

struct bhkCharacterController_View33 : public bhkCharacterController // src: XBOX_DEBUG_PDB 0x82bd51f0 (old: FUN_0087cee0_shell)
{
    bool bhkCharacterController_QHitDamage();
};

struct DummyFlags
{
    int bhkCharacterListener_GetFlag(int flag);
};

// @fnv 0x0087cee0
// src: XBOX_PDB 0x0087cee0
// pdb: bhkCharacterController::QHitDamage | TaskQueueInterface.obj | debug, upstream name already matches, high
bool bhkCharacterController_View33::bhkCharacterController_QHitDamage()
{
    return ((DummyFlags*)((char*)this + 0x410))->bhkCharacterListener_GetFlag(0x80) != 0;
}

struct BSParallelArrayTask // src: XBOX_DEBUG_PDB 0x82bd5230 (old: FUN_0087cf10_shell)
{
    void* a;
    void* b;
    void* c;
    void* d;
    BSParallelArrayTask* __thiscall Construct(void* a, void* b, void* c);
};

// Stores the three arguments into fields a, b and c, clears field d, and returns this.
// @fnv 0x0087cf10
BSParallelArrayTask* __thiscall BSParallelArrayTask::Construct(void* apArg1, void* apArg2, void* apArg3)
{
    this->a = apArg1;
    this->b = apArg2;
    this->c = apArg3;
    this->d = 0;
    return this;
}

struct RagH
{
    bool bhkRagdollController_QRagdollAnimEnable();
};


struct FUN_00844160_entry
{
    MobileObject* pActor;
    BSFadeNode* pNode;
};

struct FUN_00844160_shell
{
    FUN_00844160_entry* BSSimpleArray_GroupMemberData_1024_GetAt(int aiIndex);
};

struct MobileObjectDialogueView
{
    bool IsInDialogueWithPlayer() const;
};

void __cdecl bhkNiCollisionObject_Synchronize(BSFadeNode* apObject, int aeMode);

// @fnv 0x0087cfb0
// src: COMMUNITY 0x0087cfb0
// pdb: ActorHavokSyncParallelArrayTaskFunc | TaskQueueInterface.obj | debug, object-file run extension, low
// pdb params: apData, aiIndex
// pdb locals: actorHavokSyncData, parray
void __cdecl BSParallelTask_UpdateHavokSync(void* apData, int aiIndex)
{
    FUN_00844160_shell* pshell = static_cast<FUN_00844160_shell*>(apData);
    FUN_00844160_entry* pentry = pshell->BSSimpleArray_GroupMemberData_1024_GetAt(aiIndex);
    if (pentry->pActor && *reinterpret_cast<RagH**>(reinterpret_cast<char*>(pentry->pActor) + 0xac) &&
        (*reinterpret_cast<RagH**>(reinterpret_cast<char*>(pentry->pActor) + 0xac))->bhkRagdollController_QRagdollAnimEnable() &&
        !pentry->pNode->NiNode_QNotVisible() &&
        !reinterpret_cast<MobileObjectDialogueView*>(pentry->pActor)->IsInDialogueWithPlayer())
        bhkNiCollisionObject_Synchronize(pentry->pNode, 2);
}

extern int __cdecl InitScriptRunLock(void*);

struct HitData_View4 // src: XBOX_DEBUG_PDB 0x82bd2d48 (old: FUN_0087adf0_shell)
{
    int __thiscall InitScriptRunLockForSelf();
};

// @fnv 0x0087adf0
// pdb: TaskQueueInterface::QueueIfActive | TaskQueueInterface.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to HitData::IncRefCount
// pdb params: arTask
int __thiscall HitData_View4::InitScriptRunLockForSelf()
{
    return InitScriptRunLock((char*)this + 0x60);
}

float __cdecl GamePlayFormulas_GetDifficultyMultiplier(int, int, int);
// Multiplies a by the rating returned by GetFloatByType(b, 0x18, 1) and returns the product.
// @fnv 0x00648c80
// src: XBOX_PDB 0x00648c80
// pdb: GamePlayFormulas::AdjustExperiencePoints | GamePlayFormulas.obj | debug, upstream name already matches, high
// pdb params: afXP, aeDifficulty
// pdb locals: fresult, fmult
float __cdecl GamePlayFormulas_AdjustExperiencePoints(float afXP, int aeDifficulty)
{
    float fRating;
    float fConditionMult;
    fConditionMult = afXP;
    fRating = GamePlayFormulas_GetDifficultyMultiplier(aeDifficulty, 0x18, 1);
    fConditionMult *= fRating;
    return fConditionMult;
}

struct TaskQueueInterface_View15 // src: XBOX_RETAIL_PDB 0x8261bff0 (old: FUN_0087aa40_Holder)
{
    void TaskQueueInterface_QueueWeaponFire(int, int);
};
// @fnv 0x0087aa40
// src: XBOX_PDB 0x0087aa40
// pdb: TaskQueueInterface::QueueWeaponFire | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apWeapon, apRefObject
// pdb locals: task
void TaskQueueInterface_View15::TaskQueueInterface_QueueWeaponFire(int apWeapon, int apRefObject)
{
    char buf[32];
    ((int*)buf)[0] = 0x20;
    ((int*)buf)[1] = apWeapon;
    ((int*)buf)[2] = apRefObject;
    ((TaskQueueInterface*)this)->ProcessPackedTask(*(BSPackedTask*)buf);
}

struct TaskQueueInterface_View16 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c070 (old: FUN_0087aa90_shell)
{
    void TaskQueueInterface_QueueParallelTaskProcessing();
};
// @fnv 0x0087aa90
// src: COMMUNITY 0x0087aa90
// pdb: TaskQueueInterface::QueueParallelTaskProcessing | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb locals: task
void TaskQueueInterface_View16::TaskQueueInterface_QueueParallelTaskProcessing()
{
    char task[32];
    ((BSPackedTask&)task).m_akPackedTaskVariantData[0].iData = 4;
    ProcessPackedTask((BSPackedTask&)task);
}

struct SettingT_View // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObject_0045cf30)
{
    unsigned char* Bool();
};
extern SettingT_View bTaskletActorHavokSync; // src: XBOX_RETAIL_PDB 0x8302a2e0 (old: g_011df214)
struct S5460
{
    unsigned int BSSimpleArray_NiPoint2_1024_AddUninitialized();
};
struct S006950d0
{
    unsigned int* GetElement(unsigned int);
};
struct S0087ab50
{
    void SetPairIfEnabled(unsigned int, unsigned int);
};
// If the global flag is set, gets an index and stores a1 and a2 into the two elements of the array entry at that index.
// @fnv 0x0087ab50
void S0087ab50::SetPairIfEnabled(unsigned int uiFirst, unsigned int uiSecond)
{
    if (*bTaskletActorHavokSync.Bool())
    {
        unsigned int uiIndex = ((S5460*)&DeferredActorHavokSyncArray)->BSSimpleArray_NiPoint2_1024_AddUninitialized();
        ((S006950d0*)&DeferredActorHavokSyncArray)->GetElement(uiIndex)[0] = uiFirst;
        ((S006950d0*)&DeferredActorHavokSyncArray)->GetElement(uiIndex)[1] = uiSecond;
    }
}

struct NiRefObject_View12 // src: XBOX_DEBUG_PDB 0x824b9a20 (old: G00559a40)
{
    void NiRefObject_IncRefCount();
};
struct FakeTask
{
    int i0;
    void* p1;
    char rest[24];
};
struct TaskQueueInterface_View18 : public TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c0e8 (old: FUN_0087abb0_shell)
{
    void TaskQueueInterface_QueueMorphControllerUpdate(NiRefObject_View12*);
};
// Builds a task with type 6 and the given object, calls the object's FUN_0040f6e0, then queues the packed task.
// @fnv 0x0087abb0
// src: COMMUNITY 0x0087abb0
// pdb: TaskQueueInterface::QueueMorphControllerUpdate | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apNode
// pdb locals: task
void TaskQueueInterface_View18::TaskQueueInterface_QueueMorphControllerUpdate(NiRefObject_View12* apNode)
{
    FakeTask task;
    task.i0 = 6;
    task.p1 = apNode;
    apNode->NiRefObject_IncRefCount();
    ProcessPackedTask(reinterpret_cast<BSPackedTask&>(task));
}

namespace fnv_0087ac00 {
struct NiRefObject_View12 // src: XBOX_DEBUG_PDB 0x824b9a20 (old: G00559a40)
{
    void NiRefObject_IncRefCount();
};
struct TaskQueueInterface_View43 : public TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c188 (old: Owner0087ac00)
{
    void TaskQueueInterface_QueueNodeAttach(NiRefObject_View12*, NiRefObject_View12*, bool, bool);
};
// @fnv 0x0087ac00
// src: XBOX_RETAIL_PDB 0x0087ac00
// pdb: TaskQueueInterface::QueueNodeAttach | TaskQueueInterface.obj | retail, call graph (shared callers), high
// pdb params: apChildNode, apNewParetNode, abFirstAvailable, abUpdateProperties
// pdb locals: task
void TaskQueueInterface_View43::TaskQueueInterface_QueueNodeAttach(NiRefObject_View12* apChildNode, NiRefObject_View12* apNewParetNode, bool abFirstAvailable, bool abUpdateProperties)
{
    union U
    {
        BSPackedTask task;
        char buf[32];
    };
    U u;
    u.task.m_akPackedTaskVariantData[0].iData = 7;
    u.task.m_akPackedTaskVariantData[1].pData = apChildNode;
    u.task.m_akPackedTaskVariantData[2].pData = apNewParetNode;
    u.task.m_akPackedTaskVariantData[3].bData = abFirstAvailable;
    u.task.m_akPackedTaskVariantData[4].bData = abUpdateProperties;
    apChildNode->NiRefObject_IncRefCount();
    apNewParetNode->NiRefObject_IncRefCount();
    ProcessPackedTask(u.task);
}
}  // namespace fnv_0087ac00

namespace fnv_0087ac60 {
struct NiRefObject_View12 // src: XBOX_DEBUG_PDB 0x824b9a20 (old: G00559a40)
{
    void NiRefObject_IncRefCount();
};
struct TaskQueueInterface_View6 // src: XBOX_RETAIL_PDB 0x8261c258 (old: FUN_0087AC60_Holder)
{
    void TaskQueueInterface_QueueNodeDetach(NiRefObject_View12*);
};
// If a1 is non-null, builds a BSPackedTask with id 8 and a1 as data, calls a1->FUN_0040f6e0(), then queues the task via this.
// @fnv 0x0087ac60
// src: XBOX_PDB 0x0087ac60
// pdb: TaskQueueInterface::QueueNodeDetach | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: task
void TaskQueueInterface_View6::TaskQueueInterface_QueueNodeDetach(NiRefObject_View12* apObject)
{
    if (apObject)
    {
        union
        {
            BSPackedTask task;
            char buf[32];
        };
        task.m_akPackedTaskVariantData[0].iData = 8;
        task.m_akPackedTaskVariantData[1].pData = apObject;
        apObject->NiRefObject_IncRefCount();
        ((TaskQueueInterface*)this)->ProcessPackedTask(task);
    }
}
}  // namespace fnv_0087ac60

namespace fnv_0087acb0 {
struct NiRefObject_View12 // src: XBOX_DEBUG_PDB 0x824b9a20 (old: G00559a40)
{
    void NiRefObject_IncRefCount();
};
struct TaskQueueInterface_View19 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c2b8 (old: FUN_0087acb0_host)
{
    void TaskQueueInterface_QueueBiped3DDetach(NiRefObject_View12*);
};
// @fnv 0x0087acb0
// src: XBOX_PDB 0x0087acb0
// pdb: TaskQueueInterface::QueueBiped3DDetach | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: task
void TaskQueueInterface_View19::TaskQueueInterface_QueueBiped3DDetach(NiRefObject_View12* apObject)
{
    if (apObject)
    {
        union UU
        {
            BSPackedTask t;
            char c[32];
        } packedTask;
        packedTask.t.m_akPackedTaskVariantData[0].iData = 47;
        packedTask.t.m_akPackedTaskVariantData[1].pData = apObject;
        apObject->NiRefObject_IncRefCount();
        ProcessPackedTask(packedTask.t);
    }
}
}  // namespace fnv_0087acb0

namespace fnv_0087ad00 {
struct NiRefObject_View12 // src: XBOX_DEBUG_PDB 0x824b9a20 (old: G00559a40)
{
    void NiRefObject_IncRefCount();
};
struct TaskBuf0087ad00
{
    int v0;
    void* v1;
    void* v2;
    char rest[20];
};
struct TaskQueueInterface_View40 // src: XBOX_RETAIL_PDB 0x8261c318 (old: H0087ad00)
{
    void TaskQueueInterface_QueueSSNRemoveObject(NiRefObject_View12* a1, void* aiIndex);
};
// @fnv 0x0087ad00
// src: COMMUNITY 0x0087ad00
// pdb: TaskQueueInterface::QueueSSNRemoveObject | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apObject, aiIndex
// pdb locals: task
void TaskQueueInterface_View40::TaskQueueInterface_QueueSSNRemoveObject(NiRefObject_View12* apObject, void* aiIndex)
{
    if (apObject)
    {
        TaskBuf0087ad00 task;
        task.v0 = 9;
        task.v1 = apObject;
        task.v2 = aiIndex;
        apObject->NiRefObject_IncRefCount();
        ((TaskQueueInterface*)this)->ProcessPackedTask((const BSPackedTask&)task);
    }
}
}  // namespace fnv_0087ad00

namespace fnv_0087ad50 {
struct NiRefObject_View12 // src: XBOX_DEBUG_PDB 0x824b9a20 (old: G00559a40)
{
    void NiRefObject_IncRefCount();
};
struct Host : TaskQueueInterface
{
    void TaskQueueInterface_QueueObjectUpdate(NiRefObject_View12*);
};
struct HostBuf
{
    int i0;
    NiRefObject_View12* p1;
    char c[24];
};
// @fnv 0x0087ad50
// src: COMMUNITY 0x0087ad50
void Host::TaskQueueInterface_QueueObjectUpdate(NiRefObject_View12* a1)
{
    if (a1)
    {
        HostBuf b;
        b.i0 = 10;
        b.p1 = a1;
        a1->NiRefObject_IncRefCount();
        ProcessPackedTask((BSPackedTask&)b);
    }
}
}  // namespace fnv_0087ad50

namespace fnv_0087ada0 {
struct HitData_View4 // src: XBOX_DEBUG_PDB 0x82bd2d48 (old: FUN_0087adf0_shell)
{
    int InitScriptRunLockForSelf();
};
struct TaskQueueInterface_View20 : public TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c3d8 (old: FUN_0087ada0_shell)
{
    void TaskQueueInterface_QueueActorCreateBlood(int, HitData_View4*);
};
// @fnv 0x0087ada0
// src: XBOX_PDB 0x0087ada0
// pdb: TaskQueueInterface::QueueActorCreateBlood | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apTarget, apHitData
// pdb locals: task
void TaskQueueInterface_View20::TaskQueueInterface_QueueActorCreateBlood(int apTarget, HitData_View4* apHitData)
{
    char buf[32];
    if (apHitData)
    {
        ((BSPackedTask*)buf)->m_akPackedTaskVariantData[0].iData = 11;
        ((BSPackedTask*)buf)->m_akPackedTaskVariantData[1].iData = apTarget;
        ((BSPackedTask*)buf)->m_akPackedTaskVariantData[2].pData = apHitData;
        apHitData->InitScriptRunLockForSelf();
        ProcessPackedTask(*(BSPackedTask*)buf);
    }
}
}  // namespace fnv_0087ada0

namespace fnv_0087ae10 {
struct HitData_View4 // src: XBOX_DEBUG_PDB 0x82bd2d48 (old: FUN_0087adf0_shell)
{
    int InitScriptRunLockForSelf();
};
struct TaskQueueInterface_View21 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c438 (old: FUN_0087ae10_shell)
{
    void TaskQueueInterface_QueueActorHitMe(int, HitData_View4*);
};
// @fnv 0x0087ae10
// src: COMMUNITY 0x0087ae10
// pdb: TaskQueueInterface::QueueActorHitMe | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apTarget, apHitData
// pdb locals: task
void TaskQueueInterface_View21::TaskQueueInterface_QueueActorHitMe(int apTarget, HitData_View4* apHitData)
{
    char task[32];
    if (apHitData)
    {
        ((int*)task)[0] = 17;
        ((int*)task)[1] = apTarget;
        ((HitData_View4**)task)[2] = apHitData;
        apHitData->InitScriptRunLockForSelf();
        ProcessPackedTask(*(BSPackedTask*)task);
    }
}
}  // namespace fnv_0087ae10

struct Host
{
    void TaskQueueInterface_QueueMobileObjectInitialize(TESObjectREFR* apTarget);
};
// @fnv 0x0087ae60
// src: XBOX_RETAIL_PDB 0x0087ae60
// pdb: TaskQueueInterface::QueueMobileObjectInitialize | TaskQueueInterface.obj | retail, object-file gap fill, high
// pdb params: apTarget
// pdb locals: task
void Host::TaskQueueInterface_QueueMobileObjectInitialize(TESObjectREFR* apTarget)
{
    if (apTarget && apTarget->IsExplosion())
    {
        char buf[32];
        ((int*)buf)[0] = 12;
        ((TESObjectREFR**)buf)[1] = apTarget;
        ((TaskQueueInterface*)this)->ProcessPackedTask(*(BSPackedTask*)buf);
    }
}

struct TaskBuf
{
    int i0;
    void* p1;
    float f2;
    bool b;
    char rest[19];
};
struct TaskQueueProxy : public TaskQueueInterface
{
    void TaskQueueInterface_QueueUpdateDestructibleObject(TESObjectREFR* apObject, float afDamage, bool abSelfDamage);
};
// @fnv 0x0087af50
// src: XBOX_RETAIL_PDB 0x8261c548
// pdb: TaskQueueInterface::QueueUpdateDestructibleObject | TaskQueueInterface.obj | retail, object-file gap fill, high
// pdb params: apObject, afDamage, abSelfDamage
// pdb locals: task
void TaskQueueProxy::TaskQueueInterface_QueueUpdateDestructibleObject(TESObjectREFR* apObject, float afDamage, bool abSelfDamage)
{
    TaskBuf task;
    if (apObject)
    {
        task.i0 = 0xD;
        task.p1 = apObject;
        task.f2 = afDamage;
        task.b = abSelfDamage;
        ProcessPackedTask(reinterpret_cast<BSPackedTask&>(task));
    }
}

struct FUN_0087aff0_Buf
{
    int i0;
    void* p1;
    void* p2;
    void* p3;
    char rest[16];
};
struct TaskQueueInterface_View23 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c5c8 (old: FUN_0087aff0_This)
{
    void TaskQueueInterface_QueueActorKill(void* apActor, void* afDamage, void* apDismemberData);
};
// @fnv 0x0087aff0
// src: COMMUNITY 0x0087aff0
// pdb: TaskQueueInterface::QueueActorKill | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apActor, afDamage, apDismemberData
// pdb locals: task
void TaskQueueInterface_View23::TaskQueueInterface_QueueActorKill(void* apActor, void* afDamage, void* apDismemberData)
{
    if (apActor)
    {
        FUN_0087aff0_Buf b;
        b.i0 = 14;
        b.p1 = apActor;
        b.p2 = afDamage;
        b.p3 = apDismemberData;
        ProcessPackedTask(reinterpret_cast<BSPackedTask&>(b));
    }
}

struct TaskQueueInterface_View24 : public TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c608 (old: FUN_0087b040_shell)
{
    void TaskQueueInterface_QueueActorMeleeAttack(Actor* apActor, bool abPowerAttack, bool abInCombatAttack);
};
// If apActor is non-null, packs a task with id 15, the actor, and the two attack flags, then queues it.
// @fnv 0x0087b040
// src: XBOX_RETAIL_PDB 0x0087b040
// pdb: TaskQueueInterface::QueueActorMeleeAttack | TaskQueueInterface.obj | retail, object-file gap fill, high
// pdb params: apActor, abPowerAttack, abInCombatAttack
// pdb locals: task
void TaskQueueInterface_View24::TaskQueueInterface_QueueActorMeleeAttack(Actor* apActor, bool abPowerAttack, bool abInCombatAttack)
{
    if (apActor)
    {
        char task[32];
        reinterpret_cast<BSPackedTask&>(task).m_akPackedTaskVariantData[0].iData = 15;
        reinterpret_cast<BSPackedTask&>(task).m_akPackedTaskVariantData[1].pData = apActor;
        reinterpret_cast<BSPackedTask&>(task).m_akPackedTaskVariantData[2].bData = abPowerAttack;
        reinterpret_cast<BSPackedTask&>(task).m_akPackedTaskVariantData[3].bData = abInCombatAttack;
        ProcessPackedTask(reinterpret_cast<BSPackedTask&>(task));
    }
}

namespace fnv_0087b0f0 {
struct NiRefObject_View12 // src: XBOX_DEBUG_PDB 0x824b9a20 (old: G00559a40)
{
    void NiRefObject_IncRefCount();
};
struct TaskQueueInterface_View25 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c690 (old: FUN_0087b0f0_shell)
{
    void TaskQueueInterface_QueueHavokAdd(NiRefObject_View12*);
};
// @fnv 0x0087b0f0
// src: XBOX_PDB 0x0087b0f0
// pdb: TaskQueueInterface::QueueHavokAdd | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: ap3D
// pdb locals: task
void TaskQueueInterface_View25::TaskQueueInterface_QueueHavokAdd(NiRefObject_View12* ap3D)
{
    if (ap3D)
    {
        ap3D->NiRefObject_IncRefCount();
        char task[32];
        ((BSPackedTask*)task)->m_akPackedTaskVariantData[0].iData = 0x13;
        ((BSPackedTask*)task)->m_akPackedTaskVariantData[1].pData = ap3D;
        ProcessPackedTask(*(BSPackedTask*)task);
    }
}
}  // namespace fnv_0087b0f0

namespace fnv_0087b140 {
struct NiRefObject_View12 // src: XBOX_DEBUG_PDB 0x824b9a20 (old: G00559a40)
{
    void NiRefObject_IncRefCount();
};
struct TaskQueueInterface_View26 : public TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c6f0 (old: FUN_0087b140_Holder)
{
    void TaskQueueInterface_QueueHavokRemove(NiRefObject_View12*);
};
// @fnv 0x0087b140
// src: XBOX_RETAIL_PDB 0x0087b140
// pdb: TaskQueueInterface::QueueHavokRemove | TaskQueueInterface.obj | retail, object-file gap fill, high
// pdb params: ap3D
// pdb locals: task
void TaskQueueInterface_View26::TaskQueueInterface_QueueHavokRemove(NiRefObject_View12* ap3D)
{
    char buf[32];
    if (ap3D)
    {
        ap3D->NiRefObject_IncRefCount();
        ((int*)buf)[0] = 20;
        ((NiRefObject_View12**)buf)[1] = ap3D;
        ProcessPackedTask(*(BSPackedTask*)buf);
    }
}
}  // namespace fnv_0087b140

namespace fnv_0087b1e0 {
struct NiRefObject_View12 // src: XBOX_DEBUG_PDB 0x824b9a20 (old: G00559a40)
{
    void NiRefObject_IncRefCount();
};
union TaskUnion
{
    BSPackedTask task;
    char buf[32];
};
struct Holder : TaskQueueInterface
{
    void TaskQueueInterface_QueueHavokMotionChange(NiRefObject_View12* ap3D, int aiType);
};
// @fnv 0x0087b1e0
// src: XBOX_PDB 0x0087b1e0
// pdb: TaskQueueInterface::QueueHavokMotionChange | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: ap3D, aiType
// pdb locals: task
void Holder::TaskQueueInterface_QueueHavokMotionChange(NiRefObject_View12* ap3D, int aiType)
{
    if (ap3D)
    {
        ap3D->NiRefObject_IncRefCount();
        TaskUnion task;
        task.task.m_akPackedTaskVariantData[0].iData = 0x22;
        task.task.m_akPackedTaskVariantData[1].pData = ap3D;
        task.task.m_akPackedTaskVariantData[2].iData = aiType;
        ProcessPackedTask(task.task);
    }
}
}  // namespace fnv_0087b1e0

struct TaskQueueInterface_View28 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c7e8 (old: FUN_0087b230_Holder)
{
    void TaskQueueInterface_QueueHavokInit(int);
};
// @fnv 0x0087b230
// src: COMMUNITY 0x0087b230
// pdb: TaskQueueInterface::QueueHavokInit | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: task
void TaskQueueInterface_View28::TaskQueueInterface_QueueHavokInit(int apRef)
{
    char task[32];
    ((int*)task)[0] = 45;
    ((int*)task)[1] = apRef;
    ProcessPackedTask(*reinterpret_cast<BSPackedTask*>(task));
}

struct TaskQueueInterface_View32 // src: XBOX_RETAIL_PDB 0x8261cb78 (old: FUN_0087b440_holder)
{
    void TaskQueueInterface_QueueDismemberLimb(int, int, int, bool, bool);
};
// @fnv 0x0087b440
// src: COMMUNITY 0x0087b440
// pdb: TaskQueueInterface::QueueDismemberLimb | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apActor, aeDismemberLocation, aeLimb, abExplode, abBodyBloodSpray
// pdb locals: task
void TaskQueueInterface_View32::TaskQueueInterface_QueueDismemberLimb(int apActor, int aeDismemberLocation, int aeLimb, bool abExplode, bool abBodyBloodSpray)
{
    char buf[32];
    ((int*)buf)[0] = 0x18;
    ((int*)buf)[1] = apActor;
    ((int*)buf)[2] = aeDismemberLocation;
    ((int*)buf)[3] = aeLimb;
    buf[16] = abExplode;
    buf[20] = abBodyBloodSpray;
    reinterpret_cast<TaskQueueInterface*>(this)->ProcessPackedTask(*reinterpret_cast<BSPackedTask*>(buf));
}

struct FakeTaskQueue
{
    void TaskQueueInterface_QueueWaterObjectForAdd(int apWaterRef, int apObjectRef, float afWaterHeight);
};
// Builds a 32-byte task with opcode 0x19 and the three arguments, then passes it to the queue interface.
// @fnv 0x0087b4a0
// src: COMMUNITY 0x0087b4a0
// pdb: TaskQueueInterface::QueueWaterObjectForAdd | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apWaterRef, apObjectRef, afWaterHeight
// pdb locals: task
void FakeTaskQueue::TaskQueueInterface_QueueWaterObjectForAdd(int apWaterRef, int apObjectRef, float afWaterHeight)
{
    char task[32];
    ((int*)task)[0] = 0x19;
    ((int*)task)[1] = apWaterRef;
    ((int*)task)[2] = apObjectRef;
    ((float*)task)[3] = afWaterHeight;
    ((TaskQueueInterface*)this)->ProcessPackedTask(*(BSPackedTask*)task);
}

struct TaskQueueInterface_View41 // src: XBOX_RETAIL_PDB 0x8261cc80 (old: Holder0087b4f0)
{
    void TaskQueueInterface_QueueWaterObjectForRemove(int apWaterRef, int apObjectRef, float afWaterHeight);
};
// Builds a BSPackedTask with id 26 and the three arguments, then queues it via TaskQueueInterface.
// @fnv 0x0087b4f0
// src: COMMUNITY 0x0087b4f0
// pdb: TaskQueueInterface::QueueWaterObjectForRemove | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apWaterRef, apObjectRef, afWaterHeight
// pdb locals: task
void TaskQueueInterface_View41::TaskQueueInterface_QueueWaterObjectForRemove(int apWaterRef, int apObjectRef, float afWaterHeight)
{
    char task[32];
    ((BSPackedTask*)task)->m_akPackedTaskVariantData[0].iData = 26;
    ((BSPackedTask*)task)->m_akPackedTaskVariantData[1].iData = apWaterRef;
    ((BSPackedTask*)task)->m_akPackedTaskVariantData[2].iData = apObjectRef;
    ((BSPackedTask*)task)->m_akPackedTaskVariantData[3].fData = afWaterHeight;
    ((TaskQueueInterface*)this)->ProcessPackedTask(*(BSPackedTask*)task);
}

struct TaskQueueInterface_View33 : public TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261cd00 (old: FUN_0087b540_Holder)
{
    void TaskQueueInterface_QueueObstacleDoorOpen(int);
};
// @fnv 0x0087b540
// src: XBOX_PDB 0x0087b540
// pdb: TaskQueueInterface::QueueObstacleDoorOpen | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apDoorRef
// pdb locals: task
void TaskQueueInterface_View33::TaskQueueInterface_QueueObstacleDoorOpen(int apDoorRef)
{
    char buf[32];
    *reinterpret_cast<int*>(buf) = 0x1B;
    *reinterpret_cast<int*>(buf + 4) = apDoorRef;
    ProcessPackedTask(*reinterpret_cast<BSPackedTask*>(buf));
}

struct TaskBuf87580
{
    int i0;
    int i1;
    char rest[24];
};
struct TaskQueueInterface_View42 // src: XBOX_RETAIL_PDB 0x8261cd78 (old: Holder87b580)
{
    void TaskQueueInterface_QueueObstacleDoorClose(int);
};
// Builds a task buffer with type 0x1c and the given value, then queues it through the task queue interface.
// @fnv 0x0087b580
// src: XBOX_PDB 0x0087b580
// pdb: TaskQueueInterface::QueueObstacleDoorClose | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apDoorRef
// pdb locals: task
void TaskQueueInterface_View42::TaskQueueInterface_QueueObstacleDoorClose(int apDoorRef)
{
    TaskBuf87580 t;
    t.i0 = 0x1c;
    t.i1 = apDoorRef;
    reinterpret_cast<TaskQueueInterface*>(this)->ProcessPackedTask(*reinterpret_cast<const BSPackedTask*>(&t));
}

struct TaskQueueInterface_View46 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261cdf0 (old: Unnamed_0087b5c0)
{
    void TaskQueueInterface_QueueCharacterReset3D(int);
};
// @fnv 0x0087b5c0
// src: COMMUNITY 0x0087b5c0
// pdb: TaskQueueInterface::QueueCharacterReset3D | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: task
void TaskQueueInterface_View46::TaskQueueInterface_QueueCharacterReset3D(int apActor)
{
    char task[32];
    *(int*)&task[0] = 29;
    *(int*)&task[4] = apActor;
    ProcessPackedTask(*(const BSPackedTask*)task);
}

struct TaskQueueInterface_View34 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261ce68 (old: FUN_0087b600_Holder)
{
    void TaskQueueInterface_QueueSetOpenState(int apRef, bool abOpen, bool abSnap);
};
// @fnv 0x0087b600
// src: XBOX_PDB 0x0087b600
// pdb: TaskQueueInterface::QueueSetOpenState | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apRef, abOpen, abSnap
// pdb locals: task
void TaskQueueInterface_View34::TaskQueueInterface_QueueSetOpenState(int apRef, bool abOpen, bool abSnap)
{
    char buf[32];
    ((int*)buf)[0] = 30;
    ((int*)buf)[1] = apRef;
    buf[8] = abOpen;
    buf[12] = abSnap;
    ProcessPackedTask(*(BSPackedTask*)buf);
}

struct TaskQueueInterface_View36 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261cf78 (old: FUN_0087b6b0_shell)
{
    void TaskQueueInterface_QueueActorSetHavokWeapon(int apActor, bool abConstrain);
};
// @fnv 0x0087b6b0
// src: XBOX_PDB 0x0087b6b0
// pdb: TaskQueueInterface::QueueActorSetHavokWeapon | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apActor, abConstrain
// pdb locals: task
void TaskQueueInterface_View36::TaskQueueInterface_QueueActorSetHavokWeapon(int apActor, bool abConstrain)
{
    char task[32];
    ((BSPackedTask*)task)->m_akPackedTaskVariantData[0].iData = 0x23;
    ((BSPackedTask*)task)->m_akPackedTaskVariantData[1].iData = apActor;
    ((BSPackedTask*)task)->m_akPackedTaskVariantData[2].bData = abConstrain;
    ProcessPackedTask(*(BSPackedTask*)task);
}

struct TaskQueueInterface_View37 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261cff8 (old: FUN_0087b700_shell)
{
    void TaskQueueInterface_QueueWaterSplashEffects(float, NiPoint3*);
};
// @fnv 0x0087b700
// src: XBOX_PDB 0x0087b700
// pdb: TaskQueueInterface::QueueWaterSplashEffects | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: afSplashingBodySize, aSplashLocation
// pdb locals: task
void TaskQueueInterface_View37::TaskQueueInterface_QueueWaterSplashEffects(float afSplashingBodySize, NiPoint3* aSplashLocation)
{
    char task[32];
    ((BSPackedTask&)task).m_akPackedTaskVariantData[0].iData = 0x24;
    ((BSPackedTask&)task).m_akPackedTaskVariantData[1].fData = afSplashingBodySize;
    ((BSPackedTask&)task).m_akPackedTaskVariantData[2].fData = ((float*)aSplashLocation)[0];
    ((BSPackedTask&)task).m_akPackedTaskVariantData[3].fData = ((float*)aSplashLocation)[1];
    ((BSPackedTask&)task).m_akPackedTaskVariantData[4].fData = ((float*)aSplashLocation)[2];
    ProcessPackedTask((BSPackedTask&)task);
}

struct Holder
{
    void TaskQueueInterface_QueueAddRipple(float, NiPoint3*);
};
// Builds a 0x25 task from a float and a NiPoint3 and queues it through TaskQueueInterface.
// @fnv 0x0087b760
// src: XBOX_PDB 0x0087b760
// pdb: TaskQueueInterface::QueueAddRipple | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: afSize, aLocation
// pdb locals: task
void Holder::TaskQueueInterface_QueueAddRipple(float afSize, NiPoint3* aLocation)
{
    char task[32];
    ((int*)task)[0] = 0x25;
    ((float*)task)[1] = afSize;
    ((float*)task)[2] = ((float*)aLocation)[0];
    ((float*)task)[3] = ((float*)aLocation)[1];
    ((float*)task)[4] = ((float*)aLocation)[2];
    ((TaskQueueInterface*)this)->ProcessPackedTask(*(BSPackedTask*)task);
}

struct TaskQueueInterface_View38 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261d118 (old: FUN_0087b7c0_Proxy)
{
    void TaskQueueInterface_QueueActorTriggerPain(int apActor, bool abVoice, bool abBlur);
};
// @fnv 0x0087b7c0
// src: COMMUNITY 0x0087b7c0
// pdb: TaskQueueInterface::QueueActorTriggerPain | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apActor, abVoice, abBlur
// pdb locals: task
void TaskQueueInterface_View38::TaskQueueInterface_QueueActorTriggerPain(int apActor, bool abVoice, bool abBlur)
{
    char buf[32];
    ((int*)buf)[0] = 0x26;
    ((int*)buf)[1] = apActor;
    buf[8] = abVoice;
    buf[12] = abBlur;
    ProcessPackedTask(*(BSPackedTask*)buf);
}

struct TaskQueueInterface_View39 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261d198 (old: FUN_0087b810_Host)
{
    void TaskQueueInterface_QueueActorApplyCriticalStage(int);
};
// @fnv 0x0087b810
// src: XBOX_RETAIL_PDB 0x0087b810
// pdb: TaskQueueInterface::QueueActorApplyCriticalStage | TaskQueueInterface.obj | retail, object-file gap fill, high
// pdb params: apActor
// pdb locals: task
void TaskQueueInterface_View39::TaskQueueInterface_QueueActorApplyCriticalStage(int apActor)
{
    union U
    {
        char buf[32];
        BSPackedTask task;
    } u;
    u.task.m_akPackedTaskVariantData[0].iData = 39;
    u.task.m_akPackedTaskVariantData[1].iData = apActor;
    ProcessPackedTask(u.task);
}

namespace fnv_0087b850 {
struct Holder
{
    void TaskQueueInterface_QueueActorResetLoadedAnims(int);
};
// @fnv 0x0087b850
// src: COMMUNITY 0x0087b850
// pdb: TaskQueueInterface::QueueActorResetLoadedAnims | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: task
void Holder::TaskQueueInterface_QueueActorResetLoadedAnims(int apActor)
{
    char task[32];
    *reinterpret_cast<int*>(task) = 0x28;
    *reinterpret_cast<int*>(task + 4) = apActor;
    reinterpret_cast<TaskQueueInterface*>(this)->ProcessPackedTask(*reinterpret_cast<const BSPackedTask*>(task));
}
}  // namespace fnv_0087b850

struct MyOwner : public TaskQueueInterface
{
    void TaskQueueInterface_QueueDeleteActiveEffect(int);
};
// @fnv 0x0087b890
// src: XBOX_DEBUG_PDB 0x82bd38b8
// pdb: TaskQueueInterface::QueueDeleteActiveEffect | TaskQueueInterface.obj | debug, object-file gap fill, medium
// pdb params: apEffect
// pdb locals: task
void MyOwner::TaskQueueInterface_QueueDeleteActiveEffect(int aiValue)
{
    union
    {
        BSPackedTask task;
        char buf[32];
    } u;
    u.task.m_akPackedTaskVariantData[0].iData = 46;
    u.task.m_akPackedTaskVariantData[1].iData = aiValue;
    ProcessPackedTask(u.task);
}

int __cdecl FinishScriptRunLock(void*);
void __cdecl _Deallocate(void*);
struct HitData_View5 // src: XBOX_DEBUG_PDB 0x82bd51a8 (old: S_0087cea0)
{
    void ReleaseScriptRunLock();
};
// Releases the script run lock at offset 0x60; if that fails, deallocates this object.
// @fnv 0x0087cea0
// pdb: HitData::DecRefCount | TaskQueueInterface.obj | debug, call graph (shared callers), high
void HitData_View5::ReleaseScriptRunLock()
{
    if (!FinishScriptRunLock((void*)((char*)this + 0x60)))
    {
        void* p = this;
        _Deallocate(p);
    }
}

struct CombatController_View27 // src: XBOX_DEBUG_PDB 0x82d2ceb0 (old: Unk_0097fa10)
{
    char _pad[128];
    ActorCombatGroup* m_pGroup;
    bool CombatController_IsActoraCombatTarget(Actor*);
};
// @fnv 0x0097fa10
// src: XBOX_PDB 0x0097fa10
// pdb: CombatController::IsActoraCombatTarget | CombatController.obj | debug, upstream name already matches, high
// pdb params: apActor
bool CombatController_View27::CombatController_IsActoraCombatTarget(Actor* apActor)
{
    return m_pGroup ? m_pGroup->ContainsActor(apActor) : false;
}

struct FUN_0087a890_shell
{
    void* vtbl;
    void* m_04;
    void __thiscall CallVirtualMethod1(int a);
};
// @fnv 0x0087a890
void __thiscall FUN_0087a890_shell::CallVirtualMethod1(int a)
{
    ((void(__thiscall*)(void*, int))((void**)this->vtbl)[1])(this, a);
}

struct TaskQueueInterface_View22 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c588 (old: FUN_0087afa0_Holder)
{
    void TaskQueueInterface_QueuePickedUpObjectRemoval(void* apPickUpRef, bool abDelete);
};
// @fnv 0x0087afa0
// src: COMMUNITY 0x0087afa0
// pdb: TaskQueueInterface::QueuePickedUpObjectRemoval | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apPickUpRef, abDelete
// pdb locals: task
void TaskQueueInterface_View22::TaskQueueInterface_QueuePickedUpObjectRemoval(void* apPickUpRef, bool abDelete)
{
    struct TaskBuf
    {
        int i0;
        void* p1;
        bool b2;
        char pad[23];
    };
    TaskBuf task;
    if (apPickUpRef)
    {
        task.i0 = 0x30;
        task.p1 = apPickUpRef;
        task.b2 = abDelete;
        ProcessPackedTask(reinterpret_cast<BSPackedTask&>(task));
    }
}

namespace fnv_0087aad0 {
struct SettingT_View // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObject_0045cf30)
{
    unsigned char* Bool();
};
struct BSSimpleArray_View11 // src: XBOX_RETAIL_PDB 0x82283340 (old: S2f850)
{
    unsigned int BSSimpleArray_NiPointer_NiAVObject_1024_Add(const GO&);
};
struct TaskQueueInterface_View17 // src: XBOX_RETAIL_PDB 0x8261a9f8 (old: FUN_0087aad0_s)
{
    void TaskQueueInterface_QueueCellTransformChildTask(int);
};
// If the global flag at bTaskletCellTransformsUpdate is set, constructs a GO from a and passes it to FUN_006c61b0 on DAT_011df1c4.
// @fnv 0x0087aad0
// src: COMMUNITY 0x0087aad0
// pdb: TaskQueueInterface::QueueCellTransformChildTask | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apNode
void TaskQueueInterface_View17::TaskQueueInterface_QueueCellTransformChildTask(int apNode)
{
    if (*(unsigned char*)((SettingT_View*)(void*)&bTaskletCellTransformsUpdate)->Bool())
    {
        GO t(apNode);
        ((BSSimpleArray_View11*)(void*)&DAT_011df1c4)->BSSimpleArray_NiPointer_NiAVObject_1024_Add(t);
    }
}
}  // namespace fnv_0087aad0

class FNVFloatSource
{
  public:
    float* GetValue();
};
extern FNVFloatSource* DAT_0119b310[];
extern FNVFloatSource* DAT_0119b324[];
extern FNVFloatSource* DAT_0119b338[];

// Returns a float from one of three FNVFloatSource arrays selected by type (0x10 or 0x18) and useAlt, defaulting to 1.0f.
// @fnv 0x00648cb0
// src: XBOX_DEBUG_PDB 0x00648cb0
// pdb: GamePlayFormulas::GetDifficultyMultiplier | GamePlayFormulas.obj | debug, call graph (shared callers), high
// pdb params: aeDifficulty, aiWhich, abToPC
// pdb locals: fresult
float __cdecl GamePlayFormulas_GetDifficultyMultiplier(int aeDifficulty, int aiWhich, int abToPC)
{
    float result = 1.0f;
    switch (aiWhich)
    {
    case 0x10:
        result = ((unsigned char)abToPC != 0) ? *DAT_0119b310[aeDifficulty]->GetValue() : *DAT_0119b324[aeDifficulty]->GetValue();
        break;
    case 0x18:
        result = *DAT_0119b338[aeDifficulty]->GetValue();
        break;
    }
    return result;
}

struct FunTask090
{
    int i0;
    void* p1;
    float f[4];
    int unk18;
    bool unk1c;
    char pc1d[3];
};

struct TaskQueueInterface_View3 // src: XBOX_RETAIL_PDB 0x8261c648 (old: FUN_0087b090_shell)
{
    void Q160(FunTask090*);
    void TaskQueueInterface_QueueActorKnockExplosion(unsigned int apActor, float afLocationX, float afLocationY, float afLocationZ, float afMagnitude);
};

// Fills a FunTask090 with the given pointer and four floats and passes it to Q160 when the pointer is non-null.
// @fnv 0x0087b090
// src: XBOX_PDB 0x0087b090
// pdb: TaskQueueInterface::QueueActorKnockExplosion | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apActor, afLocationX, afLocationY, afLocationZ, afMagnitude
// pdb locals: task
void TaskQueueInterface_View3::TaskQueueInterface_QueueActorKnockExplosion(unsigned int apActor, float afLocationX, float afLocationY, float afLocationZ, float afMagnitude)
{
    FunTask090 task;
    if (apActor != 0)
    {
        task.i0 = 0x10;
        task.p1 = (void*)apActor;
        task.f[0] = afLocationX;
        task.f[1] = afLocationY;
        task.f[2] = afLocationZ;
        task.f[3] = afMagnitude;
        this->Q160(&task);
    }
}

struct TaskQueueInterface_View7 // src: XBOX_DEBUG_PDB 0x82bd2108 (old: FUN_0087a670)
{
    unsigned int taskIdentifier;
    unsigned int taskFlags;
    void* taskContext;
    unsigned int taskState;
    TaskQueueInterface_View7(unsigned int first, unsigned int second);
};
extern TaskQueueInterface_View7* DAT_011df1a8;
// Allocates a TaskQueueInterface_View7 task object with the two given values and stores it in DAT_011df1a8.
// @fnv 0x0087b8d0
// src: COMMUNITY 0x0087b8d0
// pdb: TaskQueueInterface::Instantiate | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apQueue, apSecondayQueue
void __cdecl TaskQueueInterface_Instantiate(unsigned int apQueue, unsigned int apSecondayQueue)
{
    DAT_011df1a8 = new TaskQueueInterface_View7(apQueue, apSecondayQueue);
}

namespace fnv_0087b950 {
class FNVTaskQueueStub
{
  public:
    void* FUN_007b3fa0_stub(int a);
};

extern FNVTaskQueueStub* DAT_011df1a8;

// Calls FUN_007b3fa0_stub(1) on DAT_011df1a8 if non-null, then sets DAT_011df1a8 to null.
// @fnv 0x0087b950
// pdb: ActorHavokSyncParallelArrayTaskFunc | TaskQueueInterface.obj | retail, object-file run extension, low
// pdb params: apData, aiIndex
// pdb locals: actorHavokSyncData, parray
void __cdecl ClearTaskQueue()
{
    FNVTaskQueueStub* queue = DAT_011df1a8;
    FNVTaskQueueStub* first = queue;
    void* result;
    if (first != 0)
    {
        result = first->FUN_007b3fa0_stub(1);
    }
    else
    {
        result = 0;
    }
    DAT_011df1a8 = 0;
}
}  // namespace fnv_0087b950


// @fnv 0x0087ce50
// src: XBOX_DEBUG_PDB 0x0087ce50
// pdb: NiAVObject::GetWorldBoundRadius | TaskQueueInterface.obj | debug, call graph, high
float NiAVObject_View11::NiAVObject_GetWorldBoundRadius()
{
    return Head()->Tail();
}

// the map object is a concrete NiTMap (NiTMapBase is abstract)
extern NiTMap<unsigned int, CombatThreatRecord*> BGSDestructibleObjectForm_DestructibleObjects; // src: XBOX_RETAIL_PDB 0x82ffb3ec (old: DAT_011c4104)

// @fnv 0x0087ce70
// src: XBOX_DEBUG_PDB 0x82bd5190
NiTMapBase<DFALL<NiTMapItem<unsigned int, CombatThreatRecord*> >, unsigned int,
// src: COMMUNITY 0x0087ce70
           CombatThreatRecord*>* __cdecl ActiveEffect_SetHitEffects()
{
    return &BGSDestructibleObjectForm_DestructibleObjects;
}

struct WrapperShell;
struct AnimObj;

struct TaskShell
{
    WrapperShell* BSSimpleArray_NiAVObject_1024_GetAt(void* pvArg);
};

struct WrapperShell
{
    AnimObj* Modelloader_GetReferencedThis();
};

struct AnimObj
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void Update(const NiUpdateData&);
};

// @fnv 0x0087cf50
// src: XBOX_DEBUG_PDB 0x82bd5278
// pdb: CellUpdateParallelArrayTaskFunc | TaskQueueInterface.obj | debug, object-file run extension, low
// pdb params: apData, aiIndex
// pdb locals: pobj, parray, updateData
void CellUpdateParallelArrayTaskFunc(unsigned int auiTask, void* pvArg)
{
    TaskShell* pTask = reinterpret_cast<TaskShell*>(auiTask);
    AnimObj* pObj = pTask->BSSimpleArray_NiAVObject_1024_GetAt(pvArg)->Modelloader_GetReferencedThis();
    if (pObj != 0)
    {
        NiUpdateData upd(0.0f, false, false);
        pObj->Update(upd);
    }
}

struct PhysicsState
{
    virtual void vfn_0000();
    virtual void vfn_0004();
    virtual void vfn_0008();
    virtual void vfn_000c();
    virtual void vfn_0010();
    virtual void vfn_0014();
    virtual void vfn_0018();
    virtual void vfn_001c();
    virtual void vfn_0020();
    virtual void vfn_0024();
    virtual void vfn_0028();
    virtual void vfn_002c();
    virtual void vfn_0030();
    virtual void vfn_0034();
    virtual void vfn_0038();
    virtual void vfn_003c();
    virtual void vfn_0040();
    virtual void vfn_0044();
    virtual void vfn_0048();
    virtual void vfn_004c();
    virtual void vfn_0050();
    virtual void vfn_0054();
    virtual void vfn_0058();
    virtual void vfn_005c();
    virtual void vfn_0060();
    virtual void vfn_0064();
    virtual void vfn_0068();
    virtual void vfn_006c();
    virtual void vfn_0070();
    virtual void vfn_0074();
    virtual void vfn_0078();
    virtual void vfn_007c();
    virtual void vfn_0080();
    virtual void vfn_0084();
    virtual void vfn_0088();
    virtual void vfn_008c();
    virtual void vfn_0090();
    virtual void vfn_0094();
    virtual void vfn_0098();
    virtual void vfn_009c();
    virtual void vfn_00a0();
    virtual void vfn_00a4();
    virtual void vfn_00a8();
    virtual void vfn_00ac();
    virtual void vfn_00b0();
    virtual void vfn_00b4();
    virtual void vfn_00b8();
    virtual void vfn_00bc();
    virtual void vfn_00c0();
    virtual void vfn_00c4();
    virtual void vfn_00c8();
    virtual void vfn_00cc();
    virtual void vfn_00d0();
    virtual void vfn_00d4();
    virtual void vfn_00d8();
    virtual void vfn_00dc();
    virtual void vfn_00e0();
    virtual void vfn_00e4();
    virtual void vfn_00e8();
    virtual void vfn_00ec();
    virtual void vfn_00f0();
    virtual void vfn_00f4();
    virtual void vfn_00f8();
    virtual void vfn_00fc();
    virtual void vfn_0100();
    virtual void vfn_0104();
    virtual void vfn_0108();
    virtual void vfn_010c();
    virtual void vfn_0110();
    virtual void vfn_0114();
    virtual void vfn_0118();
    virtual void vfn_011c();
    virtual void vfn_0120();
    virtual void vfn_0124();
    virtual void vfn_0128();
    virtual void vfn_012c();
    virtual void vfn_0130();
    virtual void vfn_0134();
    virtual void vfn_0138();
    virtual void vfn_013c();
    virtual void vfn_0140();
    virtual void vfn_0144();
    virtual void vfn_0148();
    virtual void vfn_014c();
    virtual void vfn_0150();
    virtual void vfn_0154();
    virtual void vfn_0158();
    virtual void vfn_015c();
    virtual void vfn_0160();
    virtual void vfn_0164();
    virtual void vfn_0168();
    virtual void vfn_016c();
    virtual void vfn_0170();
    virtual void vfn_0174();
    virtual void vfn_0178();
    virtual void vfn_017c();
    virtual void vfn_0180();
    virtual void vfn_0184();
    virtual void vfn_0188();
    virtual void vfn_018c();
    virtual void vfn_0190();
    virtual void vfn_0194();
    virtual void vfn_0198();
    virtual void vfn_019c();
    virtual void vfn_01a0();
    virtual void vfn_01a4();
    virtual void vfn_01a8();
    virtual void vfn_01ac();
    virtual void vfn_01b0();
    virtual void vfn_01b4();
    virtual void vfn_01b8();
    virtual void vfn_01bc();
    virtual void vfn_01c0();
    virtual void vfn_01c4();
    virtual void vfn_01c8();
    virtual void vfn_01cc();
    virtual int IsEligible();
};
struct ActorController
{
    PhysicsState* MagicTarget_GetTargetAsActor();
};
struct EntityRef
{
    ActorController* FUN_0059bb30();
};
struct TaskQueueInterface_View2 : TaskQueueInterface // src: XBOX_RETAIL_PDB 0x8261c510 (old: FUN_0087aec0_shell)
{
    void TaskQueueInterface_QueueMHEInstantiateHitEffects(EntityRef* apTarget);
    void TaskQueueInterface_QueueIfActive(const FakeTask& task);
};
// @fnv 0x0087aec0
// src: XBOX_PDB 0x0087aec0
// pdb: TaskQueueInterface::QueueMHEInstantiateHitEffects | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apTarget
// pdb locals: task
void TaskQueueInterface_View2::TaskQueueInterface_QueueMHEInstantiateHitEffects(EntityRef* apTarget)
{
    if (apTarget)
    {
        FakeTask task;
        task.i0 = 0x12;
        if (apTarget->FUN_0059bb30()->MagicTarget_GetTargetAsActor())
        {
            if (apTarget->FUN_0059bb30()->MagicTarget_GetTargetAsActor()->IsEligible())
            {
                task.p1 = apTarget;
                TaskQueueInterface_QueueIfActive(task);
            }
        }
        else
        {
            task.p1 = apTarget;
            TaskQueueInterface_QueueIfActive(task);
        }
    }
}

#include <stdarg.h>
class FormTaskRef
{
  public:
    unsigned int GetFormID();
};
struct ScriptParamInfo
{
    const char* name;
    unsigned int type;
    unsigned int optional;
};
struct ScriptCommandInfo
{
    const char* name;
    const char* shortName;
    unsigned int opcode;
    const char* help;
    unsigned short needsParent;
    unsigned short numParams;
    ScriptParamInfo* params;
    void* execute;
    void* parse;
    void* evaluate;
    unsigned int flags;
};
extern ScriptCommandInfo scriptCommands[];
union TaskScalar
{
    int iData;
    float fData;
};
struct PlainPackedTask
{
    TaskScalar m_akPackedTaskVariantData[8];
};
// Packs a script command opcode, form ID, and variadic parameters into a 32-byte task buffer and submits it to the task queue.
// @fnv 0x0087a8b0
// src: XBOX_PDB 0x0087a8b0
// pdb: TaskQueueInterface::QueueScriptFunctionCall | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: aeFunc, apRefObject, argList
// pdb locals: task, sparamcount, idataindex, ifunc, i, pref
void __cdecl TaskQueueInterface_QueueScriptFunctionCall(TaskQueueInterface* queue, unsigned int opcode, FormTaskRef* form, ...)
{
    int h;
    int p;
    unsigned short a;
    char task[32];
    ((int*)task)[0] = 31;
    ((int*)task)[1] = opcode;
    if (form)
        ((int*)task)[2] = form->GetFormID();
    else
        ((int*)task)[2] = 0;
    {
        va_list args;
        va_start(args, form);
        h = 3;
        p = opcode - 0x1000;
        a = scriptCommands[p].numParams;
        for (int s = 0; s < a; s++)
        {
            if (h < 8)
            {
                switch (scriptCommands[p].params[s].type)
                {
                case 2:
                    ((float*)task)[h++] = (float)va_arg(args, double);
                    break;
                case 1:
                case 8:
                    ((int*)task)[h++] = va_arg(args, int);
                    break;
                case 4:
                case 6: {
                    FormTaskRef* k = va_arg(args, FormTaskRef*);
                    if (k)
                        ((int*)task)[h] = k->GetFormID();
                    else
                        ((int*)task)[h] = 0;
                    h++;
                    break;
                }
                }
            }
        }
        va_end(args);
    }
    queue->ProcessPackedTask(*(const BSPackedTask*)&task);
}

// Use the game's out-of-line smart-pointer constructor and destructor.
template <> NiPointer<NiAVObject>::NiPointer(NiAVObject* object);
template <> NiPointer<NiAVObject>::~NiPointer();

// The game calls its own instances of these helpers here (GetAt 0x6a7ad0, Add 0x6c61b0, Clear 0x6c6200,
// NiNode child count/child accessors 0x43b480/0x43b4a0), so they get function-specific names that no other
// function in the file binds elsewhere.
class NiNode_View11 : public NiNode // src: XBOX_DEBUG_PDB 0x824fb838 (old: FUN_0087d030_NodeChildren)
{
  public:
    unsigned int NiNode_GetArrayCount();
    NiAVObject* GetAt(unsigned int i);
};

class ItemChange_View11 // src: XBOX_DEBUG_PDB 0x824b0950 (old: FUN_0087d030_ParentArray)
{
  public:
    void** m_ppVirtualMethodTable;
    NiPointer<NiNode>* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    unsigned int GetSize();
    NiPointer<NiNode>& GetAt(int index);
    void Clear(bool freeMemory);
};

class FUN_0087d030_ObjectArray
{
  public:
    void** m_ppVirtualMethodTable;
    NiPointer<NiAVObject>* pBuffer;
    unsigned int iSize;
    unsigned int SimpleArrayStorage;
    unsigned int Add(NiPointer<NiAVObject>& item);
};

// Iterates a global parent array, adding each child (or the parent itself when it has ten or fewer children) to apArray, then clears the global array.
// @fnv 0x0087d030
// src: COMMUNITY 0x0087d030
// pdb: CreateDeferredCellNodeArray | TaskQueueInterface.obj | retail, upstream name already matches, high
// pdb params: apArray
// pdb locals: inumDeferredCells, icurCell, pNode, inumChildren, i, pChild
void CreateDeferredCellNodeArray(BSScrapArray<NiPointer<NiAVObject>, 1024>* apArray)
{
    unsigned int uiParentCount = ((ItemChange_View11&)DAT_011df1c4).GetSize();
    for (unsigned int iParentIndex = 0; iParentIndex < uiParentCount; iParentIndex++)
    {
        NiNode* pParent = ((ItemChange_View11&)DAT_011df1c4).GetAt(iParentIndex);
        unsigned int uiChildCount = ((NiNode_View11*)pParent)->NiNode_GetArrayCount();
        if (uiChildCount > 10)
        {
            for (unsigned int iChildIndex = 0; iChildIndex < uiChildCount; iChildIndex++)
            {
                NiAVObject* pChild = ((NiNode_View11*)pParent)->GetAt(iChildIndex);
                if (pChild)
                {
                    NiPointer<NiAVObject> spChild(pChild);
                    ((FUN_0087d030_ObjectArray*)apArray)->Add(spChild);
                }
            }
        }
        else
        {
            NiPointer<NiAVObject> spRetainedObject(pParent);
            ((FUN_0087d030_ObjectArray*)apArray)->Add(spRetainedObject);
        }
    }
    ((ItemChange_View11&)DAT_011df1c4).Clear(false);
}
