#pragma once

#include "MiddleHighProcess.h"
#include "BaseProcess.h"
#include "AnimIdle.h"
#include "BSSoundHandle.h"
#include "NiPoint3.h"

class Actor;
struct TopicX;
class ActorCombatGroup;
class ActorPathingMessageQueue;
class ActorValueStore;
class Animation;
class BGSLoadFormBuffer;
class BSAnimGroupSequence;
class DetectionEvent;
class DetectionEventData;
class DetectionParameters;
class DetectionViewData;
class DialogueItem;
class KFModel;
class LipSyncAnimation;
class MobileObject;
class MuzzleFlash;
class NiBSBoneLODController;
class NiNode;
class NiTexture;
class PathingAvoidNodeArray;
class SpellItem;
class TESActorBase;
class TESIdleForm;
class TESObjectREFR;
class TESObjectWEAP;
class TESPackage;
class TESTopic;
class TESTopicInfo;

enum ACTOR_AGGRESSION;
enum ACTOR_SOUND_HANDLE;

#pragma pack(push, 4)
// pdb: class HighProcess, size 0x46c, bases: MiddleHighProcess, 121 members
class HighProcess : public MiddleHighProcess
{
public:
    BSSimpleList<TESTopicInfo*>* pDetectedActorList;        // +0x25c // src: XBOX_RETAIL_PDB +0x25c (old: pDetectionEventList)
    BSSimpleList<TESTopicInfo*>* pActorsWhoDetectMeList;      // +0x260 // src: XBOX_RETAIL_PDB +0x260 (old: m_pDetectionEventList)
    BSSimpleList<TESTopicInfo*>* pLastSpokeToList;           // +0x264 // src: XBOX_RETAIL_PDB +0x264 (old: m_pAuxiliaryList)
    BSSimpleList<TESTopicInfo*>* pThreadDetectList;           // +0x268 // src: XBOX_RETAIL_PDB +0x268 (old: m_pDetectionList)
    BSSimpleList<TESTopicInfo*>* pTempActorsWhoDetectMeList;  // +0x26c // src: XBOX_RETAIL_PDB +0x26c (old: m_pSecondaryDetectionList)
    bool bEvaluateDetection;                              // +0x270 // src: XBOX_RETAIL_PDB +0x270 (old: m_bHasActorGroupState)
    unsigned char layoutGap_271[3];
    BSSimpleList<TESTopicInfo*> AggroList;    // +0x274 // src: XBOX_RETAIL_PDB +0x274 (old: m_kPrimaryDetectionList)
    BSSimpleList<TESTopicInfo*> GroupsToHelpList;     // +0x27c // src: XBOX_RETAIL_PDB +0x27c (old: m_kActorGroupStateList)
    BSSimpleList<TESTopicInfo*> TargetToAddList;  // +0x284 // src: XBOX_RETAIL_PDB +0x284 (old: m_kSecondaryDetectionList)
    BSSimpleList<TESTopicInfo*> SpectatorList;       // +0x28c // src: XBOX_RETAIL_PDB +0x28c (old: m_kActorGroupEntries)
    float fDetectListTimer;                            // +0x294 // src: XBOX_RETAIL_PDB +0x294 (old: m_fFirstDialogueValue)
    float fIdleChatterTimer;                           // +0x298 // src: XBOX_RETAIL_PDB +0x298 (old: m_fSecondDialogueValue)
    bool bSayGoodByePlayer;                           // +0x29c // src: XBOX_RETAIL_PDB +0x29c (old: m_bDialogueStateEnabled)
    bool bProcessGreetSayTo;                                 // +0x29d // src: XBOX_RETAIL_PDB +0x29d (old: m_bHasSavedTarget)
    unsigned char layoutGap_29e[2];
    float fClearTalkToListTimer;             // +0x2a0 // src: XBOX_RETAIL_PDB +0x2a0 (old: m_fSavedTargetDistance)
    TESObjectREFR* plastDetected;   // +0x2a4 // src: XBOX_RETAIL_PDB +0x2a4 (old: m_pSavedTargetReference)
    float fTalkTimer;             // +0x2a8 // src: XBOX_RETAIL_PDB +0x2a8 (old: m_fFirstReferenceTimer)
    TESObjectREFR* pPathLookAtTarget;       // +0x2ac // src: XBOX_RETAIL_PDB +0x2ac (old: m_pTrackedReference)
    float fMaxAlpha;                  // +0x2b0 // src: XBOX_RETAIL_PDB +0x2b0 (old: m_fAnimationScale)
    float fPackageEvalTimer;             // +0x2b4 // src: XBOX_RETAIL_PDB +0x2b4 (old: m_fAnimationBlendValue)
    float fUseItemTimer;            // +0x2b8 // src: XBOX_RETAIL_PDB +0x2b8 (old: m_fSecondAnimationValue)
    float fHoldAttackTimer;             // +0x2bc // src: XBOX_RETAIL_PDB +0x2bc (old: m_fFirstAnimationValue)
    short sShotsFired;                      // +0x2c0 // src: XBOX_RETAIL_PDB +0x2c0 (old: m_sFirstIndex)
    short sShotsToFire;                     // +0x2c2 // src: XBOX_RETAIL_PDB +0x2c2 (old: m_sSecondIndex)
    short sBurstsFired;                      // +0x2c4 // src: XBOX_RETAIL_PDB +0x2c4 (old: m_sThirdIndex)
    bool bCheckDeadTalk;                      // +0x2c6 // src: XBOX_RETAIL_PDB +0x2c6 (old: m_bImpactState)
    bool bSkippedUpdate;  // +0x2c7 // src: XBOX_RETAIL_PDB +0x2c7 (old: m_kFirstAdditionalHighProcessField)
    float fCheckToTalkTimer;                     // +0x2c8 // src: XBOX_RETAIL_PDB +0x2c8 (old: m_fImpactValue)
    NiNode* pNode;                            // +0x2cc
    float fDelayTimer;                // +0x2d0 // src: XBOX_RETAIL_PDB +0x2d0 (old: m_fImpactForceScale)
    float fDistanceMoved;                     // +0x2d4 // src: XBOX_RETAIL_PDB +0x2d4 (old: m_fImpactForce)
    float fTurnTime;              // +0x2d8 // src: XBOX_RETAIL_PDB +0x2d8 (old: fElapsedAnimationTime)
    char cLastTurnDir;                    // +0x2dc // src: XBOX_RETAIL_PDB +0x2dc (old: m_cDialogueState)
    unsigned char layoutGap_2dd[3];
    float fEvaluateAcquireTimer;                      // +0x2e0 // src: XBOX_RETAIL_PDB +0x2e0 (old: m_fAnimationTimer)
    NiBSBoneLODController* pBoneLOD;  // +0x2e4 // src: XBOX_RETAIL_PDB +0x2e4 (old: m_pBoneLODController)
    int iLastBoneLOD;                        // +0x2e8 // src: XBOX_RETAIL_PDB +0x2e8 (old: m_iAnimationGroup)
    short sAnimAction;              // +0x2ec // src: XBOX_RETAIL_PDB +0x2ec (old: m_sAnimationSequenceGroup)
    unsigned char layoutGap_2ee[2];
    BSAnimGroupSequence* pAnimSeq;  // +0x2f0 // src: XBOX_RETAIL_PDB +0x2f0 (old: m_pAnimationSequence)
    bool bAutomaticFireAtLeastOne;                    // +0x2f4 // src: XBOX_RETAIL_PDB +0x2f4 (old: m_bAnimationActive)
    unsigned char layoutGap_2f5[3];
    float fDetectionTimer;  // +0x2f8 // src: XBOX_RETAIL_PDB +0x2f8 (old: m_fSocialTalkDelay)
    short iLastDetection;   // +0x2fc // src: XBOX_RETAIL_PDB +0x2fc (old: m_sAnimationState)
    unsigned char layoutGap_2fe[2];
    NiPoint3 WeaponLastPos;      // +0x300 // src: XBOX_RETAIL_PDB +0x300 (old: m_kSocialTalkPosition)
    TESObjectREFR* pGreetActor;  // +0x30c // src: XBOX_RETAIL_PDB +0x30c (old: m_pSocialTalkTarget)
    float fSoundDelay;             // +0x310 // src: XBOX_RETAIL_PDB +0x310 (old: m_fReferenceTimer)
    BSSoundHandle SoundHandle[2];        // +0x314 // src: XBOX_RETAIL_PDB +0x314 (old: AudioPlaybackHandle)
    bool bGreetingFlag;                  // +0x32c // src: XBOX_RETAIL_PDB +0x32c (old: iProcessIndex)
    unsigned char layoutGap_32d[3];
    float fGreetingTimer;   // +0x330 // src: XBOX_RETAIL_PDB +0x330 (old: m_fFirstProcessValue)
    float fIdleTimer;  // +0x334 // src: XBOX_RETAIL_PDB +0x334 (old: m_fSecondProcessValue)
    float fDetectGreetTimer;      // +0x338 // src: XBOX_RETAIL_PDB +0x338 (old: m_fAwarenessDelay)
    float fBreathTimer;      // +0x33c // src: XBOX_RETAIL_PDB +0x33c (old: m_fAwarenessValue)
    bool bHeadTrack;         // +0x340 // src: XBOX_RETAIL_PDB +0x340 (old: bCanDetectAlert)
    unsigned char layoutGap_341[3];
    float fVoiceTimer;  // +0x344 // src: XBOX_RETAIL_PDB +0x344 (old: m_fFirstSerializedValue)
    bool bLipQuequed;             // +0x348 // src: XBOX_RETAIL_PDB +0x348 (old: m_bAlertState)
    bool bWeaponAlertDrawn;         // +0x349
    unsigned char layoutGap_34a[2];
    float fAwarePlayerTimer;                  // +0x34c
    TESIdleForm* pIdleToPlay;         // +0x350 // src: XBOX_RETAIL_PDB +0x350 (old: iAnimationStateCode)
    NiPointer<NiTexture> spAnimIdleToPlay[2];      // +0x354 // src: XBOX_RETAIL_PDB +0x354 (old: iLocalValue)
    NiPointer<KFModel> spAnimIdleKF[2];  // +0x35c // src: XBOX_RETAIL_PDB +0x35c (old: m_kKeyframeModels)
    bool bDialoguewithPlayer;                       // +0x364 // src: XBOX_RETAIL_PDB +0x364 (old: m_bSpellState)
    unsigned char layoutGap_365[3];
    DialogueItem* pGreetTopic;        // +0x368 // src: XBOX_RETAIL_PDB +0x368 (old: pOwnedObject)
    DIALOGUE_EMOTION eLastSpeakingEmotion;  // +0x36c // src: XBOX_RETAIL_PDB +0x36c (old: m_iProcessState)
    MobileObject* pDialogTarget;   // +0x370 // src: XBOX_RETAIL_PDB +0x370 (old: m_pSavedReference)
    bool bContinuingPackageforPC;        // +0x374 // src: XBOX_RETAIL_PDB +0x374 (old: m_bSavedReferenceFlag)
    bool bActivateAnim;              // +0x375 // src: XBOX_RETAIL_PDB +0x375 (old: m_bDialogueFlag)
    unsigned char layoutGap_376[2];
    float fScriptPackageEndTime;                                   // +0x378 // src: XBOX_RETAIL_PDB +0x378 (old: m_fDialogueDelay)
    float fHealthBarAlphaValue;                          // +0x37c // src: XBOX_RETAIL_PDB +0x37c (old: m_fFirstDialogueParameter)
    NiPointer<NiTexture> spHealthBarNode;  // +0x380 // src: XBOX_RETAIL_PDB +0x380 (old: m_kSixthAdditionalHighProcessField)
    float fActorHealthPercentage;                                      // +0x384 // src: XBOX_RETAIL_PDB +0x384 (old: fCurrentValue)
    float fHealthBarEmittanceValue;                         // +0x388 // src: XBOX_RETAIL_PDB +0x388 (old: m_fSecondDialogueParameter)
    BSSimpleList<TESTopicInfo*> AggroRadiusList;          // +0x38c // src: XBOX_RETAIL_PDB +0x38c (old: m_kPrimaryTopicList)
    BSSimpleList<TESTopicInfo*> AvoidActorList;        // +0x394 // src: XBOX_RETAIL_PDB +0x394 (old: m_kSecondaryTopicList)
    int iNumberGuardsPersuing;                                // +0x39c // src: XBOX_RETAIL_PDB +0x39c (old: m_iDialogueTopicCount)
    bool bStop;                                               // +0x3a0
    unsigned char layoutGap_3a1[3];
    float fReEquipArmorTimer;  // +0x3a4 // src: XBOX_RETAIL_PDB +0x3a4 (old: m_fThirdDialogueParameter)
    bool bUnequippedArmorToSwim;                      // +0x3a8 // src: XBOX_RETAIL_PDB +0x3a8 (old: fScale)
    unsigned char layoutGap_3a9[3];
    int iHasHealingSpell;                   // +0x3ac // src: XBOX_RETAIL_PDB +0x3ac (old: m_iFirstSpellIndex)
    int iHasHealingPotion;                  // +0x3b0 // src: XBOX_RETAIL_PDB +0x3b0 (old: m_iSecondSpellIndex)
    BSSimpleList<SpellItem*>* pLeveledSpellList;  // +0x3b4 // src: XBOX_RETAIL_PDB +0x3b4 (old: m_pkSpellList)
    char cLastTurn;                              // +0x3b8 // src: XBOX_RETAIL_PDB +0x3b8 (old: iValue)
    bool bCurrentlyReanimating;                         // +0x3b9 // src: XBOX_RETAIL_PDB +0x3b9 (old: iLocalState)
    unsigned char layoutGap_3ba[2];
    float fDetectionModifer;       // +0x3bc // src: XBOX_RETAIL_PDB +0x3bc (old: m_fFirstLipSyncParameter)
    float fDetectionModifierTimer;      // +0x3c0 // src: XBOX_RETAIL_PDB +0x3c0 (old: m_fSecondLipSyncParameter)
    float fLightLevel;                // +0x3c4 // src: XBOX_RETAIL_PDB +0x3c4 (old: m_fLipSyncTimer)
    float fLightLevelTimer;                // +0x3c8 // src: XBOX_RETAIL_PDB +0x3c8 (old: m_fLipSyncValue)
    LipSyncAnimation* pLipSynicAnim;  // +0x3cc // src: XBOX_RETAIL_PDB +0x3cc (old: pLipSyncAnimation)
    bool bWaitingForLipFile;               // +0x3d0 // src: XBOX_RETAIL_PDB +0x3d0 (old: m_bLipSyncEnabled)
    bool bLipFileFailed;               // +0x3d1 // src: XBOX_RETAIL_PDB +0x3d1 (old: m_bLipSyncPlaying)
    unsigned char layoutGap_3d2[2];
    MuzzleFlash* pCurrentMuzzleFlash;        // +0x3d4 // src: XBOX_RETAIL_PDB +0x3d4 (old: m_pMuzzleFlash)
    unsigned int iDetectionCounter;  // +0x3d8 // src: XBOX_RETAIL_PDB +0x3d8 (old: m_uiMuzzleFlashIndex)
    DetectionEvent* pActorsGeneratedDetectionEvent;  // +0x3dc // src: XBOX_RETAIL_PDB +0x3dc (old: m_pDetectionEvent)
    bool bFinishingCombatPackage;       // +0x3e0 // src: XBOX_RETAIL_PDB +0x3e0 (old: m_bTrackedReferenceFlag)
    unsigned char layoutGap_3e1[3];
    DialogueItem* m_pSayToDialogueTopic;               // +0x3e4 // src: XBOX_RETAIL_PDB +0x3e4 (old: m_pQueuedDialogueItem)
    BaseProcess::FADE_STATE eFadeState;  // +0x3e8 // src: XBOX_RETAIL_PDB +0x3e8 (old: m_iSecondSerializedValue)
    float fFadeAlpha;                                  // +0x3ec
    TESObjectREFR* pTeleportFadeRef;                   // +0x3f0 // src: XBOX_RETAIL_PDB +0x3f0 (old: m_pFadeReference)
    DetectionEventData* pMoveToFadeStruct;           // +0x3f4 // src: XBOX_RETAIL_PDB +0x3f4 (old: pDetectionEventData)
    TESObjectREFR* HeadTrackingTargets[6];             // +0x3f8 // src: XBOX_RETAIL_PDB +0x3f8 (old: m_pRecentReferences)
    bool HeadTrackingTargetFlags[6];                         // +0x410 // src: XBOX_RETAIL_PDB +0x410 (old: m_bReferenceFlags)
    unsigned char layoutGap_416[2];
    float fHeadTrackTargetTimer;  // +0x418 // src: XBOX_RETAIL_PDB +0x418 (old: m_fReferencePriority)
    TESObjectREFR* pLastTarget;   // +0x41c // src: XBOX_RETAIL_PDB +0x41c (old: coordinate)
    bool bForceRotate;       // +0x420 // src: XBOX_RETAIL_PDB +0x420 (old: m_bDetectionFlag)
    unsigned char layoutGap_421[3];
    BaseProcess::POSTANIM_ACTION ePostAnimActon;  // +0x424 // src: XBOX_RETAIL_PDB +0x424 (old: m_ePendingPostAnimationActions)
    ActorValueStore* pActorValueCache;                         // +0x428 // src: XBOX_RETAIL_PDB +0x428 (old: m_pRevertibleObject)
    float fCachedActorHeight;                    // +0x42c // src: XBOX_RETAIL_PDB +0x42c (old: m_kSecondAdditionalHighProcessField)
    int eSpecialIdleType;                                         // +0x430 // src: XBOX_RETAIL_PDB +0x430 (old: m_iDialogueState)
    NiPointer<NiTexture> spShapePhantom;      // +0x434 // src: XBOX_RETAIL_PDB +0x434 (old: m_kNinthAdditionalHighProcessField)
    float fDetectDoorForPathingTimer;                     // +0x438 // src: XBOX_RETAIL_PDB +0x438 (old: m_kThirdAdditionalHighProcessField)
    float fRadiationTimer;                                 // +0x43c // src: XBOX_RETAIL_PDB +0x43c (old: m_fFirstReferenceValue)
    float fHighestRadiation;                                // +0x440 // src: XBOX_RETAIL_PDB +0x440 (old: m_fSecondReferenceValue)
    bool bPlantedExplosive;                                                  // +0x444 // src: XBOX_RETAIL_PDB +0x444 (old: iCount)
    bool bNeedTalkPlayer;                                           // +0x445 // src: XBOX_RETAIL_PDB +0x445 (old: pTargetObject)
    unsigned char layoutGap_446[2];
    float fTakeBackTimer;                          // +0x448 // src: XBOX_RETAIL_PDB +0x448 (old: m_fDialogueTimer)
    BSSimpleList<TESTopicInfo*>* pListOfAvoidAreas;  // +0x44c // src: XBOX_RETAIL_PDB +0x44c (old: m_pkTopicInfoList)
    float fAvoidWaitTimer;                           // +0x450 // src: XBOX_RETAIL_PDB +0x450 (old: m_fDialogueConditionValue)
    DialogueItem* pSubtitleVoice;            // +0x454 // src: XBOX_RETAIL_PDB +0x454 (old: m_pCurrentDialogueItem)
    bool bHiding;                               // +0x458 // src: XBOX_RETAIL_PDB +0x458 (old: bHasSubtitle)
    bool bIsDoingSayTo;                          // +0x459 // src: XBOX_RETAIL_PDB +0x459 (old: m_bSubtitleActive)
    unsigned char layoutGap_45a[2];
    NiPointer<NiTexture> spMeToGoalRequest;                  // +0x45c // src: XBOX_RETAIL_PDB +0x45c (old: m_kEighthAdditionalHighProcessField)
    NiPointer<NiTexture> spEscortedToGoalRequest;                   // +0x460 // src: XBOX_RETAIL_PDB +0x460 (old: m_kFifthAdditionalHighProcessField)
    NiPointer<ActorPathingMessageQueue> spMeToGoalMessageQueue;  // +0x464 // src: XBOX_RETAIL_PDB +0x464 (old: m_kSeventhAdditionalHighProcessField)
    NiPointer<ActorPathingMessageQueue> spEscortedToGoalMessageQueue;   // +0x468 // src: XBOX_RETAIL_PDB +0x468 (old: m_kFourthAdditionalHighProcessField)

    void Revert(BGSLoadFormBuffer*);
    void LoadGame(BGSLoadFormBuffer*);
    void InitLoadGame(BGSLoadFormBuffer*);
    void ClearAndDeleteList();
    bool FadeUpdate(Actor*);
    void ProcessActorWithFlag(Actor*, bool);
    bool HighProcess_DoesFadeProhibitAction();
    void EvaluateBoneLod(Actor*);
    void HighProcess_FadeAndDisable(Actor*);
    void Projectile_ProcessMovement(float);
    void ProcessMovement(float);
    void HighProcess_FadeOut(Actor*, int, int);
    // called non-virtually by Update (0x008eeec0), addresses from the original's call targets
    void ProcessWarning(Actor*);                  // 0x008db240
    void SelectTarget(Actor*);                  // 0x008db4f0
    void ProcessAlertSearch(Actor*);                  // 0x008dd8e0
    void ProcessSearchforTarget(Actor*);                  // 0x008dd980
    void UpdatePathing(Actor*);                 // 0x008df060
    bool ShouldWaitForEscortTarget(Actor*, Actor*, void*, bool*); // 0x008df1e0
    void ProcessActorMovement(Actor*);          // 0x008e7c70
    bool HighProcess_GetSkippedLastUpdate();                        // 0x008f21a0
    void ProcessTakeBackItem(Actor*);                  // 0x008f21f0
    void HighProcess_SayGoodBye(Actor*);                  // 0x00901740
    bool MiddleHighProcess_DidPathingFail(Actor*);                  // 0x00915ef0
    bool UpdateFurnitureAlignment(Actor*);      // 0x00921350
    void MiddleHighProcess_PickPackageIdles(Actor*, bool);            // 0x00929960
    void MiddleHighProcess_ClearFurnitureMarker();                        // 0x0092c680 (ProcessActivate 0x008e9640)
    // overrides defined in highprocess.cpp (slots from the RTTI vftable)
    virtual bool IsValidCombatTarget(Actor* apActor, Actor* apTarget); // RTTI slot 129                               // 0x00904c80
    virtual bool IsActorDetected(Actor* apActor, Actor* apTarget, DetectionListType aeType); // RTTI slot 180   // 0x008f68f0
    virtual void ProcessNotify(Actor*); // RTTI slot 514                                             // 0x008dd8a0
    virtual void RefreshActorValues(Actor* apActor); // RTTI slot 229                                        // 0x008daef0
    virtual NiPoint3 GetActorNodePosition(Actor* apActor, DetectionListType aeType); // RTTI slot 7  // 0x008f6820
    virtual bool IsActorTargetValid(Actor* apActor, Actor* apTarget) const; // RTTI slot 127                          // 0x008ee370
    virtual const char* GetCurrentPackageName() const; // RTTI slot 416                              // 0x009016a0
    virtual void ProcessUseIdleMarker(Actor*, Actor*); // RTTI slot 538                                           // 0x00901c70 (slot 538)
    virtual void ProcessAvoidRadiation(Actor*); // RTTI slot 506                                     // 0x00904540 (slot 506)
    virtual bool CanAttackTarget(Actor* apActor, Actor* apTarget) const; // RTTI slot 126                             // 0x00901990
    virtual bool IsCombatTargetForActor(Actor* apActor, Actor* apTarget) const; // RTTI slot 125                      // 0x00901800
    virtual bool ProcessSandBoxDialogue(Actor*, Actor*); // RTTI slot 532                                           // 0x00901a20 (slot 532)
    virtual bool HighProcess_CheckIfHasObject(Actor*, int); // RTTI slot 515                                              // 0x008ee220 (slot 515)
    virtual void ProcessAlarm(Actor*); // RTTI slot 497                                              // 0x008ecf20 (slot 497)
    virtual void ProcessWander(Actor*, const NiPoint3*, float); // RTTI slot 531                           // 0x008ed420 (slot 531)
    virtual void ProcessAcquire(Actor*); // RTTI slot 500                                            // 0x008ebc60 (slot 500)
    void LowProcess_ProcessKill(Actor*);                                              // 0x008ebbe0
    virtual int GetDetectionCount(Actor* apTarget, DetectionListType aeType) const; // RTTI slot 181   // 0x008f6990 (slot 181)
    virtual void ClearPackageData(); // RTTI slot 400                                                // 0x009010f0 (slot 400)
    virtual void ProcessActorReferences(Actor* apActor, Actor* apTarget, Actor* apAlly); // RTTI slot 387                    // 0x00904000 (slot 387)
    void CleanUpAfterProcessUseWeapon(Actor*);                                              // 0x008f9180
    void MiddleHighProcess_ClearShootingAction(Actor*);                                              // 0x0092bf20
    bool LowProcess_GetPackageIdleDone();                                                    // 0x008e7c00
    virtual void UpdateActorPackage(Actor* apActor, bool abFlag, unsigned int aeMoveMode, bool abPursuit); // RTTI slot 166              // 0x008e0f80 (slot 166)
    virtual bool ProcessDialogueActivate(Actor*); // RTTI slot 528                                                   // 0x008e8600 (slot 528)
    virtual void ProcessAmbushWait(Actor*); // RTTI slot 501                                         // 0x008ee3e0 (slot 501)
    virtual void HighProcess_ProcessEscort(Actor*); // RTTI slot 493                                                   // 0x008dfa10 (slot 493)
    virtual void ProcessAccompany(Actor*); // RTTI slot 499                                          // 0x008e0b00 (slot 499)
    bool ProcessFollowOneHour(Actor*, float, bool);                         // 0x008f31d0
    bool ProcessEscortOneHour(Actor*, float);                                       // 0x008f2610
    virtual void ProcessCannibal(Actor* apActor);                           // slot 32 override, 0x00904da0
    virtual int GetActorReferenceState(Actor* apActor, TESObjectREFR* apTarget);   // slot 185 override, 0x008f6ef0
    void ClearNode();                                                       // 0x008e56b0
    int PlayerCharacter_GetNumberOfFollowers();                                                     // 0x00962620
    virtual void FinishDying(Actor* apActor); // RTTI slot 213                                               // 0x008f7350 (slot 213)
    void SelectMoveTarget(Actor*, void*, bool);                             // 0x009026c0
    void HighProcess_SayGuardWarning(Actor*, void*);                                       // 0x00902bd0
    virtual void ProcessGuard(Actor*); // RTTI slot 509                                              // 0x00902290 (slot 509)
    virtual bool ProcessUseItemAt(Actor*); // RTTI slot 502                                          // 0x008f9320 (slot 502)
    void MiddleHighProcess_FindBedChairs(Actor*, int, int);                                    // 0x00922670
    ActorPackageData* FUN_008d0430();                                       // 0x008d0430
    void ProcessGuardInit(Actor*, void*);                                       // 0x00902640
    void HighProcess_ProcessGuardWaitToAttack(Actor*, void*);                                       // 0x00902c80
    virtual unsigned int GetAttackChance(Actor* apActor, float afDistanceSq, float afShortDistSq, float afLongDistSq, bool abAlarmOrCombat, bool abPureTravel) const; // RTTI slot 211 // 0x008daa20 (slot 211)
    virtual bool ShouldAttackTarget(Actor*, Actor*, bool, bool, ActorCombatGroup*, bool, bool, bool, bool, bool, bool, bool, TESPackage*); // RTTI slot 207                                   // 0x009001c0 (slot 207)
    void FUN_004534f0(Actor*);                  // 0x004534f0 (shared empty body; a direct base-slot call in the original)
    virtual void Update(MobileObject* apObject); // RTTI slot 4
    virtual bool ProcessActivate(Actor*, bool); // RTTI slot 498
    virtual void UpdateActorStateWithOptions(Actor* apActor, bool abNewPackage, bool abIterateIndex, unsigned int aeMoveMode, bool abSecondLoc); // RTTI slot 175   // 0x008e5e90 (override)
    virtual void ProcessDialogueTopic(Actor* apActor, TESTopic* apTopic, bool abForceSub, bool abStop, bool abQueue, bool abSayCallBack); // RTTI slot 169
    virtual void RunDetection(Actor* apActor, float fnumber); // RTTI slot 188
    bool IsActorFriendlyToActor(Actor*, Actor*);
    bool CanDetectTarget(Actor*, Actor*);
    virtual bool ShouldProcessActor(Actor* apActor); // RTTI slot 26
    virtual void ProcessEat(Actor*, TESForm*); // RTTI slot 495
    void ActorEntity(TESObjectREFR*, Actor*, bool&, DetectionParameters*, ACTOR_AGGRESSION, float, float);
    bool IsGroupAlreadyInList(ActorCombatGroup*);
    void ProcessDetectionTarget(Actor*, Actor*);
    HighProcess();
    void RefreshActorState(Actor*);
    virtual bool IsCurrentPackageTarget(Actor* apActor); // RTTI slot 128
    virtual void ProcessActorGroupState(Actor* apActor); // RTTI slot 27
    virtual bool StartIdleAnimation(Actor* apActor, TESIdleForm* apIdle, ANIM_IDLE_PLAY_TYPE aeDefaultAction, bool abCrippled, bool abForce, bool abTestConditions); // RTTI slot 17
    virtual void PlayRandomIdle(Actor* apActor); // RTTI slot 53
    bool CanProcessActor(Actor*, bool);
    virtual void UpdateReferenceTime(Actor* apActor, float afTimeDelta); // RTTI slot 448
    virtual void SetActorDetectionLevel(Actor* apActor, DetectionListType aeType); // RTTI slot 177
    virtual DetectionViewData* FindDetectionRecord(Actor* apActor, DETECTION_LEVEL aeDetectionLevel, bool abLineSight, int aiLevel, DetectionListType aeType, bool ab360View, bool abInCombat); // RTTI slot 60
    virtual void OnPackageChanged(Actor* apActor, TESPackage* apPackage); // RTTI slot 358
    unsigned int UpdateHighProcessState(Actor*);
    virtual void UpdateActorReferences(Actor* apActor); // RTTI slot 451
    float GetCurrentActorValue(TESActorBase*, ActorValue::Index, Actor*);
    virtual PathingAvoidNodeArray* GetPathingAvoidNodeArray(Actor* apActor); // RTTI slot 149
    virtual void StopActorSound(unsigned int aeType); // RTTI slot 293
    void AlterActorValue(Actor*, ActorValue::Index, float);
    virtual void OnPackageStart(Actor*, TESPackage*);
    virtual void OnPackageEnd(Actor* apActor, TESPackage* apPackage); // RTTI slot 360
    void RefreshTargetState();
    virtual bool IsTalking(MobileObject* apActor) const; // RTTI slot 302   // 0x008f6fc0: override of BaseProcess slot 302
    virtual void ProcessActorIdle(Actor* apActor); // RTTI slot 54
    virtual void ResetCurrentPackage(); // RTTI slot 145
    void ClearTrackedActorEntries();
    virtual void SetActorDetectionState(Actor* apActor, unsigned int aeMoveMode, bool abCheckAlwaysRun); // RTTI slot 212
    virtual DetectionViewData* GetDetectionState(Actor* apActor, DetectionListType abWhichList) const; // RTTI slot 321
    virtual void RestorePreviousReference(bool abHoldDefault); // RTTI slot 404
    virtual void ClearCachedTargetReferences(bool abHoldDefault); // RTTI slot 401
    virtual void SetCombatActive(bool abHoldDefault); // RTTI slot 402
    virtual void ClearDetectionEvents(); // RTTI slot 65
    virtual void ClearPackageObjectList(); // RTTI slot 204
    virtual void ClearDialogueItems(); // RTTI slot 137
    virtual bool HasNoPendingEntriesAndExpired(); // RTTI slot 410
    virtual void ClearMuzzleFlash(); // RTTI slot 433
    virtual bool IsActorVisibleToActor(Actor* apActor, Actor* apTarget, DetectionListType aeType, bool abFullTest); // RTTI slot 179 // slot 179 override, 0x008f6930
    void ResetTargetReferences();
    virtual TESObjectREFR* GetPrimaryTargetReference(); // RTTI slot 414
    virtual void ClearHighProcessState(TESObjectREFR* apRef); // RTTI slot 397
    virtual void SetActorProcessState(TESObjectREFR* apTarget); // RTTI slot 394
    virtual void ClearIdleAnimation(); // RTTI slot 18
    void SetAnimation(Animation*);
    virtual bool HasNoPendingEntries(); // RTTI slot 411
    virtual void SetPreviousReference(TESObjectREFR* apTarget); // RTTI slot 393
    int GetActorValue(TESActorBase*, ActorValue::Index, Actor*);
    virtual bool CanUsePlayerAction(Actor* apActor) const; // RTTI slot 28
    virtual void StopActorMovement(Actor* apActor); // RTTI slot 165
    virtual void SetDiveBreathLevel(float afvalue); // RTTI slot 297
    virtual void SetAnimAction(ProcessAnimationAction aeAction, BSAnimGroupSequence* apAnimSeq); // RTTI slot 251
    virtual void UpdatePlayerAwarenessTimer(); // RTTI slot 406
    virtual void ResetDetectionState(); // RTTI slot 190
    virtual void AddPostAnimAction(PostAnimAction aeFlag); // RTTI slot 389
    virtual TESObjectREFR* GetCurrentHeadTrackTargetByType(HeadTrackType aeType); // RTTI slot 413
    virtual ProcessAnimationAction GetAnimAction() const; // RTTI slot 249
    virtual BSAnimGroupSequence* GetActorProcessTime() const; // RTTI slot 250
    float GetDeadTimer();
    int IsInDialogue();
    int GetSavedState();
    char* GetSavedToken();
    void RestoreSavedState(int, char*);

    virtual void SetProcessTarget(MobileObject* apTarget, int aiOffset); // RTTI slot 162
    int GetProcessLevel();
    virtual void SetActorSoundHandle(unsigned int aeType, BSSoundHandle akHandle); // RTTI slot 292
    virtual BSSoundHandle GetActorSoundHandle(unsigned int aeType); // RTTI slot 291
    virtual void StopAllActorSounds(); // RTTI slot 298
    virtual float GetProcessBlendAmount() const; // RTTI slot 120
    virtual unsigned int GetPostAnimationAction() const; // RTTI slot 390
    virtual MobileObject* GetMobileObject() const; // RTTI slot 42
    virtual float GetProcessBlendWeight() const; // RTTI slot 461
    virtual bool IsDetectionEnabled() const; // RTTI slot 182
    virtual TESIdleForm* GetSelectedIdleForm() const; // RTTI slot 454
    virtual FadeState GetCurrentFadeState() const; // RTTI slot 388
    virtual void ClearPostAnimActions(); // RTTI slot 391
    virtual NiObjectNET* GetMuzzleFlash() const; // RTTI slot 430
    float GetLightLevel();
    virtual void SetLightLevel(float afLightAmount); // RTTI slot 462
    void SetFloatProperty(float value);
    virtual float GetCurrentAlpha() const; // RTTI slot 407
    virtual float GetRadiationRate() const; // RTTI slot 205
    virtual void SetRadiationRate(float afValue); // RTTI slot 206
    virtual bool IsProcessStateActive() const; // RTTI slot 447
    virtual float GetControllerPhase() const; // RTTI slot 475
    virtual void UpdateActorLighting(float afVal); // RTTI slot 191
    virtual bool IsAsleep() const; // RTTI slot 30
    virtual double GetDetectionStrength();
    virtual bool IsCurrentlyDetected() const; // RTTI slot 385
    virtual bool IsDetecting() const; // RTTI slot 195
    virtual bool HasAssignedAnimation() const; // RTTI slot 312
    bool IsMovementStopped();
    virtual float GetDetectionProgress() const; // RTTI slot 153
    virtual void SetDetectionLevel(float afVal); // RTTI slot 154
    virtual DIALOGUE_EMOTION GetCurrentDialogueEmotion() const; // RTTI slot 186
    virtual bool GetPlantedExplosive() const; // RTTI slot 226
    virtual float UpdateProcessTiming() const; // RTTI slot 192
    virtual DetectionEvent* FindDetectionEventForActor(Actor* apActor); // RTTI slot 62
    virtual void SetEssentialFlag(bool abVal); // RTTI slot 52
    virtual void SetAnimationEnabled(bool abVal); // RTTI slot 313
    virtual float GetFirstProcessFloat() const; // RTTI slot 46
    virtual void SetCurrentDialogueItem(DialogueItem* apSubtitle); // RTTI slot 147
    virtual void SetIdleForm(TESIdleForm* apIdleForm); // RTTI slot 455
    void ResetMovementState();
    void SetSubtitleActive(bool value);
    virtual void SetActorProcessEnabled(bool abVal); // RTTI slot 183
    virtual LipSyncAnimation* GetLipSync() const; // RTTI slot 223
    virtual bool IsActorTalking() const; // RTTI slot 222
    virtual void SetDialogueState(bool abVal); // RTTI slot 220
    virtual void SetDialogueEmotion(DIALOGUE_EMOTION aeEmotion); // RTTI slot 187
    virtual void AssignLipSyncAnimation(LipSyncAnimation* apAnim); // RTTI slot 224
    virtual void SetLipSyncValue(float afVal); // RTTI slot 198
    virtual void SetTalkingState(bool abVal); // RTTI slot 221
    virtual void UpdateActorProcess(float afVal); // RTTI slot 301
    virtual TESObjectREFR* GetRelatedReference() const; // RTTI slot 419
    virtual TESObjectREFR* GetPreviousReference() const; // RTTI slot 289
    virtual bool HasCombatStarted(); // RTTI slot 201
    virtual bool IsCombatTargetValid() const; // RTTI slot 418
    virtual void SetActorTargetReference(TESObjectREFR* apRef); // RTTI slot 290
    bool CanFireWeapon();
    virtual DialogueItem* GetCurrentDialogueItem() const; // RTTI slot 146
    virtual void SetCombatEnabled(bool abVal); // RTTI slot 34
    virtual void SetCombatAlerted(bool abVal); // RTTI slot 196
    void RefreshProcessState(Actor*, TESObjectREFR*, float, float, float);
    void SetMaxAlpha(float fAlpha);
    virtual void* vf540();
    unsigned char FindSpecialIdletoPlay(Actor* apActor, int apObject, Actor* apRef);   // 0x008ff0b0
    virtual void SetActorProcessTime(Actor* apActor, float afTimeDelta);   // slot 184: 0x00900830 (RTTI HighProcess vftable 0x01087864)
    virtual void HighProcess_ProcessSummonCreatureDefend(Actor* apTarget);   // slot 512: 0x00900020 (RTTI HighProcess vftable 0x01087864)
    virtual bool ProcessUseWeapon(Actor* apActor);   // slot 503: 0x008f7730 (RTTI HighProcess vftable 0x01087864)
    bool UpdateCombatTarget(Actor* apActor, TESObjectREFR* apTarget, bool abHighArc);   // 0x008f74c0
    void UpdateActorBehavior(Actor* apActor);                                         // 0x008f9180
    virtual void ProcessFleeNonCombat(Actor* apActor); // slot 505: 0x008ddac0
    InventoryStackRecord* CreateWeaponAcquireList(Actor*, unsigned int); // 0x008eebf0
    virtual void RefreshActorMovement(Actor*, bool); // slot 119: 0x008f7070
    virtual void ProcessSandman(Actor*); // slot 31: 0x00904f50
    virtual bool CanPerformActorAction(Actor*, float); // slot 29: 0x008f3940
    virtual void HighProcess_EvaluateOrderAcquireList(Actor*); // slot 518: 0x008e2b00
    void HighProcess_SortObjectsListByType(); // 0x0091b580
    void HighProcess_SortObjectsListByValue(); // 0x0091b640
    void HandleActorInteraction(Actor*); // 0x008ec460
    void UpdateDialogue(Actor*, TopicX*, TESObjectREFR*, bool, bool, bool); // 0x008dbe30
    void UpdatePackageExecution(Actor*); // 0x008dddf0
    void HighProcess_Update(Actor*, float); // 0x008f4020
    void HighProcess_ProcessAccombanyOneHour(Actor*, float); // 0x008e0ad0
    void LowProcess_ProcessPursue(Actor*, int, int, int); // 0x0090dc60: folded stack arguments
    void ProcessAcquireOneHour(Actor*, float); // 0x008f3fe0
    void ProcessSurfaceOneHour(Actor*); // 0x008eeac0
    void ProcessWanderOneHour(Actor*, float); // 0x008f36c0
    bool HighProcess_ProcessSleepOneHour(Actor*, float); // 0x008f3550
    bool ProcessEatOneHour(Actor*, float); // 0x008f3600
    void HighProcess_ProcessPatrolOneHour(Actor*, float); // 0x008f4000
    void ChangeWeapon(Actor* apActor, TESObjectWEAP* apWeapon);                       // 0x009037e0
};
#pragma pack(pop)
