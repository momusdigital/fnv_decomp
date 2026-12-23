#include "../../../../include/BSStringT.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/sleepwaitmenu.cpp

#include "../../../../include/BGSSaveLoadGame.h"
#include "../../../../include/Setting.h"
#include "../../../../include/Menu.h"
#include "../../../../include/OSGlobals.h"
#include "../../../../include/SleepWaitMenu.h"
#include "../../../../include/Tile.h"
#include "../../../../include/ProcessLists.h"

// @fnv 0x007bfbc0
// src: XBOX_RETAIL_PDB 0x82580d10 (was COMMUNITY)
int SleepWaitMenu::SleepWaitMenu_GetClass()
{
    return 0x3f4;
}

extern "C" void* __cdecl _Deallocate(void*);

// Returns this, and if bit 0 of flags is set, deallocates this before returning it.
// @fnv 0x007bfbd0
// src: XBOX_RETAIL_PDB 0x82580d18
// pdb: SleepWaitMenu::`scalar deleting destructor' | SleepWaitMenu.obj | retail, vtable slot, high
void* SleepWaitMenu::SleepWaitMenu_ScalarDeletingDestructor(unsigned int flags)
{
    this->SleepWaitMenu::~SleepWaitMenu();
    if (flags & 1)
        _Deallocate(this);
    return this;
}


struct Time
{
    float FUN_00867da0();
    ::BSStringT<char> Calendar_GetDateString();
    const char* Calendar_GetDayOfWeekString();
};
extern Time appCalendar; // src: XBOX_RETAIL_PDB 0x83077c94 (old: DAT_011de7b8)
extern Setting sAMTime, sPMTime; // src: XBOX_RETAIL_PDB 0x8301bbac (old: DAT_011d24fc)
int __cdecl sprintf_s(char*, unsigned, const char*, ...);
// Builds a 12-hour clock string from the current game time and passes it to the tile via FUN_00a01350.
// @fnv 0x007c0000
// src: XBOX_RETAIL_PDB 0x007c0000
// pdb: SleepWaitMenu::SetTimeText | SleepWaitMenu.obj | retail, string-set bridge, high
// pdb locals: iMinute, fHour, iHour, strtemp
void Menu::SleepWaitMenu_SetTimeText()
{
    char szClockText[260];
    int hour;
    {
        float time = appCalendar.FUN_00867da0();
        hour = (int)time;
        {
            int minute = (int)((time - hour) * 60.0);
            if (time >= 0.0 && time < 1.0)
                hour = 12;
            else if (time >= 13.0)
                hour -= 12;
            sprintf_s(szClockText, 260, "%s, %s, %d:%02d %s", appCalendar.Calendar_GetDayOfWeekString(),
                      appCalendar.Calendar_GetDateString().String(), hour, minute,
                      time < 12.0 ? sAMTime.Setting_String_2() : sPMTime.Setting_String_2());
        }
    }
    static_cast<SleepWaitMenu*>(this)->m_pTiles[SleepWaitMenu::TI_TIME_TEXT]->Tile_Set_4(0xfc4, szClockText, true);
}

namespace fnv_007c01b0 {
// Exe 0x007c01b0: unit-local Interface view; declarations and layout are preserved.
struct SleepwaitmenuInterfaceView
{
    void RemoveFader(int, int);
};
extern BGSSaveLoadGame* g_BGSSaveLoadGame;
extern ProcessLists ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)
extern SleepwaitmenuInterfaceView* pFaderManager; // src: XBOX_RETAIL_PDB 0x83071688 (old: DAT_011d8804)
extern SleepWaitMenu* SleepWaitMenu_pMe; // src: XBOX_RETAIL_PDB 0x8307337c (old: DAT_011da920)

// @fnv 0x007c01b0
// src: XBOX_PDB 0x007c01b0
// pdb: SleepWaitMenu::Close | SleepWaitMenu.obj | retail, upstream name already matches, high
void SleepWaitMenu_Close()
{
    if (SleepWaitMenu_pMe)
    {
        if (!g_BGSSaveLoadGame->BGSSaveLoadGame_GetSaveGameLoading())
            ReferenceProcessLists.Update3DAfterResting();
        if (SleepWaitMenu_pMe->m_bState2)
            pFaderManager->RemoveFader(0, 0);
        SleepWaitMenu_pMe->FUN_00726070()->Set(0x1772, 1);
        SleepWaitMenu_pMe->Menu_StartFadeOut();
    }
}
}  // namespace fnv_007c01b0

extern void* SleepWaitMenu_iUT_CurrentValue; // src: XBOX_RETAIL_PDB 0x83073374 (old: DAT_011da918)
void* __cdecl Tile_TextToTrait(const char* asName);

// Initializes m_fCameraTransitionTime, m_bState1, m_fWaitTime and m_bState3 to zero and stores the result of FUN_00a01860("_current_value") in SleepWaitMenu_iUT_CurrentValue.
// @fnv 0x007bfb30
// pdb: SleepWaitMenu::SleepWaitMenu | SleepWaitMenu.obj | retail, upstream name already matches, high
SleepWaitMenu::SleepWaitMenu()
{
    m_fCameraTransitionTime = 0.0f;
    m_bState1 = 0;
    m_fWaitTime = 0.0f;
    m_bState3 = 0;
    SleepWaitMenu_iUT_CurrentValue = Tile_TextToTrait("_current_value");
}

namespace fnv_007c0220 {
struct DecCfg
{
    float* Setting_Float_2(int);
};
struct DecGate
{
    const unsigned char* Setting_Bool();
};
struct DecMenuA
{
    void ResetAndUpdate();
};
struct DecSnd
{
    void FaderManager_CreateFader(int, float);
};
struct DecMgr
{
    void PlayerCharacter_SetSleeping(int);
    void PlayerCharacter_SetSleeping(int, int);
    bool PlayerCharacter_GetInChargen();
};
struct DecBox
{
    void ProcessLists_StopAllActorsInDialog();
    void ProcessLists_KillAllProjectiles();
};

extern DecCfg DAT_011c3e7c;
extern DecGate bSaveOnRest, bSaveOnWait; // src: XBOX_RETAIL_PDB 0x83023558 (old: DAT_011d89f0)
extern DecMenuA* pSaveLoadManager; // src: XBOX_RETAIL_PDB 0x8307746c (old: DAT_011de134)
extern DecSnd* pFaderManager; // src: XBOX_RETAIL_PDB 0x83071688 (old: DAT_011d8804)
extern int SleepWaitMenu_iUT_CurrentValue; // src: XBOX_RETAIL_PDB 0x83073374 (old: DAT_011da918)
extern DecMgr* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern DecBox ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)

int __cdecl FUN_00ec62c0();
void __cdecl InterfaceManager_PlayMenuSound(int);
void __cdecl FUN_004d5c60(int);
void __cdecl SleepWaitMenu_Close();

}  // namespace fnv_007c0220

// @fnv 0x007c0220
// src: XBOX_RETAIL_PDB 0x82580e28 (was XBOX_PDB)
// pdb: SleepWaitMenu::DoClick | SleepWaitMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
void SleepWaitMenu::SleepWaitMenu_DoClick(int aiID, int apTarget)
{
    using namespace fnv_007c0220;
    using fnv_007c0220::SleepWaitMenu_iUT_CurrentValue;
    if (apTarget == 0 && aiID >= 0 && aiID < 6)
    {
        apTarget = reinterpret_cast<int>(m_pTiles[aiID]);
    }
    switch (aiID)
    {
    case 4:
        InterfaceManager_PlayMenuSound(1);
        if ((m_bState2 && *bSaveOnRest.Setting_Bool()) || (!m_bState2 && *bSaveOnWait.Setting_Bool()))
        {
            pSaveLoadManager->ResetAndUpdate();
        }
        if (m_bState2 != 0)
        {
            pFaderManager->FaderManager_CreateFader(0, *DAT_011c3e7c.Setting_Float_2(0));
        }
        m_bState1 = 1;
        m_pTiles[4]->Tile_Set_2(0xfaf, 0);
        m_pTiles[1]->Tile_Set_2(0xfaf, 0);
        // Preserve the original extra argument and ignored floating-point return.
        (m_pTiles[1]->*reinterpret_cast<void (Tile::*)(int, unsigned char)>(static_cast<float (Tile::*)(int)>(&Tile::FUN_00a011b0)))(SleepWaitMenu_iUT_CurrentValue, static_cast<unsigned char>(m_bState2));
        crt_pPlayer->PlayerCharacter_SetSleeping(FUN_00ec62c0() + 1);
        if (m_bState2 != 0)
        {
            FUN_004d5c60(0x17);
        }
        if (!crt_pPlayer->PlayerCharacter_GetInChargen())
        {
            ReferenceProcessLists.ProcessLists_StopAllActorsInDialog();
        }
        ReferenceProcessLists.ProcessLists_KillAllProjectiles();
        break;
    case 5:
        InterfaceManager_PlayMenuSound(2);
        crt_pPlayer->PlayerCharacter_SetSleeping(0, 0);
        SleepWaitMenu_Close();
        break;
    }
}

namespace fnv_007c04d0 {
extern float DAT_0104a494;
extern float DAT_010162c0;
extern int SleepWaitMenu_iUT_CurrentValue; // src: XBOX_RETAIL_PDB 0x83073374 (old: DAT_011da918)
extern char str_01070250[];
int __cdecl Tile_TextToTrait(const char* s);

}  // namespace fnv_007c04d0

// @fnv 0x007c04d0
// src: XBOX_RETAIL_PDB 0x82581090 (was XBOX_PDB)
// pdb: SleepWaitMenu::DoGamepad | SleepWaitMenu.obj | retail, string-set bridge, high
// pdb params: aiButton, afValue
// pdb locals: bhandled
bool SleepWaitMenu::SleepWaitMenu_DoGamepad(int aiButton, int afValue)
{
    using namespace fnv_007c04d0;
    using fnv_007c04d0::SleepWaitMenu_iUT_CurrentValue;
    using fnv_007c04d0::Tile_TextToTrait;
    bool done = false;
    if (m_pTiles[TI_WAIT_BUTTON]->IsTraitNonZero(0xfaf))
    {
        if (aiButton == 0xf || aiButton == 0x10)
        {
            // Preserve the unused second argument passed by the original getter call.
            m_pTiles[TI_SCROLLBAR]->Tile_Set(SleepWaitMenu_iUT_CurrentValue,
                (m_pTiles[TI_SCROLLBAR]->*reinterpret_cast<float (Tile::*)(int, int)>(static_cast<float (Tile::*)(int)>(&Tile::FUN_00a011b0)))(SleepWaitMenu_iUT_CurrentValue, 0) + (aiButton == 0xf ? DAT_0104a494 : DAT_010162c0));
            m_pTiles[TI_SCROLLBAR]->SetTraitFloat(Tile_TextToTrait(str_01070250), 1.0f);
            done = true;
        }
    }
    return done;
}

namespace fnv_007c03a0 {
extern int SleepWaitMenu_iUT_CurrentValue; // src: XBOX_RETAIL_PDB 0x83073374 (old: DAT_011da918)
extern Setting sHours, sHour; // src: XBOX_RETAIL_PDB 0x8301baec (old: DAT_011d3ae0)
int __cdecl FloatToInt(float f);
void __cdecl Interface_PlayMenuSound(int a);

}  // namespace fnv_007c03a0

// When the gauge value for SleepWaitMenu_iUT_CurrentValue changes, updates the cached value, optionally triggers FUN_00706f30(4), and writes a formatted string to the tile.
// @fnv 0x007c03a0
// pdb: SleepWaitMenu::DoIdle | SleepWaitMenu.obj | retail, string-set bridge, high
// pdb locals: strtemp
void SleepWaitMenu::UpdateGaugeDisplay()
{
    using namespace fnv_007c03a0;
    using fnv_007c03a0::SleepWaitMenu_iUT_CurrentValue;
    char szText[260];
    if (m_pTiles[TI_SCROLLBAR]->FUN_00a011b0(SleepWaitMenu_iUT_CurrentValue) != m_fWaitTime)
    {
        if (m_pTiles[TI_WAIT_BUTTON]->IsTraitNonZero(0xfaf))
        {
            Interface_PlayMenuSound(4);
        }
        m_fWaitTime = m_pTiles[TI_SCROLLBAR]->FUN_00a011b0(SleepWaitMenu_iUT_CurrentValue);
        sprintf_s(szText, 0x104, "%d %s", FloatToInt((float)(m_fWaitTime + 1.0)),
                  (m_fWaitTime > 0.0) ? sHours.Setting_String_2() : sHour.Setting_String_2());
        m_pTiles[TI_HOURS_TEXT]->Tile_Set_4(0xfc4, szText, true);
    }
}

// OSGlobals returns this input interface; no shared InputManager definition exists yet.
class InputManager
{
public:
    int Controls_GetUserAction();
};

struct PlayerStub
{
    bool PlayerCharacter_IsSleepingorResting();
    bool PlayerCharacter_IsHardcore();
    void PlayerCharacter_UpdateHardcoreMode();
    void PlayerCharacter_PlayerSleep();
    int PlayerCharacter_GetSleepHours();
};

struct TimeGlobalStub
{
    float FUN_0084d030();
};

struct TESStub
{
    void TES_RunScripts();
};

extern OSGlobals* appMain; // src: XBOX_RETAIL_PDB 0x83077ddc (old: DAT_011dea0c)
extern PlayerStub* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern TESStub* g_tes; // src: XBOX_RETAIL_PDB 0x83077de0 (old: DAT_011dea10)
extern TimeGlobalStub appTimer; // src: XBOX_RETAIL_PDB 0x830910a8 (old: DAT_011f6394)

bool __cdecl Interface_IsConsoleVisible();

// Handles input state flags and, while m_bState1 is set, advances m_fCameraTransitionTime by the frame time and updates the tile's _current_value and _SetInCode when it reaches 1.0.
// @fnv 0x007c0580
// src: COMMUNITY 0x007c0580
bool SleepWaitMenu::UpdateSleep()
{
    if (appMain->Main_GetControls(15, 2)->Controls_GetUserAction())
    {
        m_bState3 = 1;
    }
    if ((m_bState3 && appMain->Main_GetControls(15, 1)->Controls_GetUserAction()) || (m_bState1 && !crt_pPlayer->PlayerCharacter_IsSleepingorResting()))
    {
        if (!Interface_IsConsoleVisible())
        {
            HandleSelection(5, 0);
            return false;
        }
    }
    if (!m_bState1)
    {
        return false;
    }
    m_fCameraTransitionTime += appTimer.FUN_0084d030();
    if (m_fCameraTransitionTime >= 1.0)
    {
        m_fCameraTransitionTime = 0.0f;
    }
    else
    {
        return false;
    }
    g_tes->TES_RunScripts();
    if (crt_pPlayer->PlayerCharacter_IsHardcore())
    {
        crt_pPlayer->PlayerCharacter_UpdateHardcoreMode();
    }
    crt_pPlayer->PlayerCharacter_PlayerSleep();
    m_pTiles[TI_SCROLLBAR]->Tile_Set_2((int)Tile_TextToTrait("_current_value"), crt_pPlayer->PlayerCharacter_GetSleepHours() - 1);
    m_pTiles[TI_SCROLLBAR]->SetTraitFloat((int)Tile_TextToTrait("_SetInCode"), 1.0f);
    SleepWaitMenu_SetTimeText();
    return true;
}

float __cdecl Tile_GetMaximumDepth();

extern SleepWaitMenu* SleepWaitMenu_pMe_View; // src: XBOX_RETAIL_PDB 0x8307337c (old: g_pkSleepWaitMenu_011da920)

struct SwInterface
{
    Tile* CombatController_GetCombatState();
};
SwInterface* __cdecl InterfaceManager_GetSingleton();
int __cdecl ret_1012();
Menu* __cdecl Tile_GetMenuByClass(int m_uiSoundID);
void __cdecl crt_Warning(const char* pcFormat, ...);
int __cdecl BSstrcpy(char* pcDest, unsigned int uiSize, const char* pcSrc);
int __cdecl BSsprintf(char* pcDest, unsigned int uiSize, const char* pcFormat, ...);
extern "C" int __cdecl toupper(int c);

struct SwSoundHandle
{
    int unk00, unk04, unk08;
    ~SwSoundHandle();
    bool BSSoundHandle_Play();
};
struct SwAudio
{
    static SwAudio* GetSingleton();
    SwSoundHandle BSAudio_GetSoundHandleByEditorName(const char* apSoundName, unsigned int aiTypeFlags, int i);
};

extern Setting sSleep; // src: XBOX_RETAIL_PDB 0x8301babc (old: g_s_011d3948)
extern Setting sWait; // src: XBOX_RETAIL_PDB 0x8301bab0 (old: g_s_011d23ac)
extern Setting sHowManyWait; // src: XBOX_RETAIL_PDB 0x8301bad4 (old: g_s_011d2910)
extern Setting sHour_View; // src: XBOX_RETAIL_PDB 0x8301bae0 (old: g_s_011d448c)
extern Setting sCancel; // src: XBOX_RETAIL_PDB 0x83019fbc (old: g_s_011d29f4)
extern Setting fMenuBackgroundOpacity; // src: XBOX_RETAIL_PDB 0x8301ade4 (old: g_s_011d3174)

static const char s_szMenuPath[] = "Data\\Menus\\sleep_wait_menu.xml";
static const char s_szError[] = "MENUS: Sleep Wait Menu Creation Failed... Are your menu and art resources up to date?";
static const char s_szSound[] = "UIPopUpMessageGeneral";
static const char s_szTitleFormat[] = "%s %s?";
static const char s_szHourFormat[] = "1 %s";
static const char s_szBackground[] = "SWM_Background";
extern const char g_szSleepWaitEnd[] = "";

// Creates the sleep/wait menu from s_szMenuPath, sets its title, verb, hour, clock, and background, and returns the root tile or 0 on failure.
// @fnv 0x007bfc30
// src: XBOX_RETAIL_PDB 0x007bfc30
// pdb: SleepWaitMenu::Create | SleepWaitMenu.obj | retail, unique string literal, high
// pdb params: abSleep
// pdb locals: pin, ptile, pold_menu_tile, strWaitorSleep, strtemp
Tile* __cdecl SleepWaitMenu_Create(bool abSleep)
{
    SwInterface* pkInterfaceY = InterfaceManager_GetSingleton();
    Menu* pkOld_ = Tile_GetMenuByClass(ret_1012());
    if (pkOld_)
        delete pkOld_;
    Tile* pkTileTmp2 = pkInterfaceY->CombatController_GetCombatState()->Tile_ReadFile(s_szMenuPath);
    SleepWaitMenu_pMe_View = static_cast<SleepWaitMenu*>(pkTileTmp2->Tile_GetMenu());
    if (SleepWaitMenu_pMe_View && SleepWaitMenu_pMe_View->GetClass() == ret_1012())
    {
        SleepWaitMenu_pMe_View->Menu_SetMenuTile(reinterpret_cast<TileMenu*>(pkTileTmp2), false);
        if (!SleepWaitMenu_pMe_View->QuantityMenu_IsWellFormedMenu())
        {
            crt_Warning(s_szError);
            return 0;
        }
        SwAudio::GetSingleton()->BSAudio_GetSoundHandleByEditorName(s_szSound, 0x121, 0).BSSoundHandle_Play();
        if (pkTileTmp2->FUN_00a011b0(0xfa7) == 6006.0 || pkTileTmp2->FUN_00a011b0(0xfa7) == 102.0)
            pkTileTmp2->Tile_Set(0xfad, Tile_GetMaximumDepth(), true);
        SleepWaitMenu_pMe_View->m_bSleep = abSleep;
        char acVerb[0x104];
        if (abSleep)
            BSstrcpy(acVerb, 0x104, sSleep.Setting_String_2());
        else
            BSstrcpy(acVerb, 0x104, sWait.Setting_String_2());
        char acText[0x104];
        BSsprintf(acText, 0x104, s_szTitleFormat, sHowManyWait.Setting_String_2(), acVerb);
        SleepWaitMenu_pMe_View->m_pTiles[SleepWaitMenu::TI_HOW_MANY_TEXT]->Tile_Set_4(0xfc4, acText, true);
        acVerb[0] = toupper(acVerb[0]);
        SleepWaitMenu_pMe_View->m_pTiles[SleepWaitMenu::TI_WAIT_BUTTON]->Tile_Set_4(0xfc4, acVerb, true);
        BSsprintf(acText, 0x104, s_szHourFormat, sHour_View.Setting_String_2());
        SleepWaitMenu_pMe_View->m_pTiles[SleepWaitMenu::TI_HOURS_TEXT]->Tile_Set_4(0xfc4, acText, true);
        SleepWaitMenu_pMe_View->SleepWaitMenu_SetTimeText();
        SleepWaitMenu_pMe_View->m_pTiles[SleepWaitMenu::TI_CANCEL_BUTTON]->Tile_Set_4(0xfc4, sCancel.Setting_String_2(), true);
        SleepWaitMenu_pMe_View->FUN_00726070()
            ->GetNamedChild(s_szBackground)
            ->Tile_Set(0xfa9, *fMenuBackgroundOpacity.Setting_Float_2() * 255.0, true);
        SleepWaitMenu_pMe_View->Menu_PrepForVisibility(0);
        return pkTileTmp2;
    }
    else
    {
        if (SleepWaitMenu_pMe_View && SleepWaitMenu_pMe_View->FUN_00726070())
            delete SleepWaitMenu_pMe_View;
    }
    return 0;
}

extern int SleepWaitMenu_pMe; // src: XBOX_RETAIL_PDB 0x8307337c (old: DAT_011da920)
// Clears the active menu before the base menu is destroyed.
// @fnv 0x007bfc00
// pdb: SleepWaitMenu::~SleepWaitMenu | SleepWaitMenu.obj | debug, upstream name already matches, high
SleepWaitMenu::~SleepWaitMenu()
{
    SleepWaitMenu_pMe = 0;
}
