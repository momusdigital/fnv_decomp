// fallout/ai/highprocess_decls.h: declares TESObjectCELL, NiPoint3, NiPoint3, BSAudio, BaseProcess and more
#ifndef FNV_HIGHPROCESS_DECLS_H
#define FNV_HIGHPROCESS_DECLS_H

class QuestDialogueInfo;
class TESIdleForm;
class TESObjectWEAP;
class NiAVObject;


#include "ActorPackageContext.h"


class Animation;
class BSAnimGroupSequence;
class NiBSBoneLODController;
class TutorialMenu_GlobalObject;
class DetectionEvent;
class DetectionViewData;
class ActorGroupState;
class ActorValueStore;
class KFModel;
class LipSyncAnimation;
class MuzzleFlash;
class DetectionEventData;
class TopicInfoRecord;
class ActorPathingMessageQueue;
class PathingRequest;
class NiBillboardNode;
class BSBound;
class ActorSupportClass;
class BSFaceGenNiNode;
class BSShaderPPLightingProperty;
class BooleanFloatQuery;
class FurnitureMark;
class bhkCharacterController;
class bhkSimpleShapePhantom;
class MiddleHighProcess__DeferredHideLimb;
class QueuedFile;
class PaddedFloatRecord;
class TESEffectShader;
class ArrowProjectile;
class ActorCombatGroup;

class ActorValueStore
{
  public:
    unsigned char state[0x268];
    ActorValueStore();
    void ResetCacheValues();
    bool CachedActorValues_IsDirty(ActorValue::Index);
    void CachedActorValues_SetActorValue(ActorValue::Index, float);
    float GetFloatAt(ActorValue::Index);
    void InvalidateValue(ActorValue::Index);
};
class LipSyncAnimation
{
  public:
    ~LipSyncAnimation();
    static void operator delete(void*);
};

class ConstructGameFloatSetting_GlobalObject
{
};

#include "../../../include/SettingT_GameSettingCollection_.h"
extern SettingT<GameSettingCollection> fAItalktosameNPCtimer;
class HighProcessDetectionActor
{
  public:
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual void vfn_c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1c();
    virtual void vfn_20();
    virtual void vfn_24();
    virtual void vfn_28();
    virtual void vfn_2c();
    virtual void vfn_30();
    virtual void vfn_34();
    virtual void vfn_38();
    virtual void vfn_3c();
    virtual void vfn_40();
    virtual void vfn_44();
    virtual void vfn_48();
    virtual void vfn_4c();
    virtual void vfn_50();
    virtual void vfn_54();
    virtual void vfn_58();
    virtual void vfn_5c();
    virtual void vfn_60();
    virtual void vfn_64();
    virtual void vfn_68();
    virtual void vfn_6c();
    virtual void vfn_70();
    virtual void vfn_74();
    virtual void vfn_78();
    virtual void vfn_7c();
    virtual void vfn_80();
    virtual void vfn_84();
    virtual void vfn_88();
    virtual void vfn_8c();
    virtual void vfn_90();
    virtual void vfn_94();
    virtual void vfn_98();
    virtual void vfn_9c();
    virtual void vfn_a0();
    virtual void vfn_a4();
    virtual void vfn_a8();
    virtual void vfn_ac();
    virtual void vfn_b0();
    virtual void vfn_b4();
    virtual void vfn_b8();
    virtual void vfn_bc();
    virtual void vfn_c0();
    virtual void vfn_c4();
    virtual void vfn_c8();
    virtual void vfn_cc();
    virtual void vfn_d0();
    virtual void vfn_d4();
    virtual void vfn_d8();
    virtual void vfn_dc();
    virtual void vfn_e0();
    virtual void vfn_e4();
    virtual void vfn_e8();
    virtual void vfn_ec();
    virtual DetectionViewData* vfn_f0(Actor*, int, bool, int, int, bool, bool);
    virtual void vfn_f4();
    virtual DetectionEvent* vfn_f8(Actor*);
    virtual void vfn_fc();
    virtual void vfn_100();
    virtual void vfn_104();
    virtual void vfn_108();
    virtual void vfn_10c();
    virtual void vfn_110();
    virtual void vfn_114();
    virtual void vfn_118();
    virtual void vfn_11c();
    virtual void vfn_120();
    virtual void vfn_124();
    virtual void vfn_128();
    virtual void vfn_12c();
    virtual void vfn_130();
    virtual void vfn_134();
    virtual void vfn_138();
    virtual void vfn_13c();
    virtual void vfn_140();
    virtual void vfn_144();
    virtual void vfn_148();
    virtual void vfn_14c();
    virtual void vfn_150();
    virtual void vfn_154();
    virtual void vfn_158();
    virtual void vfn_15c();
    virtual void vfn_160();
    virtual void vfn_164();
    virtual void vfn_168();
    virtual void vfn_16c();
    virtual void vfn_170();
    virtual void vfn_174();
    virtual void vfn_178();
    virtual void vfn_17c();
    virtual void vfn_180();
    virtual void vfn_184();
    virtual void vfn_188();
    virtual void vfn_18c();
    virtual void vfn_190();
    virtual void vfn_194();
    virtual void vfn_198();
    virtual void vfn_19c();
    virtual void vfn_1a0();
    virtual void vfn_1a4();
    virtual void vfn_1a8();
    virtual void vfn_1ac();
    virtual void vfn_1b0();
    virtual void vfn_1b4();
    virtual void vfn_1b8();
    virtual void vfn_1bc();
    virtual void vfn_1c0();
    virtual void vfn_1c4();
    virtual void vfn_1c8();
    virtual void vfn_1cc();
    virtual void vfn_1d0();
    virtual void vfn_1d4();
    virtual void vfn_1d8();
    virtual void vfn_1dc();
    virtual void vfn_1e0();
    virtual void vfn_1e4();
    virtual void vfn_1e8();
    virtual void vfn_1ec();
    virtual void vfn_1f0();
    virtual void vfn_1f4();
    virtual void vfn_1f8();
    virtual void vfn_1fc();
    virtual void vfn_200();
    virtual void vfn_204();
    virtual void vfn_208();
    virtual void vfn_20c();
    virtual void vfn_210();
    virtual void vfn_214();
    virtual void vfn_218();
    virtual void vfn_21c();
    virtual void vfn_220();
    virtual void vfn_224();
    virtual void vfn_228();
    virtual bool vfn_22c(bool);
};


class DoorCell
{
  public:
    TESForm* GetOwner();
};


class HighProcessCellView
{
  public:
    bool TESObjectCELL_GetOffLimits();
};
class HighProcessPlayerAlpha
{
  public:
    unsigned char state[0xc8];
    float alpha;
};



#include "../../../include/QuestDialogueInfo.h"
extern ProcessLists g_processLists;   // 0x011e0e80
extern TutorialMenu_GlobalObject RunDetectionTimer;
extern BSSimpleList<TESTopicInfo*> g_kDetectionTopicInfoList;
extern SettingT<GameSettingCollection> fSneakMaxDistance, fDetectionViewCone,
    fDetectionTimerSetting;
extern SettingT_GameSettingCollection_ g_kAIGameSetting;
extern const double kDouble_8192, kDouble_2_01011590;
int AiFormulas_GetDetectedEvent(int, bool, float, int, int, bool, bool, bool, int, bool, bool);




class HighProcessCombatSource
{
  public:
    bool TESRace_GetPlayable();
};


double TESAIForm_GetConfidenceLevel(unsigned char);
extern SettingT<GameSettingCollection> fSneakNoticedMin;
extern ConstructGameFloatSetting_GlobalObject fSneakSeenMin;
extern SettingT_GameSettingCollection_ iCombatTargetPlayerSoftCap;




class TimeGlobal
{
  public:
    unsigned int GetTimeStamp();
    double BSPerformanceTimer_Start();
};
extern TimeGlobal g_timeGlobal;
class PlayerCharacter;
extern PlayerCharacter* g_thePlayer;
extern SettingT<GameSettingCollection> fPlayerTeleportFadeSeconds;
extern SettingT<GameSettingCollection> fActorTeleportFadeSeconds;
class DetectionEventData
{
  public:
    TESObjectREFR* target;
    NiPoint3 position;
};
class ScriptLocals;
class BSPortalGraph;


unsigned int DialogueRandom();
extern const float fLightLODMinStartFade_default;
extern SettingT<GameSettingCollection> fAISocialRadiusToTriggerConversation;
extern SettingT<GameSettingCollection> fAISocialRadiusToTriggerConversationInterior;
extern SettingT<GameSettingCollection> fAISocialchanceForConversation;
extern SettingT<GameSettingCollection> fAISocialchanceForConversationInterior;

class CombatDamageCalculator
{
  public:
    static double GetDamageMultiplier(float, float);
};
extern SettingT<GameSettingCollection> fIdleChatterCommentTimerMax_011cd18c;
extern SettingT<GameSettingCollection> fIdleChatterCommentTimer_011cd008;
extern SettingT<GameSettingCollection> fAISocialTimerForConversationsMax_011cd038;
extern SettingT<GameSettingCollection> fAISocialTimerForConversationsMin_011cd328;
extern unsigned int g_uiNextDetectionCounter;





class DetectionViewData
{
  public:
    Actor* pActor;
    DETECTION_LEVEL m_eDetectionLevel;
    int iLevel;
    NiPoint3 m_kActorPosition;
    CombatTargetTimestamp m_abyActorState;
    bool b360view, m_bCombatState, m_bHasLineOfSight, m_bIsDetected;
    int m_iDetectionValue;
    DetectionViewData();
    void DetectionState_LoadGame(BGSLoadGameBuffer*);
    void ResolveActorFormId();
};
// include/ has no DetectionEvent.h yet; keep the one checked 0x1c-byte layout here.
// pdb: structure DetectionEvent, size 0x1c, 5 members
class DetectionEvent
{
  public:
    int iActionValue; // src: XBOX_RETAIL_PDB +0x0 (old: type)
    NiPoint3 Location; // src: XBOX_RETAIL_PDB +0x4 (old: position)
    CombatTargetTimestamp fTimeStamp; // src: XBOX_RETAIL_PDB +0x10 (old: time)
    int eEventType; // src: XBOX_RETAIL_PDB +0x14 (old: state)
    TESObjectREFR* pRef; // src: XBOX_RETAIL_PDB +0x18 (old: source)
    DetectionEvent();
    void LoadGame(BGSLoadFormBuffer*);
    void SetTargetReference(BGSLoadFormBuffer*);
};
class TopicInfoRecord
{
  public:
    unsigned char state[52];
    TopicInfoRecord();
    void AvoidAreaStruct_View(BGSLoadFormBuffer*);
    void ResolveLoadedTargetReference(BGSLoadFormBuffer*);
};

extern BGSSaveLoadGame* g_BGSSaveLoadGame;
#include "../../../include/FADER_ENUM.h"
// pdb: class FaderManager, size 0x8 (here 0x1), 2 members
class FaderManager
{
  public:
    float GetFadeValue(FADER_ENUM);
};
// Exe callers use 0x011d8804 as the fade manager, calling GetFadeValue (0x007014e0).
extern FaderManager* reloadFade_011d8804;

class TutorialMenu_GlobalObject
{
};
extern TutorialMenu_GlobalObject HighUpdateTimer;
extern bool g_bAIDetectionEnabled;
#include "../../../include/PTYPE.h"

// pdb: class Calendar, size 0x1c (here 0x1), 7 members
class Calendar
{
  public:
    float GetGameTime();
};
extern Calendar g_calendar;
extern int* g_apPackageProcedureTable_011a3ff0[];
extern const double lengthThreshold, b4225_kCompareConst;
extern SettingT<GameSettingCollection> fAIIdleAnimationDistance_011cd674;
extern SettingT_GameSettingCollection_ fAIIdleWaitTime;
extern SettingT<GameSettingCollection> fRadiationReevaluationRate;
extern ConstructGameFloatSetting_GlobalObject fRadiationDecayRate;
extern SettingT<GameSettingCollection> fRadiationAccumulationRate;
float BSMIN(float, float);
double NiAbs_00408820(float);
double fabsf_00408860(float);
class AIFormulas
{
  public:
    double CalculateDetectionValue(TESObjectREFR*, bool, bool);
};


class HighProcessConditions
{
  public:
    bool ContainsTrait(TESObjectREFR*, TESObjectREFR*);
};
class IdleAnimationManager
{
  public:
    TESIdleForm* FindIdleFormForObject(MobileObject*, TESObjectREFR*);
};
extern IdleAnimationManager* g_pSvc_011cb6a0;
extern BSSimpleArray<unsigned int, 1024> actorVats_011f2250;

// pdb: class Animation, size 0x13c (here 0x1), 33 members
class Animation
{
  public:
    NiControllerManager* GetControllerManager();
    void SpecialIdleFree(bool, bool);
    bool Animation_SpecialIdleDonePlaying(); // 0x004985f0
    void PlaySpecialIdle(TESIdleForm*, Actor*, int, AnimIdle::PLAY_TYPE_ENUM);
    bool Animation_GetAnimsLoading();
    bool IsSpecialIdlePlaying();
    bool IsSpecialIdleReady();
    bool IsSpecialIdlePlaying(TESIdleForm*);
};
class DetectionParameters;
enum ACTOR_AGGRESSION
{
    AggressionNone = 0
};

namespace ActorValue {
bool GetFlag(Index, unsigned int);
}
#include "../../../include/NiMemObject.h"

class BSFileEntry;
#include "../../../include/ACTOR_SOUND_HANDLE.h"
class LocationDescriptor
{
  public:
    BSFileEntry* SetLocRef();
    TESObjectREFR* ResolveLocationReference(Actor*);
    unsigned int PackageLocation_GetRadius();
    TESObjectREFR* GetLocationReference();   // 0x0067f390
    TESObjectCELL* GetLocationCellReference(); // 0x0067f3e0
    int PackageLocation_GetLocType();                      // 0x00678ca0
};

class TargetDoorController
{
  public:
    ~TargetDoorController();
    static void operator delete(void*);
};
class DecalDataDeleter
{
  public:
    void* DeleteThis(int);
};
// pdb: class MuzzleFlash, size 0x20 (here 0x1), 10 members
class MuzzleFlash
{
  public:
    ~MuzzleFlash();
    static void operator delete(void*);
};
extern SettingT<GameSettingCollection> fAIHoldDefaultHeadTrackTimer;
extern SettingT<GameSettingCollection> fDetectionEventExpireTime;
extern const float kFloat_0p75_01016264;
struct PlayerDetectionCounter
{
    unsigned int frame;
    unsigned char flags[4];
};
extern PlayerDetectionCounter g_aDetectionStateTable[];
float FloatFloor(float);


#include "../../../include/ActorCombatGroup.h"
class ActorGroupState
{
  public:
    ActorGroupState();
    Actor* actor;
    ActorCombatGroup* group;
    bool flag8, flag9, flaga, flagb;
    bool ignoreDefensivePackage, spectator;
    unsigned char padding[2];
    int priority;
};


extern TESWorldSpace* BGSSaveLoadGlobalDataWorldspacePtr;
class NiTexture;





class Biped;





#include "../../../include/Interface.h"
bool BSShaderManager_IsRefractionEnabled();
void AttachControllerManager(NiAVObject*, NiAVObjectPalette*);
void SetReferenceIDOnScenegraph(NiAVObject*, unsigned int);
extern bool g_bBipedPartsForceLoad;


#endif
