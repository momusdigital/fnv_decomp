#include "../../../../include/BSStringT.h"

// src/fallout/interface/menus/sleepwaitmenu.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/sleepwaitmenu.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/BGSSaveLoadGame.h"
#include "../../../../include/Setting.h"
#include "../../../../include/Menu.h"
#include "../../../../include/OSGlobals.h"
#include "../../../../include/SleepWaitMenu.h"
#include "../../../../include/Tile.h"
#include "../../../../include/ProcessLists.h"

// @fnv 0x007bfbc0
// src: EXE 0x007bfbc0
int SleepWaitMenu::Menu_ScalarDeletingDestructor()
{
    return 0x3f4;
}

extern "C" void* __cdecl _Deallocate(void*);

// Returns this, and if bit 0 of flags is set, deallocates this before returning it.
// @fnv 0x007bfbd0
// src: EXE 0x007bfbd0
// pdb: SleepWaitMenu::`scalar deleting destructor' | SleepWaitMenu.obj | retail, vtable slot, high
void* SleepWaitMenu::ScalarDeletingDestructor(unsigned int flags)
{
    this->SleepWaitMenu::~SleepWaitMenu();
    if (flags & 1)
        _Deallocate(this);
    return this;
}


struct Time
{
    float GetHour();
    ::BSStringT<char> Calendar_GetDateString();
    const char* Calendar_GetDayOfWeekString();
};
extern Time g_calendar_011de7b8_2;
extern Setting sAMTime, sPMTime;
int __cdecl sprintf_s(char*, unsigned, const char*, ...);
// Builds a 12-hour clock string from the current game time and passes it to the tile via Set.
// @fnv 0x007c0000
// src: XBOX_RETAIL_PDB 0x007c0000
// pdb: SleepWaitMenu::SetTimeText | SleepWaitMenu.obj | retail, string-set bridge, high
// pdb locals: iMinute, fHour, iHour, strtemp
void Menu::SleepWaitMenu_SetTimeText()
{
    char szClockText[260];
    int hour;
    {
        float time = g_calendar_011de7b8_2.GetHour();
        hour = (int)time;
        {
            int minute = (int)((time - hour) * 60.0);
            if (time >= 0.0 && time < 1.0)
                hour = 12;
            else if (time >= 13.0)
                hour -= 12;
            sprintf_s(szClockText, 260, "%s, %s, %d:%02d %s", g_calendar_011de7b8_2.Calendar_GetDayOfWeekString(),
                      g_calendar_011de7b8_2.Calendar_GetDateString().String(), hour, minute,
                      time < 12.0 ? sAMTime.String_00403df0() : sPMTime.String_00403df0());
        }
    }
    static_cast<SleepWaitMenu*>(this)->m_pTiles[SleepWaitMenu::TI_TIME_TEXT]->Set_00a01350(0xfc4, szClockText, true);
}

namespace fnv_Close {
// Exe 0x007c01b0: unit-local Interface view; declarations and layout are preserved.
struct SleepwaitmenuInterfaceView
{
    void RemoveFader(int, int);
};
extern BGSSaveLoadGame* g_BGSSaveLoadGame;
extern ProcessLists g_processLists_011e0e80_2;
extern SleepwaitmenuInterfaceView* reloadFade_011d8804;
extern SleepWaitMenu* g_pSleepWaitMenu;

// @fnv 0x007c01b0
// src: XBOX_RETAIL_PDB 0x007c01b0
// pdb: SleepWaitMenu::Close | SleepWaitMenu.obj | retail, upstream name already matches, high
void SleepWaitMenu_Close()
{
    if (g_pSleepWaitMenu)
    {
        if (!g_BGSSaveLoadGame->BGSSaveLoadGame_GetSaveGameLoading())
            g_processLists_011e0e80_2.Update3DAfterResting();
        if (g_pSleepWaitMenu->m_bState2)
            reloadFade_011d8804->RemoveFader(0, 0);
        g_pSleepWaitMenu->BSstrcat_00726070()->Set(0x1772, 1);
        g_pSleepWaitMenu->StartFadeOut();
    }
}
}  // namespace fnv_Close

extern void* g_iSleepCurrentValueTraitID;
void* __cdecl Tile_TextToTrait(const char* asName);

// Initializes m_fCameraTransitionTime, m_bState1, m_fWaitTime and m_bState3 to zero and stores the result of TextToTrait("_current_value") in g_iSleepCurrentValueTraitID.
// @fnv 0x007bfb30
// src: XBOX_RETAIL_PDB 0x007bfb30
// pdb: SleepWaitMenu::SleepWaitMenu | SleepWaitMenu.obj | retail, upstream name already matches, high
SleepWaitMenu::SleepWaitMenu()
{
    m_fCameraTransitionTime = 0.0f;
    m_bState1 = 0;
    m_fWaitTime = 0.0f;
    m_bState3 = 0;
    g_iSleepCurrentValueTraitID = Tile_TextToTrait("_current_value");
}

namespace fnv_DoClick {
struct DecCfg
{
    float* Float_00403e20(int);
};
struct DecGate
{
    const unsigned char* Bool_00408d60();
};
struct DecMenuA
{
    void ResetAndUpdate();
};
struct DecSnd
{
    void CreateFader(int, float);
};
struct DecMgr
{
    void SetFieldsAt654And658_Class(int);
    void SetFieldsAt654And658_Class(int, int);
    bool PlayerCharacter_GetInChargen();
};
struct DecBox
{
    void ProcessLists_StopAllActorsInDialog();
    void ProcessLists_KillAllProjectiles();
};

extern DecCfg fFadeToBlackFadeSeconds;
extern DecGate bSaveOnRest, bSaveOnWait;
extern DecMenuA* travelSave_011de134;
extern DecSnd* reloadFade_011d8804;
extern int g_iSleepCurrentValueTraitID;
extern DecMgr* g_thePlayer_011dea3c_2;
extern DecBox g_processLists_011e0e80_2;

int __cdecl Stamp_00ec62c0();
void __cdecl InterfaceManager_PlayMenuSound(int);
void __cdecl IncrementMiscStat_004d5c60(int);
void __cdecl SleepWaitMenu_Close();

}  // namespace fnv_DoClick

// @fnv 0x007c0220
// src: XBOX_RETAIL_PDB 0x007c0220
// pdb: SleepWaitMenu::DoClick | SleepWaitMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
void SleepWaitMenu::DoClick(int aiID, int apTarget)
{
    using namespace fnv_DoClick;
    using fnv_DoClick::g_iSleepCurrentValueTraitID;
    if (apTarget == 0 && aiID >= 0 && aiID < 6)
    {
        apTarget = reinterpret_cast<int>(m_pTiles[aiID]);
    }
    switch (aiID)
    {
    case 4:
        InterfaceManager_PlayMenuSound(1);
        if ((m_bState2 && *bSaveOnRest.Bool_00408d60()) || (!m_bState2 && *bSaveOnWait.Bool_00408d60()))
        {
            travelSave_011de134->ResetAndUpdate();
        }
        if (m_bState2 != 0)
        {
            reloadFade_011d8804->CreateFader(0, *fFadeToBlackFadeSeconds.Float_00403e20(0));
        }
        m_bState1 = 1;
        m_pTiles[4]->Set_00700320(0xfaf, 0);
        m_pTiles[1]->Set_00700320(0xfaf, 0);
        // Preserve the original extra argument and ignored floating-point return.
        (m_pTiles[1]->*reinterpret_cast<void (Tile::*)(int, unsigned char)>(static_cast<float (Tile::*)(int)>(&Tile::GetFloat_00a011b0)))(g_iSleepCurrentValueTraitID, static_cast<unsigned char>(m_bState2));
        g_thePlayer_011dea3c_2->SetFieldsAt654And658_Class(Stamp_00ec62c0() + 1);
        if (m_bState2 != 0)
        {
            IncrementMiscStat_004d5c60(0x17);
        }
        if (!g_thePlayer_011dea3c_2->PlayerCharacter_GetInChargen())
        {
            g_processLists_011e0e80_2.ProcessLists_StopAllActorsInDialog();
        }
        g_processLists_011e0e80_2.ProcessLists_KillAllProjectiles();
        break;
    case 5:
        InterfaceManager_PlayMenuSound(2);
        g_thePlayer_011dea3c_2->SetFieldsAt654And658_Class(0, 0);
        SleepWaitMenu_Close();
        break;
    }
}

namespace fnv_DoGamepad {
extern float kFloat_m2_0104a494;
extern float kFloat_2_010162c0;
extern int g_iSleepCurrentValueTraitID;
extern char str_SetInCode[];
int __cdecl Tile_TextToTrait(const char* s);

}  // namespace fnv_DoGamepad

// @fnv 0x007c04d0
// src: XBOX_RETAIL_PDB 0x007c04d0
// pdb: SleepWaitMenu::DoGamepad | SleepWaitMenu.obj | retail, string-set bridge, high
// pdb params: aiButton, afValue
// pdb locals: bhandled
bool SleepWaitMenu::DoGamepad(int aiButton, int afValue)
{
    using namespace fnv_DoGamepad;
    using fnv_DoGamepad::g_iSleepCurrentValueTraitID;
    using fnv_DoGamepad::Tile_TextToTrait;
    bool done = false;
    if (m_pTiles[TI_WAIT_BUTTON]->IsTraitNonZero(0xfaf))
    {
        if (aiButton == 0xf || aiButton == 0x10)
        {
            // Preserve the unused second argument passed by the original getter call.
            m_pTiles[TI_SCROLLBAR]->Tile_Set(g_iSleepCurrentValueTraitID,
                (m_pTiles[TI_SCROLLBAR]->*reinterpret_cast<float (Tile::*)(int, int)>(static_cast<float (Tile::*)(int)>(&Tile::GetFloat_00a011b0)))(g_iSleepCurrentValueTraitID, 0) + (aiButton == 0xf ? kFloat_m2_0104a494 : kFloat_2_010162c0));
            m_pTiles[TI_SCROLLBAR]->SetTraitFloat(Tile_TextToTrait(str_SetInCode), 1.0f);
            done = true;
        }
    }
    return done;
}

namespace fnv_DoIdle {
extern int g_iSleepCurrentValueTraitID;
extern Setting sHours, sHour;
int __cdecl FloatToInt(float f);
void __cdecl Interface_PlayMenuSound(int a);

}  // namespace fnv_DoIdle

// When the gauge value for g_iSleepCurrentValueTraitID changes, updates the cached value, optionally triggers PlayMenuSound(4), and writes a formatted string to the tile.
// @fnv 0x007c03a0
// src: XBOX_RETAIL_PDB 0x007c03a0
// pdb: SleepWaitMenu::DoIdle | SleepWaitMenu.obj | retail, string-set bridge, high
// pdb locals: strtemp
void SleepWaitMenu::UpdateGaugeDisplay()
{
    using namespace fnv_DoIdle;
    using fnv_DoIdle::g_iSleepCurrentValueTraitID;
    char szText[260];
    if (m_pTiles[TI_SCROLLBAR]->GetFloat_00a011b0(g_iSleepCurrentValueTraitID) != m_fWaitTime)
    {
        if (m_pTiles[TI_WAIT_BUTTON]->IsTraitNonZero(0xfaf))
        {
            Interface_PlayMenuSound(4);
        }
        m_fWaitTime = m_pTiles[TI_SCROLLBAR]->GetFloat_00a011b0(g_iSleepCurrentValueTraitID);
        sprintf_s(szText, 0x104, "%d %s", FloatToInt((float)(m_fWaitTime + 1.0)),
                  (m_fWaitTime > 0.0) ? sHours.String_00403df0() : sHour.String_00403df0());
        m_pTiles[TI_HOURS_TEXT]->Set_00a01350(0xfc4, szText, true);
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
    bool IsSleepingOrResting_0094df60();
    bool PlayerCharacter_IsHardcore();
    void PlayerCharacter_UpdateHardcoreMode();
    void PlayerCharacter_PlayerSleep();
    int PlayerCharacter_GetSleepHours();
};

struct TimeGlobalStub
{
    float BSPerformanceTimer_Start();
};

struct TESStub
{
    void TES_RunScripts();
};

extern OSGlobals* g_osGlobals_011dea0c;
extern PlayerStub* g_thePlayer_011dea3c_2;
extern TESStub* g_TES_011dea10;
extern TimeGlobalStub g_timeGlobal_011f6394_2;

bool __cdecl Interface_IsConsoleVisible();

// Handles input state flags and, while m_bState1 is set, advances m_fCameraTransitionTime by the frame time and updates the tile's _current_value and _SetInCode when it reaches 1.0.
// @fnv 0x007c0580
// src: COMMUNITY 0x007c0580
bool SleepWaitMenu::UpdateSleep()
{
    if (g_osGlobals_011dea0c->Main_GetControls(15, 2)->Controls_GetUserAction())
    {
        m_bState3 = 1;
    }
    if ((m_bState3 && g_osGlobals_011dea0c->Main_GetControls(15, 1)->Controls_GetUserAction()) || (m_bState1 && !g_thePlayer_011dea3c_2->IsSleepingOrResting_0094df60()))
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
    m_fCameraTransitionTime += g_timeGlobal_011f6394_2.BSPerformanceTimer_Start();
    if (m_fCameraTransitionTime >= 1.0)
    {
        m_fCameraTransitionTime = 0.0f;
    }
    else
    {
        return false;
    }
    g_TES_011dea10->TES_RunScripts();
    if (g_thePlayer_011dea3c_2->PlayerCharacter_IsHardcore())
    {
        g_thePlayer_011dea3c_2->PlayerCharacter_UpdateHardcoreMode();
    }
    g_thePlayer_011dea3c_2->PlayerCharacter_PlayerSleep();
    m_pTiles[TI_SCROLLBAR]->Set_00700320((int)Tile_TextToTrait("_current_value"), g_thePlayer_011dea3c_2->PlayerCharacter_GetSleepHours() - 1);
    m_pTiles[TI_SCROLLBAR]->SetTraitFloat((int)Tile_TextToTrait("_SetInCode"), 1.0f);
    SleepWaitMenu_SetTimeText();
    return true;
}

float __cdecl GetInterfaceScale_00a01530();

extern SleepWaitMenu* g_pSleepWaitMenu_011da920;

struct SwInterface
{
    Tile* CombatController_GetCombatState();
};
SwInterface* __cdecl InterfaceManager_GetSingleton();
int __cdecl ret_1012();
Menu* __cdecl Tile_GetMenuByClass(int m_uiSoundID);
void __cdecl Warning_005b5e40(const char* pcFormat, ...);
int __cdecl BSstrcpy(char* pcDest, unsigned int uiSize, const char* pcSrc);
int __cdecl BSsprintf(char* pcDest, unsigned int uiSize, const char* pcFormat, ...);
extern "C" int __cdecl toupper(int c);

struct SwSoundHandle
{
    int unk00, unk04, unk08;
    ~SwSoundHandle();
    bool Play();
};
struct SwAudio
{
    static SwAudio* GetSingleton();
    SwSoundHandle BSAudio_GetSoundHandleByEditorName(const char* apSoundName, unsigned int aiTypeFlags, int i);
};

extern Setting sSleep;
extern Setting sWait;
extern Setting sHowManyWait;
extern Setting sHour_011d448c;
extern Setting sCancel;
extern Setting fMenuBackgroundOpacity;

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
    g_pSleepWaitMenu_011da920 = static_cast<SleepWaitMenu*>(pkTileTmp2->Tile_GetMenu());
    if (g_pSleepWaitMenu_011da920 && g_pSleepWaitMenu_011da920->GetClass() == ret_1012())
    {
        g_pSleepWaitMenu_011da920->Menu_SetMenuTile(reinterpret_cast<TileMenu*>(pkTileTmp2), false);
        if (!g_pSleepWaitMenu_011da920->QuantityMenu_IsWellFormedMenu())
        {
            Warning_005b5e40(s_szError);
            return 0;
        }
        SwAudio::GetSingleton()->BSAudio_GetSoundHandleByEditorName(s_szSound, 0x121, 0).Play();
        if (pkTileTmp2->GetFloat_00a011b0(0xfa7) == 6006.0 || pkTileTmp2->GetFloat_00a011b0(0xfa7) == 102.0)
            pkTileTmp2->Tile_Set(0xfad, GetInterfaceScale_00a01530(), true);
        g_pSleepWaitMenu_011da920->m_bSleep = abSleep;
        char acVerb[0x104];
        if (abSleep)
            BSstrcpy(acVerb, 0x104, sSleep.String_00403df0());
        else
            BSstrcpy(acVerb, 0x104, sWait.String_00403df0());
        char acText[0x104];
        BSsprintf(acText, 0x104, s_szTitleFormat, sHowManyWait.String_00403df0(), acVerb);
        g_pSleepWaitMenu_011da920->m_pTiles[SleepWaitMenu::TI_HOW_MANY_TEXT]->Set_00a01350(0xfc4, acText, true);
        acVerb[0] = toupper(acVerb[0]);
        g_pSleepWaitMenu_011da920->m_pTiles[SleepWaitMenu::TI_WAIT_BUTTON]->Set_00a01350(0xfc4, acVerb, true);
        BSsprintf(acText, 0x104, s_szHourFormat, sHour_011d448c.String_00403df0());
        g_pSleepWaitMenu_011da920->m_pTiles[SleepWaitMenu::TI_HOURS_TEXT]->Set_00a01350(0xfc4, acText, true);
        g_pSleepWaitMenu_011da920->SleepWaitMenu_SetTimeText();
        g_pSleepWaitMenu_011da920->m_pTiles[SleepWaitMenu::TI_CANCEL_BUTTON]->Set_00a01350(0xfc4, sCancel.String_00403df0(), true);
        g_pSleepWaitMenu_011da920->BSstrcat_00726070()
            ->GetNamedChild(s_szBackground)
            ->Tile_Set(0xfa9, *fMenuBackgroundOpacity.Float_00403e20() * 255.0, true);
        g_pSleepWaitMenu_011da920->Menu_PrepForVisibility(0);
        return pkTileTmp2;
    }
    else
    {
        if (g_pSleepWaitMenu_011da920 && g_pSleepWaitMenu_011da920->BSstrcat_00726070())
            delete g_pSleepWaitMenu_011da920;
    }
    return 0;
}

extern int g_pSleepWaitMenu;
// Clears the active menu before the base menu is destroyed.
// @fnv 0x007bfc00
// src: XBOX_DEBUG_PDB 0x007bfc00
// pdb: SleepWaitMenu::~SleepWaitMenu | SleepWaitMenu.obj | debug, upstream name already matches, high
SleepWaitMenu::~SleepWaitMenu()
{
    g_pSleepWaitMenu = 0;
}
