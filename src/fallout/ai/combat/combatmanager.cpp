// fallout/ai/combat/combatmanager.cpp: CombatManager and combat helpers (37 functions)

#include "../../../../include/Actor.h"
#include "../../../../include/ActorCombatGroup.h"
#include "../../../../include/AnimIdle.h"
#include "../../../../include/AutoMemContext.h"
#include "../../../../include/AutoMemHelper.h"
#include "../../../../include/BGSLoadFormBuffer.h"
#include "../../../../include/BGSLoadGameBuffer.h"
#include "../../../../include/BGSSaveFormBuffer.h"
#include "../../../../include/BGSSaveLoadGame.h"
#include "../../../../include/BSFadeNode.h"
#include "../../../../include/BSShaderManager.h"
#include "../../../../include/BaseProcess.h"
#include "../../../../include/CombatController.h"
#include "../../../../include/CombatTarget.h"
#include "../../../../include/CombatThreatMap.h"
#include "../../../../include/NiAVObject.h"
#include "../../../../include/NiAlphaProperty.h"
#include "../../../../include/NiNode.h"
#include "../../../../include/NiTMap.h"
#include "../../../../include/NiTMallocInterface.h"
#include "../../../../include/NiTPrimitiveArray.h"
#include "../../../../include/NiUpdateData.h"
#include "../../../../include/PathingSolution.h"
#include "../../../../include/PlayerCharacter.h"
#include "../../../../include/NiColorA.h"
#include "../../../../include/SettingT_GameSettingCollection_.h"
#include "../../../../include/SpectatorPackage.h"
#include "../../../../include/TES.h"
#include "../../../../include/TESPackage.h"
#include "../../../../include/TESRaceForm.h"
#include "../../../../include/TESWorldSpace.h"
#include "../../../../include/TimeoutTimer.h"
#include "../../../../include/TopicInfoArray.h"
#include "../../../../include/int64.h"
#include "../../../../include/MobileObjectProcessArray.h"
#include "../../../../include/CombatManager.h"

template <>
bool NiTMapBase<DFALL<NiTMapItem<Actor*, unsigned __int64> >, Actor*, unsigned __int64>::GetAt(
    Actor* key, unsigned __int64& val) const;

// These entry points are not yet declared by CombatController.h.
// Call them with their original thiscall ABI without a replacement class.
extern "C" void* CombatController_GetDetectionModifier();
extern "C" void CombatController_UpdateLowMovement();

// These entry points are not yet declared with these signatures in the shared headers.
// Their bindings are the original Actor/ActorCombatGroup methods, with this passed in ecx.
extern "C" void PlayerCharacter_IsActorDetected();             // 0x009670f0
extern "C" void ActorCombatGroup_RebuildDebugVisuals();    // 0x009878b0
extern "C" void CombatGroup_IsSearching();             // 0x0097ef30
extern "C" void IsInCombatWithGuard();              // 0x0098a2e0
int __fastcall ActorCombatGroup_HasPlayerThreat(ActorCombatGroup*); // 0x009931a0
extern "C" void FindMemberNearActor();        // 0x00989880
extern "C" void ActorCombatGroup_GetTimestampResult();    // 0x00989090 (explicit result buffer)
extern "C" void CombatGroup_GetMemberCombatStrength();         // 0x0098cb30
extern "C" void ActorCombatGroup_AddActor();               // 0x009867d0
extern "C" void ActorCombatGroup_ClearMembers();           // 0x00986bd0
extern "C" void CombatGroup_MergeGroup();            // 0x00987530
extern "C" void ActorCombatGroup_AddTarget();              // 0x00986410 (bool result)

extern "C" void GetShouldHelp();                    // 0x008b0970
extern "C" void IsPlayerTeammate_00566950();                    // 0x00566950
extern "C" void TESForm_GetFormEditorIDLength();                    // 0x00474cb0
extern "C" void ActorCombatGroup_RemoveActor();           // 0x009869a0 (Actor argument)
extern "C" void ActorCombatGroup_GetIndex();              // 0x00559450
extern "C" void CombatGroup_IsEmpty();          // 0x00986c40
extern "C" void CombatGroup_ClearReferencePointers();          // 0x00987820
extern "C" void ActorCombatGroup_LoadGame();              // 0x0098e3d0
extern "C" void ActorCombatGroup_SaveGame();              // 0x0098de90

extern "C" void ActorCombatGroup_SetQuantity();           // 0x00537e90

class CombatCoverMap;


extern PlayerCharacter* g_thePlayer;
extern SettingT_GameSettingCollection_ fCombatDetectionLostTime;

typedef ActorCombatGroup*(__thiscall* ActorGetCombatGroupProc)(Actor* actor);

// @fnv 0x00993790
// src: XBOX_RETAIL_PDB 0x00993790
// pdb: CombatManager::FinishLoadGame | CombatManager.obj | retail, call graph, high
// pdb params: apLoadGameBuffer
// pdb locals: i, pgroup
void CombatManager::FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
    for (unsigned int i = 0; i < CombatGroups.GetSize(); i++)
    {
        ActorCombatGroup* group = CombatGroups.GetAt(i);
        if (group)
            group->RemoveActorsNotInGroup(apLoadGameBuffer);
    }
    pThreatMap->ProcessAllProjectiles(apLoadGameBuffer);
}

void* __cdecl operator new(unsigned int);

extern TESWorldSpace* BGSSaveLoadGlobalDataWorldspacePtr;

void __cdecl InitCombatActions();
void __cdecl InitCombatGoalTable();
void __cdecl CombatGroupStrategy_InitGroupStrategies();
void __cdecl NegateCharacterControllerValue();
void __cdecl EnsureGlobalAllocated();

// @fnv 0x00990f20
// src: XBOX_RETAIL_PDB 0x00990f20
// pdb: CombatManager::Create | CombatManager.obj | retail, upstream name already matches, high
// pdb locals: tempMemContext
void __cdecl CombatManager_Create()
{
    if (BGSSaveLoadGlobalDataWorldspacePtr)
        return;

    AutoMemContext context(static_cast<MEM_CONTEXT>(0x2b), true,
                           "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\AI\\Combat\\CombatManager.cpp", 0x43);
    BGSSaveLoadGlobalDataWorldspacePtr = reinterpret_cast<TESWorldSpace*>(new CombatThreatMap());
    InitCombatActions();
    InitCombatGoalTable();
    CombatGroupStrategy_InitGroupStrategies();
    NegateCharacterControllerValue();
    EnsureGlobalAllocated();
}

struct UpdateCombatants_Class : public CombatManager
{
    void CombatManager_UpdateCombatants();
};

typedef void(__thiscall* ActorVFn)(Actor*);
// Iterates every group, calls a virtual function on each member actor, and re-reads the member count when it changes.
// @fnv 0x00991dc0
// src: XBOX_RETAIL_PDB 0x00991dc0
// pdb: CombatManager::UpdateCombatants | CombatManager.obj | retail, upstream name already matches, high
// pdb locals: i, pgroup, imemberCount, j, inewMemberCount, pactor
void UpdateCombatants_Class::CombatManager_UpdateCombatants()
{
    for (unsigned int i = 0; i < ((NiTPrimitiveArray<ActorCombatGroup*>*)this)->GetSize(); i++)
    {
        ActorCombatGroup* pgroup = ((NiTPrimitiveArray<ActorCombatGroup*>*)this)->GetAt(i);
        if (pgroup)
        {
            unsigned int imemberCount = pgroup->GetCount();
            for (unsigned int j = 0; j < imemberCount; j++)
            {
                Actor* pactor = pgroup->GetIntAt(static_cast<int>(j));
                (*(ActorVFn**)pactor)[0x430 / 4](pactor);
                unsigned int inewMemberCount = pgroup->GetCount();
                if (inewMemberCount != imemberCount)
                {
                    imemberCount = inewMemberCount;
                    j--;
                }
            }
        }
    }
}

class ActiveEffect;
class BGSIdleCollection;
class CombatAction;
class CombatGoal;
class CombatProcedure;
class IDebugText;
class InventoryStackRecord;
class PackageTargetRecord;
class Projectile;
class Script;
class TESBoundObject;
class TESCombatStyle;
class PerkEntryConditionSet;
class TESEscortPackageData;
class TESFile;
class TESIdleForm;
class TESObjectWEAP;
class TESPackageData;
class TESPatrolPackageData;
class TESTopic;
class TESUseWeaponPackageData;
namespace fnv_UpdateDebugGeometry {
struct CombatPlan;
struct CombatBehavior;
struct CombatState;
struct LocationDescriptor;
struct DurationData;
struct blob12
{
    char b[12];
};
struct UpdateDebugGeometry_Class : public CombatManager
{
    void CombatManager_UpdateDebugGeometry();
};


struct Flt
{
    operator unsigned int() const;
};

struct Calendar
{
    unsigned int GetDaysPassed();
};

struct ConstructMagicModelHitEffect_NP
{
    ConstructMagicModelHitEffect_NP& operator=(void*);
};

// ProcessListsView: unit-local view (declares only what 0x00991770 calls), not the shared ProcessLists; renamed so no local type keeps the shared name
struct ProcessListsView
{
    unsigned char* GetLifeStateControlFlag();
};

struct DetectionVisualPosition
{
    float x, y, z;
};

struct TeleportableReference
{
    NiPoint3 const& GetPosition();
};


struct DetectionEvent
{
    int soundLevel;
    NiPoint3 pos;
};

NiAVObject* __fastcall TESObjectCELL_GetMarkerNode(TESObjectCELL*);
NiAVObject* __cdecl BSTestObjects_CreateSphere(float, int, int, NiColorA const&);
NiAVObject* __cdecl BSTestObjects_Create3DArrow(NiPoint3 const&, NiPoint3 const&, float, float, NiColorA const&, NiColorA const&);
void __cdecl AddNoLightingPropertyRecurse(unsigned int);

extern float const fSplitDistanceMult_default;
extern float kFloat_2_010162c0_2;
extern float kFloat_0p16;
extern float kFloat_0p62;
extern TeleportableReference g_processLists_011e0e80_2;
extern ProcessListsView bDebugCombatDetectionEvents;

// @fnv 0x00991770
// src: XBOX_DEBUG_PDB 0x00991770
// pdb: CombatManager::UpdateDebugGeometry | CombatManager.obj | debug, call graph, high
// pdb locals: i, pgroup, imemberCount, j, pactor, pcombatController, inumHighActors, pmob, pdetectionEvent, actorLoc, sphereColor, fradius, psphere, parrow, color, arrowColor, UpdateData, palpha
void UpdateDebugGeometry_Class::CombatManager_UpdateDebugGeometry()
{
    (*reinterpret_cast<TESForm**>(reinterpret_cast<char*>(this) + 0x14))->TESForm::ClearData();
    (*reinterpret_cast<TESForm**>(reinterpret_cast<char*>(this) + 0x18))->TESForm::ClearData();
    (*reinterpret_cast<TESForm**>(reinterpret_cast<char*>(this) + 0x1c))->TESForm::ClearData();
    for (unsigned int i = 0; i < reinterpret_cast<NiTPrimitiveArray<ActorCombatGroup*>*>(this)->GetSize(); ++i)
    {
        ActorCombatGroup* pgroup = reinterpret_cast<NiTPrimitiveArray<ActorCombatGroup*>*>(this)->GetAt(i);
        if (pgroup)
        {
            reinterpret_cast<void (__thiscall*)(ActorCombatGroup*, int)>(&ActorCombatGroup_RebuildDebugVisuals)(pgroup, 0);
            unsigned int imemberCount = pgroup->GetCount();
            for (unsigned int j = 0; j < imemberCount; ++j)
            {
                Actor* pactor = pgroup->GetIntAt(static_cast<int>(j));
                if (pactor)
                {
                    TESForm* pcombatController = reinterpret_cast<TESForm*>(pactor->GetCombatController());
                    if (pcombatController)
                    {
                        pcombatController->TESForm::Revert(static_cast<unsigned int>(0));
                    }
                }
            }
        }
    }
    if (*reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x38) &&
        reinterpret_cast<Calendar*>(
            static_cast<unsigned int>(*reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x38)))
            ->GetDaysPassed())
    {
        reinterpret_cast<NiNode*>(reinterpret_cast<Calendar*>(static_cast<unsigned int>(*reinterpret_cast<Flt*>(
                                                                       reinterpret_cast<char*>(this) + 0x38)))
                                           ->GetDaysPassed())
            ->RemoveObject(reinterpret_cast<NiAVObject*>(static_cast<unsigned int>(*reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x38))));
    }
    *reinterpret_cast<ConstructMagicModelHitEffect_NP*>(reinterpret_cast<char*>(this) + 0x38) = 0;
    if (!reinterpret_cast<TESObjectREFR*>(g_thePlayer)->GetParentCell() ||
        !TESObjectCELL_GetMarkerNode(reinterpret_cast<TESObjectREFR*>(g_thePlayer)->GetParentCell()))
    {
        return;
    }
    if (*bDebugCombatDetectionEvents.GetLifeStateControlFlag())
    {
        if (!*reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x38))
        {
            *reinterpret_cast<ConstructMagicModelHitEffect_NP*>(reinterpret_cast<char*>(this) + 0x38) = new NiNode(0);
        }
        unsigned int iHighActorCount =
            reinterpret_cast<TopicInfoArray*>(const_cast<NiPoint3*>(&g_processLists_011e0e80_2.GetPosition()))->ProcessArray_GetProcessLevelTail(0);
        for (unsigned int i = 0; i < iHighActorCount + 1; ++i)
        {
            MobileObject* pMobileObject =
                (i == iHighActorCount)
                    ? reinterpret_cast<MobileObject*>(g_thePlayer)
                    : reinterpret_cast<const MobileObjectProcessArray*>(&g_processLists_011e0e80_2.GetPosition())->GetItem(i);
            if (pMobileObject && reinterpret_cast<TESForm*>(pMobileObject)->IsActor())
            {
                Actor* pactor = reinterpret_cast<Actor*>(pMobileObject);
                DetectionEvent* pdetectionEvent =
                    reinterpret_cast<DetectionEvent*>(reinterpret_cast<BaseProcess*>(reinterpret_cast<TES*>(pactor)->GetLogDate())
                        ->FindDetectionEventForActor(pactor));
                if (pdetectionEvent)
                {
                    NiColorA arrowColor(0.0f, 0.25f, 0.25f, 0.5f);
                    NiColorA sphereColor(0.0f, fSplitDistanceMult_default, fSplitDistanceMult_default, 0.5f);
                    NiColorA color(1.0f, kFloat_0p62, kFloat_0p16, 0.5f);
                    float fradius = pdetectionEvent->soundLevel + 32.0;
                    NiAVObject* psphere = BSTestObjects_CreateSphere(fradius, 10, 10, sphereColor);
                    psphere->NiAVObject_SetTranslate(pdetectionEvent->pos);
                    reinterpret_cast<NiNode*>(
                        static_cast<unsigned int>(*reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x38)))
                        ->AttachChildInAvailableSlot(psphere, true);
                    DetectionVisualPosition actorPos = *reinterpret_cast<const DetectionVisualPosition*>(reinterpret_cast<const TESObjectREFR*>(pactor)->GetPos());
                    NiAVObject* parrow = BSTestObjects_Create3DArrow(reinterpret_cast<const NiPoint3&>(actorPos), pdetectionEvent->pos, kFloat_2_010162c0_2, kFloat_2_010162c0_2,
                                                      arrowColor, sphereColor);
                    reinterpret_cast<NiNode*>(
                        static_cast<unsigned int>(*reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x38)))
                        ->AttachChildInAvailableSlot(parrow, true);
                }
            }
        }
    }
    if (*reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x38))
    {
        NiAlphaProperty* pAlphaProperty = new NiAlphaProperty();
        pAlphaProperty->NiAlphaProperty_SetAlphaBlending(true);
        reinterpret_cast<NiAVObject*>(
            static_cast<unsigned int>(*reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x38)))
            ->AttachProperty(reinterpret_cast<NiObject*>(pAlphaProperty));
        AddNoLightingPropertyRecurse(*reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x38));
        BSShaderManager::UpdateObjectTypeRecurse(reinterpret_cast<NiAVObject*>(static_cast<unsigned int>(
                                                     *reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x38))),
                                                 false, false);
        reinterpret_cast<NiNode*>(TESObjectCELL_GetMarkerNode(reinterpret_cast<TESObjectREFR*>(g_thePlayer)->GetParentCell()))
            ->AttachChildInAvailableSlot(reinterpret_cast<NiAVObject*>(static_cast<unsigned int>(
                                             *reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x38))),
                                         true);
        reinterpret_cast<NiAVObject*>(
            static_cast<unsigned int>(*reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x38)))
            ->UpdateSceneObject();
        NiUpdateData UpdateData(0.0f, false, false);
        reinterpret_cast<NiNode*>(
            static_cast<unsigned int>(*reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x38)))
            ->Update(static_cast<const NiUpdateData&>(UpdateData));
    }
}
}  // namespace fnv_UpdateDebugGeometry

class ActiveEffect;
class BGSIdleCollection;
class CombatAction;
class CombatGoal;
class CombatProcedure;
class IDebugText;
class InventoryStackRecord;
class PackageTargetRecord;
class Projectile;
class Script;
class TESBoundObject;
class TESCombatStyle;
class PerkEntryConditionSet;
class TESEscortPackageData;
class TESFile;
class TESIdleForm;
class TESObjectWEAP;
class TESPackageData;
class TESPatrolPackageData;
class TESTopic;
class TESUseWeaponPackageData;
class Tile;
namespace fnv_UpdateCombatMusic {
struct CombatPlan;
struct CombatBehavior;
struct CombatState;
struct LocationDescriptor;
struct DurationData;
struct blob12
{
    char b[12];
};
struct UpdateCombatMusic_Class : public CombatManager
{
    bool UpdateCombatMusic();
};


struct RegionPoint
{
    float GetX();
};

struct Animation
{
    float GetCoverOffset();
};


struct CombatTargetTimestamp_ctor
{
    float fTimeStamp;
    void* CombatTargetTimestamp_Class(float);
};

float __cdecl CombatTimer_GetTimer();

extern double _gModifierZero;
extern float kFloat_3p40282e38_0108d9b0;
extern SettingT_GameSettingCollection_ fCombatMusicPlayerTargetedThreatRatio;
extern SettingT_GameSettingCollection_ fCombatMusicNearCombatOuterRadius;
extern SettingT_GameSettingCollection_ fCombatMusicPlayerNearStrengthMult;
extern SettingT_GameSettingCollection_ fCombatMusicUpdateTime;
extern SettingT_GameSettingCollection_ fCombatMusicStopTime;
extern SettingT_GameSettingCollection_ fCombatMusicNearCombatInnerRadius;
extern BGSSaveLoadGame* g_BGSSaveLoadGame;

// Checks combat groups against the player to decide whether combat music should play, updating the music timer and timestamp fields accordingly.
// @fnv 0x00992d90
// pdb: CombatManager::ShouldPlayCombatMusic | CombatManager.obj | debug, object-file run extension, low
// pdb locals: fplayerCombatStrength, bplayCombatMusic, fnearbyGroupCombatStrength, bnearbyGroupDetected, bplayingMusic, i, pgroup, flastDetectedTimeSTamp, fgroupCombatStrength, imemberCount, pmember, pcombatController, fthreatRatio
bool UpdateCombatMusic_Class::UpdateCombatMusic()
{
    bool bplayingMusic =
        (reinterpret_cast<RegionPoint*>(reinterpret_cast<char*>(this) + 0x20)->GetX() != -kFloat_3p40282e38_0108d9b0) ? true : false;
    if (!reinterpret_cast<TimeoutTimer*>(reinterpret_cast<char*>(this) + 0x2c)->CheckTimer() ||
        g_BGSSaveLoadGame->BGSSaveLoadGame_GetSaveGameLoading())
    {
        return bplayingMusic;
    }
    reinterpret_cast<TimeoutTimer*>(reinterpret_cast<char*>(this) + 0x2c)
        ->Start(fCombatMusicUpdateTime.Float()->f);
    bool bplayCombatMusic = false;
    float fnearbyGroupCombatStrength = 0.0f;
    bool bnearbyGroupDetected = false;
    float fplayerCombatStrength = static_cast<Actor*>(g_thePlayer)->GetCombatRating(-1.0f);
    for (unsigned int i = 0; i < reinterpret_cast<NiTPrimitiveArray<ActorCombatGroup*>*>(this)->GetSize(); ++i)
    {
        ActorCombatGroup* pgroup = reinterpret_cast<NiTPrimitiveArray<ActorCombatGroup*>*>(this)->GetAt(i);
        if (pgroup)
        {
            if (reinterpret_cast<bool (__thiscall*)(ActorCombatGroup*)>(&CombatGroup_IsSearching)(pgroup) ||
                !reinterpret_cast<PathingSolution*>(pgroup)->GetVirtualNodeCount() ||
                reinterpret_cast<bool (__thiscall*)(ActorCombatGroup*)>(&IsInCombatWithGuard)(pgroup))
            {
                continue;
            }
            if (pgroup->ContainsActor(reinterpret_cast<Actor*>(g_thePlayer)))
            {
                float flastDetectedTimeStampStorage;
                reinterpret_cast<void (__thiscall*)(ActorCombatGroup*, CombatTargetTimestamp*, Actor*)>(
                    &ActorCombatGroup_GetTimestampResult)(pgroup, reinterpret_cast<CombatTargetTimestamp*>(&flastDetectedTimeStampStorage),
                                                        reinterpret_cast<Actor*>(g_thePlayer));
                if (reinterpret_cast<CombatTargetTimestamp*>(&flastDetectedTimeStampStorage)->GetElapsedTime() <
                    fCombatDetectionLostTime.Float()->f)
                {
                    if (bplayingMusic)
                    {
                        bplayCombatMusic = true;
                    }
                    else
                    {
                        float fgroupCombatStrength = 0.0f;
                        unsigned int imemberCount = pgroup->GetCount();
                        for (unsigned int i = 0; i < imemberCount; ++i)
                        {
                            Actor* pmember = pgroup->GetIntAt(static_cast<int>(i));
                            if (reinterpret_cast<bool (__thiscall*)(Actor*, Actor*)>(&PlayerCharacter_IsActorDetected)(g_thePlayer, pmember))
                            {
                                CombatController* pcombatController = pmember->GetCombatController();
                                if (pcombatController)
                                {
                                    fgroupCombatStrength +=
                                        reinterpret_cast<Animation*>(reinterpret_cast<void* (__thiscall*)(CombatController*)>(&CombatController_GetDetectionModifier)(pcombatController))->GetCoverOffset();
                                }
                            }
                        }
                        if (fgroupCombatStrength > _gModifierZero)
                        {
                            float fthreatRatio = fplayerCombatStrength / fgroupCombatStrength;
                            if (fthreatRatio < fCombatMusicPlayerTargetedThreatRatio.Float()->f)
                            {
                                bplayCombatMusic = true;
                            }
                        }
                    }
                }
            }
            else if (reinterpret_cast<bool (__thiscall*)(ActorCombatGroup*)>(&ActorCombatGroup_HasPlayerThreat)(pgroup))
            {
                if (bplayingMusic)
                {
                    if (reinterpret_cast<int (__thiscall*)(ActorCombatGroup*, Actor*, float)>(&FindMemberNearActor)(pgroup, 
                            reinterpret_cast<Actor*>(g_thePlayer),
                            fCombatMusicNearCombatOuterRadius.Float()->f))
                    {
                        bplayCombatMusic = true;
                    }
                }
                else
                {
                    if (reinterpret_cast<int (__thiscall*)(ActorCombatGroup*, Actor*, float)>(&FindMemberNearActor)(pgroup, 
                            reinterpret_cast<Actor*>(g_thePlayer),
                            fCombatMusicNearCombatInnerRadius.Float()->f))
                    {
                        if (!bnearbyGroupDetected)
                        {
                            unsigned int imemberCount = pgroup->GetCount();
                            for (unsigned int i = 0; i < imemberCount; ++i)
                            {
                                Actor* pmember = pgroup->GetIntAt(static_cast<int>(i));
                                if (reinterpret_cast<bool (__thiscall*)(Actor*, Actor*)>(&PlayerCharacter_IsActorDetected)(g_thePlayer, pmember))
                                {
                                    bnearbyGroupDetected = true;
                                    break;
                                }
                            }
                        }
                        fnearbyGroupCombatStrength += reinterpret_cast<float (__thiscall*)(ActorCombatGroup*, int)>(&CombatGroup_GetMemberCombatStrength)(pgroup,0);
                        if (bnearbyGroupDetected &&
                            fplayerCombatStrength * fCombatMusicPlayerNearStrengthMult.Float()->f <
                                fnearbyGroupCombatStrength)
                        {
                            bplayCombatMusic = true;
                        }
                    }
                }
            }
        }
        if (bplayCombatMusic)
        {
            break;
        }
    }
    if (bplayingMusic != bplayCombatMusic)
    {
        if (bplayCombatMusic)
        {
            reinterpret_cast<TimeoutTimer*>(reinterpret_cast<char*>(this) + 0x24)->TESWeightForm_InitializeDataComponent();
            CombatTargetTimestamp_ctor ts1;
            ts1.CombatTargetTimestamp_Class(CombatTimer_GetTimer());
            *reinterpret_cast<CombatTargetTimestamp_ctor*>(reinterpret_cast<char*>(this) + 0x20) = ts1;
        }
        else if (!reinterpret_cast<TimeoutTimer*>(reinterpret_cast<char*>(this) + 0x24)->IsRunning())
        {
            reinterpret_cast<TimeoutTimer*>(reinterpret_cast<char*>(this) + 0x24)
                ->Start(fCombatMusicStopTime.Float()->f);
        }
        else if (reinterpret_cast<TimeoutTimer*>(reinterpret_cast<char*>(this) + 0x24)->CheckTimer())
        {
            CombatTargetTimestamp_ctor ts2;
            ts2.CombatTargetTimestamp_Class(-kFloat_3p40282e38_0108d9b0);
            *reinterpret_cast<CombatTargetTimestamp_ctor*>(reinterpret_cast<char*>(this) + 0x20) = ts2;
            reinterpret_cast<TimeoutTimer*>(reinterpret_cast<char*>(this) + 0x24)->TESWeightForm_InitializeDataComponent();
        }
    }
    return reinterpret_cast<RegionPoint*>(reinterpret_cast<char*>(this) + 0x20)->GetX() != -kFloat_3p40282e38_0108d9b0;
}
}  // namespace fnv_UpdateCombatMusic

extern "C" void ActorCombatGroup_GetID();
// Returns the combat group with the requested ID.
// @fnv 0x00991d60
// src: XBOX_DEBUG_PDB 0x00991d60
// pdb: CombatManager::GetCombatGroup | CombatManager.obj | debug, call graph, high
// pdb params: aiGroupID
// pdb locals: i, pgroup
ActorCombatGroup* CombatManager::FindByKey(unsigned int aiGroupID)
{
    for (unsigned int i = 0; i < CombatGroups.GetSize(); ++i)
    {
        ActorCombatGroup* node = CombatGroups.GetAt(i);
        if (node && reinterpret_cast<unsigned int (__thiscall*)(ActorCombatGroup*)>(&ActorCombatGroup_GetID)(node) == aiGroupID)
            return node;
    }
    return 0;
}


struct GetWanttoHelpGroup_Class : public CombatManager
{
    bool CombatManager_GetWanttoHelpGroup(Actor* apActor, Actor* apActorToHelp);
};

// @fnv 0x00992530
// src: XBOX_RETAIL_PDB 0x00992530
// pdb: CombatManager::GetWanttoHelpGroup | CombatManager.obj | retail, upstream name already matches, high
// pdb params: apActor, apActorToHelp
// pdb locals: ihelpreaction, pgroup, imemberCount, itargetCount, i, ptarget, pmember, ereaction
bool GetWanttoHelpGroup_Class::CombatManager_GetWanttoHelpGroup(Actor* apActor, Actor* apActorToHelp)
{
    unsigned int kIresult = 0;
    if (!reinterpret_cast<bool (__thiscall*)(Actor*, Actor*)>(&GetShouldHelp)(apActor, apActorToHelp))
        return false;
    if (apActor && apActorToHelp)
    {
        ActorCombatGroup* pgroup2 = apActorToHelp->GetCombatGroup();
        if (pgroup2)
        {
            unsigned int ihelperCount4 = pgroup2->PathingSolution_GetVirtualNodeCount();
            unsigned int imemberCount5;
            for (unsigned int i5 = 0; i5 < ihelperCount4; i5++)
            {
                Actor* phelper2 = reinterpret_cast<Actor*>(pgroup2->CombatGroup_GetTarget(i5));
                if (reinterpret_cast<bool (__thiscall*)(Actor*, Actor*)>(&GetShouldHelp)(apActor, phelper2))
                    return false;
            }
            imemberCount5 = pgroup2->GetCount();
            for (unsigned int j2 = 0; j2 < imemberCount5; j2++)
            {
                Actor* pmember = pgroup2->GetIntAt(static_cast<int>(j2));
                int iattack = 0;
                if (apActor->IsHostileToActor(pmember, 0, &iattack, false))
                    return false;
            }
        }
    }
    return true;
}

struct CombatBox
{
    void CombatManager_TargetLocalActor(unsigned int apActor, unsigned int apGroup);
    void CombatManager_NotifyCombatGroupAddedTarget(unsigned int apGroup, unsigned int apTarget);
};
// @fnv 0x009926c0
// src: XBOX_RETAIL_PDB 0x009926c0
// pdb: CombatManager::NotifyCombatGroupAddedTarget | CombatManager.obj | retail, upstream name already matches, high
// pdb params: apGroup, apTarget
void CombatBox::CombatManager_NotifyCombatGroupAddedTarget(unsigned int apGroup, unsigned int apTarget)
{
    CombatManager_TargetLocalActor(apTarget, apGroup);
}

namespace fnv_NotifyCombatGroupRemovedTarget {
struct CombatBox
{
    void ClearFlagIfSet(unsigned int a, unsigned int b);
    void CombatManager_NotifyCombatGroupRemovedTarget(unsigned int apGroup, unsigned int apTarget);
};
// @fnv 0x009926e0
// src: XBOX_RETAIL_PDB 0x009926e0
// pdb: CombatManager::NotifyCombatGroupRemovedTarget | CombatManager.obj | retail, object-file gap fill, high
// pdb params: apGroup, apTarget
void CombatBox::CombatManager_NotifyCombatGroupRemovedTarget(unsigned int apGroup, unsigned int apTarget)
{
    ClearFlagIfSet(apTarget, apGroup);
}
}  // namespace fnv_NotifyCombatGroupRemovedTarget

namespace fnv_NotifyCombatGroupAddedMember {
struct CombatBox
{
    void CombatManager_AddLocalActor(unsigned int apActor);
    void CombatManager_NotifyCombatGroupAddedMember(unsigned int apGroup, unsigned int apMember);
};
// @fnv 0x00992700
// src: XBOX_RETAIL_PDB 0x00992700
// pdb: CombatManager::NotifyCombatGroupAddedMember | CombatManager.obj | retail, upstream name already matches, high
// pdb params: apGroup, apMember
void CombatBox::CombatManager_NotifyCombatGroupAddedMember(unsigned int apGroup, unsigned int apMember)
{
    CombatManager_AddLocalActor(apMember);
}
}  // namespace fnv_NotifyCombatGroupAddedMember

struct CombatFlagHolder
{
    bool HasCombatFlag(unsigned int mask);
    bool TESCombatStyle_GetExplosiveWeaponsIgnoreSelf();
};
// @fnv 0x009928a0
// src: XBOX_DEBUG_PDB 0x009928a0
// pdb: TESCombatStyle::GetExplosiveWeaponsIgnoreSelf | CombatManager.obj | debug, upstream name already matches, high
bool CombatFlagHolder::TESCombatStyle_GetExplosiveWeaponsIgnoreSelf()
{
    return HasCombatFlag(0x20);
}

namespace fnv_HasCombatFlag {
struct CombatFlagHolder
{
    bool HasCombatFlag(unsigned int mask);
};
// @fnv 0x009928c0
bool CombatFlagHolder::HasCombatFlag(unsigned int mask)
{
    return (*(unsigned int*)((char*)this + 0xa8) & mask) ? true : false;
}
}  // namespace fnv_HasCombatFlag

namespace fnv_HasCombatFlag40 {
struct CombatFlagHolder
{
    bool HasCombatFlag(unsigned int mask);
    bool HasCombatFlag40();
};
// @fnv 0x009928e0
bool CombatFlagHolder::HasCombatFlag40()
{
    return HasCombatFlag(0x40);
}
}  // namespace fnv_HasCombatFlag40

namespace fnv_HasCombatFlag80 {
struct CombatFlagHolder
{
    bool HasCombatFlag(unsigned int mask);
    bool HasCombatFlag80();
};
// @fnv 0x00992900
bool CombatFlagHolder::HasCombatFlag80()
{
    return HasCombatFlag(0x80);
}
}  // namespace fnv_HasCombatFlag80

struct CombatOwner
{
    void CombatManager_AddLocalActor(unsigned int apActor);
};
// @fnv 0x009929e0
// src: XBOX_RETAIL_PDB 0x009929e0
// pdb: CombatManager::AddLocalActor | CombatManager.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: itargetingBitfield
void CombatOwner::CombatManager_AddLocalActor(unsigned int apActor)
{
    unsigned __int64 pair = 0;
    if (!(*(NiTMap<Actor*, unsigned __int64>**)((char*)this + 0x10))->GetAt(reinterpret_cast<Actor*>(apActor), pair))
        (*(NiTMap<Actor*, unsigned __int64>**)((char*)this + 0x10))->SetAt(reinterpret_cast<Actor*>(apActor), 0);
}

struct CombatMapOwner
{
    void CombatManager_RemoveLocalActor(unsigned int apActor);
};
// @fnv 0x00992a30
// src: XBOX_DEBUG_PDB 0x00992a30
// pdb: CombatManager::RemoveLocalActor | CombatManager.obj | debug, upstream name already matches, high
// pdb params: apActor
void CombatMapOwner::CombatManager_RemoveLocalActor(unsigned int apActor)
{
    (*(NiTMap<Actor*, unsigned __int64>**)((char*)this + 0x10))->RemoveAt(reinterpret_cast<Actor*>(apActor));
}

struct Flt
{
    operator unsigned int() const;
};
struct CombatManager_CPStandIn
{
    int f0, f4, f8, fc;
    NiTMap<Actor*, unsigned __int64>* pHelper;
    void CombatManager_TargetLocalActor(Actor* apActor, Flt& apGroup);
};

// Reads a bit mask for pactor, sets the bit given by flt if clear, and writes the mask back.
// @fnv 0x00992a50
// src: XBOX_RETAIL_PDB 0x00992a50
// pdb: CombatManager::TargetLocalActor | CombatManager.obj | retail, upstream name already matches, high
// pdb params: apActor, apGroup
// pdb locals: itargetingBitfield, igrouptargetBit
void CombatManager_CPStandIn::CombatManager_TargetLocalActor(Actor* apActor, Flt& apGroup)
{
    __int64 ullBit;
    unsigned __int64 ullMask = 0;
    if (!pHelper->GetAt(apActor, ullMask))
        ullMask = 0;
    ullBit = 1 << (unsigned int)apGroup;
    if ((ullMask & ullBit) == 0)
    {
        ullMask |= ullBit;
        pHelper->SetAt(apActor, ullMask);
    }
}

namespace fnv_ClearFlagIfSet {
struct Flt
{
    operator unsigned int() const;
};
struct ClearFlagIfSet_CPStandIn
{
    int f0, f4, f8, fc;
    NiTMap<Actor*, unsigned __int64>* pHelper;
    void ClearFlagIfSet(Actor* pactor, Flt& flt);
};

// Queries the actor's mask via the helper; if the bit for flt is set, clears it and writes the updated mask back.
// @fnv 0x00992b00
// pdb: CombatManager::UntargetLocalActor | CombatManager.obj | debug, object-file run extension, low
// pdb params: apActor, apGroup
// pdb locals: itargetingBitfield, igrouptargetBit
void ClearFlagIfSet_CPStandIn::ClearFlagIfSet(Actor* apActor, Flt& flt)
{
    __int64 ullBit;
    unsigned __int64 ullMask = 0;
    if (!pHelper->GetAt(apActor, ullMask))
        return;
    ullBit = 1 << (unsigned int)flt;
    if ((ullMask & ullBit) != 0)
    {
        ullMask &= ~ullBit;
        pHelper->SetAt(apActor, ullMask);
    }
}
}  // namespace fnv_ClearFlagIfSet

// @fnv 0x009931a0
int __fastcall ActorCombatGroup_HasPlayerThreat(ActorCombatGroup* group)
{
    return *(char*)((char*)group + 0x154) == 1;
}

// The actor-to-group mask map uses the Gamebryo map layout: bucket count at +4,
// bucket table at +8, and nodes with next/key/value at +0/+4/+8.
// @fnv 0x00993a00
// src: XBOX_RETAIL_PDB 0x00993a00
// pdb: NiTMapBase<DFALL<NiTMapItem<Actor *,__int64> >,Actor *,__int64>::GetAt | CombatManager.obj | retail, call graph, high
// pdb params: key, val
// pdb locals: pkItem, uiIndex
template <>
bool NiTMapBase<DFALL<NiTMapItem<Actor*, unsigned __int64> >, Actor*, unsigned __int64>::GetAt(
    Actor* key, unsigned __int64& val) const
{
    unsigned int uiIndex = KeyToHashIndex(key);
    NiTMapItem<Actor*, unsigned __int64>* pkItem = m_ppkHashTable[uiIndex];
    while (pkItem)
    {
        if (IsKeysEqual(key, pkItem->m_key))
        {
            val = pkItem->m_val;
            return true;
        }
        pkItem = pkItem->m_pkNext;
    }
    return false;
}

// @fnv 0x00993a80
// src: XBOX_RETAIL_PDB 0x00993a80
// pdb: NiTMapBase<DFALL<NiTMapItem<Actor *,__int64> >,Actor *,__int64>::GetNext | CombatManager.obj | retail, call graph (shared callers), high
// pdb params: pos, key, val
// pdb locals: bfound, ihashIndex, pkItem, pcompItem, i
template <>
void NiTMapBase<DFALL<NiTMapItem<Actor*, unsigned __int64> >, Actor*, unsigned __int64>::GetNext(
    void*& pos, Actor*& key, unsigned __int64& val) const
{
    NiTMapItem<Actor*, unsigned __int64>* pkItem = static_cast<NiTMapItem<Actor*, unsigned __int64>*>(pos);
    unsigned int uiIndex;
    key = pkItem->m_key;
    val = pkItem->m_val;
    if (pkItem->m_pkNext)
    {
        pos = pkItem->m_pkNext;
        return;
    }
    uiIndex = KeyToHashIndex(pkItem->m_key);
    for (++uiIndex; uiIndex < m_uiHashSize; ++uiIndex)
    {
        pkItem = m_ppkHashTable[uiIndex];
        if (pkItem)
        {
            pos = pkItem;
            return;
        }
    }
    pos = 0;
}

struct CombatMap
{
    void ComputeHash();
};
struct CombatMapRef
{
    void CombatPlanner_GetNodeKey(CombatMap** p);
};
// @fnv 0x009950a0
// src: COMMUNITY 0x009950a0
// pdb: CombatPlanner::GetKeyForNode | CombatPlanner.obj | debug, object-file run extension, low
// pdb params: aNode
void CombatMapRef::CombatPlanner_GetNodeKey(CombatMap** ppCombatMap)
{
    (*ppCombatMap)->ComputeHash();
}

extern const char $SG8126[];

void _FNV_Warning(const char*, ...);


// Retained allocation definition: ActorCombatGroup.h lacks the 0x15C layout and unsigned-id constructor (0x00985d10).
struct CombatGroup_Class
{
    char pad[0x15c];
    void* operator new(size_t size);
    CombatGroup_Class(unsigned int);
};

struct CreateCombatGroup_Class
{
    char pad_00[0x34];
    unsigned int m_uiDebugFlags;

    CombatGroup_Class* CombatManager_CreateCombatGroup();
};

// Allocates a combat group with the next id, adds it to the manager, warns if the returned position exceeds 0x40, and sets that position as its quantity.
// @fnv 0x00991e80
// src: XBOX_RETAIL_PDB 0x00991e80
// pdb: CombatManager::CreateCombatGroup | CombatManager.obj | retail, upstream name already matches, high
// pdb locals: pgroup, ipos, tempMemContext
CombatGroup_Class* CreateCombatGroup_Class::CombatManager_CreateCombatGroup()
{
    AutoMemHelper tempMemContext(0x2b, true, $SG8126, 0x161);
    CombatGroup_Class* pgroup = new CombatGroup_Class(m_uiDebugFlags++);
    unsigned int ipos = reinterpret_cast<NiTPrimitiveArray<ActorCombatGroup*>*>(this)->Add(
        reinterpret_cast<ActorCombatGroup* const&>(pgroup));
    if (ipos > 0x40)
    {
        _FNV_Warning(
            "COMBAT: In CombatManager, MAX_NUM_COMBAT_GROUPS( %i ) has been exceeded to %i.  Its value needs to be raised.",
            0x40, ipos);
    }
    reinterpret_cast<void (__thiscall*)(ActorCombatGroup*, unsigned int)>(&ActorCombatGroup_SetQuantity)(reinterpret_cast<ActorCombatGroup*>(pgroup), ipos);
    return pgroup;
}

struct AddGroupMember_Class : public CombatManager
{
    CombatController* GetOrCreateCombatController(Actor* apActor, ActorCombatGroup* apGroup);
};
// @fnv 0x009922b0
// src: XBOX_DEBUG_PDB 0x009922b0
// pdb: CombatManager::AddGroupMember | CombatManager.obj | debug, object-file gap fill, medium
// pdb params: apActor, apGroup
// pdb locals: pcombatController, tempMemContext, pcurrentGroup
CombatController* AddGroupMember_Class::GetOrCreateCombatController(Actor* apActor, ActorCombatGroup* apGroup)
{
    CombatController* pcombatController;
    AutoMemContext tempMemContext((MEM_CONTEXT)0x2b, true,
                                  "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\AI\\Combat\\CombatManager.cpp",
                                  0x1c6);
    pcombatController = apActor->GetCombatController();
    if (pcombatController)
    {
        ActorCombatGroup* pcurrentGroup = pcombatController->GetCombatGroup();
        if (pcurrentGroup != apGroup && reinterpret_cast<bool (__thiscall*)(ActorCombatGroup*, ActorCombatGroup*)>(&CombatGroup_MergeGroup)(apGroup, pcurrentGroup))
            reinterpret_cast<void (__thiscall*)(ActorCombatGroup*)>(&ActorCombatGroup_ClearMembers)(pcurrentGroup);
    }
    else if (reinterpret_cast<bool (__thiscall*)(ActorCombatGroup*, Actor*)>(&ActorCombatGroup_AddActor)(apGroup, apActor))
    {
        pcombatController = new CombatController(apActor, apGroup, false);
    }
    return pcombatController;
}

namespace fnv_AddPretendCombatant {


struct AddPretendCombatant_Class
{
    ActorCombatGroup* CombatManager_CreateCombatGroup();

    CombatController* CreateCombatController(void* arg1, void* arg2);
};

// Gets a group via CreateCombatGroup, initializes it with arg1, then allocates and returns a CombatController built from arg1, the group and arg2.
// @fnv 0x009923d0
// src: XBOX_DEBUG_PDB 0x009923d0
// pdb: CombatManager::AddPretendCombatant | CombatManager.obj | debug, object-file gap fill, medium
// pdb params: apActor, apPackage
// pdb locals: pgroup, pcombatController
CombatController* AddPretendCombatant_Class::CreateCombatController(void* arg1, void* arg2)
{
    ActorCombatGroup* m_pCombatData = CombatManager_CreateCombatGroup();
    m_pCombatData = m_pCombatData;
    reinterpret_cast<void (__thiscall*)(ActorCombatGroup*, void*)>(&ActorCombatGroup_AddActor)(m_pCombatData, arg1);
    CombatController* m_pCombatController = new CombatController(arg1, reinterpret_cast<ActorCombatGroup*>(m_pCombatData), arg2);
    return m_pCombatController;
}
}  // namespace fnv_AddPretendCombatant

namespace fnv_ProcessCombatTarget {
extern BGSSaveLoadGame* g_BGSSaveLoadGame;


struct CombatMapOwner
{
    void CombatManager_RemoveLocalActor(unsigned int);
};


struct Member14
{
    void CombatThreatMap_RemoveThreat(void*);
};

struct Member1C
{
    void RemoveEntry(unsigned int);
};

struct TargetObj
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
};

struct ProcessCombatTarget_Class : CombatMapOwner
{
    char pad_00[0x14];
    Member14* member_14;
    char pad_18[4];
    Member1C* member_1c;

    void ProcessCombatTarget(TargetObj* arg1);
};

// @fnv 0x00992920
// pdb: CombatManager::AddGroupMember | CombatManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to CombatManager::ClearReferencePointers
// pdb params: apActor, apGroup
// pdb locals: pcombatController, tempMemContext, pcurrentGroup
void ProcessCombatTarget_Class::ProcessCombatTarget(TargetObj* pTarget)
{
    if (g_BGSSaveLoadGame->BGSSaveLoadGame_GetSaveGameLoading())
        return;

    TargetObj* pActor = 0;
    if (pTarget->IsActor())
        pActor = pTarget;

    for (unsigned int i = 0; i < reinterpret_cast<NiTPrimitiveArray<ActorCombatGroup*>*>(this)->GetSize(); i++)
    {
        ActorCombatGroup* pGroup = reinterpret_cast<NiTPrimitiveArray<ActorCombatGroup*>*>(this)->GetAt(i);
        if (pGroup)
            reinterpret_cast<void (__thiscall*)(ActorCombatGroup*, void*)>(&CombatGroup_ClearReferencePointers)(pGroup, pTarget);
    }

    if (pActor)
    {
        CombatMapOwner::CombatManager_RemoveLocalActor((unsigned int)pActor);
        member_1c->RemoveEntry((unsigned int)pActor);
    }

    member_14->CombatThreatMap_RemoveThreat(pTarget);
}
}  // namespace fnv_ProcessCombatTarget

class ActiveEffect;
class BGSIdleCollection;
class CombatAction;
class CombatGoal;
class CombatProcedure;
class IDebugText;
class InventoryStackRecord;
class PackageTargetRecord;
class Projectile;
class Script;
class TESBoundObject;
class TESCombatStyle;
class PerkEntryConditionSet;
class TESEscortPackageData;
class TESFile;
class TESIdleForm;
class TESObjectWEAP;
class TESPackageData;
class TESPatrolPackageData;
class TESTopic;
class TESUseWeaponPackageData;
namespace fnv_UpdateMainThread {
struct CombatPlan;
struct CombatBehavior;
struct CombatState;
struct LocationDescriptor;
struct DurationData;
struct blob12
{
    char b[12];
};
struct UpdateMainThread_Class : public CombatManager
{
    void CombatManager_UpdateMainThread(bool);
};


struct CombatManager_View
{
    void CombatManager_UpdateDebugGeometry();
};
int __fastcall NiTArray_char_NiTMallocInterface_char_GetEffectiveSize(void*);
// @fnv 0x00991600
// src: XBOX_RETAIL_PDB 0x00991600
// pdb: CombatManager::UpdateMainThread | CombatManager.obj | retail, upstream name already matches, high
// pdb params: abTimeStopped
// pdb locals: igroupCount, i, pgroup, imemberCount, j, pcombatController, pactor
void UpdateMainThread_Class::CombatManager_UpdateMainThread(bool abTimeStopped)
{
    unsigned int igroupCount = ((NiTPrimitiveArray<ActorCombatGroup*>*)this)->GetSize();
    if (igroupCount)
    {
        for (unsigned int i = 0; i < igroupCount; i++)
        {
            ActorCombatGroup* pgroup = ((NiTPrimitiveArray<ActorCombatGroup*>*)this)->GetAt(i);
            if (pgroup && reinterpret_cast<bool (__thiscall*)(ActorCombatGroup*)>(&CombatGroup_IsEmpty)(pgroup))
            {
                delete pgroup;
                CombatGroups.SetAt(i, static_cast<ActorCombatGroup*>(0));
            }
        }
        if (!NiTArray_char_NiTMallocInterface_char_GetEffectiveSize(this))
        {
            CombatGroups.Compact();
            pLocalActorTargetingMap->RemoveAll();
        }
    }
    if (!abTimeStopped)
    {
        for (unsigned int i = 0; i < ((NiTPrimitiveArray<ActorCombatGroup*>*)this)->GetSize(); i++)
        {
            ActorCombatGroup* pgroup = ((NiTPrimitiveArray<ActorCombatGroup*>*)this)->GetAt(i);
            if (pgroup)
            {
                unsigned int imemberCount = pgroup->GetCount();
                for (unsigned int j = 0; j < imemberCount; j++)
                {
                    CombatController* pcombatController;
                    Actor* pactor = pgroup->GetIntAt(static_cast<int>(j));
                    pcombatController = pactor->GetCombatController();
                    if (pcombatController)
                        reinterpret_cast<void (__thiscall*)(CombatController*)>(&CombatController_UpdateLowMovement)(pcombatController);
                }
            }
        }
    }
    ((CombatManager_View*)this)->CombatManager_UpdateDebugGeometry();
}
}  // namespace fnv_UpdateMainThread

namespace fnv_GetWantToHelpTarget {


struct GetWantToHelpTarget_Class : TESWorldSpace
{
    bool CombatManager_GetWantToHelpTarget(Actor*, Actor*);
};

// @fnv 0x00992640
// src: XBOX_RETAIL_PDB 0x00992640
// pdb: CombatManager::GetWantToHelpTarget | CombatManager.obj | retail, upstream name already matches, high
// pdb params: apActor, apAttacker
// pdb locals: pgroup, itargetCount, i, ptarget
bool GetWantToHelpTarget_Class::CombatManager_GetWantToHelpTarget(Actor* apActor, Actor* apAttacker)
{
    ActorCombatGroup* pgroup = apAttacker->GetCombatGroup();
    if (pgroup == 0)
    {
        return false;
    }
    unsigned int iGroupCount = ((PathingSolution*)pgroup)->GetVirtualNodeCount();
    for (unsigned int i = 0; i < iGroupCount; ++i)
    {
        Actor* pGroupMember = reinterpret_cast<Actor*>(pgroup->CombatGroup_GetTarget(i));
        if (CombatManager_GetWanttoHelpGroup(apActor, pGroupMember))
        {
            return true;
        }
    }
    return false;
}
}  // namespace fnv_GetWantToHelpTarget

namespace fnv_GetCombatantCount {
struct GetCombatantCount_Class : public CombatManager
{
    unsigned int CombatManager_GetCombatantCount(Actor*, unsigned int*);
};

extern Actor* _g_thePlayer;
// @fnv 0x009931c0
// src: XBOX_RETAIL_PDB 0x009931c0
// pdb: CombatManager::GetCombatantCount | CombatManager.obj | retail, call graph, high
// pdb params: apActor, apNumLost
// pdb locals: icount, i, pgroup, igroupCount, flastDetectedTimeStamp
unsigned int GetCombatantCount_Class::CombatManager_GetCombatantCount(Actor* apActor, unsigned int* apNumLost)
{
    unsigned int icount = 0;
    if (apNumLost)
        *apNumLost = 0;
    for (unsigned int i = 0; i < ((NiTPrimitiveArray<ActorCombatGroup*>*)this)->GetSize(); i++)
    {
        ActorCombatGroup* pgroup = ((NiTPrimitiveArray<ActorCombatGroup*>*)this)->GetAt(i);
        if (pgroup && (!apActor || pgroup->ContainsActor(apActor)))
        {
            unsigned int igroupCount = pgroup->GetCount();
            if (igroupCount > 0 && pgroup == _g_thePlayer->GetCombatGroup())
                igroupCount--;
            icount += igroupCount;
            if (apActor && apNumLost)
            {
                CombatTargetTimestamp flastDetectedTimeStamp = pgroup->GetLastDetectedTimestamp(apActor);
                if (flastDetectedTimeStamp.GetElapsedTime() > fCombatDetectionLostTime.Float()->f)
                    *apNumLost += igroupCount;
            }
        }
    }
    return icount;
}
}  // namespace fnv_GetCombatantCount

class NiMatrix3;
class NiQuaternion;
class hkVector4;
namespace fnv_LoadGame {
struct SaveLoadFile;
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1289
typedef char _sizecheck_BGSLoadGameBuffer[sizeof(BGSLoadGameBuffer) == 16 ? 1 : -1];
#endif
#line 1290
struct LoadGame_Class : public CombatManager
{
    void CombatManager_LoadGame(BGSLoadGameBuffer*);
};


// Retained allocation definition: ActorCombatGroup.h lacks the 0x15C layout and unsigned-id constructor (0x00985d10).
struct CombatGroup_Class
{
    CombatGroup_Class(unsigned int);
    char pad[0x15c];
};
struct ThreatShim
{
    void CombatThreatMap_LoadGame(BGSLoadGameBuffer*);
};
struct StampShim
{
    void LoadGame(BGSLoadGameBuffer*);
};
struct CMView
{
    char pad[0x10];
    NiTMap<Actor*, unsigned __int64>* m_pActorCombatGroupMap;
    ThreatShim* m_pThreatMap;
};
// @fnv 0x00993440
// src: XBOX_RETAIL_PDB 0x00993440
// pdb: CombatManager::LoadGame | CombatManager.obj | retail, call graph, high
// pdb params: apLoadGameBuffer
// pdb locals: icount, inumCombatGroups, i, pgroup, igroupNum, igroupID, itargetingBitfield, pactor
void LoadGame_Class::CombatManager_LoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
    ((BGSLoadFormBuffer*)apLoadGameBuffer)->ReadTypedData((void*)((char*)this + 0x34), 4u);
    unsigned int icount;
    unsigned int inumCombatGroups = ((BGSLoadFormBuffer*)apLoadGameBuffer)->ReadElementCount();
    for (unsigned int i = 0; i < inumCombatGroups; i++)
    {
        ActorCombatGroup* pgroup;
        unsigned int igroupNum = 0;
        ((BGSLoadFormBuffer*)apLoadGameBuffer)->ReadTypedData((void*)&igroupNum, 4u);
        unsigned int igroupID = 0;
        ((BGSLoadFormBuffer*)apLoadGameBuffer)->ReadTypedData((void*)&igroupID, 4u);
        pgroup = (ActorCombatGroup*)new CombatGroup_Class(0);
        reinterpret_cast<void (__thiscall*)(ActorCombatGroup*, unsigned int)>(&ActorCombatGroup_SetQuantity)(pgroup, igroupNum);
        ((TESRaceForm*)pgroup)->Initialize(igroupID);
        reinterpret_cast<void (__thiscall*)(ActorCombatGroup*, BGSLoadGameBuffer*)>(&ActorCombatGroup_LoadGame)(pgroup, apLoadGameBuffer);
        CombatGroups.SetAtGrow(igroupNum, pgroup);
    }
    ((CMView*)this)->m_pThreatMap->CombatThreatMap_LoadGame(apLoadGameBuffer);
    icount = ((BGSLoadFormBuffer*)apLoadGameBuffer)->ReadElementCount();
    for (unsigned int i = 0; i < icount; i++)
    {
        Actor* pactor = 0;
        int64 itargetingBitfield;
        itargetingBitfield.lo = 0;
        itargetingBitfield.hi = 0;
        ((BGSLoadFormBuffer*)apLoadGameBuffer)->ReadFormIdentifier(&pactor);
        ((CMView*)this)
            ->m_pActorCombatGroupMap->SetAt(pactor, *reinterpret_cast<unsigned __int64*>(&itargetingBitfield));
    }
    ((StampShim*)((char*)this + 0x20))->LoadGame(apLoadGameBuffer);
    reinterpret_cast<TimeoutTimer*>((char*)this + 0x24)->LoadGame((BGSLoadFormBuffer*)apLoadGameBuffer);
    reinterpret_cast<TimeoutTimer*>((char*)this + 0x2c)->LoadGame((BGSLoadFormBuffer*)apLoadGameBuffer);
}
}  // namespace fnv_LoadGame

namespace fnv_SaveGame {
struct Flt
{
    operator unsigned int();
};
struct CombatThreatMap_View
{
    void SaveGame(BGSSaveFormBuffer*);
};
struct CombatTimeStamp
{
    void SaveTimeStamp(void*);
};

struct SaveGame_Class
{
    void CombatManager_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
};

// @fnv 0x009932d0
// src: XBOX_RETAIL_PDB 0x009932d0
// pdb: CombatManager::SaveGame | CombatManager.obj | retail, upstream name already matches, high
// pdb params: apSaveGameBuffer
// pdb locals: icount, isavePosition, inumCombatGroups, icountPosition, i, pgroup, igroupNum, igroupID, it, itargetingBitfield, pactor
void SaveGame_Class::CombatManager_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    apSaveGameBuffer->SaveData((char*)this + 0x34, 4, 0);
    unsigned int uiSavedCount = 0;
    unsigned int uiPos = apSaveGameBuffer->StartVariableSizedValue();
    {
        unsigned int uiMapCount;
        unsigned int uiPos2;
        for (unsigned int i = 0; i < ((NiTPrimitiveArray<ActorCombatGroup*>*)this)->GetSize(); i++)
        {
            Flt* pItem = (Flt*)((NiTPrimitiveArray<ActorCombatGroup*>*)this)->GetAt(i);
            if (pItem)
            {
                unsigned int uiNext;
                {
                    unsigned int uiID = *pItem;
                    apSaveGameBuffer->SaveData(&uiID, 4, 0);
                }
                uiNext = (unsigned int)((BSSimpleList<void*>*)pItem)->GetNext();
                apSaveGameBuffer->SaveData(&uiNext, 4, 0);
                reinterpret_cast<void (__thiscall*)(ActorCombatGroup*, BGSSaveFormBuffer*)>(&ActorCombatGroup_SaveGame)(reinterpret_cast<ActorCombatGroup*>(pItem), apSaveGameBuffer);
                uiSavedCount++;
            }
        }
        apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(uiSavedCount, uiPos);
        ((CombatThreatMap_View*)*(void**)((char*)this + 0x14))->SaveGame(apSaveGameBuffer);
        uiMapCount = 0;
        uiPos2 = apSaveGameBuffer->StartVariableSizedValue();
        for (void* pMapPos = (*(NiTMap<Actor*, unsigned __int64>**)((char*)this + 0x10))->GetFirstPos();
             pMapPos;)
        {
            Actor* uiKey;
            unsigned __int64 uiValue;
            (*(NiTMap<Actor*, unsigned __int64>**)((char*)this + 0x10))->GetNext(pMapPos, uiKey, uiValue);
            apSaveGameBuffer->SerializeFormData((void*)uiKey, 0);
            uiMapCount++;
        }
        apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(uiMapCount, uiPos2);
    }
    ((CombatTimeStamp*)((char*)this + 0x20))->SaveTimeStamp(apSaveGameBuffer);
    reinterpret_cast<TimeoutTimer*>((char*)this + 0x24)->SaveGame(apSaveGameBuffer);
    reinterpret_cast<TimeoutTimer*>((char*)this + 0x2c)->SaveGame(apSaveGameBuffer);
}
}  // namespace fnv_SaveGame

struct Manager496
{
    int unk00, unk04, unk08, unk0c;
    NiTMap<Actor*, unsigned __int64>* map;
    int CountNearbyActors(NiPoint3, float, float, Actor*, int*, int*, int*, int*);
};
// Actor.h does not yet declare slot 0x136 with its aggregate return signature.
typedef void(__thiscall* PredictActorPosition)(Actor*, NiPoint3*, float);
// The inherited slot 0x8B takes the original bool argument.
typedef bool(__thiscall* IsActorDead)(Actor*, bool);
// @fnv 0x00992ba0
// pdb: CombatManager::FindLocalActorsInRadius | CombatManager.obj | debug, object-file run extension, low
// pdb params: aLocation, afRadius, afTime, apAttackingActor, apOutNumSelf, apOutNumGroupMembers, apOutNumTargets, apOutNumNonTargets
// pdb locals: inumNonTargetsInRadius, inumGroupMembersInRadius, pcombatGroup, inumSelfInRadius, fsquaredRadius, igrouptargetBit, inumActorsInRadius, inumTargetsInRadius, it, itargetingBitfield, actorLoc, pactor, vec
int Manager496::CountNearbyActors(NiPoint3 origin, float range, float time, Actor* source, int* outSelf,
                                  int* outGroup, int* outAllied, int* outEnemy)
{
    int i = 0;
    int b = 0;
    int c = 0;
    int a = 0;
    int e = 0;
    ActorCombatGroup* d = source->GetCombatGroup();
    float g = range * range;
    unsigned __int64 f = 0;
    if (d)
        f = 1ui64 << reinterpret_cast<unsigned int (__thiscall*)(ActorCombatGroup*)>(&ActorCombatGroup_GetIndex)(d);
    void* h = map->GetFirstPos();
    while (h)
    {
        Actor* F = 0;
        unsigned __int64 I = 0;
        map->GetNext(h, reinterpret_cast<Actor*&>(F), I);
        if (!F || (F && (reinterpret_cast<IsActorDead>((*reinterpret_cast<void***>(F))[0x8b])(F, false) || static_cast<const TESForm*>(F)->GetDisabled() || static_cast<const TESForm*>(F)->GetDeleted())))
            continue;
        fnv_UpdateDebugGeometry::DetectionVisualPosition A;
        reinterpret_cast<PredictActorPosition>((*reinterpret_cast<void***>(F))[0x136])(F, reinterpret_cast<NiPoint3*>(&A), time);
        NiPoint3 H = origin - reinterpret_cast<const NiPoint3&>(A);
        if (g > H.BSMultiBound_QShape())
        {
            i++;
            if (F == source)
                b++;
            else if (F->GetCombatGroup() == d)
                c++;
            else if (I & f)
                a++;
            else
                e++;
        }
    }
    if (outSelf)
        *outSelf = b;
    if (outGroup)
        *outGroup = c;
    if (outAllied)
        *outAllied = a;
    if (outEnemy)
        *outEnemy = e;
    return i;
}

typedef void(__thiscall* SplitPlayerCombatGroup_00991f80_2)(Actor*, ActorCombatGroup*);
typedef unsigned int(__thiscall* SplitPlayerCombatGroup_00991f80)(Actor*);
extern const char str_COMBATCouldNotMovePlayerTeammateTo[];
void __cdecl Warning_005b5e40(const char*, unsigned int, unsigned int);
struct SplitPlayerCombatGroup_Class : CombatManager
{
    CombatGroup_Class* CombatManager_SplitPlayerCombatGroup(Actor* apMember);
};
// @fnv 0x00991f80
// src: XBOX_RETAIL_PDB 0x00991f80
// pdb: CombatManager::SplitPlayerCombatGroup | CombatManager.obj | retail, upstream name already matches, high
// pdb params: apMember
// pdb locals: pnewMemberGroup, pplayerGroup, poldPlayerGroup, i, pmember
CombatGroup_Class* SplitPlayerCombatGroup_Class::CombatManager_SplitPlayerCombatGroup(Actor* apMember)
{
    ActorCombatGroup* pGroup = g_thePlayer->GetCombatGroup();
    reinterpret_cast<void (__thiscall*)(ActorCombatGroup*, Actor*)>(&ActorCombatGroup_RemoveActor)(pGroup, apMember);
    if (pGroup->GetCount() > 1)
    {
        ActorCombatGroup* pOldGroup = pGroup;
        reinterpret_cast<void (__thiscall*)(ActorCombatGroup*, Actor*)>(&ActorCombatGroup_RemoveActor)(pOldGroup, (Actor*)g_thePlayer);
        pGroup = (ActorCombatGroup*)((CreateCombatGroup_Class*)this)->CombatManager_CreateCombatGroup();
        reinterpret_cast<bool (__thiscall*)(ActorCombatGroup*, Actor*)>(&ActorCombatGroup_AddActor)(pGroup, (Actor*)g_thePlayer);
        ((SplitPlayerCombatGroup_00991f80_2)(*(void***)g_thePlayer)[0xff])((Actor*)g_thePlayer, pGroup);
        pGroup->CombatGroup_CopyTargets(pOldGroup);
        for (unsigned int uStack_14 = 0; uStack_14 < pOldGroup->GetCount(); uStack_14++)
        {
            Actor* piVar5 = pOldGroup->GetIntAt(static_cast<int>(uStack_14));
            if (reinterpret_cast<bool (__thiscall*)(Actor*)>(&IsPlayerTeammate_00566950)(piVar5))
            {
                if (reinterpret_cast<bool (__thiscall*)(ActorCombatGroup*, Actor*)>(&ActorCombatGroup_AddActor)(pGroup, piVar5))
                {
                    reinterpret_cast<void (__thiscall*)(ActorCombatGroup*, Actor*)>(&ActorCombatGroup_RemoveActor)(pOldGroup, piVar5);
                    ((SplitPlayerCombatGroup_00991f80_2)(*(void***)piVar5)[0xff])((Actor*)piVar5, pGroup);
                    uStack_14--;
                }
                else
                {
                    Warning_005b5e40(str_COMBATCouldNotMovePlayerTeammateTo,
                                 reinterpret_cast<int (__thiscall*)(Actor*)>(&TESForm_GetFormEditorIDLength)(piVar5)
                                     ? ((SplitPlayerCombatGroup_00991f80)(*(void***)piVar5)[0x130 / 4])(piVar5)
                                     : reinterpret_cast<unsigned int>(piVar5->TESObjectREFR_GetFullName()),
                                 static_cast<unsigned int>(piVar5->GetFormID_0084e3a0_2()));
                }
            }
        }
    }
    pGroup->CombatGroup_AddTarget(apMember);
    CombatGroup_Class* pResult = ((CreateCombatGroup_Class*)this)->CombatManager_CreateCombatGroup();
    reinterpret_cast<bool (__thiscall*)(ActorCombatGroup*, Actor*)>(&ActorCombatGroup_AddActor)(reinterpret_cast<ActorCombatGroup*>(pResult), apMember);
    return pResult;
}

struct AddCombatant_Class : public CreateCombatGroup_Class
{
    CombatController* CombatManager_AddCombatant(Actor* apActor, Actor* apTarget, int aiPriority, int abHighPriority);
};

// @fnv 0x00992110
// src: XBOX_RETAIL_PDB 0x00992110
// pdb: CombatManager::AddCombatant | CombatManager.obj | retail, upstream name already matches, high
// pdb params: apActor, apTarget, aiPriority, abHighPriority
// pdb locals: pgroup, pcombatController, tempMemContext
CombatController* AddCombatant_Class::CombatManager_AddCombatant(Actor* apActor, Actor* apTarget, int aiPriority, int abHighPriority)
{
    AutoMemHelper kMem(0x2b, true, $SG8126, 0x1a7);
    CombatController* pController = apActor->GetCombatController();
    ActorCombatGroup* pGroup2 = 0;
    if (!pController)
    {
        if (!apActor->Actor_CanAttackActor(apTarget))
            return 0;
        pGroup2 = (ActorCombatGroup*)CombatManager_CreateCombatGroup();
        reinterpret_cast<bool (__thiscall*)(ActorCombatGroup*, Actor*)>(&ActorCombatGroup_AddActor)(pGroup2, apActor);
        pController = new CombatController(apActor, (ActorCombatGroup*)pGroup2, false);
        if (!reinterpret_cast<bool (__thiscall*)(ActorCombatGroup*, Actor*)>(&ActorCombatGroup_AddTarget)(pGroup2, apTarget))
        {
            delete pController;
            return 0;
        }
    }
    else
    {
        pGroup2 = reinterpret_cast<ActorCombatGroup*>(pController->GetCombatGroup());
        reinterpret_cast<bool (__thiscall*)(ActorCombatGroup*, Actor*)>(&ActorCombatGroup_AddTarget)(pGroup2, apTarget);
    }
    return pController;
}

extern SettingT_GameSettingCollection_ fDangerousProjectileExplosionDamage;
extern SettingT_GameSettingCollection_ fDangerousProjectileExplosionRadius;
extern SettingT_GameSettingCollection_ iAvoidHurtingNonTargetsResponsibility;
struct ThreatState
{
    bool TESCombatStyle_GetExplosiveWeaponsIgnoreSelf();
    bool HasCombatFlag40();
    bool HasCombatFlag80();
};
struct ThreatValueOwner
{
    virtual void Slot0();
    virtual void Slot1();
    virtual int Value(int);
};
struct ThreatActor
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
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    ThreatValueOwner values;
    float GetRadiusBSUnits();
    float GetTargetRadius_006a78f0();
    ThreatState* Actor_GetCombatStyle();
};
struct ThreatPosition
{
    float x, y, z;
};
float CombatFormulas_CalcExplosionDamageDistance(float, float, float);
struct ThreatManager
{
    int CountNearbyActors(ThreatPosition, float, float, ThreatActor*, int*, int*, int*, int*);
    bool IsThreatWithinLimits(ThreatActor*, ThreatActor*, const ThreatPosition&, float);
};
// @fnv 0x00992720
// src: XBOX_RETAIL_PDB 0x00992720
// pdb: CombatManager::CheckExplosionAttack | CombatManager.obj | retail, call graph (shared callers), high
// pdb params: apAttacker, apExplosion, arTargetedPoint, afTime
// pdb locals: inumNonTargetsInRadius, pcombatStyle, inumGroupMembersInRadius, fdamage, fradius, inumSelfInRadius, inumActorsInRadius, inumTargetsInRadius
bool ThreatManager::IsThreatWithinLimits(ThreatActor* apAttacker, ThreatActor* apExplosion, const ThreatPosition& arTargetedPoint,
                                         float afTime)
{
    if (!apExplosion)
        return true;
    float strength = apExplosion->GetRadiusBSUnits();
    float distance = apExplosion->GetTargetRadius_006a78f0();
    if (distance < fDangerousProjectileExplosionDamage.Float()->f)
        return true;
    strength = CombatFormulas_CalcExplosionDamageDistance(strength, distance, fDangerousProjectileExplosionDamage.Float()->f);
    if (strength < fDangerousProjectileExplosionRadius.Float()->f)
        return true;
    int firstB = 0;
    int second_ = 0;
    int third8 = 0;
    int fourth_2 = 0;
    int result2 = CountNearbyActors(arTargetedPoint, strength, afTime, apAttacker, &firstB, &second_, &third8, &fourth_2);
    ThreatState* state = apAttacker->Actor_GetCombatStyle();
    if (firstB && !state->TESCombatStyle_GetExplosiveWeaponsIgnoreSelf())
        return false;
    if (second_ && !state->HasCombatFlag40())
        return false;
    if (fourth_2 && apAttacker->values.Value(3) >= *iAvoidHurtingNonTargetsResponsibility.Setting_Int() && !state->HasCombatFlag80())
        return false;
    return true;
}

extern "C" void* __cdecl memset(void* dest, int c, unsigned int count);

extern int g_iCombatControllerCount;


class CombatState_SubClass
{
  public:
    CombatState_SubClass(CombatController* apCombatController, float afTimerDelay);
    int s000;
    int s001;
    int s002;
    int s003;
    int s004;
    int s005;
    int s006;
    int s007;
    int s008;
    int s009;
    int s010;
    int s011;
    int s012;
    int s013;
    int s014;
    int s015;
    int s016;
    int s017;
    int s018;
    int s019;
    int s020;
    int s021;
    int s022;
    int s023;
    int s024;
    int s025;
    int s026;
    int s027;
    int s028;
    int s029;
    int s030;
    int s031;
    int s032;
    int s033;
    int s034;
    int s035;
    int s036;
    int s037;
    int s038;
    int s039;
    int s040;
    int s041;
    int s042;
    int s043;
    int s044;
    int s045;
    int s046;
    int s047;
    int s048;
    int s049;
    int s050;
    int s051;
    int s052;
    int s053;
    int s054;
    int s055;
    int s056;
    int s057;
    int s058;
    int s059;
    int s060;
    int s061;
    int s062;
    int s063;
    int s064;
    int s065;
    int s066;
    int s067;
    int s068;
    int s069;
    int s070;
    int s071;
    int s072;
    int s073;
    int s074;
    int s075;
    int s076;
    int s077;
    int s078;
    int s079;
    int s080;
    int s081;
    int s082;
    int s083;
    int s084;
    int s085;
    int s086;
    int s087;
    int s088;
    int s089;
    int s090;
    int s091;
    int s092;
    int s093;
    int s094;
    int s095;
    int s096;
    int s097;
    int s098;
    int s099;
    int s100;
    int s101;
    int s102;
    int s103;
    int s104;
    int s105;
    int s106;
    int s107;
    int s108;
    int s109;
    int s110;
    int s111;
    int s112;
    int s113;
    int s114;
    int s115;
    int s116;
    int s117;
    int s118;
    int s119;
    int s120;
    int s121;
    int s122;
    int s123;
    int s124;
    int s125;
    int s126;
    int s127;
    int s128;
    int s129;
    int s130;
    int s131;
    int s132;
    int s133;
    int s134;
    int s135;
    int s136;
    int s137;
    int s138;
};


// Initializes the process fields, creates a CombatState_SubClass, and if an actor is set, resolves the package and calls SetupPackageTarget.
// @fnv 0x0097d3a0
// src: XBOX_RETAIL_PDB 0x0097d3a0
// pdb: CombatController::CombatController | CombatController.obj | retail, upstream name already matches, high
// pdb params: apAttacker, apCombatGroup, apCurrentPackage
// pdb locals: ftimeDelay
CombatController::CombatController(Actor* apAttacker, int apCombatGroup, TESPackage* apCurrentPackage)
    : unkE8(static_cast<AnimIdle*>(0)), spCellDebugGeometry(static_cast<AnimIdle*>(0))
{
    float val = (g_iCombatControllerCount % 10) * (double)0.1f;
    g_iCombatControllerCount++;
    this->unk80 = reinterpret_cast<ActorCombatGroup*>(apCombatGroup);
    this->unk84 = 0;
    this->unk88 = 0;
    this->unk9C = reinterpret_cast<CombatState*>(new CombatState_SubClass(this, val));
    this->unkA0 = 0;
    this->pCombatPlannerData = 0;
    this->unkA8 = 0;
    this->pCurrentGoal = 0;
    this->unkB0 = 0;
    this->pCurrentWeapon = 0;
    this->pCurrentCombatStyle = 0;
    this->unkB4.Start_008d7f40(0.1f);
    this->unk148 = 0.0f;
    memset(&this->unk14C, 0, sizeof(this->unk14C));
    this->actor = apAttacker;
    this->unkC0 = 0;
    this->SetPackageType(0x12);
    this->fCombatPosition = -1.0f;
    this->bForceCombat = 0;
    this->byteE4 = 0;
    this->byteC7 = 0;
    this->unkC8 = 0;
    this->floatCC = 128.0f;
    this->fAttackerSneakHeight = 64.0f;
    this->bAttackerCanSneak = 1;
    this->bAttackerCanMove = 1;
    this->floatD8 = 1.0f;
    this->floatDC = 1.0f;
    this->unk148 = 0.0f;
    this->bHasForwardAttacks = 0;
    this->byteC6 = 0xff;
    this->byteC5 = 0;
    this->bDeterminedPowerAttackDeltas = 0;
    this->FORenderedTerminal_Construct_00984f60(0xc);
    this->bDestructing = 0;
    this->byte125 = 0;
    this->byte126 = 0;
    this->unk144 = 0;
    memset(&this->unkFC, 0, sizeof(this->unkFC));
    memset(&this->fPowerAttackHitTimes, 0, sizeof(this->fPowerAttackHitTimes));
    memset(this->unk128, 0, sizeof(this->unk128));
    memset(&this->unk140, 0, sizeof(this->unk140));
    this->byte142 = 0;
    if (this->actor != 0)
    {
        if (apCurrentPackage == 0)
        {
            apCurrentPackage = this->actor->GetProcess()->GetCurrentPackage();
        }
        this->UpdatePackageData(apCurrentPackage);
    }
}

// SpectatorPackage.h omits SetTarget; declare its external entry point here.
// The call uses the original thiscall ABI without a replacement class.
extern "C" void SpectatorPackage_SetTarget();

namespace fnv_AddSpectatorForCombatGroup {

struct CombatOwner_SV
{
    void CombatManager_AddLocalActor(unsigned int);
    void CombatManager_AddSpectatorForCombatGroup(Actor* apSpectator, Actor* apCombatant);
};

// Calls Unk_103 and reloads the package if its type is not 0x18; passes a2 to a SpectatorPackage if present, then calls AddLocalActor on a1.
// @fnv 0x00992480
// src: XBOX_RETAIL_PDB 0x00992480
// pdb: CombatManager::AddSpectatorForCombatGroup | CombatManager.obj | retail, upstream name already matches, high
// pdb params: apSpectator, apCombatant
// pdb locals: pproc, ppack, pspecPack
void CombatOwner_SV::CombatManager_AddSpectatorForCombatGroup(Actor* apSpectator, Actor* apCombatant)
{
    if (apSpectator == apCombatant)
        return;

    TESPackage* package;
    {
        BaseProcess* process = apSpectator->GetProcess();
        package = process->GetCurrentPackage();
        if (!package || package->GetPackType() != 0x18)
        {
            apSpectator->Unk_103();
            package = process->GetCurrentPackage();
        }
    }
    if (package && package->GetPackType() == 0x18)
    {
        SpectatorPackage* spectatorPackage = (SpectatorPackage*)package;
        reinterpret_cast<void (__thiscall*)(SpectatorPackage*, Actor*)>(&SpectatorPackage_SetTarget)(spectatorPackage, apCombatant);
    }
    CombatManager_AddLocalActor((unsigned int)apSpectator);
}
}  // namespace fnv_AddSpectatorForCombatGroup
