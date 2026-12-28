#include "processlists_private/processlists_layout_support.h"
#include "../../../include/Actor.h"
#include "../../../include/ActorBaseAttributes.h"
#include "../../../include/ActorPackageContext.h"
#include "../../../include/ActorTaskManager.h"
#include "../../../include/ActorUpdateTaskData.h"
#include "../../../include/ActorValueModifierList.h"
#include "../../../include/ActorValueOwner.h"
#include "../../../include/ActorsScriptTaskData.h"
#include "../../../include/AnimationTaskData.h"
#include "../../../include/BGSDestructibleObjectForm.h"
#include "../../../include/BGSOpenCloseForm.h"
#include "../../../include/BGSPreloadable.h"
#include "../../../include/BGSProjectile.h"
#include "../../../include/BGSTalkingActivator.h"
#include "../../../include/BGSTerrainManager.h"
#include "../../../include/BGSTouchSpellForm.h"
#include "../../../include/BSScrapArray.h"
#include "../../../include/BSSimpleArray.h"
#include "../../../include/BSTaskletData.h"
#include "../../../include/BSTempEffect.h"
#include "../../../include/BSWin32TaskletData.h"
#include "../../../include/BaseExtraList.h"
#include "../../../include/BaseFormComponent.h"
#include "../../../include/BaseProcess.h"
#include "../../../include/CachedValuesOwner.h"
#include "../../../include/Character.h"
#include "../../../include/CombatActor.h"
#include "../../../include/CombatController.h"
#include "../../../include/LipSyncBackgroundManager.h"
#include "../../../include/LockFreeMap.h"
#include "../../../include/RecursiveSpinLock.h"
#include "../../../include/AlarmPackage.h"
#include "../../../include/CountingSemaphore.h"
#include "../../../include/DetectionTaskData.h"
#include "../../../include/DialogueTopicData.h"
#include "../../../include/Explosion.h"
#include "../../../include/ExtraDataList.h"
#include "../../../include/FOPipboyManager.h"
#include "../../../include/FileEntryList.h"
#include "../../../include/InterfacedClass.h"
#include "../../../include/LockPrimitive.h"
#include "../../../include/MagicCaster.h"
#include "../../../include/MagicTarget.h"
#include "../../../include/MapEntryCount.h"
#include "../../../include/MobileObject.h"
#include "../../../include/MobileObjectProcessArray.h"
#include "../../../include/MobileObjectTaskletData.h"
#include "../../../include/MovementTaskData.h"
#include "../../../include/NiObject.h"
#include "../../../include/NiPoint3.h"
#include "../../../include/NiRefObject.h"
#include "../../../include/NiTLargePrimitiveArray.h"
#include "../../../include/NiTMap.h"
#include "../../../include/NiTransform.h"
#include "../../../include/PackageList.h"
#include "../../../include/PackageUpdateTaskData.h"
#include "../../../include/InterfaceManager.h"
#include "../../../include/TESSaveLoadGame.h"
// PathfindQueueStorage_processlists: local type (was include/PathfindQueueStorage.h, which had no evidence of one real class); its methods are 0x0096aaf0 ProcessArray::RemoveActor
class MobileObject;

class PathfindQueueStorage_processlists
{
public:
    void RemoveActor(MobileObject* apActor, int aWhichList);
};
#include "../../../include/PerkEntryConditionSet.h"
#include "../../../include/PlacedObjectInfo.h"
#include "../../../include/PlayerCharacter.h"
#include "../../../include/Projectile.h"
#include "../../../include/ProjectileProperties.h"
#include "../../../include/Script.h"
#include "../../../include/ScriptHeaderData.h"
#include "../../../include/BSSoundHandle.h"
#include "../../../include/TESAIForm.h"
#include "../../../include/TESActorBase.h"
#include "../../../include/TESActorBaseData.h"
#include "../../../include/TESAnimation.h"
#include "../../../include/TESAttributes.h"
#include "../../../include/TESBoundAnimObject.h"
#include "../../../include/TESBoundObject.h"
#include "../../../include/TESChildCell.h"
#include "../../../include/TESContainer.h"
#include "../../../include/TESDataHandler.h"
#include "../../../include/TESForm.h"
#include "../../../include/TESFullName.h"
#include "../../../include/TESHealthForm.h"
#include "../../../include/TESModel.h"
#include "../../../include/TESModelTextureSwap.h"
#include "../../../include/TESObject.h"
#include "../../../include/TESObjectACTI.h"
#include "../../../include/TESObjectCELL.h"
#include "../../../include/TESObjectREFR.h"
#include "../../../include/TESPackage.h"
#include "../../../include/TESScriptableForm.h"
#include "../../../include/TESSpellList.h"
#include "../../../include/TESTopic.h"
#include "../../../include/bhkWorld.h"

// fallout/ai/processlists.cpp: ProcessLists, TESObjectREFR, BGSProjectile and more (133 functions)

#include "../../../include/ProcessLists.h"
extern ProcessLists g_kProcessLists;
#include "processlists_private/processlists_types_TESPackage.h"
template <> NiPointer<BSTempEffect>::~NiPointer();
#include "processlists_private/processlists_GarbageCollector.h"
#include "processlists_private/processlists_dead_animation_actorbase.h"
#include "processlists_private/processlists_decls.h"
#include "../../../include/GO.h"
#include "../../../include/MemoryManager.h"
#include "../../../include/SL.h"
#include "../../../include/ArrowProjectile.h"
#include "../../../include/AutoMemContext.h"
#include "../../../include/BSFadeNode.h"
#include "../../../include/BSTempEffectGeometryDecal.h"
#include "../../../include/BSTempEffectParticle.h"
#include "../../../include/EffectSetting.h"
#include "../../../include/ExtraFollower.h"
#include "../../../include/GameTimerRecord.h"
#include "../../../include/HighProcess.h"
#include "../../../include/LowProcess.h"
#include "../../../include/MagicHitEffect.h"
#include "../../../include/MagicProjectile.h"
#include "../../../include/MagicShaderHitEffect.h"
#include "../../../include/MiddleHighProcess.h"
#include "../../../include/NiAdditionalGeometryData.h"
#include "../../../include/Setting.h"
#include "../../../include/SettingT_GameSettingCollection_.h"
#include "../../../include/ShadowSceneNode.h"
#include "../../../include/TES.h"
#include "../../../include/TESChallenge.h"
#include "../../../include/TESTopicInfo.h"
#include "../../../include/TopicInfoArray.h"
// API-only extensions for declarations not yet provided by the shared headers.
struct ProcessListsActorMethods : Actor
{
    bool TESObjectREFR_GetPersistFlagValue();
    int Actor_GetDetectionLevelValue(Actor*);
};
struct ProcessListsCombatMethods : CombatController
{
    bool CombatController_IsTargetUndetectable();
};

// Extra declarations needed by this unit; the shared classes remain authoritative.
struct ProcessListsLowProcessAccess : LowProcess
{
    float GetDuration_007df1f0();
};
struct ProcessListsMiddleHighProcessAccess : MiddleHighProcess
{
    void BGSTerrainManager_SetNeedsImmediateUpdate(unsigned char);
};
struct ProcessListsHighProcessAccess : HighProcess
{
    void ProcessDetectionStateLists(Actor*);
    void HighProcess_SkipFadeIn(Actor*);
};
struct ProcessListsMagicHitEffectAccess : MagicHitEffect
{
    char* GetData();
};
// Unit-specific methods absent from the shared interfaces; all layouts come from their checked bases.
struct ProcessListsActorDialogueAccess : Actor
{
    void SelectTopic(TESTopic*);
};
struct ProcessListsActorLightAccess : Actor
{
    void SetActorLightFlag(unsigned char);
};
struct ProcessListsPathfindAccess : PathfindQueueStorage_processlists
{
    int FindKeyIndex(int, int);
    void RemoveIndex(int);
};

__forceinline Actor* ActorValueOwner::GetActorOwner()
{
    return static_cast<Actor*>(this);
}

extern PlayerCharacter* pPlayer;

// Returns the extra data of the given type from the reference's extra data list.
// @fnv 0x00527080
// src: XBOX_DEBUG_PDB 0x00527080
// pdb: TESObjectREFR::GetExtraData | BGSLoadedReferenceCollection.obj | debug, upstream name already matches, high
// pdb params: aType
BSExtraData* TESObjectREFR::GetExtraData(unsigned char aType) const
{
    return const_cast<ExtraDataList*>(GetExtra())->GetExtraData(aType);
}

// @fnv 0x00975300
// src: XBOX_DEBUG_PDB 0x00975300
// pdb: BGSProjectile::GetHasExplosionAltTrigger | CombatThreatMap.obj | debug, upstream name already matches, high
bool BGSProjectile::GetHasExplosionAltTrigger() const
{
    return GetFlag(4);
}

// @fnv 0x0096e290
BSSimpleList<Actor*>* ProcessLists::GetAliveActorList()
{
    BSSimpleList<Actor*>* actors = &m_kAliveActorList;
    return actors;
}

// If actor is non-null and not already in the list, adds it to the head of the list.
// @fnv 0x0096e2b0
// pdb: ProcessLists::InsertAliveActor | ProcessLists.obj | debug, object-file run extension, low
// pdb params: apActor
void ProcessLists::AddActorToAliveList(Actor* actor)
{
    if (!actor)
        return;
    if (!m_kAliveActorList.IsInList(actor))
        m_kAliveActorList.AddHead(actor);
}

// @fnv 0x0096e2f0
// pdb: ProcessLists::RemoveAliveActor | ProcessLists.obj | debug, object-file run extension, low
// pdb params: apActor
void ProcessLists::RemoveActorFromAliveList(Actor* actor)
{
    m_kAliveActorList.Remove(actor);
}

// Clears the alive actor list, then adds every non-dead Actor from the high-priority process array to it.
// @fnv 0x0096e310
// src: XBOX_DEBUG_PDB 0x0096e310
// pdb: ProcessLists::CalculateAliveActorList | ProcessLists.obj | debug, upstream name already matches, high
// pdb locals: parray, i, pmob, pactor
void ProcessLists::CalculateAliveActorList()
{
    m_kAliveActorList.RemoveAll();
    MobileObjectProcessArray* processes = g_kProcessLists.GetProcessArray();
    for (unsigned int i = processes->GetHead(PROCESS_TYPE_PROCESS_TYPE_HIGH);
         i < processes->GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++i)
    {
        MobileObject* object = processes->GetItem(i);
        if (object && object->IsActor())
        {
            Actor* actor = static_cast<Actor*>(object);
            if (!actor->HasHealth(false))
                m_kAliveActorList.AddHead(actor);
        }
    }
}

// Iterates the high-priority process list, and for each entry that is an actor with a non-null field, calls Update(0.0f).
// @fnv 0x0096c7c0
// src: XBOX_RETAIL_PDB 0x0096c7c0
// pdb: ProcessLists::RunActorUpdates | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: i, pMobile, pmob
void ProcessLists::RunActorUpdates()
{
    for (unsigned int i = m_kMobileObjectProcessList.GetHead(PROCESS_TYPE_PROCESS_TYPE_HIGH);
         i < m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++i)
    {
        MobileObject* object = m_kMobileObjectProcessList.GetItem(i);
        if (object && object->IsActor())
        {
            Actor* actor = static_cast<Actor*>(object);
            if (actor->bProcessMe)
                static_cast<MobileObject*>(actor)->Update(0.0f);
        }
    }
}

// Scans the high-process list for a talking activator whose temp ref is the given actor and returns true if one is found.
// @fnv 0x00973d50
// src: XBOX_RETAIL_PDB 0x00973d50
// pdb: ProcessLists::IsActorTalkingThroughActivator | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apAct
// pdb locals: pMob, i, pactor, pmobil
bool ProcessLists::IsActorTalkingThroughActivator(Actor* apAct)
{
    MobileObject* object = 0;
    for (unsigned int i = 0; i < m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++i)
    {
        object = m_kMobileObjectProcessList.GetItem(i);
        Actor* talkingActor = 0;
        if (object && object->IsTalkingActivator())
        {
            BGSTalkingActivator* activator = static_cast<BGSTalkingActivator*>(object->GetObjectReference());
            if (activator->GetTempRef() == reinterpret_cast<RefStub*>(apAct))
                return true;
        }
    }
    return false;
}

// @fnv 0x0096e870
// src: XBOX_DEBUG_PDB 0x0096e870
// pdb: ProcessLists::AddActorToTempChangeList | ProcessLists.obj | debug, call graph, high
// pdb params: apActor
// pdb locals: enewLevel, eoldLevel
void ProcessLists::AddMobileObjectToList(MobileObject* apActor)
{
    if (!m_kObjectReferenceList.IsInList(apActor))
    {
        if (!apActor->IsActor())
        {
            apActor->SetNeedToChangeProcess(true);
            m_kObjectReferenceList.AddHead(apActor);
        }
        else
        {
            if (!apActor->GetCurrentAIProcess())
                return;
            PROCESS_TYPE currentLevel = static_cast<PROCESS_TYPE>(apActor->GetCurrentAIProcess()->GetProcessLevel());
            PROCESS_TYPE desiredLevel = static_cast<PROCESS_TYPE>(apActor->GetProcessTier());
            if (apActor->HasHealth(false) || currentLevel != desiredLevel ||
                apActor->GetCurrentAIProcess()->IsCurrentProcessComplete() || apActor->GetDeleted() ||
                pPlayer->IsSleepingOrResting())
            {
                apActor->SetNeedToChangeProcess(true);
                m_kObjectReferenceList.AddHead(apActor);
                if (apActor)
                    apActor->bInTempChangeList = true;
            }
        }
    }
}

// @fnv 0x0096c240
// pdb: ProcessLists::UpdateHighListImpacts | ProcessLists.obj | retail, object-file run extension, low
// pdb params: afDelta
// pdb locals: pmob, i, pprojectile, pexplosion
void ProcessLists::UpdateMagicTempEffects(float timeDelta)
{
    MobileObject* object = 0;
    for (unsigned int i = m_kMobileObjectProcessList.GetHead(PROCESS_TYPE_PROCESS_TYPE_HIGH);
         i < m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++i)
    {
        object = m_kMobileObjectProcessList.GetItem(i);
        if (object && !object->IsStillLoading() && !object->GetDeleted() && !object->GetDisabled())
        {
            if (object->IsProjectile())
            {
                Projectile* projectile = static_cast<Projectile*>(object);
                projectile->ProcessImpact();
            }
            else if (object->IsExplosion())
            {
                Explosion* explosion = static_cast<Explosion*>(object);
                explosion->ApplyBlastEffects();
            }
        }
    }
}

// @fnv 0x0096e9b0
// src: XBOX_RETAIL_PDB 0x0096e9b0
// pdb: ProcessLists::UpdateFollowerTempList | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: apList, pHead, pLeader, pref, ppack
void ProcessLists::UpdateFollowerTempList()
{
    BSSimpleList<TESObjectREFR*>* list = &m_kObjectReferenceList;
    for (BSSimpleList<TESObjectREFR*>* current = list; current && current->GetItem();)
    {
        Actor* actor = 0;
        if (current->GetItem()->IsActor())
            actor = static_cast<Actor*>(current->GetItem());
        if (actor && !actor->IsStillLoading() && actor->GetCurrentAIProcess() &&
            static_cast<const BaseProcess*>(actor->GetCurrentAIProcess())->GetOneTimePackage())
        {
            TESObjectREFR* target = actor->GetCombatOpponent();
            TESPackage* package = static_cast<const BaseProcess*>(actor->GetCurrentAIProcess())->GetOneTimePackage();
            if (package && package->GetPackType() == static_cast<PACKAGE_TYPE>(2))
            {
                TESObjectREFR* escortTarget = actor->GetCombatOpponent();
                if (escortTarget && escortTarget->IsActor())
                    actor->GetCurrentAIProcess()->SetPackageForActor(actor, package, false);
            }
            else if (target && target->IsActor() && target != pPlayer)
                actor->SetCombatOpponent(static_cast<Actor*>(target));
        }
        current = current->GetNext();
    }
}

// @fnv 0x00974420
// src: XBOX_RETAIL_PDB 0x00974420
// pdb: ProcessLists::UpdateTempEffects | ProcessLists.obj | retail, call graph, high
// pdb params: afDeltaTime
// pdb locals: i, pmob, pprocess, pelist, bfirst, peffect
void ProcessLists::UpdateInterfaceTempEffects(float afDeltaTime)
{
    for (unsigned int i = m_kMobileObjectProcessList.GetHead(PROCESS_TYPE_PROCESS_TYPE_HIGH);
         i < m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++i)
    {
        BaseProcess* process;
        MobileObject* object = m_kMobileObjectProcessList.GetItem(i);
        process = object ? object->GetCurrentAIProcess() : 0;
        if (object->IsActor() && process && process->IsProcessStateInitialized())
            process->RefreshActorProcessState(static_cast<Actor*>(object));
    }
    if (!m_kTemporaryEffectList.IsEmpty())
    {
        BSSimpleList<NiPointer<BSTempEffect> >* current = &m_kTemporaryEffectList;
        bool first = true;
        while (current)
        {
            BSTempEffect* effect = current->GetItem();
            if (!first)
                current = current->GetNext();
            if (effect && !effect->Update(afDeltaTime))
            {
                effect->Detach();
                GarbageCollector::Add(effect);
                m_kTemporaryEffectList.Remove(effect);
            }
            else if (first)
            {
                current = current->GetNext();
                first = false;
            }
        }
    }
    if (!m_kTemporaryEffectList2.IsEmpty())
    {
        BSSimpleList<NiPointer<BSTempEffect> >* current = &m_kTemporaryEffectList2;
        bool first = true;
        while (current)
        {
            BSTempEffect* effect = current->GetItem();
            if (!first)
                current = current->GetNext();
            if (effect && !effect->Update(afDeltaTime))
            {
                GarbageCollector::Add(effect);
                m_kTemporaryEffectList2.Remove(effect);
            }
            else if (first)
            {
                current = current->GetNext();
                first = false;
            }
        }
    }
}

// @fnv 0x00972bb0
// src: XBOX_RETAIL_PDB 0x00972bb0
// pdb: ProcessLists::AnimateDeadActors | ProcessLists.obj | retail, call graph (shared callers), high
// pdb locals: pmob, i, pactor
void ProcessLists::UpdateHighProcess()
{
    MobileObject* object = 0;
    for (unsigned int i = 0; i < m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++i)
    {
        object = m_kMobileObjectProcessList.GetItem(i);
        Actor* actor = 0;
        if (object && object->IsActor())
            actor = static_cast<Actor*>(object);

        if (actor && actor->HasHealth(false))
        {
            if (static_cast<const TESActorBase*>(actor->GetActorBase())->GetHealth() > 0 && !actor->GetHavokDeath())
                actor->GetCurrentAIProcess()->IsFurnitureMarkerValid(actor);
        }
        else if (actor && actor->GetFatiguePercentage() <= 0.0 && static_cast<const TESActorBase*>(actor->GetActorBase())->GetFatigue() > 0)
        {
            BaseProcess* process = actor->GetCurrentAIProcess();
            if (process)
                process->PushActorAway(actor, *static_cast<const Actor*>(actor)->GetPos(), 0.0f);
        }
    }
}

// @fnv 0x00974d90
bool FOPipboyManager::IsUnk28Set()
{
    return bInitialized;
}

// @fnv 0x0096c950
// src: XBOX_PDB 0x0096c950
bool Actor::QUpdateLighting()
{
    return bUpdateLighting;
}

// Returns a pointer to this setting's value, or to a static default value set to false when this is null.
// @fnv 0x00408d60
bool* Setting::Bool()
{
    SETTING_VALUE* value =
        this ? &this->uValue : (((SETTING_VALUE*)&g_bAD6F40DefaultEnabled)->b = false, (SETTING_VALUE*)&g_bAD6F40DefaultEnabled);
    return reinterpret_cast<bool*>(value);
}

// @fnv 0x0096f400
// src: XBOX_RETAIL_PDB 0x0096f400
// pdb: ProcessLists::RemoveActorFromTempChangeList | ProcessLists.obj | retail, call graph (shared callers), high
// pdb params: apActor
void ProcessLists::RemoveActorFromTempChangeList(MobileObject* apActor)
{
    if (apActor == g_ref_011e0e38)
        g_ref_011e0e38 = 0;
    m_kObjectReferenceList.Remove(apActor);
    if (apActor)
        apActor->bInTempChangeList = false;
}

#pragma optimize("gty", on)
// @fnv 0x00c68f00
// src: XBOX_DEBUG_PDB 0x00c68f00
// pdb: bhkWorld::StopBatchingRemovals | bhkWorld.obj | debug, call graph, medium
// pdb params: abAllowPartial
void bhkWorld::SetWorldActive(bool arg)
{
    if (iBatchRemove > 0u)
    {
        if (--iBatchRemove == 0)
        {
            ProcessPendingItems();
            ReleaseBodies();
            ClearReferences();
            if (arg)
                FlushEntries();
            else
                RemoveBatchedEntities();
        }
    }
    else if (iEntityRemoveBatchCount > 0u && !arg)
    {
        RemoveBatchedEntities();
    }
}
#pragma optimize("", off)

// Stores time in g_fProcessListsAdvanceTime, resetting it to 0.0f if it exceeds kDouble_100000 or is NaN/non-finite.
// @fnv 0x0096d4b0
// src: XBOX_RETAIL_PDB 0x0096d4b0
// pdb: ProcessLists::SetSystemTimeClock | ProcessLists.obj | retail, call graph (shared callers), high
// pdb params: afvalue
void ProcessLists::AdvanceProcessLists(float afvalue)
{
    g_fProcessListsAdvanceTime = afvalue;
    if (g_fProcessListsAdvanceTime > kDouble_100000)
        g_fProcessListsAdvanceTime = 0.0f;
    if (FNV_IsNaN(g_fProcessListsAdvanceTime) || !FNV_Finite(g_fProcessListsAdvanceTime))
        g_fProcessListsAdvanceTime = 0.0f;
}

// @fnv 0x00975af0
// src: XBOX_RETAIL_PDB 0x00975af0
// pdb: ProcessLists::InitLoadGame | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
// pdb locals: i, plist, pcrime
void ProcessLists::InitLoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
    for (unsigned int i = 0; i < 5; ++i)
    {
        BSSimpleList<Crime*>* current = m_pkCrimeLists[i];
        while (current)
        {
            Crime* crime = current->GetItem();
            if (crime)
                crime->Crime_InitLoadGame(apLoadGameBuffer);
            current = current->GetNext();
        }
    }
    CalculateAliveActorList();
}

// @fnv 0x0096e7d0
// pdb: NiTPrimitiveArray<MobileObject *>::NiTPrimitiveArray<MobileObject *> | ProcessArray.obj | retail, object-file run extension, low
// pdb note: debug build links it to ProcessLists::IsActorNCloseToPlayer
// pdb params: uiMaxSize, uiGrowBy
bool ProcessLists::CanAddActorToList(Actor* actor, int count)
{
    if (!actor || actor == pPlayer)
        return true;
    m_kActorListLock.Lock(0);
    count = MinInt(count, m_iActorCount);
    bool found = false;
    for (int i = 0; i < count; ++i)
    {
        if (m_apActorCache[i] == actor)
        {
            found = true;
            break;
        }
    }
    m_kActorListLock.Unlock();
    return found;
}

// @fnv 0x00975c50
// src: XBOX_RETAIL_PDB 0x00975c50
// pdb: ProcessLists::Revert | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
// pdb locals: i, pGlobalCrimeList, pcrime
void ProcessLists::Revert(BGSLoadGameBuffer* apLoadGameBuffer)
{
    BSSimpleList<NiPointer<BSTempEffect> >* current = &m_kTemporaryEffectList;
    while (current && !current->IsEmpty())
    {
        BSTempEffect* effect = current->GetItem();
        if (effect)
            effect->Detach();
        current->RemoveHead();
    }
    current = &m_kTemporaryEffectList2;
    while (current && !current->IsEmpty())
        current->RemoveHead();
    BSTempEffect_RemoveAllDecals();
    BGSDecalNode_RemoveAllDecals();
    bsrandom_singleton::MersenneTwister::GetRandomGenerator();
    BGSDecalManager_RemoveAllDecals();
}

// Scans the temp-effect list for a MagicShaderHitEffect matching target with the lowest ActorPackage_GetPackageStartTime value and no IsUnk28Set, returning it.
// @fnv 0x00974cb0
// pdb: ProcessLists::FindActiveShaderHitEffect | ProcessLists.obj | retail, object-file run extension, low
// pdb params: apEffectTarget
// pdb locals: effectAge, pactiveEffect, pelist, peffect, pshaderEffect
MagicShaderHitEffect* ProcessLists::FindMagicShaderHitEffect(TESObjectREFR* target)
{
    float m_fFirstFloatValue;
    MagicShaderHitEffect* result = 0;
    m_fFirstFloatValue = 3.402823466e38f;
    if (!m_kTemporaryEffectList2.IsEmpty())
    {
        BSSimpleList<NiPointer<BSTempEffect> >* current = &m_kTemporaryEffectList2;
        while (current)
        {
            BSTempEffect* effect = current->GetItem();
            if (effect &&
                NiObject_IsKindOf(reinterpret_cast<const NiRTTI*>(&MagicShaderHitEffect_ms_RTTI), reinterpret_cast<NiAVObject*>(effect)))
            {
                MagicShaderHitEffect* shader = reinterpret_cast<MagicShaderHitEffect*>(effect);
                if (reinterpret_cast<BGSTerrainManager*>(shader)->GetMinLevel() ==
                        reinterpret_cast<unsigned int>(target) &&
                    m_fFirstFloatValue > shader->GetTimeLeft() &&
                    !reinterpret_cast<FOPipboyManager*>(shader)->IsUnk28Set())
                {
                    result = shader;
                    m_fFirstFloatValue = shader->GetTimeLeft();
                }
            }
            current = current->GetNext();
        }
    }
    return result;
}

struct RadioEntry_Data_SetLastSignalStrength_Class : public Crime
{
    void RadioEntry_Data_SetLastSignalStrength(bool);
};

// @fnv 0x00632d20
// src: COMMUNITY 0x00632d20
void RadioEntry_Data_SetLastSignalStrength_Class::RadioEntry_Data_SetLastSignalStrength(bool abflag)
{
    *reinterpret_cast<bool*>(reinterpret_cast<char*>(this) + 0x10) = abflag;
}

struct ProcessLists_list
{
    virtual void v0(MobileObject*);
    int GetFirst();
};
struct ProcessLists_View
{
    char pad[4];
    MobileObjectProcessArray pa;
    void ProcessLists_IterateMobs(ProcessLists_list* arIterOp);
};
// Iterates the process list for the given process type, calling l->v0 on each loaded MobileObject.
// @fnv 0x0096bbc0
// src: XBOX_RETAIL_PDB 0x0096bbc0
// pdb: ProcessLists::IterateMobs | ProcessLists.obj | retail, call graph, high
// pdb params: arIterOp
// pdb locals: iendIndex, I, pmob
void ProcessLists_View::ProcessLists_IterateMobs(ProcessLists_list* arIterOp)
{
    unsigned int end = pa.GetTail((PROCESS_TYPE)arIterOp->GetFirst());
    for (unsigned int i = pa.GetHead((PROCESS_TYPE)arIterOp->GetFirst()); i < end; i++)
    {
        MobileObject* pmob = pa.GetItem(i);
        if (pmob && !((TESForm*)pmob)->IsStillLoading())
            arIterOp->v0(pmob);
    }
}

// Updates the player's current AI process, then calls ProcessDetectionStateLists on each actor's AI process in the high-process list.
// @fnv 0x0096c710
// src: XBOX_RETAIL_PDB 0x0096c710
// pdb: ProcessLists::ReconcileDetectionDataForActor | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: i, pmob
void __fastcall ProcessLists_ReconcileDetectionDataForActor(ProcessLists* pProcessLists)
{
    if (pPlayer->GetCurrentAIProcess())
    {
        ((ProcessListsHighProcessAccess*)pPlayer->GetCurrentAIProcess())->ProcessDetectionStateLists(pPlayer);
    }

    for (unsigned int i =
             ((MobileObjectProcessArray*)((char*)pProcessLists + 4))->GetHead(PROCESS_TYPE_PROCESS_TYPE_HIGH);
         i < ((MobileObjectProcessArray*)((char*)pProcessLists + 4))->GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++i)
    {
        MobileObject* pObject = ((MobileObjectProcessArray*)((char*)pProcessLists + 4))->GetItem(i);
        if (pObject && pObject->IsActor())
        {
            ((ProcessListsHighProcessAccess*)pObject->GetCurrentAIProcess())->ProcessDetectionStateLists(static_cast<Actor*>(pObject));
        }
    }
}

struct SkipHighListFadeIn_Class
{
    char pad[4];
    MobileObjectProcessArray pa;
    void ProcessLists_SkipHighListFadeIn();
};
// Iterates the collection up to its tail count, and for each valid MobileObject whose virtual check passes, calls SkipFadeIn on its current AI process.
// @fnv 0x0096cfa0
// src: XBOX_RETAIL_PDB 0x0096cfa0
// pdb: ProcessLists::SkipHighListFadeIn | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: pmob, i
void SkipHighListFadeIn_Class::ProcessLists_SkipHighListFadeIn()
{
    MobileObject* pmob = 0;
    for (unsigned int i = 0; i < pa.GetTail((PROCESS_TYPE)0); i++)
    {
        pmob = pa.GetItem(i);
        if (pmob && ((::TESForm*)pmob)->IsActor())
            ((ProcessListsHighProcessAccess*)pmob->GetCurrentAIProcess())->HighProcess_SkipFadeIn(static_cast<Actor*>(pmob));
    }
}

struct ProcessLists_GetSystemTimeClock_Class : public ProcessLists
{
    float ProcessLists_GetSystemTimeClock();
};

// @fnv 0x0096d490
// src: XBOX_PDB 0x0096d490
float ProcessLists_GetSystemTimeClock_Class::ProcessLists_GetSystemTimeClock()
{
    return g_fProcessListsAdvanceTime;
}

struct SortActorsCloseToPlayer_Class : public ProcessLists
{
    void ProcessLists_SortActorsCloseToPlayer();
};

extern Setting iAINumberActorsComplexScene;
int __cdecl ProcessLists_DistanceListCompareFn(Actor*, Actor*);

// Locks the list, shell-sorts the Actor pointers at offset 0x88 by DistanceListCompareFn, then clears and shrinks the count at 0x150 down to *iAINumberActorsComplexScene.Int().
// @fnv 0x0096e570
// src: XBOX_RETAIL_PDB 0x0096e570
// pdb: ProcessLists::SortActorsCloseToPlayer | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: igap, iright, ileft, i, j, pswap
void SortActorsCloseToPlayer_Class::ProcessLists_SortActorsCloseToPlayer()
{
    m_kActorListLock.Lock(0);

    int igap = 0;
    int ileft = 0;
    int iright = m_iActorCount - 1;

    for (igap = 1; igap <= (iright - ileft) / 9; igap = igap * 3 + 1)
    {
    }

    for (; igap > 0; igap /= 3)
    {
        for (int i = ileft + igap; i <= iright; ++i)
        {
            int j = i;
            Actor* pActor = m_apActorCache[i];
            while (j >= ileft + igap && ProcessLists_DistanceListCompareFn(pActor, m_apActorCache[j - igap]) < 0)
            {
                m_apActorCache[j] = m_apActorCache[j - igap];
                j -= igap;
            }
            m_apActorCache[j] = pActor;
        }
    }

    while (m_iActorCount > *iAINumberActorsComplexScene.Int())
    {
        m_apActorCache[m_iActorCount - 1] = 0;
        m_iActorCount = m_iActorCount - 1;
    }

    m_kActorListLock.BSSpinLock_Unlock();
}

struct ProcessArray_View : public ProcessLists
{
    void RemoveActor(Actor*);
};

void __cdecl BSmemmove(void*, unsigned int, const void*, unsigned int);

// @fnv 0x0096e6f0
// src: XBOX_RETAIL_PDB 0x0096e6f0
// pdb: ProcessArray::RemoveActor | ProcessArray.obj | retail, upstream name already matches, medium
// pdb note: debug build links it to ProcessLists::RemoveActorCloseToPlayer
// pdb params: auiIndex
// pdb locals: ProcessLevel
void ProcessArray_View::RemoveActor(Actor* pactor)
{
    m_kActorListLock.Lock(0);
    for (int icurActor = 0; icurActor < m_iActorCount; ++icurActor)
    {
        if (m_apActorCache[icurActor] == pactor)
        {
            int inumElementsToCopy = 50 - icurActor - 1;
            BSmemmove(&m_apActorCache[icurActor], 200,
                         &m_apActorCache[icurActor + 1],
                         inumElementsToCopy * sizeof(Actor*));
            m_apActorCache[m_iActorCount - 1] = 0;
            m_iActorCount =
                m_iActorCount - 1;
            break;
        }
    }
    m_kActorListLock.BSSpinLock_Unlock();
}

extern double kDouble_350;

struct ProcessListsPlayerDialogueAccess : PlayerCharacter
{
    bool CanAddressActor(Actor*);
};
struct BGSMessageInitAccess
{
    unsigned int GetIconFormID();
};
struct MoveFollowersOnToPlayer_Class
{
    char pad[4];
    MobileObjectProcessArray pa;
    void ProcessLists_MoveFollowersOnToPlayer();
};
// @fnv 0x00973de0
// src: XBOX_RETAIL_PDB 0x00973de0
// pdb: ProcessLists::MoveFollowersOnToPlayer | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: pMob, i, pactor
void MoveFollowersOnToPlayer_Class::ProcessLists_MoveFollowersOnToPlayer()
{
    MobileObject* pmob = 0;
    for (unsigned int i = 0; i < ((BGSMessageInitAccess*)&pa)->GetIconFormID(); i++)
    {
        pmob = pa.GetItem(i);
        ::Actor* a = 0;
        if (pmob && ((::TESForm*)pmob)->IsActor())
            a = (::Actor*)pmob;
        if (a && !a->HasHealth(false))
        {
            if ((((ProcessListsPlayerDialogueAccess*)pPlayer)->CanAddressActor(a) &&
                 ((ProcessListsPlayerDialogueAccess*)pPlayer)->GetDistanceToReference(a, false, false) > kDouble_350) ||
                a->IsPlayerTeammate())
            {
                a->SetSpeakingState(false);
                a->MoveActorAndFollowers_008ad910(pPlayer, false, false);
            }
        }
    }
}

struct TESFormList
{
    bool IsEmpty_008256d0();
    MobileObject** GetItem_ref_006815c0();
    void BSSimpleList_VATS_COMMAND_ref(MobileObject**);
    TESFormList* GetFirst();
};
// 009bec50 tests projectile flag 0x80 and calls Projectile slot 0x2f8 (staging/blk_009a0000_od.cpp).
struct ProjectileRemovalMethods : Projectile
{
    bool Projectile_PostProcess(float);
};
// Walks the list at self+0x70 and removes entries whose Projectile returns true from PostProcess(0.0f).
// @fnv 0x00975080
// src: XBOX_RETAIL_PDB 0x00975080
// pdb: ProcessLists::PostProcessProjectiles | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: plast, pcurrent, pprojectile, pmob, bremove
void __fastcall ProcessLists_PostProcessProjectiles(char* self)
{
    if (!((TESFormList*)(self + 0x70))->IsEmpty_008256d0())
    {
        TESFormList* prev = (TESFormList*)(self + 0x70);
        TESFormList* cur = prev;
        bool b;
        while (cur && !cur->IsEmpty_008256d0())
        {
            MobileObject* ref = *cur->GetItem_ref_006815c0();
            b = false;
            {
                Projectile* pProjectile = dynamic_cast<Projectile*>(ref);
                if (pProjectile)
                {
                    b = ((ProjectileRemovalMethods*)pProjectile)->Projectile_PostProcess(0.0f);
                }
            }
            if (b)
            {
                ((TESFormList*)(self + 0x70))->BSSimpleList_VATS_COMMAND_ref(&ref);
                if (cur != prev)
                    cur = prev->GetFirst();
            }
            else
            {
                prev = cur;
                cur = cur->GetFirst();
            }
        }
    }
}

struct HandleInvalidPositions_Class
{
    char pad[4];
    MobileObjectProcessArray pa;
    void ClearMobileObjectData();
};
// @fnv 0x00975f90
// src: XBOX_RETAIL_PDB 0x00975f90
// pdb: ProcessLists::HandleInvalidPositions | ProcessLists.obj | retail, call graph, high
// pdb locals: pMob, i, pactor
void HandleInvalidPositions_Class::ClearMobileObjectData()
{
    MobileObject* pmob = 0;
    for (unsigned int i = 0; i < pa.GetTail((PROCESS_TYPE)0); i++)
    {
        pmob = pa.GetItem(i);
        ::Actor* a = 0;
        if (pmob && ((::TESForm*)pmob)->IsActor() && !((::Actor*)pmob)->HasHealth(false))
        {
            a = (::Actor*)pmob;
            if (a)
                ((TESForm*)a)->TESForm::ClearData();
        }
    }
}

struct NiAVObject;
struct TESObjectLIGH;
struct TESObjectWEAP;
// No checked include/MuzzleFlash.h exists yet; its former extension declarations are consolidated here.
struct MuzzleOwnerRef;
struct MuzzleProjectileRef;
// pdb: class MuzzleFlash, size 0x20, 10 members
struct MuzzleFlash
{
    MuzzleFlash(MuzzleOwnerRef*, MuzzleProjectileRef*);
    void* GetSource();
    int GetStamp();
    MuzzleProjectileRef* GetProjectileRef();
    void Activate();
    void Init(TESObjectREFR*);
    void Update(float, TESObjectREFR*);
    void SetParentRef(TESObjectREFR*);
    void Enable();
    void AttachLight();
    void UpdateMagicCaster();
    void DisableMuzzleFlash();
    bool GetEnabled();
    NiAVObject* FindAVObject();
    BGSProjectile* GetProjectileData();
    TESObjectWEAP* GetWeaponSource();
    TESModel* GetMuzzleFlashModel();
    TESObjectLIGH* GetMuzzleFlashLight();
    TESObjectREFR* GetParentRef();
    void SetDurationTimer(float);
    static void TriggerMuzzleFlash(TESObjectREFR*, Projectile*);
    void* __vecDelDtor(unsigned int);
    bool bEnabled;
    bool bMPSEnabled;
    bool bUpdateLight;
    char _pad_3[1];
    float fEnableTimer; // src: XBOX_RETAIL_PDB +0x4 (old: m_fDurationTimer)
    float fDurationTimer; // src: XBOX_RETAIL_PDB +0x8 (old: m_fFlashDuration)
    char spAVObject[4]; // src: XBOX_RETAIL_PDB +0xc (old: pChild)
    char spLight[4]; // src: XBOX_RETAIL_PDB +0x10 (old: m_pMenuLight)
    BGSProjectile* pProjectile;
    TESObjectWEAP* pWeaponSource; // src: XBOX_RETAIL_PDB +0x18 (old: m_pFiringWeapon)
    TESObjectREFR* pParentReference; // src: XBOX_RETAIL_PDB +0x1c (old: m_pParentRef)
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 981
typedef char _sizecheck_MuzzleFlash[sizeof(MuzzleFlash) == 32 ? 1 : -1];
#endif
#line 982
struct UpdateMuzzleFlashes_Class_00978890 : public ProcessLists
{
    void UpdateMuzzleFlashes(float);
};

struct MuzzleFlash_m
{
    unsigned char GetKey();
    unsigned int GetMinLevel();
    void MuzzleFlash_Update(float, unsigned int);
};
struct BSSimpleList_VATS_COMMAND_list
{
    bool IsEmpty_008256d0();
    MuzzleFlash** GetItem_ref_006815c0();
    BSSimpleList_VATS_COMMAND_list* GetFirst();
    void BSSimpleList_VATS_COMMAND_ref(MuzzleFlash**);
};
struct UpdateMuzzleFlashes_Class
{
    char pad[0x68];
    BSSimpleList_VATS_COMMAND_list list;
    void UpdateMuzzleFlashes(float dt);
};
// Iterates the muzzle flash list, updates each flash with dt and its min level, and removes flashes whose key is zero.
// @fnv 0x00978890
// pdb: ProcessLists::UpdateReferenceMuzzleFlashes | ProcessLists.obj | retail, object-file run extension, low
// pdb params: afDeltaTime
// pdb locals: plist, bfirst, pflash, bremove
void UpdateMuzzleFlashes_Class::UpdateMuzzleFlashes(float dt)
{
    if (!list.IsEmpty_008256d0())
    {
        BSSimpleList_VATS_COMMAND_list* pCurrentElementNext = &list;
        bool bfirst = true;
        while (pCurrentElementNext)
        {
            MuzzleFlash* pflash = *pCurrentElementNext->GetItem_ref_006815c0();
            if (!bfirst)
                pCurrentElementNext = pCurrentElementNext->GetFirst();
            bool bremove = pflash != 0;
            if (pflash)
            {
                bremove = !((MuzzleFlash_m*)pflash)->GetKey();
                ((MuzzleFlash_m*)pflash)->MuzzleFlash_Update(dt, ((MuzzleFlash_m*)pflash)->GetMinLevel());
                if (bremove)
                {
                    list.BSSimpleList_VATS_COMMAND_ref(&pflash);
                    MuzzleFlash* t1 = pflash;
                    MuzzleFlash* t2 = t1;
                    t2 ? t2->__vecDelDtor(1) : 0;
                }
            }
            if (!bremove && bfirst)
            {
                pCurrentElementNext = pCurrentElementNext->GetFirst();
                bfirst = false;
            }
        }
    }
}

extern int BSSimpleArray_PAVAnimation_vtable;
class NavMeshInfo;

// @fnv 0x00978e70
// src: XBOX_PDB 0x00978e70
void* __fastcall BSSimpleArray_Animation_1024_BSSimpleArray_Animation_1024(void* pThis)
{
    *reinterpret_cast<int**>(pThis) = &BSSimpleArray_PAVAnimation_vtable;
    reinterpret_cast<BSSimpleArray<NavMeshInfo*, 1024>*>(pThis)->BSSimpleArray_float_1024_InitialSetup(0, false);
    return pThis;
}

typedef char _sizecheck__LARGE_INTEGER[sizeof(_LARGE_INTEGER) == 8 ? 1 : -1];
struct UpdateLowList_Class : public ProcessLists
{
    void UpdateLowProcesses(float, bool);
};

struct MobileObjectExt
{
    virtual void V000();
    virtual void V001();
    virtual void V002();
    virtual void V003();
    virtual void V004();
    virtual void V005();
    virtual void V006();
    virtual void V007();
    virtual void V008();
    virtual void V009();
    virtual void V010();
    virtual void V011();
    virtual void V012();
    virtual void V013();
    virtual void V014();
    virtual void V015();
    virtual void V016();
    virtual void V017();
    virtual void V018();
    virtual void V019();
    virtual void V020();
    virtual void V021();
    virtual void V022();
    virtual void V023();
    virtual void V024();
    virtual void V025();
    virtual void V026();
    virtual void V027();
    virtual void V028();
    virtual void V029();
    virtual void V030();
    virtual void V031();
    virtual void V032();
    virtual void V033();
    virtual void V034();
    virtual void V035();
    virtual void V036();
    virtual void V037();
    virtual void V038();
    virtual void V039();
    virtual void V040();
    virtual void V041();
    virtual void V042();
    virtual void V043();
    virtual void V044();
    virtual void V045();
    virtual void V046();
    virtual void V047();
    virtual void V048();
    virtual void V049();
    virtual void V050();
    virtual void V051();
    virtual void V052();
    virtual void V053();
    virtual void V054();
    virtual void V055();
    virtual void V056();
    virtual void V057();
    virtual void V058();
    virtual void V059();
    virtual void V060();
    virtual void V061();
    virtual void V062();
    virtual void V063();
    virtual void V064();
    virtual void V065();
    virtual void V066();
    virtual void V067();
    virtual void V068();
    virtual void V069();
    virtual void V070();
    virtual void V071();
    virtual void V072();
    virtual void V073();
    virtual void V074();
    virtual void V075();
    virtual void V076();
    virtual void V077();
    virtual void V078();
    virtual void V079();
    virtual void V080();
    virtual void V081();
    virtual void V082();
    virtual void V083();
    virtual void V084();
    virtual void V085();
    virtual void V086();
    virtual void V087();
    virtual void V088();
    virtual void V089();
    virtual void V090();
    virtual void V091();
    virtual void V092();
    virtual void V093();
    virtual void V094();
    virtual void V095();
    virtual void V096();
    virtual void V097();
    virtual void V098();
    virtual void V099();
    virtual void V100();
    virtual void V101();
    virtual void V102();
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    virtual void V111();
    virtual void V112();
    virtual void V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
    virtual void V117();
    virtual void V118();
    virtual void V119();
    virtual void V120();
    virtual void V121();
    virtual void V122();
    virtual void V123();
    virtual void V124();
    virtual void V125();
    virtual void V126();
    virtual void V127();
    virtual void V128();
    virtual void V129();
    virtual void V130();
    virtual void V131();
    virtual void V132();
    virtual void V133();
    virtual void V134();
    virtual void V135();
    virtual void V136();
    virtual void V137();
    virtual void V138();
    virtual void V139();
    virtual void V140();
    virtual void V141();
    virtual void V142();
    virtual void V143();
    virtual void V144();
    virtual void V145();
    virtual void V146();
    virtual void V147();
    virtual void V148();
    virtual void V149();
    virtual void V150();
    virtual void Update(float afDelta);
    void SetCurrentProcess(BaseProcess* apProcess);
    void TESObjectREFR_RunScript();
};

// pdb: class Calendar, size 0x1c (here 0x1), 7 members
class Calendar
{
  public:
    float GetGameTime();
};

__declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* apCount);
bool __fastcall MobileObject_GetRunsInLow(MobileObject* apObject);
int __fastcall GameSettingCollection_File(void* apActor);
bool __cdecl IsConsolePlatform_Class();

extern Calendar g_calendar;
extern SettingT_GameSettingCollection_ iLowProcessingMilliseconds;
extern __int64 g_i64PerformanceFrequency;
extern unsigned int g_uiLowProcessUpdateIndex;
extern bool g_bClearingCellsForTransition;
extern RecursiveSpinLock resetLock_011f11a0;
extern const double _gModifierZero;

// @fnv 0x0096b050
// src: XBOX_RETAIL_PDB 0x0096b050
// pdb: ProcessLists::UpdateLowList | ProcessLists.obj | retail, call graph, high
// pdb params: afDelta, abSleeping
// pdb locals: bstopflag, TempList, pproc, plisttemp, ihigh, iamount, pmob, imaxTime, fcurrenthour, bfirst, i, icurrentTime, flastprocesstime, fhour, pact
void UpdateLowList_Class::UpdateLowProcesses(float afDelta, bool abSleeping)
{
    bool bstopflag;
    BSSimpleList<MobileObject*>* TempList;
    BaseProcess* pproc;
    BSSimpleList<MobileObject*>* plisttemp;
    unsigned int ihigh;
    unsigned int iProcessIndex;
    MobileObject* pmob;
    __int64 imaxTime;
    float fcurrenthour;
    bool bfirst;

    pmob = 0;
    TempList = new BSSimpleList<MobileObject*>;
    iProcessIndex = 0;
    QueryPerformanceCounter(&imaxTime);
    imaxTime += iLowProcessingMilliseconds.Int()->u * g_i64PerformanceFrequency / 1000;
    bfirst = true;
    ihigh = ((ProcessLists*)this)->m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_LOW);
    if (!g_uiLowProcessUpdateIndex || g_uiLowProcessUpdateIndex >= ihigh)
        g_uiLowProcessUpdateIndex = ((ProcessLists*)this)->m_kMobileObjectProcessList.GetHead(PROCESS_TYPE_PROCESS_TYPE_LOW);
    iProcessIndex = ihigh;
    if (iProcessIndex > ihigh || abSleeping)
        iProcessIndex = ihigh;
    fcurrenthour = g_calendar.GetGameTime();
    bstopflag = false;
    for (unsigned int i = g_uiLowProcessUpdateIndex; i < iProcessIndex && !bstopflag; i++)
    {
        pmob = ((ProcessLists*)this)->m_kMobileObjectProcessList.GetItem(i);
        if (!abSleeping && i % 5 == 0)
        {
            __int64 icurrentTime;
            QueryPerformanceCounter(&icurrentTime);
            if (icurrentTime >= imaxTime)
                bstopflag = true;
        }
        if (pmob)
        {
            pproc = pmob->GetCurrentAIProcess();
            if (pproc && !pmob->IsStillLoading())
            {
                if (pmob->GetDisabled() || pmob->IsDeleted() ||
                    pproc->GetProcessLevel() != PROCESS_TYPE_PROCESS_TYPE_LOW)
                {
                    TempList->AddHead(pmob);
                }
                else if (!g_bClearingCellsForTransition)
                {
                    if (MobileObject_GetRunsInLow(pmob))
                    {
                        float flastprocesstime = ((ProcessListsLowProcessAccess*)pproc)->GetDuration_007df1f0();
                        if (flastprocesstime == -1.0)
                        {
                            ((LowProcess*)pproc)->LowProcess::ResetPackageState();
                        }
                        else
                        {
                            float fhour = fcurrenthour - flastprocesstime;
                            if (fhour >= 1.0 || fhour < _gModifierZero || afDelta != _gModifierZero)
                            {
                                if (pproc->IsProcessConditionMet())
                                {
                                    ((MobileObjectExt*)pmob)->Update(afDelta);
                                    if (IsConsolePlatform_Class())
                                        ((MobileObjectExt*)pmob)->TESObjectREFR_RunScript();
                                    Actor* pact = 0;
                                    if (pmob && pmob->IsActor())
                                        pact = (Actor*)pmob;
                                    if (pact && GameSettingCollection_File(pact) == 1)
                                        bfirst = false;
                                }
                            }
                        }
                    }
                    else
                    {
                        ((LowProcess*)pproc)->LowProcess::ResetPackageState();
                    }
                }
            }
        }
        g_uiLowProcessUpdateIndex = i + 1;
    }
    plisttemp = TempList;
    while (plisttemp && plisttemp->GetItem())
    {
        pmob = plisttemp->GetItem();
        ((PathfindQueueStorage_processlists*)&((ProcessLists*)this)->m_kMobileObjectProcessList)
            ->RemoveActor(pmob, PROCESS_TYPE_PROCESS_TYPE_LOW);
        if (pmob->GetDisabled())
        {
            resetLock_011f11a0.Lock(0);
            delete pmob->GetCurrentAIProcess();
            ((MobileObjectExt*)pmob)->SetCurrentProcess(0);
            resetLock_011f11a0.BSSpinLock_Unlock();
        }
        plisttemp = plisttemp->GetNext();
    }
    TempList->RemoveAll();
    delete TempList;
}

namespace fnv_CalculateLightValue {

struct ExtraFollowerList
{
    TESPackage* GetPackageOverride();
    void AddFollowerActor(Actor* apActor);
    ExtraFollower* GetExtraFollower();
    void ExtraDataList_RemoveFollowerExtra();
};
struct LivingActor
{
    bool Actor_CanSkipActorUpdate();
    TESPackage* GetCurrentAIPackage();
    void RestoreHealth(float afSecondsElapsed);
    void Actor_RestoreFatigue(float afSecondsElapsed);
};
struct MobileObjectProcess
{
    PROCESS_TYPE GetCurrentProcessLevel();
};
struct BaseProcessUpdate
{
    void HighProcess_SetSkippedLastUpdate(bool abVal);
    void BaseProcess_SetLastTimeProcessed(float afHour);
};
struct ProcessListsUpdate
{
    void ProcessLists_DisableExcessDeadActors(float afTime);
};
struct MobileObjectHigh : public TESObjectREFR
{
    virtual void StartHighProcess();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    virtual void UpdateHigh(float afDelta);
};
struct Calendar
{
    float GetGameTime();
};
struct TimeGlobal
{
    float GetStoredFloatValue();
};
extern Calendar g_calendar;
extern TimeGlobal g_timeGlobal;
extern PlayerCharacter* g_thePlayer;
extern bool g_bClearingCellsForTransition;
extern float kFloat_2_010162c0_2;
void __cdecl HighProcess_ClearWanderStarted();

struct ProcessListsHigh : public ProcessLists
{
    void MiddleHighProcess_CalculateLightValue(float apActor, bool abIgnoreTorch);
};

// @fnv 0x0096bcd0
// src: XBOX_RETAIL_PDB 0x0096bcd0
// pdb: MiddleHighProcess::CalculateLightValue | MiddleHighProcess.obj | retail, upstream name already matches, high
// pdb params: apActor, abIgnoreTorch
// pdb locals: flight, kiter, pscenenode, fambientpoint, plight, ptorch, flightpoint, pshadowlight, fdirpoint, prefLight, p1stPerson3d, p1stPersonNode, psunlight, inumberlights, point, fTargetHeight, pcolor, afDirectionalLum, afAmbientLum
void ProcessListsHigh::MiddleHighProcess_CalculateLightValue(float apActor, bool abIgnoreTorch)
{
    AutoMemContext tempMemContext(0x2a, true,
                                       "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\ai\\ProcessLists.cpp", 0x235);
    HighProcess_ClearWanderStarted();
    int iupdated = 0;
    int inotupdated = 0;
    m_iMobileObjectCount = 0;
    MobileObject* pmob = 0;
    for (unsigned int i = m_kMobileObjectProcessList.GetHead(PROCESS_TYPE_PROCESS_TYPE_HIGH);
         i < m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); i++)
    {
        pmob = m_kMobileObjectProcessList.GetItem(i);
        if (pmob && !pmob->IsStillLoading())
        {
            if (!pmob->IsDeleted() && !pmob->GetDisabled() && pmob->GetCurrentAIProcess() &&
                ((MobileObjectProcess*)pmob)->GetCurrentProcessLevel() == PROCESS_TYPE_PROCESS_TYPE_HIGH &&
                !g_bClearingCellsForTransition)
            {
                Actor* pact = 0;
                bool updatefollower = true;
                if (pmob && pmob->IsActor())
                {
                    pact = (Actor*)pmob;
                    m_iMobileObjectCount++;
                }
                if (pact && ((LivingActor*)pact)->Actor_CanSkipActorUpdate())
                {
                    pact->GetCurrentAIProcess()->CheckForNewPackage(pact, false);
                    updatefollower = false;
                    inotupdated++;
                    ((BaseProcessUpdate*)pact->GetCurrentAIProcess())->HighProcess_SetSkippedLastUpdate(true);
                }
                else
                {
                    ((MobileObjectHigh*)pmob)->UpdateHigh(apActor);
                    iupdated++;
                }
                if (pact && g_thePlayer->IsSleepingOrResting())
                {
                    ((LivingActor*)pact)->RestoreHealth(kFloat_2_010162c0_2);
                    ((LivingActor*)pact)->Actor_RestoreFatigue(kFloat_2_010162c0_2);
                }
                if (updatefollower)
                {
                    ExtraFollower* pfollow =
                        pmob->GetExtra() ? ((ExtraFollowerList*)pmob->GetExtra())->GetExtraFollower() : 0;
                    if (pfollow)
                    {
                        BSSimpleList<Actor*>* pCurrentElementNext;
                        BSSimpleList<Actor*>* pHead;
                        BSSimpleList<Actor*>* pTempList;
                        BSSimpleList<Actor*>* ptemp;
                        pTempList = new BSSimpleList<Actor*>;
                        pHead = new BSSimpleList<Actor*>;
                        pCurrentElementNext = pHead;
                        ptemp = pfollow->list;
                        while (ptemp && ptemp->GetItem())
                        {
                            pHead->AddTail(ptemp->GetItem());
                            ptemp = ptemp->GetNext();
                        }
                        while (pCurrentElementNext && pCurrentElementNext->GetItem())
                        {
                            Actor* ptarget = pCurrentElementNext->GetItem();
                            if (ptarget && ptarget != g_thePlayer && ptarget->GetCurrentAIProcess())
                            {
                                TESPackage* pEditorpack;
                                TESPackage* ptargpack = ((LivingActor*)ptarget)->GetCurrentAIPackage();
                                pEditorpack = ((ExtraFollowerList*)ptarget->GetExtra())->GetPackageOverride();
                                if (pEditorpack)
                                    ptargpack = pEditorpack;
                                if (!ptargpack || (ptargpack->GetPackType() != 1 && ptargpack->GetPackType() != 7))
                                {
                                    pTempList->AddHead(ptarget);
                                }
                                else
                                {
                                    PROCESS_TYPE etype = ((MobileObjectProcess*)ptarget)->GetCurrentProcessLevel();
                                    if (etype != PROCESS_TYPE_PROCESS_TYPE_HIGH)
                                    {
                                        float time = apActor;
                                        if (time <= 0.0)
                                            time = 3600.0f;
                                        ((BaseProcessUpdate*)ptarget->GetCurrentAIProcess())
                                            ->BaseProcess_SetLastTimeProcessed(g_calendar.GetGameTime() - 1.0);
                                    }
                                }
                            }
                            pCurrentElementNext = pCurrentElementNext->GetNext();
                        }
                        pCurrentElementNext = pTempList;
                        while (pCurrentElementNext && pCurrentElementNext->GetItem())
                        {
                            Actor* ptarget = pCurrentElementNext->GetItem();
                            ((ExtraFollowerList*)pmob->GetExtra())->AddFollowerActor(ptarget);
                            pCurrentElementNext = pCurrentElementNext->GetNext();
                        }
                        pTempList->RemoveAll();
                        delete pTempList;
                        pHead->RemoveAll();
                        delete pHead;
                        if (pfollow->list->IsEmpty())
                            ((ExtraFollowerList*)pmob->GetExtra())->ExtraDataList_RemoveFollowerExtra();
                    }
                }
            }
            else if (pmob->GetDisabled())
            {
                AddMobileObjectToList(pmob);
            }
        }
    }
    ((ProcessListsUpdate*)this)->ProcessLists_DisableExcessDeadActors(g_timeGlobal.GetStoredFloatValue());
}
}  // namespace fnv_CalculateLightValue

namespace fnv_StartActorDialogue {
struct StartActorDialogue_Class : public ProcessLists
{
    void StartActorDialogue(int, TESObjectREFR*, bool);
};

struct PCH
{
    bool HasCombatState();
};

struct RefUse
{
    bool CanBeUsed(Actor*, bool);
};
struct ActorDetect
{
    int CalculateDetectionLevel(int, Actor*, bool*, bool, int, bool, bool*);
    bool UpdateActorPackageState(int);
};
struct CanSpeak_Class
{
    bool Actor_CanSpeak();
};

bool __fastcall Actor_IsTalking(Actor*);
struct ProcStub
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual void v187();
    virtual void v188();
    virtual void v189();
    virtual void v190();
    virtual void v191();
    virtual void v192();
    virtual void v193();
    virtual void v194();
    virtual bool IsInDialogue();
};
struct PC7d
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual void v187();
    virtual void v188();
    virtual void v189();
    virtual void v190();
    virtual void v191();
    virtual void v192();
    virtual void v193();
    virtual void v194();
    virtual void v195();
    virtual void v196();
    virtual void v197();
    virtual void v198();
    virtual void v199();
    virtual void v200();
    virtual void v201();
    virtual void v202();
    virtual void v203();
    virtual void v204();
    virtual void v205();
    virtual void v206();
    virtual void v207();
    virtual void v208();
    virtual void v209();
    virtual void v210();
    virtual void v211();
    virtual void v212();
    virtual void v213();
    virtual void v214();
    virtual void v215();
    virtual void v216();
    virtual void v217();
    virtual void v218();
    virtual void v219();
    virtual void v220();
    virtual void v221();
    virtual void v222();
    virtual void v223();
    virtual void v224();
    virtual void v225();
    virtual void v226();
    virtual void v227();
    virtual void v228();
    virtual void v229();
    virtual void v230();
    virtual void v231();
    virtual void v232();
    virtual void v233();
    virtual void v234();
    virtual void v235();
    virtual void v236();
    virtual void v237();
    virtual void v238();
    virtual void v239();
    virtual void v240();
    virtual void v241();
    virtual void v242();
    virtual void v243();
    virtual void v244();
    virtual void v245();
    virtual void v246();
    virtual void v247();
    virtual void v248();
    virtual void v249();
    virtual void v250();
    virtual void v251();
    virtual void v252();
    virtual void v253();
    virtual void v254();
    virtual void v255();
    virtual void v256();
    virtual void v257();
    virtual void v258();
    virtual void v259();
    virtual void v260();
    virtual void v261();
    virtual void v262();
    virtual void v263();
    virtual void v264();
    virtual void v265();
    virtual void v266();
    virtual Actor* GetDialogueTarget();
};
extern double _gModifierZero;
extern Setting fCommentOnPlayerKnockingThings;
extern Setting fCommentOnPlayerActionsTimer;
extern PC7d* g_thePlayer;

// Picks a nearby actor for the given dialogue action, validates it, and starts a topic on it, resetting the cooldown timer.
// @fnv 0x00977cb0
void StartActorDialogue_Class::StartActorDialogue(int eaction, TESObjectREFR* apObject, bool abMakecomment)
{
    if (!eaction)
        return;
    int iElementIndex = 0;
    if (m_fProcessListValue2 <= _gModifierZero || abMakecomment)
    {
        Actor* pTalk = 0;
        bool blineofsight = false;
        int idistance = 350;
        if (eaction == 9)
        {
            iElementIndex = 8;
            pTalk = g_thePlayer->GetDialogueTarget();
            if (pTalk)
            {
                if (pTalk->GetSitSleepState() == 9 || !((CanSpeak_Class*)pTalk)->Actor_CanSpeak() || pTalk->HasHealth(false) ||
                    ((PCH*)pTalk)->HasCombatState() ||
                    (((ActorDetect*)pTalk)->UpdateActorPackageState(4) && !pTalk->IsPlayerTeammate()) ||
                    ((::TESObjectREFR*)pTalk)->GetDistanceToReference(reinterpret_cast<TESObjectREFR*>(g_thePlayer), false, false) > idistance)
                    pTalk = 0;
                else if (Actor_IsTalking(pTalk) && ((ProcStub*)pTalk->GetCurrentAIProcess())->IsInDialogue() &&
                         ((ActorDetect*)pTalk)
                                 ->CalculateDetectionLevel(0, (Actor*)g_thePlayer, &blineofsight, false, 0, false, 0) <=
                             0)
                    pTalk = 0;
            }
        }
        else
        {
            m_kActorListLock.Lock(0);
            int icurActor = 0;
            while (icurActor < m_iActorCount && !pTalk)
            {
                Actor* pact = m_apActorCache[icurActor];
                bool bsetactor = true;
                bool bisTeammate = pact ? pact->IsPlayerTeammate() : false;
                if (pact && pact->GetCurrentAIProcess() && pact->GetSitSleepState() != 9 &&
                    ((CanSpeak_Class*)pact)->Actor_CanSpeak() && !Actor_IsTalking(pact) &&
                    !((ProcStub*)pact->GetCurrentAIProcess())->IsInDialogue() &&
                    ((ActorDetect*)pact)
                            ->CalculateDetectionLevel(0, (Actor*)g_thePlayer, &blineofsight, false, 0, false, 0) > 0 &&
                    (!((ActorDetect*)pact)->UpdateActorPackageState(4) || bisTeammate) &&
                    ((::TESObjectREFR*)pact)->GetDistanceToReference(reinterpret_cast<TESObjectREFR*>(g_thePlayer), false, false) < idistance &&
                    !pact->HasHealth(false) && !((PCH*)pact)->HasCombatState())
                {
                    if (eaction == 7 || eaction == 5)
                    {
                        if (!apObject || !((RefUse*)apObject)->CanBeUsed(pact, true) ||
                            m_fProcessUpdateTimer > _gModifierZero)
                            bsetactor = false;
                        else
                            m_fProcessUpdateTimer = *fCommentOnPlayerKnockingThings.Float();
                    }
                    if (bsetactor)
                        pTalk = pact;
                }
                icurActor++;
                if (icurActor >= m_iActorCount && idistance < 1000 && !pTalk)
                {
                    icurActor = 0;
                    idistance += 200;
                }
            }
            m_kActorListLock.BSSpinLock_Unlock();
        }
        switch (eaction)
        {
        case 1:
            iElementIndex = 1;
            if (((PCH*)g_thePlayer)->HasCombatState())
                pTalk = 0;
            break;
        case 2:
            iElementIndex = 2;
            if (((PCH*)g_thePlayer)->HasCombatState())
                pTalk = 0;
            break;
        case 3:
            iElementIndex = 3;
            if (((PCH*)g_thePlayer)->HasCombatState() || (pTalk && pTalk->IsPlayerTeammate()))
                pTalk = 0;
            break;
        case 4:
            iElementIndex = 4;
            break;
        case 5:
            iElementIndex = 5;
            break;
        case 6:
            iElementIndex = 6;
            break;
        case 7:
            iElementIndex = 7;
            break;
        case 10:
            iElementIndex = 9;
            break;
        case 8:
            iElementIndex = 10;
            break;
        case 11:
            iElementIndex = 13;
            break;
        case 12:
            iElementIndex = 14;
            break;
        }
        if (pTalk)
        {
            TESTopic* pTopic = TESTopic::GetAudioBackendData(DIALOGUE_TYPE_DT_TOPIC, iElementIndex);
            ((ProcessListsActorDialogueAccess*)pTalk)->SelectTopic(pTopic);
            m_fProcessListValue2 = *fCommentOnPlayerActionsTimer.Float();
        }
    }
}
}  // namespace fnv_StartActorDialogue

namespace fnv_BSmemmove {
extern "C" void* __cdecl C44E4A0MemMoveS_00ec7ce3(void*, unsigned int, const void*, unsigned int);

// @fnv 0x008661e0
// src: XBOX_DEBUG_PDB 0x008661e0
// pdb: BSmemmove | BGSSaveGameBuffer.obj | debug, upstream name already matches, high
// pdb params: apDest, aiDestSize, apSrc, aiCount
void* __cdecl BSmemmove(void* apDest, unsigned int aiDestSize, const void* apSrc, unsigned int aiCount)
{
    return C44E4A0MemMoveS_00ec7ce3(apDest, aiDestSize, apSrc, aiCount);
}
}  // namespace fnv_BSmemmove

struct SetByte50_Class
{
    char m_00[0x50];
    unsigned char m_50;
    void __thiscall SetByte50(unsigned char value);
};

// @fnv 0x0096cc80
void __thiscall SetByte50_Class::SetByte50(unsigned char value)
{
    m_50 = value;
}

struct ProcessListsPlayerDetectionAccess : PlayerCharacter
{
    unsigned char GetDetectionFlag();
    void SetDetectionFlag(char);
};

// @fnv 0x00973a90
unsigned char ProcessListsPlayerDetectionAccess::GetDetectionFlag()
{
    return reinterpret_cast<unsigned char*>(this)[0x66c];
}

// @fnv 0x00978400
char __fastcall GetField18Byte(char* thisPtr)
{
    return thisPtr[0x18];
}

// Calls FindKeyIndex with arg1 and arg2, then passes its result to RemoveIndex.
// @fnv 0x0096aaf0
// src: XBOX_DEBUG_PDB 0x0096aaf0
// pdb: ProcessArray::RemoveActor | ProcessArray.obj | debug, call graph (shared callers), high
// pdb params: apActor, aWhichList
// pdb locals: actorindex
void PathfindQueueStorage_processlists::RemoveActor(MobileObject* apActor, int aWhichList)
{
    int r = ((ProcessListsPathfindAccess*)this)->FindKeyIndex(reinterpret_cast<int>(apActor), aWhichList);
    ((ProcessListsPathfindAccess*)this)->RemoveIndex(r);
}

struct BGSLoadFormBuffer;
struct BGSSaveFormBuffer;
struct BSAnimGroupSequence;
struct FindData;
struct KFModel;
struct NiAVObject;
struct NiControllerManager;
struct NiControllerSequence;
struct NiNode;
struct TESAnimGroup;
struct TESIdleForm;
// pdb: class Animation, size 0x13c, 33 members
struct Animation
{
    void SetField(unsigned char, unsigned char, unsigned char);
    unsigned char GetField(unsigned char, unsigned char);
    void SetBit(bool, unsigned char);
    bool GetBit(unsigned char);
    NiNode* GetAnimNode();
    NiNode* GetAccumRoot();
    void* GetAnimSequenceMap();
    float GetSmallestHavokBlendValue(NiNode*);
    NiControllerManager* GetControllerManager();
    void RemoveObject(NiAVObject*);
    float GetTime();
    float GetTime(NiControllerSequence*);
    void SetTime(float);
    static void SetLipTime(float, NiControllerManager*, NiControllerSequence*);
    void SetLipTime(float);
    bool Init(void*, NiNode*, TESObjectREFR*, bool);
    void SetAnimationName(void*, char*);
    void SetAnimationOwner(void*);
    void QueueReloadAnim(unsigned short);
    bool ReloadAnimQueued();
    bool AddAnimation(KFModel*, bool);
    bool IsAnimationLoaded();
    void SetReloadState(bool);
    void BlendOut(int, bool);
    static float GetDuration(NiControllerSequence*);
    static float GetDuration(NiNode*, float*, float*);
    float GetDuration();
    void SetLookingDir(float);
    void SkipUpdate(int);
    void Update(TESObjectREFR*, float, float);
    void UpdateMovement(TESObjectREFR*);
    void UpdateActorAnimation(TESObjectREFR*);
    bool UpdateQueuedScenegraph();
    bool GetMovementDelta(NiPoint3*, TESObjectREFR*, bool, bool);
    void ClearDelta();
    bool IsGroupQueued(unsigned short);
    void ClearGroup(int, float);
    unsigned short GetQueuedGroup(int);
    void ClearBlendInterps();
    static void ClearBlendInterpsCallback(NiAVObject*);
    void SetAnimationGroup(TESAnimGroup*);
    short GetGroupSection(unsigned short);
    void UpdateBipOnly(float, NiPoint3*, bool);
    void RefreshAnimation();
    void SetMoveSpeed(float);
    float GetMoveSpeed();
    void SetAttackSpeed(float);
    float GetAttackSpeedModifier();
    void AddGroup(TESAnimGroup*);
    BSAnimGroupSequence* PlayGroup(BSAnimGroupSequence*, int, int, int);
    BSAnimGroupSequence* PlayGroup(unsigned short, int, int, int);
    BSAnimGroupSequence* SyncSequences(BSAnimGroupSequence*, unsigned short);
    unsigned short PickBestAnimation(unsigned short, bool);
    bool ShouldBeMoving();
    BSAnimGroupSequence* GetCurrentSequence(int);
    unsigned short GetGroup(int);
    int GetGroupAction(int);
    BSAnimGroupSequence* GetFirstActiveSequence();
    BSAnimGroupSequence* GetNextActiveSequence(BSAnimGroupSequence*);
    void SetCurrentSequence(int, BSAnimGroupSequence*);
    void VerifyUniqueControllerPriorities(NiNode*);
    static bool StripAllBSKeyframeControllers(NiAVObject*);
    bool SwapSequences(int);
    char GetNextNoteKey(float*);
    int FindNoteKey(int, char*, float*);
    char FindNextNoteKey(int, char*, float*);
    void ForceSection(int, unsigned short, int, float, char);
    void ClearForcedSection();
    TESAnimGroup* GetAnimGroupByID(unsigned short);
    bool AreAnimationsLoaded();
    unsigned int GetAnimsLoadingCount();
    void QueueReplacementAnimation(KFModel*);
    void SetLoopCount(int, int);
    void SpecialIdleQueue(TESIdleForm*, int);
    void PlaySpecialIdle(TESIdleForm*, Actor*, int, int);
    bool SpecialIdleReplace();
    void SpecialIdleReplace(TESIdleForm*, Actor*, int);
    bool CanReplaceSpecialIdle();
    bool CanReplaceSpecialIdle(Actor*);
    bool IsSpecialIdlePlaying();
    bool IsSpecialIdlePlaying(TESIdleForm*);
    bool IsSpecialIdlePlaying(BSAnimGroupSequence*);
    bool SpecialIdleLoaded();
    bool IsSpecialIdleReady();
    bool IsSequenceActive();
    void SpecialIdleFree(bool, bool);
    BSAnimGroupSequence* GetPlayingSequence();
    void ShutdownAllAnimIdles();
    static NiNode* FindKeyframeNode(NiNode*);
    static bool RemoveKeyframeControllers(NiAVObject*);
    char GetSkipNextBlend();
    void SkipNextBlend();
    void SetHavokChaseBone(NiAVObject*);
    TESIdleForm* GetSpecialIdleForm();
    BSAnimGroupSequence* GetSpecialIdleSequence();
    unsigned short GetSaveSize(TESObjectREFR*);
    void SaveGame(BGSSaveFormBuffer*);
    void SaveGame(TESObjectREFR*);
    void LoadGame(BGSLoadFormBuffer*);
    void LoadGame(TESObjectREFR*);
    void Revert(BGSLoadFormBuffer*);
    void Revert(TESObjectREFR*);
    static unsigned short GetAnimationID(TESObjectREFR*, Animation*);
    static void SaveAnimation(TESObjectREFR*, Animation*);
    static void RestoreAnimation(TESObjectREFR*, Animation*);
    static void ResetCloneCount();
    void ClearAccumRootTranslate();
    void SetGlobalTimeMultiplier(float);
    float GetGlobalTimeMultiplier();
    void SetReloadModifier(float);
    void SetEquipModifier(float);
    float GetReloadModifier();
    float GetEquipModifier();
    BSAnimGroupSequence* GetAnimationSequence(BSAnimGroupSequence*, unsigned short, int);
    BSAnimGroupSequence* GetAnimationSequence(unsigned short, int);
    void AssignControllerManager(void*);
    static void FindHighestPriorityCallback(NiAVObject*, FindData*);
    BSAnimGroupSequence* GetHighestPriority(NiAVObject*);
    bool GetMoved();
    void SetMoved(bool);
    bool GetDelayUpdateScenegraph();
    void SetDelayUpdateScenegraph(bool);
    void* __vecDelDtor(unsigned int);
    unsigned char m_uFlags; // src: XBOX_RETAIL_PDB +0x0 (old: m_uiObjectFlags)
    char _pad_1[3];
    TESObjectREFR* pActorRef; // src: XBOX_RETAIL_PDB +0x4 (old: m_pAttachedReference)
    char pAnimRoot[4]; // src: XBOX_RETAIL_PDB +0x8 (old: m_acHeaderData)
    NiNode* pAccumRoot; // src: XBOX_RETAIL_PDB +0xc (old: m_pObjectNode)
    NiPoint3 movementDelta; // src: XBOX_RETAIL_PDB +0x10 (old: m_kNodeTranslation)
    NiPoint3 AccumRootTranslate; // src: XBOX_RETAIL_PDB +0x1c (old: m_kRootTranslation)
    char pSoundPriorityBone[32]; // src: XBOX_RETAIL_PDB +0x28 (old: m_acNodeName)
    float m_fLooking; // src: XBOX_RETAIL_PDB +0x48 (old: m_fAnimationAmount)
    char group[16];
    char action[32];
    char loopCount[32]; // src: XBOX_RETAIL_PDB +0x7c (old: m_acTargetName)
    char nextGroup[16]; // src: XBOX_RETAIL_PDB +0x9c (old: usReloadGroup)
    char nextLoops[32]; // src: XBOX_RETAIL_PDB +0xac (old: m_acAnimationName)
    char cSkipUpdate; // src: XBOX_RETAIL_PDB +0xcc (old: m_cState)
    bool bShutDown; // src: XBOX_RETAIL_PDB +0xcd (old: m_bIsPlaying)
    char _pad_ce[2];
    float time;
    float fLipTime; // src: XBOX_RETAIL_PDB +0xd4 (old: m_fTimeOffset)
    char spManager[4]; // src: XBOX_RETAIL_PDB +0xd8 (old: m_acReservedBytes)
    void* pAnimSequenceMap; // src: XBOX_RETAIL_PDB +0xdc (old: m_pOwnerReference)
    char pCurrentSequence[32]; // src: XBOX_RETAIL_PDB +0xe0 (old: m_pChildTile)
    BSAnimGroupSequence* pLastMovementSequence; // src: XBOX_RETAIL_PDB +0x100 (old: m_pCurrentSequence)
    char kfModelList[8];
    float m_fMoveSpeed; // src: XBOX_RETAIL_PDB +0x10c (old: m_fMovementRate)
    float m_fAttackSpeed; // src: XBOX_RETAIL_PDB +0x110 (old: m_fCombatAnimationRate)
    float m_fGlobalTimeMultiplier; // src: XBOX_RETAIL_PDB +0x114 (old: m_fEquipAnimationRate)
    float m_fReloadModifier; // src: XBOX_RETAIL_PDB +0x118 (old: m_fReloadAnimationRate)
    float m_fEquipModifier; // src: XBOX_RETAIL_PDB +0x11c (old: m_fAnimationTimeScale)
    char cSkipNextBlend; // src: XBOX_RETAIL_PDB +0x120 (old: m_cSkipNextBlend)
    char _pad_121[1];
    unsigned short sQueuedReloadGroup; // src: XBOX_RETAIL_PDB +0x122 (old: m_usQueuedGroup)
    char spAnimIdle[4]; // src: XBOX_RETAIL_PDB +0x124 (old: LocalInput)
    char spAnimIdleQueued[4]; // src: XBOX_RETAIL_PDB +0x128 (old: LocalStateValue)
    char spAnimIdleFreeWhenInactiveA[8]; // src: XBOX_RETAIL_PDB +0x12c (old: LocalOutput)
    char replayDelayList[8]; // src: XBOX_RETAIL_PDB +0x134 (old: m_acTrailingData)
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2380
typedef char _sizecheck_Animation[sizeof(Animation) == 316 ? 1 : -1];
#endif
#line 2381
struct IndexedTaskData
{
    static void TaskFunc(void*);
    int* m_pIntegerData;
    void* pData;
    unsigned int iSize;
    unsigned int iIndex;
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2389
typedef char _sizecheck_BSParallelArrayTask[sizeof(IndexedTaskData) == 16 ? 1 : -1];
#endif
#line 2390
struct ParallelUpdateAnimationScenegraph_Class : public ProcessLists
{
    void ProcessLists_ParallelUpdateAnimationScenegraph();
};

struct ConstructBoolSetting_GlobalObject
{
    bool* GetLifeStateControlFlag();
};
extern ConstructBoolSetting_GlobalObject bTaskletActorSceneGraphUpdates;

struct AnimUpdateHelper
{
    bool Animation_UpdateQueuedScenegraph();
};
struct MobileLightHelper
{
    void SetByteAt14E(bool);
};
void __cdecl UpdateAnimSceneGraph(unsigned int, void*);
struct Construct_Class
{
    Construct_Class* Construct(void(__cdecl*)(unsigned int, void*), void*, unsigned int);
};
struct TaskQueueParallelManager
{
    void BSParallelTaskManager_RunTask_1(void*);
};
extern TaskQueueParallelManager* g_pTaskQueueParallelManager;

// @fnv 0x0096c970
// src: XBOX_RETAIL_PDB 0x0096c970
// pdb: ProcessLists::ParallelUpdateAnimationScenegraph | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: ifirstActor, buseParallelTask, ilastActor, inumActors, animationArray, i, pMobile, panim, bupdated, animationArrayTask
void ParallelUpdateAnimationScenegraph_Class::ProcessLists_ParallelUpdateAnimationScenegraph()
{
    unsigned int ifirstActor = m_kMobileObjectProcessList.GetHead(PROCESS_TYPE_PROCESS_TYPE_HIGH);
    bool buseParallelTask;
    unsigned int ilastActor = m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_MIDDLE_HIGH);
    unsigned int inumActors = ilastActor - ifirstActor;
    buseParallelTask = *bTaskletActorSceneGraphUpdates.GetLifeStateControlFlag();
    if (inumActors)
    {
        BSScrapArray<Animation*, 1024> animationArray;
        for (unsigned int i = ifirstActor; i < ilastActor; ++i)
        {
            MobileObject* pMobile = m_kMobileObjectProcessList.GetItem(i);
            if (pMobile && pMobile->IsActor())
            {
                Animation* panim = (Animation*)pMobile->GetAnimData();
                if (panim)
                {
                    bool bupdated = true;
                    if (buseParallelTask)
                        animationArray.Add(panim);
                    else
                        bupdated = ((AnimUpdateHelper*)panim)->Animation_UpdateQueuedScenegraph();
                    if (((Actor*)pMobile)->QUpdateLighting() && bupdated)
                    {
                        NiAdditionalGeometryData::GetShadowSceneNodeForIndex(0)->RemoveSceneObject(
                            (NiAVObject*)pMobile->GetNiNode(), false);
                        ((MobileLightHelper*)pMobile)->SetByteAt14E(false);
                    }
                }
            }
        }
        if (animationArray.GetTarget())
        {
            IndexedTaskData animationArrayTask;
            ((Construct_Class*)&animationArrayTask)
                ->Construct(UpdateAnimSceneGraph, &animationArray, animationArray.GetTarget());
            g_pTaskQueueParallelManager->BSParallelTaskManager_RunTask_1(&animationArrayTask);
        }
    }
}

struct RunActorRagdollAnimationUpdates_Class : public ProcessLists
{
    void ProcessLists_RunActorRagdollAnimationUpdates();
};

struct RagH
{
    bool bhkRagdollController_QRagdollAnimEnable();
    void SetByte50(unsigned char);
};

struct ActorDialogueHelper
{
    bool IsInDialogueWithPlayer() const;
    void UpdateRagdollController(unsigned char);
};

// @fnv 0x0096cb50
// src: XBOX_RETAIL_PDB 0x0096cb50
// pdb: ProcessLists::RunActorRagdollAnimationUpdates | ProcessLists.obj | retail, call graph, high
// pdb locals: i, pmobile, pactor, bhasControllerEnabled
void RunActorRagdollAnimationUpdates_Class::ProcessLists_RunActorRagdollAnimationUpdates()
{
    for (unsigned int i = m_kMobileObjectProcessList.GetHead(PROCESS_TYPE_PROCESS_TYPE_HIGH);
         i < m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++i)
    {
        MobileObject* pmobile = m_kMobileObjectProcessList.GetItem(i);
        if (pmobile && pmobile->IsActor())
        {
            Actor* pactor = (Actor*)pmobile;
            bool bhasControllerEnabled =
                *(RagH**)((char*)pactor + 0xac) && (*(RagH**)((char*)pactor + 0xac))->bhkRagdollController_QRagdollAnimEnable();
            if (pactor->GetNiNode() && bhasControllerEnabled && !((BSFadeNode*)pactor->GetNiNode())->NiNode_QNotVisible() &&
                !((ActorDialogueHelper*)pactor)->IsInDialogueWithPlayer())
            {
                ((ActorDialogueHelper*)pactor)->UpdateRagdollController(1);
            }
            else if (bhasControllerEnabled)
            {
                (*(RagH**)((char*)pactor + 0xac))->SetByte50(1);
            }
        }
    }
}

struct Projectile_SetSourceRef_Class
{
    void Projectile_SetSourceRef(int value);
};

// @fnv 0x009707f0
// src: COMMUNITY 0x009707f0
void Projectile_SetSourceRef_Class::Projectile_SetSourceRef(int value)
{
    *(int*)((char*)this + 0xfc) = value;
}

struct TurnOffMovementinHigh_Class
{
    void ProcessLists_TurnOffMovementinHigh();
};

// Iterates the list at this+4 and, for each non-null entry cast to Actor, calls Unk_81(1) and PickAnimations(1.0f, 1.0f).
// @fnv 0x00971ba0
// src: XBOX_RETAIL_PDB 0x00971ba0
// pdb: ProcessLists::TurnOffMovementinHigh | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: pMob, i, pactor
void TurnOffMovementinHigh_Class::ProcessLists_TurnOffMovementinHigh()
{
    MobileObject* pCurrentObject = 0;
    for (unsigned int i = 0; i < ((MobileObjectProcessArray*)((char*)this + 4))->GetTail((PROCESS_TYPE)0); ++i)
    {
        pCurrentObject = ((MobileObjectProcessArray*)((char*)this + 4))->GetItem(i);
        Actor* pactor = 0;
        if (pCurrentObject)
            pactor = (Actor*)pCurrentObject;
        if (pactor)
        {
            pactor->Unk_81(1);
            ((::Actor*)pactor)->PickAnimations(1.0f, 1.0f);
        }
    }
}

namespace fnv_FindMobileObjectByValue {
class TESFormList
{
  public:
    MobileObject** GetItem_ref_006815c0();
    TESFormList* GetFirst();
};
// 0x0045cd60 is a folded +0x28 getter (also TESResponse::GetNext); the object read here is not a TESResponse
struct Getter28View
{
    int GetNext();
};
struct FindMobileObjectByValue_Class
{
    MobileObject* FindMobileObjectByValue(int, int);
};

// Scans the list at this+0x44 indexed by iList for a MobileObject whose GetNext() equals iValue, returning the first match or null.
// @fnv 0x009724e0
MobileObject* FindMobileObjectByValue_Class::FindMobileObjectByValue(int iList, int iValue)
{
    if (iList <= -1 || iList > 5)
        return 0;
    MobileObject* pRet;
    TESFormList* pNode = ((TESFormList**)((char*)this + 0x44))[iList];
    TESFormList* pCurrent = pNode;
    pRet = 0;
    while (pCurrent && *pCurrent->GetItem_ref_006815c0() && !pRet)
    {
        MobileObject* pObject = *pCurrent->GetItem_ref_006815c0();
        pCurrent = pCurrent->GetFirst();
        if (((Getter28View*)pObject)->GetNext() == iValue)
            pRet = pObject;
    }
    return pRet;
}
}  // namespace fnv_FindMobileObjectByValue

namespace fnv_FinishMagicShaderHitEffectAll {
class TESFormList
{
  public:
    NiPointer<BSTempEffect>* GetItem_ref_006815c0();
    TESFormList* GetFirst();
};

struct FinishMagicShaderHitEffectAll_Class
{
    void ProcessLists_FinishMagicShaderHitEffectAll(char*);
};

// @fnv 0x00974af0
// src: XBOX_RETAIL_PDB 0x00974af0
// pdb: ProcessLists::FinishMagicShaderHitEffectAll | ProcessLists.obj | retail, object-file gap fill, high
// pdb params: apShader
// pdb locals: pelist, peffect, pshaderEffect
void FinishMagicShaderHitEffectAll_Class::ProcessLists_FinishMagicShaderHitEffectAll(char* apShader)
{
    if (!((BSSimpleList<NiPointer<BSTempEffect> >*)((char*)this + 0x60))->IsEmpty())
    {
        TESFormList* pIter = (TESFormList*)((char*)this + 0x60);
        while (pIter)
        {
            BSTempEffect* pEffect = *pIter->GetItem_ref_006815c0();
            if (pEffect && NiObject_IsKindOf((const NiRTTI*)&MagicShaderHitEffect_ms_RTTI, (NiAVObject*)pEffect))
            {
                MagicHitEffect* pHitEffect = (MagicHitEffect*)pEffect;
                if (static_cast<ProcessListsMagicHitEffectAccess*>(pHitEffect)->GetData() == apShader)
                    pHitEffect->SetByteAt24((unsigned char)1);
            }
            pIter = pIter->GetFirst();
        }
    }
}
}  // namespace fnv_FinishMagicShaderHitEffectAll

namespace fnv_RebuildActorsCloseToPlayer {
struct RebuildActorsCloseToPlayer_Class : public ProcessLists
{
    void ProcessLists_RebuildActorsCloseToPlayer();
};

struct SortActorsCloseToPlayer_Class
{
    void ProcessLists_SortActorsCloseToPlayer();
};
void* __cdecl MemsetWrapper(void*, int, unsigned int);
extern Setting fShaderShadowUpdateDistance_011ccf94;
struct ProcessListsInsertHelper
{
    void ProcessLists_InsertActorCloseToPlayer(Actor*);
};

// @fnv 0x00977660
// src: XBOX_RETAIL_PDB 0x00977660
// pdb: ProcessLists::RebuildActorsCloseToPlayer | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: pMob, pactor, i, fdistancefromplayer
void RebuildActorsCloseToPlayer_Class::ProcessLists_RebuildActorsCloseToPlayer()
{
    m_kActorListLock.Lock(0);
    m_iActorCount = 0;
    MemsetWrapper(m_apActorCache, 0, 200);
    m_kActorListLock.BSSpinLock_Unlock();
    MobileObject* pCurrentObject = 0;
    Actor* pactor = 0;
    for (unsigned int i = 0;
         i < m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++i)
    {
        pCurrentObject = m_kMobileObjectProcessList.GetItem(i);
        if (pCurrentObject && pCurrentObject->IsActor())
            pactor = (Actor*)pCurrentObject;
        if (pactor)
        {
            float fdistancefromplayer = ((::TESObjectREFR*)pactor)->GetDistanceToReference(pPlayer, false, false);
            if (fdistancefromplayer < *fShaderShadowUpdateDistance_011ccf94.Float())
                ((ProcessListsInsertHelper*)&g_kProcessLists)->ProcessLists_InsertActorCloseToPlayer(pactor);
        }
    }
    ((SortActorsCloseToPlayer_Class*)&g_kProcessLists)->ProcessLists_SortActorsCloseToPlayer();
}
}  // namespace fnv_RebuildActorsCloseToPlayer

struct RunActorMagicUpdates_Class
{
    void ProcessLists_RunActorMagicUpdates();
};

// @fnv 0x009784c0
// src: XBOX_RETAIL_PDB 0x009784c0
// pdb: ProcessLists::RunActorMagicUpdates | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: pmob, i, pact
void RunActorMagicUpdates_Class::ProcessLists_RunActorMagicUpdates()
{
    MobileObject* pObject = 0;
    for (unsigned int i = ((MobileObjectProcessArray*)((char*)this + 4))->GetHead((PROCESS_TYPE)0);
         i < ((MobileObjectProcessArray*)((char*)this + 4))->GetTail((PROCESS_TYPE)0); ++i)
    {
        pObject = ((MobileObjectProcessArray*)((char*)this + 4))->GetItem(i);
        if (pObject && pObject->IsActor())
        {
            Actor* pActor = (Actor*)pObject;
            ((::Actor*)pActor)->ConfigureActorState(false, false);
        }
    }
}

// @fnv 0x00973a70
void __thiscall ProcessListsPlayerDetectionAccess::SetDetectionFlag(char acValue)
{
    ((char*)this)[0x66c] = acValue;
}

namespace fnv_UpdateAnimSceneGraph {
struct AnimUpdateHelper
{
    bool Animation_UpdateQueuedScenegraph();
};
// Retrieves the element at index from the array, casts it to AnimUpdateHelper, and returns the result of UpdateQueuedScenegraph on it.
// @fnv 0x0096cb20
// src: XBOX_DEBUG_PDB 0x0096cb20
// pdb: UpdateAnimSceneGraph | ProcessLists.obj | debug, upstream name already matches, high
// pdb params: apData, aiIndex
// pdb locals: panim, parray
bool UpdateAnimSceneGraph(BSSimpleArray<unsigned int, 1024>* apData, int aiIndex)
{
    BSSimpleArray<unsigned int, 1024>* pArray = apData;
    AnimUpdateHelper* pHelper = (AnimUpdateHelper*)pArray->GetAt(aiIndex);
    return pHelper->Animation_UpdateQueuedScenegraph();
}
}  // namespace fnv_UpdateAnimSceneGraph

struct FakeObj
{
    virtual void f00();
    virtual void f01();
    virtual void f02();
    virtual void f03();
    virtual void f04();
    virtual void f05();
    virtual void f06();
    virtual void f07();
    virtual void f08();
    virtual void f09();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void f36();
    virtual bool Check(float);
};
// pdb: structure ParentSpaceNode, size 0xc, 3 members
struct ParentSpaceNode
{
    FakeObj* bWorldSpace; // src: XBOX_RETAIL_PDB +0x0 (old: unk0)
    float pWorldSpace; // src: XBOX_RETAIL_PDB +0x4 (old: unk4)
    unsigned char pInteriorCell; // src: XBOX_RETAIL_PDB +0x8 (old: unk8)
    unsigned char unk9;
};
// Calls Check on the node's object with the node's float and sets the node's byte at offset 9 to 1 when the check fails.
// @fnv 0x00974960
// src: XBOX_DEBUG_PDB 0x00974960
// pdb: UpdateTempEffect | ProcessLists.obj | debug, object-file gap fill, medium
// pdb params: apData, aiIndex
// pdb locals: effectTaskData, parray
void MarkNodeIfCheckFails(BSSimpleArray<ParentSpaceNode, 1024>* pArray, int iIndex)
{
    BSSimpleArray<ParentSpaceNode, 1024>* pArr = pArray;
    {
        ParentSpaceNode* pNode = &pArr->GetAt(iIndex);
        if (!pNode->bWorldSpace->Check(pNode->pWorldSpace))
            pNode->unk9 = 1;
    }
}

extern double kDouble_m0p5;
struct ProcessLists_DecreasePlayerActionCommentTimer_Class
{
    char _pad[0x154];
    float _154;
    void ProcessLists_DecreasePlayerActionCommentTimer();
};
// Adds the global double kDouble_m0p5 to the float at offset 0x154.
// @fnv 0x009781a0
// src: COMMUNITY 0x009781a0
void ProcessLists_DecreasePlayerActionCommentTimer_Class::ProcessLists_DecreasePlayerActionCommentTimer()
{
    _154 += kDouble_m0p5;
}

namespace fnv_UpdateAnimationScenegraph {
struct Animation_View
{
    bool Animation_UpdateQueuedScenegraph();
};

struct UpdateAnimationScenegraph_Class : ProcessLists
{
    void ProcessLists_UpdateAnimationScenegraph();
};
// @fnv 0x0096c860
// src: XBOX_RETAIL_PDB 0x0096c860
// pdb: ProcessLists::UpdateAnimationScenegraph | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: i, pMobile, bupdated, panim
void UpdateAnimationScenegraph_Class::ProcessLists_UpdateAnimationScenegraph()
{
    unsigned int i = m_kMobileObjectProcessList.GetHead(PROCESS_TYPE_PROCESS_TYPE_HIGH);
    for (; i < m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_MIDDLE_HIGH); ++i)
    {
        MobileObject* pMobile = m_kMobileObjectProcessList.GetItem(i);
        if (pMobile && pMobile->IsActor())
        {
            AnimData* panim = pMobile->GetAnimData();
            bool bupdated = false;
            if (panim)
                bupdated = ((Animation_View*)panim)->Animation_UpdateQueuedScenegraph();
            if (((Actor*)pMobile)->QUpdateLighting() && bupdated)
            {
                ((ShadowSceneNode*)NiAdditionalGeometryData::GetShadowSceneNodeForIndex(0))
                    ->RemoveSceneObject((NiAVObject*)pMobile->GetNiNode(), false);
                ((ProcessListsActorLightAccess*)pMobile)->SetActorLightFlag(false);
            }
        }
    }
}
}  // namespace fnv_UpdateAnimationScenegraph

struct Flt
{
    operator unsigned int();
};
extern const NiRTTI BSTempEffectGeometryDecal_ms_RTTI;

struct FinishGeometryDecalEffects_Class
{
    BSSimpleList<NiPointer<BSTempEffect> > effects;
    void ProcessLists_FinishGeometryDecalEffects();
};
// Iterates the effect list at offset 0x58 and calls BGSTerrainManager_SetNeedsImmediateUpdate(1) on each decal that passes the RTTI check against BSTempEffectGeometryDecal_ms_RTTI.
// @fnv 0x00974c30
// src: XBOX_RETAIL_PDB 0x00974c30
// pdb: ProcessLists::FinishGeometryDecalEffects | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: pelist, peffect, pgeomDecalEffect
void FinishGeometryDecalEffects_Class::ProcessLists_FinishGeometryDecalEffects()
{
    if (!((BSSimpleList<NiPointer<BSTempEffect> >*)((char*)this + 0x58))->IsEmpty())
    {
        BSSimpleList<NiPointer<BSTempEffect> >* list = (BSSimpleList<NiPointer<BSTempEffect> >*)((char*)this + 0x58);
        while (list)
        {
            BSTempEffectGeometryDecal* decal = (BSTempEffectGeometryDecal*)(unsigned int)(*(Flt*)&list->GetItem());
            if (decal && NiObject_IsKindOf(&BSTempEffectGeometryDecal_ms_RTTI, (NiAVObject*)decal))
            {
                ProcessListsMiddleHighProcessAccess* target = (ProcessListsMiddleHighProcessAccess*)decal;
                target->BGSTerrainManager_SetNeedsImmediateUpdate(1);
            }
            list = list->GetNext();
        }
    }
}

namespace fnv_RunActorScripts {
struct RunActorScripts_Class
{
    void* p;
    MobileObjectProcessArray arr;
    void ProcessLists_RunActorScripts();
};

class MobileObjectExt : public MobileObject
{
  public:
    void TESObjectREFR_RunScript();
};

// Iterates the high-process list and calls RunScript on each entry that is an actor.
// @fnv 0x00978550
// src: XBOX_RETAIL_PDB 0x00978550
// pdb: ProcessLists::RunActorScripts | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: pmob, i
void RunActorScripts_Class::ProcessLists_RunActorScripts()
{
    MobileObject* actor = 0;
    for (unsigned int index = arr.GetHead(PROCESS_TYPE_PROCESS_TYPE_HIGH);
         index < arr.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++index)
    {
        actor = arr.GetItem(index);
        if (actor && actor->IsActor())
            reinterpret_cast<MobileObjectExt*>(actor)->TESObjectREFR_RunScript();
    }
}
}  // namespace fnv_RunActorScripts

// Retrieves the actor at the given array index and invokes its update callback.
// @fnv 0x0096cf60
// src: XBOX_DEBUG_PDB 0x0096cf60
// pdb: UpdateActorAnimationMovement | ProcessLists.obj | debug, object-file gap fill, medium
// pdb params: apData, aiIndex
// pdb locals: pactor, parray
void ExecElementAt(BSSimpleArray<unsigned int, 0x400>* apArray, int aiIndex)
{
    BSSimpleArray<unsigned int, 0x400>* arr = apArray;
    {
        Actor* obj = reinterpret_cast<Actor*>(arr->GetAt(aiIndex));
        obj->Unk_D4();
    }
}

namespace fnv_RemoveCrimesForYieldCheck {
struct CTSHelper
{
    CTSHelper();
    float GetElapsedTime();
    int m_iPackageData;
};
struct NodeS
{
    bool IsEmpty_008256d0();
    void** GetItem_ref_006815c0();
    void BSSimpleList_VATS_COMMAND_ref(void* const* item);
};
struct TESFormList
{
    void* GetFirst();
};
struct ProcessListsTopicInfoAccess : TESTopicInfo
{
    CTSHelper Crime_GetTimeStamp();
};

struct TESObjectREFR_GetFlags_Helper
{
    unsigned int CallGetFlags();
};
struct IsEnemyFactionofOtherCrime_Class
{
    bool IsActorInOtherList(void* apRef, TESTopicInfo* apInfo);
};
struct TESFaction_View
{
    void SetPCAnEnemy(int);
};
struct GetPlayerCrimeList_Class
{
    void* ExtraDataList_GetPlayerCrimeList();
};
struct DetailedActorPathHandler_List
{
    ~DetailedActorPathHandler_List();
    void* pItem;
    void* pNext;
};
struct G2
{
    void AddHead(int*);
};
struct RemoveCrimesForYieldCheck_Class
{
    SL* ProcessLists_RemoveCrimesForYieldCheck(float afTime);
};

// @fnv 0x00971fd0
// src: XBOX_RETAIL_PDB 0x00971fd0
// pdb: ProcessLists::RemoveCrimesForYieldCheck | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: afTime
// pdb locals: plist, bflag, plastlist, pReturnList, pcrime, pfactlist, pref, pfac, pact, pcrimelist
SL* RemoveCrimesForYieldCheck_Class::ProcessLists_RemoveCrimesForYieldCheck(float afTime)
{
    SL* pList;
    {
        NodeS* pIter = *(NodeS**)((char*)this + 0x50);
        pList = new SL;
        bool bPickResultFound = false;
        NodeS* pPrev = 0;
        while (pIter && !pIter->IsEmpty_008256d0() && !bPickResultFound)
        {
            TESTopicInfo* pItem = *(TESTopicInfo**)pIter->GetItem_ref_006815c0();
            if (((ProcessListsTopicInfoAccess*)pItem)->Crime_GetTimeStamp().GetElapsedTime() <= afTime)
            {
                {
                    NodeS* pNode = (NodeS*)pItem->GetConversationData();
                    while (pNode && !pNode->IsEmpty_008256d0())
                    {
                        TESFaction_View* pRef = *(TESFaction_View**)pNode->GetItem_ref_006815c0();
                        if (!((IsEnemyFactionofOtherCrime_Class*)&g_kProcessLists)->IsActorInOtherList(pRef, pItem))
                            pRef->SetPCAnEnemy(0);
                        pNode = (NodeS*)((TESFormList*)pNode)->GetFirst();
                    }
                }
                TESObjectREFR* pTarget = (TESObjectREFR*)((TESObjectREFR_GetFlags_Helper*)pItem)->CallGetFlags();
                if (pTarget && pTarget->IsActor())
                {
                    Actor* pActor = (Actor*)pTarget;
                    NodeS* pActorList = (NodeS*)((GetPlayerCrimeList_Class*)pActor->GetExtra())->ExtraDataList_GetPlayerCrimeList();
                    if (pActorList)
                        pActorList->BSSimpleList_VATS_COMMAND_ref((void* const*)&pItem);
                }
                pIter->BSSimpleList_VATS_COMMAND_ref((void* const*)&pItem);
                pIter = pPrev;
                if (!pIter)
                    pIter = *(NodeS**)((char*)this + 0x50);
                ((G2*)pList)->AddHead((int*)&pItem);
            }
            else
            {
                pPrev = pIter;
                pIter = (NodeS*)((TESFormList*)pIter)->GetFirst();
            }
        }
    }
    if (((NodeS*)pList)->IsEmpty_008256d0())
    {
        delete (DetailedActorPathHandler_List*)pList;
        pList = 0;
    }
    return pList;
}
}  // namespace fnv_RemoveCrimesForYieldCheck

struct NiStream;
class bhkCharacterProxy;
class bhkSerializable;
class hkReferencedObject;
class hkSerializableCinfo;
class hkStatisticsCollector;
class hkStepInfo;
class hkVector4;
class hkpCharacterProxyListener;
class hkpPhantom;
class hkpShapePhantom;
class hkpSurfaceInfo;
class hkpWorld;
namespace fnv_InsertActorCloseToPlayer {
struct CloningProcess;
struct ahkpCharacterProxy;
struct BhkPhysicsObject;
struct bhkShapePhantom;
struct PhysicsSimulationContext;
struct CharacterProxyConfiguration;
struct Vector4Data;
struct hkpCharacterProxy;
struct CharacterPhysicsController;
struct blob1
{
    char b[1];
};
struct InsertActorCloseToPlayer_Class : public ProcessLists
{
    void ProcessLists_InsertActorCloseToPlayer(Actor*);
};

struct bhkCharacterController_shell
{
    float bhkCharacterController_QLODDistance() const;
};
extern Setting iAINumberActorsComplexScene;
void __cdecl BSmemmove(void*, unsigned int, const void*, unsigned int);

// @fnv 0x0096e3c0
// src: XBOX_RETAIL_PDB 0x0096e3c0
// pdb: ProcessLists::InsertActorCloseToPlayer | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: fdist, pcon, ballreadyExists, icurActor, ilocToInsert, potherCon, inumElementsToCopy
void InsertActorCloseToPlayer_Class::ProcessLists_InsertActorCloseToPlayer(Actor* apActor)
{
    if (!apActor)
        return;
    float fdist = 3.402823466e+38F;
    bhkCharacterController* pcon = ((::MobileObject*)apActor)->GetPhysicsCharacterController();
    if (pcon)
    {
        fdist = ((bhkCharacterController_shell*)pcon)->bhkCharacterController_QLODDistance();
        m_kActorListLock.Lock(0);
        bool ballreadyExists = false;
        for (int icurActor = 0; icurActor < m_iActorCount; ++icurActor)
        {
            if (m_apActorCache[icurActor] == apActor)
            {
                ballreadyExists = true;
                break;
            }
        }
        if (!ballreadyExists)
        {
            int ilocToInsert;
            for (ilocToInsert = 0; ilocToInsert < m_iActorCount; ++ilocToInsert)
            {
                bhkCharacterController* potherCon =
                    ((::MobileObject*)m_apActorCache[ilocToInsert])->GetPhysicsCharacterController();
                if (!potherCon)
                    continue;
                if (fdist < ((bhkCharacterController_shell*)potherCon)->bhkCharacterController_QLODDistance())
                    break;
            }
            if (ilocToInsert < 50 && ilocToInsert < *iAINumberActorsComplexScene.Int())
            {
                int inumElementsToCopy = 49 - ilocToInsert;
                ::BSmemmove(&m_apActorCache[ilocToInsert + 1], sizeof(m_apActorCache), &m_apActorCache[ilocToInsert],
                               inumElementsToCopy * sizeof(Actor*));
                m_apActorCache[ilocToInsert] = apActor;
                if (m_iActorCount < *iAINumberActorsComplexScene.Int() && m_iActorCount < 50)
                    ++m_iActorCount;
            }
        }
        m_kActorListLock.Unlock();
    }
}
}  // namespace fnv_InsertActorCloseToPlayer

namespace fnv_FindCrime {
struct TESFormList
{
    TESFormList* GetFirst();
};

Crime** __fastcall GetItem_ref_006815c0(void*);


struct FindCrime_Class
{
    char pad[0x44];
    TESFormList* crimeLists[6];

    Crime* FindCrime(unsigned int formID, TESObjectREFR* target, int crimeType);
};

// Searches the crime list for crimeType for a crime whose form ID and target match, returning it or null.
// @fnv 0x00972570
Crime* FindCrime_Class::FindCrime(unsigned int formID, TESObjectREFR* target, int crimeType)
{
    if (!(crimeType > -1 && crimeType <= 5))
        return 0;

    TESFormList* pHead = crimeLists[crimeType];
    TESFormList* pNode = pHead;
    Crime* pInventoryObject = 0;
    while (pNode && *GetItem_ref_006815c0(pNode) && !pInventoryObject)
    {
        Crime* pItem = *GetItem_ref_006815c0(pNode);
        pNode = pNode->GetFirst();
        if (((TESForm*)pItem)->GetFormID() == formID && pItem->GetTarget() == target)
        {
            pInventoryObject = pItem;
        }
    }
    return pInventoryObject;
}
}  // namespace fnv_FindCrime

namespace fnv_FinishMagicShaderHitEffect {
struct Flt
{
    operator unsigned int();
};

Flt* __fastcall GetItem_ref_006815c0(void*);

struct TESFormList
{
    TESFormList* GetFirst();
};

struct FinishMagicShaderHitEffect_Class
{
    char pad[0x60];
    BSSimpleList<NiPointer<BSTempEffect> > tempEffects;

    void ProcessLists_FinishMagicShaderHitEffect(TESObjectREFR* apEffectTarget, void* apShader);
};

// @fnv 0x00974a50
// src: XBOX_RETAIL_PDB 0x00974a50
// pdb: ProcessLists::FinishMagicShaderHitEffect | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apEffectTarget, apShader
// pdb locals: pelist, peffect, pshaderEffect
void FinishMagicShaderHitEffect_Class::ProcessLists_FinishMagicShaderHitEffect(TESObjectREFR* apEffectTarget, void* apShader)
{
    if (!tempEffects.IsEmpty())
    {
        TESFormList* pelist = (TESFormList*)&tempEffects;
        while (pelist)
        {
            BSTempEffect* peffect = (BSTempEffect*)GetItem_ref_006815c0(pelist)->operator unsigned int();
            if (peffect && NiObject_IsKindOf((const NiRTTI*)&MagicShaderHitEffect_ms_RTTI, (NiAVObject*)peffect))
            {
                MagicShaderHitEffect* pshaderEffect = (MagicShaderHitEffect*)peffect;
                if (((BGSTerrainManager*)pshaderEffect)->GetMinLevel() == (unsigned int)apEffectTarget &&
                    ((Script*)pshaderEffect)->GetData() == (char*)apShader)
                {
                    ((MagicHitEffect*)pshaderEffect)->SetByteAt24((unsigned int)1);
                }
            }
            pelist = pelist->GetFirst();
        }
    }
}
}  // namespace fnv_FinishMagicShaderHitEffect

class ActorPackageData;
class AnimIdle;
class BGSBodyPartData;
class BGSListForm;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSAnimGroupSequence;
class BSBound;
class BSFaceGenAnimationData;
class BSFaceGenNiNode;
class BSShaderPPLightingProperty;
class ActorCombatGroup;
class DialogueItem;
class FurnitureMark;
class GuardActorPackageData;
class InventoryStackRecord;
class MagicItem;
class MiddleLowProcess;
class NiAVObject;
class NiBSBoneLODController;
class NiBillboardNode;
class NiControllerManager;
class NiNode;
class PackageTargetRecord;
class PathingAvoidNodeArray;
class PathingLocation;
class PatrolActorPackageData;
class SpellItem;
class TESEffectShader;
class TESFaction;
class TESIdleForm;
class TESObjectSTAT;
class TESObjectWEAP;
class TESWorldSpace;
class bhkCharacterController;
namespace fnv_DisableExcessDeadActors {
struct ActorValueStore;
struct Animation;

struct BipedAnim;
struct DetectionEvent;
struct DetectionViewData;
struct DetectionParameters;
struct BooleanFloatQuery;
struct KFModel;
struct LipSyncAnimation;


struct DetectionEventData;
struct MuzzleFlash;
struct TargetDoorController;
struct bhkSimpleShapePhantom;
struct blob4
{
    char b[4];
};
struct blob12
{
    char b[12];
};
struct DisableExcessDeadActors_Class : public ProcessLists
{
    void ProcessLists_DisableExcessDeadActors(float);
};


bool Main_GetSceneIsComplex();
bool __fastcall TESObjectREFR_HasQuestObject(Actor*);
extern double _gModifierZero;
extern Setting fRemoveExcessDeadTime;
extern Setting fRemoveExcessComplexDeadTime;
extern Setting iRemoveExcessDeadComplexTotalActorCount;
extern Setting iRemoveExcessDeadComplexCount;
extern Setting iRemoveExcessDeadTotalActorCount;
extern Setting iRemoveExcessDeadCount;
// 0x0045cd60 is a folded +0x28 getter (also TESResponse::GetNext); the object read here is not a TESResponse
struct Getter28View
{
    int GetNext();
};
struct GetEnableStateChildList_Fn
{
    void* TESObjectREFR_GetEnableStateChildList();
};

struct ActorV_S
{
    virtual void V000();
    virtual void V001();
    virtual void V002();
    virtual void V003();
    virtual void V004();
    virtual void V005();
    virtual void V006();
    virtual void V007();
    virtual void V008();
    virtual void V009();
    virtual void V010();
    virtual void V011();
    virtual void V012();
    virtual void V013();
    virtual void V014();
    virtual void V015();
    virtual void V016();
    virtual void V017();
    virtual void V018();
    virtual void V019();
    virtual void V020();
    virtual void V021();
    virtual void V022();
    virtual void V023();
    virtual void V024();
    virtual void V025();
    virtual void V026();
    virtual void V027();
    virtual void V028();
    virtual void V029();
    virtual void V030();
    virtual void V031();
    virtual void V032();
    virtual void V033();
    virtual void V034();
    virtual void V035();
    virtual void V036();
    virtual void V037();
    virtual void V038();
    virtual void V039();
    virtual void V040();
    virtual void V041();
    virtual void V042();
    virtual void V043();
    virtual void V044();
    virtual void V045();
    virtual void V046();
    virtual void V047();
    virtual void V048();
    virtual void V049();
    virtual void V050();
    virtual void V051();
    virtual void V052();
    virtual void V053();
    virtual void V054();
    virtual void V055();
    virtual void V056();
    virtual void V057();
    virtual void V058();
    virtual void V059();
    virtual void V060();
    virtual void V061();
    virtual void V062();
    virtual void V063();
    virtual void V064();
    virtual void V065();
    virtual void V066();
    virtual void V067();
    virtual void V068();
    virtual void V069();
    virtual void V070();
    virtual void V071();
    virtual void V072();
    virtual void V073();
    virtual void V074();
    virtual void V075();
    virtual void V076();
    virtual void V077();
    virtual void V078();
    virtual void V079();
    virtual void V080();
    virtual void V081();
    virtual void V082();
    virtual void V083();
    virtual void V084();
    virtual void V085();
    virtual void V086();
    virtual void V087();
    virtual bool IsDisabledOrDeleted();
};

// @fnv 0x00977130
// src: XBOX_RETAIL_PDB 0x00977130
// pdb: ProcessLists::DisableExcessDeadActors | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: afDeltaTime
// pdb locals: pMob, bcomplex, ideadCount, iactorCount, iactorsDead, deadActors, iactorsTotal, i, pactor, pprocess, phigh, plist, foldestDeadTime, poldestDeadActor
void DisableExcessDeadActors_Class::ProcessLists_DisableExcessDeadActors(float afDeltaTime)
{
    SemaphoreTimingState -= afDeltaTime;
    if (SemaphoreTimingState <= _gModifierZero)
    {
        MobileObject* pCurrentObject;
        bool bcomplex;
        unsigned int ideadCount = 0;
        unsigned int iactorCount = 0;
        int iactorsDead;
        BSSimpleList<Actor*> deadActors;
        int iactorsTotal;
        pCurrentObject = 0;
        for (unsigned int i = 0;
             i < m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); i++)
        {
            pCurrentObject = m_kMobileObjectProcessList.GetItem(i);
            Actor* pactor = 0;
            if (pCurrentObject && pCurrentObject->IsActor() && !pCurrentObject->IsStillLoading())
            {
                iactorCount++;
                Actor* pactor = (Actor*)pCurrentObject;
                if (reinterpret_cast<::PlayerCharacter*>(pactor)->GameSettingCollection_File() == 2)
                {
                    BaseProcess* pprocess = pactor->GetCurrentAIProcess();
                    if (pprocess && !((Getter28View*)pprocess)->GetNext())
                    {
                        HighProcess* phigh = (HighProcess*)pprocess;
                        if (!static_cast<BaseProcess*>(phigh)->GetCurrentFadeState() && !((ActorV_S*)pactor)->IsDisabledOrDeleted() &&
                            !TESObjectREFR_HasQuestObject(pactor) && !((::Actor*)pactor)->TESObjectREFR_IsDead(0) &&
                            ((HighProcess*)pprocess)->GetMovementTimer() < _gModifierZero)
                        {
                            if (!((GetEnableStateChildList_Fn*)pactor)->TESObjectREFR_GetEnableStateChildList() ||
                                ((BSSimpleList<Actor*>*)((GetEnableStateChildList_Fn*)pactor)->TESObjectREFR_GetEnableStateChildList())->IsEmpty())
                            {
                                ideadCount++;
                                deadActors.AddTail(pactor);
                            }
                        }
                    }
                }
            }
        }
        bcomplex = Main_GetSceneIsComplex();
        if (iactorCount < 25)
            bcomplex = false;
        SemaphoreTimingState =
            bcomplex ? *fRemoveExcessComplexDeadTime.Float() : *fRemoveExcessDeadTime.Float();
        iactorsDead = bcomplex ? *iRemoveExcessDeadComplexCount.Int() : *iRemoveExcessDeadCount.Int();
        iactorsTotal = bcomplex ? *iRemoveExcessDeadComplexTotalActorCount.Int() : *iRemoveExcessDeadTotalActorCount.Int();
        if (ideadCount < iactorsDead || iactorCount < iactorsTotal)
        {
            deadActors.RemoveAll();
            return;
        }
        if (bcomplex)
        {
            BSSimpleList<Actor*>* pCurrentElementNext = &deadActors;
            while (pCurrentElementNext && !pCurrentElementNext->IsEmpty() && ideadCount >= iactorsDead)
            {
                Actor* pactor = pCurrentElementNext->GetItem();
                if (pactor)
                {
                    HighProcess* phigh = (HighProcess*)pactor->GetCurrentAIProcess();
                    phigh->HighProcess_FadeAndDisable(pactor);
                    ideadCount--;
                }
                pCurrentElementNext = pCurrentElementNext->GetNext();
            }
        }
        else
        {
            Actor* poldestDeadActor = 0;
            float foldestDeadTime = 3.402823466e+38f;
            BSSimpleList<Actor*>* pCurrentElementNext = &deadActors;
            while (pCurrentElementNext && !pCurrentElementNext->IsEmpty())
            {
                Actor* pactor = pCurrentElementNext->GetItem();
                if (pactor)
                {
                    if (!poldestDeadActor ||
                        ((HighProcess*)pactor->GetCurrentAIProcess())->GetMovementTimer() < foldestDeadTime)
                    {
                        poldestDeadActor = pactor;
                        foldestDeadTime = ((HighProcess*)pactor->GetCurrentAIProcess())->GetMovementTimer();
                    }
                }
                pCurrentElementNext = pCurrentElementNext->GetNext();
            }
            if (poldestDeadActor)
            {
                HighProcess* phigh = (HighProcess*)poldestDeadActor->GetCurrentAIProcess();
                phigh->HighProcess_FadeAndDisable(poldestDeadActor);
            }
        }
        deadActors.RemoveAll();
    }
}
}  // namespace fnv_DisableExcessDeadActors

struct RemoveDetectionEventsOnActors_Class
{
    int unk0;
    MobileObjectProcessArray processes;
    void ProcessLists_RemoveDetectionEventsOnActors();
};

// Iterates the high-priority process list and, for each actor, removes its current AI process's detection event.
// @fnv 0x009785d0
// src: XBOX_DEBUG_PDB 0x009785d0
// pdb: ProcessLists::RemoveDetectionEventsOnActors | ProcessLists.obj | debug, call graph, high
// pdb locals: pmob, i
void RemoveDetectionEventsOnActors_Class::ProcessLists_RemoveDetectionEventsOnActors()
{
    MobileObject* pObject = 0;
    for (unsigned int i = processes.GetHead(PROCESS_TYPE_PROCESS_TYPE_HIGH);
         i < processes.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++i)
    {
        pObject = processes.GetItem(i);
        if (pObject && pObject->IsActor())
        {
            pObject->GetCurrentAIProcess()->RemoveDetectionEvent();
        }
    }
}

struct CountHighProcessActors_Class
{
    unsigned int pad0;
    MobileObjectProcessArray processes;
    unsigned int CountHighProcessActors();
};

// Counts the actors among the high-priority processes by iterating the process list and testing each item with IsActor.
// @fnv 0x0096bc50
// pdb: ProcessLists::CountHighActors | ProcessLists.obj | debug, object-file run extension, low
// pdb locals: iactorcount, i, pmob
unsigned int CountHighProcessActors_Class::CountHighProcessActors()
{
    unsigned int count = 0;
    for (unsigned int index = processes.GetHead(PROCESS_TYPE_PROCESS_TYPE_HIGH);
         index < processes.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++index)
    {
        MobileObject* object = processes.GetItem(index);
        if (object && object->IsActor())
            ++count;
    }
    return count;
}

struct CrimeListNode
{
    bool IsEmpty();
    BGSPerk** GetItem();
    CrimeListNode* GetFirst();
};
struct Crime_CreateIndex_Class
{
    unsigned short Crime_CreateIndex(unsigned int aeType, BGSPerk* apCrime);
};
void FNV_Warning(const char*);
// Walks the crime list for aeType, returning the index of apCrime, or warns and returns 0 if not found.
// @fnv 0x00972740
// src: COMMUNITY 0x00972740
// pdb: ProcessLists::RemoveAllCrimesforAnActor | ProcessLists.obj | retail, object-file run extension, low
// pdb note: debug build links it to ProcessLists::GetCrimeIndex
// pdb params: apActor
// pdb locals: pitem, pGlobalCrimeList, i, pcrime, pfactlist, pfac
unsigned short Crime_CreateIndex_Class::Crime_CreateIndex(unsigned int aeType, BGSPerk* apCrime)
{
    unsigned short iElementIndex = 0;
    CrimeListNode* pCurrentElementNext = *(CrimeListNode**)((char*)this + aeType * 4 + 0x44);
    while (pCurrentElementNext && !pCurrentElementNext->IsEmpty())
    {
        if (apCrime == *pCurrentElementNext->GetItem())
            return iElementIndex;
        iElementIndex++;
        pCurrentElementNext = pCurrentElementNext->GetFirst();
    }
    FNV_Warning("AI: When trying to get a crime index, the crime was not found in the crime lists.");
    return 0;
}

namespace fnv_FinishMagicModelHitEffect {
struct TESFormList
{
    void* GetFirst();
};

struct ScriptText
{
    char* GetText();
};
int __cdecl BSstrcmp(char const*, char const*);
extern const NiRTTI MagicModelHitEffect_ms_RTTI;
struct FinishMagicModelHitEffect_Class
{
    BSSimpleList<NiPointer<BSTempEffect> > listEffects;
    void ProcessLists_FinishMagicModelHitEffect(unsigned int apEffectTarget, char* apFilename);
};
// @fnv 0x00974b80
// src: XBOX_RETAIL_PDB 0x00974b80
// pdb: ProcessLists::FinishMagicModelHitEffect | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apEffectTarget, apFilename
// pdb locals: pelist, peffect, psmodelEffect
void FinishMagicModelHitEffect_Class::ProcessLists_FinishMagicModelHitEffect(unsigned int apEffectTarget, char* apFilename)
{
    if (!((BSSimpleList<NiPointer<BSTempEffect> >*)((char*)this + 0x60))->IsEmpty())
    {
        BSSimpleList<NiPointer<BSTempEffect> >* node = (BSSimpleList<NiPointer<BSTempEffect> >*)((char*)this + 0x60);
        while (node)
        {
            unsigned int effect = (unsigned int)(GO*)(void*)(node->GetItem());
            if (effect && NiObject_IsKindOf(&MagicModelHitEffect_ms_RTTI, (NiAVObject*)(void*)effect))
            {
                MagicHitEffect* pEffect = (MagicHitEffect*)(void*)effect;
                if (((BGSTerrainManager*)pEffect)->GetMinLevel() == apEffectTarget &&
                    !BSstrcmp(((ScriptText*)pEffect)->GetText(), apFilename))
                    pEffect->SetByteAt24((unsigned int)1);
            }
            node = (BSSimpleList<NiPointer<BSTempEffect> >*)((TESFormList*)node)->GetFirst();
        }
    }
}
}  // namespace fnv_FinishMagicModelHitEffect

// pdb: class Modifier, size 0x8 (here 0x1), 2 members
struct Modifier
{
    unsigned char GetKey();
};

struct ConsoleManager
{
    static ConsoleManager* __cdecl Instance(bool create);
    bool IsConsoleActive();
    void MenuConsole_PrintLine(char const* text, char const* context);
};

Modifier* __cdecl GetMaximumDepth();
unsigned char __cdecl CombatController_GetShowVerboseMessages();

// @fnv 0x00703c00
// src: XBOX_RETAIL_PDB 0x00703c00
// pdb: Interface::PrintLine | Interface.obj | retail, upstream name already matches, high
void __cdecl Interface_PrintLine(char const* text, char const* context)
{
    if (GetMaximumDepth() && GetMaximumDepth()->GetKey())
    {
        if (ConsoleManager::Instance(false) && ConsoleManager::Instance(true)->IsConsoleActive() || CombatController_GetShowVerboseMessages())
        {
            char const* contextPointer = (char const*)&context;
            ConsoleManager::Instance(true)->MenuConsole_PrintLine(text, contextPointer);
            contextPointer = 0;
        }
    }
}

namespace fnv_AddtoGlobalCrimeList {
extern unsigned int g_uiSharedDword;

struct TESFormList
{
    void* GetFirst();
};

struct LH
{
    bool __thiscall IsInList(int& value);
};

struct G2
{
    void __thiscall AddHead(int* value);
};

struct ProcessLists_layout
{
    unsigned char padding[0x44];
    SL* bItemFound[5];
};

struct AddtoGlobalCrimeList_Class
{
    void AddObjectToList(TESFormList* apCrime);
};

// If objectList's first value is in [0,4], gets or creates the SL at that index, adds objectList to it if not already present, and stores it back.
// @fnv 0x009721f0
// src: XBOX_DEBUG_PDB 0x009721f0
// pdb: ProcessLists::AddtoGlobalCrimeList | ProcessLists.obj | debug, call graph, high
// pdb params: apCrime
// pdb locals: pGlobalCrimeList
void AddtoGlobalCrimeList_Class::AddObjectToList(TESFormList* apCrime)
{
    if (apCrime)
    {
        if ((int)apCrime->GetFirst() > -1)
        {
            if ((int)apCrime->GetFirst() < 5)
            {
                SL* list = reinterpret_cast<ProcessLists_layout*>(this)->bItemFound[(int)apCrime->GetFirst()];

                if (!list)
                    list = new SL;

                if (!reinterpret_cast<LH*>(list)->IsInList(reinterpret_cast<int&>(apCrime)))
                    reinterpret_cast<G2*>(list)->AddHead(reinterpret_cast<int*>(&apCrime));

                reinterpret_cast<ProcessLists_layout*>(this)->bItemFound[(int)apCrime->GetFirst()] = list;
            }
        }
    }
}
}  // namespace fnv_AddtoGlobalCrimeList

namespace fnv_SaveGame {
struct SaveManager;


struct TESFormList
{
    void* GetFirst();
};

struct IsEmpty_ref_shell
{
    unsigned char IsEmpty_008256d0();
};

struct WriteToSave_Class
{
    void WriteToSave();
};

extern SaveManager* g_TESSaveLoadGame_011de45c_2;

struct SaveGame_Class
{
    void* pad[0x11];
    void* lists[5];

    void ProcessLists_SaveGame_Crimes();
};

// @fnv 0x009754f0
// src: XBOX_DEBUG_PDB 0x009754f0
// pdb: ProcessLists::SaveGame | ProcessLists.obj | debug, call graph, medium
// pdb locals: i, icount, plist, pcount, pcrime
void SaveGame_Class::ProcessLists_SaveGame_Crimes()
{
    reinterpret_cast<TESSaveLoadGame*>(g_TESSaveLoadGame_011de45c_2)->TESSaveLoadGame_SaveGameDataOLD(&g_fProcessListsAdvanceTime, 4);

    int i;
    unsigned int* time;
    void* list;

    for (i = 0; i < 5; ++i)
    {
        unsigned short count = 0;
        time = reinterpret_cast<unsigned int*>(reinterpret_cast<const GameTimerRecord*>(g_TESSaveLoadGame_011de45c_2)->GetTime());
        reinterpret_cast<TESSaveLoadGame*>(g_TESSaveLoadGame_011de45c_2)->TESSaveLoadGame_SaveGameDataOLD(&count, 2);
        list = lists[i];

        while (list != 0 && !reinterpret_cast<IsEmpty_ref_shell*>(list)->IsEmpty_008256d0())
        {
            BGSPerk* perk = reinterpret_cast<BSSimpleList<BGSPerk*>*>(list)->GetItem();
            reinterpret_cast<WriteToSave_Class*>(perk)->WriteToSave();
            ++count;
            list = reinterpret_cast<TESFormList*>(list)->GetFirst();
        }

        *reinterpret_cast<unsigned short*>(time) = count;
    }
}
}  // namespace fnv_SaveGame

struct InitActorLeveledItems_Class
{
    unsigned int m_unused;
    MobileObjectProcessArray m_processArray;
    void ProcessLists_InitActorLeveledItems();
};

// Iterates the low and middle-low process arrays and, for each living actor, calls its vtable slot at offset 0x208 with argument 1.
// @fnv 0x00975ea0
// src: XBOX_RETAIL_PDB 0x00975ea0
// pdb: ProcessLists::InitActorLeveledItems | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: i, processLevel, j, pmob, pactor
void InitActorLeveledItems_Class::ProcessLists_InitActorLeveledItems()
{
    for (int i = 0; i < 2; ++i)
    {
        PROCESS_TYPE level = PROCESS_TYPE_PROCESS_TYPE_LOW;
        switch (i)
        {
        case 0:
            level = PROCESS_TYPE_PROCESS_TYPE_LOW;
            break;
        case 1:
            level = PROCESS_TYPE_PROCESS_TYPE_MIDDLE_LOW;
            break;
        }

        for (unsigned int index = m_processArray.GetHead(level); index < m_processArray.GetTail(level); ++index)
        {
            MobileObject* object = m_processArray.GetItem(index);
            if (object)
            {
                if (object->IsActor())
                {
                    if (!object->HasHealth(false))
                    {
                        MobileObject* target = object;
                        (reinterpret_cast<void(__thiscall*)(MobileObject*, int)>(
                            (*reinterpret_cast<void***>(target))[0x208 / sizeof(void*)]))(target, 1);
                    }
                }
            }
        }
    }
}

bool MobileObject_IsinDialogue(MobileObject* pCurrentObject);

PlayerCharacter* _g_thePlayer;

struct StopAllActorsInDialog_Class
{
    void ProcessLists_StopAllActorsInDialog();
};

// Iterates the high-process list, and for each actor that passes MobileObject_IsinDialogue and is not the player, calls Unk_A2.
// @fnv 0x00974fc0
// src: XBOX_RETAIL_PDB 0x00974fc0
// pdb: ProcessLists::StopAllActorsInDialog | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: pMob, i, pactor
void StopAllActorsInDialog_Class::ProcessLists_StopAllActorsInDialog()
{
    MobileObject* i8;
    unsigned int pMob4;
    Actor* pactor;

    i8 = 0;
    pMob4 = 0;
    for (; pMob4 < ((MobileObjectProcessArray*)((char*)this + 4))->GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++pMob4)
    {
        i8 = ((MobileObjectProcessArray*)((char*)this + 4))->GetItem(pMob4);
        pactor = 0;
        if (i8 && i8->IsActor())
            pactor = (Actor*)i8;
        if (pactor && ((::MobileObject*)pactor)->MobileObject_IsinDialogue() &&
            ((::MobileObject*)pactor)->GetPackageTargetRef() != _g_thePlayer)
        {
            pactor->Unk_A2();
        }
    }
}

struct UpdateHighListAnimation_Class
{
    unsigned int m_unknown;
    MobileObjectProcessArray m_processArray;

    void ProcessLists_UpdateHighListAnimation(float afDelta, int abSleeping);
};

// Iterates the high-priority process array and calls M154(f) on each entry that is an actor.
// @fnv 0x00978420
// src: XBOX_DEBUG_PDB 0x00978420
// pdb: ProcessLists::UpdateHighListAnimation | ProcessLists.obj | debug, call graph, high
// pdb params: afDelta, abSleeping
// pdb locals: pact, pmob, i
void UpdateHighListAnimation_Class::ProcessLists_UpdateHighListAnimation(float afDelta, int abSleeping)
{
    MobileObject* pObject5 = 0;
    MobileObject* pActor2 = 0;
    unsigned int index;

    for (index = m_processArray.GetHead(PROCESS_TYPE_PROCESS_TYPE_HIGH);
         index < m_processArray.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); ++index)
    {
        pObject5 = m_processArray.GetItem(index);
        if (pObject5 != 0 && pObject5->IsActor())
        {
            pActor2 = pObject5;
            reinterpret_cast<MobileObject*>(pActor2)->Unk_9A(afDelta);
        }
    }
}

struct LinkedListNode
{
    int srand_005ae380();
    void** GetItem_Class_006815c0();
    void SetItem(void** item);
    LinkedListNode* BSstrcat_00726070();
    void BSSimpleList_BubbleSort(int(__cdecl* compare)(void*, void*));
};
// @fnv 0x007a8790
// src: COMMUNITY 0x007a8790
// pdb: BSSimpleList<ListBoxItem<TESChallenge *> *>::AddTail | MapMenu.obj | debug, object-file run extension, low
// pdb params: item
// pdb locals: pkCur
void LinkedListNode::BSSimpleList_BubbleSort(int(__cdecl* compare)(void*, void*))
{
    LinkedListNode* current = this;
    LinkedListNode* previous = 0;
    if (current != 0)
    {
        int iterations = current->srand_005ae380();
        bool swapped = true;
        while (iterations && swapped)
        {
            swapped = false;
            while (current != 0)
            {
                if (previous != 0)
                {
                    void* currentItem = *current->GetItem_Class_006815c0();
                    void* previousItem = *previous->GetItem_Class_006815c0();
                    if (compare(previousItem, currentItem) > 0)
                    {
                        current->SetItem(&previousItem);
                        previous->SetItem(&currentItem);
                        swapped = true;
                    }
                }
                previous = current;
                current = current->BSstrcat_00726070();
            }
            --iterations;
        }
    }
}

class ProcessLoopObject;

class ProcessLoopObject
{
  public:
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual unsigned char v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual unsigned int v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154(float f);
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int m_uiReferenceCount;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int m_uiValueAt50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    unsigned int unkA4;
    unsigned int unkA8;
    unsigned int unkAC;
    unsigned int unkB0;
    unsigned int unkB4;
    unsigned int unkB8;
    unsigned char m_bc;
    void* Get8D6F30();
    unsigned char Get440D80();
    unsigned char Get440DA0();
};

class ProcessLoopX
{
  public:
    unsigned char Get450FF0();
};

struct RunActorAnimationUpdates_Class
{
    unsigned int m_unk0;
    MobileObjectProcessArray m_processArray;
    void ProcessLists_RunActorAnimationUpdates();
};

// @fnv 0x0096cca0
// src: XBOX_RETAIL_PDB 0x0096cca0
// pdb: ProcessLists::RunActorAnimationUpdates | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: i, pmob, pcell, pact
void RunActorAnimationUpdates_Class::ProcessLists_RunActorAnimationUpdates()
{
    unsigned int i;
    for (i = m_processArray.GetHead((PROCESS_TYPE)0); i < m_processArray.GetTail((PROCESS_TYPE)0); i++)
    {
        ProcessLoopObject* pObject = (ProcessLoopObject*)m_processArray.GetItem(i);
        if (pObject != 0 && pObject->v064())
        {
            ProcessLoopObject* ref = pObject;
            ProcessLoopX* pRecord = (ProcessLoopX*)ref->Get8D6F30();
            if (!(ref->v116() && !ref->Get440D80() && !ref->Get440DA0() && pRecord != 0 && pRecord->Get450FF0()))
            {
                continue;
            }
            if (ref->m_bc != 0)
            {
                ref->v154(0.0f);
            }
        }
    }
}

struct ProcActorStub
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual bool IsActorV();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void* GetProcessV();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual void v187();
    virtual void v188();
    virtual void v189();
    virtual void v190();
    virtual void v191();
    virtual void v192();
    virtual void v193();
    virtual void v194();
    virtual void v195();
    virtual void v196();
    virtual void v197();
    virtual void v198();
    virtual void v199();
    virtual void v200();
    virtual void v201();
    virtual void v202();
    virtual void v203();
    virtual void v204();
    virtual void v205();
    virtual void v206();
    virtual void v207();
    virtual void v208();
    virtual void v209();
    virtual void v210();
    virtual void v211();
    virtual void UpdateV();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int m_uiReferenceCount;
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
    int m_uiValueAt50;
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
    unsigned char byteBC;
    bool GetDeleted() const;
    bool GetDisabled();
    void* Get3D() const;
};
bool __fastcall TESObjectCELL_GetAttached(void* apNode);
void __cdecl ProcTaskFunc(unsigned int, void*);
struct ProcParallelTask
{
    void* m_pIntegerData;
    void* pData;
    unsigned int iSize;
    unsigned int iIndex;
    ProcParallelTask* Init(void(__cdecl*)(unsigned int, void*), void*, unsigned int);
};
struct ProcTaskManager
{
    void Queue(ProcParallelTask*);
};
extern ProcTaskManager* g_pTaskQueueParallelManager_mgr;
extern Setting bTaskletActorAnimMovementUpdates;
struct ProcScrapArray
{
    ProcScrapArray();
    ~ProcScrapArray();
    unsigned int Add(ProcActorStub*& item);
    unsigned int GetSize();
    void* vtbl;
    ProcActorStub** pBuffer;
    unsigned int uiSize;
    unsigned int uiAllocSize;
    unsigned int uiGrowSize;
};

struct ProcListsExt : public ProcessLists
{
    void ProcessLists_ParallelActorAnimationMovementUpdates();
};

// @fnv 0x0096cda0
// src: XBOX_RETAIL_PDB 0x0096cda0
// pdb: ProcessLists::ParallelActorAnimationMovementUpdates | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: ifirstActor, buseParallelTask, ilastActor, inumActors, actorArray, i, pmob, pact, actorArrayTask
void ProcListsExt::ProcessLists_ParallelActorAnimationMovementUpdates()
{
    unsigned int head8 = m_kMobileObjectProcessList.GetHead((PROCESS_TYPE)0);
    unsigned int tailVal = m_kMobileObjectProcessList.GetTail((PROCESS_TYPE)0);
    unsigned int count = tailVal - head8;
    bool bParallel = *bTaskletActorAnimMovementUpdates.Bool();
    if (count)
    {
        ProcScrapArray actors;
        for (unsigned int i4 = head8; i4 < tailVal; i4++)
        {
            ProcActorStub* obj = (ProcActorStub*)m_kMobileObjectProcessList.GetItem(i4);
            if (obj && obj->IsActorV())
            {
                ProcActorStub* actor6 = obj;
                if (!(actor6->GetProcessV() && !actor6->GetDeleted() && !actor6->GetDisabled() && actor6->Get3D() &&
                      TESObjectCELL_GetAttached(actor6->Get3D())))
                    continue;
                if (actor6->byteBC)
                {
                    if (bParallel)
                        actors.Add(actor6);
                    else
                        actor6->UpdateV();
                }
            }
        }
        if (actors.GetSize())
        {
            ProcParallelTask kTask;
            kTask.Init(ProcTaskFunc, &actors, actors.GetSize());
            g_pTaskQueueParallelManager_mgr->Queue(&kTask);
        }
    }
}

struct CellProcessState
{
    BSSimpleList<MobileObject*>* currentActors;
    int generation;
    int count;
    BSSimpleList<MobileObject*>* actors;
};

struct CellProcessType
{
    int GetPackType_Class();
};

struct CellProcessManager
{
    CellProcessState* ExtraDataList_GetFollowerExtra();
    void ExtraDataList_RemoveFollower(MobileObject* actor);
    void ExtraDataList_RemoveFollowerExtra();
    CellProcessType* ExtraDataList_GetPackageExtra();
};

struct ActorProcessProxy
{
    CellProcessManager* BSFile_GetDevice();
    int BSShaderNoLightingProperty_GetBaseTexture();
    CellProcessType* Actor_GetPackageSetAsPcurrent();
    int GetCurrentProcessLevel_00931850();
    void Actor_EndInterruptPackage(int flag);
};

extern float kFloat_3600;

// @fnv 0x0096d520
// pdb: ProcessLists::~ProcessLists | ProcessLists.obj | retail, object-file run extension, low
// pdb note: debug build links it to ProcessLists::UpdatePlayerFollowers
// pdb locals: i, pGlobalCrimeList, pcrime
void __cdecl ProcessPlayerCellActors()
{
    CellProcessState* current = reinterpret_cast<ActorProcessProxy*>(pPlayer)->BSFile_GetDevice()->ExtraDataList_GetFollowerExtra();
    if (current)
    {
        BSSimpleList<MobileObject*>* removedActors;
        BSSimpleList<MobileObject*>* nextIt;
        BSSimpleList<MobileObject*>* actorsToExamine;
        actorsToExamine = new BSSimpleList<MobileObject*>();
        nextIt = new BSSimpleList<MobileObject*>();

        BSSimpleList<MobileObject*>* firstIt = nextIt;
        removedActors = current->actors;
        while (removedActors && removedActors->GetItem())
        {
            nextIt->AddTail(removedActors->GetItem());
            removedActors = removedActors->GetNext();
        }

        while (firstIt && firstIt->GetItem())
        {
            MobileObject* actor = firstIt->GetItem();
            if (actor && actor != pPlayer)
            {
                if (reinterpret_cast<ActorProcessProxy*>(actor)->BSShaderNoLightingProperty_GetBaseTexture())
                {
                    CellProcessType* process = reinterpret_cast<ActorProcessProxy*>(actor)->Actor_GetPackageSetAsPcurrent();
                    CellProcessType* replacement =
                        reinterpret_cast<ActorProcessProxy*>(actor)->BSFile_GetDevice()->ExtraDataList_GetPackageExtra();
                    if (replacement)
                        process = replacement;
                    if (!process || (process->GetPackType_Class() != 1 && process->GetPackType_Class() != 7))
                    {
                        actorsToExamine->AddHead(actor);
                    }
                    else
                    {
                        int result = reinterpret_cast<ActorProcessProxy*>(actor)->GetCurrentProcessLevel_00931850();
                        if (result)
                        {
                            typedef void(__thiscall * VirtualAction)(MobileObject*, int);
                            typedef void(__thiscall * VirtualFloat)(MobileObject*, float);
                            reinterpret_cast<VirtualAction>((*reinterpret_cast<void***>(actor))[0x10D])(actor, 0);
                            reinterpret_cast<ActorProcessProxy*>(actor)->Actor_EndInterruptPackage(0);
                            reinterpret_cast<VirtualFloat>((*reinterpret_cast<void***>(actor))[0x97])(actor,
                                                                                                      kFloat_3600);
                        }
                    }
                }
            }
            firstIt = firstIt->GetNext();
        }

        firstIt = actorsToExamine;
        while (firstIt && firstIt->GetItem())
        {
            MobileObject* actorToRemove = firstIt->GetItem();
            reinterpret_cast<ActorProcessProxy*>(pPlayer)->BSFile_GetDevice()->ExtraDataList_RemoveFollower(actorToRemove);
            firstIt = firstIt->GetNext();
        }

        actorsToExamine->RemoveAll();
        delete actorsToExamine;
        nextIt->RemoveAll();
        delete nextIt;
        if (current->actors->IsEmpty())
            reinterpret_cast<ActorProcessProxy*>(pPlayer)->BSFile_GetDevice()->ExtraDataList_RemoveFollowerExtra();
    }
}

struct Calendar_Settings
{
    float GetHour();
    int Calendar_GetYear();
    int GetMonth();
    bool GetDay();
};
extern Calendar_Settings g_calendar_011de7b8_2;
extern float g_f5920GameTime;
extern int g_u5920Day;
extern int g_u5920Hour;
extern bool g_c5920Minute;

void __cdecl Script_InitActionList(::Actor*, void*);

struct ProcessLists_Lists : ProcessLists
{
    void ProcessLists_InitPackageLocations();
};
// @fnv 0x00970d50
// src: XBOX_RETAIL_PDB 0x00970d50
// pdb: ProcessLists::InitPackageLocations | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: pMob, i, pactor
void ProcessLists_Lists::ProcessLists_InitPackageLocations()
{
    MobileObject* object = 0;
    g_f5920GameTime = g_calendar_011de7b8_2.GetHour();
    g_u5920Day = g_calendar_011de7b8_2.Calendar_GetYear();
    g_u5920Hour = g_calendar_011de7b8_2.GetMonth();
    g_c5920Minute = g_calendar_011de7b8_2.GetDay();
    for (unsigned int index = m_kMobileObjectProcessList.GetHead((PROCESS_TYPE)3);
         index < m_kMobileObjectProcessList.GetTail((PROCESS_TYPE)3); ++index)
    {
        ::Actor* actor = 0;
        object = m_kMobileObjectProcessList.GetItem(index);
        if (object && object->IsActor())
            actor = (::Actor*)object;
        if (actor)
        {
            Script_InitActionList(actor, actor->BSFile_GetDevice());
            if (actor->IsDeleted_00440d80_2() || !actor->BGSSaveFormBuffer_GetForm() || actor->GetActorValue((ActorValue::Index)16) <= 0)
            {
                if (!actor->IsDeleted_00440d80_2() && actor->BGSSaveFormBuffer_GetForm() && actor->GetActorValue((ActorValue::Index)16) <= 0)
                {
                    actor->Actor_SetLifeState(2);
                }
                if (actor->BSShaderNoLightingProperty_GetBaseTexture())
                    ((::PathfindQueueStorage_processlists*)&m_kMobileObjectProcessList)->RemoveActor(object, 3);
            }
            else
            {
                actor->Actor_InitPackageLocations(false);
            }
        }
    }
}

extern void* g_thePlayer_011dea3c_2;

// Compares the values returned by GetDistanceFromReference for pA and pB, returning -1, 0 or 1.
// @fnv 0x00970ee0
// src: XBOX_RETAIL_PDB 0x00970ee0
// pdb: ProcessLists::DistanceListCompareFn | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apCompare1, apCompare2
// pdb locals: fdist1, fdist2
int __cdecl ProcessLists_DistanceListCompareFn(Actor* apCompare1, Actor* apCompare2)
{
    float fB = ((::TESObjectREFR*)apCompare1)->TESObjectREFR_GetDistanceFromReference(static_cast<TESObjectREFR*>(g_thePlayer_011dea3c_2), 0, 0);
    float fA = ((::TESObjectREFR*)apCompare2)->TESObjectREFR_GetDistanceFromReference(static_cast<TESObjectREFR*>(g_thePlayer_011dea3c_2), 0, 0);
    int result;
    if (fB < fA)
        result = -1;
    else
        result = (fB > fA) ? 1 : 0;
    return result;
}

struct ProcessLists_Crime
{
    int BSstrcat_00726070();
    int GetFormID_0084e3a0_2();
    int GetFlags_0044ddc0_2();
    int GetNext_0045cd60();
    bool IsActorInList(int);
};
struct IsCrimeinGlobalCrimeList_Node
{
    ProcessLists_Crime** GetItem_Class_006815c0();
    IsCrimeinGlobalCrimeList_Node* BSstrcat_00726070();
};
struct IsCrimeinGlobalCrimeList_Lists
{
    int unk00;
    int unk04[16];
    IsCrimeinGlobalCrimeList_Node* unk44[6];
    bool ProcessLists_IsCrimeinGlobalCrimeList(int a, int b, int c, int d, int e, int f);
};
// Scans the crime list at index d for an entry matching the given filters and returns true if one is found.
// @fnv 0x00972600
// src: XBOX_DEBUG_PDB 0x00972600
// pdb: ProcessLists::IsCrimeinGlobalCrimeList | ProcessLists.obj | debug, call graph (shared callers), high
// pdb params: apTarget, apCriminal, apAwareCrime, aeType, apform, aiCrimeNumber
// pdb locals: pitem, pGlobalCrimeList, pcrime
bool IsCrimeinGlobalCrimeList_Lists::ProcessLists_IsCrimeinGlobalCrimeList(int a, int b, int c, int aiListIndex, int aiUnused, int f)
{
    if (aiListIndex <= -1 || aiListIndex > 5)
        return false;
    IsCrimeinGlobalCrimeList_Node* pHead = unk44[aiListIndex];
    IsCrimeinGlobalCrimeList_Node* pNode = pHead;
    while (pNode && *pNode->GetItem_Class_006815c0())
    {
        ProcessLists_Crime* crime = *pNode->GetItem_Class_006815c0();
        pNode = pNode->BSstrcat_00726070();
        if ((crime->BSstrcat_00726070() == aiListIndex || aiListIndex == -1) && crime->GetFormID_0084e3a0_2() == b &&
            (crime->GetFlags_0044ddc0_2() == a || a == 0) && (f == -1 || f == crime->GetNext_0045cd60()) &&
            (c == 0 || crime->IsActorInList(c)))
            return true;
    }
    return false;
}

struct ProcessLists_idx
{
    int BSstrcat_00726070();
};

struct BSSimpleList_VATS_COMMAND_elem
{
    void RemoveMatchingItem(ProcessLists_idx** pp);
};

struct RemoveCrimeGlobalCrimeList_Class
{
    char pad[0x44];
    BSSimpleList_VATS_COMMAND_elem* m_44[6];
    void ProcessLists_RemoveCrimeGlobalCrimeList(ProcessLists_idx* apCrime);
};

// @fnv 0x009726e0
// src: XBOX_RETAIL_PDB 0x009726e0
// pdb: ProcessLists::RemoveCrimeGlobalCrimeList | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apCrime
// pdb locals: pGlobalCrimeList
void RemoveCrimeGlobalCrimeList_Class::ProcessLists_RemoveCrimeGlobalCrimeList(ProcessLists_idx* apCrime)
{
    if (apCrime == 0 || apCrime->BSstrcat_00726070() <= -1 || apCrime->BSstrcat_00726070() > 5)
    {
    }
    else
    {
        BSSimpleList_VATS_COMMAND_elem* e = m_44[apCrime->BSstrcat_00726070()];
        if (e != 0)
        {
            e->RemoveMatchingItem(&apCrime);
        }
    }
}

class ContNode;

struct ProcessLists_GetCrimeByIndex_list
{
    bool IsEmpty_008256d0();
    Crime** GetItem_Class_006815c0();
};

ContNode* __fastcall BSstrcat_00726070(ContNode* node);

struct ProcessLists_GetCrimeByIndex_Class : public ProcessLists
{
    Crime* ProcessLists_GetCrimeByIndex(int listIndex, unsigned short crimeIndex);
};

// Walks the crime list at listIndex, returning the crime at crimeIndex, or warns and returns null if the index is out of range.
// @fnv 0x009727c0
// src: XBOX_PDB 0x009727c0
// pdb: ProcessLists::IsCrimeinGlobalCrimeList | ProcessLists.obj | retail, object-file run extension, low
// pdb note: debug build links it to ProcessLists::GetCrimeByIndex
// pdb params: apCrime
// pdb locals: pGlobalCrimeList
Crime* ProcessLists_GetCrimeByIndex_Class::ProcessLists_GetCrimeByIndex(int listIndex, unsigned short crimeIndex)
{
    void FNV_Warning(const char* text, ...);
    unsigned short i = 0;
    ProcessLists_GetCrimeByIndex_list* node = reinterpret_cast<ProcessLists_GetCrimeByIndex_list*>(m_pkCrimeLists[listIndex]);
    while (node != 0 && !node->IsEmpty_008256d0())
    {
        if (i == crimeIndex)
        {
            return *node->GetItem_Class_006815c0();
        }
        i++;
        node = reinterpret_cast<ProcessLists_GetCrimeByIndex_list*>(BSstrcat_00726070(reinterpret_cast<ContNode*>(node)));
    }
    FNV_Warning("AI: When trying to get a crime by its index, the index was larger than the size of the crime list.");
    return 0;
}

struct ProcessLists_List
{
    bool BSSimpleList_TESLevSpell_IsInList(Actor*&);
    void AddHead_005ae3d0(Actor*&);
};
struct ProcessLists_Node
{
    bool IsEmpty_Class_008256d0();
    Actor** GetItem_Class_006815c0();
    ProcessLists_Node* BSstrcat_00726070();
};
struct ProcessLists_Extra
{
    int unk00;
    int unk04;
    int unk08;
    ProcessLists_Node* followers;
};
struct ExtraDataList_ExtraList
{
    ProcessLists_Extra* ExtraDataList_GetFollowerExtra();
};

struct BuildFollowerListRecursive_Class
{
    int unk00;
    ::MobileObjectProcessArray processes;
    void ProcessLists_BuildFollowerListRecursive(Actor* apActor, ProcessLists_List* aReturnList);
};
// Recursively collects followers and actors whose package targets the given actor into output, skipping already-listed ones.
// @fnv 0x00973590
// src: XBOX_RETAIL_PDB 0x00973590
// pdb: ProcessLists::BuildFollowerListRecursive | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apActor, aReturnList
// pdb locals: pMob, pfollow, pfollowList, pactor, i
void BuildFollowerListRecursive_Class::ProcessLists_BuildFollowerListRecursive(Actor* apActor, ProcessLists_List* aReturnList)
{
    ProcessLists_Extra* extra = reinterpret_cast<ExtraDataList_ExtraList*>(((::Actor*)apActor)->BSFile_GetDevice())->ExtraDataList_GetFollowerExtra();
    if (extra)
    {
        ProcessLists_Node* node = extra->followers;
        while (node && !node->IsEmpty_Class_008256d0())
        {
            Actor* follower = *node->GetItem_Class_006815c0();
            if (!aReturnList->BSSimpleList_TESLevSpell_IsInList(follower))
            {
                aReturnList->AddHead_005ae3d0(follower);
                ProcessLists_BuildFollowerListRecursive(follower, aReturnList);
            }
            node = node->BSstrcat_00726070();
        }
    }
    MobileObject* mobile = 0;
    for (unsigned int index = 0; index < processes.ProcessArray_GetProcessLevelTail(0); ++index)
    {
        mobile = processes.ProcessArray_GetItem(index);
        Actor* actor = 0;
        if (mobile && mobile->IsActor())
        {
            actor = (Actor*)mobile;
            if (((::Actor*)actor)->MobileObject_GetCurrentPackage() &&
                (reinterpret_cast<TESPackage*>(((::Actor*)actor)->MobileObject_GetCurrentPackage())->GetPackType() == 2 ||
                 reinterpret_cast<TESPackage*>(((::Actor*)actor)->MobileObject_GetCurrentPackage())->GetPackType() == 7) &&
                ((::Actor*)actor)->GetCombatOpponent() == apActor && !aReturnList->BSSimpleList_TESLevSpell_IsInList(actor))
            {
                aReturnList->AddHead_005ae3d0(actor);
                ProcessLists_BuildFollowerListRecursive(actor, aReturnList);
            }
        }
    }
}

struct S973_Process
{
    void* IsReady973();
};

struct S973_Base;

struct S973_Ref;

struct S973_Faction
{
    bool Contains973(S973_Ref* apObject);
};

struct S973_Actor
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
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual bool IsValid973();
    S973_Base* GetBase973();
    S973_Process* GetProc973();
};

struct S973_Base
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int m_uiReferenceCount;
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
    int m_uiValueAt50;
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
    S973_Faction factions;
};

struct S973_Ref
{
    bool CanUse973(S973_Actor* pOwner, bool abFlag);
    S973_Ref* GetObj973();
};

struct S973_Node
{
    S973_Actor** GetItem973();
    S973_Node* GetNext973();
};

struct S973_Array
{
    unsigned int GetCount973(int aiLevel);
    S973_Actor* GetAt973(unsigned int auiIndex);
};

struct FindUsableActorInArray_Class
{
    int unk00;
    S973_Array kArray;
    S973_Actor* FindUsableActorInArray(S973_Ref* apRef);
};

// Scans kArray for a valid actor that apRef can use and whose base factions contain apRef's object, returning the first match or null.
// @fnv 0x00973ab0
// pdb: ProcessLists::FindOwnerSellsObject | ProcessLists.obj | retail, object-file run extension, low
// pdb note: debug build links it to ProcessLists::RemoveActorInCombatFollowerFleeTargetLists
// pdb params: pRef
// pdb locals: pMob, pSeller, pactor, i, ptemp
S973_Actor* FindUsableActorInArray_Class::FindUsableActorInArray(S973_Ref* apRef)
{
    S973_Actor* pResult5 = 0;
    S973_Actor* pActor2 = 0;
    S973_Actor* pItem_ = 0;
    for (unsigned int i5 = 0; pResult5 == 0 && i5 < kArray.GetCount973(0); i5++)
    {
        pItem_ = kArray.GetAt973(i5);
        pActor2 = 0;
        if (pItem_ && pItem_->IsValid973())
            pActor2 = pItem_;
        S973_Node* pNode = 0;
        while (pActor2)
        {
            if (pActor2 && apRef->CanUse973(pActor2, true) &&
                pActor2->GetBase973()->factions.Contains973(apRef->GetObj973()))
                pResult5 = pActor2;
            if (pNode && *pNode->GetItem973())
            {
                pActor2 = 0;
                if ((*pNode->GetItem973())->IsValid973())
                    pActor2 = *pNode->GetItem973();
                pNode = pNode->GetNext973();
                while (pNode && pActor2 && (!pActor2->GetProc973() || pActor2->GetProc973()->IsReady973()))
                {
                    if (pNode && *pNode->GetItem973() && (*pNode->GetItem973())->IsValid973())
                        pActor2 = *pNode->GetItem973();
                    else
                        pActor2 = 0;
                    if (pNode)
                        pNode = pNode->GetNext973();
                }
            }
            else
            {
                pActor2 = 0;
            }
        }
    }
    return pResult5;
}

struct RemoveActorInDetectionLists_Class : public ProcessLists
{
    void ProcessLists_RemoveActorInDetectionLists(Actor* apActor);
};
// @fnv 0x00973cb0
// src: XBOX_RETAIL_PDB 0x00973cb0
// pdb: ProcessLists::RemoveActorInDetectionLists | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: pMob, i, pactor
void RemoveActorInDetectionLists_Class::ProcessLists_RemoveActorInDetectionLists(Actor* apActor)
{
    MobileObject* object = 0;
    for (unsigned int i = 0; i < m_kMobileObjectProcessList.GetTail((PROCESS_TYPE)0); ++i)
    {
        object = m_kMobileObjectProcessList.GetItem(i);
        Actor* actor = 0;
        if (object)
        {
            if (object->IsActor())
                actor = (Actor*)object;
        }
        if (actor)
        {
            actor->GetCurrentAIProcess()->SetActorDetectionLevel(apActor, (BaseProcess::DetectionListType)3);
        }
    }
}

// AddTempEffect candidate (b6121)
class FnvArgObj
{
  public:
    void** m_ppVirtualMethodTable;
    virtual void Unk_00(void);
    virtual void Unk_01(void);
    virtual void Unk_02(void);
    virtual void Unk_03(void);
    virtual void Unk_04(void);
    virtual void Unk_05(void);
    virtual void Unk_06(void);
    virtual void Unk_07(void);
    virtual void Unk_08(void);
    virtual void Unk_09(void);
    virtual void Unk_0A(void);
    virtual void Unk_0B(void);
    virtual void Unk_0C(void);
    virtual void Unk_0D(void);
    virtual void Unk_0E(void);
    virtual void Unk_0F(void);
    virtual void Unk_10(void);
    virtual void Unk_11(void);
    virtual void Unk_12(void);
    virtual void Unk_13(void);
    virtual void Unk_14(void);
    virtual void Unk_15(void);
    virtual void Unk_16(void);
    virtual void Unk_17(void);
    virtual void Unk_18(void);
    virtual void Unk_19(void);
    virtual void Unk_1A(void);
    virtual void Unk_1B(void);
    virtual void Unk_1C(void);
    virtual void Unk_1D(void);
    virtual void Unk_1E(void);
    virtual void Unk_1F(void);
    virtual void Unk_20(void);
    virtual void Unk_21(void);
    virtual void Unk_22(void);
    virtual void Unk_23(void);
    virtual void Unk_24(void);
    virtual void Unk_25(void);
    virtual void Unk_26(void);
    virtual int Unk_9C(void);
};

class FnvTemp
{
  public:
    FnvTemp(FnvArgObj* arg);
    ~FnvTemp();
    int unk00;
};

class FnvSubObj
{
  public:
    int unk00;
    int unk04;
    void Process(FnvTemp* t);
};

class AddTempEffect_Class
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int m_uiReferenceCount;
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
    int m_uiValueAt50;
    int unk54;
    FnvSubObj m_58;
    FnvSubObj m_60;

    void ProcessLists_AddTempEffect(FnvArgObj* apTempEffect);
};

// If arg is non-null, calls Unk_9C and dispatches to m_60.Process or m_58.Process with a temporary FnvTemp built from arg, depending on the returned case.
// @fnv 0x00973fd0
// src: XBOX_RETAIL_PDB 0x00973fd0
// pdb: ProcessLists::AddTempEffect | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apTempEffect
void AddTempEffect_Class::ProcessLists_AddTempEffect(FnvArgObj* apTempEffect)
{
    if (apTempEffect != 0)
    {
        switch (apTempEffect->Unk_9C())
        {
        case 4:
        case 5:
        case 6: {
            FnvTemp a(apTempEffect);
            m_60.Process(&a);
            break;
        }
        default: {
            FnvTemp b(apTempEffect);
            m_58.Process(&b);
            break;
        }
        }
    }
}

struct ParticleObj
{
    void SetAppCulled(bool abCulled);
};
struct ParticleSource;

struct TempEffectListOwner : public ProcessLists
{
    void ProcessLists_RemoveParticleTempEffectsFor3D(ParticleSource* apFollow3D);
};

// @fnv 0x00974290
// src: XBOX_RETAIL_PDB 0x00974290
// pdb: ProcessLists::RemoveParticleTempEffectsFor3D | ProcessLists.obj | retail, call graph, high
// pdb params: apFollow3D
// pdb locals: plastlist, pelist, peffect, ppart, ppartObj
void TempEffectListOwner::ProcessLists_RemoveParticleTempEffectsFor3D(ParticleSource* apFollow3D)
{
    if (!apFollow3D)
        return;
    if (!m_kTemporaryEffectList.IsEmpty())
    {
        BSSimpleList<NiPointer<BSTempEffect> >* pPrev;
        BSSimpleList<NiPointer<BSTempEffect> >* pIter6 = &m_kTemporaryEffectList;
        pPrev = 0;
        while (pIter6 && !pIter6->IsEmpty())
        {
            BSTempEffect* pEffect = pIter6->GetItem();
            if (pEffect->GetType() == BSTempEffect::_Type::PARTICLE)
            {
                BSTempEffectParticle* pParticle = dynamic_cast<BSTempEffectParticle*>(pEffect);
                if (pParticle && pParticle->GetSource() == apFollow3D)
                {
                    ParticleObj* pObject4 = pParticle->GetParticleObject();
                    if (pObject4)
                        pObject4->SetAppCulled(true);
                    pParticle->SetParentCell(0);
                    GarbageCollector::Add(pEffect);
                    if (pPrev)
                    {
                        pPrev->Remove(pEffect);
                        pIter6 = pPrev->GetNext();
                    }
                    else
                    {
                        pIter6->RemoveHead();
                    }
                }
                else
                {
                    pPrev = pIter6;
                    pIter6 = pIter6->GetNext();
                }
            }
            else
            {
                pPrev = pIter6;
                pIter6 = pIter6->GetNext();
            }
        }
    }
}

struct ObjV
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v48();
    virtual void v49();
    virtual void Fn();
    int GetMinLevel_00441110();
    void SetByteAt24(bool);
};
struct Base9749
{
    void* GetItem_Class_006815c0();
};
struct BNode9749
{
    bool BSSimpleList_NiRefObjectPtr_IsEmpty();
    BNode9749* BSstrcat_00726070();
    void* GetItem_Class_006815c0();
};
struct Mid9749
{
    ObjV* Modelloader_GetReferencedThis();
};
extern int MagicHitEffect_ms_RTTI;
bool __cdecl NiObject_IsKindOf(const void*, ObjV*);
struct FinishMagicHitEffect_Class
{
    char pad[0x60];
    BNode9749 list;
    void ProcessLists_FinishMagicHitEffect(int apEffectTarget);
};
// @fnv 0x009749b0
// src: XBOX_RETAIL_PDB 0x009749b0
// pdb: ProcessLists::FinishMagicHitEffect | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apEffectTarget
// pdb locals: pelist, peffect, phitEffect
void FinishMagicHitEffect_Class::ProcessLists_FinishMagicHitEffect(int apEffectTarget)
{
    if (!list.BSSimpleList_NiRefObjectPtr_IsEmpty())
    {
        BNode9749* n = &list;
        while (n)
        {
            ObjV* o = ((Mid9749*)n->GetItem_Class_006815c0())->Modelloader_GetReferencedThis();
            if (o && NiObject_IsKindOf(&MagicHitEffect_ms_RTTI, o))
            {
                ObjV* r = o;
                if (r->GetMinLevel_00441110() == apEffectTarget)
                {
                    r->Fn();
                    r->SetByteAt24(true);
                }
            }
            n = n->BSstrcat_00726070();
        }
    }
}

struct ShaderHitTargetForm
{
    virtual void v00();
    virtual int GetKind();
};
struct ShaderHitTarget
{
    ShaderHitTargetForm* GetForm();
};

bool __cdecl IsValidShaderHitTarget(int aTarget);

// Shared ProcessLists lacks this effect-selection method; this extension adds no layout or virtual slots.
struct EffectSelectionMethods : public ProcessLists
{
    bool ProcessLists_FlareHitEffect(int apEffectTarget, int aeFlareType);
};

// @fnv 0x00974e90
// src: XBOX_RETAIL_PDB 0x00974e90
// pdb: ProcessLists::FlareHitEffect | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apEffectTarget, aeFlareType
// pdb locals: effectAge, pflareEffect, pelist, peffect, pshaderEffect, pae
bool EffectSelectionMethods::ProcessLists_FlareHitEffect(int apEffectTarget, int aeFlareType)
{
    if (!m_kTemporaryEffectList2.IsEmpty())
    {
        MagicShaderHitEffect* pBest2 = 0;
        float fBest2 = 3.402823466e+38F;
        BSSimpleList<NiPointer<BSTempEffect> >* pIter6 = &m_kTemporaryEffectList2;
        while (pIter6)
        {
            BSTempEffect* pEffect = pIter6->GetItem();
            if (pEffect && pEffect->GetType() == BSTempEffect::_Type::MAGIC_SHADER_HIT)
            {
                MagicShaderHitEffect* pShader = (MagicShaderHitEffect*)pEffect;
                ShaderHitTarget* pTarget = pShader->GetHitTarget();
                if (pTarget && pShader->GetTimeLeft() < fBest2 && pTarget->GetForm() &&
                    pTarget->GetForm()->GetKind() == apEffectTarget && IsValidShaderHitTarget(aeFlareType))
                {
                    pBest2 = pShader;
                    fBest2 = pShader->GetTimeLeft();
                }
            }
            pIter6 = pIter6->GetNext();
        }
        if (pBest2)
        {
            pBest2->Init();
            pBest2->ResetAlphaTimer();
            return true;
        }
    }
    return false;
}

extern TESSaveLoadGame* g_TESSaveLoadGame;

struct PLTempEffectSaver : public ProcessLists
{
    void SaveTempEffects();
};

// @fnv 0x009756c0
// src: XBOX_RETAIL_PDB 0x009756c0
// pdb: ProcessLists::SaveGame | ProcessLists.obj | retail, object-file gap fill, medium
// pdb note: debug build links it to ProcessLists::LoadTempEffectsList
// pdb locals: i, icount, plist, pcount, pcrime
void PLTempEffectSaver::SaveTempEffects()
{
    unsigned short count = 0;
    unsigned short* countPtr = g_TESSaveLoadGame->GetSaveCountPtr();
    g_TESSaveLoadGame->SaveData(&count, 2);

    BSSimpleList<NiPointer<BSTempEffect> >* _iter;
    _iter = &m_kTemporaryEffectList;
    while (_iter && !_iter->IsEmpty())
    {
        BSTempEffect* effect8 = _iter->GetItem();
        if (effect8->IsSaveable())
        {
            char type = effect8->GetType();
            g_TESSaveLoadGame->SaveData(&type, 1);
            effect8->SaveGame();
            count++;
        }
        _iter = _iter->GetNext();
    }
    _iter = &m_kTemporaryEffectList2;
    while (_iter && !_iter->IsEmpty())
    {
        BSTempEffect* effect4 = _iter->GetItem();
        if (effect4->IsSaveable())
        {
            char type2 = effect4->GetType();
            g_TESSaveLoadGame->SaveData(&type2, 1);
            effect4->SaveGame();
            count++;
        }
        _iter = _iter->GetNext();
    }
    *countPtr = count;
}

namespace fnv_ReferDestructorNullOut {
struct Obj;
struct Obj
{
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual bool v100();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual Obj* v128();
    virtual void v12c(int a);
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual int v198();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
    virtual void d127();
    virtual void d128();
    virtual void d129();
    virtual void d130();
    virtual Obj* v20c();
    virtual void d132();
    virtual void v214();
    virtual void d134();
    virtual void d135();
    virtual bool v220();
    virtual bool v224();
    virtual void d138();
    virtual void d139();
    virtual void d140();
    virtual void v234();
    virtual void d142();
    virtual void d143();
    virtual void d144();
    virtual void d145();
    virtual void d146();
    virtual void d147();
    virtual void d148();
    virtual void d149();
    virtual void d150();
    virtual void d151();
    virtual void d152();
    virtual void d153();
    virtual void d154();
    virtual void d155();
    virtual void d156();
    virtual void d157();
    virtual void d158();
    virtual Obj* v27c();
    virtual void d160();
    virtual void d161();
    virtual void v288();
    virtual void d163();
    virtual void d164();
    virtual void d165();
    virtual void d166();
    virtual void d167();
    virtual void d168();
    virtual void d169();
    virtual void d170();
    virtual void d171();
    virtual void d172();
    virtual void d173();
    virtual void d174();
    virtual void d175();
    virtual void d176();
    virtual void v2c4(Obj* a, int b);
    virtual Obj* v2c8();
    virtual void d179();
    virtual void d180();
    virtual void d181();
    virtual void d182();
    virtual void d183();
    virtual void d184();
    virtual void d185();
    virtual void d186();
    virtual void d187();
    virtual void d188();
    virtual void d189();
    virtual void d190();
    virtual void d191();
    virtual void d192();
    virtual void d193();
    virtual void d194();
    virtual void d195();
    virtual void v310(int a);
    virtual void d197();
    virtual void d198();
    virtual void d199();
    virtual void d200();
    virtual void d201();
    virtual void d202();
    virtual void d203();
    virtual void d204();
    virtual void d205();
    virtual void d206();
    virtual void d207();
    virtual void d208();
    virtual void d209();
    virtual void d210();
    virtual void d211();
    virtual void d212();
    virtual void d213();
    virtual void d214();
    virtual void d215();
    virtual void d216();
    virtual void d217();
    virtual void d218();
    virtual void d219();
    virtual void d220();
    virtual void d221();
    virtual void d222();
    virtual void d223();
    virtual void d224();
    virtual void d225();
    virtual void d226();
    virtual void d227();
    virtual void d228();
    virtual void d229();
    virtual void d230();
    virtual void d231();
    virtual void d232();
    virtual void d233();
    virtual void d234();
    virtual void d235();
    virtual void d236();
    virtual void d237();
    virtual void d238();
    virtual void d239();
    virtual void d240();
    virtual void d241();
    virtual void d242();
    virtual void d243();
    virtual void d244();
    virtual void d245();
    virtual void d246();
    virtual void d247();
    virtual void d248();
    virtual void d249();
    virtual void d250();
    virtual void d251();
    virtual void d252();
    virtual void d253();
    virtual void d254();
    virtual void d255();
    virtual void d256();
    virtual void d257();
    virtual void d258();
    virtual void d259();
    virtual void d260();
    virtual void d261();
    virtual void d262();
    virtual void d263();
    virtual void d264();
    virtual void d265();
    virtual Obj* v428();
    virtual void d267();
    virtual void d268();
    virtual void d269();
    virtual void d270();
    virtual void d271();
    virtual void d272();
    virtual void d273();
    virtual void d274();
    virtual void d275();
    virtual void d276();
    virtual void d277();
    virtual void d278();
    virtual void d279();
    virtual void d280();
    virtual void d281();
    virtual void d282();
    virtual void d283();
    virtual void d284();
    virtual void d285();
    virtual void d286();
    virtual void v47c(Obj* a);
    virtual void d288();
    virtual void d289();
    virtual void d290();
    virtual void d291();
    virtual void d292();
    virtual void d293();
    virtual void d294();
    virtual void d295();
    virtual void v4a0();
    virtual void d297();
    virtual void d298();
    virtual void d299();
    virtual void d300();
    virtual void d301();
    virtual void d302();
    virtual void d303();
    virtual void d304();
    virtual void d305();
    virtual void d306();
    virtual void d307();
    virtual void d308();
    virtual void d309();
    virtual void d310();
    virtual void d311();
    virtual void d312();
    virtual void d313();
    virtual void d314();
    virtual void d315();
    virtual void d316();
    virtual void d317();
    virtual void d318();
    virtual void d319();
    virtual void d320();
    virtual void d321();
    virtual void d322();
    virtual void d323();
    virtual void d324();
    virtual void d325();
    virtual void d326();
    virtual void d327();
    virtual void d328();
    virtual void d329();
    virtual void d330();
    virtual void d331();
    virtual void d332();
    virtual void d333();
    virtual void d334();
    virtual void d335();
    virtual void d336();
    virtual void d337();
    virtual void d338();
    virtual void d339();
    virtual void d340();
    virtual void d341();
    virtual void d342();
    virtual void d343();
    virtual void d344();
    virtual void d345();
    virtual void d346();
    virtual void d347();
    virtual void d348();
    virtual void d349();
    virtual void d350();
    virtual void d351();
    virtual void d352();
    virtual void d353();
    virtual void d354();
    virtual void d355();
    virtual void d356();
    virtual void d357();
    virtual void d358();
    virtual void d359();
    virtual void d360();
    virtual void d361();
    virtual void d362();
    virtual void d363();
    virtual void d364();
    virtual void d365();
    virtual void d366();
    virtual void d367();
    virtual void d368();
    virtual void d369();
    virtual void d370();
    virtual void d371();
    virtual void d372();
    virtual void d373();
    virtual void d374();
    virtual void d375();
    virtual void d376();
    virtual void d377();
    virtual void d378();
    virtual void d379();
    virtual void d380();
    virtual void d381();
    virtual void d382();
    virtual void d383();
    virtual void d384();
    virtual void d385();
    virtual void d386();
    virtual void d387();
    virtual void d388();
    virtual void d389();
    virtual void d390();
    virtual void d391();
    virtual void d392();
    virtual void d393();
    virtual void d394();
    virtual void d395();
    virtual void d396();
    virtual void d397();
    virtual void d398();
    virtual void d399();
    virtual void d400();
    virtual void d401();
    virtual void d402();
    virtual void d403();
    virtual void d404();
    virtual void d405();
    virtual void d406();
    virtual void d407();
    virtual void d408();
    virtual void v664(Obj* a);
    virtual void d410();
    virtual void d411();
    virtual void d412();
    virtual void d413();
    virtual void d414();
    virtual void d415();
    virtual void d416();
    virtual void d417();
    virtual void d418();
    virtual void d419();
    virtual void d420();
    virtual void d421();
    virtual void d422();
    virtual void d423();
    virtual void d424();
    virtual void d425();
    virtual void d426();
    virtual void d427();
    virtual void d428();
    virtual void d429();
    virtual void d430();
    virtual void d431();
    virtual void d432();
    virtual void d433();
    virtual void d434();
    virtual void d435();
    virtual void d436();
    virtual void d437();
    virtual void d438();
    virtual void d439();
    virtual void d440();
    virtual void d441();
    virtual void d442();
    virtual void d443();
    virtual void d444();
    virtual void d445();
    virtual void d446();
    virtual void d447();
    virtual void d448();
    virtual void d449();
    virtual void d450();
    virtual void d451();
    virtual void d452();
    virtual void d453();
    virtual void d454();
    virtual void d455();
    virtual void d456();
    virtual void d457();
    virtual void d458();
    virtual void d459();
    virtual void d460();
    virtual void d461();
    virtual void d462();
    virtual void d463();
    virtual void d464();
    virtual void d465();
    virtual void d466();
    virtual void d467();
    virtual void d468();
    virtual void d469();
    virtual void d470();
    virtual void d471();
    virtual void d472();
    virtual void d473();
    virtual void d474();
    virtual void d475();
    virtual void d476();
    virtual void d477();
    virtual void d478();
    virtual void d479();
    virtual void d480();
    virtual void d481();
    virtual void d482();
    virtual void d483();
    virtual void d484();
    virtual void d485();
    virtual void d486();
    virtual void d487();
    virtual void d488();
    virtual void d489();
    virtual void d490();
    virtual void d491();
    virtual void v7b0(Obj* a);
    int u04;
    int u08;
    Obj* f0c;
    int u10;
    Obj* f14;
    int u18;
    int u1c;
    int u20;
    int u24;
    int u28;
    int u2c;
    int u30;
    int u34;
    int u38;
    int u3c;
    int u40;
    int u44;
    int u48;
    int u4c;
    int u50;
    int u54;
    int u58;
    int u5c;
    int u60;
    int u64;
    int u68;
    int u6c;
    int u70;
    int u74;
    int u78;
    int u7c;
    int u80;
    int u84;
    int u88;
    int u8c;
    int u90;
    int u94;
    int u98;
    int u9c;
    int ua0;
    int ua4;
    int ua8;
    int uac;
    int ub0;
    int ub4;
    int ub8;
    int ubc;
    Obj* fc0;
    Obj* BSFile_GetDevice();
    Obj* ExtraDataList_GetFollowerExtra();
    void RemoveMatchingItem(void* a);
    Obj* BSShaderNoLightingProperty_GetBaseTexture();
    Obj* EffectSetting_GetLight();
    void EffectSetting_SetLight(int a);
    bool TESForm_IsStillLoading();
    Obj* Actor_GetPackageSetAsPcurrent();
    bool IsMustComplete_00674d40();
    int GetPackType_Class();
    Obj* GetData_00671d10();
    Obj* GetTargReference();
    void SetPackageTarget(int a);
    Obj* GetLocationReference(Obj* a);
    void SetPackageLocation(int a);
    Obj* Actor_GetCurrentPackageTarget();
    bool MobileObject_IsinDialogue();
    Obj* MobileObject_GetCurrentPackage();
    void Actor_EndInterruptPackage(int a);
    void Actor_CheckDeletedCaster(int apMagicCaster);
    Obj* BaseExtraList_GetExtraData(unsigned char a);
    bool Actor_IsFleeing(int a);
    Obj* GetInterfaceAuxiliaryNode();
    void SetFieldAtA4(int a);
    void Actor_RemoveFleeTarget(Obj* a);
    bool Actor_IsInCombat();
    void RemoveTarget(Obj* a);
    Obj* ExtraDataList_RemoveFollower(Obj* a);
    void Actor_SetCurrentTarget(int apRef);
    void Projectile_CheckRefDeleted(Obj* apDeletedRef);
    bool GetDisabled_00440da0_2();
    void Explosion_CheckRefDeleted(Obj* apDeletedRef);
    void ProcessCombatTarget(Obj* a);
};
struct ArrObj
{
    int data[16];
    unsigned int ProcessArray_GetProcessLevelTail(unsigned int a);
    Obj* ProcessArray_GetItem(unsigned int a);
};
// Exe 0x00976680: unit-local ListNode view; declarations and layout are preserved.
struct ProcesslistsListNodeView
{
    bool IsEmpty_Class_008256d0();
    Obj** GetItem_Class_006815c0();
    ProcesslistsListNodeView* BSstrcat_00726070();
};
extern Obj* BGSSaveLoadGlobalDataWorldspacePtr_011f1958_2;
extern Obj* g_thePlayer_011dea3c_2;
struct Host
{
    int u00;
    ArrObj arr;
    int p44;
    int p48;
    int p4c;
    int p50;
    int p54;
    int p58;
    int p5c;
    int p60;
    int p64;
    int p68;
    int p6c;
    int p70;
    int p74;
    ProcesslistsListNodeView node78;
    void RemoveActor(Obj* a);
    void ProcessLists_ReferDestructorNullOut(Obj* apActor);
};

// Clears references to param across the array and node list, resetting owners, packages and base objects that point at it, then calls RemoveActor.
// @fnv 0x00976680
// src: XBOX_RETAIL_PDB 0x00976680
// pdb: ProcessLists::ReferDestructorNullOut | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: plist, pMob, i, pactor, pproc, pCurrentrunning, pcurrentpack, pextrapack, pcast, pflee, pbasepack, pcombat, pprojectile, pexplosion
void Host::ProcessLists_ReferDestructorNullOut(Obj* apActor)
{
    Obj* tmpParam3;
    Obj* copy2b6;
    Obj* copy1b;
    Obj* unk428b;
    Obj* pkgSel2;
    Obj* pkgTmp2;
    int n198b13;
    Obj* objD7;
    Obj* objC2;
    Obj* extra2;
    Obj* base16;
    Obj* item5;
    int skipCtr22;
    Obj* copy3;
    Obj* copy25;
    Obj* unk428;
    Obj* pkgSel4;
    Obj* pkgTmp8;
    int n198;
    Obj* objD4;
    Obj* objC8;
    Obj* extra;
    Obj* baseB;
    Obj* objB4;
    ProcesslistsListNodeView* node7;
    Obj* objA6;
    int i8;

    BGSSaveLoadGlobalDataWorldspacePtr_011f1958_2->ProcessCombatTarget(apActor);
    if (apActor->v100())
    {
        if (g_thePlayer_011dea3c_2->BSFile_GetDevice()->ExtraDataList_GetFollowerExtra() != 0)
        {
            if (g_thePlayer_011dea3c_2->BSFile_GetDevice()->ExtraDataList_GetFollowerExtra()->f0c != 0)
            {
                tmpParam3 = apActor;
                g_thePlayer_011dea3c_2->BSFile_GetDevice()->ExtraDataList_GetFollowerExtra()->f0c->RemoveMatchingItem(&tmpParam3);
            }
        }
        if (g_thePlayer_011dea3c_2->BSShaderNoLightingProperty_GetBaseTexture() != 0)
        {
            g_thePlayer_011dea3c_2->BSShaderNoLightingProperty_GetBaseTexture()->v2c4(apActor, 3);
        }
        if (g_thePlayer_011dea3c_2->EffectSetting_GetLight() == apActor)
        {
            g_thePlayer_011dea3c_2->EffectSetting_SetLight(0);
        }
    }

    node7 = 0;
    objA6 = 0;
    for (i8 = 0; (unsigned int)i8 < arr.ProcessArray_GetProcessLevelTail(3); i8++)
    {
        objA6 = arr.ProcessArray_GetItem((unsigned int)i8);
        if (objA6 != 0 && !objA6->TESForm_IsStillLoading())
        {
            objB4 = 0;
            if (objA6->v100())
                objB4 = objA6;
            if (objB4 != 0)
            {
                baseB = objB4->BSShaderNoLightingProperty_GetBaseTexture();
                if (objB4->EffectSetting_GetLight() == apActor)
                {
                    objB4->EffectSetting_SetLight(0);
                    if (baseB != 0)
                    {
                        baseB->v310(0);
                        baseB->v4a0();
                    }
                }
                if (baseB != 0)
                {
                    objD4 = objB4->BSShaderNoLightingProperty_GetBaseTexture()->v27c();
                    objC8 = objB4->Actor_GetPackageSetAsPcurrent();
                    if (objD4 != 0)
                    {
                        if (objD4->IsMustComplete_00674d40())
                        {
                            if (objD4->GetPackType_Class() != 0x12)
                            {
                                if (objD4->GetData_00671d10() != 0)
                                {
                                    if (objD4->GetData_00671d10()->GetTargReference() == apActor)
                                        objD4->SetPackageTarget(0);
                                }
                                if (objD4->GetLocationReference(objB4) == apActor)
                                    objD4->SetPackageLocation(0);
                            }
                        }
                    }
                    if (objC8 != 0)
                    {
                        if (objC8->IsMustComplete_00674d40())
                        {
                            if (objC8->GetPackType_Class() != 0x12)
                            {
                                if (objC8->GetData_00671d10() != 0)
                                {
                                    if (objC8->GetData_00671d10()->GetTargReference() == apActor)
                                        objC8->SetPackageTarget(0);
                                }
                                if (objC8->GetLocationReference(objB4) == apActor)
                                    objC8->SetPackageLocation(0);
                            }
                        }
                    }
                    if ((unsigned int)i8 < arr.ProcessArray_GetProcessLevelTail(1))
                    {
                        baseB->v2c4(apActor, 3);
                        if (objB4->Actor_GetCurrentPackageTarget() == apActor ||
                            (baseB->v20c() != 0 && baseB->v20c()->GetData_00671d10() != 0 &&
                             baseB->v20c()->GetData_00671d10()->GetTargReference() == apActor))
                        {
                            if (objB4->MobileObject_IsinDialogue())
                            {
                                objB4->v288();
                            }
                            else if (objB4->MobileObject_GetCurrentPackage() != 0 && objB4->MobileObject_GetCurrentPackage()->IsMustComplete_00674d40())
                            {
                                objB4->Actor_EndInterruptPackage(0);
                            }
                            else
                            {
                                baseB->v234();
                                baseB->v214();
                            }
                        }
                    after1:
                        n198 = apActor->v198();
                        objB4->Actor_CheckDeletedCaster(n198);
                        if ((unsigned int)i8 < arr.ProcessArray_GetProcessLevelTail(0))
                        {
                            baseB->v664(apActor);
                        }
                    }
                    baseB->v47c(apActor);
                    baseB->v7b0(apActor);
                    extra = objB4->BSFile_GetDevice()->BaseExtraList_GetExtraData(0x19);
                    if (extra != 0)
                    {
                        if (extra->f14 == apActor)
                            extra->f14 = 0;
                    }
                    if (objB4->fc0 == apActor)
                        objB4->fc0 = 0;
                    if (objB4->Actor_IsFleeing(0))
                    {
                        pkgTmp8 = objB4->MobileObject_GetCurrentPackage();
                        pkgSel4 = 0;
                        if (pkgTmp8 != 0)
                        {
                            if (pkgTmp8->GetPackType_Class() == 0x16)
                                pkgSel4 = pkgTmp8;
                        }
                        if (pkgSel4 != 0)
                        {
                            if (pkgSel4->GetInterfaceAuxiliaryNode() == apActor)
                                pkgSel4->SetFieldAtA4(0);
                        }
                        objB4->Actor_RemoveFleeTarget(apActor);
                    }
                    if (objB4->Actor_IsInCombat())
                    {
                        unk428 = objB4->v428();
                        if (unk428 != 0)
                            unk428->RemoveTarget(apActor);
                    }
                    objB4->BSFile_GetDevice()->ExtraDataList_RemoveFollower(apActor);
                    if (baseB->v128() == apActor)
                        baseB->v12c(0);
                    if (objB4->v2c8() == apActor)
                        objB4->Actor_SetCurrentTarget(0);
                }
            }
            else
            {
                if (objA6->v224())
                {
                    copy25 = objA6;
                    copy25->Projectile_CheckRefDeleted(apActor);
                    if (copy25->GetDisabled_00440da0_2())
                    {
                        if (arr.ProcessArray_GetItem((unsigned int)i8) != copy25)
                            i8 = i8 - 1;
                    }
                }
                else if (objA6->v220())
                {
                    copy3 = objA6;
                    copy3->Explosion_CheckRefDeleted(apActor);
                }
            }
        }
        else
        {
            skipCtr22 = 0;
            skipCtr22 = skipCtr22 + 1;
        }
    }

    node7 = &node78;
    while (node7 != 0 && !node7->IsEmpty_Class_008256d0())
    {
        item5 = 0;
        if ((*node7->GetItem_Class_006815c0())->v100())
            item5 = *node7->GetItem_Class_006815c0();
        if (item5 != 0 && !item5->TESForm_IsStillLoading())
        {
            base16 = item5->BSShaderNoLightingProperty_GetBaseTexture();
            if (item5->EffectSetting_GetLight() == apActor)
            {
                item5->EffectSetting_SetLight(0);
                if (base16 != 0)
                {
                    base16->v310(0);
                    base16->v4a0();
                }
            }
            if (base16 != 0)
            {
                objD7 = item5->BSShaderNoLightingProperty_GetBaseTexture()->v27c();
                objC2 = item5->Actor_GetPackageSetAsPcurrent();
                if (objD7 != 0)
                {
                    if (objD7->IsMustComplete_00674d40())
                    {
                        if (objD7->GetPackType_Class() != 0x12)
                        {
                            if (objD7->GetData_00671d10() != 0)
                            {
                                if (objD7->GetData_00671d10()->GetTargReference() == apActor)
                                    objD7->SetPackageTarget(0);
                            }
                            if (objD7->GetLocationReference(item5) == apActor)
                                objD7->SetPackageLocation(0);
                        }
                    }
                }
                if (objC2 != 0)
                {
                    if (objC2->IsMustComplete_00674d40())
                    {
                        if (objC2->GetPackType_Class() != 0x12)
                        {
                            if (objC2->GetData_00671d10() != 0)
                            {
                                if (objC2->GetData_00671d10()->GetTargReference() == apActor)
                                    objC2->SetPackageTarget(0);
                            }
                            if (objC2->GetLocationReference(item5) == apActor)
                                objC2->SetPackageLocation(0);
                        }
                    }
                }
                if ((unsigned int)i8 < 2)
                {
                    base16->v2c4(apActor, 3);
                    if (item5->Actor_GetCurrentPackageTarget() == apActor ||
                        (base16->v20c() != 0 && base16->v20c()->GetData_00671d10() != 0 &&
                         base16->v20c()->GetData_00671d10()->GetTargReference() == apActor))
                    {
                        if (item5->MobileObject_IsinDialogue())
                        {
                            item5->v288();
                        }
                        else if (item5->MobileObject_GetCurrentPackage()->IsMustComplete_00674d40())
                        {
                            item5->Actor_EndInterruptPackage(0);
                        }
                        else
                        {
                            base16->v234();
                            base16->v214();
                        }
                    }
                after2:
                    n198b13 = apActor->v198();
                    item5->Actor_CheckDeletedCaster(n198b13);
                    if ((unsigned int)i8 < 1)
                    {
                        base16->v664(apActor);
                    }
                }
                base16->v47c(apActor);
                extra2 = item5->BSFile_GetDevice()->BaseExtraList_GetExtraData(0x19);
                if (extra2 != 0)
                {
                    if (extra2->f14 == apActor)
                        extra2->f14 = 0;
                }
                if (item5->fc0 == apActor)
                    item5->fc0 = 0;
                if (item5->Actor_IsFleeing(0))
                {
                    pkgTmp2 = item5->MobileObject_GetCurrentPackage();
                    pkgSel2 = 0;
                    if (pkgTmp2 != 0)
                    {
                        if (pkgTmp2->GetPackType_Class() == 0x16)
                            pkgSel2 = pkgTmp2;
                    }
                    if (pkgSel2 != 0)
                    {
                        if (pkgSel2->GetInterfaceAuxiliaryNode() == apActor)
                            pkgSel2->SetFieldAtA4(0);
                    }
                    item5->Actor_RemoveFleeTarget(apActor);
                }
                if (item5->Actor_IsInCombat())
                {
                    unk428b = item5->v428();
                    if (unk428b != 0)
                        unk428b->RemoveTarget(apActor);
                }
                item5->BSFile_GetDevice()->ExtraDataList_RemoveFollower(apActor);
                if (base16->v128() == apActor)
                    base16->v12c(0);
                if (item5->v2c8() == apActor)
                    item5->Actor_SetCurrentTarget(0);
            }
        }
        else
        {
            if (objA6->v224())
            {
                copy1b = objA6;
                copy1b->Projectile_CheckRefDeleted(apActor);
            }
            else if (objA6->v220())
            {
                copy2b6 = objA6;
                copy2b6->Explosion_CheckRefDeleted(apActor);
            }
        }
        node7 = node7->BSstrcat_00726070();
    }
    this->RemoveActor(apActor);
}
}  // namespace fnv_ReferDestructorNullOut

struct ProcStub
{
    virtual void P_v000();
    virtual void P_v001();
    virtual void P_v002();
    virtual void P_v003();
    virtual void P_v004();
    virtual void P_v005();
    virtual void P_v006();
    virtual void P_v007();
    virtual void P_v008();
    virtual void P_v009();
    virtual void P_v010();
    virtual void P_v011();
    virtual void P_v012();
    virtual void P_v013();
    virtual void P_v014();
    virtual void P_v015();
    virtual void P_v016();
    virtual void P_v017();
    virtual void P_v018();
    virtual void P_v019();
    virtual void P_v020();
    virtual void P_v021();
    virtual void P_v022();
    virtual void P_v023();
    virtual void P_v024();
    virtual void P_v025();
    virtual void P_v026();
    virtual void P_v027();
    virtual void P_v028();
    virtual void P_v029();
    virtual void P_v030();
    virtual void P_v031();
    virtual void P_v032();
    virtual void P_v033();
    virtual void P_v034();
    virtual void P_v035();
    virtual void P_v036();
    virtual void P_v037();
    virtual void P_v038();
    virtual void P_v039();
    virtual void P_v040();
    virtual void P_v041();
    virtual void P_v042();
    virtual void P_v043();
    virtual void P_v044();
    virtual void P_v045();
    virtual void P_v046();
    virtual void P_v047();
    virtual void P_v048();
    virtual void P_v049();
    virtual void P_v050();
    virtual void P_v051();
    virtual void P_v052();
    virtual void P_v053();
    virtual void P_v054();
    virtual void P_v055();
    virtual void P_v056();
    virtual void P_v057();
    virtual void P_v058();
    virtual void P_v059();
    virtual void P_v060();
    virtual void P_v061();
    virtual void P_v062();
    virtual void P_v063();
    virtual void P_v064();
    virtual void Upd104();
    virtual void P_v066();
    virtual void P_v067();
    virtual void P_v068();
    virtual void P_v069();
    virtual void P_v070();
    virtual void P_v071();
    virtual void P_v072();
    virtual void P_v073();
    virtual void P_v074();
    virtual void P_v075();
    virtual void P_v076();
    virtual void P_v077();
    virtual void P_v078();
    virtual void P_v079();
    virtual void P_v080();
    virtual void P_v081();
    virtual void P_v082();
    virtual void P_v083();
    virtual void P_v084();
    virtual void P_v085();
    virtual void P_v086();
    virtual void P_v087();
    virtual void P_v088();
    virtual void P_v089();
    virtual void P_v090();
    virtual void P_v091();
    virtual void Add170(void* a);
    virtual void P_v093();
    virtual void P_v094();
    virtual void P_v095();
    virtual void P_v096();
    virtual void P_v097();
    virtual void P_v098();
    virtual void P_v099();
    virtual void P_v100();
    virtual void P_v101();
    virtual void P_v102();
    virtual void P_v103();
    virtual void P_v104();
    virtual void P_v105();
    virtual void P_v106();
    virtual void P_v107();
    virtual void P_v108();
    virtual void P_v109();
    virtual void P_v110();
    virtual void P_v111();
    virtual void P_v112();
    virtual void P_v113();
    virtual void P_v114();
    virtual void P_v115();
    virtual void P_v116();
    virtual void P_v117();
    virtual void Add1d8(void* a);
    virtual void P_v119();
    virtual void P_v120();
    virtual void P_v121();
    virtual void P_v122();
    virtual void P_v123();
    virtual void P_v124();
    virtual void P_v125();
    virtual void P_v126();
    virtual void P_v127();
    virtual void P_v128();
    virtual void P_v129();
    virtual void P_v130();
    virtual void P_v131();
    virtual void P_v132();
    virtual void P_v133();
    virtual void P_v134();
    virtual void P_v135();
    virtual void P_v136();
    virtual void P_v137();
    virtual void P_v138();
    virtual void P_v139();
    virtual void P_v140();
    virtual void P_v141();
    virtual void P_v142();
    virtual void P_v143();
    virtual void P_v144();
    virtual void P_v145();
    virtual void P_v146();
    virtual void P_v147();
    virtual void P_v148();
    virtual void P_v149();
    virtual void P_v150();
    virtual void P_v151();
    virtual void P_v152();
    virtual void P_v153();
    virtual void P_v154();
    virtual void P_v155();
    virtual void P_v156();
    virtual void P_v157();
    virtual void P_v158();
    virtual void P_v159();
    virtual void P_v160();
    virtual void P_v161();
    virtual void P_v162();
    virtual void P_v163();
    virtual void P_v164();
    virtual void P_v165();
    virtual void P_v166();
    virtual void P_v167();
    virtual void P_v168();
    virtual void P_v169();
    virtual void P_v170();
    virtual void P_v171();
    virtual void P_v172();
    virtual void P_v173();
    virtual void P_v174();
    virtual void P_v175();
    virtual void P_v176();
    virtual void P_v177();
    virtual void P_v178();
    virtual void P_v179();
    virtual void P_v180();
    virtual void P_v181();
    virtual void P_v182();
    virtual void P_v183();
    virtual void P_v184();
    virtual void P_v185();
    virtual void P_v186();
    virtual void P_v187();
    virtual void P_v188();
    virtual void P_v189();
    virtual void P_v190();
    virtual void P_v191();
    virtual void P_v192();
    virtual void P_v193();
    virtual void P_v194();
    virtual void P_v195();
    virtual void P_v196();
    virtual void P_v197();
    virtual void P_v198();
    virtual void P_v199();
    virtual void P_v200();
    virtual void P_v201();
    virtual void P_v202();
    virtual void P_v203();
    virtual void P_v204();
    virtual void P_v205();
    virtual void P_v206();
    virtual void P_v207();
    virtual void P_v208();
    virtual void P_v209();
    virtual void P_v210();
    virtual void P_v211();
    virtual void P_v212();
    virtual void P_v213();
    virtual void P_v214();
    virtual void P_v215();
    virtual void P_v216();
    virtual void P_v217();
    virtual void P_v218();
    virtual void P_v219();
    virtual void P_v220();
    virtual void P_v221();
    virtual void P_v222();
    virtual void P_v223();
    virtual void P_v224();
    virtual void P_v225();
    virtual void P_v226();
    virtual void P_v227();
    virtual void P_v228();
    virtual void P_v229();
    virtual void P_v230();
    virtual void P_v231();
    virtual void P_v232();
    virtual void P_v233();
    virtual void P_v234();
    virtual void P_v235();
    virtual void P_v236();
    virtual void P_v237();
    virtual void P_v238();
    virtual void P_v239();
    virtual void P_v240();
    virtual void P_v241();
    virtual void P_v242();
    virtual void P_v243();
    virtual void P_v244();
    virtual void P_v245();
    virtual void P_v246();
    virtual void P_v247();
    virtual void P_v248();
    virtual void P_v249();
    virtual void P_v250();
    virtual void P_v251();
    virtual void P_v252();
    virtual void P_v253();
    virtual void P_v254();
    virtual void P_v255();
    virtual void P_v256();
    virtual void P_v257();
    virtual void P_v258();
    virtual void P_v259();
    virtual void P_v260();
    virtual void P_v261();
    virtual void P_v262();
    virtual void P_v263();
    virtual void P_v264();
    virtual void P_v265();
    virtual void P_v266();
    virtual void P_v267();
    virtual void P_v268();
    virtual void P_v269();
    virtual void P_v270();
    virtual void P_v271();
    virtual void P_v272();
    virtual void P_v273();
    virtual void P_v274();
    virtual void P_v275();
    virtual void P_v276();
    virtual void P_v277();
    virtual void P_v278();
    virtual void P_v279();
    virtual void P_v280();
    virtual void P_v281();
    virtual void P_v282();
    virtual void P_v283();
    virtual void P_v284();
    virtual void P_v285();
    virtual void P_v286();
    virtual void P_v287();
    virtual void P_v288();
    virtual void P_v289();
    virtual void P_v290();
    virtual void P_v291();
    virtual void P_v292();
    virtual void P_v293();
    virtual void P_v294();
    virtual void P_v295();
    virtual void P_v296();
    virtual void P_v297();
    virtual void P_v298();
    virtual void P_v299();
    virtual void P_v300();
    virtual void P_v301();
    virtual void P_v302();
    virtual void P_v303();
    virtual void P_v304();
    virtual void P_v305();
    virtual void P_v306();
    virtual void P_v307();
    virtual void P_v308();
    virtual void P_v309();
    virtual void P_v310();
    virtual void P_v311();
    virtual void P_v312();
    virtual void P_v313();
    virtual void P_v314();
    virtual void P_v315();
    virtual void P_v316();
    virtual void P_v317();
    virtual void P_v318();
    virtual void P_v319();
    virtual void Add500(void* a, int b);
};
struct BodyStub;
struct FilterStub
{
    int CFilter_GetGroup();
};
struct BodyStub
{
    void Initialize(int apRoot);
    void bhkRagdollPenetrationUtil_Update();
};
struct ActStub
{
    virtual void A_v000();
    virtual void A_v001();
    virtual void A_v002();
    virtual void A_v003();
    virtual void A_v004();
    virtual void A_v005();
    virtual void A_v006();
    virtual void A_v007();
    virtual void A_v008();
    virtual void A_v009();
    virtual void A_v010();
    virtual void A_v011();
    virtual void A_v012();
    virtual void A_v013();
    virtual void A_v014();
    virtual void A_v015();
    virtual void A_v016();
    virtual void A_v017();
    virtual void A_v018();
    virtual void A_v019();
    virtual void A_v020();
    virtual void A_v021();
    virtual void A_v022();
    virtual void A_v023();
    virtual void A_v024();
    virtual void A_v025();
    virtual void A_v026();
    virtual void A_v027();
    virtual void A_v028();
    virtual void A_v029();
    virtual void A_v030();
    virtual void A_v031();
    virtual void A_v032();
    virtual void A_v033();
    virtual void A_v034();
    virtual void A_v035();
    virtual void A_v036();
    virtual void A_v037();
    virtual void A_v038();
    virtual void A_v039();
    virtual void A_v040();
    virtual void A_v041();
    virtual void A_v042();
    virtual void A_v043();
    virtual void A_v044();
    virtual void A_v045();
    virtual void A_v046();
    virtual void A_v047();
    virtual void A_v048();
    virtual void A_v049();
    virtual void A_v050();
    virtual void A_v051();
    virtual void A_v052();
    virtual void A_v053();
    virtual void A_v054();
    virtual void A_v055();
    virtual void A_v056();
    virtual void A_v057();
    virtual void A_v058();
    virtual void A_v059();
    virtual void A_v060();
    virtual void A_v061();
    virtual void A_v062();
    virtual void A_v063();
    virtual bool Is100();
    virtual void A_v065();
    virtual void A_v066();
    virtual void A_v067();
    virtual void A_v068();
    virtual void A_v069();
    virtual void A_v070();
    virtual void A_v071();
    virtual void A_v072();
    virtual void A_v073();
    virtual void A_v074();
    virtual void A_v075();
    virtual void A_v076();
    virtual void A_v077();
    virtual void A_v078();
    virtual void A_v079();
    virtual void A_v080();
    virtual void A_v081();
    virtual void A_v082();
    virtual void A_v083();
    virtual void A_v084();
    virtual void A_v085();
    virtual void A_v086();
    virtual void A_v087();
    virtual void A_v088();
    virtual void A_v089();
    virtual void A_v090();
    virtual void A_v091();
    virtual void A_v092();
    virtual void A_v093();
    virtual void A_v094();
    virtual void A_v095();
    virtual void A_v096();
    virtual void A_v097();
    virtual void A_v098();
    virtual void A_v099();
    virtual void A_v100();
    virtual void A_v101();
    virtual void A_v102();
    virtual void A_v103();
    virtual void A_v104();
    virtual void A_v105();
    virtual void A_v106();
    virtual void A_v107();
    virtual void A_v108();
    virtual void A_v109();
    virtual void A_v110();
    virtual void A_v111();
    virtual void A_v112();
    virtual void A_v113();
    virtual void A_v114();
    virtual void A_v115();
    virtual int Get1d0(int a);
    virtual void A_v117();
    virtual void A_v118();
    virtual void A_v119();
    virtual void A_v120();
    virtual void A_v121();
    virtual void A_v122();
    virtual void A_v123();
    virtual void A_v124();
    virtual void A_v125();
    virtual void A_v126();
    virtual void A_v127();
    virtual void A_v128();
    virtual void A_v129();
    virtual void A_v130();
    virtual void A_v131();
    virtual void A_v132();
    virtual void A_v133();
    virtual void A_v134();
    virtual void A_v135();
    virtual bool Is220();
    virtual void A_v137();
    virtual void A_v138();
    virtual bool Is22c(int a);
    virtual void A_v140();
    virtual void A_v141();
    virtual void A_v142();
    virtual void A_v143();
    virtual void A_v144();
    virtual void A_v145();
    virtual void A_v146();
    virtual void A_v147();
    virtual void A_v148();
    virtual void A_v149();
    virtual void A_v150();
    virtual void A_v151();
    virtual void A_v152();
    virtual void A_v153();
    virtual void A_v154();
    virtual void A_v155();
    virtual void A_v156();
    virtual void A_v157();
    virtual void A_v158();
    virtual void A_v159();
    virtual void A_v160();
    virtual void A_v161();
    virtual void A_v162();
    virtual void A_v163();
    virtual void A_v164();
    virtual void A_v165();
    virtual void A_v166();
    virtual void A_v167();
    virtual void A_v168();
    virtual void A_v169();
    virtual void A_v170();
    virtual void A_v171();
    virtual void A_v172();
    virtual void A_v173();
    virtual void A_v174();
    virtual void A_v175();
    virtual void A_v176();
    virtual void A_v177();
    virtual void A_v178();
    virtual void A_v179();
    virtual void A_v180();
    virtual void A_v181();
    virtual void A_v182();
    virtual void A_v183();
    virtual void A_v184();
    virtual void A_v185();
    virtual void A_v186();
    virtual void A_v187();
    virtual void A_v188();
    virtual void A_v189();
    virtual void A_v190();
    virtual void A_v191();
    virtual void A_v192();
    virtual void A_v193();
    virtual void A_v194();
    virtual void A_v195();
    virtual void A_v196();
    virtual void A_v197();
    virtual void A_v198();
    virtual void A_v199();
    virtual void A_v200();
    virtual void A_v201();
    virtual void A_v202();
    virtual void A_v203();
    virtual void A_v204();
    virtual void A_v205();
    virtual void A_v206();
    virtual void A_v207();
    virtual void A_v208();
    virtual void A_v209();
    virtual void A_v210();
    virtual void Upd34c(float dt, bool b);
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int m_uiReferenceCount;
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
    int m_uiValueAt50;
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
    BodyStub* unkB0;
    void Actor_HandlePostAnimationActions();
    ProcStub* GetBaseTexture();
    bool TESForm_IsStillLoading();
    FilterStub* DeleteCurrentProcess(int* out);
    void UpdateNonRenderSafeMovement(float dt);
};
struct PlayerStub
{
    ProcStub* GetBaseTexture();
    bool IsSleepingOrResting();
};
extern PlayerStub* g_player;
bool __fastcall GetField18Byte(BodyStub* b);
void __cdecl TESHavokUtilities_ConsolidateSimIslands(ActStub* pActor);
struct PAStub
{
    int unk00;
    unsigned int ProcessArray_GetProcessLevelTail(int lvl);
    ActStub* GetItem(unsigned int i);
};
struct BodyHolder
{
    BodyStub* body;
};
struct PLStub
{
    int unk00;
    PAStub arr;
    void UpdateMuzzleFlashes(float dt);
    void ProcessLists_UpdateNonRenderSafeStuff(float afDelta);
};

// @fnv 0x009781d0
// src: XBOX_RETAIL_PDB 0x009781d0
// pdb: ProcessLists::UpdateNonRenderSafeStuff | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: afDelta
// pdb locals: pMob, pactor, i, pprocess, pexplosion
void PLStub::ProcessLists_UpdateNonRenderSafeStuff(float afDelta)
{
    ActStub* actor2 = 0;
    ActStub* pEntry = 0;
    unsigned int i;
    for (i = 0; i < arr.ProcessArray_GetProcessLevelTail(0); i++)
    {
        ActStub* arrow;
        ProcStub* proc7;
        pEntry = arr.GetItem(i);
        actor2 = 0;
        if (pEntry && pEntry->Is100() && !pEntry->TESForm_IsStillLoading())
        {
            actor2 = pEntry;
            actor2->Actor_HandlePostAnimationActions();
            actor2->GetBaseTexture()->Upd104();
            if (GetField18Byte(actor2->unkB0))
            {
                int tmp2;
                actor2->unkB0->Initialize(actor2->Get1d0(actor2->DeleteCurrentProcess(&tmp2)->CFilter_GetGroup()));
            }
            actor2->unkB0->bhkRagdollPenetrationUtil_Update();
            if (!actor2->Is22c(0))
                TESHavokUtilities_ConsolidateSimIslands(actor2);
            actor2->Upd34c(afDelta, g_player->IsSleepingOrResting());
            proc7 = actor2->GetBaseTexture();
            if (proc7)
            {
                proc7->Add500(actor2, 0);
                proc7->Add170(actor2);
                proc7->Add1d8(actor2);
            }
        }
        else
        {
            if (pEntry && pEntry->Is220())
            {
                arrow = pEntry;
                arrow->UpdateNonRenderSafeMovement(afDelta);
            }
        }
    }
    UpdateMuzzleFlashes(afDelta);
    if (g_player->GetBaseTexture())
        g_player->GetBaseTexture()->Add170(g_player);
}

namespace fnv_Crime {

struct DispatchMembers
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int field08;
    unsigned int field0c;
    unsigned int unk10;
    unsigned int field14;
    DispatchMembers();
    ~DispatchMembers();
};
struct FloatValue
{
    float v;
    FloatValue();
    FloatValue(float);
};
struct SingletonData
{
    unsigned int ProcessLists_GetCrimeNumber();
};
struct RandomData
{
    int GetMonth();
    signed char GetDay();
    int Calendar_GetYear();
};
extern "C" SingletonData g_processLists_011e0e80_2;
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" RandomData g_calendar_011de7b8_2 __asm__("_DAT_011de7b8");
#else
extern "C" RandomData g_calendar_011de7b8_2;
#endif
float __cdecl CombatTimer_GetTimer();
struct ProcessArray
{
    int field00;
    unsigned int field04;
    ::TESObjectREFR* field08;
    unsigned int field0c;
    bool field10;
    unsigned int field14;
    unsigned int field18;
    DispatchMembers members;
    FloatValue point;
    unsigned int field38;
    ProcessArray(unsigned int, ::TESObjectREFR*, unsigned int, unsigned int, unsigned int, unsigned int);
};
// Initializes the object's fields from the arguments, sets up members with a singleton value and random bits, and stores a float from CombatTimer_GetTimer.
// @fnv 0x009eb500
// src: XBOX_DEBUG_PDB 0x009eb500
// pdb: Crime::Crime | AlarmPackage.obj | debug, call graph, high
// pdb params: aeCrime, apTarget, apActor, apObject, ainumb, apownership
ProcessArray::ProcessArray(unsigned int aeCrime, ::TESObjectREFR* apTarget, unsigned int apActor, unsigned int apObject,
                           unsigned int ainumb, unsigned int apownership)
    : members(), point()
{
    field04 = aeCrime;
    field00 = 0;
    if (apTarget)
        apTarget->TESObjectREFR_SetTargeted(1);
    field08 = apTarget;
    field0c = apActor;
    field10 = false;
    field14 = apObject;
    field18 = ainumb;
    members.field08 = apownership;
    members.field0c = g_processLists_011e0e80_2.ProcessLists_GetCrimeNumber();
    field38 = 0;
    members.field14 =
        (g_calendar_011de7b8_2.GetMonth() << 9) | g_calendar_011de7b8_2.GetDay() | (g_calendar_011de7b8_2.Calendar_GetYear() << 13);
    FloatValue fInitValue(CombatTimer_GetTimer());
    point = fInitValue;
}
}  // namespace fnv_Crime

// RunTask: TaskQueueParallelManager wrapper that forwards a callback
// and one argument to the task queue base class.
typedef void(__cdecl* RunWorkItems_t)(void);

extern "C" void __cdecl RunWorkItems(void);

struct TaskQueueBase
{
    void __thiscall BSParallelTaskManager_RunTask_0(RunWorkItems_t callback, int argument);
};

struct TaskQueueShell : public TaskQueueBase
{
    void BSParallelTaskManager_RunTask_1(int argument);
};

// @fnv 0x00c44c90
// src: XBOX_DEBUG_PDB 0x00c44c90
// pdb: BSParallelTaskManager::RunTask | BSParallelTaskManager.obj | debug, object-file gap fill, medium
// pdb params: apArrayTask
void TaskQueueShell::BSParallelTaskManager_RunTask_1(int argument)
{
    this->BSParallelTaskManager_RunTask_0(&RunWorkItems, argument);
}

struct RefStub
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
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
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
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
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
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
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual bool IsValidTarget();
    unsigned int GetDetectFlags();
};

extern RefStub* g_thePlayerRef;
float __cdecl CalcLow(float);
float __cdecl CalcHigh(float);

struct OwnerStub
{
    RefStub* GetTarget();
    float GetDistance(RefStub*, int, int);
    bool Actor_CanRun();
    unsigned int UpdateDetectionFlags(unsigned int aFlags, float afValue, int aUnused);
};

// Adjusts detection flags based on target validity, distance versus CalcLow/CalcHigh bounds, and the target's detect flags.
// @fnv 0x008858c0
// src: XBOX_DEBUG_PDB 0x008858c0
// pdb: Actor::ModifyMoveModeForFollow | Actor.obj | debug, object-file gap fill, medium
// pdb params: emovemode, afbaseRadius, afDistToTarget
// pdb locals: ptarg, eresultMoveMode, pact, fwalkZone, etargMoveMode, frunToCatchUpZone
unsigned int OwnerStub::UpdateDetectionFlags(unsigned int aFlags, float afValue, int aUnused)
{
    unsigned int uiResult6 = aFlags;
    RefStub* pTarget3 = GetTarget();
    if (pTarget3 && pTarget3->IsValidTarget())
    {
        float fDist = GetDistance(pTarget3, 0, 0);
        float fLow = CalcLow(afValue);
        float fHigh3 = CalcHigh(afValue);
        RefStub& rTarget2 = *pTarget3;
        unsigned int uiDetect2 = rTarget2.GetDetectFlags();
        if (fDist < fLow && (uiDetect2 & 0xF) == 0)
        {
            uiResult6 = (uiResult6 & ~0x200) | 0x100;
        }
        else if (Actor_CanRun())
        {
            if ((uiDetect2 & 0x500) == 0x400 || fDist > fHigh3 || (pTarget3 == g_thePlayerRef && (aFlags & 0x800)) ||
                (uiDetect2 & 0x200))
            {
                uiResult6 = (uiResult6 & ~0x100) | 0x200;
            }
        }
    }
    return uiResult6;
}

struct AudioStub
{
    static AudioStub* GetSingleton();
    ::BSSoundHandle GetSoundHandleByEditorID(const char* apSoundName, unsigned int aiTypeFlags);
};

struct ActorSoundStub
{
    const char* GetSoundName(int aiType, bool abA, bool abB);
    ::BSSoundHandle PlaySoundAt(const char* apEditorName, int abLoop, unsigned int aiSoundType, bool abAllowCopy);
    void PlayActorSound(int apobjREFR, bool abPickUp, bool abUse);
};

extern ActorSoundStub* _g_thePlayerStub;

// @fnv 0x008aded0
// src: XBOX_DEBUG_PDB 0x008aded0
// pdb: Actor::PlayPickUpSound | Actor.obj | debug, call graph, high
// pdb params: apobjREFR, abPickUp, abUse
// pdb locals: soundHand, soundname
void ActorSoundStub::PlayActorSound(int apobjREFR, bool abPickUp, bool abUse)
{
    if (!apobjREFR)
        return;
    ::BSSoundHandle kSound;
    const char* pName4 = 0;
    pName4 = GetSoundName(apobjREFR, abPickUp, abUse);
    if (this == _g_thePlayerStub)
    {
        kSound = AudioStub::GetSingleton()->GetSoundHandleByEditorID(pName4, 0x121);
        if (!kSound.IsPlaying())
            kSound.Play(false);
    }
    else
    {
        kSound = PlaySoundAt(pName4, 0, 0x102, true);
    }
}

struct LowListArray
{
    unsigned int ProcessArray_GetProcessLevelHead(int);
    unsigned int ProcessArray_GetProcessLevelTail(int);
    MobileObject* ProcessArray_GetItem(unsigned int);
    void RemoveActor(MobileObject*, int);
};
struct LowListObject : MobileObject
{
    bool Actor_IsInCombat();
    void Actor_InitLastTimeProcessed();
};
struct LowListProcessLists : ProcessLists
{
    void UpdateLowListProcessLists(float afDelta, bool);
};
// @fnv 0x0096b470
// src: XBOX_RETAIL_PDB 0x0096b470
// pdb: ProcessLists::UpdateMiddleLowList | ProcessLists.obj | retail, call graph, high
// pdb params: afDelta, abSleeping
// pdb locals: itotal, TempList, ilow, plisttemp, ihigh, iamount, pmob, bfirst, i, pact, fhour, flastprocesstime
void LowListProcessLists::UpdateLowListProcessLists(float afDelta, bool)
{
    MobileObject* tail = 0;
    BSSimpleList<MobileObject*>* nextLevel = new BSSimpleList<MobileObject*>;
    int node = 5;
    unsigned int processed;
    unsigned int allUpdated = 0;
    bool deferred = true;
    unsigned int object = ((LowListArray*)&m_kMobileObjectProcessList)->ProcessArray_GetProcessLevelHead(2);
    processed = ((LowListArray*)&m_kMobileObjectProcessList)->ProcessArray_GetProcessLevelTail(2);
    for (unsigned int index = object; index < processed; ++index)
    {
        tail = ((LowListArray*)&m_kMobileObjectProcessList)->ProcessArray_GetItem(index);
        LowListObject* actor = 0;
        if (tail && !tail->IsStillLoading())
        {
            if (tail->IsActor())
                actor = (LowListObject*)tail;
            if (tail->GetDisabled() || tail->IsDeleted() || ((ActorProcessProxy*)tail)->GetCurrentProcessLevel_00931850() != 2)
            {
                nextLevel->AddHead(tail);
            }
            else if (!g_bClearingCellsForTransition)
            {
                if (!MobileObject_GetRunsInLow(tail) && actor && !actor->Actor_IsInCombat())
                {
                    tail->GetCurrentAIProcess()->ResetPackageState();
                }
                else
                {
                    float lastTime = ((ProcessListsLowProcessAccess*)tail->GetCurrentAIProcess())->GetDuration_007df1f0();
                    float currentTime = g_calendar.GetGameTime();
                    if (lastTime == -1.0)
                    {
                        ((LowListObject*)tail)->Actor_InitLastTimeProcessed();
                    }
                    else if (currentTime - lastTime >= 0.30000001192092896 || lastTime > currentTime || afDelta != 0.0)
                    {
                        if (tail->GetCurrentAIProcess()->IsProcessConditionMet())
                        {
                            ((MobileObjectExt*)tail)->Update(afDelta);
                            if (IsConsolePlatform_Class())
                                ((MobileObjectExt*)tail)->TESObjectREFR_RunScript();
                            LowListObject* updatedActor = 0;
                            if (tail && tail->IsActor())
                                updatedActor = (LowListObject*)tail;
                            if (updatedActor && GameSettingCollection_File(updatedActor) == 1)
                                deferred = false;
                        }
                    }
                }
            }
        }
    }
    BSSimpleList<MobileObject*>* head = nextLevel;
    while (head && head->GetItem())
    {
        tail = head->GetItem();
        ((LowListArray*)&m_kMobileObjectProcessList)->RemoveActor(tail, 2);
        if (tail->GetDisabled())
        {
            resetLock_011f11a0.Lock(0);
            delete tail->GetCurrentAIProcess();
            ((MobileObjectExt*)tail)->SetCurrentProcess(0);
            resetLock_011f11a0.BSSpinLock_Unlock();
        }
        head = head->GetNext();
    }
    nextLevel->RemoveAll();
    delete nextLevel;
}

struct Proc96
{
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void p15();
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void p19();
    virtual void p20();
    virtual void p21();
    virtual void p22();
    virtual void p23();
    virtual void p24();
    virtual void p25();
    virtual void p26();
    virtual void p27();
    virtual void p28();
    virtual void p29();
    virtual void p30();
    virtual void p31();
    virtual void p32();
    virtual void p33();
    virtual void p34();
    virtual void p35();
    virtual void p36();
    virtual void p37();
    virtual void p38();
    virtual void p39();
    virtual void p40();
    virtual void p41();
    virtual void p42();
    virtual void p43();
    virtual void p44();
    virtual void p45();
    virtual void p46();
    virtual void p47();
    virtual void p48();
    virtual void p49();
    virtual void p50();
    virtual void p51();
    virtual void p52();
    virtual void p53();
    virtual void p54();
    virtual void p55();
    virtual void p56();
    virtual void p57();
    virtual void p58();
    virtual void p59();
    virtual void p60();
    virtual void p61();
    virtual void p62();
    virtual void p63();
    virtual void p64();
    virtual void p65();
    virtual void p66();
    virtual void p67();
    virtual void p68();
    virtual void p69();
    virtual void p70();
    virtual void p71();
    virtual void p72();
    virtual void p73();
    virtual void p74();
    virtual void p75();
    virtual void p76();
    virtual void p77();
    virtual void p78();
    virtual void p79();
    virtual void p80();
    virtual void p81();
    virtual void p82();
    virtual void p83();
    virtual void p84();
    virtual void p85();
    virtual void p86();
    virtual void p87();
    virtual void p88();
    virtual void p89();
    virtual void p90();
    virtual void p91();
    virtual void p92();
    virtual void p93();
    virtual void p94();
    virtual void p95();
    virtual void p96();
    virtual void p97();
    virtual void p98();
    virtual void p99();
    virtual void p100();
    virtual void p101();
    virtual void p102();
    virtual void p103();
    virtual void p104();
    virtual void p105();
    virtual void p106();
    virtual void p107();
    virtual void p108();
    virtual void p109();
    virtual void p110();
    virtual void p111();
    virtual void p112();
    virtual void p113();
    virtual void p114();
    virtual void p115();
    virtual void p116();
    virtual void p117();
    virtual void p118();
    virtual void p119();
    virtual void p120();
    virtual void p121();
    virtual void p122();
    virtual bool ready();
    float GetDuration_007df1f0();
};
struct Obj96
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual bool isActor();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void update(float);
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual bool destroyed();
    bool TESForm_IsStillLoading();
    bool GetDisabled_00440da0_2();
    bool IsDeleted_00440d80_2();
    int GetCurrentProcessLevel_00931850();
    Proc96* BSShaderNoLightingProperty_GetBaseTexture();
    void Actor_InitLastTimeProcessed();
    void TESObjectREFR_RunScript();
    int GameSettingCollection_File();
    void SetLogDate(int);
};
struct Array96
{
    unsigned int ProcessArray_GetProcessLevelHead(int);
    unsigned int ProcessArray_GetProcessLevelTail(int);
    MobileObject* ProcessArray_GetItem(unsigned int);
    void RemoveActor(MobileObject*, int);
};
struct Shell96
{
    int unk0;
    Array96 arr;
    void ProcessLists_UpdateMiddleHighList(float, int);
};
// @fnv 0x0096b810
// src: XBOX_RETAIL_PDB 0x0096b810
// pdb: ProcessLists::UpdateMiddleHighList | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: afDelta, abSleeping
// pdb locals: TempList, ilow, plisttemp, ihigh, iamount, pmob, bfirst, i, pact, fhour, flastprocesstime
void Shell96::ProcessLists_UpdateMiddleHighList(float afDelta, int abSleeping)
{
    MobileObject* h = 0;
    bool p = true;
    int a = 0;
    BSSimpleList<MobileObject*>* eb = new BSSimpleList<MobileObject*>;
    unsigned int f = arr.ProcessArray_GetProcessLevelHead(1);
    unsigned int i = arr.ProcessArray_GetProcessLevelTail(1);
    for (unsigned int uiIndex = f; uiIndex < i; uiIndex++)
    {
        h = arr.ProcessArray_GetItem(uiIndex);
        if (h && !((Obj96*)h)->TESForm_IsStillLoading())
        {
            if (((Obj96*)h)->GetDisabled_00440da0_2() || ((Obj96*)h)->IsDeleted_00440d80_2() || ((Obj96*)h)->GetCurrentProcessLevel_00931850() != 1)
                eb->AddHead(h);
            else if (!g_bClearingCellsForTransition)
            {
                float last = ((Obj96*)h)->BSShaderNoLightingProperty_GetBaseTexture()->GetDuration_007df1f0();
                float actor = g_calendar.GetGameTime();
                Obj96* now = 0;
                if (((Obj96*)h)->isActor())
                    now = (Obj96*)h;
                if (last == -1.0)
                    ((Obj96*)h)->Actor_InitLastTimeProcessed();
                else if (actor - last >= 0.15000000596046448 || last > actor || afDelta != 0.0)
                {
                    if (((Obj96*)h)->BSShaderNoLightingProperty_GetBaseTexture()->ready())
                    {
                        ((Obj96*)h)->update(afDelta);
                        if (IsConsolePlatform_Class())
                            ((Obj96*)h)->TESObjectREFR_RunScript();
                        Obj96* pUpdatedActor = 0;
                        if (h && ((Obj96*)h)->isActor())
                            pUpdatedActor = (Obj96*)h;
                        if (pUpdatedActor && pUpdatedActor->GameSettingCollection_File() == 1)
                            p = false;
                    }
                }
            }
        }
    }
    BSSimpleList<MobileObject*>* s = eb;
    while (s && s->GetItem())
    {
        h = s->GetItem();
        arr.RemoveActor(h, 1);
        if (((Obj96*)h)->destroyed())
        {
            resetLock_011f11a0.Lock(0);
            delete h;
            resetLock_011f11a0.BSSpinLock_Unlock();
        }
        else if (((Obj96*)h)->GetDisabled_00440da0_2())
        {
            resetLock_011f11a0.Lock(0);
            delete (BaseProcess*)((Obj96*)h)->BSShaderNoLightingProperty_GetBaseTexture();
            ((Obj96*)h)->SetLogDate(0);
            resetLock_011f11a0.BSSpinLock_Unlock();
        }
        s = s->GetNext();
    }
    eb->RemoveAll();
    delete eb;
}

struct ActorEntity;
struct DetectProcess
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual bool Check(ActorEntity*);
};
struct DetectComponent
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual bool Check();
};
struct DetectMisc
{
    bool IsDone_00705cf0();
};
struct DetectBase
{
    int field00;
    int field04;
    int field08;
    int field0c;
    int field10;
    int field14;
    int field18;
    int field1c;
    int field20;
    int field24;
    int field28;
    int field2c;
    DetectComponent component;
    int field34;
    int field38;
    int field3c;
    int field40;
    int field44;
    int field48;
    int field4c;
    int field50;
    int field54;
    int field58;
    int field5c;
    int field60;
    int field64;
    int field68;
    int field6c;
    int field70;
    int field74;
    int field78;
    int field7c;
    int field80;
    int field84;
    int field88;
    int field8c;
    DetectMisc misc;
};
struct ActorEntity
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual bool IsActor();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual int Active();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual bool State(int);
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void SetTimer(float);
    virtual float Timer();
    virtual void Reset();
    int field04;
    int field08;
    int field0c;
    int field10;
    int field14;
    int field18;
    int field1c;
    int field20;
    int field24;
    int field28;
    int field2c;
    int field30;
    int field34;
    int field38;
    int field3c;
    int field40;
    int field44;
    int field48;
    int field4c;
    int field50;
    int field54;
    int field58;
    int field5c;
    int field60;
    int field64;
    int field68;
    int field6c;
    int field70;
    int field74;
    int field78;
    int field7c;
    int field80;
    int field84;
    int field88;
    int field8c;
    int field90;
    int field94;
    int field98;
    int field9c;
    int fielda0;
    int fielda4;
    int fielda8;
    int fieldac;
    int fieldb0;
    int fieldb4;
    int fieldb8;
    unsigned char enabled;
    float TESObjectREFR_GetDistanceFromReference(ActorEntity*, int, int);
    bool Actor_IsUnConscious();
    DetectBase* Base();
    DetectProcess* Process();
    unsigned char Actor_IsInCombat();
    int Actor_GetDetectionLevelAgainstActor(int, ActorEntity*, bool*, unsigned char, int, int, bool*);
    bool IsHostileTo(ActorEntity*, int, int*, int);
    bool Actor_IsInCombatWithActor(ActorEntity*);
    bool Actor_ShouldSkipFallOutBehavior(int);
    void SetUpdateFlag_008c8bb0(int);
    void PlayerCharacter_InsertPerceivedActor(ActorEntity*, bool, int);
    void PlayerCharacter_RemovePerceivedActor(ActorEntity*);
};
struct DetectArray
{
    unsigned int Count(int);
    unsigned int Head(int);
    ActorEntity* Item(unsigned int);
};
struct DetectTime
{
    float Delta();
};
extern DetectTime g_timeGlobal_011f6394_2;
struct DetectLoad
{
    bool GetCanBeAllRaces();
};
extern DetectLoad* g_TESSaveLoadGame_011de45c_2;
struct DetectInterface
{
    float GetFadeValue(int);
};
extern DetectInterface* reloadFade_011d8804;
struct DetectSetting
{
    float* Value();
};
extern DetectSetting fShaderShadowUpdateDistance, fPlayerDetectActorValue;
float __cdecl BSMIN(float, float);
float RandomFloat(float, float);
struct DetectionLists
{
    int field00;
    DetectArray actors;
    void ProcessLists_InsertActorCloseToPlayer(ActorEntity*);
    void ProcessLists_RunDetectionForAllActors();
};
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C" DetectionLists g_processLists_011e0e80_2;
#else
extern DetectionLists g_processLists_011e0e80_2;
#endif
// @fnv 0x0096c330
// src: XBOX_RETAIL_PDB 0x0096c330
// pdb: ProcessLists::RunDetectionForAllActors | ProcessLists.obj | retail, call graph (shared callers), high
// pdb locals: uiHighActorCount, ftime, pmob, pMobile, i, pdetectact, fdistancefromplayer, fdetectionTimer, fevalTime, bcombat, b360LineofSight, ereaction, blinesight, battack, iplayerdetect
void DetectionLists::ProcessLists_RunDetectionForAllActors()
{
    ActorEntity* h = 0;
    ActorEntity* p = 0;
    float a;
    unsigned int i = actors.Count(0);
    a = i * g_timeGlobal_011f6394_2.Delta();
    a = BSMIN(a, 5.0f);
    if (i == 0)
        ((ActorEntity*)g_thePlayer_011dea3c_2)->SetUpdateFlag_008c8bb0(0);
    for (unsigned int s = actors.Head(0); s < actors.Count(0); ++s)
    {
        p = actors.Item(s);
        if (p && p->IsActor())
        {
            h = p;
            ActorEntity* f = h;
            if (f->enabled && f->Active())
            {
                float eb = f->TESObjectREFR_GetDistanceFromReference(((ActorEntity*)g_thePlayer_011dea3c_2), 0, 0);
                if (f != ((ActorEntity*)g_thePlayer_011dea3c_2) && !g_TESSaveLoadGame_011de45c_2->GetCanBeAllRaces())
                {
                    float cf = h->Timer();
                    if (s == 0)
                        ((ActorEntity*)g_thePlayer_011dea3c_2)->SetUpdateFlag_008c8bb0(0);
                    if (cf < 0.0 && !f->Actor_IsUnConscious() && !h->State(0))
                    {
                        if (reloadFade_011d8804->GetFadeValue(1) <= 0.0)
                        {
                            float q = RandomFloat(0.0f, a);
                            h->SetTimer(q);
                            if (!f->Base()->component.Check() && f->Process()->Check(f))
                            {
                                bool k = false;
                                unsigned char e = h->Actor_IsInCombat();
                                bool c = false;
                                int b = ((ActorEntity*)g_thePlayer_011dea3c_2)->Actor_GetDetectionLevelAgainstActor(1, h, &k, e, 0, 0, &c);
                                int l = 0;
                                bool ba = false;
                                if (h->IsHostileTo(((ActorEntity*)g_thePlayer_011dea3c_2), 0, &l, 0) ||
                                    h->Actor_IsInCombatWithActor(((ActorEntity*)g_thePlayer_011dea3c_2)))
                                    ba = true;
                                else if ((l == 0 || l == 1) && h->Base()->misc.IsDone_00705cf0() && !h->Actor_ShouldSkipFallOutBehavior(6))
                                    ba = true;
                                if (h && eb < *fShaderShadowUpdateDistance.Value())
                                    g_processLists_011e0e80_2.ProcessLists_InsertActorCloseToPlayer(f);
                                if (b > *fPlayerDetectActorValue.Value())
                                    ((ActorEntity*)g_thePlayer_011dea3c_2)->PlayerCharacter_InsertPerceivedActor(h, ba, 0);
                                else if (c || k)
                                    ((ActorEntity*)g_thePlayer_011dea3c_2)->PlayerCharacter_InsertPerceivedActor(h, ba, 1);
                                else
                                    ((ActorEntity*)g_thePlayer_011dea3c_2)->PlayerCharacter_RemovePerceivedActor(h);
                            }
                        }
                    }
                    else
                    {
                        if (cf < 0.0)
                            ((ActorEntity*)g_thePlayer_011dea3c_2)->PlayerCharacter_RemovePerceivedActor(h);
                        h->Reset();
                    }
                }
            }
        }
    }
}

namespace fnv_UpdateProcessLists {
extern const double _gModifierZero_01012060;
extern const double kDouble_2_01011590;

struct BSPerformanceTimer_timer
{
    float BSPerformanceTimer_Start();
};
extern BSPerformanceTimer_timer g_timeGlobal_011f6394_2;

struct PlayerCharacter_player
{
    int PlayerCharacter_GetRecentAction();
    int GetActionObjectItemId();
};

struct BSSpinLock_lock
{
    bool BSSpinLock_TryLock();
    void BSSpinLock_Lock(char* apName);
    void BSSpinLock_Unlock();
};

void __cdecl ProcessFollowerBarks();
void __cdecl BSDoorHavokController_ReenableDoors();
void __cdecl UpdateDestructibleObjects();
unsigned char __cdecl Main_GetSceneIsComplex();
int& __fastcall Setting_Int(int* apValue);
extern int iNumHWThreads_011c3ea4;

struct UpdateProcessLists_Class : public ProcessLists
{
    float ProcessLists_GetSystemTimeClock();
    void SetSystemTimeClock(float afvalue);
    void StartActorDialogue(int a1, int a2, int a3);
    void UpdateLowProcesses(float afTime, bool abFlag);
    void UpdateLowListProcessLists(float afDelta, bool abSleeping);
    void ProcessLists_UpdateMiddleHighList(float afDelta, bool abSleeping);
    void UpdateTheCrimeList();
    void ProcessLists_UpdateProcessLists();
};

// Advances ProcessLists timers, updates globals, and throttles per-frame processing based on frame rate and pending flags.
// @fnv 0x0096d810
// src: XBOX_RETAIL_PDB 0x0096d810
// pdb: ProcessLists::UpdateProcessLists | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: fSecondspassed, tempMemContext, bUpdateFlag, iFrameRate
void UpdateProcessLists_Class::ProcessLists_UpdateProcessLists()
{
    AutoMemContext kMemContext((MEM_CONTEXT)0x2a, true,
                               "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\ai\\ProcessLists.cpp", 0x521);

    if (m_fProcessListValue2 >= _gModifierZero_01012060)
        m_fProcessListValue2 -= g_timeGlobal_011f6394_2.BSPerformanceTimer_Start();
    if (m_fProcessUpdateTimer >= _gModifierZero_01012060)
        m_fProcessUpdateTimer -= g_timeGlobal_011f6394_2.BSPerformanceTimer_Start();

    g_f5920GameTime = g_calendar_011de7b8_2.GetHour();
    g_u5920Day = g_calendar_011de7b8_2.Calendar_GetYear();
    g_u5920Hour = g_calendar_011de7b8_2.GetMonth();
    g_c5920Minute = g_calendar_011de7b8_2.GetDay();
    ProcessFollowerBarks();
    StartActorDialogue(((PlayerCharacter_player*)g_thePlayer_011dea3c_2)->GetActionObjectItemId(),
                       ((PlayerCharacter_player*)g_thePlayer_011dea3c_2)->PlayerCharacter_GetRecentAction(), 0);
    BSDoorHavokController_ReenableDoors();
    if (Setting_Int(&iNumHWThreads_011c3ea4) == 1)
        UpdateDestructibleObjects();

    float fDiff = g_timeGlobal_011f6394_2.BSPerformanceTimer_Start();
    SetSystemTimeClock(fDiff + ProcessLists_GetSystemTimeClock());
    int iFrameRate = 1.0f / fDiff;
    bool bProcess = true;
    m_iMobileObjectCount = ((::MobileObjectProcessArray*)&m_kMobileObjectProcessList)->ProcessArray_GetProcessLevelTail(0);
    m_fProcessListValue1 += fDiff;
    if (iFrameRate < 50)
    {
        if (iFrameRate < 10)
        {
            if (m_fProcessListValue1 < 1.0)
            {
                bProcess = false;
                m_fProcessListValue1 += fDiff;
            }
            else
                m_fProcessListValue1 = 0.0f;
        }
        else
        {
            if (m_fProcessListValue1 < 1.0)
            {
                m_fProcessListValue1 += (1.0f - fDiff) / kDouble_2_01011590;
                bProcess = false;
            }
            else
                m_fProcessListValue1 = 0.0f;
        }
    }

    if (bProcess)
    {
        if (m_bUpdateLowProcesses && !Main_GetSceneIsComplex() && ((BSSpinLock_lock*)&resetLock_011f11a0)->BSSpinLock_TryLock())
        {
            UpdateLowProcesses(0.0f, false);
            ((BSSpinLock_lock*)&resetLock_011f11a0)->BSSpinLock_Unlock();
        }
        if (m_bUpdateLowListProcessLists && !Main_GetSceneIsComplex())
        {
            ((BSSpinLock_lock*)&resetLock_011f11a0)->BSSpinLock_Lock(0);
            UpdateLowListProcessLists(0.0f, false);
            ((BSSpinLock_lock*)&resetLock_011f11a0)->BSSpinLock_Unlock();
        }
        if (m_bRunSecondProcessUpdate)
        {
            ((BSSpinLock_lock*)&resetLock_011f11a0)->BSSpinLock_Lock(0);
            ProcessLists_UpdateMiddleHighList(0.0f, false);
            ((BSSpinLock_lock*)&resetLock_011f11a0)->BSSpinLock_Unlock();
        }
        if (m_fCrimeListUpdateTimer <= _gModifierZero_01012060)
            UpdateTheCrimeList();
        else
            m_fCrimeListUpdateTimer -= g_timeGlobal_011f6394_2.BSPerformanceTimer_Start();
    }
}
}  // namespace fnv_UpdateProcessLists

namespace fnv_UpdateActorsMovement {
struct Obj96;
struct Proc96
{
    float GetDuration_007df1f0();
    void UpdateSelectionTimer(Obj96*);
};
struct Obj96
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual bool V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96();
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    virtual void V111();
    virtual void V112();
    virtual void V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
    virtual void V117();
    virtual void V118();
    virtual void V119();
    virtual void V120();
    virtual void V121();
    virtual void V122();
    virtual void V123();
    virtual void V124();
    virtual void V125();
    virtual void V126();
    virtual void V127();
    virtual void V128();
    virtual void V129();
    virtual void V130();
    virtual void V131();
    virtual void V132();
    virtual void V133();
    virtual void V134();
    virtual void V135();
    virtual bool V136();
    virtual bool V137();
    virtual void V138();
    virtual void V139();
    virtual void V140();
    virtual void V141();
    virtual void V142();
    virtual void V143();
    virtual void V144();
    virtual void V145();
    virtual void V146();
    virtual void V147();
    virtual void V148();
    virtual void V149();
    virtual void V150();
    virtual void V151();
    virtual void V152();
    virtual void V153();
    virtual void V154();
    virtual void V155();
    virtual void V156();
    virtual void V157();
    virtual void V158();
    virtual void V159();
    virtual void V160();
    virtual void V161();
    virtual void V162();
    virtual void V163();
    virtual void V164();
    virtual void V165();
    virtual void V166();
    virtual void V167();
    virtual void V168();
    virtual void V169();
    virtual void V170();
    virtual void V171();
    virtual void V172();
    virtual void V173();
    virtual void V174();
    virtual void V175();
    virtual void V176();
    virtual void V177();
    virtual void V178();
    virtual void V179();
    virtual void V180();
    virtual void V181();
    virtual void V182();
    virtual void V183();
    virtual void V184();
    virtual void V185();
    virtual void V186();
    virtual void V187();
    virtual void V188();
    virtual void V189();
    virtual void V190();
    virtual void V191();
    virtual void V192();
    virtual void V193();
    virtual void V194();
    virtual void V195();
    virtual void V196();
    virtual void V197();
    virtual void V198();
    virtual void V199();
    virtual void V200();
    virtual void V201();
    virtual void V202();
    virtual void V203();
    virtual void V204();
    virtual void V205();
    virtual void V206();
    virtual void V207();
    virtual void V208();
    virtual void V209();
    virtual void V210(float, bool);
    bool TESForm_IsStillLoading();
    Proc96* BSShaderNoLightingProperty_GetBaseTexture();
};
struct Array96
{
    unsigned int ProcessArray_GetProcessLevelHead(int);
    unsigned int ProcessArray_GetProcessLevelTail(int);
    Obj96* ProcessArray_GetItem(unsigned int);
};
struct Global96
{
    Array96* GetPosition_00717e50();
};
extern Global96 g_processLists_011e0e80_2;
struct TimeGlobal
{
    unsigned int GetTimeStamp();
};
extern TimeGlobal g_timeGlobal;
struct Projectile_View
{
    void Projectile_ProcessMovement(float);
};

struct Target96
{
    void ProcessLists_UpdateActorsMovement(float afDelta, bool abSleeping, int apLevel);
};
// @fnv 0x0096db30
// src: XBOX_RETAIL_PDB 0x0096db30
// pdb: ProcessLists::UpdateActorsMovement | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: afDelta, abSleeping, apLevel
// pdb locals: pact, pmob, parray, i, phigh, pprojectile, pexplosion
void Target96::ProcessLists_UpdateActorsMovement(float afDelta, bool abSleeping, int apLevel)
{
    Obj96* unused = 0;
    Obj96* array = 0;
    Array96* actor = g_processLists_011e0e80_2.GetPosition_00717e50();
    for (unsigned int i = actor->ProcessArray_GetProcessLevelHead(apLevel); i < actor->ProcessArray_GetProcessLevelTail(apLevel); i++)
    {
        Obj96* object = actor->ProcessArray_GetItem(i);
        if (object && object->TESForm_IsStillLoading())
            continue;
        if (object && object->V64())
        {
            array = object;
            if (apLevel)
                afDelta = g_timeGlobal.GetTimeStamp() / 1000.0 - array->BSShaderNoLightingProperty_GetBaseTexture()->GetDuration_007df1f0();
            array->V210(afDelta, abSleeping);
            if (!apLevel)
            {
                Proc96* process = array->BSShaderNoLightingProperty_GetBaseTexture();
                process->UpdateSelectionTimer(array);
            }
        }
        else if (object->V137())
        {
            Projectile_View* projectile = (Projectile_View*)object;
            projectile->Projectile_ProcessMovement(0.0f);
        }
        else if (object->V136())
        {
            ::Explosion* explosion = (::Explosion*)object;
            explosion->ProcessMovement(0.0f);
        }
    }
}
}  // namespace fnv_UpdateActorsMovement

struct Controller96
{
    unsigned int GetFormID_0084e3a0_2();
};
struct Actor96
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual bool IsActor();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual Controller96* GetController();
    BaseProcess* BSShaderNoLightingProperty_GetBaseTexture();
};
struct EntryArray96
{
    unsigned int GetText_0055b980();
    Actor96* ProcessArray_GetItem(unsigned int);
};
struct BSSimpleList_VATS_COMMAND_View
{
    Actor96* data;
    BSSimpleList_VATS_COMMAND_View* next;
    BSSimpleList_VATS_COMMAND_View();
    void AddHead_005ae3d0(Actor* const&);
};
TESObjectREFR* __cdecl TESForm_GetFormByNumericID(unsigned int);
struct Target96
{
    int unk00;
    EntryArray96 entries;
    BSSimpleList_VATS_COMMAND_View* ProcessLists_GetActorTargetinganObject(unsigned int, Actor96*);
};
// @fnv 0x0096f450
// src: XBOX_RETAIL_PDB 0x0096f450
// pdb: ProcessLists::GetActorTargetinganObject | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: aId, apActorPickup
// pdb locals: pMob, preflist, pactor, pref, i, pproc
BSSimpleList_VATS_COMMAND_View* Target96::ProcessLists_GetActorTargetinganObject(unsigned int aId, Actor96* apActorPickup)
{
    BSSimpleList_VATS_COMMAND_View* reference = 0;
    Actor96* actor = 0;
    Actor96* result = 0;
    TESObjectREFR* mobile = TESForm_GetFormByNumericID(aId);
    for (unsigned int i = 0; i < entries.GetText_0055b980(); ++i)
    {
        result = entries.ProcessArray_GetItem(i);
        actor = 0;
        if (result && result->IsActor())
            actor = result;
        if (actor)
        {
            BaseProcess* process = actor->BSShaderNoLightingProperty_GetBaseTexture();
            if (process)
            {
                process->ClearObjectFromAcquireListAlt(aId);
                if (mobile)
                    process->SetCurrentTargetReference(mobile);
            }
            if (actor->GetController() && actor->GetController()->GetFormID_0084e3a0_2() == aId &&
                apActorPickup != actor)
            {
                if (!reference)
                    reference = new BSSimpleList_VATS_COMMAND_View;
                reference->AddHead_005ae3d0((Actor*)actor);
            }
        }
    }
    return reference;
}

namespace fnv_NullOutTargetRef {

struct GetFollowerExtra_Class
{
    ExtraFollower* ExtraDataList_GetFollowerExtra();
};
struct RemoveFollower_Class
{
    void ExtraDataList_RemoveFollower(Actor*);
};

struct DetEv18
{
    char pad[0x18];
    Actor* p18;
};

struct Actor_View
{
    void Actor_HandleDeletedReferenceForActorMover(Actor*);
};
struct GetHeadTrackTargetExtra_Class
{
    Actor* ExtraDataList_GetHeadTrackTargetExtra();
};
struct ExtraDataList_View
{
    void ExtraDataList_SetHeadTrackTargetExtra(int);
};


struct ProcessListsPackageTargetAccess : TESPackage
{
    Actor* GetSandboxActor();
};

struct Extra19
{
    char pad[0x14];
    Actor* p14;
};
struct BaseExtraList_Holder
{
    Extra19* GetExtraData(unsigned char);
};

struct SandboxTargetInfo;
struct ActorTargetSource
{
    SandboxTargetInfo* GetProcessTarget();
};
struct GetInterfaceAuxiliaryNode_Class
{
    Actor* GetInterfaceAuxiliaryNode();
};
struct SetFieldAtA4_Class
{
    void Set(int);
};
struct FUN_0098420_shell
{
    void HandleDeletedActor(Actor*);
};

bool __fastcall Actor_IsinSpectator(Actor*);
struct IdleForm67
{
    Actor* GetLocationReference();
    void PackageLocation_SetLocReference(int);
};
struct ScriptGetText
{
    IdleForm67* GetText();
    char* GetData();
};
struct PackageTarget
{
    Actor* GetTargReference();
};
struct IsMustComplete_Class
{
    bool IsMustComplete_00674d40();
};

struct SetCurrentTarget_Class
{
    void Actor_SetCurrentTarget(int);
};

struct CombatController_View
{
    void RemoveTarget(Actor*);
};
struct PkgDataVirt
{
    virtual void v0();
    virtual void v1(Actor*);
};
struct GetActorPackageData_Class
{
    PkgDataVirt* ExtraDataList_GetActorPackageData();
};
struct GetPackageExtraTarget_Class
{
    Actor* ExtraDataList_GetPackageExtraTarget();
};
struct SetPackageExtraTarget_Class
{
    void ExtraDataList_SetPackageExtraTarget(int);
};
struct FurnMarkShell
{
    void FurnitureMark_SetHeading(float);
    void Kind_00568ab0(int);
    void ClearClusters(void*);
};
extern int ZERO_011f426c;
struct PlayerView : public MobileObject
{
    virtual void c193();
    virtual void c194();
    virtual void c195();
    virtual void c196();
    virtual void c197();
    virtual void c198();
    virtual void c199();
    virtual void c200();
    virtual void c201();
    virtual void c202();
    virtual void c203();
    virtual void c204();
    virtual void c205();
    virtual void c206();
    virtual void c207();
    virtual void c208();
    virtual void c209();
    virtual void c210();
    virtual void c211();
    virtual void c212();
    virtual void c213();
    virtual void c214();
    virtual void c215();
    virtual void c216();
    virtual void c217();
    virtual void c218();
    virtual void c219();
    virtual void c220();
    virtual void c221();
    virtual void c222();
    virtual void c223();
    virtual void c224();
    virtual void c225();
    virtual void c226();
    virtual void c227();
    virtual void c228();
    virtual void c229();
    virtual void c230();
    virtual void c231();
    virtual void c232();
    virtual void c233();
    virtual void c234();
    virtual void c235();
    virtual void c236();
    virtual void c237();
    virtual void c238();
    virtual void c239();
    virtual void c240();
    virtual void c241();
    virtual void c242();
    virtual void c243();
    virtual void c244();
    virtual void c245();
    virtual void c246();
    virtual void c247();
    virtual void c248();
    virtual void c249();
    virtual void c250();
    virtual void c251();
    virtual void c252();
    virtual void c253();
    virtual void c254();
    virtual void c255();
    virtual void c256();
    virtual void c257();
    virtual void c258();
    virtual void c259();
    virtual void c260();
    virtual void c261();
    virtual void c262();
    virtual void c263();
    virtual void c264();
    virtual void c265();
    virtual void c266();
    virtual void c267();
    virtual void c268();
    virtual void c269();
    virtual void c270();
    virtual void c271();
    virtual void c272();
    virtual void c273();
    virtual void c274();
    virtual void c275();
    virtual void c276();
    virtual void c277();
    virtual void c278();
    virtual void c279();
    virtual void c280();
    virtual void c281();
    virtual void v282(Actor*);
};

struct NullOutTargetRef_Class : public ProcessLists
{
    void ProcessLists_NullOutTargetRef(Actor* apRef, bool abDeleted);
    void RemoveActorFromAliveList_0096e2f0(Actor*);
};

// Clears references to arg1 from the player and all loaded actors, processes, packages and lists, optionally clearing package targets.
// @fnv 0x0096f600
// src: XBOX_RETAIL_PDB 0x0096f600
// pdb: ProcessLists::NullOutTargetRef | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apRef, abDeleted
// pdb locals: pMob, plist, pevent, i, pact, pprojectile, pactor, pfollow, ptemp, pproc, prunoncepack, pextrapack, pextraData, pcomcont, ppack, pdata, pdia, pflee, pbasepack, pspec, prefAsActor, pactorPackageData, pextraTarget, pprocpack ...
void NullOutTargetRef_Class::ProcessLists_NullOutTargetRef(Actor* apRef, bool abDeleted)
{
    Actor* bed1;
    Actor* argCopy0;
    Actor* proc;
    DetEv18* fol2;
    Actor* kIter;
    BSSimpleList<TESObjectREFR*>* cell0;
    int n;
    if (apRef->IsActor())
    {
        if (((GetFollowerExtra_Class*)pPlayer->GetExtraData())->ExtraDataList_GetFollowerExtra() != 0)
        {
            if (((GetFollowerExtra_Class*)pPlayer->GetExtraData())->ExtraDataList_GetFollowerExtra()->list != 0)
            {
                reinterpret_cast<BSSimpleList<TESObjectREFR*>*>(((GetFollowerExtra_Class*)pPlayer->GetExtraData())->ExtraDataList_GetFollowerExtra()->list)->Remove(apRef);
            }
        }
        if (0 != pPlayer->GetCurrentAIProcess())
        {
            pPlayer->GetCurrentAIProcess()->SetActorDetectionLevel(apRef, (BaseProcess::DetectionListType)3);
        }
        RemoveActorFromAliveList_0096e2f0(apRef);
    }
    if (((EffectSetting*)pPlayer)->GetLight() == (TESObjectLIGH*)apRef)
    {
        ((EffectSetting*)pPlayer)->SetLight((TESObjectLIGH*)0);
    }
    if (pPlayer->GetCurrentAIProcess() != 0)
    {
        if (pPlayer->GetCurrentAIProcess()->GetRelatedReference() == (TESObjectREFR*)apRef)
        {
            pPlayer->GetCurrentAIProcess()->ClearCurrentTarget();
        }
        if (pPlayer->GetCurrentAIProcess()->GetPreviousReference() == (TESObjectREFR*)apRef)
        {
            pPlayer->GetCurrentAIProcess()->SetActorTargetReference(0);
        }
        fol2 = (DetEv18*)pPlayer->GetCurrentAIProcess()->FindDetectionEventForActor((Actor*)pPlayer);
        if (fol2 != 0)
        {
            if (fol2->p18 == apRef)
            {
                if (pPlayer->GetCurrentAIProcess() != 0)
                {
                    pPlayer->GetCurrentAIProcess()->RemoveDetectionEvent();
                }
            }
        }
    }
    if (apRef->IsActor())
    {
        argCopy0 = apRef;
        ((PlayerView*)pPlayer)->v282(argCopy0);
    }
    kIter = 0;
    for (n = 0; n < ((TopicInfoArray*)&m_kMobileObjectProcessList)->ProcessArray_GetProcessLevelTail(3); n++)
    {
        kIter = ((TopicInfoArray*)&m_kMobileObjectProcessList)->ProcessArray_GetItem(n);
        bed1 = 0;
        proc = 0;
        if (kIter != 0)
        {
            if (!kIter->IsStillLoading())
            {
                if (kIter->IsActor())
                {
                    bed1 = kIter;
                }
                else if (kIter->IsProjectile())
                {
                    proc = kIter;
                }
                BSSimpleList<TESObjectREFR*>* folNode = 0;
                ExtraFollower* c = 0;
                if (bed1 != 0)
                {
                    c = ((GetFollowerExtra_Class*)bed1->GetExtraData())->ExtraDataList_GetFollowerExtra();
                }
                if (c != 0)
                {
                    folNode = reinterpret_cast<BSSimpleList<TESObjectREFR*>*>(c->list);
                }
                if (bed1 != 0)
                {
                    if (((GetFollowerExtra_Class*)bed1->GetExtraData())->ExtraDataList_GetFollowerExtra() != 0)
                    {
                        if (apRef->IsActor())
                        {
                            Actor* ev1 = apRef;
                            ((RemoveFollower_Class*)bed1->GetExtraData())->ExtraDataList_RemoveFollower(ev1);
                        }
                    }
                }
                if (proc != 0)
                {
                    if (((InterfaceManager*)proc)->Projectile_GetShooter() == apRef)
                    {
                        ((Projectile_SetSourceRef_Class*)proc)->Projectile_SetSourceRef(0);
                    }
                }
                if (kIter != 0 && bed1 == 0)
                {
                    if (((TESChallenge*)kIter)->GetProgressValue() != 0)
                    {
                        if (apRef == reinterpret_cast<Actor*>(((TESChallenge*)kIter)->GetProgressValue()))
                        {
                            kIter->Unk_A2();
                        }
                    }
                }
                else
                {
                    while (!!bed1)
                    {
                        ((Actor_View*)bed1)->Actor_HandleDeletedReferenceForActorMover(apRef);
                        if (bed1->GetExtraData() != 0)
                        {
                            if (((GetHeadTrackTargetExtra_Class*)bed1->GetExtraData())->ExtraDataList_GetHeadTrackTargetExtra() == apRef)
                            {
                                ((ExtraDataList_View*)bed1->GetExtraData())->ExtraDataList_SetHeadTrackTargetExtra(0);
                            }
                        }
                        BaseProcess* mainProc = bed1->GetCurrentAIProcess();
                        if (((EffectSetting*)bed1)->GetLight() == (TESObjectLIGH*)apRef)
                        {
                            ((EffectSetting*)bed1)->SetLight((TESObjectLIGH*)0);
                            if (mainProc != 0)
                            {
                                mainProc->SetCombatAlerted(false);
                                mainProc->ClearMovementStopped();
                            }
                        }
                        if (mainProc != 0)
                        {
                            if (mainProc->GetProcessLevel() < 2)
                            {
                                mainProc->SetActorDetectionLevel(apRef, (BaseProcess::DetectionListType)3);
                                mainProc->SetDetectionTarget((TESObjectREFR*)apRef);
                                mainProc->ClearTargetReference((TESObjectREFR*)apRef);
                                DetEv18* q = (DetEv18*)mainProc->FindDetectionEventForActor((Actor*)pPlayer);
                                if (q != 0)
                                {
                                    if (q->p18 == apRef)
                                    {
                                        mainProc->RemoveDetectionEvent();
                                    }
                                }
                                if (mainProc->GetRelatedReference() == (TESObjectREFR*)apRef)
                                {
                                    mainProc->ClearCurrentTarget();
                                }
                                if (mainProc->GetPreviousReference() == (TESObjectREFR*)apRef)
                                {
                                    mainProc->SetActorTargetReference(0);
                                }
                                if (apRef->IsActor())
                                {
                                    mainProc->EvaluateCurrentPackage(apRef);
                                }
                                TESPackage* ed = mainProc->GetRunOncePackage();
                                if (ed != 0)
                                {
                                    ActorPackageContext* proc2 = static_cast<const BaseProcess*>(mainProc)->GetCurrentProcessData();
                                    if (proc2 != 0 && proc2->GetTarget() == apRef)
                                    {
                                        ((::Actor*)bed1)->Actor_EndInterruptPackage(0);
                                    }
                                    else if (((::TESPackage*)ed)->GetPackType() == 0x1c)
                                    {
                                        ::TESPackage* ac2;
                                        ac2 = (::TESPackage*)ed;
                                        if (((ProcessListsPackageTargetAccess*)ac2)->GetSandboxActor() == apRef)
                                        {
                                            bed1->Unk_A2();
                                        }
                                    }
                                }
                            }
                        ti3:
                            mainProc->ClearReferenceRecords((TESObjectREFR*)apRef);
                            Extra19* unit19 = ((BaseExtraList_Holder*)bed1->GetExtraData())->GetExtraData(0x19);
                            if (unit19 != 0)
                            {
                                if (unit19->p14 == apRef)
                                {
                                    unit19->p14 = 0;
                                }
                            }
                            if (((::Actor*)bed1)->Actor_IsFleeing(0))
                            {
                                SandboxTargetInfo* mainInfo;
                                mainInfo = ((ActorTargetSource*)bed1)->GetProcessTarget();
                                GetInterfaceAuxiliaryNode_Class* pkg2b = 0;
                                if (mainInfo != 0)
                                {
                                    if (((::TESPackage*)mainInfo)->GetPackType() == 0x16)
                                    {
                                        pkg2b = (GetInterfaceAuxiliaryNode_Class*)mainInfo;
                                    }
                                }
                                if (pkg2b != 0)
                                {
                                    if (pkg2b->GetInterfaceAuxiliaryNode() == apRef)
                                    {
                                        ((SetFieldAtA4_Class*)pkg2b)->Set(0);
                                    }
                                }
                                ((::Actor*)bed1)->Actor_RemoveFleeTarget(apRef);
                            }
                            else if (Actor_IsinSpectator(bed1))
                            {
                                if (apRef->IsActor())
                                {
                                    SandboxTargetInfo* ti2 = ((ActorTargetSource*)bed1)->GetProcessTarget();
                                    Actor* val = apRef;
                                    FUN_0098420_shell* v428;
                                    v428 = 0;
                                    if (0 != ti2)
                                    {
                                        if (((::TESPackage*)ti2)->GetPackType() == 0x18)
                                        {
                                            v428 = (FUN_0098420_shell*)ti2;
                                        }
                                    }
                                    if (0 != v428)
                                    {
                                        v428->HandleDeletedActor(val);
                                    }
                                }
                            }
                            mainProc->SetReferenceTarget(apRef);
                            ExtraDataList* b = bed1->GetExtraData();
                            if (b != 0)
                            {
                                PkgDataVirt* pd = ((GetActorPackageData_Class*)b)->ExtraDataList_GetActorPackageData();
                                if (pd != 0)
                                {
                                    pd->v1(apRef);
                                }
                                Actor* ti5;
                                ti5 = ((GetPackageExtraTarget_Class*)b)->ExtraDataList_GetPackageExtraTarget();
                                if (ti5 == apRef)
                                {
                                    ((SetPackageExtraTarget_Class*)b)->ExtraDataList_SetPackageExtraTarget(0);
                                }
                            }
                            if (apRef->IsActor())
                            {
                                Actor* pForm;
                                pForm = apRef;
                                if (mainProc->GetCurrentMagicTarget() == (MagicTarget*)pForm)
                                {
                                    mainProc->SetMagicTarget(0);
                                }
                            }
                            if (mainProc->GetProcessLevel() == 0)
                            {
                                mainProc->AdvanceProcess();
                            }
                            if (((EffectSetting*)bed1)->GetLight() == (TESObjectLIGH*)apRef)
                            {
                                ((EffectSetting*)bed1)->SetLight((TESObjectLIGH*)0);
                            }
                            if (abDeleted)
                            {
                                SandboxTargetInfo* pkg;
                                pkg = ((ActorTargetSource*)bed1)->GetProcessTarget();
                                if (pkg != 0)
                                {
                                    if (((ScriptGetText*)pkg)->GetText() != 0)
                                    {
                                        if (((ScriptGetText*)pkg)->GetText()->GetLocationReference() == apRef)
                                        {
                                            ((ScriptGetText*)pkg)->GetText()->PackageLocation_SetLocReference(0);
                                        }
                                    }
                                }
                                TESPackage* pkg2 = mainProc->GetCurrentPackage();
                                if (!!pkg2)
                                {
                                    if (((ScriptGetText*)pkg2)->GetText() != 0)
                                    {
                                        if (((ScriptGetText*)pkg2)->GetText()->GetLocationReference() == apRef)
                                        {
                                            ((ScriptGetText*)pkg2)->GetText()->PackageLocation_SetLocReference(0);
                                        }
                                    }
                                }
                            }
                            void* i;
                            i = ((Actor*)bed1)->GetCombatController();
                            if (i != 0)
                            {
                                ((CombatController_View*)i)->RemoveTarget(apRef);
                            }
                            if (mainProc->GetTarget() == (TESObjectREFR*)apRef)
                            {
                                mainProc->SetTarget(0);
                            }
                            if (((Actor*)bed1)->GetPackageTargetRef() == apRef)
                            {
                                ((SetCurrentTarget_Class*)bed1)->Actor_SetCurrentTarget(0);
                            }
                            TESPackage* ac;
                            ac = mainProc->GetRunOncePackage();
                            if (((::Actor*)bed1)->GetCombatOpponent() == apRef ||
                                (ac != 0 && ((ScriptGetText*)ac)->GetData() != 0 &&
                                 ((PackageTarget*)((ScriptGetText*)ac)->GetData())->GetTargReference() == apRef))
                            {
                                if (((::MobileObject*)bed1)->MobileObject_IsinDialogue())
                                {
                                    bed1->Unk_A2();
                                }
                                else
                                {
                                    if (((IsMustComplete_Class*)((ActorTargetSource*)bed1)->GetProcessTarget())
                                            ->IsMustComplete_00674d40())
                                    {
                                        ((::Actor*)bed1)->Actor_EndInterruptPackage(0);
                                    }
                                    else
                                    {
                                        mainProc->StopPackage();
                                        mainProc->StopRunOncePackage();
                                    }
                                }
                            }
                            mainProc->SetCurrentTargetReference((TESObjectREFR*)apRef);
                            if (mainProc->GetFurnitureReference() == (TESObjectREFR*)apRef)
                            {
                                ((FurnMarkShell*)mainProc->GetFurnitureMarkerData())->FurnitureMark_SetHeading(0.0f);
                                ((FurnMarkShell*)mainProc->GetFurnitureMarkerData())->Kind_00568ab0(0);
                                ((FurnMarkShell*)mainProc->GetFurnitureMarkerData())->ClearClusters(&ZERO_011f426c);
                                mainProc->SetFurnitureMarkerData(0, 0x7f,
                                                                 bed1->GetCurrentAIProcess()->GetFurnitureMarkerData());
                            }
                            if (folNode != 0 && folNode->GetItem() != 0)
                            {
                                bed1 = 0;
                                if (folNode->GetItem()->IsActor())
                                {
                                    bed1 = (Actor*)folNode->GetItem();
                                }
                                folNode = folNode->GetNext();
                            }
                            else
                            {
                                bed1 = 0;
                            }
                        }
                        else
                        {
                            bed1 = 0;
                        }
                    }
                }
            }
        }
    }
    cell0 = &m_kObjectReferenceList;
    while (cell0 != 0 && !cell0->IsEmpty())
    {
        Actor* ti6 = 0;
        Actor* gren;
        gren = 0;
        Actor* primeObj;
        primeObj = (Actor*)cell0->GetItem();
        if (primeObj != 0)
        {
            if (!primeObj->IsStillLoading())
            {
                if ((cell0->GetItem())->IsActor())
                {
                    ti6 = (Actor*)cell0->GetItem();
                }
                else if ((cell0->GetItem())->IsProjectile())
                {
                    gren = (Actor*)cell0->GetItem();
                }
                BSSimpleList<TESObjectREFR*>* linkX = 0;
                ExtraFollower* blkE = 0;
                if (ti6 != 0)
                {
                    blkE = ((GetFollowerExtra_Class*)ti6->GetExtraData())->ExtraDataList_GetFollowerExtra();
                }
                if (!!blkE)
                {
                    linkX = reinterpret_cast<BSSimpleList<TESObjectREFR*>*>(blkE->list);
                }
                if (0 != gren)
                {
                    if (((InterfaceManager*)gren)->Projectile_GetShooter() == apRef)
                    {
                        ((Projectile_SetSourceRef_Class*)gren)->Projectile_SetSourceRef(0);
                    }
                }
                while (0 != ti6)
                {
                    BaseProcess* s;
                    s = ti6->GetCurrentAIProcess();
                    if (((EffectSetting*)ti6)->GetLight() == (TESObjectLIGH*)apRef)
                    {
                        ((EffectSetting*)ti6)->SetLight((TESObjectLIGH*)0);
                        if (0 != s)
                        {
                            s->SetCombatAlerted(false);
                            s->ClearMovementStopped();
                        }
                    }
                    if (0 != s)
                    {
                        if ((unsigned int)n < 2)
                        {
                            s->SetActorDetectionLevel(apRef, (BaseProcess::DetectionListType)3);
                        }
                        s->ClearReferenceRecords((TESObjectREFR*)apRef);
                        Extra19* argCopy;
                        argCopy = ((BaseExtraList_Holder*)ti6->GetExtraData())->GetExtraData(0x19);
                        if (0 != argCopy)
                        {
                            if (argCopy->p14 == apRef)
                            {
                                argCopy->p14 = 0;
                            }
                        }
                        if (((::Actor*)ti6)->Actor_IsFleeing(0))
                        {
                            SandboxTargetInfo* copy2;
                            copy2 = ((ActorTargetSource*)ti6)->GetProcessTarget();
                            GetInterfaceAuxiliaryNode_Class* rr;
                            rr = 0;
                            if (copy2 != 0)
                            {
                                if (((::TESPackage*)copy2)->GetPackType() == 0x16)
                                {
                                    rr = (GetInterfaceAuxiliaryNode_Class*)copy2;
                                }
                            }
                            if (rr != 0)
                            {
                                if (rr->GetInterfaceAuxiliaryNode() == apRef)
                                {
                                    ((SetFieldAtA4_Class*)rr)->Set(0);
                                }
                            }
                            ((::Actor*)ti6)->Actor_RemoveFleeTarget(apRef);
                        }
                        if (apRef->IsActor())
                        {
                            Actor* res = apRef;
                            if (ti6->GetCurrentAIProcess() != 0)
                            {
                                if (ti6->GetCurrentAIProcess()->GetCurrentMagicTarget() == (MagicTarget*)res)
                                {
                                    ti6->GetCurrentAIProcess()->SetMagicTarget(0);
                                }
                            }
                        }
                        if (s->GetProcessLevel() == 0)
                        {
                            s->AdvanceProcess();
                        }
                        if (((EffectSetting*)ti6)->GetLight() == (TESObjectLIGH*)apRef)
                        {
                            ((EffectSetting*)ti6)->SetLight((TESObjectLIGH*)0);
                        }
                        SandboxTargetInfo* idx = ((ActorTargetSource*)ti6)->GetProcessTarget();
                        if (idx != 0)
                        {
                            if (((ScriptGetText*)idx)->GetText() != 0)
                            {
                                if (((ScriptGetText*)idx)->GetText()->GetLocationReference() == apRef)
                                {
                                    ((ScriptGetText*)idx)->GetText()->PackageLocation_SetLocReference(0);
                                }
                            }
                        }
                        TESPackage* sel;
                        sel = s->GetCurrentPackage();
                        if (sel != 0)
                        {
                            if (((ScriptGetText*)sel)->GetText() != 0)
                            {
                                if (((ScriptGetText*)sel)->GetText()->GetLocationReference() == apRef)
                                {
                                    ((ScriptGetText*)sel)->GetText()->PackageLocation_SetLocReference(0);
                                }
                            }
                        }
                        void* B2 = ((Actor*)ti6)->GetCombatController();
                        if (!!B2)
                        {
                            ((CombatController_View*)B2)->RemoveTarget(apRef);
                        }
                        if (s->GetTarget() == (TESObjectREFR*)apRef)
                        {
                            s->SetTarget(0);
                        }
                        if (((Actor*)ti6)->GetPackageTargetRef() == apRef)
                        {
                            ((SetCurrentTarget_Class*)ti6)->Actor_SetCurrentTarget(0);
                        }
                        TESPackage* pkgOnce = s->GetRunOncePackage();
                        if (((::Actor*)ti6)->GetCombatOpponent() == apRef ||
                            (pkgOnce != 0 && ((ScriptGetText*)pkgOnce)->GetData() != 0 &&
                             ((PackageTarget*)((ScriptGetText*)pkgOnce)->GetData())->GetTargReference() == apRef))
                        {
                            if (((::MobileObject*)ti6)->MobileObject_IsinDialogue())
                            {
                                ti6->Unk_A2();
                            }
                            else
                            {
                                if (((IsMustComplete_Class*)((ActorTargetSource*)ti6)->GetProcessTarget())
                                        ->IsMustComplete_00674d40())
                                {
                                    ((::Actor*)ti6)->Actor_EndInterruptPackage(0);
                                }
                                else
                                {
                                    s->StopPackage();
                                    s->StopRunOncePackage();
                                }
                            }
                        }
                        s->SetCurrentTargetReference((TESObjectREFR*)apRef);
                        if (s->GetFurnitureReference() == (TESObjectREFR*)apRef)
                        {
                            ((FurnMarkShell*)s->GetFurnitureMarkerData())->FurnitureMark_SetHeading(0.0f);
                            ((FurnMarkShell*)s->GetFurnitureMarkerData())->Kind_00568ab0(0);
                            ((FurnMarkShell*)s->GetFurnitureMarkerData())->ClearClusters(&ZERO_011f426c);
                            s->SetFurnitureMarkerData(0, 0x7f, ti6->GetCurrentAIProcess()->GetFurnitureMarkerData());
                        }
                        if (linkX != 0 && linkX->GetItem() != 0)
                        {
                            ti6 = 0;
                            if (linkX->GetItem()->IsActor())
                            {
                                ti6 = (Actor*)linkX->GetItem();
                            }
                            linkX = linkX->GetNext();
                        }
                        else
                        {
                            ti6 = 0;
                        }
                    }
                    else
                    {
                        ti6 = 0;
                    }
                }
            }
        }
        cell0 = cell0->GetNext();
    }
}
}  // namespace fnv_NullOutTargetRef

namespace fnv_SendResistArresttoGuards {
struct Mob9715
{
    virtual void m0();
};
struct Obj9715;
struct X9715
{
    bool GetSeenData();
};
struct W9715
{
    X9715* GetParentCell_008d6f30_2();
    int TESObjectREFR_GetWorldSpace();
};
struct Z9715
{
    W9715* Modelloader_GetReferencedThis();
};

struct Obj9715 : Mob9715
{
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual bool IsActorV();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual void v187();
    virtual void v188();
    virtual void v189();
    virtual void v190();
    virtual void v191();
    virtual void v192();
    virtual bool V193();
    X9715* GetParentCell_008d6f30_2();
    int TESObjectREFR_GetWorldSpace();
    bool Actor_IsInCombat();
    float TESObjectREFR_GetDistanceFromReference(void*, int, int);
    ::BaseProcess* BSShaderNoLightingProperty_GetBaseTexture();
    Z9715* TESObjectREFR_GetTeleport();
};
struct Node9715
{
    Obj9715** GetItem_Class_006815c0();
    Node9715* BSstrcat_00726070();
};
extern Setting iCrimeAlarmRecDistance;
extern Obj9715* g_thePlayer_011dea3c_2;
extern float g_fPrjMaxDistance_01016970;
struct RetCls
{
    RetCls();
    int m_00;
    int m_04;
    void AddHead_005ae3d0(Mob9715* const&);
};
struct Cont9715
{
    unsigned int ProcessArray_GetProcessLevelTail(int);
    Obj9715* ProcessArray_GetItem(unsigned int);
};
struct Cls9715
{
    int m_00;
    Cont9715 m_04;
    RetCls* CollectCombatTargets(Obj9715*, Node9715*);
};
// @fnv 0x009715c0
// src: XBOX_DEBUG_PDB 0x009715c0
// pdb: ProcessLists::SendResistArresttoGuards | ProcessLists.obj | debug, object-file gap fill, medium
// pdb params: apActor, apDoorList
// pdb locals: apCriminal, pMob, preflist, iamount, pcrimworld, pcrimcell, i, fdistance, pactor, ptemp, pactorcell, pactorworld, pitem, pref, pDoorRef, pTel
RetCls* Cls9715::CollectCombatTargets(Obj9715* arg1, Node9715* apNodeList)
{
    RetCls* acc = new RetCls();
    Obj9715* q = arg1;
    X9715* e2 = q->GetParentCell_008d6f30_2();
    int num = q->TESObjectREFR_GetWorldSpace();
    if (!q)
        return acc;
    int cnt = g_thePlayer_011dea3c_2->BSShaderNoLightingProperty_GetBaseTexture()->GetProcessIndex();
    g_thePlayer_011dea3c_2->BSShaderNoLightingProperty_GetBaseTexture()->SetProcessIndex((cnt - 1) * -1);
    Obj9715* sel = 0;
    unsigned int z = 0;
    for (; z < m_04.ProcessArray_GetProcessLevelTail(3); z++)
    {
        sel = m_04.ProcessArray_GetItem(z);
        if (sel)
        {
            Obj9715* ptr = 0;
            if (sel && sel->IsActorV())
                ptr = sel;
            float val = 3.402823466e38f;
            Node9715* index = 0;
            while (ptr)
            {
                X9715* cId = ptr->GetParentCell_008d6f30_2();
                int cSec = ptr->TESObjectREFR_GetWorldSpace();
                if (!ptr->Actor_IsInCombat() && ptr->V193())
                {
                    if ((cId && cId->GetSeenData() && cId == e2) ||
                        (num == cSec && ((cId && !cId->GetSeenData()) || (e2 && !e2->GetSeenData()))))
                    {
                        val = ptr->TESObjectREFR_GetDistanceFromReference(q, 0, 0);
                        if (val <= *iCrimeAlarmRecDistance.Setting_Int())
                        {
                            ptr->BSShaderNoLightingProperty_GetBaseTexture()->ShouldAttackTarget(reinterpret_cast<Actor*>(ptr), reinterpret_cast<Actor*>(q), false, false, 0, false, false, false, false,
                                                              false, false, true, 0);
                            acc->AddHead_005ae3d0(ptr);
                        }
                    }
                    else
                    {
                        Node9715* node = apNodeList;
                        while (node && *node->GetItem_Class_006815c0())
                        {
                            Obj9715* nodeVal = *node->GetItem_Class_006815c0();
                            if (nodeVal)
                            {
                                Z9715* obj48 = nodeVal->TESObjectREFR_GetTeleport();
                                W9715* obj4c = 0;
                                if (obj48)
                                {
                                    obj4c = obj48->Modelloader_GetReferencedThis();
                                    if (obj4c->GetParentCell_008d6f30_2() == cId ||
                                        (obj4c->GetParentCell_008d6f30_2() == 0 && obj4c->TESObjectREFR_GetWorldSpace() == ptr->TESObjectREFR_GetWorldSpace()))
                                    {
                                        val = ptr->TESObjectREFR_GetDistanceFromReference(obj4c, 0, 0);
                                        if (val <= *iCrimeAlarmRecDistance.Setting_Int())
                                        {
                                            ptr->BSShaderNoLightingProperty_GetBaseTexture()->ShouldAttackTarget(reinterpret_cast<Actor*>(ptr), reinterpret_cast<Actor*>(q), false, false, 0, false, false,
                                                                              false, false, false, false, true, 0);
                                            acc->AddHead_005ae3d0(ptr);
                                            break;
                                        }
                                    }
                                }
                            }
                            node = node->BSstrcat_00726070();
                        }
                    }
                }
                if (index && *index->GetItem_Class_006815c0())
                {
                    ptr = 0;
                    if ((*index->GetItem_Class_006815c0())->IsActorV())
                        ptr = *index->GetItem_Class_006815c0();
                    index = index->BSstrcat_00726070();
                }
                else
                {
                    ptr = 0;
                }
            }
        }
    }
    return acc;
}
}  // namespace fnv_SendResistArresttoGuards

class Actor_ext : public Actor
{
  public:
    TESPackage* GetCurrentPackage();
};

// 009ec810 and 009ec850 are AlarmPackage methods in alarmpackage.cpp; only their missing declarations are local.
class AlarmSpeakerMethods : public AlarmPackage
{
  public:
    bool IsSpeakerTarget(TESObjectREFR* apTarget);
    void AddSpeaker(TESObjectREFR* apTarget, Actor* apActor);
};

class ActorRefArrayStub
{
  public:
    unsigned int GetCountOfType(int aiType);
    Actor* GetActorAt(unsigned int auiIndex);
};

class ActorQueryOwner
{
  public:
    int unk00;
    ActorRefArrayStub kActors;

    BSSimpleList<Actor*>* FindDialogueSpeakers(TESObjectREFR* apTarget, bool abAssign);
};

// Scans actors for a dialogue package whose speaker target matches apTarget; optionally adds them as speakers or collects them into a list.
// @fnv 0x009719e0
// src: XBOX_DEBUG_PDB 0x009719e0
// pdb: ProcessLists::GetActorsProcessCrimeAlarm | ProcessLists.obj | debug, object-file gap fill, medium
// pdb params: apCrime, bdelete
// pdb locals: pMob, preflist, i, pactor, palarm, pbasepack
BSSimpleList<Actor*>* ActorQueryOwner::FindDialogueSpeakers(TESObjectREFR* apTarget, bool abAssign)
{
    BSSimpleList<Actor*>* pList = 0;
    Actor* pRef = 0;
    for (unsigned int i = 0; i < kActors.GetCountOfType(3); i++)
    {
        pRef = kActors.GetActorAt(i);
        if (pRef)
        {
            Actor_ext* pActor = 0;
            if (pRef->IsActor())
                pActor = (Actor_ext*)pRef;
            if (pActor)
            {
                AlarmSpeakerMethods* pDialoguePackage = 0;
                TESPackage* pCurrentPackage = pActor->GetCurrentPackage();
                if (pCurrentPackage && pCurrentPackage->GetPackType() == 0x15)
                    pDialoguePackage = (AlarmSpeakerMethods*)pCurrentPackage;
                if (pDialoguePackage && pDialoguePackage->IsSpeakerTarget(apTarget))
                {
                    if (!pList)
                        pList = new BSSimpleList<Actor*>;
                    if (abAssign)
                        pDialoguePackage->AddSpeaker(apTarget, pActor);
                    else
                        pList->AddHead(pActor);
                }
            }
        }
    }
    if (abAssign)
    {
        delete pList;
        pList = 0;
    }
    return pList;
}

struct ProcessLists_member
{
    BSSimpleList<Actor*>* GetActorList();
};

struct IsEnemyFactionofOtherCrime_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int m_uiReferenceCount;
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
    BSSimpleList<ProcessLists_member*>* pList50;
    BSSimpleList<ProcessLists_member*>* pList54;
    bool IsActorInOtherList(Actor* pActor, ProcessLists_member* apBoundObject);
};

// @fnv 0x009722e0
// src: XBOX_DEBUG_PDB 0x009722e0
// pdb: ProcessLists::IsEnemyFactionofOtherCrime | ProcessLists.obj | debug, object-file gap fill, medium
// pdb params: apFaction, apCrime
// pdb locals: plist, bflag, pcrime
bool IsEnemyFactionofOtherCrime_Class::IsActorInOtherList(Actor* pActor, ProcessLists_member* pExcludeMember)
{
    BSSimpleList<ProcessLists_member*>* pIter = pList50;
    bool bFound = false;
    while (pIter && !pIter->IsEmpty() && !bFound)
    {
        ProcessLists_member* pMember = pIter->GetItem();
        if (pMember != pExcludeMember && pMember->GetActorList() && pMember->GetActorList()->IsInList(pActor))
            bFound = true;
        pIter = pIter->GetNext();
    }
    if (!bFound)
    {
        BSSimpleList<ProcessLists_member*>* pIter2 = pList54;
        bool bFound2 = false;
        while (pIter2 && !pIter2->IsEmpty() && !bFound2)
        {
            ProcessLists_member* pMember2 = pIter2->GetItem();
            if (pMember2 != pExcludeMember && pMember2->GetActorList() && pMember2->GetActorList()->IsInList(pActor))
                bFound2 = true;
            pIter2 = pIter2->GetNext();
        }
    }
    return bFound;
}

namespace fnv_RemoveCrimeById {
struct TESFaction_Actor
{
    void SetPCAnEnemy(int a);
};
struct RemoveCrimeById_ActorNode
{
    bool IsEmpty_Class_008256d0();
    TESFaction_Actor** GetItem_Class_006815c0();
    RemoveCrimeById_ActorNode* BSstrcat_00726070();
};
struct RemoveCrimeById_Crime
{
    unsigned int GetFormID_0084e3a0_2();
    RemoveCrimeById_ActorNode* GetField38();
};
struct RemoveCrimeById_Node
{
    RemoveCrimeById_Crime** GetItem_Class_006815c0();
    RemoveCrimeById_Node* BSstrcat_00726070();
};
struct BSSimpleList_VATS_COMMAND_List
{
    void RemoveMatchingItem(RemoveCrimeById_Crime* const& crime);
};
struct RemoveCrimeById_Lists
{
    bool IsActorInOtherList(TESFaction_Actor* actor, RemoveCrimeById_Crime* crime);
};
extern RemoveCrimeById_Lists g_processLists_011e0e80_2;

struct RemoveCrimeById_Owner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int m_uiReferenceCount;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    BSSimpleList_VATS_COMMAND_List* crimeLists[5];
    void RemoveCrimeById(unsigned int id);
};

// @fnv 0x00972aa0
void RemoveCrimeById_Owner::RemoveCrimeById(unsigned int uiCrimeId)
{
    BSSimpleList_VATS_COMMAND_List* list = 0;
    RemoveCrimeById_Node* node = 0;
    for (int i = 0; i < 5; i++)
    {
        list = crimeLists[i];
        node = (RemoveCrimeById_Node*)list;
        while (node && *node->GetItem_Class_006815c0())
        {
            RemoveCrimeById_Crime* crime = *node->GetItem_Class_006815c0();
            if (crime->GetFormID_0084e3a0_2() == uiCrimeId)
            {
                RemoveCrimeById_ActorNode* actors = crime->GetField38();
                while (actors && !actors->IsEmpty_Class_008256d0())
                {
                    TESFaction_Actor* actor = *actors->GetItem_Class_006815c0();
                    if (!g_processLists_011e0e80_2.IsActorInOtherList(actor, crime))
                        actor->SetPCAnEnemy(0);
                    actors = actors->BSstrcat_00726070();
                }
                list->RemoveMatchingItem(crime);
                node = (RemoveCrimeById_Node*)list;
            }
            else
            {
                node = node->BSstrcat_00726070();
            }
        }
    }
}
}  // namespace fnv_RemoveCrimeById

struct TempEffectCellAccess : public BSTempEffect
{
    TESObjectCELL* GetParentCell();
    void SetParentCell(TESObjectCELL* apCell);
};

struct ProcessListsCellAccess : public ProcessLists
{
    void ProcessLists_RemoveTempEffectsForCell(TESObjectCELL* apCell);
};

// Drops every temp effect / magic effect that belongs to apCell.
// Removes temp effects whose parent cell matches apCell from both lists, clears their parent cell and adds them to the garbage collector.
// @fnv 0x009740a0
// src: XBOX_RETAIL_PDB 0x009740a0
// pdb: ProcessLists::RemoveTempEffectsForCell | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apCell
// pdb locals: plastlist, pelist, peffect
void ProcessListsCellAccess::ProcessLists_RemoveTempEffectsForCell(TESObjectCELL* apCell)
{
    if (!m_kTemporaryEffectList.IsEmpty())
    {
        BSSimpleList<NiPointer<BSTempEffect> >* pIter6 = &m_kTemporaryEffectList;
        BSSimpleList<NiPointer<BSTempEffect> >* pPrev = 0;
        while (pIter6 && !pIter6->IsEmpty())
        {
            TempEffectCellAccess* pEffect = static_cast<TempEffectCellAccess*>((BSTempEffect*)pIter6->GetItem());
            if (pEffect->GetParentCell() == apCell)
            {
                pEffect->SetParentCell(0);
                GarbageCollector::Add(pEffect);
                if (pPrev)
                {
                    pPrev->Remove(pEffect);
                    pIter6 = pPrev->GetNext();
                }
                else
                {
                    pIter6->RemoveHead();
                }
            }
            else
            {
                pPrev = pIter6;
                pIter6 = pIter6->GetNext();
            }
        }
    }
    if (!m_kTemporaryEffectList2.IsEmpty())
    {
        BSSimpleList<NiPointer<BSTempEffect> >* pMIter = &m_kTemporaryEffectList2;
        BSSimpleList<NiPointer<BSTempEffect> >* aPMPrev = 0;
        while (pMIter && !pMIter->IsEmpty())
        {
            TempEffectCellAccess* pMEffect = static_cast<TempEffectCellAccess*>((BSTempEffect*)pMIter->GetItem());
            if (pMEffect->GetParentCell() == apCell)
            {
                pMEffect->SetParentCell(0);
                GarbageCollector::Add(pMEffect);
                if (aPMPrev)
                {
                    aPMPrev->Remove(pMEffect);
                    pMIter = aPMPrev->GetNext();
                }
                else
                {
                    pMIter->RemoveHead();
                }
            }
            else
            {
                aPMPrev = pMIter;
                pMIter = pMIter->GetNext();
            }
        }
    }
}

extern Setting bTaskletTempEffectsUpdate;
struct EffectListCount
{
    unsigned int CountReferencedNodes();
};
struct EffectUpdate
{
    BSTempEffect* effect;
    float delta;
    unsigned char global;
    unsigned char finished;
};
struct BSSimpleArray_NiPoint3_1024
{
    void* vtable;
    EffectUpdate* buffer;
    unsigned int size;
    unsigned int capacity;
    void* allocator;
    BSSimpleArray_NiPoint3_1024();
    ~BSSimpleArray_NiPoint3_1024();
    unsigned int BSSimpleArray_NiPoint3_1024_AddUninitialized();
    EffectUpdate& GetAt_006a1440(unsigned int);
    unsigned int GetSize();
    EffectUpdate& BSSimpleArray_NiPoint3_1024_GetAt(int);
};
struct EffectParallelTask
{
    void* function;
    void* data;
    unsigned int size;
    unsigned int index;
    EffectParallelTask(void(__cdecl*)(BSSimpleArray<ParentSpaceNode, 1024>*, int), void*, unsigned int);
};
struct EffectProcessLists : ProcessLists
{
    void UpdateTempEffects(float);
    void ProcessLists_UpdateTempEffectsParallel(float);
};
// @fnv 0x009746c0
// src: XBOX_RETAIL_PDB 0x009746c0
// pdb: ProcessLists::UpdateTempEffectsParallel | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: afDeltaTime
// pdb locals: imaxItems, plist, effectArray, peffect, iindex, effectArrayTask, i, effectTaskData
void EffectProcessLists::ProcessLists_UpdateTempEffectsParallel(float afDeltaTime)
{
    if (!*bTaskletTempEffectsUpdate.Bool())
    {
        UpdateTempEffects(afDeltaTime);
        return;
    }
    unsigned int count = ((EffectListCount*)&m_kTemporaryEffectList)->CountReferencedNodes() +
                         ((EffectListCount*)&m_kTemporaryEffectList2)->CountReferencedNodes();
    if (count)
    {
        BSSimpleArray_NiPoint3_1024 updateBuffer;
        BSSimpleList<NiPointer<BSTempEffect> >* node = &m_kTemporaryEffectList;
        while (node)
        {
            BSTempEffect* effect = node->GetItem();
            if (effect)
            {
                unsigned int slot = updateBuffer.BSSimpleArray_NiPoint3_1024_AddUninitialized();
                updateBuffer.GetAt_006a1440(slot).effect = effect;
                updateBuffer.GetAt_006a1440(slot).delta = afDeltaTime;
                updateBuffer.GetAt_006a1440(slot).global = 1;
                updateBuffer.GetAt_006a1440(slot).finished = 0;
            }
            node = node->GetNext();
        }
        node = &m_kTemporaryEffectList2;
        while (node)
        {
            BSTempEffect* effect = node->GetItem();
            if (effect)
            {
                unsigned int slot = updateBuffer.BSSimpleArray_NiPoint3_1024_AddUninitialized();
                updateBuffer.GetAt_006a1440(slot).effect = effect;
                updateBuffer.GetAt_006a1440(slot).delta = afDeltaTime;
                updateBuffer.GetAt_006a1440(slot).global = 0;
                updateBuffer.GetAt_006a1440(slot).finished = 0;
            }
            node = node->GetNext();
        }
        if (updateBuffer.GetSize())
        {
            EffectParallelTask parallelTask(MarkNodeIfCheckFails, &updateBuffer, updateBuffer.GetSize());
            g_pTaskQueueParallelManager->BSParallelTaskManager_RunTask_1(&parallelTask);
            for (unsigned int i = 0; i < updateBuffer.GetSize(); i++)
            {
                EffectUpdate& update = updateBuffer.BSSimpleArray_NiPoint3_1024_GetAt(i);
                if (update.finished)
                {
                    GarbageCollector::Add(update.effect);
                    if (update.global)
                    {
                        NiPointer<BSTempEffect> effectToRemove(update.effect);
                        m_kTemporaryEffectList.Remove(effectToRemove);
                    }
                    else
                    {
                        NiPointer<BSTempEffect> effectToRemove(update.effect);
                        m_kTemporaryEffectList2.Remove(effectToRemove);
                    }
                }
            }
        }
    }
}

class ProjectileExt : public Projectile
{
  public:
    ::BGSProjectile* GetProjectileBase() const;
    void Detonate();
};

struct ProcessListsShell : public ProcessLists
{
    void ProcessLists_KillAllProjectiles();
};

// @fnv 0x00975160
// src: XBOX_RETAIL_PDB 0x00975160
// pdb: ProcessLists::KillAllProjectiles | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: pmob, i, pmagicprojectile, parrow, pprojectile
void ProcessListsShell::ProcessLists_KillAllProjectiles()
{
    MobileObject* pObject = 0;
    for (unsigned int i = 0; i < m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_HIGH); i++)
    {
        pObject = m_kMobileObjectProcessList.GetItem(i);
        MagicProjectile* pMagic = dynamic_cast<MagicProjectile*>(pObject);
        if (pMagic)
        {
            pMagic->MarkForDeletion(true);
        }
        else
        {
            ArrowProjectile* pArrow = dynamic_cast<ArrowProjectile*>(pObject);
            if (pArrow)
            {
                pArrow->MarkForDeletion(true);
            }
            else
            {
                ProjectileExt* pProjectile = static_cast<ProjectileExt*>(dynamic_cast<Projectile*>(pObject));
                if (pProjectile)
                {
                    if (!pProjectile->GetProjectileBase() ||
                        (!pProjectile->GetProjectileBase()->GetHasExplosionAltTrigger() &&
                         !pProjectile->GetProjectileBase()->GetHasExplosionDetonates()))
                    {
                        pProjectile->Detonate();
                    }
                }
            }
        }
    }
    for (unsigned int j = m_kMobileObjectProcessList.GetHead(PROCESS_TYPE_PROCESS_TYPE_MIDDLE_HIGH);
         j < m_kMobileObjectProcessList.GetTail(PROCESS_TYPE_PROCESS_TYPE_MIDDLE_HIGH); j++)
    {
        pObject = m_kMobileObjectProcessList.GetItem(j);
        ArrowProjectile* pArrow2 = dynamic_cast<ArrowProjectile*>(pObject);
        if (pArrow2)
        {
            pArrow2->MarkForDeletion(true);
        }
    }
}

struct Crime_View
{
    ~Crime_View();
    TESForm* GetFormID_0084e3a0_2();
    TESForm* GetFlags_0044ddc0_2();
    void Crime_RemoveActorKnowList(Actor*);
};
struct CrimeListView
{
    bool IsEmpty_Class_008256d0();
    Crime_View** GetItem_Class_006815c0();
    CrimeListView* BSstrcat_00726070();
    void RemoveMatchingItem(Crime_View* const&);
    void RemoveHead();
};
struct CrimeProcess : ProcessLists
{
    void ProcessLists_NullOutActorInCrimeList(TESForm*);
};
// @fnv 0x00975320
// src: XBOX_RETAIL_PDB 0x00975320
// pdb: ProcessLists::NullOutActorInCrimeList | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: i, plist, plastlist, badvanced, pcrime, pactor
void CrimeProcess::ProcessLists_NullOutActorInCrimeList(TESForm* apRef)
{
    for (int i = 0; i < 5; ++i)
    {
        CrimeListView* current = reinterpret_cast<CrimeListView*>(m_pkCrimeLists[i]);
        CrimeListView* previous = 0;
        while (current && !current->IsEmpty_Class_008256d0())
        {
            Crime_View* removed = *current->GetItem_Class_006815c0();
            bool crime = false;
            if (removed->GetFormID_0084e3a0_2() == apRef || removed->GetFlags_0044ddc0_2() == apRef)
            {
                if (previous)
                {
                    previous->RemoveMatchingItem(removed);
                    current = previous->BSstrcat_00726070();
                }
                else
                    current->RemoveHead();
                delete removed;
                crime = true;
            }
            else if (apRef->IsActor())
            {
                Actor* actor = static_cast<Actor*>(apRef);
                removed->Crime_RemoveActorKnowList(actor);
            }
            if (!crime)
            {
                previous = current;
                current = current->BSstrcat_00726070();
            }
        }
    }
}

struct SaveProcessLists : ProcessLists
{
    unsigned int ProcessLists_GetSaveSize();
};
// @fnv 0x009755b0
// src: XBOX_RETAIL_PDB 0x009755b0
// pdb: ProcessLists::GetSaveSize | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: isize, i, plist, pcrime
unsigned int SaveProcessLists::ProcessLists_GetSaveSize()
{
    BSSimpleList<NiPointer<BSTempEffect> >* list;
    unsigned int size = 0;
    size += 2;
    list = &m_kTemporaryEffectList;
    while (list && !list->IsEmpty())
    {
        BSTempEffect* effect = list->GetItem();
        if (effect->IsSaveable())
        {
            size += 1;
            size += (unsigned short)effect->GetSaveSize();
        }
        list = list->GetNext();
    }
    list = &m_kTemporaryEffectList2;
    while (list && !list->IsEmpty())
    {
        BSTempEffect* effect = list->GetItem();
        if (effect->IsSaveable())
        {
            size += 1;
            size += (unsigned short)effect->GetSaveSize();
        }
        list = list->GetNext();
    }
    return size;
}

extern bool _s_bAllowDetach;

extern TES* g_TES;

// pdb: class ModelLoader, size 0x30 (here 0x1), 12 members
class ModelLoader
{
  public:
    bool ModelLoader_IsReferenceQueued(Actor* pActor);
};
extern ModelLoader* g_modelLoader;

struct TESObjectCELLSub : public TESObjectCELL
{
    void AddReference(TESObjectREFR* apRef, bool abOnTop);
};

struct ProcessListsSub : public ProcessLists
{
    void ProcessLists_PlaceActorsinBedsOrChairs();
    void ProcessLists_Update3DAfterResting();
};

// @fnv 0x00975d10
// src: XBOX_RETAIL_PDB 0x00975d10
// pdb: ProcessLists::Update3DAfterResting | ProcessLists.obj | retail, call graph, high
// pdb locals: pMob, i, pactor
void ProcessListsSub::ProcessLists_Update3DAfterResting()
{
    if (_s_bAllowDetach)
    {
        return;
    }

    MobileObject* pObj = NULL;
    for (unsigned int i = 0; i < m_kMobileObjectProcessList.GetSize(); i++)
    {
        pObj = m_kMobileObjectProcessList.GetItem(i);
        Actor* pActor = NULL;
        if (pObj && pObj->IsActor())
        {
            pActor = (Actor*)pObj;
        }

        if (pActor)
        {
            if (pActor->GetNiNode() &&
                (!pActor->GetParentCell() || !g_TES->IsCellLoaded(pActor->GetParentCell(), false)))
            {
                pActor->Set3D(NULL, false);
            }
            else if (!pActor->GetNiNode() && !g_modelLoader->ModelLoader_IsReferenceQueued(pActor) && !pActor->GetDisabled() &&
                     !pActor->GetDeleted())
            {
                if (pActor->GetParentCell() && g_TES->IsCellLoaded(pActor->GetParentCell(), true))
                {
                    ((TESObjectCELLSub*)pActor->GetParentCell())->AddReference(pActor, false);
                    i = 0;
                }
            }
        }
    }

    g_TES->ProcessItemNodes();
    ProcessLists_PlaceActorsinBedsOrChairs();
}

int __cdecl BSstricmp(const char*, const char*);
struct FlushNonPersistentActors_Lists
{
    int unk00;
    ::MobileObjectProcessArray processes;
    void ProcessLists_FlushNonPersistentActors(int aiSeverity);
};
// @fnv 0x00976030
// src: XBOX_RETAIL_PDB 0x00976030
// pdb: ProcessLists::FlushNonPersistentActors | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: aiSeverity
// pdb locals: pMob, pNearList, pcreature, pFarList, pactor, i, bNearlist, pRemoveList, ptemplist
void FlushNonPersistentActors_Lists::ProcessLists_FlushNonPersistentActors(int aiSeverity)
{
    BSSimpleList<Actor*>* i = new BSSimpleList<Actor*>;  // Nearby actors.
    BSSimpleList<Actor*>* h = new BSSimpleList<Actor*>;  // Distant actors.
    Actor* p = 0;                                  // Current actor.
    Actor* a = 0;                                  // Nearby actor with a potentially matching name.
    MobileObject* s = 0;
    for (unsigned int f = 0; f < processes.ProcessArray_GetProcessLevelTail(0); f++)
    {
        s = processes.ProcessArray_GetItem(f);
        p = 0;
        if (s && s->IsActor())
            p = (Actor*)s;
        if (p && !((ProcessListsActorMethods*)p)->TESObjectREFR_GetPersistFlagValue())
        {
            if (aiSeverity != 2)
            {
                // Pass pointer values to the const-reference list overloads, as the original base conversions did.
                if (((::TESObjectREFR*)p)->TESObjectREFR_GetDistanceFromReference(static_cast<TESObjectREFR*>(g_thePlayer_011dea3c_2), 0, 0) > 3000.0)
                    h->AddHead(static_cast<Actor*>(p + 0));
                else
                    i->AddHead(static_cast<Actor*>(p + 0));
            }
            else
            {
                resetLock_011f11a0.Lock(0);
                delete p;
                resetLock_011f11a0.BSSpinLock_Unlock();
                f = 0;
            }
        }
    }
    if (aiSeverity == 1)
    {
        BSSimpleList<Actor*>* q = 0;  // Iterator over nearby actors.
        BSSimpleList<Actor*>* b = 0;  // Selected list.
        bool ba = false;              // Selected the nearby list.
        if (h->IsEmpty())
        {
            b = i;
            ba = true;
        }
        else
            b = h;
        while (b && b->GetItem())
        {
            p = (Actor*)b->GetItem();
            if (p->IsCreature() && !ba)
            {
                q = i;
                while (q && q->GetItem())
                {
                    a = (Actor*)q->GetItem();
                    if (!BSstricmp(a->GetModelFilePath(), p->GetModelFilePath()))
                    {
                        i->Remove(static_cast<Actor*>(a + 0));
                        q->Remove(static_cast<Actor*>(a + 0));
                        q = i;
                        resetLock_011f11a0.Lock(0);
                        delete a;
                        resetLock_011f11a0.BSSpinLock_Unlock();
                    }
                    else
                        q = q->GetNext();
                }
            }
            b->RemoveHead();
            resetLock_011f11a0.Lock(0);
            delete p;
            resetLock_011f11a0.BSSpinLock_Unlock();
        }
    }
    else if (aiSeverity == 0)
    {
        while (h && h->GetItem())
        {
            p = (Actor*)h->GetItem();
            h->RemoveHead();
            resetLock_011f11a0.Lock(0);
            delete p;
            resetLock_011f11a0.BSSpinLock_Unlock();
        }
    }
    h->RemoveAll();
    delete h;
    i->RemoveAll();
}

extern Setting fHostileActorExteriorDistance;
extern Setting fHostileActorInteriorDistance;
struct DetectionActor : public MobileObject
{
    virtual void Unk_C1();
    virtual void Unk_C2();
    virtual void Unk_C3();
    virtual void Unk_C4();
    virtual void Unk_C5();
    virtual void Unk_C6();
    virtual void Unk_C7();
    virtual void Unk_C8();
    virtual void Unk_C9();
    virtual void Unk_CA();
    virtual void Unk_CB();
    virtual void Unk_CC();
    virtual void Unk_CD();
    virtual void Unk_CE();
    virtual void Unk_CF();
    virtual void Unk_D0();
    virtual int FUN_D1(PlayerCharacter*, bool);
    bool GetDisabled_00440da0_2();
    BaseProcess* BSShaderNoLightingProperty_GetBaseTexture();
    bool Actor_IsInCombatWithActor(PlayerCharacter*);
    bool IsHostileTo(PlayerCharacter*, bool, unsigned int*, bool);
};
struct DetectionProcessArray
{
    unsigned int ProcessArray_GetProcessLevelTail(int);
};
struct DetectionList : public ProcessLists
{
    bool ProcessLists_AreHostilActorsNear(bool abInterior);
};
// @fnv 0x009764a0
// src: XBOX_RETAIL_PDB 0x009764a0
// pdb: ProcessLists::AreHostilActorsNear | ProcessLists.obj | retail, call graph, high
// pdb params: abInterior
// pdb locals: pMob, bflag, fdist, fdistance, i, pactor, aidisp, ereaction
bool DetectionList::ProcessLists_AreHostilActorsNear(bool abInterior)
{
    float threshold3 = *fHostileActorExteriorDistance.Float_00403e20();
    bool found7 = false;
    if (abInterior)
    {
        threshold3 = *fHostileActorInteriorDistance.Float_00403e20();
    }
    float distance8 = 0.0f;
    DetectionActor* actor = 0;
    unsigned int index2 = 0;
    for (; !found7 && index2 < reinterpret_cast<DetectionProcessArray*>(&m_kMobileObjectProcessList)->ProcessArray_GetProcessLevelTail(0);
         ++index2)
    {
        actor = reinterpret_cast<DetectionActor*>(m_kMobileObjectProcessList.GetItem(index2));
        DetectionActor* current = 0;
        if (actor && actor->IsActor())
        {
            current = actor;
        }
        if (current && current != reinterpret_cast<DetectionActor*>(pPlayer) && !current->HasHealth(false) &&
            !current->GetDisabled_00440da0_2())
        {
            if (current->BSShaderNoLightingProperty_GetBaseTexture() && current->BSShaderNoLightingProperty_GetBaseTexture()->GetCurrentTalkTarget())
            {
                current = reinterpret_cast<DetectionActor*>(current->BSShaderNoLightingProperty_GetBaseTexture()->GetCurrentTalkTarget());
            }
            distance8 = reinterpret_cast<ProcessListsPlayerDialogueAccess*>(pPlayer)->GetDistanceToReference(current, false, false);
            if (distance8 <= threshold3)
            {
                int result = current->FUN_D1(pPlayer, false);
                unsigned int state2 = 0;
                if (current->Actor_IsInCombatWithActor(pPlayer))
                {
                    found7 = true;
                }
                else if (current->IsHostileTo(pPlayer, false, &state2, false))
                {
                    found7 = true;
                }
            }
        }
    }
    return found7;
}

// Remove (and delete) every list entry whose level equals the given level.

class F8660Entry
{
  public:
    ~F8660Entry();
    unsigned int GetLevel();
};

class F8660Node
{
  public:
    bool IsEmpty();
    F8660Entry** GetItem();
    F8660Node* GetNext();
};

class F8660List : public F8660Node
{
  public:
    void Remove(F8660Entry*& rpkEntry);
};

class F8660Owner
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int m_uiReferenceCount;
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
    int m_uiValueAt50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    F8660List m_kEntries;

    void ProcessLists_RemoveReferenceMuzzleFlash(unsigned int apParentRef);
};

// Walks m_kEntries and removes and deletes every entry whose GetLevel() equals the given level.
// @fnv 0x00978660
// src: XBOX_RETAIL_PDB 0x00978660
// pdb: ProcessLists::RemoveReferenceMuzzleFlash | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apParentRef
// pdb locals: plist, bfirst, pflash, bremove
void F8660Owner::ProcessLists_RemoveReferenceMuzzleFlash(unsigned int apParentRef)
{
    if (!m_kEntries.IsEmpty())
    {
        F8660Node* pkNode = &m_kEntries;
        bool bAtHead = true;
        while (pkNode)
        {
            F8660Entry* pkEntry = *pkNode->GetItem();
            if (!bAtHead)
                pkNode = pkNode->GetNext();

            bool bRemoved = false;
            if (pkEntry && pkEntry->GetLevel() == apParentRef)
            {
                m_kEntries.Remove(pkEntry);
                delete pkEntry;
                bRemoved = true;
            }

            if (!bRemoved && bAtHead)
            {
                pkNode = pkNode->GetNext();
                bAtHead = false;
            }
        }
    }
}

struct MuzzleOwnerRef
{
    void* GetFlashSource();
    int GetFlashStamp();
};
struct MuzzleProjectileRef
{
    void SetMuzzleFlashSpawned(bool);
};

struct SpawnReferenceMuzzleFlash_Class : public ProcessLists
{
    void ProcessLists_SpawnReferenceMuzzleFlash(MuzzleOwnerRef* apProjectile, MuzzleProjectileRef* apParentRef);
};

// Finds an existing muzzle flash matching the parent's source and stamp and the projectile, creates and registers one if none exists, then activates it.
// @fnv 0x00978740
// src: XBOX_RETAIL_PDB 0x00978740
// pdb: ProcessLists::SpawnReferenceMuzzleFlash | ProcessLists.obj | retail, object-file run extension, high
// pdb params: apProjectile, apParentRef
// pdb locals: plist, pcurrentFlash, pflash
void SpawnReferenceMuzzleFlash_Class::ProcessLists_SpawnReferenceMuzzleFlash(MuzzleOwnerRef* apProjectile, MuzzleProjectileRef* apParentRef)
{
    if (apParentRef && apProjectile)
    {
        MuzzleFlash* pFlash = 0;
        BSSimpleList<MuzzleFlash*>* pIter = &m_kMuzzleFlashList;
        while (!pFlash && pIter && !pIter->IsEmpty())
        {
            MuzzleFlash* flash = pIter->GetItem();
            if (flash && ((MuzzleFlash*)flash)->GetSource() == apProjectile->GetFlashSource() &&
                ((MuzzleFlash*)flash)->GetStamp() == apProjectile->GetFlashStamp() &&
                ((MuzzleFlash*)flash)->GetProjectileRef() == apParentRef)
            {
                pFlash = flash;
            }
            pIter = pIter->GetNext();
        }
        if (!pFlash)
        {
            pFlash = new MuzzleFlash(apProjectile, apParentRef);
            apParentRef->SetMuzzleFlashSpawned(true);
            m_kMuzzleFlashList.AddHead(pFlash);
        }
        if (pFlash)
        {
            ((MuzzleFlash*)pFlash)->Activate();
        }
    }
}

namespace fnv_UpdateTheCrimeList {
class CrimeFull
{
  public:
    ~CrimeFull();
    bool Crime_ShouldCrimeBeRemoved();
    void Crime_ClearActorKnowList();
};

}  // namespace fnv_UpdateTheCrimeList

// @fnv 0x009723f0
// src: XBOX_RETAIL_PDB 0x009723f0
// pdb: ProcessLists::UpdateTheCrimeList | ProcessLists.obj | retail, call graph (shared callers), high
// pdb locals: pitem, pGlobalCrimeList, i, pcrime
void ProcessLists::UpdateTheCrimeList()
{
    using namespace fnv_UpdateTheCrimeList;
    BSSimpleList<CrimeFull*>* p = 0;
    BSSimpleList<CrimeFull*>* t = 0;
    for (int i = 0; i < 5; i++)
    {
        p = (BSSimpleList<CrimeFull*>*)m_pkCrimeLists[i];
        t = p;
        while (t != 0 && t->GetItem() != 0)
        {
            CrimeFull* x = t->GetItem();
            if (x->Crime_ShouldCrimeBeRemoved())
            {
                x->Crime_ClearActorKnowList();
                p->Remove(x);
                delete x;
                t = p;
            }
            else
            {
                t = t->GetNext();
            }
        }
    }
    m_fCrimeListUpdateTimer = (float)m_iMobileObjectCount + 10.0;
}

namespace fnv_UpdateActorsFromList {
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" char g_thePlayer_011dea3c_2 __asm__("_DAT_011dea3c");
#else
extern "C" char g_thePlayer_011dea3c_2;
#endif
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" char g_calendar_011de7b8_2 __asm__("_DAT_011de7b8");
#else
extern "C" char g_calendar_011de7b8_2;
#endif
struct State96
{
    int GetPackType_Class();
};
struct Actor96;
struct Slots64
{
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14();
    virtual void a15();
    virtual void a16();
    virtual void a17();
    virtual void a18();
    virtual void a19();
    virtual void a20();
    virtual void a21();
    virtual void a22();
    virtual void a23();
    virtual void a24();
    virtual void a25();
    virtual void a26();
    virtual void a27();
    virtual void a28();
    virtual void a29();
    virtual void a30();
    virtual void a31();
    virtual void a32();
    virtual void a33();
    virtual void a34();
    virtual void a35();
    virtual void a36();
    virtual void a37();
    virtual void a38();
    virtual void a39();
    virtual void a40();
    virtual void a41();
    virtual void a42();
    virtual void a43();
    virtual void a44();
    virtual void a45();
    virtual void a46();
    virtual void a47();
    virtual void a48();
    virtual void a49();
    virtual void a50();
    virtual void a51();
    virtual void a52();
    virtual void a53();
    virtual void a54();
    virtual void a55();
    virtual void a56();
    virtual void a57();
    virtual void a58();
    virtual void a59();
    virtual void a60();
    virtual void a61();
    virtual void a62();
    virtual void a63();
};
struct ProcOwner96 : Slots64
{
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void b3();
    virtual void b4();
    virtual void b5();
    virtual void b6();
    virtual void b7();
    virtual void b8();
    virtual void b9();
    virtual Actor96* owner();
};
struct Proc96 : ProcOwner96
{
    virtual void c0();
    virtual void c1();
    virtual void c2();
    virtual void c3();
    virtual void c4();
    virtual void c5();
    virtual void c6();
    virtual void c7();
    virtual void c8();
    virtual void c9();
    virtual void c10();
    virtual void c11();
    virtual void c12();
    virtual void c13();
    virtual void c14();
    virtual void c15();
    virtual void c16();
    virtual void c17();
    virtual void c18();
    virtual void c19();
    virtual void c20();
    virtual void c21();
    virtual void c22();
    virtual void c23();
    virtual void c24();
    virtual void c25();
    virtual void c26();
    virtual void c27();
    virtual void c28();
    virtual void c29();
    virtual void c30();
    virtual void c31();
    virtual void c32();
    virtual void c33();
    virtual void c34();
    virtual void c35();
    virtual void c36();
    virtual void c37();
    virtual void c38();
    virtual void c39();
    virtual void c40();
    virtual void c41();
    virtual void c42();
    virtual void c43();
    virtual void c44();
    virtual void c45();
    virtual void c46();
    virtual void c47();
    virtual void c48();
    virtual void c49();
    virtual void c50();
    virtual void c51();
    virtual void c52();
    virtual void c53();
    virtual void c54();
    virtual void c55();
    virtual void c56();
    virtual void c57();
    virtual void c58();
    virtual void c59();
    virtual void c60();
    virtual void c61();
    virtual void c62();
    virtual void c63();
    virtual State96* state();
    float GetDuration_007df1f0();
};
struct ActorValid96 : Slots64
{
    virtual bool valid();
};
struct Actor96 : ActorValid96
{
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void b3();
    virtual void b4();
    virtual void b5();
    virtual void b6();
    virtual void b7();
    virtual void b8();
    virtual void b9();
    virtual void b10();
    virtual void b11();
    virtual void b12();
    virtual void b13();
    virtual void b14();
    virtual void b15();
    virtual void b16();
    virtual void b17();
    virtual void b18();
    virtual void b19();
    virtual void b20();
    virtual void b21();
    virtual void b22();
    virtual void b23();
    virtual void b24();
    virtual void b25();
    virtual void b26();
    virtual void b27();
    virtual void b28();
    virtual void b29();
    virtual void b30();
    virtual void b31();
    virtual void b32();
    virtual void b33();
    virtual void b34();
    virtual void b35();
    virtual void b36();
    virtual void b37();
    virtual void b38();
    virtual void b39();
    virtual void b40();
    virtual void b41();
    virtual void b42();
    virtual void b43();
    virtual void b44();
    virtual void b45();
    virtual void b46();
    virtual void b47();
    virtual void b48();
    virtual void b49();
    virtual void b50();
    virtual void b51();
    virtual void b52();
    virtual void b53();
    virtual void b54();
    virtual void b55();
    virtual void b56();
    virtual void b57();
    virtual void b58();
    virtual void b59();
    virtual void b60();
    virtual void b61();
    virtual void b62();
    virtual void b63();
    virtual void b64();
    virtual void b65();
    virtual void b66();
    virtual void b67();
    virtual void b68();
    virtual void b69();
    virtual void b70();
    virtual void b71();
    virtual void b72();
    virtual void b73();
    virtual void b74();
    virtual void b75();
    virtual void b76();
    virtual void b77();
    virtual void b78();
    virtual void b79();
    virtual void b80();
    virtual void b81();
    virtual void b82();
    virtual void b83();
    virtual void b84();
    virtual void b85();
    virtual void update(float);
    Proc96* BSShaderNoLightingProperty_GetBaseTexture();
    bool IsDeleted_00440d80_2();
    bool GetDisabled_00440da0_2();
    bool Actor_IsInCombat();
    bool Actor_IsFollowing();
};
struct Clock96
{
    float GetHour();
};
struct BSSimpleList_VATS_COMMAND_View
{
    char data[8];
    BSSimpleList_VATS_COMMAND_View();
    ~BSSimpleList_VATS_COMMAND_View();
    Actor96** GetItem_Class_006815c0();
    BSSimpleList_VATS_COMMAND_View* BSstrcat_00726070();
    void AddHead_005ae3d0(Actor96**);
    void RemoveHead();
    void BSSimpleList_VATS_COMMAND_RemoveAll();
    void* scalar_deleting_dtor_Class(unsigned);
};
struct Owner96
{
    void UpdateActorsFromList(BSSimpleList_VATS_COMMAND_View*);
};
// Collects valid actors from a linked list, then updates each eligible actor with its elapsed time since the last update.
// @fnv 0x0096dcb0
void Owner96::UpdateActorsFromList(BSSimpleList_VATS_COMMAND_View* pInputList)
{
    BSSimpleList_VATS_COMMAND_View* list3 = new BSSimpleList_VATS_COMMAND_View;
    while (pInputList && *pInputList->GetItem_Class_006815c0())
    {
        if ((*pInputList->GetItem_Class_006815c0())->valid())
            list3->AddHead_005ae3d0(pInputList->GetItem_Class_006815c0());
        pInputList = pInputList->BSstrcat_00726070();
    }
    while (list3 && *list3->GetItem_Class_006815c0())
    {
        Actor96* actor2 = *list3->GetItem_Class_006815c0();
        if (actor2 && actor2 != *(Actor96**)&g_thePlayer_011dea3c_2 && actor2->BSShaderNoLightingProperty_GetBaseTexture() && !actor2->IsDeleted_00440d80_2() &&
            !actor2->GetDisabled_00440da0_2() && !actor2->Actor_IsInCombat())
        {
            float last = actor2->BSShaderNoLightingProperty_GetBaseTexture()->GetDuration_007df1f0();
            float now = ((Clock96*)&g_calendar_011de7b8_2)->GetHour();
            float elapsed3 = now - last;
            if (now < last)
                elapsed3 = now + 24.0 - last;
            bool special2 = false;
            if (elapsed3 < 0.05)
                elapsed3 = 0.0f;
            if (actor2->BSShaderNoLightingProperty_GetBaseTexture()->state() && actor2->BSShaderNoLightingProperty_GetBaseTexture()->state()->GetPackType_Class() == 2)
                special2 = true;
            if ((!special2 && !actor2->Actor_IsFollowing()) || actor2->BSShaderNoLightingProperty_GetBaseTexture()->owner() != *(Actor96**)&g_thePlayer_011dea3c_2)
                actor2->update(elapsed3);
        }
        list3->RemoveHead();
    }
    list3->BSSimpleList_VATS_COMMAND_RemoveAll();
    delete list3;
}
}  // namespace fnv_UpdateActorsFromList

struct Input970
{
    Actor* GetFormID_0084e3a0_2();
};
struct List970
{
    int x[2];
    List970();
    unsigned srand_005ae380();
    void AddHead_005ae3d0(Actor**);
    void SortItems(void*);
};
struct Array970
{
    unsigned ProcessArray_GetProcessLevelTail(int);
    Actor* ProcessArray_GetItem(unsigned);
};
extern "C" char DistanceListCompareFn;
struct C970
{
    int unused;
    Array970 array;
    List970* CollectActorsByPackage(Actor*, int, int);
    List970* ProcessLists_SendCrimetoHighList(Input970* apCrime);
};
// @fnv 0x00970f60
// src: XBOX_RETAIL_PDB 0x00970f60
// pdb: ProcessLists::SendCrimetoHighList | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apCrime
// pdb locals: pMob, preflist, iguards, pcriminal, pPersuelist, i, pactor, blinesight
List970* C970::ProcessLists_SendCrimetoHighList(Input970* apCrime)
{
    List970* result9 = 0;
    Actor* actor = apCrime->GetFormID_0084e3a0_2();
    if (actor && (actor->GetDisabled_00440da0_2() || actor->IsDeleted_00440d80_2() || actor->HasHealth(1)))
        return 0;
    int count4 = 0;
    if (actor)
        count4 = actor->GetCurrentAIProcess()->GetProcessIndex();
    if (count4 > 0)
    {
        List970* list = CollectActorsByPackage(actor, 21, 0);
        if (list)
            count4 = list->srand_005ae380();
        else
            count4 = 0;
        actor->GetCurrentAIProcess()->SetCrimeCategory(count4);
    }
    Actor* entry3 = 0;
    for (unsigned index2 = 0; index2 < array.ProcessArray_GetProcessLevelTail(0); ++index2)
    {
        Actor* other5 = 0;
        entry3 = array.ProcessArray_GetItem(index2);
        if (entry3 && entry3->IsActor())
            other5 = entry3;
        bool flag;
        if (other5 && !(unsigned char)other5->Actor_IsUnConscious() && !other5->GetIsParalyzed() && other5 != actor &&
            !other5->HasHealth(0) && !other5->GetDisabled_00440da0_2())
        {
            if (other5->CalculateDetectionLevel(0, actor, &flag, false, 0, false, 0) > 0)
            {
                if (!result9)
                    result9 = new List970;
                result9->AddHead_005ae3d0((Actor**)&(Actor* const&)(other5 + 0));
            }
        }
    }
    if (result9)
        result9->SortItems(&DistanceListCompareFn);
    return result9;
}

struct ZPack
{
    int GetPackType_Class();
    int CombatController_GetTarget();
    bool CombatController_IsActoraCombatTarget(int);
};
struct ZProc
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual int Pack();
};
struct ZAct
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual bool IsActor();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual bool Check();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual void v187();
    virtual void v188();
    virtual void v189();
    virtual void v190();
    virtual void v191();
    virtual void v192();
    virtual bool Check2();
    virtual void v194();
    virtual void v195();
    virtual void v196();
    virtual void v197();
    virtual void v198();
    virtual void v199();
    virtual void v200();
    virtual void v201();
    virtual void v202();
    virtual void v203();
    virtual void v204();
    virtual void v205();
    virtual void v206();
    virtual void v207();
    virtual void v208();
    virtual void v209();
    virtual void v210();
    virtual void v211();
    virtual void v212();
    virtual void v213();
    virtual void v214();
    virtual void v215();
    virtual void v216();
    virtual void v217();
    virtual void v218();
    virtual void v219();
    virtual void v220();
    virtual void v221();
    virtual void v222();
    virtual void v223();
    virtual void v224();
    virtual void v225();
    virtual void v226();
    virtual void v227();
    virtual void v228();
    virtual void v229();
    virtual void v230();
    virtual void v231();
    virtual void v232();
    virtual void v233();
    virtual void v234();
    virtual void v235();
    virtual void v236();
    virtual void v237();
    virtual void v238();
    virtual void v239();
    virtual void v240();
    virtual void v241();
    virtual void v242();
    virtual void v243();
    virtual void v244();
    virtual void v245();
    virtual void v246();
    virtual void v247();
    virtual void v248();
    virtual void v249();
    virtual void v250();
    virtual void v251();
    virtual void v252();
    virtual void v253();
    virtual void v254();
    virtual void v255();
    virtual void v256();
    virtual void v257();
    virtual void v258();
    virtual void v259();
    virtual void v260();
    virtual void v261();
    virtual void v262();
    virtual void v263();
    virtual void v264();
    virtual void v265();
    virtual void v266();
    virtual void v267();
    virtual void v268();
    virtual void Disable(int);
    bool Actor_IsInCombat();
    ZPack* Actor_GetPackageSetAsPcurrent();
    ZPack* MobileObject_GetCurrentPackage();
    ZProc* BSShaderNoLightingProperty_GetBaseTexture();
    bool GetRefPersists_005653d0();
};
struct ZArray
{
    unsigned int ProcessArray_GetProcessLevelTail(int);
    unsigned int ProcessArray_GetProcessLevelHead(int);
    ZAct* ProcessArray_GetItem(unsigned int);
};
struct ZOwner
{
    int unk00;
    ZArray unk04;
    BSSimpleList<Actor*>* CollectActorsByPackage(int, int, bool);
};
// @fnv 0x00971c30
// src: XBOX_RETAIL_PDB 0x00971c30
// pdb: ProcessLists::IsActorTargetingREFinPackage | ProcessLists.obj | retail, call graph (shared callers), high
// pdb params: apActor, apType, bOnlyHigh
// pdb locals: pMob, preflist, bInMiddleLow, i, pactor, pbasepack, ppack
BSSimpleList<Actor*>* ZOwner::CollectActorsByPackage(int apActor, int apType, bool bOnlyHigh)
{
    BSSimpleList<Actor*>* result2 = 0;
    ZAct* obj2 = 0;
    bool special5 = false;
    for (unsigned int index3 = 0; index3 < unk04.ProcessArray_GetProcessLevelTail(3); index3++)
    {
        obj2 = unk04.ProcessArray_GetItem(index3);
        if (obj2 && (!bOnlyHigh || index3 < unk04.ProcessArray_GetProcessLevelTail(0)))
        {
            if (index3 >= unk04.ProcessArray_GetProcessLevelHead(2) && index3 < unk04.ProcessArray_GetProcessLevelTail(2))
                special5 = true;
            else
                special5 = false;
            ZAct* actor = 0;
            if (obj2->IsActor())
                actor = obj2;
            if (actor)
            {
                if (actor->Actor_IsInCombat() && apType == 18)
                {
                    ZPack* package4 = actor->Actor_GetPackageSetAsPcurrent();
                    ZPack* valid = 0;
                    if (package4 && package4->GetPackType_Class() == 18)
                        valid = package4;
                    if (bOnlyHigh && valid)
                    {
                        if (valid->CombatController_GetTarget() == apActor)
                        {
                            if (!result2)
                                result2 = new BSSimpleList<Actor*>;
                            if (special5 && (actor->Check() || !actor->GetRefPersists_005653d0()))
                                actor->Disable(0);
                            else
                            {
                                result2->AddHead((Actor*)actor);
                            }
                        }
                    }
                    else if (valid && valid->CombatController_IsActoraCombatTarget(apActor))
                    {
                        if (!result2)
                            result2 = new BSSimpleList<Actor*>;
                        if (special5 && (actor->Check() || !actor->GetRefPersists_005653d0()))
                            actor->Disable(0);
                        else
                        {
                            result2->AddHead((Actor*)actor);
                        }
                    }
                }
                else
                {
                    ZPack* _current = actor->MobileObject_GetCurrentPackage();
                    if (_current && (actor->Check2() || apType != 21))
                    {
                        if (actor->BSShaderNoLightingProperty_GetBaseTexture()->Pack() == apActor && _current->GetPackType_Class() == apType)
                        {
                            if (!result2)
                                result2 = new BSSimpleList<Actor*>;
                            result2->AddHead((Actor*)actor);
                        }
                    }
                }
            }
        }
    }
    return result2;
}

struct FactionView;
struct ProcessView
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual void v187();
    virtual void v188();
    virtual void v189();
    virtual void v190();
    virtual void v191();
    virtual void v192();
    virtual void v193();
    virtual void v194();
    virtual void v195();
    virtual void v196();
    virtual void v197();
    virtual void v198();
    virtual void v199();
    virtual void v200();
    virtual void v201();
    virtual void v202();
    virtual void v203();
    virtual void v204();
    virtual void v205();
    virtual void v206();
    virtual void v207();
    virtual void v208();
    virtual void v209();
    virtual void v210();
    virtual void v211();
    virtual void v212();
    virtual void v213();
    virtual void v214();
    virtual void v215();
    virtual void v216();
    virtual void v217();
    virtual void v218();
    virtual void v219();
    virtual void v220();
    virtual void v221();
    virtual void v222();
    virtual void v223();
    virtual void v224();
    virtual void v225();
    virtual void v226();
    virtual void v227();
    virtual void v228();
    virtual void v229();
    virtual void v230();
    virtual void v231();
    virtual void v232();
    virtual void v233();
    virtual void v234();
    virtual void v235();
    virtual void v236();
    virtual void v237();
    virtual void v238();
    virtual void v239();
    virtual void v240();
    virtual void v241();
    virtual void v242();
    virtual void v243();
    virtual void v244();
    virtual void v245();
    virtual void v246();
    virtual void v247();
    virtual void v248();
    virtual void v249();
    virtual void v250();
    virtual void v251();
    virtual void v252();
    virtual void v253();
    virtual void v254();
    virtual void v255();
    virtual void v256();
    virtual void v257();
    virtual void v258();
    virtual void v259();
    virtual void v260();
    virtual void v261();
    virtual void v262();
    virtual void v263();
    virtual void v264();
    virtual void v265();
    virtual void v266();
    virtual void v267();
    virtual void v268();
    virtual void v269();
    virtual void v270();
    virtual void v271();
    virtual void v272();
    virtual void v273();
    virtual void v274();
    virtual void v275();
    virtual void v276();
    virtual void v277();
    virtual void v278();
    virtual void v279();
    virtual void v280();
    virtual void v281();
    virtual void v282();
    virtual void v283();
    virtual void v284();
    virtual void v285();
    virtual void v286();
    virtual void v287();
    virtual void v288();
    virtual void v289();
    virtual void v290();
    virtual void v291();
    virtual void v292();
    virtual void v293();
    virtual void v294();
    virtual void v295();
    virtual void v296();
    virtual void v297();
    virtual void v298();
    virtual void v299();
    virtual void v300();
    virtual void v301();
    virtual void v302();
    virtual void v303();
    virtual void v304();
    virtual void v305();
    virtual void v306();
    virtual void v307();
    virtual void v308();
    virtual void v309();
    virtual void v310();
    virtual void v311();
    virtual void v312();
    virtual void v313();
    virtual void v314();
    virtual void v315();
    virtual void v316();
    virtual void v317();
    virtual void v318();
    virtual void v319();
    virtual void v320();
    virtual void v321();
    virtual void v322();
    virtual void v323();
    virtual void v324();
    virtual void v325();
    virtual void v326();
    virtual void v327();
    virtual void v328();
    virtual void v329();
    virtual void v330();
    virtual void v331();
    virtual void v332();
    virtual void v333();
    virtual void v334();
    virtual void v335();
    virtual void v336();
    virtual void v337();
    virtual void v338();
    virtual void v339();
    virtual void v340();
    virtual void v341();
    virtual void v342();
    virtual void v343();
    virtual void v344();
    virtual void v345();
    virtual void v346();
    virtual void v347();
    virtual void v348();
    virtual void v349();
    virtual void v350();
    virtual void v351();
    virtual void v352();
    virtual void v353();
    virtual void v354();
    virtual void v355();
    virtual void v356();
    virtual void v357();
    virtual void v358();
    virtual void v359();
    virtual void v360();
    virtual void v361();
    virtual void v362();
    virtual void v363();
    virtual void v364();
    virtual void v365();
    virtual void v366();
    virtual void v367();
    virtual void v368();
    virtual void v369();
    virtual void v370();
    virtual void v371();
    virtual void v372();
    virtual void v373();
    virtual void v374();
    virtual void v375();
    virtual void v376();
    virtual void v377();
    virtual void v378();
    virtual void v379();
    virtual void v380();
    virtual void v381();
    virtual void v382();
    virtual void v383();
    virtual void v384();
    virtual void v385();
    virtual void v386();
    virtual void v387();
    virtual void v388();
    virtual void v389();
    virtual void v390();
    virtual void v391();
    virtual void v392();
    virtual void v393();
    virtual void v394();
    virtual void v395();
    virtual void v396();
    virtual void v397();
    virtual void v398();
    virtual void v399();
    virtual void v400();
    virtual void Reset(bool);
};
struct TargetData
{
    CombatActor* Target();
};
struct PackageView
{
    TargetData* Data();
};
struct FactionView
{
    bool Enemy() const;
    void SetEnemy(bool);
};
struct FactionChanges
{
    int unk00;
    int unk04;
    int unk08;
    void* list;
};
struct ExtraView
{
    void Clear(CombatActor*);
    FactionChanges* Changes();
};
struct BaseFactionView
{
    void* List();
};
struct ActorBaseView
{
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
    int unk2c;
    BaseFactionView factions;
};

struct ActorArrayView
{
    unsigned Begin(int);
    unsigned End(int);
    CombatActor* At(unsigned);
};
struct ListsView
{
    ActorArrayView* Array();
    void ProcessLists_StopCombatandAlarmonActor(CombatActor*, bool);
};
extern ListsView combatLists;
extern CombatActor* playerActor;
// @fnv 0x00972840
// src: XBOX_RETAIL_PDB 0x00972840
// pdb: ProcessLists::StopCombatandAlarmonActor | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apActor, bNotAlarm
// pdb locals: parray, i, pmob, pactor, pmyFactionArray, imyCount, pmyFactionList, pmyFactionChanges
void ListsView::ProcessLists_StopCombatandAlarmonActor(CombatActor* apActor, bool bNotAlarm)
{
    ActorArrayView* actorsB = combatLists.Array();
    for (unsigned index4 = actorsB->Begin(0); index4 < actorsB->End(3); ++index4)
    {
        CombatActor* entryB = actorsB->At(index4);
        CombatActor* actor = 0;
        if (entryB && reinterpret_cast<Actor*>(entryB)->IsActor())
            actor = entryB;
        if (actor)
        {
            if (actor->HasTarget(apActor))
                reinterpret_cast<Actor*>(actor)->Unk_10D(reinterpret_cast<Actor*>(apActor));
            else if (actor && !bNotAlarm && actor->HasPackage() && actor->Package()->Data() &&
                     (actor->Package()->Data()->Target() == apActor || !apActor))
            {
                actor->Stop(0);
                actor->Process()->Reset(true);
            }
            if (apActor == playerActor)
            {
                actor->Reset();
                actor->Extra()->Clear(actor);
                if (reinterpret_cast<Actor*>(actor)->IsCreature())
                {
                    void* baseListTmp = actor->Base()->factions.List();
                    FactionChanges* changes = actor->Extra()->Changes();
                    FactionView* aFactions[128];
                    unsigned count7 = actor->Gather(aFactions, 128, baseListTmp, changes ? changes->list : 0);
                    for (unsigned factionIndex4 = 0; factionIndex4 < count7; ++factionIndex4)
                    {
                        if (!aFactions[factionIndex4])
                            continue;
                        if (aFactions[factionIndex4]->Enemy())
                            aFactions[factionIndex4]->SetEnemy(false);
                    }
                }
            }
        }
    }
}


// Actor's primary vtable seen through MobileObject; slot 266 returns the combat controller


struct ActorArray9734
{
    unsigned int ProcessArray_GetProcessLevelTail(int iUnused);
    TESObjectREFR* ProcessArray_GetItem(unsigned int uiIndex);
};

struct ActorGroup9734
{
    int m_iUnk00;
    ActorArray9734 kActors;
    bool ProcessLists_IsActorDetected(Actor* apActor);
};

// Scans the group's actors and returns true if a character actor targeting pkTarget is not engaged in combat with it.
// @fnv 0x00973460
// src: XBOX_RETAIL_PDB 0x00973460
// pdb: ProcessLists::IsActorDetected | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: pMob, abflag, pactor, i
bool ActorGroup9734::ProcessLists_IsActorDetected(Actor* apActor)
{
    bool bFound = false;
    TESObjectREFR* pkMember = 0;
    Actor* pkActor = 0;
    for (unsigned int i = 0; i < kActors.ProcessArray_GetProcessLevelTail(0) && !bFound; ++i)
    {
        pkMember = kActors.ProcessArray_GetItem(i);
        if (pkMember && pkMember->IsActor())
            pkActor = (Actor*)pkMember;
        if (pkActor && pkActor->IsCharacter() && ((ProcessListsActorMethods*)pkActor)->Actor_GetDetectionLevelValue(apActor) == 3)
        {
            if (!pkActor->Actor_IsInCombat() || !((Actor*)pkActor)->GetCombatController() ||
                (Actor*)((Actor*)pkActor)->GetCombatController()->CombatController_GetTarget() != apActor ||
                !((ProcessListsCombatMethods*)pkActor->GetCombatController())->CombatController_IsTargetUndetectable())
                bFound = true;
        }
    }
    return bFound;
}

namespace fnv_GetHighestDetectionLevelForActor {
// PlayerCharacter owns the detection flag; these two method declarations are absent from its shared header.
struct DetectionPlayerMethods : PlayerCharacter
{
    void SetByteAt66c(char);
    unsigned char GetByteAtOffset();
};
typedef BSSimpleList<Actor*> List;
struct MyArray
{
    unsigned int ProcessArray_GetProcessLevelTail(int);
    Actor* ProcessArray_GetItem(unsigned int);
};

extern Setting iSneakSkillUseDistance;
extern PlayerCharacter* _g_thePlayer;
struct Shell
{
    int unk00;
    MyArray unk04;
    void ProcessLists_BuildFollowerListRecursive(Actor*, List*);
    int ProcessLists_GetHighestDetectionLevelForActor(Actor*, bool);
};
// Scans the array for live, enabled actors, clamps each one's detect() result to [-100,100], and returns the highest value found (0 if none).
// @fnv 0x00973710
// src: XBOX_RETAIL_PDB 0x00973710
// pdb: ProcessLists::GetHighestDetectionLevelForActor | ProcessLists.obj | retail, call graph (shared callers), high
// pdb params: apActor, abIncludeFollowers
// pdb locals: plist, pMob, itotallevel, ilevel, i, bskipThisOne, pactor, followerList, ffight, fdistance
int Shell::ProcessLists_GetHighestDetectionLevelForActor(Actor* apActor, bool abIncludeFollowers)
{
    int unused = 0;
    int value = -100;
    int best2 = 0x7fffffff;
    ((DetectionPlayerMethods*)_g_thePlayer)->SetByteAt66c(0);
    Actor* ref2 = 0;
    for (unsigned int i = 0; i < unk04.ProcessArray_GetProcessLevelTail(0); i++)
    {
        ref2 = unk04.ProcessArray_GetItem(i);
        Actor* actor = 0;
        if (ref2 && ref2->IsActor())
            actor = ref2;
        bool skip = false;
        if (!abIncludeFollowers && actor)
        {
            List list;
            ProcessLists_BuildFollowerListRecursive(apActor, &list);
            if (list.IsInList((Actor*&)actor) || (apActor == _g_thePlayer && actor->IsPlayerTeammate()))
                skip = true;
        }
        if (!skip && actor)
        {
            if (actor && !actor->HasHealth(false) && !actor->GetDisabled() && !actor->Actor_IsUnConscious())
            {
                if (apActor == _g_thePlayer && !((DetectionPlayerMethods*)_g_thePlayer)->GetByteAtOffset())
                {
                    float f = apActor->TESObjectREFR_GetDistanceFromReference(actor, 0, 0);
                    if (f <= (float)*iSneakSkillUseDistance.Setting_Int())
                        ((DetectionPlayerMethods*)_g_thePlayer)->SetByteAt66c(1);
                }
                if (actor->Actor_IsInCombat() || actor->IsInDeadState())
                {
                    if (actor->Actor_IsInCombat() && actor->GetCombatController() && (Actor*)actor->GetCombatController()->CombatController_GetTarget() == apActor &&
                        !((ProcessListsCombatMethods*)actor->GetCombatController())->CombatController_IsTargetUndetectable())
                        return 100;
                    else if (actor->IsInDeadState() && actor->GetCombatOpponent() == _g_thePlayer)
                        return 100;
                }
                value = actor->GetCurrentAIProcess()->GetDetectionCount(apActor, (BaseProcess::DetectionListType)0);
                if (value == 0x7fffffff)
                    value = 0;
                if (value > 100)
                    value = 100;
                else if (value < -100)
                    value = -100;
                float distance;
                if (value > 0 && actor->IsHostileToActor(_g_thePlayer, 0, (int*)&distance, false))
                    _g_thePlayer->SetUpdateFlag_008c8bb0(1);
            }
        }
        if (best2 == 0x7fffffff || best2 < value)
            best2 = value;
    }
    if (best2 == 0x7fffffff)
        best2 = 0;
    return best2;
}
}  // namespace fnv_GetHighestDetectionLevelForActor

namespace fnv_NullOutActorsPackage {
// Menu75x::NullOutActorsPackage
struct Vt75
{
    virtual void d000();
    virtual void d001();
    virtual void d002();
    virtual void d003();
    virtual void d004();
    virtual void d005();
    virtual void d006();
    virtual void d007();
    virtual void d008();
    virtual void v09(void* obj, int flag);
    virtual void d010();
    virtual void d011();
    virtual void d012();
    virtual void d013();
    virtual void d014();
    virtual void d015();
    virtual void d016();
    virtual void d017();
    virtual void d018();
    virtual void d019();
    virtual void d020();
    virtual void d021();
    virtual void d022();
    virtual void d023();
    virtual void d024();
    virtual void d025();
    virtual void d026();
    virtual void d027();
    virtual void d028();
    virtual void d029();
    virtual void d030();
    virtual void d031();
    virtual void d032();
    virtual void d033();
    virtual void d034();
    virtual void d035();
    virtual void d036();
    virtual void d037();
    virtual void d038();
    virtual void d039();
    virtual void d040();
    virtual void d041();
    virtual void d042();
    virtual void d043();
    virtual void d044();
    virtual void d045();
    virtual void d046();
    virtual void d047();
    virtual void d048();
    virtual void d049();
    virtual void d050();
    virtual void d051();
    virtual void d052();
    virtual void d053();
    virtual void d054();
    virtual void d055();
    virtual void d056();
    virtual void d057();
    virtual void d058();
    virtual void d059();
    virtual void d060();
    virtual void d061();
    virtual void d062();
    virtual void d063();
    virtual bool v40();
    virtual void d065();
    virtual void d066();
    virtual void d067();
    virtual void d068();
    virtual void d069();
    virtual void d070();
    virtual void d071();
    virtual void d072();
    virtual void d073();
    virtual void d074();
    virtual void d075();
    virtual void d076();
    virtual void d077();
    virtual void d078();
    virtual void d079();
    virtual void d080();
    virtual void d081();
    virtual void d082();
    virtual void d083();
    virtual void d084();
    virtual void d085();
    virtual void d086();
    virtual void d087();
    virtual void d088();
    virtual void d089();
    virtual void d090();
    virtual void d091();
    virtual void d092();
    virtual void d093();
    virtual void d094();
    virtual void d095();
    virtual void d096();
    virtual void d097();
    virtual void d098();
    virtual void d099();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
    virtual void d127();
    virtual void d128();
    virtual void d129();
    virtual void d130();
    virtual void d131();
    virtual void d132();
    virtual void v85();
    virtual void d134();
    virtual void d135();
    virtual void d136();
    virtual void d137();
    virtual void d138();
    virtual int v8b();
    virtual void d140();
    virtual void v8d();
    virtual void d142();
    virtual void d143();
    virtual void d144();
    virtual void d145();
    virtual void d146();
    virtual void d147();
    virtual void d148();
    virtual void d149();
    virtual void d150();
    virtual void d151();
    virtual void d152();
    virtual void d153();
    virtual void d154();
    virtual void d155();
    virtual void d156();
    virtual void d157();
    virtual void d158();
    virtual int v9f();
};

struct BSShaderNoLightingProperty_Sh
{
    void* BSShaderNoLightingProperty_GetBaseTexture();
};

struct GetPackageExtra_Sh
{
    void* ExtraDataList_GetPackageExtra();
};
struct ExtraDataList_Sh
{
    void SetPackageExtra(int apPack, int aiIndex, int apRef, int abcomplete, int abactivated, int abDoneOnce);
};
struct BGSSaveLoadGame_GetSaveGameLoading_Sh
{
    bool BGSSaveLoadGame_GetSaveGameLoading();
};

struct GetPosition_Sh
{
    void* GetPosition_00717e50();
};

extern "C" char g_processLists_011e0e80_2;
extern "C" void* g_BGSSaveLoadGame_011ddf38;

struct Menu75x
{
    void ProcessLists_NullOutActorsPackage(int apPackage);
};

// @fnv 0x00970810
// src: XBOX_RETAIL_PDB 0x00970810
// pdb: ProcessLists::NullOutActorsPackage | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apPackage
// pdb locals: parray, i, pmob, pactor, pPackageRunning, pProcess
void Menu75x::ProcessLists_NullOutActorsPackage(int apPackage)
{
    void* list = ((GetPosition_Sh*)&g_processLists_011e0e80_2)->GetPosition_00717e50();
    for (unsigned int i = ((::MobileObjectProcessArray*)list)->ProcessArray_GetProcessLevelHead(0); i < ((::MobileObjectProcessArray*)list)->ProcessArray_GetProcessLevelTail(3); ++i)
    {
        void* a = ((::MobileObjectProcessArray*)list)->ProcessArray_GetItem(i);
        void* p = 0;
        if (a != 0)
        {
            if (((Vt75*)a)->v40())
            {
                if (!((::Actor*)a)->TESForm_IsStillLoading())
                {
                    p = a;
                }
            }
        }
        while (p)
        {
            int v = 0;
            if (((BSShaderNoLightingProperty_Sh*)p)->BSShaderNoLightingProperty_GetBaseTexture() != 0)
            {
                v = ((Vt75*)((BSShaderNoLightingProperty_Sh*)p)->BSShaderNoLightingProperty_GetBaseTexture())->v9f();
            }
            if (((BSShaderNoLightingProperty_Sh*)p)->BSShaderNoLightingProperty_GetBaseTexture() != 0)
            {
                if (v != ((Vt75*)((BSShaderNoLightingProperty_Sh*)p)->BSShaderNoLightingProperty_GetBaseTexture())->v8b())
                {
                    void* q = 0;
                    if (((BSShaderNoLightingProperty_Sh*)p)->BSShaderNoLightingProperty_GetBaseTexture() != 0)
                    {
                        switch (((::BaseProcess*)((BSShaderNoLightingProperty_Sh*)p)->BSShaderNoLightingProperty_GetBaseTexture())->GetNext_0045cd60())
                        {
                        case 0:
                        case 1:
                            q = ((BSShaderNoLightingProperty_Sh*)p)->BSShaderNoLightingProperty_GetBaseTexture();
                        }
                    }
                    if (v == apPackage && q)
                    {
                        ((Vt75*)q)->v85();
                    }
                }
            }
            if (((BSShaderNoLightingProperty_Sh*)p)->BSShaderNoLightingProperty_GetBaseTexture() != 0)
            {
                if (((Vt75*)((BSShaderNoLightingProperty_Sh*)p)->BSShaderNoLightingProperty_GetBaseTexture())->v8b() == apPackage)
                {
                    ((Vt75*)((BSShaderNoLightingProperty_Sh*)p)->BSShaderNoLightingProperty_GetBaseTexture())->v8d();
                    if (!((BGSSaveLoadGame_GetSaveGameLoading_Sh*)g_BGSSaveLoadGame_011ddf38)->BGSSaveLoadGame_GetSaveGameLoading())
                    {
                        ((Vt75*)((BSShaderNoLightingProperty_Sh*)p)->BSShaderNoLightingProperty_GetBaseTexture())->v09(p, 1);
                    }
                }
            }
            if (((GetPackageExtra_Sh*)((::TESObjectREFR*)p)->BSFile_GetDevice())->ExtraDataList_GetPackageExtra() == (void*)apPackage)
            {
                ((ExtraDataList_Sh*)((::TESObjectREFR*)p)->BSFile_GetDevice())->SetPackageExtra(0, 0, 0, 0, 0, 0);
            }
            p = 0;
        }
    }
}
}  // namespace fnv_NullOutActorsPackage

struct R9711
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
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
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
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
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
    virtual void v2A();
    virtual void v2B();
    virtual void v2C();
    virtual void v2D();
    virtual void v2E();
    virtual void v2F();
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
    virtual void v3A();
    virtual void v3B();
    virtual void v3C();
    virtual void v3D();
    virtual void v3E();
    virtual void v3F();
    virtual bool IsValid40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4A();
    virtual void v4B();
    virtual void v4C();
    virtual void v4D();
    virtual void v4E();
    virtual void v4F();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5A();
    virtual void v5B();
    virtual void v5C();
    virtual void v5D();
    virtual void v5E();
    virtual void v5F();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6A();
    virtual void v6B();
    virtual void v6C();
    virtual void v6D();
    virtual void v6E();
    virtual void v6F();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v7A();
    virtual void v7B();
    virtual void v7C();
    virtual void v7D();
    virtual void v7E();
    virtual void v7F();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v8A();
    virtual bool Check8B(int a);
    R9711* GetObj();
    R9711* GetParentCell();
    R9711* GetWorld();
    void SetFlag(int a);
    bool IsInterior();
    bool GetDisabled();
    bool IsDeleted();
    R9711* GetExtra();
    unsigned int GetType();
    bool IsCrimeInList(R9711* a);
    float GetDist(R9711* a, int abDisabled, int bSameSpace);
    int* GetSetting();
    void AddItem(R9711* const& p);
    R9711** GetItem();
    R9711* Next();
    R9711* GetTeleport();
    R9711* ImageSpaceManager_RenderEffect();
    void SetCallback(void (*f)());
    unsigned int Count(int a);
    R9711* At(unsigned int a);
};

struct Ref9711 : R9711
{
};

struct Res9711 : R9711
{
    Res9711();
    int unk04;
};

extern R9711 iCrimeAlarmRecDistance_011cdbec;
extern float g_fPrjMaxDistance_01016970;
void ProcessLists_DistanceListCompareFn();

struct Lst9711
{
    int unk00;
    int unk04;
    R9711* ProcessLists_SendActorsYellAlarm(R9711* apCrime, R9711* apDoorList);
};

// Iterates a list of refs, filters by cell/world proximity and distance, and adds matching refs to a new result list with a callback.
// @fnv 0x009711e0
// src: XBOX_RETAIL_PDB 0x009711e0
// pdb: ProcessLists::SendActorsYellAlarm | ProcessLists.obj | retail, object-file run extension, high
// pdb params: apCrime, apDoorList
// pdb locals: apCriminal, pMob, preflist, pcrimworld, pcrimcell, i, pactor, ptemp, fdistance, palarm, pactorcell, pactorworld, pbasepack, pitem, pref, pDoorRef, pTel
R9711* Lst9711::ProcessLists_SendActorsYellAlarm(R9711* apCrime, R9711* apDoorList)
{
    R9711* pResultList = new Res9711();
    R9711* pObj = apCrime->GetObj();
    R9711* pCell = pObj->GetParentCell();
    R9711* world = pObj->GetWorld();
    apCrime->SetFlag(1);
    if (!pObj)
    {
        return pResultList;
    }
    R9711* entry = 0;
    unsigned int j;
    for (j = 0; j < ((R9711*)&unk04)->Count(3); ++j)
    {
        entry = ((R9711*)&unk04)->At(j);
        Ref9711* ref = 0;
        if (entry && entry->IsValid40())
        {
            ref = (Ref9711*)entry;
        }
        R9711* iter = 0;
        while (ref)
        {
            float dist = g_fPrjMaxDistance_01016970;
            if (ref && !ref->Check8B(0) && !ref->GetDisabled() && !ref->IsDeleted() && !ref->Check8B(0))
            {
                R9711* pRefCell = ref->GetParentCell();
                R9711* pRefWorld = ref->GetWorld();
                R9711* pLinked = 0;
                R9711* pExtraData = ref->GetExtra();
                if (pExtraData && pExtraData->GetType() == 0x15)
                {
                    pLinked = pExtraData;
                }
                if (!pLinked || !pLinked->IsCrimeInList(apCrime))
                {
                    if ((pRefCell && pRefCell == pCell) ||
                        (world == pRefWorld &&
                         ((pRefCell && !pRefCell->IsInterior()) || (pCell && !pCell->IsInterior()))))
                    {
                        dist = ref->GetDist(pObj, 0, 0);
                        if (dist <= (float)*iCrimeAlarmRecDistance_011cdbec.GetSetting())
                        {
                            pResultList->AddItem(static_cast<R9711*>(ref));
                        }
                    }
                    else
                    {
                        R9711* node = apDoorList;
                        while (node && *node->GetItem())
                        {
                            R9711* other = *node->GetItem();
                            if (other)
                            {
                                R9711* pBase = other->GetTeleport();
                                R9711* pParent = 0;
                                if (pBase)
                                {
                                    pParent = pBase->ImageSpaceManager_RenderEffect();
                                    if (pParent->GetParentCell() == pRefCell ||
                                        (!pParent->GetParentCell() && pParent->GetWorld() == ref->GetWorld()))
                                    {
                                        dist = ref->GetDist(pParent, 0, 0);
                                        if (dist <= (float)*iCrimeAlarmRecDistance_011cdbec.GetSetting())
                                        {
                                            pResultList->AddItem(static_cast<R9711*>(ref));
                                            break;
                                        }
                                    }
                                }
                            }
                            node = node->Next();
                        }
                    }
                }
            }
            if (iter && *iter->GetItem())
            {
                ref = 0;
                if (static_cast<Ref9711*>(*iter->GetItem())->IsValid40())
                {
                    ref = (Ref9711*)*iter->GetItem();
                }
                iter = iter->Next();
            }
            else
            {
                ref = 0;
            }
        }
    }
    if (pResultList)
    {
        pResultList->SetCallback(&ProcessLists_DistanceListCompareFn);
    }
    return pResultList;
}

struct ItmQ
{
    unsigned short Crime_GetSaveSize();
};
struct LstQ
{
    bool IsEmpty_Class_008256d0();
    ItmQ** GetItem_Class_006815c0();
    LstQ* BSstrcat_00726070();
};
struct OwnQ
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c,
        unk40;
    LstQ* apLists[5];
    unsigned short GetTotalSize();
};
// Returns the total size by summing 4, 2 per list, and the size of each item in the five apLists.
// @fnv 0x00975450
// pdb: ProcessLists::GetTempEffectsListSaveSize | ProcessLists.obj | retail, object-file run extension, low
// pdb locals: plist, isize, ptempEffect
unsigned short OwnQ::GetTotalSize()
{
    int i;
    unsigned short usTotalSize = 0;
    usTotalSize += 4;
    for (i = 0; i < 5; i++)
    {
        LstQ* pIter = apLists[i];
        usTotalSize += 2;
        while (pIter && !pIter->IsEmpty_Class_008256d0())
        {
            ItmQ* pItem = *pIter->GetItem_Class_006815c0();
            usTotalSize += pItem->Crime_GetSaveSize();
            pIter = pIter->BSstrcat_00726070();
        }
    }
    return usTotalSize;
}

struct CrimeCleanup
{
    ~CrimeCleanup();
};

struct CleanupCrimeLists_Class : ProcessLists
{
    void CleanupCrimeLists(BGSLoadGameBuffer* buffer);
};

// Resets process timers and crime counter, then deletes all Crime entries and the five CrimeLists, nulling the pointers.
// @fnv 0x00975b60
void CleanupCrimeLists_Class::CleanupCrimeLists(BGSLoadGameBuffer* buffer)
{
    m_fProcessListValue2 = 0.0f;
    m_fProcessUpdateTimer = 0.0f;
    m_iCrimeNumber = 0;

    for (unsigned int index = 0; index < 5; ++index)
    {
        BSSimpleList<Crime*>* list = m_pkCrimeLists[index];
        while (list && list->GetItem())
        {
            Crime* entry = list->GetItem();
            delete (CrimeCleanup*)entry;
            list->RemoveHead();
        }
        delete list;
        m_pkCrimeLists[index] = 0;
    }
}

struct Buffer652
{
    void LoadData(void*, unsigned int);
    unsigned int LoadVariableSizedValue();
    void BGSLoadGameBuffer_LoadFormID(TESObjectREFR**);
};
struct Receiver652;
Receiver652* __cdecl FalloutRadio_GetActiveReceiver(TESObjectREFR*);
struct ReceiverList652
{
    Receiver652* item;
    ReceiverList652* next;
    void AddHead_005ae3d0(Receiver652*&);
};
struct Conversation_View
{
    int unk00;
    int unk04;
    int unk08;
    Conversation_View();
    void LoadGameBGS(Buffer652*);
};
struct Radio652
{
    Conversation_View* conversation;
    int unk04;
    int unk08;
    int unk0c;
    bool unk10;
    bool unk11;
    int unk14;
    ReceiverList652 receivers;
    void LoadRadioFields(Buffer652*);
};
// Reads radio fields, receiver list, and optional conversation from a Buffer652 stream.
// @fnv 0x00836240
// src: XBOX_DEBUG_PDB 0x00836240
// pdb: FalloutRadio::StationState::LoadGame | FalloutRadio.obj | debug, call graph, medium
// pdb params: apLoadGameBuffer
// pdb locals: bhasConvo, isaveGameCount, iloop, pradio, preceiver
void Radio652::LoadRadioFields(Buffer652* buffer)
{
    buffer->LoadData(&unk08, 4);
    buffer->LoadData(&unk0c, 4);
    buffer->LoadData(&unk10, 1);
    buffer->LoadData(&unk11, 1);
    buffer->LoadData(&unk14, 4);
    unsigned int count = buffer->LoadVariableSizedValue();
    for (unsigned int i = 0; i < count; i++)
    {
        TESObjectREFR* ref = 0;
        buffer->BGSLoadGameBuffer_LoadFormID(&ref);
        Receiver652* radio = FalloutRadio_GetActiveReceiver(ref);
        if (radio)
            receivers.AddHead_005ae3d0(radio);
    }
    bool has3 = false;
    buffer->LoadData(&has3, 1);
    if (has3)
    {
        conversation = new Conversation_View;
        conversation->LoadGameBGS(buffer);
    }
}

struct ListA
{
    unsigned int GetText_0055b980();
    void* ProcessArray_GetItem(unsigned int i);
};
struct ObjA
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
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
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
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
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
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
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual bool IsActor();
    void Actor_EndInterruptPackage(int);
    bool IsPlayerTeammate();
    void MoveActorAndFollowers_008ad910(int, int, int);
};
struct ActorA : ObjA
{
    virtual void w41();
    virtual void w42();
    virtual void w43();
    virtual void w44();
    virtual void w45();
    virtual void w46();
    virtual void w47();
    virtual void w48();
    virtual void w49();
    virtual void w4a();
    virtual void w4b();
    virtual void w4c();
    virtual void w4d();
    virtual void w4e();
    virtual void w4f();
    virtual void w50();
    virtual void w51();
    virtual void w52();
    virtual void w53();
    virtual void w54();
    virtual void w55();
    virtual void w56();
    virtual void w57();
    virtual void w58();
    virtual void w59();
    virtual void w5a();
    virtual void w5b();
    virtual void w5c();
    virtual void w5d();
    virtual void w5e();
    virtual void w5f();
    virtual void w60();
    virtual void w61();
    virtual void w62();
    virtual void w63();
    virtual void w64();
    virtual void w65();
    virtual void w66();
    virtual void w67();
    virtual void w68();
    virtual void w69();
    virtual void w6a();
    virtual void w6b();
    virtual void w6c();
    virtual void w6d();
    virtual void w6e();
    virtual void w6f();
    virtual void w70();
    virtual void w71();
    virtual void w72();
    virtual void w73();
    virtual void w74();
    virtual void w75();
    virtual void w76();
    virtual void w77();
    virtual void w78();
    virtual void w79();
    virtual void w7a();
    virtual void w7b();
    virtual void w7c();
    virtual void w7d();
    virtual void w7e();
    virtual void w7f();
    virtual void w80();
    virtual void w81();
    virtual void w82();
    virtual void w83();
    virtual void w84();
    virtual void w85();
    virtual void w86();
    virtual void w87();
    virtual void w88();
    virtual void w89();
    virtual void w8a();
    virtual bool IsDead(int);
};
struct MgrA
{
    bool PlayerCharacter_IsActorFollowingEscortingPlayer(ActorA*, int);
};
extern MgrA* g_mgrA;
struct StubX
{
    int unk00;
    ListA list;
    void ProcessLists_MoveActorsToReference(int apMarker);
};
// Iterates over list, and for each live actor that is player-targeted or matches IsPlayerTeammate, calls EndInterruptPackage and MoveActorAndFollowers with a.
// @fnv 0x00973ee0
// src: XBOX_RETAIL_PDB 0x00973ee0
// pdb: ProcessLists::MoveActorsToReference | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apMarker
// pdb locals: pMob, i, pactor
void StubX::ProcessLists_MoveActorsToReference(int apMarker)
{
    if (!apMarker)
        return;
    ObjA* item = 0;
    for (unsigned int i = 0; i < list.GetText_0055b980(); i++)
    {
        item = (ObjA*)list.ProcessArray_GetItem(i);
        ActorA* actor = 0;
        if (item && item->IsActor())
            actor = (ActorA*)item;
        if (actor && !actor->IsDead(0))
        {
            if (g_mgrA->PlayerCharacter_IsActorFollowingEscortingPlayer(actor, 0) || actor->IsPlayerTeammate())
            {
                actor->Actor_EndInterruptPackage(0);
                actor->MoveActorAndFollowers_008ad910(apMarker, 0, 0);
            }
        }
    }
}

namespace fnv_ChangeProcessLevelTempList {
struct Pkg;
struct Ref;
struct Proc;
struct Proc
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual void v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v20c();
    virtual void v210();
    virtual void v214();
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual Pkg* GetPkg();
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual void v2bc();
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v32c();
    virtual void v330();
    virtual void v334();
    virtual void v338();
    virtual void v33c();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v34c();
    virtual void v350();
    virtual void v354();
    virtual void v358();
    virtual void v35c();
    virtual bool Is360();
    virtual void Set364(int);
    virtual void v368();
    virtual void v36c();
    virtual void v370();
    virtual void v374();
    virtual void v378();
    virtual void v37c();
    virtual void v380();
    virtual void v384();
    virtual void v388();
    virtual void v38c();
    virtual void v390();
    virtual void v394();
    virtual void v398();
    virtual void v39c();
    virtual void v3a0();
    virtual void v3a4();
    virtual void v3a8();
    virtual void v3ac();
    virtual void v3b0();
    virtual void v3b4();
    virtual void v3b8();
    virtual void v3bc();
    virtual void v3c0();
    virtual void v3c4();
    virtual void v3c8();
    virtual void v3cc();
    virtual void v3d0();
    virtual void v3d4();
    virtual void v3d8();
    virtual void v3dc();
    virtual void v3e0();
    virtual void v3e4();
    virtual void v3e8();
    virtual void v3ec();
    virtual void v3f0();
    virtual void v3f4();
    virtual void v3f8();
    virtual void v3fc();
    virtual void v400();
    virtual void v404();
    virtual void v408();
    virtual void v40c();
    virtual void v410();
    virtual void v414();
    virtual void v418();
    virtual void v41c();
    virtual void v420();
    virtual void v424();
    virtual void v428();
    virtual void v42c();
    virtual void v430();
    virtual void v434();
    virtual void v438();
    virtual void v43c();
    virtual void v440();
    virtual void v444();
    virtual void v448();
    virtual void v44c();
    virtual void v450();
    virtual void v454();
    virtual void v458();
    virtual void v45c();
    virtual void v460();
    virtual void v464();
    virtual void v468();
    virtual void v46c();
    virtual void v470();
    virtual void v474();
    virtual void v478();
    virtual void v47c();
    virtual void v480();
    virtual void v484();
    virtual void v488();
    virtual void v48c();
    virtual void v490();
    virtual void v494();
    virtual void v498();
    virtual void v49c();
    virtual void v4a0();
    virtual void v4a4();
    virtual void v4a8();
    virtual void v4ac();
    virtual void v4b0();
    virtual void v4b4();
    virtual void v4b8();
    virtual void v4bc();
    virtual void v4c0();
    virtual void v4c4();
    virtual void v4c8();
    virtual void v4cc();
    virtual void v4d0();
    virtual void v4d4();
    virtual void v4d8();
    virtual void v4dc();
    virtual void v4e0();
    virtual void v4e4();
    virtual void v4e8();
    virtual void v4ec();
    virtual void v4f0();
    virtual void v4f4();
    virtual void v4f8();
    virtual void v4fc();
    virtual void v500();
    virtual void v504();
    virtual void v508();
    virtual void v50c();
    virtual void v510();
    virtual void v514();
    virtual void v518();
    virtual void v51c();
    virtual void v520();
    virtual void v524();
    virtual void v528();
    virtual void v52c();
    virtual void v530();
    virtual void v534();
    virtual void v538();
    virtual void v53c();
    virtual void v540();
    virtual void v544();
    virtual void v548();
    virtual void v54c();
    virtual void v550();
    virtual void v554();
    virtual void v558();
    virtual void v55c();
    virtual void v560();
    virtual void v564();
    virtual void v568();
    virtual void v56c();
    virtual void v570();
    virtual void v574();
    virtual void v578();
    virtual void v57c();
    virtual void v580();
    virtual void v584();
    virtual void v588();
    virtual void v58c();
    virtual void v590();
    virtual void v594();
    virtual void v598();
    virtual void v59c();
    virtual void v5a0();
    virtual void v5a4();
    virtual void v5a8();
    virtual void v5ac();
    virtual void v5b0();
    virtual void v5b4();
    virtual void v5b8();
    virtual void v5bc();
    virtual void v5c0();
    virtual void v5c4();
    virtual void v5c8();
    virtual void v5cc();
    virtual void v5d0();
    virtual void v5d4();
    virtual void v5d8();
    virtual void v5dc();
    virtual void v5e0();
    virtual void v5e4();
    virtual void v5e8();
    virtual void v5ec();
    virtual void v5f0();
    virtual void v5f4();
    virtual void v5f8();
    virtual void v5fc();
    virtual void v600();
    virtual void v604();
    virtual void v608();
    virtual void v60c();
    virtual void v610();
    virtual void v614();
    virtual void v618();
    virtual void v61c();
    virtual void v620();
    virtual void v624();
    virtual void v628();
    virtual void v62c();
    virtual void v630();
    virtual void v634();
    virtual void v638();
    virtual void v63c();
    virtual void v640();
    virtual void v644();
    virtual void v648();
    virtual void v64c();
    virtual void v650();
    virtual void v654();
    virtual void v658();
    virtual void v65c();
    virtual void v660();
    virtual void v664();
    virtual void v668();
    virtual void v66c();
    virtual void v670();
    virtual void v674();
    virtual void v678();
    virtual void v67c();
    virtual void v680();
    virtual void v684();
    virtual void v688();
    virtual void v68c();
    virtual void v690();
    virtual void v694();
    virtual void v698();
    virtual float Get69c();
    int GetNext();
};
struct Ref
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual ~Ref();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void HandleInteger(int);
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual bool IsA();
    virtual bool IsActor();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual bool Is160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual void v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v20c();
    virtual void v210();
    virtual void v214();
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual bool Is224();
    virtual void v228();
    virtual bool Is22c(int);
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void Do260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual void v2bc();
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void Do324(int, int, int);
};

struct Pkg
{
    int GetPackType();
};
struct Inv;
struct Node;
struct Inv
{
    Node* GetDroppedItemList();
    void SetItemDropper(int);
    void RemoveDroppedItemList();
};
struct Node
{
    Ref** Item();
    Node* Next();
    bool IsEmpty();
    void RemoveHead();
};
struct X567
{
    bool QNeverReset();
};
struct RefEx : Ref
{
    char pad[0x7e];
    bool b82;
    bool TESForm_IsStillLoading();
    Proc* GetProc();
    bool MobileObject_IsTalkingActivator_00574900();
    bool IsTalking();
    bool IsDeleted_00440d80();
    int TESForm_GetFile(int);
    bool GetDisabled_00440da0();
    int GetCurrentProcessLevel();
    void DeleteAndClear();
    int GetFlags_0044ddc0();
    bool GetEssential();
    bool GetRespawn();
    int GetParentCell_008d6f30(int);
    X567* GetEncounterZone();
    Inv* GetDevice();
    void MarkAsDeleted();
};
struct Mgr94
{
    bool IsSleepingOrResting();
};
struct Mgr10
{
    bool IsCellLoaded(int);
};
struct MgrB8
{
    unsigned int GetHoursPassed();
};
struct Lock
{
    void Enter(int);
    void Leave();
    bool TryEnter();
};
struct Q80
{
    void ProcessLists_AddReference(RefEx*, int, int, int, int);
};
struct Sub4
{
    void RemoveActor(RefEx*, int);
    void InsertAt(RefEx*, int);
};
struct List78
{
    void Remove(Ref* const&);
};
extern Mgr94* g_11dea3c;
extern Mgr10* g_11dea10;
extern MgrB8 g_11de7b8;
extern RefEx* g_ref;
extern Q80 g_11e0e80;
extern Lock g_lock;
unsigned int GetHoursToRespawnCell();
RefEx* Interface_InDialogWith();
int Interface_GetMenuModeType();

struct ChangeProcessLevelTempList_Class
{
    int unk00;
    Sub4 sub4;
    char pad[0x73];
    List78 list;
    void ProcessLists_ChangeProcessLevelTempList();
};

// Processes refs in the list, removes or updates some entries, then calls HandleInteger(1) on each remaining ref.
// @fnv 0x0096eb40
// src: XBOX_RETAIL_PDB 0x0096eb40
// pdb: ProcessLists::ChangeProcessLevelTempList | ProcessLists.obj | retail, upstream name already matches, high
// pdb locals: apList, pHead, pactor, pzone, pdroplist, pdropref, pprojectile, ppack, pref
void ChangeProcessLevelTempList_Class::ProcessLists_ChangeProcessLevelTempList()
{
    if (!g_11dea3c->IsSleepingOrResting())
    {
        Node* pListHead = (Node*)&list;
        Node* pNode = pListHead;
        while (pNode && *pNode->Item())
        {
            g_ref = 0;
            if ((*pNode->Item())->IsA())
                g_ref = (RefEx*)*pNode->Item();
            if (g_ref)
            {
                RefEx* pActor = 0;
                if (g_ref->IsActor())
                    pActor = g_ref;
                pNode = pNode->Next();
                if (!g_ref->TESForm_IsStillLoading())
                {
                    if ((g_ref->IsActor() && !g_ref->GetProc()) || (g_ref->MobileObject_IsTalkingActivator_00574900() && Interface_InDialogWith() != g_ref))
                    {
                        if (g_ref->MobileObject_IsTalkingActivator_00574900() && g_ref->IsTalking())
                        {
                            g_11e0e80.ProcessLists_AddReference(g_ref, 0, 0, 0, 0);
                        }
                        else if ((g_ref->IsDeleted_00440d80() && !g_ref->TESForm_GetFile(-1)) || (g_ref->MobileObject_IsTalkingActivator_00574900() && !g_ref->IsTalking()))
                        {
                            if (g_ref->GetProc())
                                sub4.RemoveActor(g_ref, g_ref->GetCurrentProcessLevel());
                            g_lock.Enter(0);
                            delete g_ref;
                            g_lock.Leave();
                        }
                        else if ((g_ref->IsDeleted_00440d80() || g_ref->GetDisabled_00440da0()) && g_ref->GetProc() && g_lock.TryEnter())
                        {
                            sub4.RemoveActor(g_ref, g_ref->GetCurrentProcessLevel());
                            g_ref->DeleteAndClear();
                            g_lock.Leave();
                        }
                        list.Remove(g_ref);
                        if (g_ref)
                            g_ref->b82 = 0;
                        pNode = pListHead;
                    }
                    else if (pActor && pActor->Is22c(0) && !pActor->GetEssential() && pActor->GetRespawn() &&
                             !g_11dea10->IsCellLoaded(pActor->GetParentCell_008d6f30(0)) && pActor->GetProc()->Get69c() != 0.0 &&
                             pActor->GetProc()->Get69c() + GetHoursToRespawnCell() < g_11de7b8.GetHoursPassed())
                    {
                        X567* pX567 = pActor->GetEncounterZone();
                        if (!pX567 || !pX567->QNeverReset())
                        {
                            pActor->Do324(1, 0, 0);
                            Node* pInvNode = pActor->GetDevice()->GetDroppedItemList();
                            if (pInvNode)
                            {
                                while (pInvNode && !pInvNode->IsEmpty())
                                {
                                    RefEx* pRef = (RefEx*)*pInvNode->Item();
                                    pRef->GetDevice()->SetItemDropper(0);
                                    if (!pRef->Is160())
                                        pRef->MarkAsDeleted();
                                    pInvNode->RemoveHead();
                                }
                                pActor->GetDevice()->RemoveDroppedItemList();
                            }
                            list.Remove(g_ref);
                            if (g_ref)
                                g_ref->b82 = 0;
                            pNode = pListHead;
                        }
                    }
                    else if (g_ref->GetDisabled_00440da0() && g_lock.TryEnter())
                    {
                        if (g_ref->GetProc())
                            sub4.RemoveActor(g_ref, g_ref->GetCurrentProcessLevel());
                        g_ref->DeleteAndClear();
                        list.Remove(g_ref);
                        if (g_ref)
                            g_ref->b82 = 0;
                        pNode = pListHead;
                        g_lock.Leave();
                    }
                    else if ((g_ref->MobileObject_IsTalkingActivator_00574900() && Interface_GetMenuModeType() != 0x3f1) ||
                             ((g_ref->GetFlags_0044ddc0() & 0x20000) && !g_ref->MobileObject_IsTalkingActivator_00574900()))
                    {
                        g_ref->HandleInteger(0);
                        list.Remove(g_ref);
                        if (g_ref)
                            g_ref->b82 = 0;
                        RefEx* r = 0;
                        if (g_ref->Is224())
                            r = g_ref;
                        if (g_ref->IsDeleted_00440d80() && !g_ref->TESForm_GetFile(-1))
                        {
                            if (g_ref->GetProc())
                                sub4.RemoveActor(g_ref, g_ref->GetCurrentProcessLevel());
                            g_lock.Enter(0);
                            delete g_ref;
                            g_lock.Leave();
                        }
                        else if (g_ref->IsDeleted_00440d80() || g_ref->GetDisabled_00440da0())
                        {
                            if (g_ref->GetProc() && g_lock.TryEnter())
                            {
                                sub4.RemoveActor(g_ref, g_ref->GetCurrentProcessLevel());
                                g_ref->DeleteAndClear();
                                g_lock.Leave();
                            }
                        }
                        else if (g_ref->GetProc() && g_ref->GetProc()->Is360())
                        {
                            Pkg* pPkg = g_ref->GetProc()->GetPkg();
                            if (!pPkg || (pPkg->GetPackType() != 1 && pPkg->GetPackType() != 2))
                            {
                                g_ref->GetProc()->Set364(0);
                                sub4.InsertAt(g_ref, g_ref->GetProc()->GetNext());
                            }
                        }
                        else
                        {
                            g_ref->Do260();
                            if (g_ref && (g_ref->GetFlags_0044ddc0() & 0x20000))
                                g_ref->HandleInteger(0);
                        }
                        pNode = pListHead;
                    }
                }
            }
        }
        pNode = pListHead;
        while (pNode && *pNode->Item())
        {
            Ref* r = *pNode->Item();
            r->HandleInteger(1);
            pNode = pNode->Next();
        }
    }
}
}  // namespace fnv_ChangeProcessLevelTempList

struct WeaponShaderEffectAccess : public ::MagicShaderHitEffect
{
    char* GetData();
    unsigned int GetMinLevel_00441110();
    bool IsUnk28Set();
    unsigned char GetField24();
};
struct WeaponShaderCleanup : public ::ProcessLists
{
    ::MagicShaderHitEffect* ProcessLists_FindAndCleanupWeaponShaderHitEffect(::TESObjectREFR*, ::TESEffectShader*);
};
// Searches the temporary effect list, returns the first match, and calls SetByteAt24(1) on later matches.
// @fnv 0x00974db0
// src: XBOX_RETAIL_PDB 0x00974db0
// pdb: ProcessLists::FindAndCleanupWeaponShaderHitEffect | ProcessLists.obj | retail, upstream name already matches, high
// pdb params: apEffectTarget, apShader
// pdb locals: pactiveEffect, pelist, peffect, pshaderEffect
::MagicShaderHitEffect* WeaponShaderCleanup::ProcessLists_FindAndCleanupWeaponShaderHitEffect(::TESObjectREFR* apEffectTarget, ::TESEffectShader* apShader)
{
    ::MagicShaderHitEffect* result = 0;
    if (!m_kTemporaryEffectList2.IsEmpty())
    {
        ::BSSimpleList< ::NiPointer< ::BSTempEffect> >* node = &m_kTemporaryEffectList2;
        while (node)
        {
            ::BSTempEffect* effect = node->GetItem();
            if (effect && ::NiObject_IsKindOf(reinterpret_cast<const ::NiRTTI*>(&::MagicShaderHitEffect_ms_RTTI),
                                         reinterpret_cast< ::NiAVObject*>(effect)))
            {
                WeaponShaderEffectAccess* current = reinterpret_cast<WeaponShaderEffectAccess*>(effect);
                if (current->GetMinLevel_00441110() == reinterpret_cast<unsigned int>(apEffectTarget) && current->IsUnk28Set() &&
                    !current->GetField24())
                {
                    if (current->GetData() == reinterpret_cast<char*>(apShader) && !result)
                        result = current;
                    else
                        current->SetByteAt24((unsigned int)1);
                }
            }
            node = node->GetNext();
        }
    }
    return result;
}
