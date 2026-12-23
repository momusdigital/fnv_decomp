#pragma once

#include "BaseProcess.h"
#include "TimeoutTimer.h"
#include "BSSimpleList.h"
#include "ActorValueModifierList.h"

class Actor;
class BGSListForm;
class BGSLoadFormBuffer;
class MobileObject;
class PatrolActorPackageData;
class TargetDoorController;
class TESActorBase;
class TESBoundObject;
class TESFaction;
class TESForm;
class TESObjectREFR;
class TESPackage;
class TESTopic;

typedef ActorValue::Index ActorValue__Index;

#pragma pack(push, 4)
// pdb: class LowProcess, size 0xb4, bases: BaseProcess, 25 members
class LowProcess : public BaseProcess
{
public:
    LowProcess();
    virtual ~LowProcess();

    virtual void UpdateAlt(MobileObject* apObject, float afDelta);
    virtual void Update(MobileObject* apObject);
    virtual void SetMobileObjectState(MobileObject* apObject, bool abActionflag);
    virtual NiPoint3 GetActorWorldPosition(Actor* apActor);
    virtual bool CheckForNewPackage(Actor* apActor, bool abFlag);
    virtual void ResetPackageState();
    virtual bool IsLowProcessStateValid() const;
    virtual unsigned int GetPackedStateBits0To8() const;
    virtual unsigned int GetPackedStateBits9To12() const;
    virtual unsigned int GetPackedStateBits13To26() const;
    virtual bool FindPackageTarget(Actor* apActor);
    virtual TESObjectREFR* GetPackageLocationReference(Actor* apActor, bool abSecond);
    virtual TESObjectREFR* GetActorTargetReference(Actor* apActor, bool abInterrupt);
    virtual NiPoint3 GetActorTargetPosition(Actor* apActor, bool abInterrupt);
    virtual TESObjectCELL* GetTargetCell(Actor* apActor);
    virtual TESWorldSpace* GetTargetWorldSpace(Actor* apActor);
    virtual float GetTargetDistance(Actor* apActor);
    virtual bool EvaluateActorPackage(Actor* apActor, TESPackage* apPackage, bool abInCombat);
    virtual bool FindPackageToEvaluate(Actor* apActor, TESPackage*& apPackage);
    virtual void SelectPackage(Actor* apActor, bool abInterateIndex);
    virtual void SetPackageForActor(Actor* apActor, TESPackage* apPackage, bool abCheck);
    virtual void ClearAnimationState();
    virtual float GetEssentialDownTimer() const;
    virtual void SetEssentialDownTimer(float afValue);
    virtual void SetAnimationComplete(bool abVal);
    virtual bool IsMovementComplete() const;
    virtual TESObjectREFR* GetTarget() const;
    virtual void SetTarget(TESObjectREFR* apRef);
    virtual unsigned int GetPackageObjectType() const;
    virtual bool IsAnimationStateActive() const;
    virtual void SetAnimationStateActive(bool abVal);
    virtual bool IsProcessTaskComplete() const;
    virtual void SetProcessTaskComplete(bool abVal);
    virtual void SetCurrentBoundObject(TESObject* apItem);
    virtual TESObject* GetCurrentBoundObject() const;
    virtual void SetCombatDelayFadeTimer(float afVal);
    virtual bool IsProcessConditionMet() const;
    virtual float GetDistanceBetweenActors(Actor* apActor, Actor* apTarget);
    virtual bool IsPackageRunningForActor(Actor* apActor) const;
    virtual void SetProcessTarget(MobileObject* apTarget, int aiOffset);
    virtual void UpdateActorPackage(Actor* apActor, bool abFlag, unsigned int aeMoveMode, bool abPursuit);
    virtual void EvaluatePackage(Actor* apActor, bool abNewPackage, bool abInterateIndex, unsigned int aeMoveMode);
    virtual void ProcessFlee(Actor* apActor);
    virtual void ProcessDialogueTopic(Actor* apActor, TESTopic* apTopic, bool abForceSub, bool abStop, bool abQueue, bool abSayCallBack);
    virtual void SetActorProcessTime(Actor* apActor, float afTimeDelta);
    virtual bool IsCurrentlyAlerted() const;
    virtual void SetAlert(bool abFlag);
    virtual bool ShouldAttackTarget(Actor* apActor, Actor* apTarget, bool, bool abIsEvil, ActorCombatGroup* apCombatGroup, bool, bool, bool abIsAggressor, bool, bool abIgnoreActorLimit, bool, bool, TESPackage* apPackage);
    virtual bool IsCurrentProcessComplete() const;
    virtual void SetCurrentProcessComplete(bool abVal);
    virtual int GetActorValueI(TESActorBase* apBase, ActorValue::Index aeIndex, Actor* apActor);
    virtual float GetActorValueF(TESActorBase* apBase, ActorValue::Index aeIndex, Actor* apActor);
    virtual void DamageModActorValueF(Actor* apActor, ActorValue::Index aeIndex, float afVal);
    virtual void DamageModActorValueI(Actor* apActor, ActorValue::Index aeIndex, int aiVal);
    virtual void ClearReferenceRecords(TESObjectREFR* apObject);
    virtual void ClearObjectFromAcquireListAlt(unsigned int auiFormID);
    virtual bool IsPlayingAnimation() const;
    virtual void SetProcessConditionMet(bool abVal);
    virtual TESObjectREFR* GetActiveCombatTarget() const;
    virtual void SetCurrentCombatTarget(TESObjectREFR* apLocation);
    virtual TESObjectREFR* GetProcessReference() const;
    virtual void SetCurrentLocationReference(TESObjectREFR* apLocation);
    virtual void UpdateCurrentPackage(Actor* apActor);
    virtual unsigned short GetSaveSize(unsigned int auiFlags, MobileObject* apObject);
    virtual void SaveGameBGS(BGSSaveGameBuffer* apBuffer);
    virtual void SaveGameTES(unsigned int aiFlags, MobileObject* pmob);
    virtual void LoadGameBGS(BGSLoadFormBuffer* apBuffer);
    virtual void LoadGameTES(unsigned int auiFlags, unsigned int auiCurrentFlags, MobileObject* apObject);
    virtual void InitLoadGameBGS(BGSLoadFormBuffer* apBuffer);
    virtual void InitLoadGameTES(unsigned int auiFlags, unsigned int auiOldFlags, MobileObject* apObject);
    virtual void RevertBGS(BGSLoadFormBuffer* apBuffer);
    virtual void RevertTES(unsigned int auiFlags, MobileObject* apObject);
    virtual void OnPackageChanged(Actor* apActor, TESPackage* apPackage);
    virtual void OnPackageStart(Actor* apActor, TESPackage* apPackage);  // 0x009135a0 (LowProcess), 0x00903bf0 (HighProcess): no return value
    virtual void OnPackageEnd(Actor* apActor, TESPackage* apPackage);
    virtual bool IsProcessActivityActive() const;
    virtual void SetProcessModeEnabled(bool abVal);
    virtual float GetTemporaryActorValue(ActorValue::Index aeActorValue);
    virtual float GetCurrentDetectionAmount() const;
    virtual void SetLightingAmount(float afVal);
    virtual void SetProcessReference(TESObjectREFR* apRef);
    virtual void SetMobileObjectTarget(TESObjectREFR* apRef);
    virtual void ApplyDamageToActor(Actor* apSource, float afDamage);
    virtual float GetLastDamage() const;

    virtual void HighProcess_ProcessEscort(Actor*);
    virtual void ProcessSleep(Actor*);
    virtual void ProcessEat(Actor*, TESForm*);
    virtual void vfn_7c0();
    virtual void ProcessAlarm(Actor*);
    virtual bool ProcessActivate(Actor*, bool);
    virtual void ProcessAccompany(Actor*);
    virtual void ProcessAcquire(Actor*);
    virtual void ProcessAmbushWait(Actor*);
    virtual bool ProcessUseItemAt(Actor*);   // slot 502: HighProcess 0x008f9320 returns bool
    virtual bool ProcessUseWeapon(Actor*);
    virtual void vfn_7e0(Actor*);
    virtual void ProcessFleeNonCombat(Actor*);
    virtual void ProcessAvoidRadiation(Actor*);
    virtual void ProcessSandbox(Actor*);
    virtual void ProcessMovementBlocked(Actor*);
    virtual void ProcessGuard(Actor*);
    virtual void vfn_7f8(Actor*, PatrolActorPackageData*);
    virtual void ProcessPatrol(Actor*);
    virtual void HighProcess_ProcessSummonCreatureDefend(Actor*);
    virtual void vfn_804(Actor*); // slot 513 (HighProcess::Update 0x008eeec0 passes the actor)
    virtual void ProcessNotify(Actor*);
    virtual bool HighProcess_CheckIfHasObject(Actor*, int);
    virtual TESObjectREFR* vfn_810(Actor*, TESPackage*);
    virtual TESObjectREFR* vfn_814(Actor*, TESPackage*, bool);
    virtual void HighProcess_EvaluateOrderAcquireList(Actor*);

    unsigned char m_uFlags; // src: XBOX_RETAIL_PDB +0x30 (old: m_uiObjectFlags)
    unsigned char layoutPadding31;
    unsigned short layoutPadding32;
    TESBoundObject* pItemBeingUsed; // src: XBOX_RETAIL_PDB +0x34 (old: m_pCurrentWeapon)
    TimeoutTimer fCombatDelayTimer; // src: XBOX_RETAIL_PDB +0x38 (old: m_kProcessData38)
    TESObjectREFR* pTarget;
    TESObjectREFR* pGenericLocation; // src: XBOX_RETAIL_PDB +0x44 (old: m_pReference40)
    TESObjectREFR* pGenericSecondLocation; // src: XBOX_RETAIL_PDB +0x48 (old: m_pReference44)
    BGSListForm* pTargetFormList; // src: XBOX_RETAIL_PDB +0x4c (old: m_pFormList)
    short sFormListNumb; // src: XBOX_RETAIL_PDB +0x50 (old: m_sFourthValue)
    unsigned short layoutPadding52;
    TESObjectREFR* pPatrolLocation; // src: XBOX_RETAIL_PDB +0x54 (old: m_pObjectReference)
    int iNumberItemsActivate; // src: XBOX_RETAIL_PDB +0x58 (old: m_iValue58)
    BSSimpleList<TargetDoorController*> ObjectList; // src: XBOX_RETAIL_PDB +0x5c (old: ReferenceListNode)
    TargetDoorController* pAcquireObject; // src: XBOX_RETAIL_PDB +0x64 (old: m_pDetectionData60)
    TargetDoorController* pSavedAcquireObject; // src: XBOX_RETAIL_PDB +0x68 (old: m_pDetectionData64)
    BSSimpleList<TESObjectREFR*> GenericLocationsList; // src: XBOX_RETAIL_PDB +0x6c (old: m_kReferenceList68)
    BSSimpleList<TargetDoorController*> TempObjectList; // src: XBOX_RETAIL_PDB +0x74 (old: m_kDetectionDataList)
    BSSimpleList<TESObjectREFR*> TempLocList; // src: XBOX_RETAIL_PDB +0x7c (old: m_kReferenceList70)
    TESBoundObject* pObjecttoAcquire; // src: XBOX_RETAIL_PDB +0x84 (old: m_pBoundObject74)
    TESBoundObject* pObjectForLocation; // src: XBOX_RETAIL_PDB +0x88 (old: m_pBoundObject78)
    PACKAGE_OBJECT_TYPE eFormType; // src: XBOX_RETAIL_PDB +0x8c (old: m_eReferenceTypeInfo)
    TESFaction* pFactiontoAquire; // src: XBOX_RETAIL_PDB +0x90 (old: PackageFactionTarget)
    ActorValueModifierList pDamageModifiers; // src: XBOX_RETAIL_PDB +0x94 (old: m_kActorValueModifiers)
    float fEssentialDownTimer; // src: XBOX_RETAIL_PDB +0xa4 (old: m_fValue88)
    float fDeathTime; // src: XBOX_RETAIL_PDB +0xa8 (old: m_fValue8C)
    float fTrackedDamage; // src: XBOX_RETAIL_PDB +0xac (old: m_fValue90)
    bool bSkippedTimeStampForPathing; // src: XBOX_RETAIL_PDB +0xb0 (old: m_bHasBoundObject)
    unsigned char layoutPaddingB1;
    unsigned short layoutPaddingB2;

    virtual ActorPackageData* GetCurrentPackageData() const;
    virtual void SetPackageObjectType(unsigned int auiCount);
    void SetFlag(bool, unsigned char);
    bool GetFlag(unsigned char) const;
    void UpdateTargetFromPackage();
    void SetPackageIdleDone(int);
    void HandlePackageChange(LowProcess*);
    void ClearData();
    int GetActorValue(TESActorBase*, ActorValue__Index, Actor*);
    bool CanProcessActor(Actor*, bool);
    bool SetCurrentPackageFromSchedule(Actor*);
    bool CanRunPackage(TESPackage*, bool);
    float GetCurrentActorValue(TESActorBase*, ActorValue__Index, Actor*);
    static bool HandlePackageTargetLoaded(TESObjectREFR*, long);
    static bool HandlePackageLocationLoaded(TESObjectREFR*, long);
    void Revert(BGSLoadFormBuffer*);
    void LoadGame(BGSLoadFormBuffer*);
    void InitLoadGame(BGSLoadFormBuffer*);
    float GetTimeDelta(Actor*);
    TESObjectREFR* ResolvePackageLocation(Actor*, TESPackage*, bool);
    bool FindPatrolTarget(Actor*, PatrolActorPackageData*);
    void ProcessPatrolStartTravelToNextRef(Actor*, PatrolActorPackageData*);
    float ProcessPatrolTravelingToNextRef(Actor*, PatrolActorPackageData*, float);
    void ProcessPatrolStartAtRefBehavior(Actor*, PatrolActorPackageData*);
    float UpdatePatrolProgress(Actor*, PatrolActorPackageData*, float);
    TESObjectREFR* ResolvePackageTarget(Actor*, TESPackage*);
    void MiddleLowProcess_ProcessCombat(Actor* apActor);
    using BaseProcess::GetCurrentBoundObject;
    float GetPotentialThreatDamage(Actor*, Actor*);
    bool IsProcedureTypeAllowed();
    bool EnterCombat(void*, void*, bool, bool, void*, bool, bool, bool, char, bool, bool, bool, void*);
    void ProcessSummonCreatureDefend(void*);
    bool IsPackageProcedureAllowed(void*);
    void ModTrackedDamage(Actor*, float);
    void BaseProcess_CachedValues_Copy(LowProcess*);
    void SetBits(unsigned char, unsigned char, unsigned char);
    float GetModifierValue(char);
    void ModEssentialDownTimer();
    void ProcessAvoidRadiation_00908f40(void*);
    void MiddleHighProcess_ProcessAccompany(Actor*);
    void LowProcess_ProcessAlarm(Actor*);
    void UpdateTargetAndMovement(Actor*, bool, bool, int);
    void GameModActorValueF(Actor*, int, float);
    bool ShouldStopCombatControllerToFinishPackage(TESPackage*, int);
    bool StartPatrolPackage(Actor*, TESPackage*);
    bool UpdatePackageState(Actor*);
    void UpdatePackageTarget(Actor*);
    void UpdateTargetRefs(unsigned int, unsigned int, MobileObject*);
    void UpdateActorIfStale(Actor*);
    void SavePackageToExtraData(MobileObject*);
    void* MiddleHighProcess_SetLocationForPackage(void*, bool);
    void InitPackageFromExtraData(MobileObject*);
    void CreateFollowforEscort(Actor*, TESObjectREFR*, int);
    void InitWornForms(Actor*, bool);
    void LowProcess_ProcessFlee(Actor*);
    void LowProcess_Update(SpellItem*, float);
    void RemoveById(unsigned int);
    NiPoint3 GetControllerPoint(int);
    unsigned short LowProcess_GetSaveSize(unsigned int, unsigned int);
    void LowProcess_LoadGame(unsigned int, unsigned int, unsigned int);
    void LowProcess_SaveGame(BGSSaveFormBuffer*);
    void UpdateMoveToTarget(Actor*);
    bool TrySelectTarget(Actor*, TESPackage**);
    void ProcessCombat(Actor*);
    TESObjectCELL* GetProcedureCell(Actor*);
    void* GetCurrentDestinationWorldSpace(Actor*);
    void SaveToStream(unsigned int, unsigned int);
    void BuildMulitTargetObjectList(TESObjectREFR*, TESObjectREFR*, int);
    void UpdateFollowerList(TESObjectREFR*, float);
    void StartPackagePathing(Actor*, TESForm*);
    void ProcessEscort(Actor*);
    bool CheckIfHasObject(TESObjectREFR*, int);
    float GetCurrentDestinationRadius(int);
    void ResetAndClear(unsigned int, MobileObject*);
    TESObjectREFR* GetCurrentDestinationReference(Actor*, bool);
    NiPoint3 GetCurrentDestinationCoordinate(Actor*, bool);
    void DispatchToTarget(Actor*);
};
#pragma pack(pop)
