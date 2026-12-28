#include "../../../../include/SettingT.h"
// fallout/ai/combat/vats.cpp: VATS, PlayerCharacter, SoundListView, ListHolder and more (26 functions)

#include "../../../../include/BGSCameraShot.h"
#include "../../../../include/BaseProcess.h"
#include "../../../../include/NiMatrix3.h"
#include "../../../../include/GO.h"
#include "../../../../include/InventoryStackRecord.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiPoint3Interpolator.h"
#include "../../../../include/PlayerCharacter.h"
#include "../../../../include/SettingT_GameSettingCollection_.h"
#include "../../../../include/hkpCharacterContext.h"
#include "../../../../include/Actor.h"
#include "../../../../include/HUDMainMenu.h"
#include "../../../../include/NiAVObject.h"
#include "../../../../include/NiAdditionalGeometryData.h"
#include "../../../../include/ShadowSceneNode.h"
#include "../../../../include/TESIdleForm.h"
#include "../../../../include/TESObjectREFR.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/NiBound.h"
#include "../../../../include/NiPointLight.h"
#include "../../../../include/VATSCommand.h"
class GameSettingCollection;
class VATSCommand;
struct Node;
class Projectile;
class ImageSpaceModifierInstanceForm;
class ImageSpaceModifierInstanceRB;
class ShadowSceneLight;

// pdb: class Animation, size 0x13c (here 0x1), 33 members
class Animation
{
  public:
    void Animation_SetGlobalTimeMultiplier(float);
};

class TimeGlobal
{
  public:
    void BSTimer_RestoreGlobalTimeMultiplierCache();
};

typedef char VATSPlayerTimerOffsetCheck[offsetof(PlayerCharacter, fVATSTimer) == 0xE18 ? 1 : -1];
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 47
typedef char VATSPlayerSizeCheck[sizeof(PlayerCharacter) == 0xE50 ? 1 : -1];
#endif
#line 48

class CameraPathManager
{
  public:
    void SetCameraPathEnabled(bool enabled, unsigned int aeDPC);
};

// BGSCameraShot.h does not yet declare these VATS camera helpers.
struct CameraShotExtra : BGSCameraShot
{
    bool IsInitialized();
    float TESCombatStyle_GetTargetingFOV();
    void __thiscall BGSCameraShot_FreeCamera();
    float __thiscall GetFloatAtOffset58();
    bool __thiscall BGSCameraShot_IsFirstPerson();
    int GetField38();
    void SetByteAt76(unsigned char value);
};

// No include/VATS.h exists yet; keep one VATS definition for the 0x48-byte state.
// pdb: class VATS, size 0x48, 17 members
class VATS
{
  public:
    BSSimpleList<VATSCommand*> commandList; // src: XBOX_RETAIL_PDB +0x0 (old: m_kCommandList)
    int eMode;
    BSSimpleList<BGSCameraShot*>* pCameraList; // src: XBOX_RETAIL_PDB +0xc (old: m_pCameraShotList)
    BGSCameraShot* pCamera;
    float fCameraTimer; // src: XBOX_RETAIL_PDB +0x14 (old: m_fCameraTime)
    float fCameraMinTimer; // src: XBOX_RETAIL_PDB +0x18 (old: m_fCameraDuration)
    Projectile* pFirstProjectile; // src: XBOX_RETAIL_PDB +0x1c (old: m_pSource)
    Projectile* pLastProjectile; // src: XBOX_RETAIL_PDB +0x20 (old: m_pTargetProjectile)
    TESIdleForm* pMeleeAttack; // src: XBOX_RETAIL_PDB +0x24 (old: m_pIdleForm)
    ImageSpaceModifierInstanceForm* pImagespaceMod; // src: XBOX_RETAIL_PDB +0x28 (old: m_pImagespaceModifier)
    ImageSpaceModifierInstanceRB* pTransitionImagespaceMod;
    bool bAiming; // src: XBOX_RETAIL_PDB +0x30 (old: bIsPlayer)
    unsigned char layoutPadding31[3];
    NiPointer<ShadowSceneLight> spVATSLight; // src: XBOX_RETAIL_PDB +0x34 (old: m_spShadowSceneLight)
    bool bFirstVatsAttack; // src: XBOX_RETAIL_PDB +0x38 (old: m_bShadowLightEnabled)
    unsigned char layoutPadding39[3];
    int iKillCount; // src: XBOX_RETAIL_PDB +0x3c (old: m_iShadowLightState)
    TESBoundObject* pUnEquipWeapon; // src: XBOX_RETAIL_PDB +0x40 (old: m_pCurrentWeaponObject)
    ExtraDataList* pUnEquipExtra; // src: XBOX_RETAIL_PDB +0x44 (old: m_pWeaponExtraData)
    void Update(int mode, bool force);
    float GetModeTimeMultiplier();
    void QuitVATSPlayback(bool abForceQuit, bool abFinishCommandPlayback);
    void QueueAction(VATSCommand*);
    void CreateObject(int, bool);
    void ForceTargetKillShot(TESObjectREFR*, int);
    void UpdateVATSLight(Actor*);
    void ProcessVATSCommands();
    bool IsEmpty_Class_008256d0();
    Node* GetItem_Class_006815c0();
    void RemoveHead();
    void RemoveCommandsForTarget(TESObjectREFR*);
    bool IsMeleeCommand(VATSCommand*);
    bool VATS_GetLineOfSight(VATSCommand*);
    void UpdateMeleeAttack(VATSCommand*);
    void FreeHeadAction();
    bool UseNextCamera();
    VATSCommand* VATS_GetCurrentAction();
    void HandleCommand(VATSCommand*);
    void SetValue(int);
    void EvaluateCommand(VATSCommand*);
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 113
typedef char VATSSizeCheck[sizeof(VATS) == 0x48 ? 1 : -1];
#endif
#line 114
typedef char VATSModeOffsetCheck[offsetof(VATS, eMode) == 8 ? 1 : -1];
typedef char VATSCameraOffsetCheck[offsetof(VATS, pCamera) == 0x10 ? 1 : -1];

float BSTimer_QGlobalTimeMultiplierTarget();

extern TimeGlobal g_timeGlobal;
extern PlayerCharacter* g_thePlayer;
extern VATS actorVats_011f2250;
extern bool g_bPlayerOneShotUpdatePending;
extern SettingT_GameSettingCollection_ fVATSPlayerTimeUpdateMult;


#include "../../../../include/bhkWorld.h"

// @fnv 0x0093e770
// src: XBOX_RETAIL_PDB 0x0093e770
// pdb: VATS::Update | VATS.obj | retail, upstream name already matches, high
// pdb locals: bgetNextCamera, pcurrentProcess, panimIdle, pcommand, pcontrols, fuseActionPoints, bnewCamera, bnewCameraList, ptargetTorso, pattacker3d, ptarget, ptarget3d, pattackerWeapon, pbodyPartData, pactor, pbodyPart, pbodyPartArray, pdismemberedRoot, ftransstrength, pWeap, bremoveCommand, pplayerWeapon, fapReward
void VATS::Update(int mode, bool force)
{
    g_timeGlobal.BSTimer_RestoreGlobalTimeMultiplierCache();
    if (reinterpret_cast<PlayerCharacter*>(this)->GetAnimation(
            !reinterpret_cast<PlayerCharacter*>(this)->PlayerCharacter_Is3rdPerson()))
    {
        reinterpret_cast<PlayerCharacter*>(this)
            ->GetAnimation(!reinterpret_cast<PlayerCharacter*>(this)->PlayerCharacter_Is3rdPerson())
            ->Animation_SetGlobalTimeMultiplier(1.0f);
    }
    if (mode == 2 && (force || !PlayerCharacter::UpdatePlayerStatus()))
    {
        reinterpret_cast<CameraPathManager*>(g_thePlayer)->SetCameraPathEnabled(false, 3);
        actorVats_011f2250.QuitVATSPlayback(false, true);
        reinterpret_cast<BGSCameraShot*>(&actorVats_011f2250)->ResetCameraShot();
        reinterpret_cast<NiPoint3Interpolator*>(&actorVats_011f2250)->CreateObject(0, true);
        g_bPlayerOneShotUpdatePending = true;
    }
    reinterpret_cast<PlayerCharacter*>(this)->fVATSTimer = 0.0f;
}

// @fnv 0x009c8cc0
// src: XBOX_RETAIL_PDB 0x009c8cc0
// pdb: VATS::GetPlayerUpdateMult | VATS.obj | retail, call graph (shared callers), high
// pdb locals: fplayerUpdateMult
float VATS::GetModeTimeMultiplier()
{
    float multiplier = 1.0f;
    if (eMode == 4)
    {
        if (pCamera && !static_cast<CameraShotExtra*>(pCamera)->IsInitialized())
            multiplier = 1.0f;
        else if (pCamera && static_cast<CameraShotExtra*>(pCamera)->TESCombatStyle_GetTargetingFOV() > 0.0)
            multiplier = static_cast<CameraShotExtra*>(pCamera)->TESCombatStyle_GetTargetingFOV();
        else
            multiplier = fVATSPlayerTimeUpdateMult.Float()->f;
    }
    multiplier *= BSTimer_QGlobalTimeMultiplierTarget() / hkpCharacterContext::GetReferenceTimeStep();
    return multiplier;
}

class HitData;
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 172
typedef char _sizecheck_VATS_COMMAND[sizeof(VATSCommand) == 40 ? 1 : -1];
#endif
#line 173

extern PlayerCharacter* g_pkPlayer9c9_011f21f0;

struct Animation;


struct SpecialIdleFree_Class
{
    void Animation_SpecialIdleFree(bool, bool);
};

struct Node
{
    VATSCommand* item;
    Node* next;
};


struct StandIn
{
    void* VATS_COMMAND_ScalarDtor(unsigned int);
};

// @fnv 0x009ca410
// pdb: VATS::~VATS | VATS.obj | retail, object-file run extension, low
// pdb note: debug build links it to VATS::ClearCommandList
void VATS::ProcessVATSCommands()
{
    if (*(void**)((char*)this + 0x24))
    {
        ((SpecialIdleFree_Class*)((const Actor*)g_pkPlayer9c9_011f21f0)->GetAnimation())->Animation_SpecialIdleFree(true, false);
        *(void**)((char*)this + 0x24) = 0;
    }

    while (!IsEmpty_Class_008256d0())
    {
        VATSCommand* pcommand = GetItem_Class_006815c0()->item;
        VATSCommand* pItem = pcommand;
        VATSCommand* pItemCopy = pItem;
        pItemCopy ? ((StandIn*)pItemCopy)->VATS_COMMAND_ScalarDtor(1) : 0;
        RemoveHead();
    }
}

extern float g_fMaxPickTimeNormal;
extern float g_fMaxPickTimeVATS;
extern unsigned char g_bVATSReplayActive;

// Returns g_fMaxPickTimeVATS when g_bVATSReplayActive is set, otherwise g_fMaxPickTimeNormal.
// @fnv 0x009c8ef0
// src: COMMUNITY 0x009c8ef0
float __cdecl bhkWorld_GetMaxPickTime()
{
    float fResult;
    if (g_bVATSReplayActive)
        fResult = g_fMaxPickTimeVATS;
    else
        fResult = g_fMaxPickTimeNormal;
    return fResult;
}

struct SoundListEntry;

struct SoundListView
{
    void AddTail(SoundListEntry* const&);
    void VATS_QueueAction(SoundListEntry* apCommand);
};

// @fnv 0x009c71a0
// src: XBOX_RETAIL_PDB 0x009c71a0
// pdb: VATS::QueueAction | VATS.obj | retail, call graph, high
// pdb params: apCommand
void SoundListView::VATS_QueueAction(SoundListEntry* apCommand)
{
    AddTail(apCommand);
}

struct ListHolder
{
    bool IsEmpty_008256d0();
    void* GetItem_ref_006815c0();
    void* VATS_GetCurrentAction();
};

// @fnv 0x009c71c0
// src: XBOX_DEBUG_PDB 0x009c71c0
// pdb: VATS::GetCurrentAction | VATS.obj | debug, upstream name already matches, high
void* ListHolder::VATS_GetCurrentAction()
{
    if (!IsEmpty_008256d0())
        return *(void**)GetItem_ref_006815c0();
    return 0;
}

struct MyList
{
    bool IsEmpty_008256d0();
    MyList* BSstrcat_00726070_2();
    VATSCommand** GetItem_ref_006815c0();
    VATSCommand* VATS_GetLastAction();
};
// @fnv 0x009c71f0
// src: XBOX_DEBUG_PDB 0x009c71f0
// pdb: VATS::GetLastAction | VATS.obj | debug, upstream name already matches, high
// pdb locals: iter
VATSCommand* MyList::VATS_GetLastAction()
{
    MyList* iter;
    iter = this;
    while (iter && !iter->IsEmpty_008256d0())
    {
        if (!iter->BSstrcat_00726070_2())
            return *iter->GetItem_ref_006815c0();
        iter = iter->BSstrcat_00726070_2();
    }
    return 0;
}

float __cdecl bhkWorld_GetMaxPickTime();
extern float g_fAccumulatedPickTime;
// Returns true when the pick count override is not active and bhkWorld_GetMaxPickTime() is less than g_fAccumulatedPickTime; otherwise false.
// @fnv 0x009c8ea0
// src: COMMUNITY 0x009c8ea0
// pdb: bhkWorld::QPickTimeOverMax | VATS.obj | debug, object-file run extension, low
bool __cdecl bhkWorld_GetPickTimeOverMax()
{
    return !bhkWorld::QPickCountOverride() ? bhkWorld_GetMaxPickTime() < g_fAccumulatedPickTime : false;
}

// @fnv 0x009c9900
void CameraShotExtra::SetByteAt76(unsigned char param_2)
{
    *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x76) = param_2;
}

struct VATS_COMMAND
{
    void VATS_COMMAND_Initialize();
    VATS_COMMAND();
};

// @fnv 0x009ca4a0
// src: XBOX_RETAIL_PDB 0x009ca4a0
// pdb: VATS_COMMAND::VATS_COMMAND | VATS.obj | retail, call graph, high
VATS_COMMAND::VATS_COMMAND()
{
    VATS_COMMAND_Initialize();
}

struct Helper62d0
{
    Helper62d0& operator=(void const*);
};

struct PathingRequestLOS
{
    void AssignAtOffsetB0(void* p);
};

// @fnv 0x009d9ec0
// src: XBOX_DEBUG_PDB 0x009d9ec0
// pdb: PathingRequestLOS::SetLOSGridMap | CombatProcedureSearch.obj | debug, object-file gap fill, medium
// pdb params: aspLOSGridMap
void PathingRequestLOS::AssignAtOffsetB0(void* apValue)
{
    ((Helper62d0*)((char*)this + 0xb0))->operator=(apValue);
}

struct TESClimate_Inner
{
    virtual ~TESClimate_Inner();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};

struct TESClimate_View
{
    char _pad_00[0x18];
    TESClimate_Inner m_inner;
    void TESClimate_GetNightSkyModel();
};

// @fnv 0x0063cfe0
// src: XBOX_DEBUG_PDB 0x0063cfe0
// pdb: TESClimate::GetNightSkyModel | Sky.obj | debug, upstream name already matches, high
void TESClimate_View::TESClimate_GetNightSkyModel()
{
    m_inner.v5();
}

struct VATS_COMMAND_LIST
{
    VATS_COMMAND_LIST();
    int iType;
    bool bFlag;
    char _pad_6[2];
    char _pad_8[4];
    PlayerCharacter* pOwner;
    char _pad_10[24];
    void __thiscall VATS_InitPlayerDeath();
};
// @fnv 0x009ca1f0
// src: XBOX_RETAIL_PDB 0x009ca1f0
// pdb: VATS::InitPlayerDeath | VATS.obj | retail, object-file run extension, high
// pdb locals: pcommand
void __thiscall VATS_COMMAND_LIST::VATS_InitPlayerDeath()
{
    ((VATS*)this)->QuitVATSPlayback(false, false);
    VATS_COMMAND_LIST* pCommand = new VATS_COMMAND_LIST;
    pCommand->iType = 15;
    pCommand->bFlag = true;
    pCommand->pOwner = g_thePlayer;
    ((SoundListView*)this)->VATS_QueueAction((SoundListEntry*)pCommand);
    ((NiPoint3Interpolator*)this)->CreateObject(4, false);
    HUDMainMenu::UpdateVisibilityState(4);
}

bool __cdecl ActionPoints_IsAttackAction(int);


// No include/HitData.h exists yet; constructor/reset at 0x009b4d90/0x009b4dc0 use this 0x64-byte layout.
// pdb: class HitData, size 0x64, 21 members
class HitData
{
  public:
    Actor* pAggressor; // src: XBOX_RETAIL_PDB +0x0 (old: m_pAggressor)
    TESObjectREFR* pTarget;
    TESObjectREFR* pSourceRef; // src: XBOX_RETAIL_PDB +0x8 (old: m_pSourceReference)
    unsigned int eAttackSkill; // src: XBOX_RETAIL_PDB +0xc (old: m_uiHitLocation)
    unsigned int eDamageLimb; // src: XBOX_RETAIL_PDB +0x10 (old: m_uiHitFlags)
    float fHealthDamage; // src: XBOX_RETAIL_PDB +0x14 (old: m_fDamage)
    float fTotalDamage; // src: XBOX_RETAIL_PDB +0x18 (old: m_fArmorDamage)
    float fFatigueDamage; // src: XBOX_RETAIL_PDB +0x1c (old: m_fHealthDamage)
    float fTargetedLimbDamage; // src: XBOX_RETAIL_PDB +0x20 (old: m_fLimbDamage)
    float fPercentBlocked; // src: XBOX_RETAIL_PDB +0x24 (old: m_fFatigueDamage)
    float fArmorDamage; // src: XBOX_RETAIL_PDB +0x28 (old: m_fSneakAttackMultiplier)
    float fDamageToWeapon; // src: XBOX_RETAIL_PDB +0x2c (old: m_fCriticalHitMultiplier)
    TESObjectWEAP* pWeapon;
    float fWeaponHealth; // src: XBOX_RETAIL_PDB +0x34 (old: m_fWeaponDamage)
    NiPoint3 kHitLocation; // src: XBOX_RETAIL_PDB +0x38 (old: vOffset1)
    NiPoint3 kHitDirection; // src: XBOX_RETAIL_PDB +0x44 (old: vOffset2)
    void* pCriticalEffect; // src: XBOX_RETAIL_PDB +0x50 (old: m_pHitDataObjectAtOffset50)
    void* pVATSCommand; // src: XBOX_RETAIL_PDB +0x54 (old: m_pHitDataObjectAtOffset54)
    unsigned int uiFlags;
    float fBonusMult; // src: XBOX_RETAIL_PDB +0x5c (old: m_fHitValueAtOffset5C)
    int iRefCount; // src: XBOX_RETAIL_PDB +0x60 (old: BackgroundTask)

    HitData();
    void ClearData_009b4dc0();
    void SetFlag(int flag, bool val);
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 426
typedef char HitDataSizeCheck[sizeof(HitData) == 0x64 ? 1 : -1];
#endif
#line 427

void __cdecl SetContextInfo(HitData*, VATSCommand*);


// @fnv 0x009c8e00
// src: XBOX_RETAIL_PDB 0x009c8e00
// pdb: VATS::EvaluateCommand | VATS.obj | retail, upstream name already matches, high
// pdb params: apCommand
void VATS::EvaluateCommand(VATSCommand* apCommand)
{
    if (apCommand && ActionPoints_IsAttackAction(apCommand->eAction))
    {
        if (apCommand->bSuccess && apCommand->pTarget && !bhkWorld_GetPickTimeOverMax())
        {
            if (!g_pkPlayer9c9_011f21f0->Actor_LineOfSight(1, (Actor*)apCommand->pTarget, 1, 0, 0))
            {
                apCommand->bSuccess = false;
            }
        }

        if (apCommand->m_pActionObject)
        {
            apCommand->m_pActionObject->ClearData_009b4dc0();
        }

        SetContextInfo(apCommand->m_pActionObject, apCommand);
    }
}

struct NiLight;
struct ShadowSceneLight;


struct VATS_View
{
    char pad_00[0x34];
    GO m_34;

    void VATS_SetVATSLight(NiLight* apLight, bool abRemoveOld);
};

// @fnv 0x009c9a50
// src: XBOX_RETAIL_PDB 0x009c9a50
// pdb: VATS::SetVATSLight | VATS.obj | retail, object-file gap fill, high
// pdb params: apLight, abRemoveOld
void VATS_View::VATS_SetVATSLight(NiLight* apLight, bool abRemoveOld)
{
    if (abRemoveOld && m_34 != 0)
    {
        m_34 = 0;
    }

    if (apLight)
    {
        m_34 = NiAdditionalGeometryData::GetShadowSceneNodeForIndex(0)->GetShadowSceneLight(apLight, true);
        NiAdditionalGeometryData::GetShadowSceneNodeForIndex(0)->AttachChildInAvailableSlot((NiAVObject*)apLight, true);
    }
}

void* __cdecl operator new(unsigned int);


struct VATS_COMMAND_View : public VATSCommand
{
    void VATS_COMMAND_Initialize();
};

// @fnv 0x009ca500
// src: XBOX_RETAIL_PDB 0x009ca500
// pdb: VATS_COMMAND::Initialize | VATS.obj | retail, upstream name already matches, high
void VATS_COMMAND_View::VATS_COMMAND_Initialize()
{
    eAction = 0x16;
    bSuccess = false;
    m_kFieldAfterWeaponFlags = false;
    m_bFirstActionFlag = false;
    m_bSecondActionFlag = false;
    m_ucFirstActionCode = 0;
    m_ucSecondActionCode = 0;
    pTarget = 0;
    m_iActionValue = 0x4d;
    m_pActionObject = new HitData();
    m_fArmorDamage = 0.0f;
    m_fOverrideActionPoints = 0.0f;
    m_fHealthDamage = 0.0f;
    m_bFinalActionFlag = false;
}


extern int xiShotIndex;

// @fnv 0x009c8c40
// src: XBOX_DEBUG_PDB 0x009c8c40
// pdb: VATS::SetLastProjectile | VATS.obj | debug, call graph (shared callers), high
// pdb params: apProjectile
// pdb locals: bnewCamera
void VATS::SetValue(int apProjectile)
{
    pLastProjectile = reinterpret_cast<Projectile*>(apProjectile);
    if (pCamera != 0)
    {
        HandleCommand(VATS_GetCurrentAction());
        if (fCameraMinTimer == 0.0)
        {
            bool ok = true;
            while (pCamera != 0 && ok && xiShotIndex > static_cast<CameraShotExtra*>(pCamera)->GetField38())
                ok = UseNextCamera();
        }
    }
}

extern TESObjectREFR* g_pkUAMVATSTarget_011f21cc;


// Clears g_pkUAMVATSTarget_011f21cc if it equals target, then walks the command list removing every command whose pTarget is target.
// @fnv 0x009c9e90
// src: XBOX_DEBUG_PDB 0x009c9e90
// pdb: VATS::ClearTarget | VATS.obj | debug, object-file gap fill, medium
// pdb params: apRef
// pdb locals: plist, plastlist, pcommand
void VATS::RemoveCommandsForTarget(TESObjectREFR* target)
{
    if (target == g_pkUAMVATSTarget_011f21cc)
        g_pkUAMVATSTarget_011f21cc = 0;

    BSSimpleList<VATSCommand*>* current = &commandList;
    BSSimpleList<VATSCommand*>* previous = 0;
    while (current != 0 && !current->IsEmpty())
    {
        VATSCommand* command = current->GetItem();
        if (command->pTarget == target)
        {
            VATSCommand* temporary = command;
            VATSCommand* deleting = temporary;
            deleting ? reinterpret_cast<StandIn*>(deleting)->VATS_COMMAND_ScalarDtor(1) : 0;

            if (previous)
            {
                previous->Remove(command);
                current = previous->GetNext();
            }
            else
            {
                current->RemoveHead();
            }
        }
        else
        {
            previous = current;
            current = current->GetNext();
        }
    }
}

struct VatsCmd9c9
{
    int m_eRequestType;
};
struct VatsList9c9
{
    VatsCmd9c9** GetItem_Class_006815c0();
    bool VATS_IsMeleeCommand(VatsCmd9c9* apCommand);
};

// @fnv 0x009c9f60
// src: XBOX_DEBUG_PDB 0x009c9f60
// pdb: VATS::IsMeleeCommand | VATS.obj | debug, call graph, high
// pdb params: apCommand
// pdb locals: pcommand
bool VatsList9c9::VATS_IsMeleeCommand(VatsCmd9c9* apCommand)
{
    VatsCmd9c9* pkCommand = apCommand;
    if (!pkCommand)
        pkCommand = *GetItem_Class_006815c0();
    if (pkCommand)
    {
        switch (pkCommand->m_eRequestType)
        {
        case 0:
        case 1:
        case 2:
        case 16:
        case 17:
        case 20:
        case 21:
            return true;
        }
    }
    return false;
}


struct ThisStub
{
    void Animation_UpdateSceneGraphNoController();
};


class TemporaryEffect
{
  public:
    float GetAlphaMult();
    void SetProcessValue(float);
    void UpdateActorPresentation_008c4640();
};
extern TemporaryEffect* xpSpecialA;
extern TemporaryEffect* xpSpecialB;

struct TESIdleManager_TIM
{
    TESIdleForm* GetIdleToPlay(PlayerCharacter*, TESObjectREFR*);
};
extern TESIdleManager_TIM* g_pSvc_011cb6a0;

using ::SettingT;
extern SettingT<GameSettingCollection> fVATSStrangerDistance;
extern SettingT<GameSettingCollection> fVATSH2HWarpDistanceMult;
extern SettingT<GameSettingCollection> fVATSMeleeWarpDistanceMult;

struct TESObjectWEAP;

void FalloutAudio_MysteriousStrangerAppears();
float __cdecl CombatUtilities_GetWeaponReach(Actor*, int);
bool __fastcall TESObjectWEAP_IsMeleeWeapon(TESObjectWEAP*);
bool __cdecl BuildPathingRequest(PlayerCharacter*, TESObjectREFR*, float, NiPoint3*);
void FNV_Warning(const char*, ...);


// @fnv 0x009c9280
// src: XBOX_RETAIL_PDB 0x009c9280
// pdb: VATS::UpdateMeleeAttack | VATS.obj | retail, string-set bridge, high
// pdb params: apCommand
// pdb locals: newPos, fdesiredDistance
void VATS::UpdateMeleeAttack(VATSCommand* apCommand)
{
    if (apCommand->m_ucFirstActionCode)
    {
        if ((TemporaryEffect*)g_pkPlayer9c9_011f21f0 == xpSpecialA || (TemporaryEffect*)g_pkPlayer9c9_011f21f0 == xpSpecialB ||
            this->IsMeleeCommand(apCommand))
        {
            if (apCommand->pTarget)
            {
                float fDistance = 0.0f;
                if (apCommand->m_bFirstActionFlag)
                {
                    fDistance = *fVATSStrangerDistance.Float();
                    if (xpSpecialA->GetAlphaMult() != 1.0)
                    {
                        xpSpecialA->SetProcessValue(1.0f);
                        xpSpecialA->UpdateActorPresentation_008c4640();
                        FalloutAudio_MysteriousStrangerAppears();
                    }
                }
                else if (apCommand->m_bFinalActionFlag)
                {
                    fDistance = *fVATSStrangerDistance.Float();
                    if (xpSpecialB->GetAlphaMult() != 1.0)
                    {
                        xpSpecialB->SetProcessValue(1.0f);
                        xpSpecialB->UpdateActorPresentation_008c4640();
                        FalloutAudio_MysteriousStrangerAppears();
                    }
                }
                else
                {
                    fDistance =
                        CombatUtilities_GetWeaponReach((Actor*)g_pkPlayer9c9_011f21f0, (int)((Actor*)g_pkPlayer9c9_011f21f0)->Actor_GetCurrentWeapon());
                    if (!((Actor*)g_pkPlayer9c9_011f21f0)->Actor_GetCurrentWeapon())
                    {
                        fDistance *= *fVATSH2HWarpDistanceMult.Float();
                    }
                    else if (TESObjectWEAP_IsMeleeWeapon((TESObjectWEAP*)((Actor*)g_pkPlayer9c9_011f21f0)->Actor_GetCurrentWeapon()))
                    {
                        fDistance *= *fVATSMeleeWarpDistanceMult.Float();
                    }
                }

                NiPoint3 targetPos;
                if ((TemporaryEffect*)g_pkPlayer9c9_011f21f0 == xpSpecialA || (TemporaryEffect*)g_pkPlayer9c9_011f21f0 == xpSpecialB)
                {
                    ((TESObjectREFR*)g_pkPlayer9c9_011f21f0)->SetLocationOnReference(*((const TESObjectREFR*)g_thePlayer)->GetPos());
                }

                if (BuildPathingRequest(g_pkPlayer9c9_011f21f0, apCommand->pTarget, fDistance, &targetPos))
                {
                    ((Actor*)g_pkPlayer9c9_011f21f0)->SetPos(&targetPos);
                    reinterpret_cast<void (__thiscall*)(Actor*, TESObjectREFR*)>((*reinterpret_cast<void***>(g_pkPlayer9c9_011f21f0))[0xB0])((Actor*)g_pkPlayer9c9_011f21f0, apCommand->pTarget);
                    if (g_thePlayer == g_pkPlayer9c9_011f21f0 && !this->VATS_GetLineOfSight(apCommand))
                    {
                        ((Actor*)g_pkPlayer9c9_011f21f0)->SetPos(((const TESObjectREFR*)apCommand->pTarget)->GetPos());
                        reinterpret_cast<void (__thiscall*)(Actor*, TESObjectREFR*)>((*reinterpret_cast<void***>(g_pkPlayer9c9_011f21f0))[0xB0])((Actor*)g_pkPlayer9c9_011f21f0, apCommand->pTarget);
                    }
                }
                else
                {
                    ((Actor*)g_pkPlayer9c9_011f21f0)->SetPos(((const TESObjectREFR*)apCommand->pTarget)->GetPos());
                    reinterpret_cast<void (__thiscall*)(Actor*, TESObjectREFR*)>((*reinterpret_cast<void***>(g_pkPlayer9c9_011f21f0))[0xB0])((Actor*)g_pkPlayer9c9_011f21f0, apCommand->pTarget);
                }

                ((ThisStub*)((TESObjectREFR*)g_pkPlayer9c9_011f21f0)->GetAnimData())->Animation_UpdateSceneGraphNoController();
            }
        }

        this->pMeleeAttack = g_pSvc_011cb6a0->GetIdleToPlay(g_pkPlayer9c9_011f21f0, apCommand->pTarget);
        if (this->pMeleeAttack)
        {
            if (this->pMeleeAttack->GetFlagsMasked() != 4)
            {
                FNV_Warning(
                    "COMBAT: Bad VATS Melee Attack '%s' in the idle manager. Attacks should be tagged for 'Weapon' anim group section.",
                    this->pMeleeAttack->GetName());
                this->pMeleeAttack = 0;
            }
        }
    }
}

namespace fnv_UpdateVATSLight {
// 0x009c9ae0  unit_21e1906d19b4.cpp  /MT /Od /Oy- /GS /EHsc /Gy
// thiscall, 1 stack arg (ret 4) - VATS point-light update.


struct LightTarget9c9
{
    NiAVObject* ShadowSceneLight_GetLight();
};
struct FloatGlobal9c9
{
    float real_00450410();
};


NiPoint3 NiPoint3_TransformByMatrix3(NiPoint3 const& krValue, float const* pafMatrix);
float LinearInterpolate(float a, float b, float c, float d, float e);
float PrjMax_00404010(float a, float b);
float BSMIN(float a, float b);

extern Actor* g_pkPlayer9c9;
extern FloatGlobal9c9 fVATSLightAngle;
extern FloatGlobal9c9 fVATSLightDistance;
extern FloatGlobal9c9 fVATSLightElevation;
extern FloatGlobal9c9 fVATSLightLevelMax;
extern FloatGlobal9c9 fVATSLightLevelMin;
extern SettingT_GameSettingCollection_ fVatsLightColorB;
extern SettingT_GameSettingCollection_ fVatsLightColorG;
extern SettingT_GameSettingCollection_ fVatsLightColorR;

}  // namespace fnv_UpdateVATSLight

// @fnv 0x009c9ae0
// src: XBOX_RETAIL_PDB 0x009c9ae0
// pdb: VATS::UpdateVATSLight | VATS.obj | retail, upstream name already matches, high
// pdb params: apVictim
// pdb locals: pactor, pos, ftargetluminance, lightcolor, ktarget, radius, intensity, fdirect, vec, ilights, rotmat, fambient
void VATS::UpdateVATSLight(Actor* apVictim)
{
    using namespace fnv_UpdateVATSLight;
    if (apVictim->IsActor())
    {
        if (apVictim->GetNiNode())
        {
            if (reinterpret_cast<LightTarget9c9*>(spVATSLight.operator->()))
            {
                Actor* pOwner = apVictim;
                if (pOwner->GetProcess())
                {
                    NiPoint3 kCenter5 = (const NiPoint3&)((const NiAVObject*)apVictim->GetNiNode())->NiAVObject_GetWorldBound().GetNavMeshData();
                    NiPoint3 aKDir = *(const NiPoint3*)((const Actor*)g_pkPlayer9c9)->GetPos() - *(const NiPoint3*)((const Actor*)apVictim)->GetPos();

                    // The 36-byte rotation uses the shared matrix; 0x004a0c90 is its Z rotation helper.
                    NiMatrix3 kRotX;
                    kRotX.MakeZRotation(fVATSLightAngle.real_00450410());

                    aKDir.Unitize();
                    aKDir = NiPoint3_TransformByMatrix3(aKDir, (float const*)&kRotX);
                    aKDir *= fVATSLightDistance.real_00450410();

                    kCenter5 = kCenter5 + aKDir;
                    kCenter5.z += fVATSLightElevation.real_00450410();

                    NiPoint3 kOffset5(fVatsLightColorR.Float()->f, fVatsLightColorG.Float()->f,
                                      fVatsLightColorB.Float()->f);

                    int iOutVal = 0;
                    float fA9 = 0.0f;
                    float fB_ = 0.0f;

                    NiPoint3 _kSpawn = *(const NiPoint3*)((const Actor*)pOwner)->GetPos() + NiPoint3(0.0f, 0.0f, ((const Actor*)pOwner)->GetActorHeight());

                    float fScaleTmp =
                        ((ShadowSceneNode*)NiAdditionalGeometryData::GetShadowSceneNodeForIndex(0U))->GetViewLuminanceAtPoint(_kSpawn, &iOutVal, &fA9, &fB_, *(const NiPoint3*)((const Actor*)g_pkPlayer9c9)->GetPos(),
                                                      reinterpret_cast<LightTarget9c9*>(spVATSLight.operator->())->ShadowSceneLight_GetLight()) *
                        100.0;

                    float fRadiusTmp;
                    float _fRange = BSMIN(
                        1.0f, PrjMax_00404010(0.0f, LinearInterpolate(1.0f, 0.0f, fVATSLightLevelMin.real_00450410(),
                                                                   fVATSLightLevelMax.real_00450410(), fScaleTmp)));

                    kOffset5 *= _fRange;

                    fRadiusTmp = (kCenter5 - (const NiPoint3&)((const NiAVObject*)apVictim->GetNiNode())->NiAVObject_GetWorldBound().GetNavMeshData()).Length() * 2.0f;

                    reinterpret_cast<LightTarget9c9*>(spVATSLight.operator->())->ShadowSceneLight_GetLight()->NiAVObject_SetWorldTranslate(&kCenter5);
                    reinterpret_cast<LightTarget9c9*>(spVATSLight.operator->())->ShadowSceneLight_GetLight()->NiLight_SetSpecularColor((const ::NiPoint3&)NiPoint3(fRadiusTmp, 0.0f, 0.0f));
                    ((NiPointLight*)reinterpret_cast<LightTarget9c9*>(spVATSLight.operator->())->ShadowSceneLight_GetLight())->SetEffectColor((const ::NiPoint3&)kOffset5);
                    reinterpret_cast<LightTarget9c9*>(spVATSLight.operator->())->ShadowSceneLight_GetLight()->SetAppCulled(false);
                }
            }
        }
    }
}

namespace fnv_GetTargetPercentagePos {


struct Cmd9c9
{
    int m_kNextStreamField[3];
    TESObjectREFR* m_pkTarget;
};

struct CmdList9c9
{
    Cmd9c9** GetItem_Class_006815c0();
    NiPoint3 VATS_GetTargetPercentagePos(float afPercentage);
};

// @fnv 0x009c9fe0
// src: XBOX_RETAIL_PDB 0x009c9fe0
// pdb: VATS::GetTargetPercentagePos | VATS.obj | retail, upstream name already matches, high
// pdb params: afPercentage
// pdb locals: startingPos, pcommand, endingPos, delta, flength
NiPoint3 CmdList9c9::VATS_GetTargetPercentagePos(float afPercentage)
{
    NiPoint3 kPlayerPos = (const NiPoint3&)((TESObjectREFR*)g_pkPlayer9c9_011f21f0)->Get3D()->NiAVObject_GetWorldBound().GetNavMeshData();
    Cmd9c9* pkCmd = *GetItem_Class_006815c0();
    if ((pkCmd && pkCmd->m_pkTarget) || g_pkUAMVATSTarget_011f21cc)
    {
        NiPoint3 kTarget = NiPoint3::ZERO;
        if (pkCmd && pkCmd->m_pkTarget)
        {
            if (pkCmd->m_pkTarget->GetNiNode())
                kTarget = (const NiPoint3&)((const NiAVObject*)pkCmd->m_pkTarget->GetNiNode())->NiAVObject_GetWorldBound().GetNavMeshData();
            else
                kTarget = *(const NiPoint3*)((const TESObjectREFR*)pkCmd->m_pkTarget)->GetPos();
        }
        else if (g_pkUAMVATSTarget_011f21cc)
        {
            if (((TESObjectREFR*)g_pkUAMVATSTarget_011f21cc)->GetNiNode())
                kTarget = (const NiPoint3&)((const NiAVObject*)((TESObjectREFR*)g_pkUAMVATSTarget_011f21cc)->GetNiNode())->NiAVObject_GetWorldBound().GetNavMeshData();
            else
                kTarget = *(const NiPoint3*)((const TESObjectREFR*)g_pkUAMVATSTarget_011f21cc)->GetPos();
        }
        NiPoint3 kDirection = kTarget.SubtractIntoVector(kPlayerPos);
        float fScaleMultiplier = kDirection.NiPoint3_UnitizeGetLength();
        kPlayerPos.AddTo_0063c8a0(kDirection.ApplyScaled(fScaleMultiplier).ApplyScaled(afPercentage).Divide_0053d280_2(100.0f));
    }
    return kPlayerPos;
}
}  // namespace fnv_GetTargetPercentagePos

struct TESAnimGroup_AnimGroup
{
    bool IsAimAction();
    bool IsAttackAction();
};
struct BSAnimGroupSequence_Seq
{
    TESAnimGroup_AnimGroup* GetAnimGroup();
};
struct HandleCommand_Anim
{
    BSAnimGroupSequence_Seq* Animation_GetCurrentSequence(int a);
    int GetSlotValue(int a);
};
extern SettingT_GameSettingCollection_ iVATSCameraHitDist;

extern int xiShotIndex;

// Processes a VATS command, updating the camera state flag xiShotIndex based on validity, animation, and target distance checks.
// @fnv 0x009c95e0
// pdb: VATS::UpdateCurrentCameraAction | VATS.obj | debug, object-file run extension, low
// pdb params: apCommand
// pdb locals: panim, pseq, bnewCamera, deltaPos
void VATS::HandleCommand(VATSCommand* command)
{
    if (IsMeleeCommand(command))
    {
        HandleCommand_Anim* animation = (HandleCommand_Anim*)((const Actor*)g_pkPlayer9c9_011f21f0)->GetAnimation();
        if (xiShotIndex == 0)
        {
            BSAnimGroupSequence_Seq* sequence = animation->Animation_GetCurrentSequence(4);
            if (!sequence || (sequence->GetAnimGroup()->IsAimAction() && command->m_ucFirstActionCode == 0) ||
                (sequence->GetAnimGroup()->IsAttackAction() && animation->GetSlotValue(4) >= 1))
            {
                xiShotIndex = 2;
            }
            else if (command->pTarget)
            {
                if (command->pTarget->HasHealth(false))
                    xiShotIndex = 2;
            }
            if (xiShotIndex == 2)
            {
                if (fCameraMinTimer == 0.0)
                {
                    bool flag = true;
                    while (flag && xiShotIndex > static_cast<CameraShotExtra*>(pCamera)->GetField38())
                        flag = UseNextCamera();
                }
            }
        }
        return;
    }
    if (command && command->eAction == 0x12)
    {
        xiShotIndex = 2;
        static_cast<CameraShotExtra*>(pCamera)->SetByteAt76(1);
        return;
    }
    if (pFirstProjectile && xiShotIndex == 0)
        xiShotIndex = 1;
    if (pFirstProjectile || pLastProjectile)
    {
        if (!pFirstProjectile)
            xiShotIndex = 2;
        else if (pFirstProjectile && pLastProjectile && (!pCamera || static_cast<CameraShotExtra*>(pCamera)->GetField38() == 2))
            xiShotIndex = 2;
        else
        {
            NiPoint3 ptOffset = *static_cast<const TESObjectREFR*>(command->pTarget)->GetPos() - *reinterpret_cast<const TESObjectREFR*>(pFirstProjectile)->GetPos();
            if (ptOffset.Length() < *iVATSCameraHitDist.Setting_Int() + command->pTarget->GetMaximum().y)
                xiShotIndex = 2;
            else if (pLastProjectile)
            {
                ptOffset = *static_cast<const TESObjectREFR*>(command->pTarget)->GetPos() - *reinterpret_cast<const TESObjectREFR*>(pLastProjectile)->GetPos();
                if (ptOffset.Length() < *iVATSCameraHitDist.Setting_Int() + command->pTarget->GetMaximum().y)
                    xiShotIndex = 2;
            }
        }
    }
    else if (xiShotIndex == 1)
        xiShotIndex = 2;
}


struct VatsCmd_ca2c0 : public VATSCommand
{
    VatsCmd_ca2c0();
};


// Creates a VATS command targeting a1, sets its action, success, and hit data, then queues it and updates the VATS state.
// @fnv 0x009ca2c0
// src: XBOX_RETAIL_PDB 0x009ca2c0
// pdb: VATS::ForceTargetKillShot | VATS.obj | retail, upstream name already matches, high
// pdb params: pTarget, eDamageLimb
// pdb locals: pcommand, pWeap
void VATS::ForceTargetKillShot(TESObjectREFR* apTarget, int eDamageLimb)
{
    QuitVATSPlayback(false, false);
    VATSCommand* cmd = new VatsCmd_ca2c0();
    cmd->eAction = 0x12;
    cmd->bSuccess = true;
    cmd->pTarget = apTarget;
    if (eDamageLimb == -1)
    {
        eDamageLimb = 0;
    }
    cmd->m_pActionObject->eDamageLimb = eDamageLimb;
    if (g_thePlayer->GetCurrentProcess() && g_thePlayer->GetCurrentProcess()->GetActiveWeapon())
    {
        TESObjectWEAP* weapon = g_thePlayer->GetCurrentProcess()->GetActiveWeapon()->GetFlags();
        cmd->m_pActionObject->pWeapon = weapon;
    }
    cmd->m_pActionObject->SetFlag(0x10, true);
    g_pkPlayer9c9_011f21f0 = g_thePlayer;
    QueueAction(cmd);
    CreateObject(4, false);
}

extern SettingT_GameSettingCollection_ iVATSStrangerMaxHP;

class TemporaryEffect;
extern TemporaryEffect* xpSpecialA;
extern TemporaryEffect* xpSpecialB;
void __cdecl IncrementMiscStat_004d5c60(int);


struct VATS_COMMAND_Del : public VATSCommand
{
    ~VATS_COMMAND_Del();
};


// Deletes the current command, removes commands meeting the target checks, then sets player state and triggers action callbacks.
// @fnv 0x009c86b0
// src: XBOX_RETAIL_PDB 0x009c86b0
// pdb: VATS::FreeHeadAction | VATS.obj | retail, upstream name already matches, high
// pdb locals: pcommand, bkillNextCommandToo
void VATS::FreeHeadAction()
{
    if (IsEmpty_Class_008256d0())
    {
        return;
    }
    VATSCommand* pCmd = GetItem_Class_006815c0()->item;
    if (pCmd)
    {
        delete (VATS_COMMAND_Del*)pCmd;
        pCmd = 0;
        RemoveHead();
        if (pMeleeAttack)
        {
            ((SpecialIdleFree_Class*)((const Actor*)g_pkPlayer9c9_011f21f0)->GetAnimation())->Animation_SpecialIdleFree(true, false);
            pMeleeAttack = 0;
        }
        while (!IsEmpty_Class_008256d0())
        {
            pCmd = GetItem_Class_006815c0()->item;
            bool bRemove = false;
            if (pCmd && pCmd->pTarget)
            {
                if (((TESObjectREFR*)pCmd->pTarget)->HasHealth(false))
                {
                    bRemove = true;
                }
                else if (pCmd->m_bFirstActionFlag)
                {
                    if (((TESObjectREFR*)pCmd->pTarget)->GetHealth() > *iVATSStrangerMaxHP.Setting_Int())
                    {
                        bRemove = true;
                    }
                }
            }
            if (bRemove)
            {
                delete (VATS_COMMAND_Del*)pCmd;
                pCmd = 0;
                RemoveHead();
            }
            else
            {
                break;
            }
        }
        if (pCmd && pCmd->m_bFirstActionFlag)
        {
            g_pkPlayer9c9_011f21f0 = (PlayerCharacter*)xpSpecialA;
            IncrementMiscStat_004d5c60(25);
        }
        if (pCmd && pCmd->m_bFinalActionFlag)
        {
            g_pkPlayer9c9_011f21f0 = (PlayerCharacter*)xpSpecialB;
            IncrementMiscStat_004d5c60(28);
        }
    }
}

struct CameraDisplayManager
{
    void __thiscall PlayerCharacter_SetFirstPerson(bool);
};
extern CameraDisplayManager* g_thePlayer_011dea3c_2;
extern unsigned char xbWeaponPending;

// Advances the camera shot list past the current shot, updates m_fCameraDuration, and notifies the display manager or sets xbWeaponPending.
// @fnv 0x009c9920
// src: XBOX_RETAIL_PDB 0x009c9920
// pdb: VATS::UseNextCamera | VATS.obj | retail, upstream name already matches, high
// pdb locals: plist, bretVal
bool __thiscall VATS::UseNextCamera()
{
    ::BSSimpleList< ::BGSCameraShot*>* nextCamera = pCameraList;
    bool found = false;
    while (nextCamera && nextCamera->GetItem() != pCamera)
    {
        nextCamera = nextCamera->GetNext();
    }
    if (nextCamera)
    {
        nextCamera = nextCamera->GetNext();
    }
    if (nextCamera)
    {
        if (pCamera)
        {
            static_cast<CameraShotExtra*>(pCamera)->BGSCameraShot_FreeCamera();
            pCamera = 0;
        }
        pCamera = nextCamera->GetItem();
        if (pCamera && fCameraMinTimer < static_cast<CameraShotExtra*>(pCamera)->GetFloatAtOffset58())
        {
            fCameraMinTimer = static_cast<CameraShotExtra*>(pCamera)->GetFloatAtOffset58();
        }
        if (pCamera && static_cast<CameraShotExtra*>(pCamera)->BGSCameraShot_IsFirstPerson())
        {
            g_thePlayer_011dea3c_2->PlayerCharacter_SetFirstPerson(true);
        }
        else
        {
            xbWeaponPending = 1;
        }
        found = true;
    }
    else if (!nextCamera && pCamera && !static_cast<CameraShotExtra*>(pCamera)->IsInitialized())
    {
        static_cast<CameraShotExtra*>(pCamera)->BGSCameraShot_FreeCamera();
        pCamera = 0;
    }
    return found;
}
