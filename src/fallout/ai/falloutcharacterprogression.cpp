// fallout/ai/falloutcharacterprogression.cpp: Flt, NiNodeBooleanState_falloutcharacterprogression (11 functions)

// ActorValueUtility_falloutcharacterprogression: local type (was include/ActorValueUtility.h, which had no evidence of one real class); its methods are 0x00648b50 GamePlayFormulas::GetRequiredExperiencePoints
class ActorValueUtility_falloutcharacterprogression
{
public:
    static int __cdecl GamePlayFormulas_GetRequiredExperiencePoints(int);
};
// BGSSaveLoadUI_falloutcharacterprogression: local type (was include/BGSSaveLoadUI.h, which had no evidence of one real class); its methods are 0x007d0bb0 XGamerProfile::ForcePresenceUpdate, 0x007d0bd0 XGamerProfile::SetPlayingFlag, 0x007d3170 XGamerProfile::GetRumbleDefault, 0x00a26120 XGamerProfile::RevokeCode
class BGSSaveLoadUI_falloutcharacterprogression
{
public:
    void XGamerProfile_ForcePresenceUpdate();
    void XGamerProfile_SetPlayingFlag(bool);
    bool XGamerProfile_GetRumbleDefault();
    bool XGamerProfile_RedeemCode(char*);
    bool XGamerProfile_IsCodeRedeemed(char const*);
    void XGamerProfile_RevokeCode(char*);
};
// NiNodeBooleanState_falloutcharacterprogression: local type (was include/NiNodeBooleanState.h, which had no evidence of one real class); its methods are 0x008d0360 ReturnTrue, 0x008d51f0 CharacterProgression::QReadyToLevelUp, 0x008d5270 CharacterProgression::FinishLevelUp
#include "../../../include/NiAVObject.h"

class NiNode;

// pdb: class CharacterProgression, size 0x4, 1 members
class CharacterProgression // src: XBOX_DEBUG_PDB 0x008d51f0 (first debug link of 1 high-tier links to its methods; old: NiNodeBooleanState_falloutcharacterprogression)
{
public:
    NiPointer<NiNode> pData;

    bool QReadyToLevelUp();
    void CharacterProgression_FinishLevelUp();
};
#include "../../../include/Actor.h"
#include "../../../include/ActorValueOwner.h"
#include "../../../include/PlayerCharacter.h"
#include "../../../include/StatsMenu.h"
#include "../../../include/TESActorBaseData.h"
#include "../../../include/TESDataHandler.h"
#include "../../../include/BSAudio.h"

// @fnv 0x008d51f0
// src: XBOX_DEBUG_PDB 0x008d51f0
// pdb: CharacterProgression::QReadyToLevelUp | FalloutCharacterProgression.obj | debug, call graph (shared callers), high
bool CharacterProgression::QReadyToLevelUp()
{
    return *reinterpret_cast<const bool*>(pData.operator->());
}

struct BGSLoadFormBuffer;
struct BGSSaveFormBuffer;
struct PlayerProgressionData
{
    void Initialize();
    bool CheckCanLevelUp(int);
    void SaveGame(BGSSaveFormBuffer*);
    void LoadGame(BGSLoadFormBuffer*);
    void Revert(BGSLoadFormBuffer*);
    bool m_bFirstProgressionFlag;
    char _pad_1[3];
    int m_iProgressionValue;
    bool m_bSecondProgressionFlag;
    char _pad_9[3];
};
typedef char _sizecheck_CharacterProgressionData[sizeof(PlayerProgressionData) == 12 ? 1 : -1];
struct CharacterProgressionData_View3 : public PlayerProgressionData // src: XBOX_RETAIL_PDB 0x82668428 (old: FUN_008d55e0_shell)
{
    bool CharacterProgressionData_CheckCanLevelUp(int);
};

class GlobalObject2_0040c150
{
  public:
    int* Int();
};

extern GlobalObject2_0040c150 iMaxCharacterLevel; // src: XBOX_RETAIL_PDB 0x830195a4 (old: g_011d0c60)
extern PlayerCharacter* pPlayer;

// Returns true and sets the flag when the player is below the level cap and their actor value 0x18 meets the threshold for aiToLevel.
// @fnv 0x008d55e0
// src: XBOX_PDB 0x008d55e0
// pdb: CharacterProgressionData::CheckCanLevelUp | FalloutCharacterProgression.obj | retail, upstream name already matches, high
// pdb params: aiToLevel
// pdb locals: bresult, inextThreshold
bool CharacterProgressionData_View3::CharacterProgressionData_CheckCanLevelUp(int aiToLevel)
{
    bool bresult = false;
    if (pPlayer->Actor::GetLevel() >= *iMaxCharacterLevel.Int())
    {
        return false;
    }
    int inextThreshold = ActorValueUtility_falloutcharacterprogression::GamePlayFormulas_GetRequiredExperiencePoints(aiToLevel);
    if (reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(pPlayer) + 0xa4)->GetActorValue((ActorValue::Index)0x18) >= inextThreshold)
    {
        m_bFirstProgressionFlag = true;
        bresult = true;
    }
    return bresult;
}

struct CharacterProgression_View7 // src: XBOX_DEBUG_PDB 0x82c4f260 (confidence: medium) (old: FUN_008d54e0_shell)
{
    unsigned short GetSaveSizeFive(unsigned int);
};

// Returns the sum of the constants 1 and 4 as an unsigned short.
// @fnv 0x008d54e0
// src: GUESS 0x008d54e0 (confidence: medium)
unsigned short CharacterProgression_View7::GetSaveSizeFive(unsigned int)
{
    unsigned short usTotal = 0;
    usTotal = usTotal + 1;
    usTotal = usTotal + 4;
    return usTotal;
}

namespace fnv_008d55b0 {
struct CharacterProgressionData_View2 // src: XBOX_DEBUG_PDB 0x82c4f3b8 (old: FUN_008d55b0_shell)
{
    unsigned char m_b0;
    int m_i4;
    unsigned char m_b8;
    void __thiscall CharacterProgressionData_InitializeData();
};

// @fnv 0x008d55b0
// src: COMMUNITY 0x008d55b0
// pdb: CharacterProgression::LoadGame | FalloutCharacterProgression.obj | retail, object-file run extension, low
// pdb note: debug build links it to CharacterProgressionData::Initialize
// pdb params: aiFlags, aiCurrentFlags
void __thiscall CharacterProgressionData_View2::CharacterProgressionData_InitializeData()
{
    m_b0 = 0;
    m_i4 = ActorValueUtility_falloutcharacterprogression::GamePlayFormulas_GetRequiredExperiencePoints(2);
    m_b8 = 0;
}
}  // namespace fnv_008d55b0

namespace fnv_008d5210 {
struct Flt
{
    operator unsigned int() const;
    void CharacterProgression_BeginLevelUp();
};
struct Snd_
{
    void BSAudio_Precache(char const*, int);
};
// The shared audio header does not yet declare BSAudio_Precache(const char*, int).
extern PlayerCharacter* g_thePlayer;
void __cdecl Interface_CreateLevelUpMenu();
// If the flag is set, plays the UILevelUp sound, raises the player's actor base level by one and calls FUN_00706270.
// @fnv 0x008d5210
// src: XBOX_RETAIL_PDB 0x82668300
// pdb: CharacterProgression::BeginLevelUp | FalloutCharacterProgression.obj | debug, object-file gap fill, medium
void Flt::CharacterProgression_BeginLevelUp()
{
    if (!*(unsigned char*)(unsigned int)(*this))
        return;
    BSAudio::GetSingleton()->BSAudio_Precache("UILevelUp", 0x121);
    ((TESActorBaseData*)((char*)g_thePlayer->Actor::GetActorBase() + 0x30))->SetLevel(g_thePlayer->Actor::GetLevel() + 1);
    Interface_CreateLevelUpMenu();
}
}  // namespace fnv_008d5210

struct Flt
{
    operator unsigned int() const;
    void SaveValueAndFollowingBytes(int);
};
// The shared player header does not yet declare this stream operation.
struct PC7d
{
    void TESForm_SaveGameDataOLD(unsigned int, int);
};
extern PC7d* g_thePlayer;
// @fnv 0x008d5510
// src: GUESS 0x008d5510 (confidence: medium)
void Flt::SaveValueAndFollowingBytes(int aiUnused)
{
    g_thePlayer->TESForm_SaveGameDataOLD((unsigned int)*this, 1);
    g_thePlayer->TESForm_SaveGameDataOLD((unsigned int)*this + 4, 4);
}

namespace fnv_008d5550 {
struct Flt
{
    operator unsigned int() const;
    void CharacterProgression_LoadGameTES(int, int);
};
// The shared player header does not yet declare this stream operation.
struct PC7d
{
    void TESForm_LoadGameDataOLD(unsigned int, int);
};
extern PC7d* g_thePlayer;
// Calls FUN_00484d00 on g_thePlayer twice, passing the value of *this and *this + 4 with sizes 1 and 4.
// @fnv 0x008d5550
// src: COMMUNITY 0x008d5550
// pdb: CharacterProgression::LoadGame | FalloutCharacterProgression.obj | debug, call graph, low
// pdb params: aiFlags, aiCurrentFlags
void Flt::CharacterProgression_LoadGameTES(int, int)
{
    g_thePlayer->TESForm_LoadGameDataOLD((unsigned int)*this, 1);
    g_thePlayer->TESForm_LoadGameDataOLD((unsigned int)*this + 4, 4);
}
}  // namespace fnv_008d5550

struct CharacterProgressionData // src: XBOX_DEBUG_PDB 0x82c4f388 (old: FUN_008d5590_shell)
{
    void __thiscall CharacterProgressionData_InitializeData();
    void* __thiscall CharacterProgressionData_CharacterProgressionData();
};

// @fnv 0x008d5590
// src: COMMUNITY 0x008d5590
// pdb: CharacterProgressionData::CharacterProgressionData | FalloutCharacterProgression.obj | debug, upstream name already matches, high
void* __thiscall CharacterProgressionData::CharacterProgressionData_CharacterProgressionData()
{
    CharacterProgressionData_InitializeData();
    return this;
}

namespace fnv_008d5270 {
struct CharacterProgressionData_View3 // src: XBOX_RETAIL_PDB 0x82668428 (old: FUN_008d55e0_shell)
{
    bool CharacterProgressionData_CheckCanLevelUp(int);
};

extern PlayerCharacter* _g_thePlayer;

extern TESDataHandler* g_dataHandler;

struct ProcessLists_View8 // src: XBOX_RETAIL_PDB 0x826ebc40 (old: DAT_011e0e80_class)
{
    void ProcessLists_InitActorLeveledItems();
};
extern ProcessLists_View8 ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)

extern BGSSaveLoadUI_falloutcharacterprogression* __cdecl XGamerProfile_Instance();

struct G7d1
{
    bool GetBoolValue();
};
extern G7d1 bTrackProgress; // src: XBOX_RETAIL_PDB 0x8302b468 (old: g_011e0a30)

}  // namespace fnv_008d5270

// @fnv 0x008d5270
// src: XBOX_PDB 0x008d5270
// pdb: CharacterProgression::FinishLevelUp | FalloutCharacterProgression.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
void CharacterProgression::CharacterProgression_FinishLevelUp()
{
    using namespace fnv_008d5270;
    if (!((fnv_008d5270::CharacterProgressionData_View3*)pData.operator->())->CharacterProgressionData_CheckCanLevelUp(_g_thePlayer->Actor::GetLevel() + 1))
    {
        *(char*)pData.operator->() = 0;
        g_dataHandler->UpdateAutoCalcNPCs();
        ReferenceProcessLists.ProcessLists_InitActorLeveledItems();
        if (XGamerProfile_Instance())
        {
            XGamerProfile_Instance()->XGamerProfile_ForcePresenceUpdate();
        }
        if (bTrackProgress.GetBoolValue())
        {
            _g_thePlayer->ExportProgressData(0);
        }
    }
}

namespace fnv_008d5300 {
// The player is the shared PlayerCharacter; slot 234 (0x3a8) is Actor::ModActorValueInt (0x00880c70).
using ::PlayerCharacter;

void __cdecl StatsMenu_UpdatePlayerName();

extern PlayerCharacter* _g_thePlayer;

struct CharacterProgression_View2 // src: XBOX_RETAIL_PDB 0x82668508 (old: FUN_008d5300_shell)
{
    void ForceLevel(int aLevel);
};

// @fnv 0x008d5300
// src: XBOX_RETAIL_PDB 0x826685a0
// pdb: CharacterProgression::ForceLevel | FalloutCharacterProgression.obj | retail, object-file run extension, low
// pdb params: aiLevel
// pdb locals: irequiredXP, pinfo, idelta, pdata, icurrentXP
void CharacterProgression_View2::ForceLevel(int aLevel)
{
    if (aLevel == _g_thePlayer->Actor::GetLevel())
        return;

    int currentXP;
    char* data;
    int diff;

    {
        CharacterProgression* prog = (CharacterProgression*)reinterpret_cast<::PlayerCharacter*>(_g_thePlayer)->GetCharacterProgressionInfo();
        data = (char*)prog->pData.operator->();
    }

    currentXP = reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(_g_thePlayer) + 0xa4)->GetActorValue((ActorValue::Index)0x18);

    {
        int reqXP = ActorValueUtility_falloutcharacterprogression::GamePlayFormulas_GetRequiredExperiencePoints(aLevel - 1);
        diff = reqXP - currentXP;
    }

    data[8] = 1;
    _g_thePlayer->ModActorValueInt((ActorValue::Index)0x18, diff, 0);
    data[8] = 0;
    data[0] = 0;
    *(int*)(data + 4) = ActorValueUtility_falloutcharacterprogression::GamePlayFormulas_GetRequiredExperiencePoints(aLevel + 1);

    ((TESActorBaseData*)((char*)reinterpret_cast<::Actor*>(_g_thePlayer)->GetActorBase() + 0x30))->SetLevel(aLevel);
    reinterpret_cast<CharacterProgression*>(this)->CharacterProgression_FinishLevelUp();
    StatsMenu_UpdatePlayerName();
    StatsMenu::UpdatePlayerTitle();
}
}  // namespace fnv_008d5300

namespace fnv_008d53f0 {
extern double _gModifierZero;

void __cdecl HUDMainMenu_ShowExperienceMeter(int);

struct GlobalObject2_0040c150
{
    int* Int();
};
extern GlobalObject2_0040c150 iMaxCharacterLevel; // src: XBOX_RETAIL_PDB 0x830195a4 (old: g_011d0c60)

struct CharacterProgressionData_View3 // src: XBOX_RETAIL_PDB 0x82668428 (old: FUN_008d55e0_shell)
{
    bool CharacterProgressionData_CheckCanLevelUp(int);
};

extern PlayerCharacter* _g_thePlayer;

// @fnv 0x008d53f0
// src: COMMUNITY 0x008d53f0
// pdb: CharacterProgression::ActorValueModifiedCallback | FalloutCharacterProgression.obj | retail, object-file run extension, low
// pdb params: apActor, aiWhich, afOriginalValue, afDelta, apActorSource
// pdb locals: pcheckActor, pinfo
void AV_XP_HandleChange(void* apTarget, int a2, int aiUnused, float afValue)
{
    Actor* pActor = apTarget ? (Actor*)((char*)apTarget - 0xa4) : 0;
    if (pActor && pActor->IsPlayerRef())
    {
        CharacterProgression* prog = (CharacterProgression*)_g_thePlayer->GetCharacterProgressionInfo();
        if (*(bool*)((char*)prog->pData.operator->() + 8))
            return;
        if (a2 == 0x18 && afValue > _gModifierZero)
        {
            if ((int)afValue > 0)
                HUDMainMenu_ShowExperienceMeter((int)afValue);
            if (_g_thePlayer->Actor::GetLevel() < *iMaxCharacterLevel.Int())
                ((CharacterProgressionData_View3*)prog->pData.operator->())
                    ->CharacterProgressionData_CheckCanLevelUp(_g_thePlayer->Actor::GetLevel() + 1);
        }
    }
}
}  // namespace fnv_008d53f0
