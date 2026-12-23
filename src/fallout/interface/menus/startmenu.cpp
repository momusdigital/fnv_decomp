// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define Destroy StartMenu_ScalarDeletingDestructor

#include "../../../../include/SettingT.h"
// fallout/interface/menus/startmenu.cpp: StartMenu, BGSSaveLoadUI_startmenu, StartMenu_Wrap, ListBox_Option and more (184 functions)

#include "../../../../include/NiMemObject.h"
#include "../../../../include/MEDIATYPE.h"
#include <stddef.h>
#include "../../../../include/SETTING_VALUE.h"
#define FNV_JOIN_IMPL(a, b) a##b
#define FNV_JOIN(a, b) FNV_JOIN_IMPL(a, b)
#define FNV_STATIC_ASSERT(condition) typedef char FNV_JOIN(fnv_static_assert_, __LINE__)[(condition) ? 1 : -1]
#include "../../../../include/BSStringT.h"

#include "../../../../include/AutoMemContext.h"
#include "../../../../include/BGSListForm.h"
#include "../../../../include/BGSMessage.h"
#include "../../../../include/BGSSaveLoadFileEntry.h"
#include "../../../../include/BGSSaveLoadManager.h"
// BGSSaveLoadUI_startmenu: local type (was include/BGSSaveLoadUI.h, which had no evidence of one real class); its methods are 0x007d0bb0 XGamerProfile::ForcePresenceUpdate, 0x007d0bd0 XGamerProfile::SetPlayingFlag, 0x007d3170 XGamerProfile::GetRumbleDefault, 0x00a26120 XGamerProfile::RevokeCode
class BGSSaveLoadUI_startmenu
{
public:
    void XGamerProfile_ForcePresenceUpdate();
    void XGamerProfile_SetPlayingFlag(bool);
    bool XGamerProfile_GetRumbleDefault();
    bool XGamerProfile_RedeemCode(char*);
    bool XGamerProfile_IsCodeRedeemed(char const*);
    void XGamerProfile_RevokeCode(char*);
};
#include "../../../../include/BSAudio.h"
#include "../../../../include/BSSystemUtility.h"
#include "../../../../include/FOPipboyManager.h"
#include "../../../../include/FORenderedMenu.h"
#include "../../../../include/HotkeyWheelDisplay.h"
#include "../../../../include/GO.h"
#include "../../../../include/InventoryStackRecord.h"
#include "../../../../include/ListBoxBase.h"
#include "../../../../include/ListBox_int_.h"
#include "../../../../include/LoadingMenu.h"
#include "../../../../include/NiAVObject.h"
#include "../../../../include/NiNode.h"
#include "../../../../include/NiTexture.h"
#include "../../../../include/OSGlobals.h"
#include "../../../../include/OptionListBox.h"
#include "../../../../include/PlayerCharacter.h"
#include "../../../../include/SettingT_GameSettingCollection_.h"
#include "../../../../include/TES.h"
#include "../../../../include/TESBoundObject.h"
#include "../../../../include/TESDataHandler.h"
#include "../../../../include/TESFile.h"
#include "../../../../include/TESForm.h"
#include "../../../../include/TESFullName.h"
#include "../../../../include/TESGlobal.h"
#include "../../../../include/TESNPC.h"
#include "../../../../include/TESQuest.h"
#include "../../../../include/Tile.h"
#include "../../../../include/Menu.h"
#include "../../../../include/StartMenu.h"
#include "../../../../include/Setting.h"
#include "../../../../include/InterfaceManager.h"
#include "../../../../include/TileImage.h"
#include "../../../../include/VATSMenu.h"

// Setting.h lacks the float getter (0x00450410) and chaining setter (0x004ed780).
// This extension declares only those operations; Setting supplies the complete layout.
struct FloatOptionAccess : Setting
{
    float FUN_00450410();
    FloatOptionAccess* ProcessAndReturnValue_004ed780(float);
};

// StartMenu.h lacks these menu operations; all object storage comes from StartMenu.
struct OptionMenuOperations : StartMenu
{
    void StartMenu_SetFlag(int, int);
    void StartMenu_PopulateConfirmationListBox(int, int);
    void FadeTile(int, int, unsigned int, float);
    void StartMenu_PopulateOptionsListBox(int);
    void StartMenu_PrepSaveLoad();
    void Init(bool, bool);
    bool StartMenu_SetSaveGameScreenshot(BGSSaveLoadFileEntry*);
    void StartMenu_UpdateHighlightedSaveGameInfo();
};

// InterfaceManager::Help lacks the index query at 0x007d09c0.
struct TutorialIndexQuery : InterfaceManager::TutorialManager
{
    int Find(int);
};

// Save-entry operations not yet declared by the shared headers. Their sole
// register argument uses the same ECX receiver as the original member calls.
bool __fastcall BGSSaveLoadFileEntry_IsAutosave(BGSSaveLoadFileEntry*);
bool __fastcall BGSSaveLoadFileEntry_IsQuicksave(BGSSaveLoadFileEntry*);
bool __fastcall FUN_00846b10(BGSSaveLoadFileEntry*);
bool __fastcall BGSSaveLoadFileEntry_LoadGame(BGSSaveLoadFileEntry*);
bool __fastcall BGSSaveLoadFileEntry_DeleteSave(BGSSaveLoadFileEntry*);
void __fastcall BGSSaveLoadFileEntry_DeleteGame(BGSSaveLoadFileEntry*);
char* __fastcall ComputeValue_005a8080(BGSSaveLoadFileEntry*);
void* __fastcall BSShaderNoLightingProperty_GetBaseTexture(BGSSaveLoadUI_startmenu*);

template <class T> class StartMenuList : public BSSimpleList<T>
{
public:
    StartMenuList();
    ~StartMenuList();
    T& GetItem();
    BSSimpleList<T>* GetNext();
    void Sort(int(__cdecl* compare)(T, T));
};

#pragma pack(push, 4)


template <class T> class ListBoxItem
{
  public:
    Tile* pTile;       // +0x0
    T data;            // +0x4
    bool m_bFiltered;  // +0x8
};

// 0x007d1b30 calls the routine at 0x00450410 through the receiver's own class and
// discards the result with no fstp, so at this call site it is the void variant
// (canonical binds the float variant ?FUN_00450410@FloatOptionAccess@@QAEMXZ
// to the same folded address).
class GlobalObject_004de370
{
  public:
    void FUN_00450410();
};
class INIPrefSetting // src: XBOX_DEBUG_PDB 0x829b5cf8 (old: GlobalObject_00709f00)
{
  public:
    void GetBoolValue();
};

#pragma pack(pop)

FNV_STATIC_ASSERT(offsetof(StartMenu, m_pTiles) == 0x28);
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 144
FNV_STATIC_ASSERT(sizeof(ListBox<int>) == 0x30);
#endif
#line 145
FNV_STATIC_ASSERT(offsetof(ListBox<int>, m_pListTile) == 0xC);
FNV_STATIC_ASSERT(offsetof(ListBox<int>, usFlags) == 0x2C);
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 147
FNV_STATIC_ASSERT(sizeof(StartMenu::Option) == 0x10);
FNV_STATIC_ASSERT(sizeof(StartMenu::UserOption) == 0x30);
FNV_STATIC_ASSERT(sizeof(StartMenu::OptionListBox) == 0x30);
#endif
#line 150
FNV_STATIC_ASSERT(offsetof(StartMenu, m_kFirstOptionListBox) == 0x84);
FNV_STATIC_ASSERT(offsetof(StartMenu, m_kDownloadOptions) == 0x114);
FNV_STATIC_ASSERT(offsetof(StartMenu, m_kOptionIndexList) == 0x144);
FNV_STATIC_ASSERT(offsetof(StartMenu, m_kOptionHelper) == 0x174);
FNV_STATIC_ASSERT(offsetof(StartMenu, m_pUserOption) == 0x1A4);
FNV_STATIC_ASSERT(offsetof(StartMenu, uiFlags) == 0x1A8);
FNV_STATIC_ASSERT(offsetof(StartMenu, m_fMenuTimer) == 0x1AC);
FNV_STATIC_ASSERT(offsetof(BGSSaveLoadFileEntry, m_pSaveFileName) == 0x10);
FNV_STATIC_ASSERT(offsetof(BGSSaveLoadFileEntry, spScreenshot) == 0x40);

// ---- identities used by this packet (mapped in manifest.json) ----
extern bool LoadingMenu_bInitialLoad;                 // ?LoadingMenu_bInitialLoad@@3_NA
extern GlobalObject_004de370 Renderer_fGamma;  // ?Renderer_fGamma@@3VGlobalObject_004de370@@A
extern float DAT_011ad7b8[];              // ?DAT_011ad7b8@@3PAMA
extern INIPrefSetting g_011d8c4c;  // ?g_011d8c4c@@3VGlobalObject_00709f00@@A

// @fnv 0x004a4080
bool StartMenu::IsFlagSet(Flag aFlag)
{
    return (uiFlags & aFlag) != 0;
}
namespace fnv_anon_startmenu {}

// @fnv 0x007d6e60
bool StartMenu::IsInGame()
{
    return LoadingMenu_bInitialLoad;
}

// @fnv 0x007d1b30
// src: COMMUNITY 0x007d1b30
void Get_fGamma()
{
    Renderer_fGamma.FUN_00450410();
}

// @fnv 0x007d1d00
// src: COMMUNITY 0x007d1d00
float BSFadeNode_GetFadeOutMultiplier(int type)
{
    return DAT_011ad7b8[type];
}

// @fnv 0x007d30d0
// src: COMMUNITY 0x007d30d0
void GetIsControllerDisabled()
{
    g_011d8c4c.GetBoolValue();
}

// @fnv 0x007d1340
// src: COMMUNITY 0x007d1340
int PlayerCharacter::GetKillCamMode()
{
    return *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x7C0);
}

// @fnv 0x007d3170
// src: COMMUNITY 0x007d3170
bool BGSSaveLoadUI_startmenu::XGamerProfile_GetRumbleDefault()
{
    return *reinterpret_cast<bool*>(reinterpret_cast<char*>(this) + 0x85);
}

// @fnv 0x007d0bb0
// src: COMMUNITY 0x007d0bb0
void BGSSaveLoadUI_startmenu::XGamerProfile_ForcePresenceUpdate()
{
    *reinterpret_cast<bool*>(reinterpret_cast<char*>(this) + 0x87) = true;
}

// @fnv 0x007d0bd0
// src: COMMUNITY 0x007d0bd0
void BGSSaveLoadUI_startmenu::XGamerProfile_SetPlayingFlag(bool bSet)
{
    *reinterpret_cast<bool*>(reinterpret_cast<char*>(this) + 0x88) = bSet;
}

// @fnv 0x007d5140
// src: XBOX_PDB 0x007d5140
// pdb: BGSSaveLoadFileEntry::GetPlayerTitle | StartMenu.obj | debug, upstream name already matches, high
char* BGSSaveLoadFileEntry::GetPlayerTitle()
{
    LoadData();
    return m_pSaveFileName;
}

// @fnv 0x007d5280
// src: COMMUNITY 0x007d5280
// pdb: TileShaderProperty::GetAlphaMap | StartMenu.obj | debug, object-file run extension, low
NiTexture* BGSSaveLoadFileEntry::TileImage_GetShaderProp()
{
    return spScreenshot.operator->();
}

struct StartMenu_View4 : public StartMenu // src: XBOX_DEBUG_PDB 0x82ab5348 (confidence: medium) (old: FUN_0075f6f0_shell)
{
    void StartMenu_SetFlag(int, bool);
};

// Sets or clears the bit aeFlag in uiFlags according to abOn.
// @fnv 0x0075f6f0
// src: XBOX_PDB 0x0075f6f0
void StartMenu_View4::StartMenu_SetFlag(int aeFlag, bool abOn)
{
    abOn ? uiFlags |= aeFlag : uiFlags &= ~aeFlag;
}

// @fnv 0x0075f8c0
// src: XBOX_PDB 0x0075f8c0
// pdb: BGSSaveLoadFileEntry::GetPlayerName | StartMenu.obj | debug, upstream name already matches, high
char* __fastcall BGSSaveLoadFileEntry_GetPlayerName(BGSSaveLoadFileEntry* entry)
{
    entry->LoadData();
    return entry->m_pStringBeforeSaveFileName;
}

void __fastcall ListBox_Destructor_17(void* pThis);

// @fnv 0x007cb560
// src: XBOX_DEBUG_PDB 0x82ab42a0
// pdb: StartMenu::OptionListBox::~OptionListBox | StartMenu.obj | debug, call graph, medium
void __fastcall StartMenu_OptionListBox_Destructor(void* pThis)
{
    ListBox_Destructor_17(pThis);
}

void __cdecl Deallocate(void*);
extern void* DAT_011daac4;

// Frees the global pointer DAT_011daac4 via Deallocate if it is non-null, then sets it to null.
// @fnv 0x007cb7a0
// src: XBOX_PDB 0x007cb7a0
// pdb: StartMenu::IdleTimer::Delete | StartMenu.obj | debug, upstream name already matches, high
void StartMenu_IdleTimer_Delete()
{
    if (DAT_011daac4 != 0)
    {
        void* p = DAT_011daac4;
        Deallocate(p);
    }
    DAT_011daac4 = 0;
}

extern int StartMenu_Option_vftable; // src: EXE 0x01076ee0 (old: DAT_01076ee0)
struct StartMenu_Option_View3 // src: XBOX_DEBUG_PDB 0x82ab6c38 (old: S007ce620)
{
    void* vt;
    int a;
    int b;
    int c;
    StartMenu_Option_View3* StartMenu_Option_Constructor(int a, int b, int c);
};
// Sets the vtable pointer and stores the three integer arguments into the object's fields, then returns this.
// @fnv 0x007ce620
// src: XBOX_DEBUG_PDB 0x82ab6c38
StartMenu_Option_View3* StartMenu_Option_View3::StartMenu_Option_Constructor(int pa, int pb, int pc)
{
    vt = &StartMenu_Option_vftable;
    a = pa;
    b = pb;
    c = pc;
    return this;
}

struct RecursiveLock;
struct TileShaderProperty;
struct MenuValueDescriptor;

bool __cdecl InterfaceManager_Has360Controller(void);
void __fastcall StartMenu_UpdateHighlightedSaveGameInfo(StartMenu*);

// @fnv 0x007cf8e0
// pdb: StartMenu::DoLeave | StartMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
// pdb locals: barrow
void StartMenu::UpdateMouseover(int aiID, void* apTarget)
{
    bool barrow = (aiID == 100 || aiID == 101);
    if (apTarget && barrow)
    {
        static_cast<Tile*>(apTarget)->Set(0xff5, (*reinterpret_cast<Tile**>(reinterpret_cast<char*>(this) + 0x4))->GetFloat(0xff5), true);
    }
    if (!InterfaceManager_Has360Controller())
    {
        if (reinterpret_cast<ListBox_int_*>(reinterpret_cast<char*>(this) + 0x174)->ContainsKey(static_cast<Tile*>(apTarget)))
        {
            StartMenu_UpdateHighlightedSaveGameInfo(this);
        }
    }
    if (!barrow && *reinterpret_cast<Tile**>(reinterpret_cast<char*>(this) + 0x6c))
    {
        (*reinterpret_cast<Tile**>(reinterpret_cast<char*>(this) + 0x6c))->Set(0xfa3, 0);
    }
}

namespace fnv_007cfd20 {
struct StartMenu_View5 : public StartMenu // src: XBOX_RETAIL_PDB 0x82589890 (old: FUN_007cfd20_shell)
{
    void StartMenu_UpdateCanLoadStatus();
};

// Calls Set with the int at offset 0x1d0 and 1 on the Tile pointers at offsets 0x1c4 and 0x1c0.
// @fnv 0x007cfd20
// src: XBOX_RETAIL_PDB 0x007cfd20
// pdb: StartMenu::UpdateCanLoadStatus | StartMenu.obj | retail, object-file run extension, high
void StartMenu_View5::StartMenu_UpdateCanLoadStatus()
{
    (*(Tile**)((char*)this + 0x1c4))->Set(*(int*)((char*)this + 0x1d0), 1);
    (*(Tile**)((char*)this + 0x1c0))->Set(*(int*)((char*)this + 0x1d0), 1);
}
}  // namespace fnv_007cfd20

struct StartMenu_View6 : public StartMenu // src: XBOX_RETAIL_PDB 0x825898f0 (old: FUN_007cfd60_shell)
{
    bool StartMenu_DoKey(int);
};

bool __fastcall UpdateLoadingScreen(int);

// Returns true if FLAG_IIS_PREFADE is set, s_iUpdateEnabled is nonzero, and UpdateLoadingScreen accepts s_iUpdateEnabled.
// @fnv 0x007cfd60
// src: XBOX_PDB 0x007cfd60
// pdb: StartMenu::DoKey | StartMenu.obj | retail, upstream name already matches, high
// pdb params: aiKey
bool StartMenu_View6::StartMenu_DoKey(int aiKey)
{
    return IsFlagSet(FLAG_IIS_PREFADE) && BSSystemUtility::s_iUpdateEnabled != 0 &&
           UpdateLoadingScreen(BSSystemUtility::s_iUpdateEnabled);
}

namespace fnv_007d0490 {

struct GlobalObject_0040c150
{
    const char* GetMenuTitle(int);
};
extern GlobalObject_0040c150 sConfirmNew; // src: XBOX_RETAIL_PDB 0x8301beb8 (old: g_011d3b50)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
// If the start menu exists, sets tile 0xfc4 to the string from sConfirmNew and calls FUN_007d48a0(0x80, 0).
// @fnv 0x007d0490
// src: COMMUNITY 0x007d0490
// pdb: StartMenu::ChooseNew | StartMenu.obj | retail, upstream name already matches, high
// pdb locals: deviceData
void StartMenu_ChooseNew()
{
    if (StartMenu_pMe)
    {
        StartMenu_pMe->m_pTiles[8]->Set(0xfc4, sConfirmNew.GetMenuTitle(1));
        static_cast<OptionMenuOperations*>(StartMenu_pMe)->StartMenu_PopulateConfirmationListBox(0x80, 0);
    }
}
}  // namespace fnv_007d0490

namespace fnv_007d0680 {


extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
// If StartMenu_pMe is set, resets its tile via Set(0x1004, 0), calls FUN_0075f6f0(8, 0), then FUN_007d3b60.
// @fnv 0x007d0680
// src: COMMUNITY 0x007d0680
// pdb: StartMenu::ChooseLoad | StartMenu.obj | retail, upstream name already matches, high
void StartMenu_ChooseLoad()
{
    if (StartMenu_pMe)
    {
        StartMenu_pMe->m_pTiles[15]->Set(0x1004, 0);
        static_cast<OptionMenuOperations*>(StartMenu_pMe)->StartMenu_SetFlag(8, 0);
        static_cast<OptionMenuOperations*>(StartMenu_pMe)->StartMenu_PrepSaveLoad();
    }
}
}  // namespace fnv_007d0680

struct GlobalObject2_0040c150
{
    int* Int();
};
extern GlobalObject2_0040c150 g_011e0940;
struct PC7d
{
    int PlayerCharacter_GetDifficultyLevel();
    void PlayerCharacter_SetGameDifficulty(int);
};
extern PC7d* g_thePlayer;
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
struct Arg7d
{
    char p[0x14];
    int f14;
    int f18;
};
// @fnv 0x007d11d0
// src: COMMUNITY 0x007d11d0
// pdb: StartMenu::RedeemCodeValidator | StartMenu.obj | debug, object-file run extension, low
// pdb params: text
void SettingsMenu_Difficulty(Arg7d* a)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet((StartMenu::Flag)0x20))
    {
        int* p = g_011e0940.Int();
        *p = a->f14;
        g_thePlayer->PlayerCharacter_SetGameDifficulty(*p);
    }
    else
    {
        a->f14 = g_thePlayer->PlayerCharacter_GetDifficultyLevel();
        a->f18 = 2;
    }
}

namespace fnv_007d1260 {
struct GlobalObject2_0040c150
{
    int* Int();
};
extern GlobalObject2_0040c150 g_011e0940;
struct PC7d
{
    int PlayerCharacter_GetDifficultyLevel();
    void PlayerCharacter_SetGameDifficulty(int);
};
extern PC7d* g_thePlayer;
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
struct Arg7d
{
    char p[0x14];
    int f14;
    int f18;
};
// @fnv 0x007d1260
// src: COMMUNITY 0x007d1260
void SettingsMenu_ToggleKillCamMode(Arg7d* a)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet((StartMenu::Flag)0x20))
    {
        int* p = g_011e0940.Int();
        *p = a->f14;
        g_thePlayer->PlayerCharacter_SetGameDifficulty(*p);
    }
    else
    {
        a->f14 = g_thePlayer->PlayerCharacter_GetDifficultyLevel();
        a->f18 = 2;
    }
}
}  // namespace fnv_007d1260

namespace fnv_007d13a0 {
struct PlayerCharacter_View49 // src: XBOX_DEBUG_PDB 0x8260f698 (old: PC13a0)
{
    bool PlayerCharacter_IsHardcore();
    void PlayerCharacter_SetHardcore_(int);
};
struct P13a0
{
    char pad[0x14];
    int a;
    int b;
};
extern PlayerCharacter_View49* g_thePlayer;
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
// If the start menu has the save-options flag set, forwards p->a to the player; otherwise stores the player's boolean result in p->a and clears p->b.
// @fnv 0x007d13a0
// src: COMMUNITY 0x007d13a0
void SettingsMenu_ToggleHardcore(P13a0* pState)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        g_thePlayer->PlayerCharacter_SetHardcore_(pState->a);
    }
    else
    {
        pState->a = g_thePlayer->PlayerCharacter_IsHardcore() ? 1 : 0;
        pState->b = 0;
    }
}
}  // namespace fnv_007d13a0

struct G7d1
{
    void Setting_SetValueB(bool);
    bool GetBoolValue();
};
struct CellStand
{
    int GetCellStandValue();
};
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern INIPrefSetting bCrossHair; // src: XBOX_RETAIL_PDB 0x83023548 (old: g_011d8a38)
void __cdecl HUDMainMenu_SetVisibilityFlag(int, int);
// @fnv 0x007d1440
void __cdecl UpdateSaveOptionsMenu(Menu* menu)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        ((G7d1*)&bCrossHair)->Setting_SetValueB(menu->iIsModal == 1);
        HUDMainMenu_SetVisibilityFlag(0x40, ((CellStand*)&bCrossHair)->GetCellStandValue());
    }
    else
    {
        menu->iIsModal = ((G7d1*)&bCrossHair)->GetBoolValue() != 0;
        menu->iMenuThickness = 1;
    }
}

struct SettingT_View18 // src: XBOX_DEBUG_PDB 0x8261b3e0 (old: GlobalObject_00709f00_ext)
{
    void Setting_SetValueB(bool);
    unsigned char GetBoolValue();
};

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern SettingT_View18 g_011d89f0;

// If the start menu has FLAG_SAVE_OPTIONS set, updates the global from param_1[5]==1; otherwise sets param_1[5] from the global and marks param_1[6]=1.
// @fnv 0x007d1510
// src: COMMUNITY 0x007d1510
void __cdecl SettingsMenu_SaveOnRest(int* param_1)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        g_011d89f0.Setting_SetValueB(param_1[5] == 1);
    }
    else
    {
        param_1[5] = g_011d89f0.GetBoolValue() != 0;
        param_1[6] = 1;
    }
}

namespace fnv_007d1570 {
struct SettingT_View18 : INIPrefSetting // src: XBOX_DEBUG_PDB 0x8261b3e0 (old: GlobalObject_00709f00_ext)
{
    void Setting_SetValueB(bool);
    bool GetBoolValue();
};

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern INIPrefSetting bSaveOnWait; // src: XBOX_RETAIL_PDB 0x83023568 (old: g_011d8974)

struct UnknownParam_007d1570
{
    int pad[5];
    int field_14;
    int field_18;
};

// If the start menu has the save-options flag, sets bSaveOnWait from param->field_14 == 1; otherwise reads bSaveOnWait into field_14 and sets field_18 to 1.
// @fnv 0x007d1570
// src: COMMUNITY 0x007d1570
void __cdecl SettingsMenu_SaveOnWait(UnknownParam_007d1570* param)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        reinterpret_cast<SettingT_View18*>(&bSaveOnWait)->Setting_SetValueB(param->field_14 == 1);
    }
    else
    {
        param->field_14 = reinterpret_cast<SettingT_View18*>(&bSaveOnWait)->GetBoolValue() ? 1 : 0;
        param->field_18 = 1;
    }
}
}  // namespace fnv_007d1570

namespace fnv_007d15d0 {
struct SettingT_View18 // src: XBOX_DEBUG_PDB 0x8261b3e0 (old: GlobalObject_00709f00_ext)
{
    void Setting_SetValueB(bool);
    unsigned char GetBoolValue();
};

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern SettingT_View18 g_011d89f0;

// @fnv 0x007d15d0
// src: COMMUNITY 0x007d15d0
void __cdecl SettingsMenu_SaveOnTravel(int* param_1)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        g_011d89f0.Setting_SetValueB(param_1[5] == 1);
    }
    else
    {
        param_1[5] = g_011d89f0.GetBoolValue() != 0;
        param_1[6] = 1;
    }
}
}  // namespace fnv_007d15d0

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern INIPrefSetting bDialogueSubtitles; // src: XBOX_RETAIL_PDB 0x83023528 (old: g_011d8934)

struct SettingT_View17 // src: XBOX_DEBUG_PDB 0x8261b3e0 (old: GlobalObject_00709f00_Compat)
{
    void Setting_SetValueB(bool);
    bool GetBoolValue();
};

struct Param_007d1630
{
    int pad[5];
    int field_14;
    int field_18;
};

// @fnv 0x007d1630
// src: COMMUNITY 0x007d1630
void SettingsMenu_ToggleDialogueSubtitles(Param_007d1630* pParams)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        reinterpret_cast<SettingT_View17*>(&bDialogueSubtitles)->Setting_SetValueB(pParams->field_14 == 1);
    }
    else
    {
        pParams->field_14 = reinterpret_cast<SettingT_View17*>(&bDialogueSubtitles)->GetBoolValue() != false;
        pParams->field_18 = 1;
    }
}

struct G1690
{
    bool GetBoolValue();
    void Setting_SetValueB(bool);
};
struct P1690
{
    char pad[0x14];
    int a;
    int b;
};
extern INIPrefSetting bGeneralSubtitles; // src: XBOX_RETAIL_PDB 0x83023538 (old: g_011d8928)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
// If the StartMenu has FLAG_SAVE_OPTIONS set, pushes p->a==1 to bGeneralSubtitles; otherwise reads bGeneralSubtitles's flag into p->a and clears p->b.
// @fnv 0x007d1690
// src: COMMUNITY 0x007d1690
void SettingsMenu_GeneralSubtitles(P1690* pData)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        ((G1690*)&bGeneralSubtitles)->Setting_SetValueB(pData->a == 1);
    }
    else
    {
        pData->a = ((G1690*)&bGeneralSubtitles)->GetBoolValue() ? 1 : 0;
        pData->b = 0;
    }
}

namespace fnv_007d16f0 {
struct SettingT_View18 // src: XBOX_DEBUG_PDB 0x8261b3e0 (old: GlobalObject_00709f00_ext)
{
    void Setting_SetValueB(bool);
    unsigned char GetBoolValue();
};

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern SettingT_View18 g_011d89f0;

// If the start menu has FLAG_SAVE_OPTIONS set, updates g_011d89f0 from param_1[5]==1; otherwise sets param_1[5] from g_011d89f0 and param_1[6] to 1.
// @fnv 0x007d16f0
// src: COMMUNITY 0x007d16f0
void __cdecl SettingsMenu_TrueIronSights(int* param_1)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        g_011d89f0.Setting_SetValueB(param_1[5] == 1);
    }
    else
    {
        param_1[5] = g_011d89f0.GetBoolValue() != 0;
        param_1[6] = 1;
    }
}
}  // namespace fnv_007d16f0

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern int DAT_0126efc4;

struct SettingT_View4 // src: XBOX_RETAIL_PDB 0x822a0400 (old: GlobalObject_004a4a40)
{
    void ProcessAndReturnValue_0045ce80(int);
};
extern SettingT_View4 Renderer_iTexMipMapSkip; // src: XBOX_RETAIL_PDB 0x82fff478 (old: g_011c779c)

struct StartMenu_Wrap : public StartMenu
{
    void StartMenu_SetFlag(StartMenu::Flag flag, bool bSet);
};

// @fnv 0x007d1b40
// src: COMMUNITY 0x007d1b40
void __cdecl SettingsMenu_TextureSize(int* pOptions)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        Renderer_iTexMipMapSkip.ProcessAndReturnValue_0045ce80(pOptions[5]);
        ((StartMenu_Wrap*)StartMenu_pMe)->StartMenu_SetFlag(StartMenu::FLAG_RESTART_REQUIRED, DAT_0126efc4 != pOptions[5]);
    }
    else
    {
        pOptions[5] = DAT_0126efc4;
        pOptions[6] = 0;
    }
}


extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern FloatOptionAccess fFootVolumeDefault; // src: XBOX_RETAIL_PDB 0x83032834 (old: g_011f6e20)

struct UserOptionLayout_007d28b0
{
    char pad00[0x14];
    int iOptionId;      // +0x14
    int iDefaultValue;  // +0x18
    char pad1C[0x4];
    unsigned int uiNumStates;  // +0x20
};

// @fnv 0x007d28b0
// src: COMMUNITY 0x007d28b0
void __cdecl SettingsMenu_FootstepsVolume(UserOptionLayout_007d28b0* pOption)
{
    if (!pOption)
    {
        BSAudio::GetSingleton()->SetFootVolume(fFootVolumeDefault.FUN_00450410());
    }
    else if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        BSAudio::GetSingleton()->SetFootVolume(
            fFootVolumeDefault.ProcessAndReturnValue_004ed780((float)pOption->iOptionId / (pOption->uiNumStates - 1))->FUN_00450410());
    }
    else
    {
        pOption->iOptionId = (int)InventoryStackRecord::RoundToNearestStep(
            BSAudio::GetSingleton()->GetFootVolume() * (pOption->uiNumStates - 1), 1.0f);
        pOption->iDefaultValue = (int)InventoryStackRecord::RoundToNearestStep((pOption->uiNumStates - 1) * 0.5, 1.0f);
    }
}

namespace fnv_007d29d0 {


extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern FloatOptionAccess fMusicVolumeDefault; // src: XBOX_RETAIL_PDB 0x83032864 (old: g_011f6e44)
extern const double DAT_010290b8;

struct UserOptionLayout_007d29d0
{
    char pad00[0x14];
    int i14;
    int i18;
    int i1C;
    unsigned int ui20;
};

// @fnv 0x007d29d0
// src: COMMUNITY 0x007d29d0
void SettingsMenu_MusicVolume(UserOptionLayout_007d29d0* pOption)
{
    if (!pOption)
    {
        BSAudio::GetSingleton()->SetMusicVolume(fMusicVolumeDefault.FUN_00450410());
    }
    else if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        BSAudio::GetSingleton()->SetMusicVolume(
            fMusicVolumeDefault.ProcessAndReturnValue_004ed780((float)pOption->i14 / (float)(pOption->ui20 - 1))->FUN_00450410());
    }
    else
    {
        pOption->i14 = (int)InventoryStackRecord::RoundToNearestStep(
            BSAudio::GetSingleton()->GetEffectVolume() * (float)(pOption->ui20 - 1), 1.0f);
        pOption->i18 = (int)InventoryStackRecord::RoundToNearestStep((float)(pOption->ui20 - 1) * DAT_010290b8, 1.0f);
    }
}
}  // namespace fnv_007d29d0

struct G7d2
{
    void Setting_SetValueB(bool);
    bool GetBoolValue();
};
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern INIPrefSetting bInvertYValues; // src: XBOX_RETAIL_PDB 0x8302b53c (old: g_011e0a5c)
// @fnv 0x007d2e50
void __cdecl UpdateMenuSaveOptions(Menu* menu)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        ((G7d2*)&bInvertYValues)->Setting_SetValueB(menu->iIsModal == 1);
    }
    else
    {
        menu->iIsModal = ((G7d2*)&bInvertYValues)->GetBoolValue() != 0;
        menu->iMenuThickness = 0;
    }
}

class GameSettingCollection;
namespace fnv_007d2eb0 {

using ::SettingT;

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern SettingT<GameSettingCollection> fMouseSensitivity; // src: XBOX_RETAIL_PDB 0x8302b520 (old: g_011e0a6c)

// @fnv 0x007d2eb0
void SyncSliderWithSetting(int pSlider)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        float ratio = (float)*(int*)(pSlider + 0x14) / (float)(*(unsigned int*)(pSlider + 0x20) - 1);
        fMouseSensitivity.Float()[0] = ratio * 0.0095f + 0.0005f;
    }
    else
    {
        float ratio = (fMouseSensitivity.Float()[0] - 0.0005f) / 0.0095f;
        *(int*)(pSlider + 0x14) =
            (int)InventoryStackRecord::RoundToNearestStep((float)(*(unsigned int*)(pSlider + 0x20) - 1) * ratio, 1.0f);
        ratio = (0.002f - 0.0005f) / 0.0095f;
        *(int*)(pSlider + 0x18) =
            (int)InventoryStackRecord::RoundToNearestStep((float)(*(unsigned int*)(pSlider + 0x20) - 1) * ratio, 1.0f);
    }
}
}  // namespace fnv_007d2eb0

extern char* Controls_pInstance; // src: XBOX_RETAIL_PDB 0x8308d890 (confidence: medium) (old: DAT_011f35cc)

// @fnv 0x007d30b0
// src: COMMUNITY 0x007d30b0
void __cdecl Controls_EnableRumble(char acValue)
{
    if (Controls_pInstance)
    {
        Controls_pInstance[0x1b88] = acValue;
    }
}

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
BGSSaveLoadUI_startmenu* __cdecl XGamerProfile_Instance();
void __cdecl Controls_EnableRumble(bool);

namespace N {
class INIPrefSetting // src: XBOX_DEBUG_PDB 0x829b5cf8 (old: GlobalObject_00709f00)
{
  public:
    INIPrefSetting* Setting_SetValueB(bool);
    bool GetBoolValue();
};
}

extern N::INIPrefSetting bGamePadRumble; // src: XBOX_RETAIL_PDB 0x8302b5f4 (old: g_011e0850)

struct Struct_007d30e0
{
    char pad[0x14];
    int field_14;
    int field_18;
};

// @fnv 0x007d30e0
// src: COMMUNITY 0x007d30e0
// pdb: StartMenu::SetRumble | StartMenu.obj | retail, upstream name already matches, high
// pdb params: apUOpt
void __cdecl StartMenu_SetRumble(Struct_007d30e0* apUOpt)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        Controls_EnableRumble(bGamePadRumble.Setting_SetValueB(apUOpt->field_14 == 1)->GetBoolValue());
    }
    else
    {
        apUOpt->field_14 = bGamePadRumble.GetBoolValue() != 0;
        apUOpt->field_18 = XGamerProfile_Instance()->XGamerProfile_GetRumbleDefault() != 0;
    }
}

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// @fnv 0x007d4040
// src: COMMUNITY 0x007d4040
// pdb: StartMenu::SaveLoadFilterFn | StartMenu.obj | debug, upstream name already matches, high
// pdb params: apSaveGame
bool __cdecl StartMenu_SaveLoadFilterFn(int apSaveGame)
{
    return !StartMenu_pMe ||
           (!StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_MODE) && !apSaveGame &&
            (unsigned int)reinterpret_cast<VATSMenu*>(&StartMenu_pMe->m_kOptionHelper)->GetSelectedTargetIndex() > 1);
}

struct C7d
{
    float Tile_GetRealY();
};
struct B7d
{
    virtual void v0();
    virtual C7d* v1();
};
struct A7d
{
    float GetTotalFloat();
};
double __cdecl InterfaceManager_GetScreenSafeX();
// StartMenu.h lacks the list-placement operations at 0x007d48a0/0x007d49a0.
struct OptionPlacement : StartMenu
{
    void StartMenu_PopulateConfirmationListBox(void*, int, int, int, bool);
    void StartMenu_PopulateConfirmationListBox(void*, unsigned char);
};
// @fnv 0x007d48a0
// src: COMMUNITY 0x007d48a0
// pdb: StartMenu::PopulateConfirmationListBox | StartMenu.obj | retail, call graph, high
// pdb params: aiModes, aucFlags
// pdb locals: iwidth, iy, ix
void OptionPlacement::StartMenu_PopulateConfirmationListBox(void* aiModes, unsigned char aucFlags)
{
    int y;
    int x;
    int z;
    z = ((aucFlags & 1) ? 0x58 : 0) + 0x50;
    x = (int)((double)(unsigned int)((int)reinterpret_cast<A7d*>(m_pTiles[0])->GetTotalFloat() - z) - InterfaceManager_GetScreenSafeX());
    y = (int)reinterpret_cast<B7d&>(m_kFirstOptionListBox).v1()->Tile_GetRealY() - 0x3c;
    StartMenu_PopulateConfirmationListBox(aiModes, x, y, z, (aucFlags & 2) != 0);
}

struct StartMenu_View2 // src: XBOX_DEBUG_PDB 0x82abe970 (old: S007d4950)
{
    void StartMenu_PopulateConfirmationListBox(int, int, int, int, bool);
    void StartMenu_PopulateConfirmationListBox(int aiModes, int aiRealX, int aiRealY, unsigned char aucFlags);
};
// Computes a value from the low bit of f and forwards a, b, c, that value and the second bit of f to PopulateListBoxTiles.
// @fnv 0x007d4950
// src: XBOX_DEBUG_PDB 0x007d4950
// pdb: StartMenu::PopulateConfirmationListBox | StartMenu.obj | debug, call graph, high
// pdb params: aiModes, aiRealX, aiRealY, aucFlags
// pdb locals: iwidth
void StartMenu_View2::StartMenu_PopulateConfirmationListBox(int aiModes, int aiRealX, int aiRealY, unsigned char aucFlags)
{
    int v = (aucFlags & 1) ? 0x53 + 0x55 - 0x53 + 0x53 : 0x55;
    StartMenu_PopulateConfirmationListBox(aiModes, aiRealX, aiRealY, v, (aucFlags & 2) != 0);
}

namespace fnv_007d4b40 {

struct N7d
{
    int* Data();
    N7d* Next();
};
struct SM7d
{
    void BGSSaveLoadManager_SetupSavesList();
    N7d* Head();
};
extern SM7d* pSaveLoadManager; // src: XBOX_RETAIL_PDB 0x8307746c (old: DAT_011de134)
struct L7d
{
    void ListBox_BGSSaveLoadFileEntry_AddItem(int, int, int, int);
};
// The save-list operation at 0x007d4b40 is absent from StartMenu.h.
struct SaveListPopulation : StartMenu
{
    void StartMenu_PopulateSaveLoadListBox();
};
// @fnv 0x007d4b40
// src: XBOX_DEBUG_PDB 0x007d4b40 (was COMMUNITY)
// pdb: StartMenu::PopulateSaveLoadListBox | StartMenu.obj | debug, call graph, high
// pdb locals: pnode
void SaveListPopulation::StartMenu_PopulateSaveLoadListBox()
{
    if (BSSystemUtility::s_iUpdateEnabled)
        BSSystemUtility::GetRandomGenerator();
    pSaveLoadManager->BGSSaveLoadManager_SetupSavesList();
    for (N7d* n = pSaveLoadManager->Head(); n && *n->Data(); n = n->Next())
        reinterpret_cast<L7d*>(&m_kOptionHelper)->ListBox_BGSSaveLoadFileEntry_AddItem(*n->Data(), 0, 0, 0);
}
}  // namespace fnv_007d4b40

// @fnv 0x007d5160
// src: XBOX_PDB 0x007d5160
// pdb: BGSSaveLoadFileEntry::GetPlayerLevel | StartMenu.obj | debug, upstream name already matches, high
unsigned int __fastcall BGSSaveLoadFileEntry_GetPlayerLevel(BGSSaveLoadFileEntry* entry)
{
    entry->LoadData();
    return entry->StringIntegerRecord;
}

// @fnv 0x007d5180
// src: XBOX_PDB 0x007d5180
// pdb: BGSSaveLoadFileEntry::GetPlayTime | StartMenu.obj | debug, upstream name already matches, high
char* __fastcall BGSSaveLoadFileEntry_GetPlayTime(BGSSaveLoadFileEntry* entry)
{
    entry->LoadData();
    return entry->m_pStringAfterLocation;
}

namespace fnv_007d61e0 {
struct StartMenu_View9 : public StartMenu // src: XBOX_RETAIL_PDB 0x8258b4f0 (old: FUN_007d61e0_shell)
{
    void FadeTile(int, bool, int, float);
};

int __cdecl GetTileValueID(char const*, int);
extern double gModifierZero;
extern double DAT_0101e568;

// @fnv 0x007d61e0
// pdb: StartMenu::Fade | StartMenu.obj | retail, call graph, high
// pdb params: aeIndex, abFadeIn, aiTrait, afFadeTime
void StartMenu_View9::FadeTile(int aeIndex, bool abFadeIn, int aiTrait, float afFadeTime)
{
    if (aiTrait == -0x80000000)
    {
        aiTrait = GetTileValueID("_alpha", -1);
    }
    if (afFadeTime < gModifierZero)
    {
        afFadeTime = 0.25f;
    }
    if (((Tile**)((char*)this + 0x28))[aeIndex])
    {
        if (abFadeIn && ((Tile**)((char*)this + 0x28))[aeIndex]->GetFloat(aiTrait) < DAT_0101e568)
        {
            ((Tile**)((char*)this + 0x28))[aeIndex]->SetTraitFade(aiTrait, 0.0f, 255.0f, afFadeTime,
                                                                  (Tile::TILE_FADE_CONTROL_TYPE)0);
        }
        else if (!abFadeIn && ((Tile**)((char*)this + 0x28))[aeIndex]->GetFloat(aiTrait) > gModifierZero)
        {
            ((Tile**)((char*)this + 0x28))[aeIndex]->SetTraitFade(aiTrait, 255.0f, 0.0f, afFadeTime,
                                                                  (Tile::TILE_FADE_CONTROL_TYPE)0);
        }
    }
}
}  // namespace fnv_007d61e0

// Returns no tile for buttons 0xF and 0x10; otherwise uses the base list button lookup.
// @fnv 0x007d6510
// pdb: StartMenu::OptionListBox::GetHighlightTarget | StartMenu.obj | debug, vtable slot, medium
// pdb params: aiButton
Tile* OptionListBox::GetTileForButton(int aiButton)
{
    return (aiButton != 0xF && aiButton != 0x10) ? ListBoxBase::GetTileForButton(aiButton) : 0;
}

struct StartMenu_View11 : public StartMenu // src: XBOX_RETAIL_PDB 0x82591000 (old: FUN_007d6730_shell)
{
    void StartMenu__BackOutToMainListbox();
};

typedef ListBox<BGSSaveLoadFileEntry*> LB7d6;
struct SM7d6
{
    void StartMenu_ReturnToSaveLoad();
    void StartMenu_SetFlag(int, int);
};
void StartMenu_ChooseBack();
// @fnv 0x007d6730
// src: XBOX_RETAIL_PDB 0x82591000
// pdb: StartMenu::ReturnToSaveLoad | StartMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to StartMenu::_BackOutToMainListbox
void StartMenu_View11::StartMenu__BackOutToMainListbox()
{
    if (((LB7d6*)((char*)this + 0x84))->IsEnabled() && !IsFlagSet((StartMenu::Flag)0x20000))
    {
        while (!((LB7d6*)((char*)this + 0x84))->ListBox_StartMenu_Option_IsEnabled())
        {
            StartMenu_ChooseBack();
            if (IsFlagSet((StartMenu::Flag)0x40000))
            {
                ((SM7d6*)this)->StartMenu_ReturnToSaveLoad();
                ((SM7d6*)this)->StartMenu_SetFlag(0x40000, 0);
            }
        }
    }
}

// @fnv 0x007d6950
// src: XBOX_PDB 0x007d6950
// pdb: BGSSaveLoadFileEntry::GetSaveGameNumber | StartMenu.obj | debug, upstream name already matches, high
int __fastcall BGSSaveLoadFileEntry_GetSaveGameNumber(BGSSaveLoadFileEntry* pThis)
{
    pThis->LoadData();
    return pThis->PathMetadataRecord;
}

// @fnv 0x007d6970
// src: XBOX_PDB 0x007d6970
// pdb: BGSSaveLoadFileEntry::GetLocation | StartMenu.obj | debug, upstream name already matches, high
int __fastcall BGSSaveLoadFileEntry_GetLocation(BGSSaveLoadFileEntry* pThis)
{
    pThis->LoadData();
    return reinterpret_cast<int>(pThis->pLocation);
}

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// For action 0, if StartMenu_pMe is set and its field at offset 0x1bc is nonzero, calls IsFlagSet with StartMenu::FLAG_INGAME.
// @fnv 0x007d6990
// src: COMMUNITY 0x007d6990
// pdb: StartMenu::OnNetworkEvent | StartMenu.obj | debug, upstream name already matches, high
// pdb params: apEvent, apParam
void __cdecl StartMenu_OnNetworkEvent(int param_1)
{
    switch (param_1)
    {
    case 0:
        if (StartMenu_pMe && *(int*)((char*)StartMenu_pMe + 0x1bc))
        {
            StartMenu_pMe->IsFlagSet(StartMenu::FLAG_INGAME);
        }
        break;
    }
}

using namespace fnv_anon_startmenu;
namespace fnv_anon_startmenu {
struct Dummy7d6e90
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5(int, int);
};
}

// @fnv 0x007d6e90
// pdb: ListBox<int>::GetFirstItem | MessageMenu.obj | debug, call graph, medium
int __fastcall CallVirtualZero(Dummy7d6e90* pObject)
{
    return pObject->v5(0, 0);
}

namespace fnv_007d88a0 {
int __cdecl GetTileValueID(const char*, int);

// @fnv 0x007d88a0
// src: XBOX_PDB 0x007d88a0
// pdb: ListBox<BGSSaveLoadFileEntry *>::IsEnabled | StartMenu.obj | debug, call graph, medium
bool __fastcall ListBox_BGSSaveLoadFileEntry_IsEnabled(void* pThis)
{
    static int s_trait = GetTileValueID("_enabled", -1);
    return *((Tile**)pThis + 3) && (*((Tile**)pThis + 3))->ContainsTrait(s_trait);
}
}  // namespace fnv_007d88a0

// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
class TaskQueueInterface
{
  public:
    static void __cdecl CopyStringToBuffer(char*, unsigned int, char const*);
};

extern char DAT_011dd0f0;
extern char DAT_011dd1f8;
extern float DAT_011dd300;
extern float DAT_011dd304;
extern float DAT_011dd308;
extern float DAT_011dd30c;
extern char FalloutAudioMedia_cMediaAFlags; // src: XBOX_RETAIL_PDB 0x83076558 (old: DAT_011dd310)
extern char FalloutAudioMedia_cMediaBFlags; // src: XBOX_RETAIL_PDB 0x83076559 (old: DAT_011dd311)
extern unsigned long FalloutAudioMedia_eMediaAType; // src: XBOX_RETAIL_PDB 0x8307655c (old: DAT_011dd314)
extern int DAT_011dd318;
extern int DAT_011dd31c;
extern int DAT_011dd320;
extern int DAT_011dd324;
extern unsigned long DAT_011dd328;
extern unsigned long DAT_011dd32c;
extern int DAT_011dd330;
extern unsigned long FalloutAudioMedia_uiMediaAID; // src: XBOX_RETAIL_PDB 0x8307657c (old: DAT_011dd334)
extern float DAT_011dd338;
extern float DAT_011dd33c;
extern float DAT_011dd340;
extern float DAT_011dd344;
extern unsigned long FalloutAudioMedia_eMediaBType; // src: XBOX_RETAIL_PDB 0x83076590 (old: DAT_011dd348)
extern int DAT_011dd34c;
extern int DAT_011dd350;
extern int DAT_011dd354;
extern int DAT_011dd358;
extern unsigned long DAT_011dd35c;
extern unsigned long DAT_011dd360;
extern int DAT_011dd364;
extern unsigned long FalloutAudioMedia_uiMediaBID; // src: XBOX_RETAIL_PDB 0x830765b0 (old: DAT_011dd368)
extern int FalloutAudioMedia_eMediaNextTrack; // src: XBOX_RETAIL_PDB 0x830765b4 (old: DAT_011dd36c)

// @fnv 0x0082fa30
// src: XBOX_RETAIL_PDB 0x0082fa30
// pdb: FalloutAudioMedia::MediaClear | FalloutAudioMedia.obj | retail, string-set bridge, high
void __cdecl FalloutAudioMedia_MediaClear()
{
    DAT_011dd300 = 0.0f;
    DAT_011dd304 = 0.0f;
    DAT_011dd308 = 0.0f;
    DAT_011dd30c = 0.0f;
    FalloutAudioMedia_cMediaAFlags = 0;
    TaskQueueInterface::CopyStringToBuffer(&DAT_011dd0f0, 0x104, "NONE");
    FalloutAudioMedia_eMediaAType = 0;
    DAT_011dd318 = 0;
    DAT_011dd31c = 0;
    DAT_011dd320 = 0;
    DAT_011dd324 = 0;
    DAT_011dd328 = 0;
    DAT_011dd32c = 0;
    DAT_011dd330 = 0;
    FalloutAudioMedia_uiMediaAID = 0;
    DAT_011dd338 = 0.0f;
    DAT_011dd33c = 0.0f;
    DAT_011dd340 = 0.0f;
    DAT_011dd344 = 0.0f;
    FalloutAudioMedia_cMediaBFlags = 0;
    TaskQueueInterface::CopyStringToBuffer(&DAT_011dd1f8, 0x104, "NONE");
    FalloutAudioMedia_eMediaBType = 0;
    DAT_011dd34c = 0;
    DAT_011dd350 = 0;
    DAT_011dd354 = 0;
    DAT_011dd358 = 0;
    DAT_011dd35c = 0;
    DAT_011dd360 = 0;
    DAT_011dd364 = 0;
    FalloutAudioMedia_uiMediaBID = 0;
    FalloutAudioMedia_eMediaNextTrack = 0;
}

void __cdecl Deallocate(void*);
namespace p07 {
struct DtorStandIn
{
    void FUN_0083dec0();
};
struct DelStandIn
{
    void* Destroy(unsigned int flags);
};
// Runs the destructor, frees this when flags has bit 0 set, and returns this.
// @fnv 0x007cb510
// src: XBOX_RETAIL_PDB 0x82592ce8
// pdb: StartMenu::`scalar deleting destructor' | StartMenu.obj | retail, vtable slot, high
void* DelStandIn::Destroy(unsigned int flags)
{
    ((DtorStandIn*)this)->FUN_0083dec0();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}

struct ListX
{
    ~ListX();
};
namespace p07 {
void __cdecl InterfaceManager_UnregisterListBox(void*);
struct ListBox_View91 // src: XBOX_DEBUG_PDB 0x82ac1cf0 (old: FUN_007d6f80)
{
    ListX list;
    virtual ~ListBox_View91();
    void ListBox_int_RemoveAll();
};
// @fnv 0x007d6f80
// src: XBOX_DEBUG_PDB 0x82ac1cf0
// pdb: ListBox<StartMenu::Option *>::~ListBox<StartMenu::Option *> | StartMenu.obj | debug, call graph (shared callers), high
ListBox_View91::~ListBox_View91()
{
    ListBox_int_RemoveAll();
    InterfaceManager_UnregisterListBox(this);
}
}

namespace fnv_007d1750 {
struct SM7d6
{
    void StartMenu_SetFlag(int, int);
};

struct StartMenuSm
{
    bool IsFlagSet(int);
};
extern Setting fHudOpacity; // src: XBOX_RETAIL_PDB 0x8302493c (old: g_011d9774)
extern StartMenuSm* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

struct MenuCtl
{
    char pad[0x14];
    int a;
    int b;
    int c;
    unsigned int count;
};

// @fnv 0x007d1750
// src: COMMUNITY 0x007d1750
void SettingsMenu_HUDOpacity(MenuCtl* pMenuCtl)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(0x20))
    {
        ((FloatOptionAccess*)&fHudOpacity)->ProcessAndReturnValue_004ed780((float)pMenuCtl->a / (float)(pMenuCtl->count - 1));
        ((SM7d6*)StartMenu_pMe)->StartMenu_SetFlag(0x40, 1);
    }
    else
    {
        pMenuCtl->a = (int)InventoryStackRecord::RoundToNearestStep(*fHudOpacity.Float() * (float)(pMenuCtl->count - 1), 1.0f);
        pMenuCtl->b = (int)InventoryStackRecord::RoundToNearestStep(1.0f * (float)(pMenuCtl->count - 1), 1.0f);
    }
}
}  // namespace fnv_007d1750

// pdb: class SystemColorManager, size 0x10 (here 0x1), 2 members
struct SystemColorManager
{
    static SystemColorManager* __stdcall GetSingleton(int);
    void DispatchToTarget(int);
    int SystemColorManager_GetColor();
};
struct TileOps
{
    void Cmd_SetSystemColor_Execute();
};
struct IMH
{
    TileOps* CombatController_GetCombatState();
};
IMH* __stdcall InterfaceManager_GetSingleton(int, float);

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern int DAT_011dac50[];
struct ColorSlot
{
    int pad[5];
    unsigned int index;
    unsigned int defaultIndex;
    int pad2;
    unsigned int count;
};
// @fnv 0x007d1840
void UpdateColorSlotIndex(ColorSlot* slot)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        SystemColorManager::GetSingleton(1)->DispatchToTarget(DAT_011dac50[slot->index]);
        InterfaceManager_GetSingleton(1, 0.0f)->CombatController_GetCombatState()->Cmd_SetSystemColor_Execute();
    }
    else
    {
        slot->defaultIndex = 2;
        slot->index = 0;
        while (DAT_011dac50[slot->index] != SystemColorManager::GetSingleton(1)->SystemColorManager_GetColor())
        {
            slot->index = slot->index + 1;
            if (slot->index >= slot->count)
            {
                slot->index = slot->defaultIndex;
                break;
            }
        }
    }
}

namespace fnv_007d1900 {
struct SystemColorManager
{
    static SystemColorManager* __stdcall GetSingleton(int);
    void DispatchToTarget(int);
    int SystemColorManager_GetColor();
};
struct TileOps
{
    void Cmd_SetSystemColor_Execute();
};
struct IMH
{
    TileOps* CombatController_GetCombatState();
};
IMH* __stdcall InterfaceManager_GetSingleton(int, float);

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern int DAT_011dac50[];
struct ColorSlot
{
    int pad[5];
    unsigned int index;
    unsigned int defaultIndex;
    int pad2;
    unsigned int count;
};
// @fnv 0x007d1900
void ApplyOrSyncColorSlot(ColorSlot* slot)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        SystemColorManager::GetSingleton(4)->DispatchToTarget(DAT_011dac50[slot->index]);
        InterfaceManager_GetSingleton(4, 0.0f)->CombatController_GetCombatState()->Cmd_SetSystemColor_Execute();
    }
    else
    {
        slot->defaultIndex = 2;
        slot->index = 0;
        while (DAT_011dac50[slot->index] != SystemColorManager::GetSingleton(4)->SystemColorManager_GetColor())
        {
            slot->index = slot->index + 1;
            if (slot->index >= slot->count)
            {
                slot->index = slot->defaultIndex;
                break;
            }
        }
    }
}
}  // namespace fnv_007d1900

namespace fnv_007d2fc0 {
struct IM
{
    void InterfaceManager_SetXBOXController(bool);
};
IM* __cdecl InterfaceManager_GetSingleton();

struct Hot
{
    void UpdateState_005407b0(bool);
};

void __cdecl Controls_EnableRumble(bool);
extern OSGlobals* g_osGlobals;
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
struct SaveOpt
{
    int pad[5];
    int state;
    int mode;
};
// @fnv 0x007d2fc0
void UpdateSaveOption(SaveOpt* pSaveOpt)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        bool bOn = pSaveOpt->state == 1;
        InterfaceManager_GetSingleton()->InterfaceManager_SetXBOXController(!bOn);
        if (*reinterpret_cast<Tile**>(reinterpret_cast<char*>(StartMenu_pMe) + 0x1cc))
            (*reinterpret_cast<Tile**>(reinterpret_cast<char*>(StartMenu_pMe) + 0x1cc))
                ->Set(*reinterpret_cast<int*>(reinterpret_cast<char*>(StartMenu_pMe) + 0x1d0), bOn);
    }
    else
    {
        InterfaceManager_GetSingleton();
        pSaveOpt->state = !reinterpret_cast<bool(__cdecl*)()>(GetIsControllerDisabled)();
        InterfaceManager_GetSingleton();
        reinterpret_cast<Hot*>(g_osGlobals->Main_GetControls())->UpdateState_005407b0(reinterpret_cast<bool(__cdecl*)()>(GetIsControllerDisabled)());
        g_osGlobals->Main_GetControls();
        InterfaceManager_GetSingleton();
        Controls_EnableRumble(!reinterpret_cast<bool(__cdecl*)()>(GetIsControllerDisabled)());
        pSaveOpt->mode = 1;
    }
}
}  // namespace fnv_007d2fc0

class RecursiveLock;
class TileShaderProperty;
namespace fnv_007d51a0 {
struct MenuValueDescriptor;
struct blob4
{
    char b[4];
};
using ::NiMemObject;
typedef char _sizecheck_NiMemObject[sizeof(NiMemObject) == 1 ? 1 : -1];
struct StartMenu_View8 : public StartMenu // src: XBOX_RETAIL_PDB 0x8258e0a8 (old: FUN_007d51a0_shell)
{
    bool StartMenu_SetSaveGameScreenshot(BGSSaveLoadFileEntry*);
};

struct NodeObj
{
    int BGSCameraShot_GetTargetNode();
    void TileShaderProperty_SetAlphaTexture(unsigned int);
};

struct ListOps
{
    BGSSaveLoadFileEntry* GetSelectedData();
};
struct FltOps
{
    operator unsigned int() const;
};
// @fnv 0x007d51a0
// src: XBOX_PDB 0x007d51a0
// pdb: StartMenu::SetSaveGameScreenshot | StartMenu.obj | retail, upstream name already matches, high
// pdb params: apSaveGame
// pdb locals: pscreenshot, ptileimage
bool StartMenu_View8::StartMenu_SetSaveGameScreenshot(BGSSaveLoadFileEntry* apSaveGame)
{
    if (!apSaveGame)
        apSaveGame = reinterpret_cast<ListOps*>(reinterpret_cast<char*>(this) + 0x174)->GetSelectedData();
    TileImage* pTileImage;
    NiTexture* pTexture = apSaveGame ? reinterpret_cast<BGSSaveLoadFileEntry*>(apSaveGame)->GetScreenshot() : 0;
    if (pTexture)
    {
        pTileImage = *reinterpret_cast<TileImage**>(reinterpret_cast<char*>(this) + 0x54);
        pTileImage->SetSourceTexture(pTexture);
        pTileImage->Set(0xfb0, pTexture->GetHeight());
        pTileImage->Set(0xfb1, pTexture->GetWidth());
        if (!reinterpret_cast<NodeObj*>(pTileImage->TileImage_GetShaderProp())->BGSCameraShot_GetTargetNode())
            reinterpret_cast<NodeObj*>(pTileImage->TileImage_GetShaderProp())->TileShaderProperty_SetAlphaTexture(*reinterpret_cast<FltOps*>(reinterpret_cast<char*>(this) + 0x1b8));
        return true;
    }
    return false;
}
}  // namespace fnv_007d51a0

// @fnv 0x004504f0
void SetFloatAt(int index, float value)
{
    DAT_011ad7b8[index] = value;
}

void MessageMenu_ClearMessageQueueHead();
// @fnv 0x00704000
// src: COMMUNITY 0x00704000
// pdb: Interface::CloseMessageMenu | Interface.obj | debug, upstream name already matches, high
void Interface_CloseMessageMenu()
{
    MessageMenu_ClearMessageQueueHead();
}

void __fastcall StartMenu_OptionListBox_Destructor(void* p);
void __cdecl _Deallocate(void* p);

struct StartMenu_OptionListBox_View // src: XBOX_DEBUG_PDB 0x82ab4258 (old: FUN_007cb580_Class)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls FUN_007cb560 on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x007cb580
// src: XBOX_DEBUG_PDB 0x82ab4258
// pdb: StartMenu::OptionListBox::`scalar deleting destructor' | StartMenu.obj | debug, vtable slot, medium
void* StartMenu_OptionListBox_View::ScalarDeletingDestructor(unsigned int flags)
{
    StartMenu_OptionListBox_Destructor(this);
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_007cb5b0 {
bool __cdecl StartMenu_MainMenuIsActive(void);
void __cdecl FalloutAudio_SetMainMenuMusic(bool abEnable);
void __cdecl HUDMainMenu_ResetHUDOpacity(float afHUDOpacity);
// pdb: class FalloutAudioMedia, size 0x1, 0 members
struct FalloutAudioMedia
{
    static void __cdecl FadeOutMedia(int aiFadeTime, int aeType);
};
struct OptionManager
{
    static OptionManager* __cdecl Instance();
    static void __cdecl StartMenu_IdleTimer_Delete();
};
struct M788
{
    void FUN_004ed900();
};
extern M788 StartMenu_xHiddenTiles; // src: XBOX_RETAIL_PDB 0x83073538 (old: g_011dabd8)

// BGSSaveLoadManager.h does not yet declare the cleanup at 0x00851540.
struct StartMenuSaveLoadCleanup : BGSSaveLoadManager
{
    void BGSSaveLoadManager_FreeSavesList();
};
extern BGSSaveLoadManager* pSaveLoadManager; // src: XBOX_RETAIL_PDB 0x8307746c (old: DAT_011de134)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern FloatOptionAccess fHudOpacity; // src: XBOX_RETAIL_PDB 0x8302493c (old: g_011d9774)

}  // namespace fnv_007cb5b0

// @fnv 0x007cb5b0
// pdb: StartMenu::~StartMenu | StartMenu.obj | retail, upstream name already matches, high
StartMenu::~StartMenu()
{
    using namespace fnv_007cb5b0;
    if (IsFlagSet(StartMenu::FLAG_RESET_HUD_OPACITY))
        fnv_007cb5b0::HUDMainMenu_ResetHUDOpacity(fnv_007cb5b0::fHudOpacity.FUN_00450410());
    BSAudio::GetSingleton()->BSAudio_UnPauseWorldVoices();
    if (fnv_007cb5b0::StartMenu_MainMenuIsActive())
    {
        fnv_007cb5b0::FalloutAudio_SetMainMenuMusic(false);
        fnv_007cb5b0::FalloutAudioMedia::FadeOutMedia(2000, 0);
    }
    static_cast<fnv_007cb5b0::StartMenuSaveLoadCleanup*>(fnv_007cb5b0::pSaveLoadManager)->BGSSaveLoadManager_FreeSavesList();
    fnv_007cb5b0::StartMenu_pMe = 0;
    fnv_007cb5b0::StartMenu_xHiddenTiles.FUN_004ed900();
    fnv_007cb5b0::OptionManager::Instance()->StartMenu_IdleTimer_Delete();
}


struct StartMenu_Option
{
    void InitPointer();
    void* StartMenu_Option_ScalarDeletingDestructor(unsigned int flags);
};

void _Deallocate(void* p);

// @fnv 0x007ce660
// src: XBOX_RETAIL_PDB 0x82589800
// pdb: StartMenu::Option::`scalar deleting destructor' | StartMenu.obj | retail, vtable slot, high
void* StartMenu_Option::StartMenu_Option_ScalarDeletingDestructor(unsigned int flags)
{
    InitPointer();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// Exe 0x007ce6b0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct StartmenuOffset08View
{
    unsigned int GetFlags();
};
struct Arr
{
    unsigned int* GetAt(int);
};
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Clear(bool);
};
struct GlobalObject_007da090
{
    void FUN_007d8e20(bool);
};
struct StartMenuEntryStandIn
{
    virtual ~StartMenuEntryStandIn();
};
extern StartmenuOffset08View StartMenu_pOptionsA; // src: XBOX_RETAIL_PDB 0x830255dc (old: g_011dab88)
extern StartmenuOffset08View StartMenu_pUserOptionsA; // src: XBOX_RETAIL_PDB 0x830255ec (old: g_011dab50)
extern GlobalObject_007da090 g_011daae0;

// Deletes every entry in the two start-menu arrays, clears both arrays, then calls FUN_007d8e20(true) on g_011daae0.
// @fnv 0x007ce6b0
// src: XBOX_DEBUG_PDB 0x007ce6b0
// pdb: StartMenu::DestroyMenuElements | StartMenu.obj | debug, call graph, high
// pdb locals: i
void StartMenu_DestroyMenuElements()
{
    for (unsigned int i = 0; i < StartMenu_pOptionsA.GetFlags(); i++)
    {
        delete (StartMenuEntryStandIn*)*((Arr*)&StartMenu_pOptionsA)->GetAt(i);
    }
    ((BSSimpleArray_View*)&StartMenu_pOptionsA)->Clear(true);
    for (unsigned int j = 0; j < StartMenu_pUserOptionsA.GetFlags(); j++)
    {
        delete (StartMenuEntryStandIn*)*((Arr*)&StartMenu_pUserOptionsA)->GetAt(j);
    }
    ((BSSimpleArray_View*)&StartMenu_pUserOptionsA)->Clear(true);
    g_011daae0.FUN_007d8e20(true);
}

// If apTarget is non-null and aiID is 0x64 or 0x65, calls apTarget->Set(0xFF5, -1).
// @fnv 0x007cf670
// pdb: StartMenu::DoDownClick | StartMenu.obj | debug, vtable slot, medium
// pdb params: aiID, apTarget
void StartMenu::HandleSelection(int aiID, Tile* apTarget)
{
    if (apTarget && (aiID == 0x64 || aiID == 0x65))
        static_cast<Tile*>(apTarget)->Set(0xFF5, -1);
}

// @fnv 0x007d03a0
// src: XBOX_PDB 0x007d03a0
// pdb: StartMenu::ChooseBackOnDeviceSelectionCallback | StartMenu.obj | retail, object-file run extension, low
bool Controls_Remappable(int type)
{
    return type == 0 || type == 1 || type == 2 || type == 3 || type == 4 || type == 5 || type == 6 || type == 7 ||
           type == 8 || type == 9 || type == 10 || type == 11 || type == 12 || type == 13 || type == 14 || type == 15 ||
           type == 25 || type == 26 || type == 16 || type == 27 || type == 18;
}

namespace fnv_007d04d0 {
struct SM7d6
{
    void StartMenu_SetFlag(int, int);
};

struct MenuSI
{
    void FadeTile(int, int, unsigned int, float);
};


extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// @fnv 0x007d04d0
// src: XBOX_PDB 0x007d04d0
// pdb: StartMenu::ChooseCrew | StartMenu.obj | retail, upstream name already matches, high
void StartMenu_ChooseCrew()
{
    if (StartMenu_pMe)
    {
        static_cast<OptionMenuOperations*>(StartMenu_pMe)->StartMenu_SetFlag(0x10000, 1);
        static_cast<OptionMenuOperations*>(StartMenu_pMe)->FadeTile(3, 0, 0xfa9, -1.0f);
        static_cast<OptionMenuOperations*>(StartMenu_pMe)->FadeTile(0, 0, 0x80000000, -1.0f);
        static_cast<OptionMenuOperations*>(StartMenu_pMe)->FadeTile(9, 0, 0xfa9, -1.0f);
    }
}
}  // namespace fnv_007d04d0

struct Flt
{
    operator const char*() const;
};

struct GlobalObject_0040c150
{
    const char* GetMenuTitle();
};
struct MenuSI
{
    void FadeTile(int aiIndex, int aiValue, unsigned int auiTrait, float afTime);
};
extern TESDataHandler* g_dataHandler;
extern GlobalObject_0040c150 sOldDownloadsAvailable; // src: XBOX_RETAIL_PDB 0x8301bca8 (old: g_011d3ad4)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// @fnv 0x007d0550
// pdb: StartMenu::OnDLCContentCounts | StartMenu.obj | debug, object-file run extension, low
// pdb params: NewOffers, TotalOffers, param
// pdb locals: pnew
void PopulateFileList()
{
    if (StartMenu_pMe)
    {
        BSSimpleList<TESFile*>* pnode = g_dataHandler->GetFileList();
        StartMenu_pMe->m_kOptionIndexList.RemoveAll();
        StartMenu_pMe->m_kOptionIndexList.AddItem(-1, sOldDownloadsAvailable.GetMenuTitle(), 0, 0);
        while (pnode)
        {
            TESFile* pfile = reinterpret_cast<StartMenuList<TESFile*>*>(pnode)->GetItem();
            if (pfile && pfile->GetByteAt428())
                StartMenu_pMe->m_kOptionIndexList.AddItem(0, pfile->GetField418(), 0, 0);
            pnode = reinterpret_cast<StartMenuList<TESFile*>*>(pnode)->GetNext();
        }
        StartMenu_pMe->m_kOptionIndexList.SetEnabled(true);
        reinterpret_cast<MenuSI*>(StartMenu_pMe)->FadeTile(14, 1, 0x80000000, -1.0f);
        reinterpret_cast<MenuSI*>(StartMenu_pMe)->FadeTile(5, 1, 0x80000000, -1.0f);
    }
}

// @fnv 0x007d0660
Flt& TESFile::GetField418()
{
    return *reinterpret_cast<Flt*>(reinterpret_cast<char*>(this) + 0x418);
}

struct FUN_007d0b90_cls
{
    void kMainMenuFromIngameMenuRetnAddr();
};

// @fnv 0x007d0b90
// src: COMMUNITY 0x007d0b90
void FUN_007d0b90_cls::kMainMenuFromIngameMenuRetnAddr()
{
    ((unsigned char*)this)[2] = 1;
}

namespace fnv_007d0dc0 {
struct VObj
{
    void ListBox_StartMenu_Option_SetEnabled(int);
};


extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// @fnv 0x007d0dc0
// src: COMMUNITY 0x007d0dc0
// pdb: StartMenu::ChooseAudio | StartMenu.obj | retail, upstream name already matches, high
void StartMenu_ChooseAudio()
{
    if (StartMenu_pMe)
    {
        ((VObj*)((char*)StartMenu_pMe + 0xb4))->ListBox_StartMenu_Option_SetEnabled(0);
        static_cast<OptionMenuOperations*>(StartMenu_pMe)->StartMenu_PopulateOptionsListBox(0x20);
    }
}
}  // namespace fnv_007d0dc0

namespace fnv_007d1bb0 {

struct SettingT_View3;
extern SettingT_View3 fLODFadeOutMultActors; // src: XBOX_RETAIL_PDB 0x82ffa910 (old: g_011c3ec0)
extern FloatOptionAccess fActorLODMax; // src: XBOX_RETAIL_PDB 0x830255b8 (old: g_011daaf4)
extern FloatOptionAccess fActorLODMin; // src: XBOX_RETAIL_PDB 0x830255ac (old: g_011dab1c)
extern FloatOptionAccess fActorLODDefault; // src: XBOX_RETAIL_PDB 0x830255c4 (old: g_011dac38)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
void __cdecl SetFloatAt(int, float);
float __cdecl BSFadeNode_GetFadeOutMultiplier(int);

// @fnv 0x007d1bb0
void SyncOptionWithSettings(StartMenu::UserOption* apOption)
{
    float fHigh;
    float fLow;
    fLow = *((Setting*)&fActorLODMin)->Float();
    fHigh = *((Setting*)&fActorLODMax)->Float();
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        float fValue;
        float fNormalizedPosition =
            (float)*(int*)((char*)apOption + 0x14) / (*(unsigned int*)((char*)apOption + 0x20) - 1);
        fValue = (fHigh - fLow) * fNormalizedPosition + fLow;
        SetFloatAt(3, fValue);
        ((FloatOptionAccess*)&fLODFadeOutMultActors)->ProcessAndReturnValue_004ed780(fValue);
    }
    else
    {
        float fRatio = (BSFadeNode_GetFadeOutMultiplier(3) - fLow) / (fHigh - fLow);
        *(int*)((char*)apOption + 0x14) =
            (int)InventoryStackRecord::RoundToNearestStep((*(unsigned int*)((char*)apOption + 0x20) - 1) * fRatio, 1.0f);
        fRatio = (*((Setting*)&fActorLODDefault)->Float() - fLow) / (fHigh - fLow);
        *(int*)((char*)apOption + 0x18) =
            (int)InventoryStackRecord::RoundToNearestStep((*(unsigned int*)((char*)apOption + 0x20) - 1) * fRatio, 1.0f);
    }
}
}  // namespace fnv_007d1bb0

namespace fnv_007d1d10 {

struct SettingT_View3;
extern SettingT_View3 fLODFadeOutMultItems; // src: XBOX_RETAIL_PDB 0x82ffa91c (old: g_011c3d0c)
extern FloatOptionAccess fItemLODMax; // src: XBOX_RETAIL_PDB 0x83025594 (old: g_011dac24)
extern FloatOptionAccess fItemLODMin; // src: XBOX_RETAIL_PDB 0x83025588 (old: g_011dabf0)
extern FloatOptionAccess fItemLODDefault; // src: XBOX_RETAIL_PDB 0x830255a0 (old: g_011dabc0)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
void __cdecl SetFloatAt(int, float);
float __cdecl BSFadeNode_GetFadeOutMultiplier(int);

// @fnv 0x007d1d10
// src: COMMUNITY 0x007d1d10
void SettingsMenu_ItemFade(StartMenu::UserOption* apOption)
{
    float fHigh;
    float fLow;
    fLow = *((Setting*)&fItemLODMin)->Float();
    fHigh = *((Setting*)&fItemLODMax)->Float();
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        float fValue;
        float fNormalizedPosition =
            (float)*(int*)((char*)apOption + 0x14) / (*(unsigned int*)((char*)apOption + 0x20) - 1);
        fValue = (fHigh - fLow) * fNormalizedPosition + fLow;
        SetFloatAt(2, fValue);
        ((FloatOptionAccess*)&fLODFadeOutMultItems)->ProcessAndReturnValue_004ed780(fValue);
    }
    else
    {
        float fRatio = (BSFadeNode_GetFadeOutMultiplier(2) - fLow) / (fHigh - fLow);
        *(int*)((char*)apOption + 0x14) =
            (int)InventoryStackRecord::RoundToNearestStep((*(unsigned int*)((char*)apOption + 0x20) - 1) * fRatio, 1.0f);
        fRatio = (*((Setting*)&fItemLODDefault)->Float() - fLow) / (fHigh - fLow);
        *(int*)((char*)apOption + 0x18) =
            (int)InventoryStackRecord::RoundToNearestStep((*(unsigned int*)((char*)apOption + 0x20) - 1) * fRatio, 1.0f);
    }
}
}  // namespace fnv_007d1d10

namespace fnv_007d1e60 {

struct SettingT_View3;
extern SettingT_View3 fLODFadeOutMultObjects; // src: XBOX_RETAIL_PDB 0x82ffa928 (old: g_011c3d78)
extern FloatOptionAccess fObjectLODMax; // src: XBOX_RETAIL_PDB 0x83025570 (old: g_011dab78)
extern FloatOptionAccess fObjectLODMin; // src: XBOX_RETAIL_PDB 0x83025564 (old: g_011dab30)
extern FloatOptionAccess fObjectLODDefault; // src: XBOX_RETAIL_PDB 0x8302557c (old: g_011dab6c)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
void __cdecl SetFloatAt(int, float);
float __cdecl BSFadeNode_GetFadeOutMultiplier(int);

// @fnv 0x007d1e60
void SyncUserOptionSetting(StartMenu::UserOption* apOption)
{
    float fHigh;
    float fLow;
    fLow = *((Setting*)&fObjectLODMin)->Float();
    fHigh = *((Setting*)&fObjectLODMax)->Float();
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        float fValue;
        float fNormalizedPosition =
            (float)*(int*)((char*)apOption + 0x14) / (*(unsigned int*)((char*)apOption + 0x20) - 1);
        fValue = (fHigh - fLow) * fNormalizedPosition + fLow;
        SetFloatAt(1, fValue);
        ((FloatOptionAccess*)&fLODFadeOutMultObjects)->ProcessAndReturnValue_004ed780(fValue);
    }
    else
    {
        float fRatio = (BSFadeNode_GetFadeOutMultiplier(1) - fLow) / (fHigh - fLow);
        *(int*)((char*)apOption + 0x14) =
            (int)InventoryStackRecord::RoundToNearestStep((*(unsigned int*)((char*)apOption + 0x20) - 1) * fRatio, 1.0f);
        fRatio = (*((Setting*)&fObjectLODDefault)->Float() - fLow) / (fHigh - fLow);
        *(int*)((char*)apOption + 0x18) =
            (int)InventoryStackRecord::RoundToNearestStep((*(unsigned int*)((char*)apOption + 0x20) - 1) * fRatio, 1.0f);
    }
}
}  // namespace fnv_007d1e60

namespace fnv_007d1fb0 {

extern FloatOptionAccess fGrassMinStartFadeDistance; // src: XBOX_RETAIL_PDB 0x8300438c (old: g_011ca4ac)
extern FloatOptionAccess fGrassDefaultStartFadeDistance; // src: XBOX_RETAIL_PDB 0x830043a4 (old: g_011ca4cc)
extern FloatOptionAccess fGrassMaxStartFadeDistance; // src: XBOX_RETAIL_PDB 0x83004398 (old: g_011ca4d8)
extern FloatOptionAccess DAT_011ca450;
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// Maps a user option's slider index to/from a float setting between low and high bounds, depending on the save-options flag.
// @fnv 0x007d1fb0
void SyncUserOptionSlider(StartMenu::UserOption* apOption)
{
    float fHigh;
    float fLow;
    fLow = *((Setting*)&fGrassMinStartFadeDistance)->Float();
    fHigh = *((Setting*)&fGrassMaxStartFadeDistance)->Float();
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        float fValue;
        float fNormalizedPosition =
            (float)*(int*)((char*)apOption + 0x14) / (*(unsigned int*)((char*)apOption + 0x20) - 1);
        fValue = (fHigh - fLow) * fNormalizedPosition + fLow;
        *((Setting*)&DAT_011ca450)->Float() = fValue;
    }
    else
    {
        float fRatio = (*((Setting*)&DAT_011ca450)->Float() - fLow) / (fHigh - fLow);
        *(int*)((char*)apOption + 0x14) =
            (int)InventoryStackRecord::RoundToNearestStep((*(unsigned int*)((char*)apOption + 0x20) - 1) * fRatio, 1.0f);
        fRatio = (*((Setting*)&fGrassDefaultStartFadeDistance)->Float() - fLow) / (fHigh - fLow);
        *(int*)((char*)apOption + 0x18) =
            (int)InventoryStackRecord::RoundToNearestStep((*(unsigned int*)((char*)apOption + 0x20) - 1) * fRatio, 1.0f);
    }
}
}  // namespace fnv_007d1fb0

namespace fnv_007d2510 {

extern Setting fLowBlockLoadDistanceLow; // src: XBOX_RETAIL_PDB 0x8302322c (old: g_011d86c4)
extern Setting fHighBlockLoadDistanceLow; // src: XBOX_RETAIL_PDB 0x83023238 (old: g_011d86ec)
extern Setting fDefaultBlockLoadDistanceLow; // src: XBOX_RETAIL_PDB 0x83023220 (old: g_011d870c)
extern Setting DAT_011d8724;
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// Converts a UserOption's slider index to a float setting value, or back-converts the float settings to slider indices, depending on the save-options flag.
// @fnv 0x007d2510
// src: COMMUNITY 0x007d2510
void SettingsMenu_ObjectLODFade(StartMenu::UserOption* pOption)
{
    float fLow = *fLowBlockLoadDistanceLow.Float();
    float fHigh = *fHighBlockLoadDistanceLow.Float();
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        float fNormalizedPosition =
            (float)*(int*)((char*)pOption + 0x14) / (float)(*(unsigned int*)((char*)pOption + 0x20) - 1);
        float fValue = (fHigh - fLow) * fNormalizedPosition + fLow;
        *DAT_011d8724.Float() = fValue;
    }
    else
    {
        float fRatio = (*DAT_011d8724.Float() - fLow) / (fHigh - fLow);
        *(int*)((char*)pOption + 0x14) =
            (int)InventoryStackRecord::RoundToNearestStep((*(unsigned int*)((char*)pOption + 0x20) - 1) * fRatio, 1.0f);
        fRatio = (*fDefaultBlockLoadDistanceLow.Float() - fLow) / (fHigh - fLow);
        *(int*)((char*)pOption + 0x18) =
            (int)InventoryStackRecord::RoundToNearestStep((*(unsigned int*)((char*)pOption + 0x20) - 1) * fRatio, 1.0f);
    }
}
}  // namespace fnv_007d2510

namespace fnv_007d2650 {

extern Setting fLowTreeLoadDistance; // src: XBOX_RETAIL_PDB 0x8302325c (old: g_011d8734)
extern Setting fHighTreeLoadDistance; // src: XBOX_RETAIL_PDB 0x83023268 (old: g_011d8718)
extern Setting fDefaultTreeLoadDistance; // src: XBOX_RETAIL_PDB 0x83023250 (old: g_011d8770)
extern Setting DAT_011d8788;
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// Maps the option's stored index to a float setting (or back) using the low/high range, depending on the StartMenu save-options flag.
// @fnv 0x007d2650
void SyncOptionValue(StartMenu::UserOption* pOption)
{
    float fLow = *fLowTreeLoadDistance.Float();
    float fHigh = *fHighTreeLoadDistance.Float();
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        float fNormalizedPosition =
            (float)*(int*)((char*)pOption + 0x14) / (float)(*(unsigned int*)((char*)pOption + 0x20) - 1);
        float fValue = (fHigh - fLow) * fNormalizedPosition + fLow;
        *DAT_011d8788.Float() = fValue;
    }
    else
    {
        float fRatio = (*DAT_011d8788.Float() - fLow) / (fHigh - fLow);
        *(int*)((char*)pOption + 0x14) =
            (int)InventoryStackRecord::RoundToNearestStep((*(unsigned int*)((char*)pOption + 0x20) - 1) * fRatio, 1.0f);
        fRatio = (*fDefaultTreeLoadDistance.Float() - fLow) / (fHigh - fLow);
        *(int*)((char*)pOption + 0x18) =
            (int)InventoryStackRecord::RoundToNearestStep((*(unsigned int*)((char*)pOption + 0x20) - 1) * fRatio, 1.0f);
    }
}
}  // namespace fnv_007d2650

namespace fnv_007d2790 {

extern FloatOptionAccess fMasterVolumeDefault; // src: XBOX_RETAIL_PDB 0x83032824 (old: g_011f6e14)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// @fnv 0x007d2790
// src: COMMUNITY 0x007d2790
void SettingsMenu_MasterVolume(StartMenu::UserOption* apOption)
{
    if (!apOption)
    {
        BSAudio::GetSingleton()->SetMasterVolume(fMasterVolumeDefault.FUN_00450410());
    }
    else if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        BSAudio::GetSingleton()->SetMasterVolume(
            ((FloatOptionAccess*)&fMasterVolumeDefault)
                ->ProcessAndReturnValue_004ed780((float)*(int*)((char*)apOption + 0x14) / (*(unsigned int*)((char*)apOption + 0x20) - 1))
                ->FUN_00450410());
    }
    else
    {
        *(int*)((char*)apOption + 0x14) = (int)InventoryStackRecord::RoundToNearestStep(
            BSAudio::GetSingleton()->GetMasterVolume() * (*(unsigned int*)((char*)apOption + 0x20) - 1), 1.0f);
        *(int*)((char*)apOption + 0x18) =
            (int)InventoryStackRecord::RoundToNearestStep(1.0f * (*(unsigned int*)((char*)apOption + 0x20) - 1), 1.0f);
    }
}
}  // namespace fnv_007d2790

namespace fnv_007d2af0 {

extern FloatOptionAccess fVoiceVolumeDefault; // src: XBOX_RETAIL_PDB 0x83032844 (old: g_011f6e2c)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// @fnv 0x007d2af0
// src: COMMUNITY 0x007d2af0
void SettingsMenu_VoiceVolume(StartMenu::UserOption* apOption)
{
    if (!apOption)
    {
        BSAudio::GetSingleton()->SetVoiceVolume(fVoiceVolumeDefault.FUN_00450410());
    }
    else if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        BSAudio::GetSingleton()->SetVoiceVolume(
            ((FloatOptionAccess*)&fVoiceVolumeDefault)
                ->ProcessAndReturnValue_004ed780((float)*(int*)((char*)apOption + 0x14) / (*(unsigned int*)((char*)apOption + 0x20) - 1))
                ->FUN_00450410());
    }
    else
    {
        *(int*)((char*)apOption + 0x14) = (int)InventoryStackRecord::RoundToNearestStep(
            BSAudio::GetSingleton()->GetVoiceVolume() * (*(unsigned int*)((char*)apOption + 0x20) - 1), 1.0f);
        *(int*)((char*)apOption + 0x18) =
            (int)InventoryStackRecord::RoundToNearestStep((*(unsigned int*)((char*)apOption + 0x20) - 1) * 0.6f, 1.0f);
    }
}
}  // namespace fnv_007d2af0

namespace fnv_007d2c10 {

extern FloatOptionAccess fEffectsVolumeDefault; // src: XBOX_RETAIL_PDB 0x83032854 (old: g_011f6e38)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// @fnv 0x007d2c10
// src: COMMUNITY 0x007d2c10
void SettingsMenu_EffectsVolume(StartMenu::UserOption* pUserOption)
{
    if (pUserOption == 0)
    {
        BSAudio::GetSingleton()->SetEffectVolume(fEffectsVolumeDefault.FUN_00450410());
    }
    else if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        BSAudio::GetSingleton()->SetEffectVolume(((FloatOptionAccess*)&fEffectsVolumeDefault)
                                                  ->ProcessAndReturnValue_004ed780((float)*(int*)((char*)pUserOption + 0x14) /
                                                                 (*(unsigned int*)((char*)pUserOption + 0x20) - 1))
                                                  ->FUN_00450410());
    }
    else
    {
        *(int*)((char*)pUserOption + 0x14) = (int)InventoryStackRecord::RoundToNearestStep(
            BSAudio::GetSingleton()->GetEffectsVolume() * (*(unsigned int*)((char*)pUserOption + 0x20) - 1), 1.0f);
        *(int*)((char*)pUserOption + 0x18) =
            (int)InventoryStackRecord::RoundToNearestStep(1.0f * (*(unsigned int*)((char*)pUserOption + 0x20) - 1), 1.0f);
    }
}
}  // namespace fnv_007d2c10

namespace fnv_007d2d30 {
struct UserOptionStandIn
{
    void** m_ppVirtualMethodTable;           // +0x0
    const char* pText;         // +0x4
    void* pCallback;           // +0x8
    unsigned int uiFlags;      // +0xC
    const char* pTemplate;     // +0x10
    int iOptionId;             // +0x14
    int iDefaultValue;         // +0x18
    int iType;                 // +0x1C
    unsigned int uiNumValues;  // +0x20
};

extern FloatOptionAccess fRadioVolumeDefault; // src: XBOX_RETAIL_PDB 0x83032874 (old: g_011f6e50)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// @fnv 0x007d2d30
// src: COMMUNITY 0x007d2d30
void SettingsMenu_RadioVolume(UserOptionStandIn* pOption)
{
    if (pOption == 0)
    {
        BSAudio::GetSingleton()->SetRadioVolume(((FloatOptionAccess*)&fRadioVolumeDefault)->FUN_00450410());
    }
    else if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        BSAudio::GetSingleton()->SetRadioVolume(
            fRadioVolumeDefault.ProcessAndReturnValue_004ed780((float)pOption->iOptionId / (pOption->uiNumValues - 1))->FUN_00450410());
    }
    else
    {
        pOption->iOptionId = (int)InventoryStackRecord::RoundToNearestStep(
            BSAudio::GetSingleton()->GetMusicVolume() * (pOption->uiNumValues - 1), 1.0f);
        pOption->iDefaultValue = (int)InventoryStackRecord::RoundToNearestStep((pOption->uiNumValues - 1) * 0.5, 1.0f);
    }
}
}  // namespace fnv_007d2d30

struct InventoryMenuSetting
{
    const char* Setting_String_2();
};
struct StartMenuInterface
{
    static bool __cdecl ShowButtonDialog(const char*, const char*, const char*, void(__cdecl*)(), int, int, float,
                                         float, ...);
};
struct SaveEntryNode
{
    BGSSaveLoadFileEntry** FUN_006815c0();
};
struct SaveListPointer
{
    operator SaveEntryNode*() const;
};
struct SaveLoadManagerStandIn : SaveListPointer
{
    void BGSSaveLoadManager_SetupSavesList();
};
extern SaveLoadManagerStandIn* pSaveLoadManager; // src: XBOX_RETAIL_PDB 0x8307746c (old: DAT_011de134)
extern InventoryMenuSetting sSaveGameCorruptMenuMessage; // src: XBOX_RETAIL_PDB 0x8301cb90 (old: g_011d1f14)
extern InventoryMenuSetting g_011d38b8;
extern InventoryMenuSetting sSaveNotAvailable; // src: XBOX_RETAIL_PDB 0x8301cab8 (old: g_011d48ac)
void __cdecl nullsub_330();
void StartMenu_ChooseBack();

// @fnv 0x007d3190
// src: XBOX_RETAIL_PDB 0x8258fde8
// pdb: StartMenu::ConfirmContinue | StartMenu.obj | retail, object-file run extension, low
void StartMenu_ConfirmContinue()
{
    if (!(SaveEntryNode*)*pSaveLoadManager || !*((SaveEntryNode*)*pSaveLoadManager)->FUN_006815c0())
        pSaveLoadManager->BGSSaveLoadManager_SetupSavesList();
    if ((SaveEntryNode*)*pSaveLoadManager && *((SaveEntryNode*)*pSaveLoadManager)->FUN_006815c0())
    {
        if ((*((SaveEntryNode*)*pSaveLoadManager)->FUN_006815c0())->IsCorrupt())
        {
            StartMenuInterface::ShowButtonDialog(sSaveGameCorruptMenuMessage.Setting_String_2(), 0, 0, 0, 0, 5, 0.0f, 0.0f, g_011d38b8.Setting_String_2(),
                                        0);
        }
        else
        {
            nullsub_330();
            BGSSaveLoadFileEntry_LoadGame(*((SaveEntryNode*)*pSaveLoadManager)->FUN_006815c0());
        }
    }
    else
    {
        StartMenuInterface::ShowButtonDialog(sSaveNotAvailable.Setting_String_2(), 0, 0, 0, 0, 5, 0.0f, 0.0f, g_011d38b8.Setting_String_2(), 0);
    }
    StartMenu_ChooseBack();
}

namespace fnv_007d3aa0 {
typedef void(__cdecl* UserOptionCallback)(StartMenu::UserOption*);
struct UserOptionArray
{
    unsigned int FUN_0044ddc0();
    StartMenu::UserOption** FUN_00877a30(unsigned int);
};
extern UserOptionArray StartMenu_pUserOptionsA; // src: XBOX_RETAIL_PDB 0x830255ec (old: g_011dab50)
void __cdecl SettingsMenu_Brightness(StartMenu::UserOption*);
struct StartMenu_Wrap : StartMenu
{
    void StartMenu_SetFlag(StartMenu::Flag, bool);
    void ApplyUserOptions();
};

// Clears FLAG_SAVE_OPTIONS, invokes each user option's callback, stores the option whose callback is FUN_007d19c0 at this+0x1b4, then sets the flag.
// @fnv 0x007d3aa0
// pdb: StartMenu::ChooseDownloads | StartMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to StartMenu::InitializeUserOptions
// pdb locals: pnew, playerIndex, dlc
void StartMenu_Wrap::ApplyUserOptions()
{
    StartMenu_SetFlag(FLAG_SAVE_OPTIONS, false);
    for (int i = 0; i < StartMenu_pUserOptionsA.FUN_0044ddc0(); i++)
    {
        if (*(UserOptionCallback*)((char*)*StartMenu_pUserOptionsA.FUN_00877a30(i) + 0x2c))
            (*(UserOptionCallback*)((char*)*StartMenu_pUserOptionsA.FUN_00877a30(i) + 0x2c))(*StartMenu_pUserOptionsA.FUN_00877a30(i));
        if (*(UserOptionCallback*)((char*)*StartMenu_pUserOptionsA.FUN_00877a30(i) + 0x2c) == SettingsMenu_Brightness)
            *(StartMenu::UserOption**)((char*)this + 0x1b4) = *StartMenu_pUserOptionsA.FUN_00877a30(i);
    }
    StartMenu_SetFlag(FLAG_SAVE_OPTIONS, true);
}
}  // namespace fnv_007d3aa0

namespace fnv_007d5f50 {

void __cdecl MessageMenu_ClearMessageQueue();
void __cdecl Interface_CloseMessageMenu();
void __cdecl StartMenu_ChooseBack();

// @fnv 0x007d5f50
// src: COMMUNITY 0x007d5f50
// pdb: StartMenu::FailedSaveCallbackFunction | StartMenu.obj | retail, upstream name already matches, high
void StartMenu_FailedSaveCallbackFunction()
{
    extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
    static_cast<OptionMenuOperations*>(StartMenu_pMe)->StartMenu_SetFlag(0x8000000, 0);
    MessageMenu_ClearMessageQueue();
    Interface_CloseMessageMenu();
    StartMenu_ChooseBack();
}
}  // namespace fnv_007d5f50

bool __cdecl InterfaceManager_Has360Controller(void);

extern OSGlobals* g_osGlobals;
// StartMenu.h lacks the key-mode query at 0x007d6030.
struct KeyModeQuery : StartMenu
{
    bool IsKeyActive();
};
// Returns false for key 0xff; otherwise checks FUN_004b71d0 and compares unk1c8 to 3 or queries the OS globals key lookup.
// @fnv 0x007d6030
// pdb: ListBox<StartMenu::Option *>::ListBox<StartMenu::Option *> | StartMenu.obj | retail, object-file run extension, low
bool KeyModeQuery::IsKeyActive()
{
    if (unk1c8 == 0xff)
        return false;
    else if (InterfaceManager_Has360Controller())
        return unk1c8 == 3;
    else
        return unk1c8 != 3 && reinterpret_cast<HotkeyWheelDisplay*>(g_osGlobals->Main_GetControls())->DispatchByType(unk1c8);
}

struct FUN_007d6120_Class
{
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28;
    int m_2c;
    int Controls_HasKeyboard();
};
// @fnv 0x007d6120
// src: COMMUNITY 0x007d6120
int FUN_007d6120_Class::Controls_HasKeyboard()
{
    return m_2c != 0;
}

struct FUN_007d6140_Class
{
    int m_0x00;
    int m_0x04;
    int m_0x08;
    int m_0x0c;
    int m_0x10;
    int m_0x14;
    int m_0x18;
    int m_0x1c;
    int m_0x20;
    int m_0x24;
    int m_0x28;
    int m_0x2c;
    int m_0x30;
    int Controls_HasMouse();
};
// @fnv 0x007d6140
// src: COMMUNITY 0x007d6140
int FUN_007d6140_Class::Controls_HasMouse()
{
    return m_0x30 != 0;
}

namespace fnv_007d69d0 {
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// @fnv 0x007d69d0
// src: COMMUNITY 0x007d69d0
// pdb: StartMenu::SysUtilSaveCompleteCallback | StartMenu.obj | debug, upstream name already matches, high
// pdb params: aeResult, apSaveDataFile
void StartMenu_SysUtilSaveCompleteCallback()
{
    if (StartMenu_pMe)
        static_cast<OptionMenuOperations*>(StartMenu_pMe)->StartMenu_SetFlag(0x800, 1);
}
}  // namespace fnv_007d69d0

namespace fnv_007d6c90 {

class FalloutAudioMedia
{
  public:
    static void __cdecl PlayMedia(MEDIATYPE, const char*, unsigned int, bool, bool, float, unsigned int);
    static void __cdecl EndMediaUpdate();
    static bool __cdecl IsMediaPlaying(MEDIATYPE, bool);
};
void* memset(void*, int, unsigned int);
int _sprintf_s(char*, unsigned int, const char*, ...);
void __cdecl FalloutAudio_SetMainMenuMusic(bool);
extern TESGlobal* DAT_011c3f3c;
extern bool StartMenu_bRestartingGame; // src: XBOX_RETAIL_PDB 0x830734f5 (old: DAT_011daacd)
struct StartMenu_Wrap : StartMenu
{
    void StartMenu_SetFlag(StartMenu::Flag, bool);
    void StartMenu__EndCredits();
};

// @fnv 0x007d6c90
// src: XBOX_PDB 0x007d6c90
// pdb: StartMenu::_EndCredits | StartMenu.obj | retail, upstream name already matches, high
// pdb locals: cfilename
void StartMenu_Wrap::StartMenu__EndCredits()
{
    char szMusicPath[64];
    if (IsFlagSet(FLAG_INGAME))
        return;
    if (FalloutAudioMedia::IsMediaPlaying((MEDIATYPE)8, true))
    {
        memset(szMusicPath, 0, 64);
        _sprintf_s(szMusicPath, 64, "Data\\Music\\Special\\MainTitle.mp3");
        FalloutAudio_SetMainMenuMusic(true);
        FalloutAudioMedia::PlayMedia((MEDIATYPE)8, szMusicPath, 1000, true, true, 0.0f, 0);
        FalloutAudioMedia::EndMediaUpdate();
    }
    StartMenu_SetFlag(FLAG_FADE_IN, true);
    StartMenu_SetFlag(FLAG_SHOWING_CREDITS, false);
    StartMenu_bRestartingGame = true;
    DAT_011c3f3c->SetValue(0.0f);
    LoadingMenu::UpdateLoadingScreenThread();
}
}  // namespace fnv_007d6c90

namespace fnv_007d6d70 {
struct TgtOps
{
    const char* GetPosition();
};
struct SettingCollectionStandIn
{
    bool SettingCollection_Setting_WriteSettingsToFile(const char*);
};
SettingCollectionStandIn* __cdecl SettingT_RendererSettingCollection_GetCollection();
struct INIPrefSettingCollectionHelper
{
    static SettingCollectionStandIn* __cdecl GetCollection();
};
struct SettingString
{
    const char* GetString();
};
struct StartMenuInterface
{
    static bool __cdecl ShowButtonDialog(const char*, const char*, const char*, void(__cdecl*)(), int, int, float,
                                         float, ...);
};
struct InputManagerStandIn
{
    void Controls_SaveControls();
};

struct SM7d6
{
    void StartMenu_SetFlag(int, int);
};
extern OSGlobals* g_osGlobals;
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern SettingString sMenuDisplayFailSaveSettings; // src: XBOX_RETAIL_PDB 0x8301cae8 (old: g_011d3138)
extern SettingString g_011d38b8;
extern SettingString sMustRestart; // src: XBOX_RETAIL_PDB 0x8301bc84 (old: g_011d493c)

// @fnv 0x007d6d70
// src: XBOX_PDB 0x007d6d70
// pdb: StartMenu::SaveSettings | StartMenu.obj | retail, upstream name already matches, high
void StartMenu_SaveSettings()
{
    SettingT_RendererSettingCollection_GetCollection()->SettingCollection_Setting_WriteSettingsToFile(((TgtOps*)SettingT_RendererSettingCollection_GetCollection())->GetPosition());
    if (INIPrefSettingCollectionHelper::GetCollection()->SettingCollection_Setting_WriteSettingsToFile(
            ((TgtOps*)INIPrefSettingCollectionHelper::GetCollection())->GetPosition()))
    {
        reinterpret_cast<InputManagerStandIn*>(g_osGlobals->Main_GetControls())->Controls_SaveControls();
        if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_RESTART_REQUIRED))
        {
            StartMenuInterface::ShowButtonDialog(sMustRestart.GetString(), 0, 0, 0, 0, 0x12, 0.0f, 0.0f, g_011d38b8.GetString(),
                                        0);
            ((SM7d6*)StartMenu_pMe)->StartMenu_SetFlag(StartMenu::FLAG_RESTART_REQUIRED, 0);
        }
    }
    else
    {
        StartMenuInterface::ShowButtonDialog(sMenuDisplayFailSaveSettings.GetString(), 0, 0, 0, 0, 0x12, 0.0f, 0.0f, g_011d38b8.GetString(), 0);
    }
}
}  // namespace fnv_007d6d70

extern bool LoadingMenu_bInitialLoad; // src: XBOX_RETAIL_PDB 0x83024ba0 (old: DAT_011a0294)

// @fnv 0x007d6e60
// src: XBOX_PDB 0x007d6e60
bool __cdecl StartMenu_IsInitialLoading()
{
    return LoadingMenu_bInitialLoad;
}

namespace fnv_007d7aa0 {
int __cdecl GetTileValueID(const char*, int);
}

// Returns true when the _selected trait index is set and apSelectItem has that trait.
// @fnv 0x007d7aa0
// pdb: ListBox<StartMenu::Option *>::IsSelected | StartMenu.obj | debug, object-file run extension, low
// pdb params: apSelectItem
template <class T>
bool ListBox<T>::IsListItem(void* apSelectItem)
{
    static int iSelectedTrait = fnv_007d7aa0::GetTileValueID("_selected", -1);
    return iSelectedTrait && apSelectItem && static_cast<Tile*>(apSelectItem)->ContainsTrait(iSelectedTrait);
}
template bool ListBox<StartMenu::Option*>::IsListItem(void*);

namespace fnv_007d7bd0 {
int __cdecl GetTileValueID(const char*, int);
}

// Sets the _enabled trait on the list box's tile to abVal, caching the trait index in a static.
// @fnv 0x007d7bd0
// pdb: ListBox<int>::SetEnabled | StartMenu.obj | retail, call graph, medium
// pdb params: abVal
template <class T>
void ListBox<T>::SetEnabled(bool abVal)
{
    static int iEnabledTrait = fnv_007d7bd0::GetTileValueID("_enabled", -1);
    m_pListTile->Set(iEnabledTrait, abVal);
}
template void ListBox<int>::SetEnabled(bool);

namespace fnv_007d80f0 {
struct TGF
{
    float GetFloat(int);
};
struct ListBoxItemStandIn
{
    TGF* pTile;
};
struct ListBoxItemList
{
    ListBoxItemStandIn* m_item;
    ListBoxItemList* m_pkNext;
    bool FUN_008256d0() const;
    ListBoxItemStandIn** FUN_006815c0() const;
    const ListBoxItemList* FUN_00726070() const;
};

struct ListBoxSaveLoad : ListBoxBase, ListBoxItemList
{
    bool ListBox_BGSSaveLoadFileEntry_Remove(const ListBoxItemList* pkFirst, const ListBoxItemList* pkSecond);
    bool ListBox_BGSSaveLoadFileEntry_RemoveAt(unsigned int aiIndex, bool abLiteral);
};

// @fnv 0x007d80f0
// src: COMMUNITY 0x007d80f0
// pdb: ListBox<BGSSaveLoadFileEntry *>::RemoveAt | StartMenu.obj | debug, object-file gap fill, medium
// pdb params: aiIndex, abLiteral
// pdb locals: pkSecond, pkFirst, i
bool ListBoxSaveLoad::ListBox_BGSSaveLoadFileEntry_RemoveAt(unsigned int aiIndex, bool abLiteral)
{
    if (FUN_008256d0())
        return false;
    const ListBoxItemList* pnode = this;
    const ListBoxItemList* plast = this;
    if (abLiteral)
    {
        unsigned int i = 0;
        while (pnode && i++ != aiIndex)
        {
            plast = pnode;
            pnode = pnode->FUN_00726070();
        }
    }
    else
    {
        while (pnode && (*pnode->FUN_006815c0())->pTile->GetFloat(0xfac) != aiIndex)
        {
            plast = pnode;
            pnode = pnode->FUN_00726070();
        }
    }
    return ListBox_BGSSaveLoadFileEntry_Remove(pnode, plast);
}
}  // namespace fnv_007d80f0

namespace fnv_007d8f10 {

struct ListBoxItem_Option
{
    Tile* pTile;
    void* pObject;
    bool m_bFiltered;
};
struct ListBoxNode_Option
{
    ListBoxItem_Option** FUN_006815c0();
    ListBoxNode_Option* FUN_00726070();
    ListBoxItem_Option* pItem;
    ListBoxNode_Option* pNext;
};
struct ListBox_Option : ListBoxBase, ListBoxNode_Option
{
    Tile* m_pListTile;
    Tile* pSelected;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short m_usSelectedIndex;
    float m_fFirstListValue;
    void AccumulateTileHeight(Tile*);
    void UpdateHighlightBox();
    void ListBox_StartMenu_Option_SetTotalListHeight();
    void ListBox_StartMenu_Option_Synchronize();
};

// @fnv 0x007d8f10
// src: XBOX_RETAIL_PDB 0x007d8f10
// pdb: ListBox<StartMenu::Option *>::Synchronize | StartMenu.obj | retail, call graph, high
// pdb locals: pnode
void ListBox_Option::ListBox_StartMenu_Option_Synchronize()
{
    m_usSelectedIndex = 0;
    m_fFirstListValue = 0.0f;
    ListBoxNode_Option* pnode;
    for (pnode = this; pnode && *pnode->FUN_006815c0(); pnode = pnode->FUN_00726070())
    {
        if (!(*pnode->FUN_006815c0())->m_bFiltered)
        {
            (*pnode->FUN_006815c0())->pTile->Set(0xfac, m_usSelectedIndex++);
            AccumulateTileHeight((*pnode->FUN_006815c0())->pTile);
        }
    }
    ListBox_StartMenu_Option_SetTotalListHeight();
    UpdateHighlightBox();
}
}  // namespace fnv_007d8f10

namespace fnv_007d9590 {

struct ListBoxItem_SaveLoad
{
    Tile* pTile;
    BGSSaveLoadFileEntry* pObject;
    bool m_bFiltered;
};
struct ListBoxNode_SaveLoad
{
    ListBoxItem_SaveLoad** FUN_006815c0();
    ListBoxNode_SaveLoad* FUN_00726070();
    ListBoxItem_SaveLoad* pItem;
    ListBoxNode_SaveLoad* pNext;
};
struct ListBox_SaveLoad : ListBoxBase, ListBoxNode_SaveLoad
{
    Tile* m_pListTile;
    Tile* pSelected;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short m_usSelectedIndex;
    float m_fFirstListValue;
    void AccumulateTileHeight(Tile*);
    void ListBox_BGSSaveLoadFileEntry_UpdateHighlightBoxPos();
    void ListBox_BGSSaveLoadFileEntry_SetTotalListHeight();
    void UpdateSaveLoadList();
};

// @fnv 0x007d9590
// pdb: ListBox<BGSSaveLoadFileEntry *>::Synchronize | StartMenu.obj | retail, call graph, high
// pdb locals: pnode
void ListBox_SaveLoad::UpdateSaveLoadList()
{
    m_usSelectedIndex = 0;
    m_fFirstListValue = 0.0f;
    ListBoxNode_SaveLoad* pnode;
    for (pnode = this; pnode && *pnode->FUN_006815c0(); pnode = pnode->FUN_00726070())
    {
        if (!(*pnode->FUN_006815c0())->m_bFiltered)
        {
            (*pnode->FUN_006815c0())->pTile->Set(0xfac, m_usSelectedIndex++);
            AccumulateTileHeight((*pnode->FUN_006815c0())->pTile);
        }
    }
    ListBox_BGSSaveLoadFileEntry_SetTotalListHeight();
    ListBox_BGSSaveLoadFileEntry_UpdateHighlightBoxPos();
}
}  // namespace fnv_007d9590

namespace fnv_007d9ee0 {
int __cdecl GetTileValueID(const char*, int);
}

// @fnv 0x007d9ee0
template <class T>
unsigned int ListBox<T>::CountUnfilteredItems()
{
    static int iNumFilteredTrait = fnv_007d9ee0::GetTileValueID("_num_filtered", -1);
    return NumItems() - (unsigned int)m_pListTile->GetFloat(iNumFilteredTrait);
}
template unsigned int ListBox<StartMenu::Option*>::CountUnfilteredItems();

struct HWND__;
extern "C" __declspec(dllimport) HWND__* __stdcall GetActiveWindow();
struct DIGUID
{
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};
struct DIDATAFORMAT;
struct IDirectInputDevice8A
{
    virtual long __stdcall QueryInterface(const DIGUID& riid, void** ppvObj) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall GetCapabilities(void* lpDIDevCaps) = 0;
    virtual long __stdcall EnumObjects(void* lpCallback, void* pvRef, unsigned long dwFlags) = 0;
    virtual long __stdcall GetProperty(const DIGUID& rguidProp, void* pdiph) = 0;
    virtual long __stdcall SetProperty(const DIGUID& rguidProp, const void* pdiph) = 0;
    virtual long __stdcall Acquire() = 0;
    virtual long __stdcall Unacquire() = 0;
    virtual long __stdcall GetDeviceState(unsigned long cbData, void* lpvData) = 0;
    virtual long __stdcall GetDeviceData(unsigned long cbObjectData, void* rgdod, unsigned long* pdwInOut,
                                         unsigned long dwFlags) = 0;
    virtual long __stdcall SetDataFormat(const DIDATAFORMAT* lpdf) = 0;
    virtual long __stdcall SetEventNotification(void* hEvent) = 0;
    virtual long __stdcall SetCooperativeLevel(HWND__* hwnd, unsigned long dwFlags) = 0;
};
struct IDirectInput8A
{
    virtual long __stdcall QueryInterface(const DIGUID& riid, void** ppvObj) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall CreateDevice(const DIGUID& rguid, IDirectInputDevice8A** lplpDirectInputDevice,
                                        void* pUnkOuter) = 0;
};
extern DIGUID DAT_01100f74;
extern DIDATAFORMAT DAT_01100aac;
struct MouseInputStandIn
{
    void RecreateDevice(bool abNonExclusive);
};

// Releases and recreates the DirectInput device, sets its cooperative level from abNonExclusive, updates the flags at offset 4, and applies the data format.
// @fnv 0x00a23c00
void MouseInputStandIn::RecreateDevice(bool abNonExclusive)
{
    if (!*(IDirectInputDevice8A**)((char*)this + 0x30))
        return;
    (*(IDirectInputDevice8A**)((char*)this + 0x30))->Unacquire();
    (*(IDirectInputDevice8A**)((char*)this + 0x30))->Release();
    IDirectInputDevice8A* pDevice;
    long hr = (*(IDirectInput8A**)((char*)this + 8))->CreateDevice(DAT_01100f74, &pDevice, 0);
    if (hr == 0)
    {
        *(IDirectInputDevice8A**)((char*)this + 0x30) = pDevice;
        if (abNonExclusive)
        {
            hr = (*(IDirectInputDevice8A**)((char*)this + 0x30))->SetCooperativeLevel(GetActiveWindow(), 2 | 4);
            *(unsigned int*)((char*)this + 4) |= 8;
        }
        else
        {
            hr = (*(IDirectInputDevice8A**)((char*)this + 0x30))->SetCooperativeLevel(GetActiveWindow(), 1 | 4);
            *(unsigned int*)((char*)this + 4) &= ~8;
        }
        switch (hr)
        {
        case (long)0x80070057L:
            hr = 1;
            break;
        case (long)0x80070015L:
            hr = 1;
            break;
        case (long)0x80070006L:
            hr = 1;
            break;
        }
        (*(IDirectInputDevice8A**)((char*)this + 0x30))->SetDataFormat(&DAT_01100aac);
    }
}

struct OSInputGlobalsStandIn
{
    bool BindInputKey(int aiControl, int aiDevice, unsigned char aucKey);
};

// Rejects certain device/key combinations, then stores aucKey at the device's aiControl slot, swapping any existing matching entry into that slot.
// @fnv 0x00a24fc0
bool OSInputGlobalsStandIn::BindInputKey(int aiControl, int aiDevice, unsigned char aucKey)
{
    if (aiDevice == 0 &&
        (aucKey == 1 || aucKey == 0x29 || aucKey == 0xb7 || aucKey == 2 || aucKey == 3 || aucKey == 4 || aucKey == 5 ||
         aucKey == 6 || aucKey == 7 || aucKey == 8 || aucKey == 9 || aucKey == 0x3b || aucKey == 0x3c ||
         aucKey == 0x3d || aucKey == 0x3e || aucKey == 0xc7 || aucKey == 0x2b))
        return false;
    if (aiDevice == 3 && aucKey != 8 && aucKey != 9 && aucKey != 0xa && aucKey != 0xb && aucKey != 0xc &&
        aucKey != 0xd && aucKey != 0xe && aucKey != 0xf && aucKey != 0x10 && aucKey != 7 && aucKey != 0x11)
        return false;
    for (int i = 0; i < 28; i++)
    {
        if (((unsigned char(*)[28])((char*)this + 0x1b94))[aiDevice][i] == aucKey)
        {
            ((unsigned char(*)[28])((char*)this + 0x1b94))[aiDevice][i] =
                ((unsigned char(*)[28])((char*)this + 0x1b94))[aiDevice][aiControl];
            break;
        }
    }
    ((unsigned char(*)[28])((char*)this + 0x1b94))[aiDevice][aiControl] = aucKey;
    return true;
}

struct StartMenu_IdleTimer_View // src: XBOX_DEBUG_PDB 0x82ab80a8 (old: FUN_007cf5c0_Class)
{
    int a;
    int b;
    void Reset();
};

// @fnv 0x007cf5c0
// pdb: StartMenu::IdleTimer::Instance | StartMenu.obj | retail, call graph (shared callers), medium
void StartMenu_IdleTimer_View::Reset()
{
    b = 0;
    a = 0;
}

namespace fnv_007d0700 {
struct VObj
{
    void ListBox_StartMenu_Option_SetEnabled(int);
    void ListBox_StartMenu_Option_DeselectAll(int);
};
struct MenuSI
{
    void FadeTile(int, int, unsigned int, float);
};
struct SM7d6
{
    void FadeTile(int, int, unsigned int, float);
};
__declspec(selectany) SM7d6* StartMenu_pMe = 0;

// @fnv 0x007d0700
// src: COMMUNITY 0x007d0700
// pdb: StartMenu::ChooseSettings | StartMenu.obj | retail, upstream name already matches, high
void StartMenu_ChooseSettings()
{
    if (StartMenu_pMe != 0)
    {
        ((VObj*)((char*)StartMenu_pMe + 0xb4))->ListBox_StartMenu_Option_SetEnabled(1);
        StartMenu_pMe->FadeTile(1, 1, 0x80000000, -1.0f);
        ((VObj*)((char*)StartMenu_pMe + 0xb4))->ListBox_StartMenu_Option_DeselectAll(1);
        StartMenu_pMe->FadeTile(5, 1, 0x80000000, -1.0f);
    }
}
}  // namespace fnv_007d0700

namespace fnv_007d0bf0 {


struct IMH
{
    Tile* CombatController_GetCombatState(void);
    Tile* GetNext(void);
    void RenderMenu(int, int);
};

struct Main_View9 // src: XBOX_DEBUG_PDB 0x827685e8 (old: FUN_005b6cb0_Class)
{
    void kExitGameViaQQQRetnAddr(void);
};

extern "C" void* __cdecl InterfaceManager_GetSingleton(void);
extern BSAudio* g_osGlobals;

// @fnv 0x007d0bf0
// src: COMMUNITY 0x007d0bf0
// pdb: StartMenu::ChooseExitGame | StartMenu.obj | debug, object-file run extension, low
// pdb locals: pim
void MenuButton_ConfirmExitGame()
{
    void* p = InterfaceManager_GetSingleton();
    reinterpret_cast<NiAVObject*>(((IMH*)p)->CombatController_GetCombatState()->GetModel_0056c7f0())->SetAppCulled(true);
    reinterpret_cast<NiAVObject*>(((IMH*)p)->GetNext()->GetModel_0056c7f0())->SetAppCulled(true);
    ((IMH*)p)->RenderMenu(0, 0);
    ((Main_View9*)g_osGlobals)->kExitGameViaQQQRetnAddr();
}
}  // namespace fnv_007d0bf0

namespace fnv_007d0c50 {
struct SM7d6
{
    void StartMenu_SetFlag(int, int);
    void ProcessEntries_007d6160();
};

struct MenuSI
{
    void FadeTile(int, int, unsigned int, float);
};

struct FUN_007d6030_shell
{
    bool IsKeyActive();
};

extern SM7d6* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// @fnv 0x007d0c50
// src: COMMUNITY 0x007d0c50
// pdb: StartMenu::ChooseActionMap | StartMenu.obj | retail, upstream name already matches, high
void StartMenu_ChooseActionMap()
{
    if (StartMenu_pMe)
    {
        ((MenuSI*)StartMenu_pMe)->FadeTile(2, 0, 0x80000000, -1.0f);
        StartMenu_pMe->StartMenu_SetFlag(0x1000, 1);
        if (!((FUN_007d6030_shell*)StartMenu_pMe)->IsKeyActive())
            StartMenu_pMe->ProcessEntries_007d6160();
    }
}
}  // namespace fnv_007d0c50

namespace fnv_007d0d40 {
struct VObj
{
    void ListBox_StartMenu_Option_SetEnabled(int);
};
// src: XBOX_PDB 0x007d74f0
void VObj::ListBox_StartMenu_Option_SetEnabled(int)
{}



extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// If StartMenu_pMe is set, calls FUN_007d74f0(0) on the VObj at offset 0xb4 and then PopulateList(8) on StartMenu_pMe.
// @fnv 0x007d0d40
// src: COMMUNITY 0x007d0d40
// pdb: StartMenu::ChooseGameplay | StartMenu.obj | retail, upstream name already matches, high
void StartMenu_ChooseGameplay()
{
    if (StartMenu_pMe)
    {
        (reinterpret_cast<VObj*>(reinterpret_cast<char*>(StartMenu_pMe) + 0xb4))->ListBox_StartMenu_Option_SetEnabled(0);
        static_cast<OptionMenuOperations*>(StartMenu_pMe)->StartMenu_PopulateOptionsListBox(8);
    }
}
}  // namespace fnv_007d0d40

extern void* _pme;

// Sets or clears bits in the flags field at offset 0x1c0 of _pme when _pme is non-null.
// @fnv 0x007d14c0
// src: COMMUNITY 0x007d14c0
void HUDMainMenu_SetVisibilityFlag(int aFlags, int aSet)
{
    if (_pme)
    {
        if (aSet)
            *(int*)((char*)_pme + 0x1c0) |= aFlags;
        else
            *(int*)((char*)_pme + 0x1c0) &= ~aFlags;
    }
}

// pdb: class BSContentPackage, size 0x138 (here 0x4), 2 members
struct BSContentPackage // src: XBOX_DEBUG_PDB 0x83005648 (old: FUN_00b008d0_StandIn)
{
    void* m_pUnk;
    void* BSContentPackage_DisplayName();
};

// @fnv 0x00b008d0
// src: XBOX_PDB 0x00b008d0
// pdb: BSContentPackage::DisplayName | BSContentPackage_Xenon.obj | debug, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
void* BSContentPackage::BSContentPackage_DisplayName()
{
    return m_pUnk;
}

extern int StartMenu_Option_vftable; // src: EXE 0x01076ee0 (old: DAT_01076ee0)

struct StartMenu_Option_View2 // src: XBOX_DEBUG_PDB 0x82ab6cd0 (old: FUN_007ce690_cls)
{
    int* p;
    void InitPointer();
};

// @fnv 0x007ce690
void StartMenu_Option_View2::InitPointer()
{
    p = &StartMenu_Option_vftable;
}

struct FUN_007d1240_Class
{
    void __thiscall PlayerCharacter_SetGameDifficulty(int value);
};

// @fnv 0x007d1240
// src: COMMUNITY 0x007d1240
void __thiscall FUN_007d1240_Class::PlayerCharacter_SetGameDifficulty(int value)
{
    *(int*)((char*)this + 0x7b8) = value;
}

struct FUN_007d1320_Class
{
    void PlayerCharacter_SetKillCamMode(int value);
};

// @fnv 0x007d1320
// src: COMMUNITY 0x007d1320
void FUN_007d1320_Class::PlayerCharacter_SetKillCamMode(int value)
{
    *(int*)((char*)this + 0x7c0) = value;
}

unsigned int __cdecl gm_GetTickCount();

struct StartMenu_IdleTimer_View2 // src: XBOX_DEBUG_PDB 0x82abf398 (old: FUN_007d5120_Class)
{
    unsigned int a;
    unsigned int b;
    void __thiscall StartMenu_IdleTimer_Start();
};

// @fnv 0x007d5120
// src: XBOX_PDB 0x007d5120
// pdb: StartMenu::IdleTimer::Start | StartMenu.obj | debug, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
void __thiscall StartMenu_IdleTimer_View2::StartMenu_IdleTimer_Start()
{
    a = gm_GetTickCount();
    b = 0;
}

struct FUN_007d6100_class
{
    unsigned int GetField18F4();
};

// @fnv 0x007d6100
unsigned int FUN_007d6100_class::GetField18F4()
{
    return *(unsigned int*)((char*)this + 0x18f4);
}

// Increments the integer pointed to by counter and wraps it back to 0 once it reaches 4.
// @fnv 0x007d61b0
int* AdvanceCounter(int* piCounter)
{
    *piCounter = *piCounter + 1;
    if (*piCounter >= 4)
        *piCounter = 0;
    return piCounter;
}

extern "C" void __cdecl _ref_008256d0();

struct ListBox_View181 // src: XBOX_DEBUG_PDB 0x82ac18d8 (confidence: medium) (old: FUN_007d6e70_class)
{
    char pad[4];
    void __thiscall CallOnMemberAtOffset4();
};

// @fnv 0x007d6e70
void __thiscall ListBox_View181::CallOnMemberAtOffset4()
{
    ((void(__thiscall*)(void*))_ref_008256d0)((char*)this + 4);
}

struct WeatherEntry;
struct ListBox_View93 // src: XBOX_RETAIL_PDB 0x82591538 (old: FUN_007d74c0_class)
{
    void ListBox_StartMenu_Option_Synchronize();
    void SortWeatherEntries(int (*apCompareFn)(WeatherEntry*, WeatherEntry*));
};
// Sorts the WeatherEntry list at offset 4 using the given comparison function, then calls UpdateItemTiles.
// @fnv 0x007d74c0
// pdb: ListBox<StartMenu::Option *>::Sort | StartMenu.obj | retail, vtable slot, high
// pdb params: apCompareFn
void ListBox_View93::SortWeatherEntries(int (*apCompareFn)(WeatherEntry*, WeatherEntry*))
{
    ((StartMenuList<WeatherEntry*>*)((char*)this + 4))->Sort(apCompareFn);
    ListBox_StartMenu_Option_Synchronize();
}

struct ListBox_View193 // src: XBOX_RETAIL_PDB 0x8258c9d0 (old: FUN_007d9000_shell)
{
    void ApplySelectionAction(int a, int b);
};

struct ListBox_View192 // src: XBOX_DEBUG_PDB 0x82ac65a0 (old: FUN_007d8fe0_shell)
{
    void Deselect(int a);
};

// @fnv 0x007d8fe0
// src: XBOX_DEBUG_PDB 0x82ac65a0
// pdb: ListBox<StartMenu::Option *>::Deselect | StartMenu.obj | debug, object-file gap fill, medium
// pdb params: apSelectItem
void ListBox_View192::Deselect(int a)
{
    ((ListBox_View193*)this)->ApplySelectionAction(a, 1);
}

namespace fnv_007d64a0 {
extern "C" void __cdecl _Deallocate(void*);
void __cdecl Initialize();
struct StartMenu_UserOption // src: XBOX_RETAIL_PDB 0x8258c590 (old: FUN_007d64a0)
{
    void Initialize();
    void* DeleteThis(unsigned int flags);
};
// Calls Initialize, frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x007d64a0
// pdb: StartMenu::UserOption::`scalar deleting destructor' | StartMenu.obj | retail, vtable slot, high
void* StartMenu_UserOption::DeleteThis(unsigned int flags)
{
    Initialize();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_007d64a0

namespace fnv_007d6ff0 {
// Tile.h does not yet declare the trait lookup at 0x00a00e90.
struct StartMenuTileTraits : Tile
{
    void* Tile_GetValueQ(int);
};
void* __cdecl operator new(unsigned int);

struct DebrisData;
struct AEList
{
    void Insert(DebrisData*, int(__cdecl*)(DebrisData*, DebrisData*));
};
struct SoundListView
{
    void AddTail(char* const&);
};
struct FUN_007242c0_shell
{
    bool ListBox_unsigned_int_GetFlag(unsigned int);
};
struct ListBox_View10 // src: XBOX_RETAIL_PDB 0x824fe428 (old: FUN_007254d0_t)
{
    void AccumulateTileHeight(Tile*);
};

struct ListBox_View93 // src: XBOX_RETAIL_PDB 0x82591538 (old: FUN_007d74c0_class)
{
    void ListBox_StartMenu_Option_Synchronize();
};
struct FUN_007a62e0
{
    int a;
    int b;
    int c;
    FUN_007a62e0(Tile*, int*);
};
struct Menu_View6 // src: XBOX_RETAIL_PDB 0x827efb88 (old: FUN_00a1ddb0_shell)
{
    Tile* Menu_RenderTemplate(Tile*, const char*, Tile*);
};
struct TGF
{
    float GetFloat(int);
};

struct P03Value
{
    void AppendFloatAction(int, float);
    void Tile_Value_AddRefValueAction(int, Tile*, int);
    void RemoveFromReactions();
    void Tile_Value_SetFloat(int);
};
int __cdecl GetTileValueID(const char*, int);
extern double _gModifierZero;
extern const char _kListBoxNumFiltered[];

struct ListBox_View92 // src: XBOX_RETAIL_PDB 0x825912c0 (old: FUN_007d6ff0_shell)
{
    int pad0;
    int list[2];
    Tile* pParent;
    int pad10;
    int pad14;
    const char* pcTemplate;
    unsigned short m_usPassCountLocal;
    void* ListBox_AddItem(int aAssociatedData, const char* apcItemString,
                         int(__cdecl* apCompareFn)(DebrisData*, DebrisData*), const char* apcTemplateName);
    void ListBox_StartMenu_Option_SetTotalListHeight();
};

// @fnv 0x007d6ff0
// src: XBOX_RETAIL_PDB 0x825912c0
// pdb: ListBox<StartMenu::Option *>::AddItem | StartMenu.obj | retail, call graph (shared callers), high
// pdb params: aAssociatedData, apcItemString, apCompareFn, apcTemplateName
// pdb locals: pnew, pheight
void* ListBox_View92::ListBox_AddItem(int aAssociatedData, const char* apcItemString,
                                         int(__cdecl* apCompareFn)(DebrisData*, DebrisData*),
                                         const char* apcTemplateName)
{
    Tile* pTile;
    if (pParent && (pcTemplate || apcTemplateName))
    {
        pTile = ((Menu_View6*)pParent->GetMenu())
                    ->Menu_RenderTemplate(pParent, apcTemplateName ? apcTemplateName : pcTemplate, 0);
        if (!pTile->GetValue(0xfaa))
            pTile->Set(0xfaa, -1);
        if (apcItemString)
            pTile->Set(0xfc4, apcItemString, true);
        if (apCompareFn)
        {
            ((AEList*)list)->Insert((DebrisData*)new FUN_007a62e0(pTile, &aAssociatedData), apCompareFn);
            if (((FUN_007242c0_shell*)this)->ListBox_unsigned_int_GetFlag(0))
                ((ListBox_View93*)this)->ListBox_StartMenu_Option_Synchronize();
        }
        else
        {
            ((SoundListView*)list)->AddTail((char*)new FUN_007a62e0(pTile, &aAssociatedData));
            if (((FUN_007242c0_shell*)this)->ListBox_unsigned_int_GetFlag(0))
            {
                ((ListBox_View10*)this)->AccumulateTileHeight(pTile);
                ListBox_StartMenu_Option_SetTotalListHeight();
            }
            pTile->Set(0xfac, m_usPassCountLocal++);
        }
        if (((VATSMenu*)this)->GetSelectedTargetIndex() == 1 &&
            ((TGF*)pParent)->GetFloat(GetTileValueID(_kListBoxNumFiltered, -1)) > _gModifierZero)
        {
            P03Value* pheight = (P03Value*)static_cast<StartMenuTileTraits*>(pParent)->Tile_GetValueQ(0xfb0);
            pheight->RemoveFromReactions();
            pheight->Tile_Value_AddRefValueAction(0x7d0, pTile, 0xfb0);
            pheight->AppendFloatAction(0x7d3, ((TGF*)pParent)->GetFloat(GetTileValueID(_kListBoxNumFiltered, -1)));
            pheight->Tile_Value_SetFloat(0);
        }
        return pTile;
    }
    else
    {
        return 0;
    }
}
}  // namespace fnv_007d6ff0

namespace fnv_007ce7a0 {

// FOPipboyManager.h does not yet declare the close operation at 0x007f7f40.
struct StartMenuPipboyClose : FOPipboyManager
{
    void FOPipboyManager_ResetColors();
};
class StartMenuInterface
{
  public:
    static FOPipboyManager* GetPipboyManagerInstance();
    static bool IsPipboyMenuOpen();
    static bool IsInDialog();
};
struct ListBoxQ
{
    void Traverse(void(__cdecl*)(Tile*, TESObjectREFR*), int, int);
};
struct Flt
{
    operator unsigned int() const;
};
struct TL
{
    Tile*& GetNext(void*&);
};

struct Menu_View4 // src: XBOX_RETAIL_PDB 0x827ee650 (old: FUN_00a1d910_shell)
{
    void Menu_StartFadeOut();
};
class Main
{
  public:
    void RunFrame();
};
struct GlobalObject_0048f200;
extern GlobalObject_0048f200 StartMenu_xHiddenTiles; // src: XBOX_RETAIL_PDB 0x83073538 (old: g_011dabd8)
extern Main* g_osGlobals;
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
FORenderedMenu* __cdecl Interface_GetCurrentRenderedMenu();
void __cdecl Interface_SetDialogPause(bool);
void __cdecl MessageMenu_SetPauseMenuMode(bool);
void __cdecl StartMenu_DeleteOption(Tile*, TESObjectREFR*);

// @fnv 0x007ce7a0
// pdb: StartMenu::Close | StartMenu.obj | debug, call graph, high
// pdb params: abDeleteOnFade
// pdb locals: piter
void CloseStartMenu(bool abDeleteOnFade)
{
    void* piter;
    if (PlayerCharacter::UpdatePlayerStatus() && Interface_GetCurrentRenderedMenu() &&
        Interface_GetCurrentRenderedMenu() == StartMenuInterface::GetPipboyManagerInstance())
        static_cast<StartMenuPipboyClose*>(StartMenuInterface::GetPipboyManagerInstance())->FOPipboyManager_ResetColors();
    if (!StartMenu_pMe || StartMenu_pMe->IsStartMenuActive())
        return;
    if (StartMenuInterface::IsInDialog())
        Interface_SetDialogPause(false);
    if (!StartMenu_pMe->IsFlagSet(StartMenu::FLAG_FORCE_RELOAD))
    {
        if (StartMenu_pMe->IsFlagSet(StartMenu::FLAG_ACTION_MAPPING))
            ((ListBoxQ*)&StartMenu_pMe->m_kDownloadOptions)->Traverse(StartMenu_DeleteOption, 0, 0x7fffffff);
        if (PlayerCharacter::UpdatePlayerStatus())
            MessageMenu_SetPauseMenuMode(false);
        piter = (void*)(unsigned int)*(Flt*)&StartMenu_xHiddenTiles;
        while (piter)
            ((Tile*)((TL*)&StartMenu_xHiddenTiles)->GetNext(piter))->Set(4003, 1);
        ((Tile*)StartMenu_pMe->pMenu)->Set(6002, abDeleteOnFade);
        ((Menu_View4*)StartMenu_pMe)->Menu_StartFadeOut();
        StartMenu_pMe = 0;
    }
    if (StartMenuInterface::IsPipboyMenuOpen())
        g_osGlobals->RunFrame();
}
}  // namespace fnv_007ce7a0

class StartMenuUserOptionFields
{
  public:
    virtual ~StartMenuUserOptionFields();
    const char* pName;
    int m_uiSoundID;
    int iFlags;
    const char* pTemplateName;
    int iValue;
    int iSelected;
    int iType;
    unsigned int ItemUpdateArray;
};

// 0x007d1b30 is a free gamma-query thunk; it never receives a StartMenu.
float __cdecl ReadMenuGamma();
void __cdecl Renderer_SetGamma(float afValue);
extern Setting fGammaMin; // src: XBOX_RETAIL_PDB 0x8302554c (old: g_011dab98)
extern Setting fGammaMax; // src: XBOX_RETAIL_PDB 0x83025558 (old: g_011dab60)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
// @fnv 0x007d19c0
// src: COMMUNITY 0x007d19c0
void __cdecl SettingsMenu_Brightness(StartMenu::UserOption* apOption)
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        float fMinimum = *fGammaMin.Float();
        float fScaledValue = *fGammaMax.Float();
        float fRatio = ((StartMenuUserOptionFields*)apOption)->iValue /
                       (float)(((StartMenuUserOptionFields*)apOption)->ItemUpdateArray - 1);
        Renderer_SetGamma((fScaledValue - fMinimum) * fRatio + fMinimum);
    }
    else
    {
        float fNormalizedPosition =
            (ReadMenuGamma() - *fGammaMin.Float()) / (*fGammaMax.Float() - *fGammaMin.Float());
        ((StartMenuUserOptionFields*)apOption)->iValue = (int)InventoryStackRecord::RoundToNearestStep(
            (((StartMenuUserOptionFields*)apOption)->ItemUpdateArray - 1) * fNormalizedPosition, 1.0f);
        fNormalizedPosition = (1.0f - *fGammaMin.Float()) / (*fGammaMax.Float() - *fGammaMin.Float());
        ((StartMenuUserOptionFields*)apOption)->iSelected = (int)InventoryStackRecord::RoundToNearestStep(
            (((StartMenuUserOptionFields*)apOption)->ItemUpdateArray - 1) * fNormalizedPosition, 1.0f);
    }
}

namespace fnv_007d20f0 {
class UserOptionView_007d20f0
{
  public:
    virtual ~UserOptionView_007d20f0();
    const char* pName;
    int m_uiSoundID;
    int iFlags;
    const char* pTemplateName;
    int iValue;
    int iSelected;
    int iType;
    unsigned int ItemUpdateArray;
};
extern Setting g_011c7294;
extern Setting g_011c71b8;
extern Setting g_011c7278;
extern Setting g_011c7400;
extern Setting DAT_011c7568;

extern float DAT_011f944c;
extern float DAT_011f9450;
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
// @fnv 0x007d20f0
// src: COMMUNITY 0x007d20f0
void __cdecl SettingsMenu_ShadowFade(StartMenu::UserOption* apOption)
{
    float fLow = *g_011c7294.Float();
    float fHigh = *g_011c71b8.Float();
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        float fRatio =
            ((UserOptionView_007d20f0*)apOption)->iValue / (float)(((UserOptionView_007d20f0*)apOption)->ItemUpdateArray - 1);
        float fGamma = (fHigh - fLow) * fRatio + fLow;
        *DAT_011c7568.Float() = fGamma;
        DAT_011f944c = fGamma;
        DAT_011f9450 = fGamma + *g_011c7400.Float();
    }
    else
    {
        float fNormalizedPosition = (*DAT_011c7568.Float() - fLow) / (fHigh - fLow);
        ((UserOptionView_007d20f0*)apOption)->iValue = (int)InventoryStackRecord::RoundToNearestStep(
            (((UserOptionView_007d20f0*)apOption)->ItemUpdateArray - 1) * fNormalizedPosition, 1.0f);
        fNormalizedPosition = (*g_011c7278.Float() - fLow) / (fHigh - fLow);
        ((UserOptionView_007d20f0*)apOption)->iSelected = (int)InventoryStackRecord::RoundToNearestStep(
            (((UserOptionView_007d20f0*)apOption)->ItemUpdateArray - 1) * fNormalizedPosition, 1.0f);
    }
}
}  // namespace fnv_007d20f0

class GammaOptionFields
{
  public:
    virtual ~GammaOptionFields();
    const char* pName;
    int m_uiSoundID;
    int iFlags;
    const char* pTemplateName;
    int iValue;
    int iSelected;
    int iType;
    unsigned int ItemUpdateArray;
};
class GammaSettingFloat
{
  public:
    float* Float();
};
extern GammaSettingFloat g_011c7294;
extern GammaSettingFloat g_011c71b8;
extern GammaSettingFloat g_011c7278;
extern GammaSettingFloat g_011c7400;
extern GammaSettingFloat DAT_011c7568;

extern float DAT_011f944c;
extern float DAT_011f9450;
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
// @fnv 0x007d2250
// src: COMMUNITY 0x007d2250
void __cdecl SettingsMenu_LightFade(StartMenu::UserOption* apOption)
{
    float fLow = *g_011c7294.Float();
    float fHigh = *g_011c71b8.Float();
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        float fRatio = ((GammaOptionFields*)apOption)->iValue / (float)(((GammaOptionFields*)apOption)->ItemUpdateArray - 1);
        float fGamma = (fHigh - fLow) * fRatio + fLow;
        *DAT_011c7568.Float() = fGamma;
        DAT_011f944c = fGamma;
        DAT_011f9450 = fGamma + *g_011c7400.Float();
    }
    else
    {
        float fNormalizedPosition = (*DAT_011c7568.Float() - fLow) / (fHigh - fLow);
        ((GammaOptionFields*)apOption)->iValue = (int)InventoryStackRecord::RoundToNearestStep(
            (((GammaOptionFields*)apOption)->ItemUpdateArray - 1) * fNormalizedPosition, 1.0f);
        fNormalizedPosition = (*g_011c7278.Float() - fLow) / (fHigh - fLow);
        ((GammaOptionFields*)apOption)->iSelected = (int)InventoryStackRecord::RoundToNearestStep(
            (((GammaOptionFields*)apOption)->ItemUpdateArray - 1) * fNormalizedPosition, 1.0f);
    }
}

class UserOptionView_007d23b0
{
  public:
    virtual ~UserOptionView_007d23b0();
    const char* pName;
    int m_uiSoundID;
    int iFlags;
    const char* pTemplateName;
    int iValue;
    int iSelected;
    int iType;
    unsigned int ItemUpdateArray;
};
class Setting_View61 // src: XBOX_DEBUG_PDB 0x824a60f0 (old: SettingFloat_007d23b0)
{
  public:
    float* Float();
};
extern Setting_View61 Renderer_fSpecularLODMinStartFade; // src: XBOX_RETAIL_PDB 0x82fff760 (old: g_011c7440)
extern Setting_View61 Renderer_fSpecularLODMaxStartFade; // src: XBOX_RETAIL_PDB 0x82fff76c (old: g_011c71d0)
extern Setting_View61 Renderer_fSpecularLODDefaultStartFade; // src: XBOX_RETAIL_PDB 0x82fff73c (old: g_011c7494)
extern Setting_View61 Renderer_fSpecularLODRange; // src: XBOX_RETAIL_PDB 0x82fff754 (old: g_011c7634)
extern Setting_View61 DAT_011c7598;

extern float DAT_011f9454;
extern float BSShaderManager_fSpecularLODEnd; // src: XBOX_RETAIL_PDB 0x83092210 (confidence: medium) (old: DAT_011f9458)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
// @fnv 0x007d23b0
// src: COMMUNITY 0x007d23b0
void __cdecl SettingsMenu_SpecularityFade(UserOptionView_007d23b0* apOption)
{
    float fLow = *Renderer_fSpecularLODMinStartFade.Float();
    float fHigh = *Renderer_fSpecularLODMaxStartFade.Float();
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_OPTIONS))
    {
        float fRatio = apOption->iValue / (float)(apOption->ItemUpdateArray - 1);
        float fGamma = (fHigh - fLow) * fRatio + fLow;
        *DAT_011c7598.Float() = fGamma;
        DAT_011f9454 = fGamma;
        BSShaderManager_fSpecularLODEnd = fGamma + *Renderer_fSpecularLODRange.Float();
    }
    else
    {
        float fNormalizedPosition = (*DAT_011c7598.Float() - fLow) / (fHigh - fLow);
        apOption->iValue =
            (int)InventoryStackRecord::RoundToNearestStep((apOption->ItemUpdateArray - 1) * fNormalizedPosition, 1.0f);
        fNormalizedPosition = (*Renderer_fSpecularLODDefaultStartFade.Float() - fLow) / (fHigh - fLow);
        apOption->iSelected =
            (int)InventoryStackRecord::RoundToNearestStep((apOption->ItemUpdateArray - 1) * fNormalizedPosition, 1.0f);
    }
}


struct PlayerCharacter_View12 // src: XBOX_DEBUG_PDB 0x82a923d8 (confidence: medium) (old: PC_r7d32b0)
{
    void PlayerCharacter_SetDisableFastTravelResetsOnCellChange(bool abFlag);
    void PlayerCharacter_SetHasScriptNotDisabledFastTravel(bool abFlag);
    void SetAllow(bool abFlag);
    TESBoundObject* GetNext();
};
struct PC7d;
extern PC7d* g_thePlayer;
void __cdecl StartMenu_ChooseBack();
BGSSaveLoadUI_startmenu* __cdecl XGamerProfile_Instance();
struct Setting_View44 // src: XBOX_DEBUG_PDB 0x824a60c0 (old: MenuSetting_r7d32b0)
{
    const char* Setting_String_2();
};
struct SettingString
{
    char* GetString();
};
extern Setting_View44 sCharGenQuest; // src: XBOX_RETAIL_PDB 0x83025540 (old: g_011dac00)
extern SettingString sDefaultPlayerName; // src: XBOX_RETAIL_PDB 0x8301bf30 (old: g_011d4f78)
extern bool Interface_bIsLoadingNewGame; // src: XBOX_RETAIL_PDB 0x83071763 (old: DAT_011d8907)
extern LoadingMenu* LoadingMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072c70 (old: DAT_011da0c0)
class Interface_r7d32b0
{
  public:
    static void __cdecl PrintDebugMessage();
};
struct FalloutAudioMedia
{
    static void __cdecl BeginMediaUpdate();
};
struct TutorialState
{
    bool ShowMessage(int aiType, int aiMessage, unsigned int auiFlags);
};
class InterfaceManager;
InterfaceManager* __cdecl InterfaceManager_GetSingleton(void);
unsigned int __cdecl FUN_00ec8d08(const char* apString, char** appEnd, int aiRadix);
void __cdecl CloseStartMenu(int aiReason);
void __cdecl nullsub_330();
void __cdecl LoadingMenu_FlagReset(bool abFlag);
void __cdecl FalloutAudio_SetMainMenuMusic(bool abFlag);
void __cdecl FalloutAudio_SetNewGameMusic(unsigned char aucFlag);
int __cdecl Warning(const char* apFormat, ...);
// @fnv 0x007d32b0
// src: XBOX_RETAIL_PDB 0x007d32b0
// pdb: StartMenu::ConfirmNewGame | StartMenu.obj | retail, string-set bridge, high
// pdb locals: pcharGenQuest, pstopString, icharGenQuest, pform, pplayerBase
void __cdecl StartMenu_ConfirmNewGame()
{
    TESQuest* pcharGenQuest;
    char* pstopString;
    unsigned int icharGenQuest = FUN_00ec8d08(sCharGenQuest.Setting_String_2(), &pstopString, 16);
    TESForm* pform = TESForm::GetFormByID(icharGenQuest);
    TESNPC* pplayerBase;
    pcharGenQuest = 0;
    if (g_thePlayer)
    {
        ((PlayerCharacter_View12*)g_thePlayer)->PlayerCharacter_SetDisableFastTravelResetsOnCellChange(false);
        ((PlayerCharacter_View12*)g_thePlayer)->PlayerCharacter_SetHasScriptNotDisabledFastTravel(true);
    }
    if (pform && pform->GetFormType() == 0x47)
        pcharGenQuest = dynamic_cast<TESQuest*>(pform);
    if (pcharGenQuest)
    {
        CloseStartMenu(0);
        nullsub_330();
        Interface_bIsLoadingNewGame = true;
        ((PlayerCharacter_View12*)g_thePlayer)->SetAllow(false);
        pplayerBase = dynamic_cast<TESNPC*>(((PlayerCharacter_View12*)g_thePlayer)->GetNext());
        ((TESFullName*)((char*)pplayerBase + 0xd0))->SetFullName(sDefaultPlayerName.GetString());
        pcharGenQuest->SetEnabled(true);
        LoadingMenu_pMe->m_pTiles[11]->Set(0xfa3, 1);
        LoadingMenu_FlagReset(true);
        Interface_r7d32b0::PrintDebugMessage();
        FalloutAudio_SetMainMenuMusic(false);
        FalloutAudioMedia::BeginMediaUpdate();
        if (XGamerProfile_Instance())
        {
            XGamerProfile_Instance()->XGamerProfile_SetPlayingFlag(true);
            XGamerProfile_Instance()->XGamerProfile_ForcePresenceUpdate();
        }
        FalloutAudio_SetNewGameMusic(1);
        ((TutorialState*)((char*)InterfaceManager_GetSingleton() + 0x4d4))->ShowMessage(0x19, 0x3eb, 0x200);
        ((TutorialState*)((char*)InterfaceManager_GetSingleton() + 0x4d4))->ShowMessage(0x1a, 0x3ff, 0x200);
    }
    else
    {
        Warning("QUESTS: Unable to find character generation quest \x27%s\x27.", sCharGenQuest.Setting_String_2());
        StartMenu_ChooseBack();
    }
}

struct StartMenu_Option_View // src: XBOX_DEBUG_PDB 0x82ab6c38 (old: FUN_007ce620)
{
    StartMenu_Option_View(const char* apName, int aiUnused, int aiID);
    virtual ~StartMenu_Option_View();
    const char* pName;
    int m_uiSoundID;
    int iFlags;
    const char* pTemplateName;
};
struct StartMenu_UserOption_View : StartMenu_Option_View // src: EXE 0x0107704c (old: FUN_007d6350)
{
    StartMenu_UserOption_View(const char* apName, void* apCallback, int aiID, int aiType, unsigned int auiCount, int aiDefault, ...);
    virtual ~StartMenu_UserOption_View();
    int iValue;
    int iSelected;
    int iType;
    unsigned int ItemUpdateArray;
    int iDefault;
    int* pValues;
    void* pCallback;
};
// Constructs a list-box entry: stores type, count, default and callback, then allocates and fills pValues for toggle types or clears it for meter types.
// @fnv 0x007d6350
// src: XBOX_RETAIL_PDB 0x8258b5e8
// pdb: StartMenu::UserOption::UserOption | StartMenu.obj | retail, unique string literal, high
// pdb params: apDisplayText, apCallBack, aiModes, aeType, aiNumSettings, aiArrowSpacing, pargs
StartMenu_UserOption_View::StartMenu_UserOption_View(const char* apName, void* apCallback, int aiID, int aiType, unsigned int auiCount,
                           int aiDefault, ...)
    : StartMenu_Option_View(apName, 0, aiID)
{
    iValue = 0;
    iSelected = 0;
    iType = aiType;
    ItemUpdateArray = auiCount;
    iDefault = aiDefault;
    pCallback = apCallback;
    switch (aiType)
    {
    case 0:
    case 1: {
        pTemplateName = "lb_toggle_template";
        pValues = new int[ItemUpdateArray];
        char* args = (char*)&aiDefault + sizeof(int);
        for (unsigned int i = 0; i < ItemUpdateArray; i++)
            pValues[i] = *(int*)((args += sizeof(int)) - sizeof(int));
        args = 0;
    }
    break;
    case 2:
        pTemplateName = "lb_meter_template";
        pValues = 0;
        break;
    }
}

namespace fnv_007d67b0 {

int __cdecl GetTileValueID(const char* apName, int aiIndex);
struct InventoryMenuSetting
{
    const char* Setting_String_2();
};
extern InventoryMenuSetting sAutosaveAbbrev; // src: XBOX_RETAIL_PDB 0x8301bf90 (old: g_011d3f10)
extern InventoryMenuSetting sQuicksaveAbbrev; // src: XBOX_RETAIL_PDB 0x8301bf9c (old: g_011d4e1c)
extern InventoryMenuSetting g_011d4e04;
extern InventoryMenuSetting sSaveGameCorrupt; // src: XBOX_RETAIL_PDB 0x8301cb78 (old: g_011d46e4)
// @fnv 0x007d67b0
// src: XBOX_RETAIL_PDB 0x8258e220
// pdb: StartMenu::InitializeSaveLoadListItem | StartMenu.obj | retail, string-set bridge, high
// pdb params: apTile, apSaveGame
// pdb locals: strtmp
void __cdecl StartMenu_InitializeSaveLoadListItem(void* apTile, BGSSaveLoadFileEntry* apSaveGame)
{
    if (apTile && apSaveGame && !static_cast<Tile*>(apTile)->ContainsTrait(GetTileValueID("_initialized", -1)))
    {
        if (BGSSaveLoadFileEntry_IsAutosave(apSaveGame))
            static_cast<Tile*>(apTile)->Set(0x1004, sAutosaveAbbrev.Setting_String_2(), true);
        else if (BGSSaveLoadFileEntry_IsQuicksave(apSaveGame))
            static_cast<Tile*>(apTile)->Set(0x1004, sQuicksaveAbbrev.Setting_String_2(), true);
        else if (apSaveGame->IsAutoSave())
            static_cast<Tile*>(apTile)->Set(0x1004, g_011d4e04.Setting_String_2(), true);
        else
        {
            BSStringT<char> strName;
            strName.PrintfString("#%04d", ::BGSSaveLoadFileEntry_GetSaveGameNumber(apSaveGame));
            static_cast<Tile*>(apTile)->Set(0x1004, strName, true);
        }
        static_cast<Tile*>(apTile)->Set(0x1005,
                    apSaveGame->IsCorrupt()
                        ? sSaveGameCorrupt.Setting_String_2()
                        : reinterpret_cast<const char*>(::BGSSaveLoadFileEntry_GetLocation(apSaveGame)),
                    true);
        static_cast<Tile*>(apTile)->Set(GetTileValueID("_initialized", -1), 1);
    }
}
}  // namespace fnv_007d67b0

namespace fnv_007190a0 {
struct SystemColor
{
    virtual void v0();
    virtual void* v1();
};
struct SystemColorManager
{
    SystemColor* Find(int);
};
struct SystemColorManager_View8 : SystemColorManager // src: XBOX_RETAIL_PDB 0x824eedc0 (old: FUN_007190a0_shell)
{
    void* SystemColorManager_GetColor(int);
};
// Looks up a SystemColor by id and returns the result of its v1() virtual call, or null if not found.
// @fnv 0x007190a0
// src: COMMUNITY 0x007190a0
// pdb: SystemColorManager::GetColor | InterfaceManager.obj | debug, object-file gap fill, medium
// pdb params: aiID
// pdb locals: pcolor
void* SystemColorManager_View8::SystemColorManager_GetColor(int aiColorId)
{
    SystemColor* c = Find(aiColorId);
    return c ? c->v1() : 0;
}
}  // namespace fnv_007190a0

namespace fnv_007d0440 {
bool StartMenu_MainMenuIsActive();
void CloseStartMenu(int);
struct GlobalObject_0040c150
{
    const char* GetMenuTitle();
};
extern GlobalObject_0040c150 sConfirmContinue; // src: XBOX_RETAIL_PDB 0x8301bec4 (old: g_011d2be0)

struct S7d8
{
    void StartMenu_PopulateConfirmationListBox(void*, unsigned char);
};
struct SM7d6
{
    Tile* GetTile();
    S7d8* GetS7d8();
};
extern SM7d6* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// @fnv 0x007d0440
// src: XBOX_PDB 0x007d0440
// pdb: StartMenu::ChooseContinue_OOS_Callback | StartMenu.obj | retail, upstream name already matches, high
void StartMenu_ChooseContinue_OOS_Callback()
{
    if (StartMenu_MainMenuIsActive())
    {
        (*(Tile**)((char*)StartMenu_pMe + 0x48))->Set(0xfc4, sConfirmContinue.GetMenuTitle(), true);
        ((S7d8*)StartMenu_pMe)->StartMenu_PopulateConfirmationListBox((void*)0x100, 0);
    }
    else
    {
        CloseStartMenu(1);
    }
}
}  // namespace fnv_007d0440



// Scans the 0x29 entries for one whose bits 2-7 plus 0x3e9 equal value and returns the matching index, or 0x29 if none match.
// @fnv 0x007d09c0
int TutorialIndexQuery::Find(int value)
{
    int i;
    for (i = 0; i < 0x29; ++i)
    {
        if ((auiFlags[i] >> 2 & 0x3f) + 0x3e9 == value)
            break;
    }
    return i;
}

namespace fnv_007d0a10 {

struct GlobalObject_0040c150
{
    const char* GetMenuTitle();
};
extern GlobalObject_0040c150 sConfirmQuit; // src: XBOX_RETAIL_PDB 0x8301beac (old: g_011d3984)
struct S7d8
{
    void StartMenu_PopulateConfirmationListBox(void*, unsigned char);
};

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
// @fnv 0x007d0a10
// src: XBOX_PDB 0x007d0a10
// pdb: StartMenu::ChooseQuit | StartMenu.obj | retail, upstream name already matches, high
void StartMenu_ChooseQuit()
{
    if (StartMenu_pMe)
    {
        StartMenu_pMe->m_pTiles[8]->Set(0xfc4, sConfirmQuit.GetMenuTitle(), true);
        if (PlayerCharacter::UpdatePlayerStatus())
            ((S7d8*)StartMenu_pMe)->StartMenu_PopulateConfirmationListBox((void*)0x2000, 3);
        else
            ((S7d8*)StartMenu_pMe)->StartMenu_PopulateConfirmationListBox((void*)0x1000, 1);
    }
}
}  // namespace fnv_007d0a10

namespace fnv_007d0d70 {

struct VObj
{
    void ListBox_StartMenu_Option_SetEnabled(int);
};

extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// If StartMenu_pMe is set, sets tile slot 20 to 0xfa3/1, calls FUN_007d74f0(0) on the object at offset 0xb4, and calls PopulateList(0x10).
// @fnv 0x007d0d70
// src: COMMUNITY 0x007d0d70
// pdb: StartMenu::ChooseDisplay | StartMenu.obj | retail, upstream name already matches, high
void StartMenu_ChooseDisplay()
{
    if (StartMenu_pMe)
    {
        StartMenu_pMe->m_pTiles[10]->Set(0xfa3, 1);
        ((VObj*)((char*)StartMenu_pMe + 0xb4))->ListBox_StartMenu_Option_SetEnabled(0);
        static_cast<OptionMenuOperations*>(StartMenu_pMe)->StartMenu_PopulateOptionsListBox(0x10);
    }
}
}  // namespace fnv_007d0d70

namespace fnv_007d0df0 {

struct VObj
{
    void ListBox_StartMenu_Option_SetEnabled(int);
};
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)

// @fnv 0x007d0df0
// src: COMMUNITY 0x007d0df0
// pdb: StartMenu::ChooseControls | StartMenu.obj | retail, upstream name already matches, high
void StartMenu_ChooseControls()
{
    if (StartMenu_pMe)
    {
        ((VObj*)((char*)StartMenu_pMe + 0xb4))->ListBox_StartMenu_Option_SetEnabled(0);
        StartMenu_pMe->m_pTiles[15]->Set(0x1004, 0);
        static_cast<OptionMenuOperations*>(StartMenu_pMe)->StartMenu_PopulateOptionsListBox(0x40);
    }
}
}  // namespace fnv_007d0df0

namespace fnv_007d12d0 {
struct FUN_007d1320_Class
{
    void PlayerCharacter_SetKillCamMode(int);
};
struct VATS
{
    void Update(int, bool);
};
struct FUN_007d1360_Class
{
    unsigned char PlayerCharacter_IsInSlowMo();
};
struct FUN_007d12d0_Class : PlayerCharacter
{
    void PlayerCharacter_ToggleKillCamMode(int arg);
};
// @fnv 0x007d12d0
// src: COMMUNITY 0x007d12d0
void FUN_007d12d0_Class::PlayerCharacter_ToggleKillCamMode(int arg)
{
    int oldValue = GetKillCamMode();
    ((FUN_007d1320_Class*)this)->PlayerCharacter_SetKillCamMode(arg);
    if (oldValue != GetKillCamMode() && ((FUN_007d1360_Class*)this)->PlayerCharacter_IsInSlowMo())
        ((VATS*)this)->Update(oldValue, true);
}
}  // namespace fnv_007d12d0

namespace fnv_007d60b0 {
struct FUN_007d6100_class
{
    unsigned int GetField18F4();
};
struct FUN_007d6120_Class
{
    int Controls_HasKeyboard();
};
struct FUN_007d6140_Class
{
    int Controls_HasMouse();
};
}  // namespace fnv_007d60b0

// Dispatches on type: calls FUN_007d6120 for 0, FUN_007d6140 for 1, GetField18F4 for 2, otherwise returns 0.
// @fnv 0x007d60b0
int HotkeyWheelDisplay::DispatchByType(int type)
{
    switch (type)
    {
    case 0:
        return ((fnv_007d60b0::FUN_007d6120_Class*)this)->Controls_HasKeyboard();
    case 1:
        return ((fnv_007d60b0::FUN_007d6140_Class*)this)->Controls_HasMouse();
    case 2:
        return ((fnv_007d60b0::FUN_007d6100_class*)this)->GetField18F4();
    default:
        return 0;
    }
}

namespace fnv_007d6160 {
struct FUN_007d6030_shell
{
    bool IsKeyActive();
};
int* __cdecl AdvanceCounter(int*);
struct FUN_007d6160_shell
{
    void ProcessEntries_007d6160();
};
// Loops up to four times calling AdvanceCounter on the object at offset 0x1c8, stopping early if IsKeyActive returns true.
// @fnv 0x007d6160
// src: GUESS 0x007d6160 (confidence: low)
void FUN_007d6160_shell::ProcessEntries_007d6160()
{
    unsigned char i = 4;
    while (i)
    {
        AdvanceCounter((int*)((char*)this + 0x1c8));
        if (((FUN_007d6030_shell*)this)->IsKeyActive())
            break;
        --i;
    }
}
}  // namespace fnv_007d6160

class DispatchTarget
{
  public:
    virtual void vf000();
    virtual void vf004();
    virtual void vf008(int a1);
};

class SystemColorManager_View5 // src: XBOX_RETAIL_PDB 0x8220bde0 (old: FUN_00719120_cls)
{
  public:
    DispatchTarget* SystemColorManager_Find(int aiID);
    bool DispatchToTarget(int a1, int a2);
};

// Looks up a DispatchTarget by a1 and, if found, calls its vf008 with a2 and returns true; otherwise returns false.
// @fnv 0x00719120
// pdb: SystemColorManager::SetColor | InterfaceManager.obj | debug, object-file run extension, low
// pdb params: aiID, aiColor
// pdb locals: pcolor
bool SystemColorManager_View5::DispatchToTarget(int a1, int a2)
{
    DispatchTarget* p = SystemColorManager_Find(a1);
    if (p != 0)
    {
        p->vf008(a2);
        return true;
    }
    else
    {
        return false;
    }
}

struct ListBox_View182 // src: XBOX_DEBUG_PDB 0x82ac1c18 (old: FUN_007d6eb0)
{
    ListBox_View182();
    virtual void v0();
};

ListBox_View182::ListBox_View182()
{}

void ListBox_View182::v0()
{}

struct StartMenu_OptionListBox : public ListBox_View182 // src: EXE 0x01076d68 (old: FUN_007cb540)
{
    StartMenu_OptionListBox();
};

// @fnv 0x007cb540
// src: XBOX_DEBUG_PDB 0x82ab4218
// pdb: StartMenu::OptionListBox::OptionListBox | StartMenu.obj | debug, call graph, medium
StartMenu_OptionListBox::StartMenu_OptionListBox() : ListBox_View182()
{}

struct ConfigEntry
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    void(__cdecl* m_2c)(void*);
};

extern char DAT_011a0960;
extern char DAT_011a0980;

ConfigEntry* FUN_00ec43fb(int a1, int a2, void* a3, void* a4, int a5);
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
struct SMCall
{
    void StartMenu_DisplayOption(void* a1, void* a2);
    void StartMenu_SetFlag(int a1, int a2);
};

// Looks up a ConfigEntry for a1; if its m_14 differs from m_18, syncs m_14 to m_18, calls FUN_007d4ce0, and runs m_2c if set.
// @fnv 0x007cfdc0
// src: XBOX_RETAIL_PDB 0x8258dea8
// pdb: StartMenu::OnDLCContentCounts | StartMenu.obj | retail, object-file run extension, low
// pdb params: NewOffers, TotalOffers, param
// pdb locals: pnew
void StartMenu_ResetToDefaults(void* a0, int a1)
{
    ConfigEntry* entry = FUN_00ec43fb(a1, 0, &DAT_011a0960, &DAT_011a0980, 0);
    if (entry != 0)
    {
        if (entry->m_14 != entry->m_18)
        {
            entry->m_14 = entry->m_18;
            reinterpret_cast<SMCall*>(StartMenu_pMe)->StartMenu_DisplayOption(entry, a0);
            if (entry->m_2c != 0)
            {
                entry->m_2c(entry);
                reinterpret_cast<SMCall*>(StartMenu_pMe)->StartMenu_SetFlag(2, 1);
            }
        }
    }
}

struct MenuSetting
{
    const char* Setting_String_2();
};
extern MenuSetting* psUserActions[]; // src: XBOX_RETAIL_PDB 0x8306d188 (old: DAT_011d51d0)
extern MenuSetting* DAT_011d5730[];
extern char DAT_01076e94[];
void FUN_007dc0a0(int*);
bool Controls_Remappable(int);
void StartMenu_ChooseUserAction();
void UpdateBindingText();
bool InterfaceManager_Has360Controller();
struct MenuItem
{
    unsigned unk00;
    const char* name;
    unsigned unk08, unk0c;
    MenuItem(const char*, void (*)(), int);
};
struct MenuTile
{
    void Tile_SetName_2(const char*);
    void Tile_Set_4(int, const char*, bool);
    void Tile_Set_2(int, int);
};
// Exe 0x007d01b0: unit-local MenuList view; declarations and layout are preserved.

// StartMenu.h lacks the key-binding list builder.
struct KeyBindingListBuilder : StartMenu
{
    void StartMenu_PopulateControlsListBox();
};
// Clears the list, adds menu entries for indices selected by mode or FUN_007d03a0, sets the callback, and updates the tile when FUN_004b71d0 is false.
// @fnv 0x007d01b0
// src: XBOX_RETAIL_PDB 0x007d01b0
// pdb: StartMenu::PopulateControlsListBox | StartMenu.obj | retail, string-set bridge, high
// pdb locals: eAction, plbitem, poption
void KeyBindingListBuilder::StartMenu_PopulateControlsListBox()
{
    m_kDownloadOptions.RemoveAll();
    m_kDownloadOptions.SetEnabled(true);
    for (int i = 0; i < 28; FUN_007dc0a0(&i))
    {
        if ((unk1c8 == 3 && (i == 14 || i == 5 || i == 4 || i == 7 || i == 8 || i == 12 || i == 13 || i == 15 || i == 6 ||
                           i == 16 || i == 27)) ||
            (unk1c8 != 3 && Controls_Remappable(i)))
        {
            MenuItem* entry = new MenuItem(psUserActions[i]->Setting_String_2(), StartMenu_ChooseUserAction, i);
            MenuTile* item = reinterpret_cast<MenuTile*>(m_kDownloadOptions.AddItem(reinterpret_cast<StartMenu::Option*>(entry), entry->name, 0, DAT_01076e94));
            item->Tile_SetName_2(psUserActions[i]->Setting_String_2());
        }
    }
    m_kDownloadOptions.Traverse(reinterpret_cast<void (*)(Tile*, StartMenu::Option*)>(&UpdateBindingText), 0, 0x7fffffff);
    if (!InterfaceManager_Has360Controller())
    {
        reinterpret_cast<MenuTile*>(m_pTiles[16])->Tile_Set_4(0xfc4, DAT_011d5730[unk1c8]->Setting_String_2(), true);
        reinterpret_cast<MenuTile*>(m_pTiles[16])->Tile_Set_2(0xfa3, 1);
    }
}

extern "C" double gModifierZero;

class C7D1360Actor
{
  public:
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    int unk250;
    int unk254;
    int unk258;
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    int unk27C;
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int unk2B4;
    int unk2B8;
    int unk2BC;
    int unk2C0;
    int unk2C4;
    int unk2C8;
    int unk2CC;
    int unk2D0;
    int unk2D4;
    int unk2D8;
    int unk2DC;
    int unk2E0;
    int unk2E4;
    int unk2E8;
    int unk2EC;
    int unk2F0;
    int unk2F4;
    int unk2F8;
    int unk2FC;
    int unk300;
    int unk304;
    int unk308;
    int unk30C;
    int unk310;
    int unk314;
    int unk318;
    int unk31C;
    int unk320;
    int unk324;
    int unk328;
    int unk32C;
    int unk330;
    int unk334;
    int unk338;
    int unk33C;
    int unk340;
    int unk344;
    int unk348;
    int unk34C;
    int unk350;
    int unk354;
    int unk358;
    int unk35C;
    int unk360;
    int unk364;
    int unk368;
    int unk36C;
    int unk370;
    int unk374;
    int unk378;
    int unk37C;
    int unk380;
    int unk384;
    int unk388;
    int unk38C;
    int unk390;
    int unk394;
    int unk398;
    int unk39C;
    int unk3A0;
    int unk3A4;
    int unk3A8;
    int unk3AC;
    int unk3B0;
    int unk3B4;
    int unk3B8;
    int unk3BC;
    int unk3C0;
    int unk3C4;
    int unk3C8;
    int unk3CC;
    int unk3D0;
    int unk3D4;
    int unk3D8;
    int unk3DC;
    int unk3E0;
    int unk3E4;
    int unk3E8;
    int unk3EC;
    int unk3F0;
    int unk3F4;
    int unk3F8;
    int unk3FC;
    int unk400;
    int unk404;
    int unk408;
    int unk40C;
    int unk410;
    int unk414;
    int unk418;
    int unk41C;
    int unk420;
    int unk424;
    int unk428;
    int unk42C;
    int unk430;
    int unk434;
    int unk438;
    int unk43C;
    int unk440;
    int unk444;
    int unk448;
    int unk44C;
    int unk450;
    int unk454;
    int unk458;
    int unk45C;
    int unk460;
    int unk464;
    int unk468;
    int unk46C;
    int unk470;
    int unk474;
    int unk478;
    int unk47C;
    int unk480;
    int unk484;
    int unk488;
    int unk48C;
    int unk490;
    int unk494;
    int unk498;
    int unk49C;
    int unk4A0;
    int unk4A4;
    int unk4A8;
    int unk4AC;
    int unk4B0;
    int unk4B4;
    int unk4B8;
    int unk4BC;
    int unk4C0;
    int unk4C4;
    int unk4C8;
    int unk4CC;
    int unk4D0;
    int unk4D4;
    int unk4D8;
    int unk4DC;
    int unk4E0;
    int unk4E4;
    int unk4E8;
    int unk4EC;
    int unk4F0;
    int unk4F4;
    int unk4F8;
    int unk4FC;
    int unk500;
    int unk504;
    int unk508;
    int unk50C;
    int unk510;
    int unk514;
    int unk518;
    int unk51C;
    int unk520;
    int unk524;
    int unk528;
    int unk52C;
    int unk530;
    int unk534;
    int unk538;
    int unk53C;
    int unk540;
    int unk544;
    int unk548;
    int unk54C;
    int unk550;
    int unk554;
    int unk558;
    int unk55C;
    int unk560;
    int unk564;
    int unk568;
    int unk56C;
    int unk570;
    int unk574;
    int unk578;
    int unk57C;
    int unk580;
    int unk584;
    int unk588;
    int unk58C;
    int unk590;
    int unk594;
    int unk598;
    int unk59C;
    int unk5A0;
    int unk5A4;
    int unk5A8;
    int unk5AC;
    int unk5B0;
    int unk5B4;
    int unk5B8;
    int unk5BC;
    int unk5C0;
    int unk5C4;
    int unk5C8;
    int unk5CC;
    int unk5D0;
    int unk5D4;
    int unk5D8;
    int unk5DC;
    int unk5E0;
    int unk5E4;
    int unk5E8;
    int unk5EC;
    int unk5F0;
    int unk5F4;
    int unk5F8;
    int unk5FC;
    int unk600;
    int unk604;
    int unk608;
    int unk60C;
    int unk610;
    int unk614;
    int unk618;
    int unk61C;
    int unk620;
    int unk624;
    int unk628;
    int unk62C;
    int unk630;
    int unk634;
    int unk638;
    int unk63C;
    int unk640;
    int unk644;
    int unk648;
    int unk64C;
    int unk650;
    int unk654;
    int unk658;
    int unk65C;
    int unk660;
    int unk664;
    int unk668;
    int unk66C;
    int unk670;
    int unk674;
    int unk678;
    int unk67C;
    int unk680;
    int unk684;
    int unk688;
    int unk68C;
    int unk690;
    int unk694;
    int unk698;
    int unk69C;
    int unk6A0;
    int unk6A4;
    int unk6A8;
    int unk6AC;
    int unk6B0;
    int unk6B4;
    int unk6B8;
    int unk6BC;
    int unk6C0;
    int unk6C4;
    int unk6C8;
    int unk6CC;
    int unk6D0;
    int unk6D4;
    int unk6D8;
    int unk6DC;
    int unk6E0;
    int unk6E4;
    int unk6E8;
    int unk6EC;
    int unk6F0;
    int unk6F4;
    int unk6F8;
    int unk6FC;
    int unk700;
    int unk704;
    int unk708;
    int unk70C;
    int unk710;
    int unk714;
    int unk718;
    int unk71C;
    int unk720;
    int unk724;
    int unk728;
    int unk72C;
    int unk730;
    int unk734;
    int unk738;
    int unk73C;
    int unk740;
    int unk744;
    int unk748;
    int unk74C;
    int unk750;
    int unk754;
    int unk758;
    int unk75C;
    int unk760;
    int unk764;
    int unk768;
    int unk76C;
    int unk770;
    int unk774;
    int unk778;
    int unk77C;
    int unk780;
    int unk784;
    int unk788;
    int unk78C;
    int unk790;
    int unk794;
    int unk798;
    int unk79C;
    int unk7A0;
    int unk7A4;
    int unk7A8;
    int unk7AC;
    int unk7B0;
    int unk7B4;
    int unk7B8;
    int unk7BC;
    int unk7C0;
    int unk7C4;
    int unk7C8;
    int unk7CC;
    int unk7D0;
    int unk7D4;
    int unk7D8;
    int unk7DC;
    int unk7E0;
    int unk7E4;
    int unk7E8;
    int unk7EC;
    int unk7F0;
    int unk7F4;
    int unk7F8;
    int unk7FC;
    int unk800;
    int unk804;
    int unk808;
    int unk80C;
    int unk810;
    int unk814;
    int unk818;
    int unk81C;
    int unk820;
    int unk824;
    int unk828;
    int unk82C;
    int unk830;
    int unk834;
    int unk838;
    int unk83C;
    int unk840;
    int unk844;
    int unk848;
    int unk84C;
    int unk850;
    int unk854;
    int unk858;
    int unk85C;
    int unk860;
    int unk864;
    int unk868;
    int unk86C;
    int unk870;
    int unk874;
    int unk878;
    int unk87C;
    int unk880;
    int unk884;
    int unk888;
    int unk88C;
    int unk890;
    int unk894;
    int unk898;
    int unk89C;
    int unk8A0;
    int unk8A4;
    int unk8A8;
    int unk8AC;
    int unk8B0;
    int unk8B4;
    int unk8B8;
    int unk8BC;
    int unk8C0;
    int unk8C4;
    int unk8C8;
    int unk8CC;
    int unk8D0;
    int unk8D4;
    int unk8D8;
    int unk8DC;
    int unk8E0;
    int unk8E4;
    int unk8E8;
    int unk8EC;
    int unk8F0;
    int unk8F4;
    int unk8F8;
    int unk8FC;
    int unk900;
    int unk904;
    int unk908;
    int unk90C;
    int unk910;
    int unk914;
    int unk918;
    int unk91C;
    int unk920;
    int unk924;
    int unk928;
    int unk92C;
    int unk930;
    int unk934;
    int unk938;
    int unk93C;
    int unk940;
    int unk944;
    int unk948;
    int unk94C;
    int unk950;
    int unk954;
    int unk958;
    int unk95C;
    int unk960;
    int unk964;
    int unk968;
    int unk96C;
    int unk970;
    int unk974;
    int unk978;
    int unk97C;
    int unk980;
    int unk984;
    int unk988;
    int unk98C;
    int unk990;
    int unk994;
    int unk998;
    int unk99C;
    int unk9A0;
    int unk9A4;
    int unk9A8;
    int unk9AC;
    int unk9B0;
    int unk9B4;
    int unk9B8;
    int unk9BC;
    int unk9C0;
    int unk9C4;
    int unk9C8;
    int unk9CC;
    int unk9D0;
    int unk9D4;
    int unk9D8;
    int unk9DC;
    int unk9E0;
    int unk9E4;
    int unk9E8;
    int unk9EC;
    int unk9F0;
    int unk9F4;
    int unk9F8;
    int unk9FC;
    int unkA00;
    int unkA04;
    int unkA08;
    int unkA0C;
    int unkA10;
    int unkA14;
    int unkA18;
    int unkA1C;
    int unkA20;
    int unkA24;
    int unkA28;
    int unkA2C;
    int unkA30;
    int unkA34;
    int unkA38;
    int unkA3C;
    int unkA40;
    int unkA44;
    int unkA48;
    int unkA4C;
    int unkA50;
    int unkA54;
    int unkA58;
    int unkA5C;
    int unkA60;
    int unkA64;
    int unkA68;
    int unkA6C;
    int unkA70;
    int unkA74;
    int unkA78;
    int unkA7C;
    int unkA80;
    int unkA84;
    int unkA88;
    int unkA8C;
    int unkA90;
    int unkA94;
    int unkA98;
    int unkA9C;
    int unkAA0;
    int unkAA4;
    int unkAA8;
    int unkAAC;
    int unkAB0;
    int unkAB4;
    int unkAB8;
    int unkABC;
    int unkAC0;
    int unkAC4;
    int unkAC8;
    int unkACC;
    int unkAD0;
    int unkAD4;
    int unkAD8;
    int unkADC;
    int unkAE0;
    int unkAE4;
    int unkAE8;
    int unkAEC;
    int unkAF0;
    int unkAF4;
    int unkAF8;
    int unkAFC;
    int unkB00;
    int unkB04;
    int unkB08;
    int unkB0C;
    int unkB10;
    int unkB14;
    int unkB18;
    int unkB1C;
    int unkB20;
    int unkB24;
    int unkB28;
    int unkB2C;
    int unkB30;
    int unkB34;
    int unkB38;
    int unkB3C;
    int unkB40;
    int unkB44;
    int unkB48;
    int unkB4C;
    int unkB50;
    int unkB54;
    int unkB58;
    int unkB5C;
    int unkB60;
    int unkB64;
    int unkB68;
    int unkB6C;
    int unkB70;
    int unkB74;
    int unkB78;
    int unkB7C;
    int unkB80;
    int unkB84;
    int unkB88;
    int unkB8C;
    int unkB90;
    int unkB94;
    int unkB98;
    int unkB9C;
    int unkBA0;
    int unkBA4;
    int unkBA8;
    int unkBAC;
    int unkBB0;
    int unkBB4;
    int unkBB8;
    int unkBBC;
    int unkBC0;
    int unkBC4;
    int unkBC8;
    int unkBCC;
    int unkBD0;
    int unkBD4;
    int unkBD8;
    int unkBDC;
    int unkBE0;
    int unkBE4;
    int unkBE8;
    int unkBEC;
    int unkBF0;
    int unkBF4;
    int unkBF8;
    int unkBFC;
    int unkC00;
    int unkC04;
    int unkC08;
    int unkC0C;
    int unkC10;
    int unkC14;
    int unkC18;
    int unkC1C;
    int unkC20;
    int unkC24;
    int unkC28;
    int unkC2C;
    int unkC30;
    int unkC34;
    int unkC38;
    int unkC3C;
    int unkC40;
    int unkC44;
    int unkC48;
    int unkC4C;
    int unkC50;
    int unkC54;
    int unkC58;
    int unkC5C;
    int unkC60;
    int unkC64;
    int unkC68;
    int unkC6C;
    int unkC70;
    int unkC74;
    int unkC78;
    int unkC7C;
    int unkC80;
    int unkC84;
    int unkC88;
    int unkC8C;
    int unkC90;
    int unkC94;
    int unkC98;
    int unkC9C;
    int unkCA0;
    int unkCA4;
    int unkCA8;
    int unkCAC;
    int unkCB0;
    int unkCB4;
    int unkCB8;
    int unkCBC;
    int unkCC0;
    int unkCC4;
    int unkCC8;
    int unkCCC;
    int unkCD0;
    int unkCD4;
    int unkCD8;
    int unkCDC;
    int unkCE0;
    int unkCE4;
    int unkCE8;
    int unkCEC;
    int unkCF0;
    int unkCF4;
    int unkCF8;
    int unkCFC;
    int unkD00;
    int unkD04;
    int unkD08;
    int unkD0C;
    int unkD10;
    int unkD14;
    int unkD18;
    int unkD1C;
    int unkD20;
    int unkD24;
    int unkD28;
    int unkD2C;
    int unkD30;
    int unkD34;
    int unkD38;
    int unkD3C;
    int unkD40;
    int unkD44;
    int unkD48;
    int unkD4C;
    int unkD50;
    int unkD54;
    int unkD58;
    int unkD5C;
    int unkD60;
    int unkD64;
    int unkD68;
    int unkD6C;
    int unkD70;
    int unkD74;
    int unkD78;
    int unkD7C;
    int unkD80;
    int unkD84;
    int unkD88;
    int unkD8C;
    int unkD90;
    int unkD94;
    int unkD98;
    int unkD9C;
    int unkDA0;
    int unkDA4;
    int unkDA8;
    int unkDAC;
    int unkDB0;
    int unkDB4;
    int unkDB8;
    int unkDBC;
    int unkDC0;
    int unkDC4;
    int unkDC8;
    int unkDCC;
    int unkDD0;
    int unkDD4;
    int unkDD8;
    int unkDDC;
    int unkDE0;
    int unkDE4;
    int unkDE8;
    int unkDEC;
    int unkDF0;
    int unkDF4;
    int unkDF8;
    int unkDFC;
    int unkE00;
    int unkE04;
    int unkE08;
    int unkE0C;
    int unkE10;
    int unkE14;
    float m_fValue;

    bool PlayerCharacter_IsInSlowMo();
};

// Returns whether m_fValue is greater than gModifierZero.
// @fnv 0x007d1360
// src: COMMUNITY 0x007d1360
bool C7D1360Actor::PlayerCharacter_IsInSlowMo()
{
    return m_fValue > gModifierZero;
}

struct PlayerCharacter_View26 // src: XBOX_RETAIL_PDB 0x826c1e40 (old: FUN_007d1400_Class)
{
    void __thiscall PlayerCharacter_SetHardcore(int, int);
    void __thiscall PlayerCharacter_SetHardcore_(int);
};

// Calls FUN_00969e90 with the given argument and 0 when the argument is 0 or 1.
// @fnv 0x007d1400
// src: COMMUNITY 0x007d1400
void PlayerCharacter_View26::PlayerCharacter_SetHardcore_(int arg)
{
    if (arg == 1)
    {
        this->PlayerCharacter_SetHardcore(arg, 0);
    }
    else if (arg == 0)
    {
        this->PlayerCharacter_SetHardcore(arg, 0);
    }
}

class StartMenu_IdleTimer // src: XBOX_DEBUG_PDB 0x82abfd38 (confidence: medium) (old: FUN_007d5eb0_cls)
{
  public:
    int m_00;
    int m_04;
    bool Check1();
    bool Check2();
    int GetElapsedSessionTime();
};

int Cmd_GetSessionTime_Execute();

// Returns m_04 - m_00 when Check1 and Check2 pass, FUN_00457fe0() - m_00 when only Check1 passes, otherwise 0.
// @fnv 0x007d5eb0
// src: GUESS 0x007d5eb0 (confidence: medium)
// pdb: StartMenu::IdleTimer::GetElapsedTime | StartMenu.obj | debug, call graph, medium
int StartMenu_IdleTimer::GetElapsedSessionTime()
{
    return Check1() ? (Check2() ? m_04 - m_00 : Cmd_GetSessionTime_Execute() - m_00) : 0;
}

class FUN_007d5f10_Class
{
  public:
    int m_00;
    bool HasNonzeroField00();
};

// @fnv 0x007d5f10
// src: GUESS 0x007d5f10 (confidence: medium)
bool FUN_007d5f10_Class::HasNonzeroField00()
{
    return (unsigned int)0 < (unsigned int)m_00;
}

struct FUN_007d5f30_cls
{
    int unk00;
    unsigned int m_04;
    int HasNonzeroField04();
};

// @fnv 0x007d5f30
// src: GUESS 0x007d5f30 (confidence: medium)
int FUN_007d5f30_cls::HasNonzeroField04()
{
    return 0u < m_04;
}


struct SMTileList
{
    void* GetHeadPos();
    Tile*& GetNext(void*& arPos);
};


struct SMInterfaceManager
{
    static SMInterfaceManager* __cdecl GetSingleton();
    Tile* GetMenuRoot();
};


typedef void(__cdecl* SMCallback)();
void __cdecl SMOnSaveLoad();

struct SMSaveLoadManager
{
    void SetCallback(SMCallback apfnCallback);
    void SetCallback2(SMCallback apfnCallback);
};

struct SMMenuQueue
{
    bool HasPending();
};

unsigned int __cdecl SMGetTickCount();
void __cdecl SMUnk0078d280(bool abFlag);
void __cdecl SMUnk007cc6e0();
Menu* __cdecl SMGetMenuByType(int aiType);
float __cdecl SMGetMenuDepth();
void __cdecl SMBeginLoad();
void __cdecl SMEndLoad();
int __cdecl SMGetStartMenuID();

extern unsigned int g_uiStartMenuTime;
extern unsigned int g_uiStartMenuTime2;
extern bool g_bStartMenuFlag;
extern SMSaveLoadManager* g_pSMSaveLoadManager;
extern SMMenuQueue g_kSMMenuQueue;
extern Menu* g_pStartMenu;

// Loads start_menu.xml, validates the start menu by ID, sets it as g_pStartMenu, initializes it, and returns whether it succeeded.
// @fnv 0x007cb7d0
// src: XBOX_RETAIL_PDB 0x82596c48
// pdb: StartMenu::Create | StartMenu.obj | retail, call graph, high
// pdb params: abInGame, abForceReload
// pdb locals: xelem, tempMemContext, proot, pmenu, ftop_depth, ptile, pold_menu_tile, pmenutile, xstate
bool __cdecl StartMenu_Create(bool abInGame, bool abForceReload)
{
    AutoMemContext kMemContext((MEM_CONTEXT)0xd, true,
                             "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Interface\\Menus\\StartMenu.cpp", 0x151);
    g_uiStartMenuTime = SMGetTickCount();
    if (abInGame)
        g_uiStartMenuTime2 = SMGetTickCount();
    if (!abInGame && !g_bStartMenuFlag)
        SMUnk0078d280(true);
    if (g_pSMSaveLoadManager)
    {
        g_pSMSaveLoadManager->SetCallback(SMOnSaveLoad);
        g_pSMSaveLoadManager->SetCallback2(SMOnSaveLoad);
    }
    if (g_kSMMenuQueue.HasPending())
        SMUnk007cc6e0();

    Tile* pRootX = SMInterfaceManager::GetSingleton()->GetMenuRoot();
    void* pPos = reinterpret_cast<SMTileList&>(pRootX->xChildren).GetHeadPos();
    while (pPos)
    {
        Tile* pChild5 = reinterpret_cast<SMTileList&>(pRootX->xChildren).GetNext(pPos);
        Menu* pOpenMenu = pChild5 ? pChild5->GetMenu() : 0;
        if (pOpenMenu && pOpenMenu->GetTile())
        {
            int iMode = pOpenMenu->GetVisibilityState();
            if ((iMode == 8 || iMode == 2) && pChild5->GetFloat(0xfa7) != 6008.0)
                return false;
        }
    }

    Menu* pOldMenu3 = SMGetMenuByType(0x3f5);
    if (pOldMenu3)
        delete pOldMenu3;

    float fDepth2 = SMGetMenuDepth();
    SMBeginLoad();
    Tile* pTileA =
        SMInterfaceManager::GetSingleton()->GetMenuRoot()->ReadFile("Data\\Menus\\Options\\start_menu.xml");
    Menu* pMenu2 = pTileA->GetMenu();
    if (pMenu2 && pMenu2->GetClass() == SMGetStartMenuID())
    {
        pMenu2->SetTileMenu(reinterpret_cast<TileMenu*>(pTileA), false);
        g_pStartMenu = pMenu2;
        if (pTileA->GetFloat(0xfa7) == 6006.0 || pTileA->GetFloat(0xfa7) == 102.0)
            pTileA->SetFloat(0xfad, fDepth2, true);
        static_cast<OptionMenuOperations*>(g_pStartMenu)->Init(abInGame, abForceReload);
        SMEndLoad();
        return true;
    }
    else if (pMenu2 && pMenu2->GetTile())
    {
        delete pMenu2;
    }
    SMEndLoad();
    return false;
}

namespace fnv_007ce9b0 {
struct Opt
{
    void* vt;
    const char* pText;
    void(__cdecl* pfChoose)();
    unsigned int m_uiModes;
};
struct UserOpt
{
    void* vt;
    const char* pText;
    void(__cdecl* pfChoose)();
    unsigned int m_uiModes;
    const char* pTemplate;
    int iVal;
    int iDefault;
    int eType;
    unsigned int iEntryIndex;
    unsigned int iSpacing;
    const char** pStrs;
    void* pfChange;
};
struct ChainB
{
    void BSDLCSystemUtility_ShowMarketplace();
};
struct ChainA
{
    ChainB* BSSystemUtility_QDLCUtility();
};
ChainA* __stdcall BSSystemUtility_QInstance(void*);
void* __cdecl FUN_00ec43fb(void*, int, void*, void*, int);
unsigned int __cdecl Cmd_GetSessionTime_Execute();
void __cdecl StartMenu_ChooseBack();
void __cdecl StartMenu_ChooseSettings();
void __cdecl StartMenu_SaveSettings();
void __cdecl Interface_CreateMessageMenu(const char*, const char*, const char*, void(__cdecl*)(), int, int, float, float, const char*,
                          const char*, int);
void __cdecl StartMenu_ConfirmResetToDefaults();
void __cdecl StartMenu_ResetToDefaults();
void __cdecl StartMenu_DeleteOption();
void __cdecl StartMenu_ChooseActionMap();
extern unsigned int DAT_011daab4;
extern int DAT_011a0960;
extern int DAT_011a0980;

extern SettingT_GameSettingCollection_ sYes_View; // src: XBOX_RETAIL_PDB 0x83019fa4 (old: DAT_011d34f8)
extern SettingT_GameSettingCollection_ DAT_011d3684;
extern SettingT_GameSettingCollection_ sMenuDisplayShortXBoxSaveMessage; // src: XBOX_RETAIL_PDB 0x8301cad0 (old: DAT_011d4930)
extern SettingString sResetToDefaults; // src: XBOX_RETAIL_PDB 0x8301bcd8 (old: DAT_011d29dc)
struct TileF;
struct MenuObj
{
    float FUN_00a011b0(int, int);
};
struct LBOpt
{
    virtual bool Highlight(Tile*);
    StartMenu::Option* FindItemData(Tile*);
    bool ContainsKey(Tile*);
    void ListBox_StartMenu_Option_SetEnabled(int);
    void ListBox_StartMenu_Option_DeselectAll(int);
    void ListBox_StartMenu_Option_Select(Tile*);
    void ListBox_ItemChange_Traverse(void(__cdecl*)(), int, int);
    bool ListBox_IsVisible();
    char rest[0x2c];
};
struct LBInt
{
    virtual bool Highlight(Tile*);
    int FindItemData(Tile*);
    bool ContainsKey(Tile*);
    bool ListBox_int_IsEnabled();
    void ListBox_SetEnabled(int);
    char rest[0x2c];
};
struct LBSave
{
    virtual bool Highlight(Tile*);
    BGSSaveLoadFileEntry* FindItemData(Tile*);
    bool ContainsKey(Tile*);
    bool ListBox_BGSSaveLoadFileEntry_IsEnabled();
    void ListBox_BGSSaveLoadFileEntry_SetEnabled(int);
    unsigned int GetRaceCount();
    void ListBox_Select_2(Tile*);
    char rest[0x2c];
};
// StartMenu.h lacks the click-dispatch operations; it supplies all storage.
struct ClickMenuOperations : StartMenu
{
    void StartMenu_ConfirmSaveLoad();
    void ProcessEntries_007d6160();
    void StartMenu_PopulateControlsListBox();
    void StartMenu_HideOptionsContainer();
    void FadeTile(int, int, unsigned int, float);
    void StartMenu_DoClick(int, Tile*);
};

void __fastcall StartMenu_UpdateHighlightedSaveGameInfo(ClickMenuOperations*);

// @fnv 0x007ce9b0
// src: XBOX_PDB 0x007ce9b0
// pdb: StartMenu::DoClick | StartMenu.obj | retail, upstream name already matches, high
// pdb params: aiID, apTarget
// pdb locals: pOptionLBs, puopt, i, popt, playerIndex
void ClickMenuOperations::StartMenu_DoClick(int aiID, Tile* apTarget)
{
    if (aiID == 5)
        StartMenu_ChooseBack();
    if (((StartMenu*)this)->IsFlagSet((StartMenu::Flag)0x400))
        return;
    else if (aiID == 4)
    {
        if (reinterpret_cast<LBSave&>(m_kOptionHelper).ListBox_BGSSaveLoadFileEntry_IsEnabled())
        {
            ((StartMenu_Wrap*)this)->StartMenu_SetFlag((StartMenu::Flag)0x2000, true);
            StartMenu_ConfirmSaveLoad();
            ((StartMenu_Wrap*)this)->StartMenu_SetFlag((StartMenu::Flag)0x2000, false);
        }
        else
        {
            if (((StartMenu*)this)->IsFlagSet((StartMenu::Flag)0x1000))
            {
                Interface_CreateMessageMenu(sResetToDefaults.GetString(), (const char*)0, (const char*)0, StartMenu_ConfirmResetToDefaults, 0, 0x12, 0.0f,
                             0.0f, DAT_011d3684.String(), sYes_View.String(), 0);
            }
            else
            {
                reinterpret_cast<LBOpt&>(m_kDownloadOptions).ListBox_ItemChange_Traverse(StartMenu_ResetToDefaults, 0, 0x7fffffff);
            }
        }
    }
    else if (aiID == 15)
    {
        if (reinterpret_cast<LBOpt&>(m_kDownloadOptions).ListBox_IsVisible())
        {
            reinterpret_cast<LBOpt&>(m_kDownloadOptions).ListBox_ItemChange_Traverse(StartMenu_DeleteOption, 0, 0x7fffffff);
            ProcessEntries_007d6160();
            StartMenu_PopulateControlsListBox();
        }
    }
    else if (aiID == 1)
    {
        StartMenu_HideOptionsContainer();
        StartMenu_ChooseSettings();
    }
    else if (aiID == 0)
    {
        if (!((StartMenu*)this)->IsFlagSet((StartMenu::Flag)0x100000))
        {
            StartMenu_HideOptionsContainer();
            if (reinterpret_cast<LBInt&>(StartMenu_pMe->m_kOptionIndexList).ListBox_int_IsEnabled())
            {
                ((ClickMenuOperations*)StartMenu_pMe)->FadeTile(14, 0, 0x80000000, -1.0f);
                reinterpret_cast<LBInt&>(StartMenu_pMe->m_kOptionIndexList).ListBox_SetEnabled(0);
            }
            FadeTile(1, 0, 0x80000000, -1.0f);
            reinterpret_cast<LBOpt&>(m_kSecondOptionListBox).ListBox_StartMenu_Option_SetEnabled(0);
            reinterpret_cast<LBOpt&>(m_kSecondOptionListBox).ListBox_StartMenu_Option_DeselectAll(1);
            reinterpret_cast<LBSave&>(m_kOptionHelper).ListBox_BGSSaveLoadFileEntry_SetEnabled(1);
            reinterpret_cast<LBSave&>(m_kOptionHelper).Highlight((Tile*)0);
            ((StartMenu_Wrap*)this)->StartMenu_SetFlag((StartMenu::Flag)0x40000, false);
            StartMenu_UpdateHighlightedSaveGameInfo(this);
            reinterpret_cast<LBSave&>(m_kOptionHelper).ListBox_BGSSaveLoadFileEntry_SetEnabled(0);
            FadeTile(6, 0, 0x80000000, -1.0f);
            reinterpret_cast<LBOpt&>(m_kThirdOptionListBox).ListBox_StartMenu_Option_SetEnabled(0);
            FadeTile(7, 0, 0x80000000, -1.0f);
            reinterpret_cast<LBOpt&>(m_kFirstOptionListBox).ListBox_StartMenu_Option_SetEnabled(1);
            reinterpret_cast<LBOpt&>(m_kFirstOptionListBox).ListBox_StartMenu_Option_DeselectAll(1);
            FadeTile(5, 0, 0x80000000, -1.0f);
            if (((StartMenu*)this)->IsFlagSet((StartMenu::Flag)2))
            {
                StartMenu_SaveSettings();
                ((StartMenu_Wrap*)this)->StartMenu_SetFlag((StartMenu::Flag)2, false);
            }
        }
    }
    if (apTarget)
    {
        if ((unsigned int)(Cmd_GetSessionTime_Execute() - DAT_011daab4) > 0x1f4)
        {
            LBOpt* arr5[4];
            arr5[0] = &reinterpret_cast<LBOpt&>(m_kFirstOptionListBox);
            arr5[1] = &reinterpret_cast<LBOpt&>(m_kSecondOptionListBox);
            arr5[2] = &reinterpret_cast<LBOpt&>(m_kThirdOptionListBox);
            arr5[3] = &reinterpret_cast<LBOpt&>(m_kDownloadOptions);
            unsigned int i;
            for (i = 0; i < 4; i++)
            {
                StartMenu::Option* hit2 = arr5[i]->FindItemData(apTarget);
                if (hit2 && hit2->pfChooseFn)
                {
                    if (hit2->pfChooseFn != StartMenu_ChooseActionMap)
                        arr5[i]->ListBox_StartMenu_Option_Select(apTarget);
                    if (arr5[i] != &reinterpret_cast<LBOpt&>(m_kThirdOptionListBox) && hit2->pfChooseFn != StartMenu_ChooseBack)
                        arr5[i]->ListBox_StartMenu_Option_SetEnabled(0);
                    hit2->pfChooseFn();
                    DAT_011daab4 = Cmd_GetSessionTime_Execute();
                    return;
                }
            }
            reinterpret_cast<BGSSaveLoadFileEntry*&>(unk1b0) = reinterpret_cast<LBSave&>(m_kOptionHelper).FindItemData(apTarget);
            if (reinterpret_cast<BGSSaveLoadFileEntry*&>(unk1b0) && (((StartMenu*)this)->IsFlagSet((StartMenu::Flag)8) || !reinterpret_cast<BGSSaveLoadFileEntry*&>(unk1b0)->IsCorrupt()))
            {
                StartMenu_ConfirmSaveLoad();
            }
            else
            {
                if (reinterpret_cast<LBSave&>(m_kOptionHelper).ContainsKey(apTarget) && ((StartMenu*)this)->IsFlagSet((StartMenu::Flag)8))
                {
                    if (reinterpret_cast<LBSave&>(m_kOptionHelper).GetRaceCount() > 1000 && reinterpret_cast<LBSave&>(m_kOptionHelper).GetRaceCount() > 0)
                        return;
                    apTarget->Tile_Set_4(0xfc4, sMenuDisplayShortXBoxSaveMessage.String(), 1);
                    reinterpret_cast<LBSave&>(m_kOptionHelper).ListBox_Select_2(apTarget);
                    m_pTiles[6]->Tile_Set_2(0x1004, 0);
                    ((StartMenu_Wrap*)StartMenu_pMe)->StartMenu_SetFlag((StartMenu::Flag)0x4000, true);
                }
                else
                {
                    if (reinterpret_cast<LBInt&>(m_kOptionIndexList).ContainsKey(apTarget) && reinterpret_cast<LBInt&>(m_kOptionIndexList).FindItemData(apTarget) == -1)
                    {
                        void* tmp = BSShaderNoLightingProperty_GetBaseTexture(XGamerProfile_Instance());
                        BSSystemUtility_QInstance(tmp)->BSSystemUtility_QDLCUtility()->BSDLCSystemUtility_ShowMarketplace();
                    }
                }
            }
            StartMenu::UserOption* aSel =
                dynamic_cast<StartMenu::UserOption*>(reinterpret_cast<LBOpt&>(m_kDownloadOptions).FindItemData(apTarget->FUN_0045cd60()));
            if (aSel)
            {
                if (aiID == 100 || aiID == 101 || aSel->eType == 0 ||
                    (aSel->eType == 1 && aSel->iVal < aSel->iNumSettings - 1))
                {
                    aSel->iVal = (aSel->iVal + aSel->iNumSettings + (aiID != 100 ? 1 : -1)) % aSel->iNumSettings;
                    m_pUserOption = aSel;
                    apTarget->Tile_Set(0xff5, reinterpret_cast<MenuObj*>(pMenu)->FUN_00a011b0(0xff5, 1));
                }
            }
        }
    }
}
}  // namespace fnv_007ce9b0

struct KeyTile
{
    bool IsAllChildrenFlag0();
    bool IsTraitNonZero(int);
    float FUN_00a011b0(int);
    void Tile_PlayTileSound(int);
    KeyTile* Tile_GetChildByID(int);
    void Tile_Set_2(int, int);
    void Tile_Set_4(int, const char*, bool);
};
struct MenuDispatch151
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Click(int, KeyTile*);
};
struct Input151
{
    bool BindInputKey();
};
// 0x00877720 is OSGlobals::GetInputManager; this call forwards queued stack arguments to BindInputKey.
void __cdecl GetInputForKeyBinding();
struct Settings151
{
    const char* FUN_004c69f0();
};

extern GlobalObject_0040c150 sButtonLocked; // src: XBOX_RETAIL_PDB 0x8301bf78 (old: g_011d3108)

bool __cdecl Interface_IsTopMenuID(int);
int __cdecl InterfaceManager_ConvertButton(int);
void __cdecl InterfaceManager_PlayMenuSound(int);
int __cdecl Tile_GetMenuByClass(int);
void __cdecl Interface_CreateMessageMenu(const char*, int, int, int, int, int, float, float, const char*, int);
float __cdecl BSRoundToNearest(float, float);
void StartMenu_ChooseActionMap();
struct OptionList151 : StartMenu::OptionListBox
{
    StartMenu::Option* FUN_007a1910();
    void ListBox_StartMenu_Option_SetEnabled(int);
    void ListBox_StartMenu_Option_DeselectAll(int);
    void ListBox_ItemChange_Traverse(void (*)(), int, int);
};
struct PauseMenu151
{
    bool UpdateLoadingScreen();
};

struct OtherMenu151
{
    void Reset();
};
OtherMenu151* StartMenu_IdleTimer_Instance();
struct Candidate151 : StartMenu
{
    bool StartMenu_WaitingForControlRemapButtonPress();
    void StartMenu__UpdateProfileSpecificData();
    void StartMenu_SetFlag(int, bool);
    bool HandleButtonInput(int aiButton, int afValue);
};
// Handles a menu button press: checks flags and the current mode, then dispatches clicks, option changes and key-tile actions, returning true when handled.
// @fnv 0x007cefc0
// pdb: StartMenu::DoGamepad | StartMenu.obj | retail, vtable slot, high
// pdb params: aiButton, afValue
// pdb locals: eaction, ebutton, ptarget, id, puopt, idelta
bool Candidate151::HandleButtonInput(int aiButton, int afValue)
{
    if (Interface_IsTopMenuID(0x3f5))
    {
        if (IsFlagSet((Flag)0x400))
            return true;
        if (IsFlagSet((Flag)0x8000) && IsFlagSet((Flag)8))
            return true;
        if (aiButton > 0)
        {
            if (IsFlagSet((Flag)0x80000) && BSSystemUtility::s_iUpdateEnabled)
            {
                return ((PauseMenu151*)BSSystemUtility::s_iUpdateEnabled)->UpdateLoadingScreen();
            }
            else if (((Candidate151*)StartMenu_pMe)->unk1c8 == 3 && StartMenu_WaitingForControlRemapButtonPress())
            {
                int action = ((OptionList151*)&m_kDownloadOptions)->FUN_007a1910()->iModes;
                int key = InterfaceManager_ConvertButton(aiButton);
                if (reinterpret_cast<Input151* (__thiscall*)(OSGlobals*, int, int, unsigned char)>(GetInputForKeyBinding)(g_osGlobals, action, 3, (unsigned char)key)->BindInputKey())
                {
                    if (InterfaceManager_Has360Controller())
                        ((KeyTile*)m_pTiles[16])->Tile_Set_2(0xfa3, 0);
                    else
                        ((KeyTile*)m_pTiles[16])->Tile_Set_4(0xfc4, DAT_011d5730[unk1c8]->Setting_String_2(), true);
                    ((OptionList151*)&m_kDownloadOptions)->ListBox_StartMenu_Option_SetEnabled(1);
                    ((OptionList151*)&m_kDownloadOptions)->ListBox_StartMenu_Option_DeselectAll(1);
                    ((OptionList151*)&m_kDownloadOptions)->ListBox_ItemChange_Traverse(UpdateBindingText, 0, 0x7fffffff);
                    StartMenu_SetFlag(2, true);
                    StartMenu_SetFlag(0x4000000, true);
                    ((KeyTile*)m_pTiles[5])->Tile_Set_2(0xfaf, 1);
                }
                else if (!Tile_GetMenuByClass(0x3e9))
                {
                    InterfaceManager_PlayMenuSound(10);
                    Interface_CreateMessageMenu(((MenuSetting*)&sButtonLocked)->Setting_String_2(), 0, 0, 0, 1, 0x12, 0.0f, 0.0f,
                                 ((Settings151*)&g_011d38b8)->FUN_004c69f0(), 0);
                }
                return true;
            }
        }
        switch (aiButton)
        {
        case 5:
        case 9:
            if (!IsFlagSet((Flag)1) && ((KeyTile*)m_pTiles[9])->IsTraitNonZero(0xfa3) &&
                ((KeyTile*)m_pTiles[9])->FUN_00a011b0(0xfa9) != 0.0)
            {
                StartMenu__UpdateProfileSpecificData();
                StartMenu_IdleTimer_Instance()->Reset();
                return true;
            }
            break;
        case 12:
            if (((KeyTile*)m_pTiles[4])->IsAllChildrenFlag0() && ((KeyTile*)m_pTiles[4])->IsTraitNonZero(0xfaf))
            {
                ((KeyTile*)m_pTiles[4])->Tile_PlayTileSound(0xfcb);
                ((MenuDispatch151*)this)->Click(4, (KeyTile*)m_pTiles[4]);
                return true;
            }
            break;
        case 11:
            if (((KeyTile*)m_pTiles[15])->IsAllChildrenFlag0() && ((KeyTile*)m_pTiles[15])->IsTraitNonZero(0xfaf))
            {
                ((KeyTile*)m_pTiles[15])->Tile_PlayTileSound(0xfcb);
                ((MenuDispatch151*)this)->Click(15, (KeyTile*)m_pTiles[15]);
                return true;
            }
            break;
        case 3:
        case 4:
            if (m_kDownloadOptions.ListBox_StartMenu_Option_IsEnabled() && m_kDownloadOptions.GetHighlightedItem())
            {
                int id = aiButton == 4 ? 100 : 101;
                KeyTile* tile = ((KeyTile*)m_kDownloadOptions.GetHighlightedItem())->Tile_GetChildByID(id);
                if (tile && tile->IsAllChildrenFlag0() && tile->IsTraitNonZero(0xfaf))
                {
                    ((MenuDispatch151*)this)->Click(id, tile);
                    tile->Tile_PlayTileSound(0xfcb);
                    return true;
                }
                else if (id == 101 && ((OptionList151*)&m_kDownloadOptions)->FUN_007a1910() &&
                         ((OptionList151*)&m_kDownloadOptions)->FUN_007a1910()->pfChooseFn == StartMenu_ChooseActionMap)
                {
                    ((MenuDispatch151*)this)->Click(-1, (KeyTile*)m_kDownloadOptions.GetHighlightedItem());
                    tile->Tile_PlayTileSound(0xfcb);
                    return true;
                }
            }
            break;
        case 15:
        case 16:
            if (m_kDownloadOptions.ListBox_StartMenu_Option_IsEnabled())
            {
                UserOption* option = dynamic_cast<UserOption*>(((OptionList151*)&m_kDownloadOptions)->FUN_007a1910());
                if (option && option->eType == 2)
                {
                    int iDelta = (int)BSRoundToNearest(
                        ((KeyTile*)m_kDownloadOptions.GetHighlightedItem())->FUN_00a011b0(0x1005), 1.0f);
                    int iTileId = 101;
                    if (aiButton == 15)
                    {
                        iDelta *= -1;
                        iTileId = 100;
                    }
                    option->iVal += iDelta;
                    if (option->iVal < 0)
                        option->iVal = 0;
                    else if ((unsigned)option->iVal >= option->iNumSettings)
                        option->iVal = option->iNumSettings - 1;
                    m_pUserOption = option;
                    ((KeyTile*)m_kDownloadOptions.GetHighlightedItem())->Tile_GetChildByID(iTileId)->Tile_PlayTileSound(0xfcb);
                    return true;
                }
            }
            break;
        }
    }
    return false;
}

struct TileSI
{
    TileSI* GetParent();
    float GetFloat(int aiID);
    float GetAbsoluteX();
};
InterfaceManager* __cdecl InterfaceManager_GetSingleton(void);
float __cdecl FUN_004e4430(float afValue);


// @fnv 0x007cf6a0
// pdb: StartMenu::DoStillDown | StartMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
// pdb locals: puopt, iold
void StartMenu::HandleSliderTileInput(int aiID, void* apTarget)
{
    if (aiID == 0x66)
    {
        StartMenu::UserOption* pOption = dynamic_cast<StartMenu::UserOption*>(m_kDownloadOptions.GetHighlightedData());
        if (pOption && (Tile*)((TileSI*)apTarget)->GetParent() == m_kDownloadOptions.GetHighlightedItem())
        {
            int iPreviousValue = pOption->iVal;
            pOption->iVal = FUN_004e4430(((TileSI*)apTarget)->GetParent()->GetFloat(0x1007) *
                                         (InterfaceManager_GetSingleton()->GetPickCursorX() - ((TileSI*)apTarget)->GetAbsoluteX()) /
                                         ((TileSI*)apTarget)->GetFloat(0xfb1));
            if (pOption->iVal < 0)
            {
                pOption->iVal = 0;
            }
            else if (pOption->iVal > pOption->iNumSettings - 1)
            {
                pOption->iVal = pOption->iNumSettings - 1;
            }
            if (iPreviousValue != pOption->iVal)
            {
                m_pUserOption = pOption;
            }
        }
    }
}

namespace fnv_007cf9a0 {
struct FUN_007cfd00_cls
{
    bool FUN_007cfd00();
};
extern FUN_007cfd00_cls* LoadingMenu_pLoadingThread; // src: XBOX_RETAIL_PDB 0x83072c74 (old: DAT_011da0c4)

struct TextEntryMenu // src: XBOX_RETAIL_PDB 0x825a3100 (old: FUN_007e6760_cls)
{
    virtual ~TextEntryMenu();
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
    bool TextEntryMenu_IsDone();
};
extern TextEntryMenu* DAT_011daac8;

struct LoadingMenu_View2 // src: XBOX_RETAIL_PDB 0x82556db0 (old: FUN_00789820_shell)
{
    void LoadingMenu_Update();
    bool FUN_00458110(int);
    void MakeLoadScreenList();
};
extern LoadingMenu_View2* LoadingMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072c70 (old: DAT_011da0c0)

struct FUN_0059bb30_Menu
{
    int FUN_0059bb30();
};

Tile* __cdecl Tile_GetMenuByClass(int iMenuType);

struct BSDLCSystemUtility_View // src: XBOX_RETAIL_PDB 0x82824cf0 (old: FUN_005dfa10_cls)
{
    void BSDLCSystemUtility_MountDLC();
};
struct BSSystemUtility_View2 // src: XBOX_DEBUG_PDB 0x825588e8 (old: FUN_00af2640_cls)
{
    BSDLCSystemUtility_View* BSSystemUtility_QDLCUtility();
};
BSSystemUtility_View2* __stdcall BSSystemUtility_QInstance(int a, void (*pfn)());
void StartMenu_MountDLCCallback();

void LoadingMenu_ResumeBackgroundThread();
void CreditsMenu_Create();
void StartMenu_SaveSettings();
unsigned int MessageMenu_GetQueueHead();
extern unsigned int DAT_011dac60;

struct StartMenu_View : public StartMenu // src: XBOX_RETAIL_PDB 0x82593c50 (old: FUN_007cf9a0_shell)
{
    void StartMenu_SetFlag(int iFlag, bool bSet);
    void StartMenu_MainMenuIdle();
    bool StartMenu_ActionMappingIdle();
    bool StartMenu_SaveLoadIdle();
    void StartMenu_DisplayOption(StartMenu::UserOption* pkOption, int a2);
    void StartMenu_DoIdle();
};

// @fnv 0x007cf9a0
// src: XBOX_PDB 0x007cf9a0
// pdb: StartMenu::DoIdle | StartMenu.obj | retail, upstream name already matches, high
// pdb locals: bresult, pmm, ithisRightForce, ithisLeftForce, pleftArrow, prightArrow, pmenu, ptile, playerIndex
void StartMenu_View::StartMenu_DoIdle()
{
    if (!LoadingMenu_pLoadingThread->FUN_007cfd00())
        return;

    if (DAT_011daac8)
    {
        DAT_011daac8->v0b();
        if (DAT_011daac8->TextEntryMenu_IsDone())
        {
            delete DAT_011daac8;
            DAT_011daac8 = 0;
        }
    }

    if (LoadingMenu_pMe)
    {
        LoadingMenu_pMe->LoadingMenu_Update();
        if (IsFlagSet(FLAG_IIS_PREFADE) && LoadingMenu_pMe->FUN_00458110(0))
        {
            LoadingMenu_pMe->MakeLoadScreenList();
            StartMenu_SetFlag(FLAG_IIS_PREFADE, false);
            StartMenu_SetFlag(FLAG_FADE_IN, true);
        }
    }

    StartMenu_MainMenuIdle();
    if (StartMenu_ActionMappingIdle())
        return;

    if (IsFlagSet(FLAG_SHOWING_CREDITS))
    {
        if (((Tile*)m_pTiles[3])->Tile_GetFadeFinished(0xfa9) && m_pTiles[3]->GetFloat(0xfa9) == 0.0 &&
            !Tile_GetMenuByClass(0x417))
        {
            LoadingMenu_ResumeBackgroundThread();
            CreditsMenu_Create();
        }
        return;
    }

    bool bBusy = StartMenu_SaveLoadIdle();
    if (!bBusy && IsFlagSet((Flag)(FLAG_SAVE_WAIT_MESSAGE | FLAG_SAVE_WAIT_SAVING)))
    {
        if (IsFlagSet(FLAG_SAVE_WAIT_MESSAGE))
        {
            Tile* pkMessage = Tile_GetMenuByClass(0x3e9);
            if (pkMessage && reinterpret_cast<FUN_0059bb30_Menu*>(pkMessage->Tile_GetMenu())->FUN_0059bb30() == 1)
            {
                StartMenu_SetFlag(FLAG_SAVE_WAIT_MESSAGE, false);
                StartMenu_SetFlag(FLAG_SAVE_WAIT_SAVING, true);
                DAT_011dac60 = gm_GetTickCount() + 3000;
                StartMenu_SaveSettings();
            }
            else if (!MessageMenu_GetQueueHead())
            {
                StartMenu_SaveSettings();
                StartMenu_SetFlag(FLAG_SAVE_WAIT_MESSAGE, false);
                StartMenu_SetFlag(FLAG_OPTIONS_DIRTY, false);
            }
        }
        else if (gm_GetTickCount() >= DAT_011dac60)
        {
            Interface_CloseMessageMenu();
            StartMenu_SetFlag(FLAG_SAVE_WAIT_SAVING, false);
            StartMenu_SetFlag(FLAG_OPTIONS_DIRTY, false);
        }
    }

    if (m_pUserOption)
    {
        StartMenu_DisplayOption(m_pUserOption, 0);
        if (m_pUserOption->pfChangeFn)
        {
            m_pUserOption->pfChangeFn(m_pUserOption);
            StartMenu_SetFlag(FLAG_OPTIONS_DIRTY, true);
        }
        m_pUserOption = 0;
    }

    if (IsFlagSet(FLAG_MOUNT_DLC))
    {
        Tile* pkDLCTile = Tile_GetMenuByClass(0x3e9);
        FUN_0059bb30_Menu* pkDLCMenu = pkDLCTile ? reinterpret_cast<FUN_0059bb30_Menu*>(pkDLCTile->Tile_GetMenu()) : 0;
        if (pkDLCMenu && pkDLCMenu->FUN_0059bb30() == 1)
        {
            ((StartMenu_View*)StartMenu_pMe)->StartMenu_SetFlag(FLAG_MOUNT_DLC, false);
            int iZero = 0;
            BSSystemUtility_QInstance(iZero, StartMenu_MountDLCCallback)->BSSystemUtility_QDLCUtility()->BSDLCSystemUtility_MountDLC();
        }
    }
}
}  // namespace fnv_007cf9a0

struct BindingInput
{
    unsigned char GetByteAt(int action, int device);
    int Controls_GetButtonCount(int device);
};
extern MenuSetting* DAT_011d52f0[];
extern MenuSetting* DAT_011d5240[];
extern MenuSetting* DAT_011d5130[];
extern MenuSetting sButton; // src: XBOX_RETAIL_PDB 0x8301bf48 (old: g_011d2e14)

// Resolves the binding key for the item's action and mode, formats it into a label string, and sets it on the tile.
// @fnv 0x007cfe40
void UpdateBindingText(MenuTile* tile, MenuItem* item)
{
    if (!StartMenu_pMe)
        return;
    BSStringT<char> text;
    tile->Tile_Set_2(0x1004, 1);
    unsigned char key =
        ((BindingInput*)g_osGlobals->Main_GetControls())->GetByteAt(item->unk0c, StartMenu_pMe->unk1c8);
    if (key == 255)
    {
        text.Set("--", 0);
    }
    else if (StartMenu_pMe->unk1c8 == 0 && key < 238U && DAT_011d52f0[key])
    {
        text.PrintfString("%s", DAT_011d52f0[key]->Setting_String_2());
    }
    else if (StartMenu_pMe->unk1c8 == 1 && key < 9U && DAT_011d5240[key])
    {
        text.PrintfString("%s", DAT_011d5240[key]->Setting_String_2());
    }
    else if (StartMenu_pMe->unk1c8 == 2)
    {
        if (key < ((BindingInput*)g_osGlobals->Main_GetControls())->Controls_GetButtonCount(0))
        {
            text.PrintfString("%s %d", sButton.Setting_String_2(), key + 1);
        }
        else if (key >= 32 && key < 40 && DAT_011d5130[key])
        {
            text.PrintfString("%s", DAT_011d5130[key]->Setting_String_2());
        }
        else
        {
            text.Set("--", 0);
        }
    }
    else if (StartMenu_pMe->unk1c8 == 3)
    {
        const char* button = 0;
        switch (key)
        {
        case 16:
            if (!button)
                button = "lt";
        case 17:
            if (!button)
                button = "rt";
        case 15:
            if (!button)
                button = "lb";
        case 14:
            if (!button)
                button = "rb";
        case 8:
            if (!button)
                button = "ls";
        case 9:
            if (!button)
                button = "rs";
        case 10:
            if (!button)
                button = "a";
        case 11:
            if (!button)
                button = "b";
        case 12:
            if (!button)
                button = "x";
        case 13:
            if (!button)
                button = "y";
        case 7:
            if (!button)
                button = "back";
            text.PrintfString("Interface\\Shared\\Button\\glow_general_button_%s.dds", button);
            tile->Tile_Set_2(0x1004, 2);
            break;
        default:
            text.PrintfString("%d", key);
            break;
        }
    }
    else
    {
        text.PrintfString("%d", key);
    }
    tile->Tile_Set_4(0x1005, text.String(), true);
}

struct StartMenu_View3 : public StartMenu // src: XBOX_RETAIL_PDB 0x82591c10 (old: SM7d06c0_menu)
{
    void StartMenu_SetFlag(int aeFlag, bool abSet);
    void StartMenu_PrepSaveLoad();
};

// @fnv 0x007d06c0
// src: COMMUNITY 0x007d06c0
// pdb: StartMenu::ChooseSave | StartMenu.obj | retail, upstream name already matches, high
void __cdecl StartMenu_ChooseSave()
{
    if (StartMenu_pMe != 0)
    {
        ((Tile*)StartMenu_pMe->m_pTiles[15])->Tile_Set_2(0x1004, 0);
        ((StartMenu_View3*)StartMenu_pMe)->StartMenu_SetFlag(8, true);
        ((StartMenu_View3*)StartMenu_pMe)->StartMenu_PrepSaveLoad();
    }
}




int StartMenu_GetClassStatic();
bool Interface_IsMenuIDVisible(int, unsigned int);
void TutorialMenu_Create(BGSMessage*, int);
// @fnv 0x007d0770
// pdb: StartMenu::ChooseHelp | StartMenu.obj | debug, object-file run extension, low
// pdb locals: pstartMsg, i, iid, emsgID
void ShowSelectedMenuMessage()
{
    StartMenu_pMe->m_pTiles[10]->Set(0xfa3, 1);
    BGSMessage* kSelected = 0;
    for (int index = 0; !kSelected && index < 10; ++index)
    {
        int menu = ((InterfaceManager*)InterfaceManager_GetSingleton())->GetMenuStackEntry(index);
        if (menu == StartMenu_GetClassStatic())
        {
            break;
        }
        else
        {
            int entry5 = 41;
            if (menu == 1)
            {
                if (Interface_IsMenuIDVisible(1003, 0))
                    entry5 = static_cast<TutorialIndexQuery*>(&((InterfaceManager*)InterfaceManager_GetSingleton())->kTutorialManager)->Find(1003);
                else if (Interface_IsMenuIDVisible(1035, 0))
                    entry5 = static_cast<TutorialIndexQuery*>(&((InterfaceManager*)InterfaceManager_GetSingleton())->kTutorialManager)->Find(1035);
                else if (Interface_IsMenuIDVisible(1002, 0))
                    entry5 = static_cast<TutorialIndexQuery*>(&((InterfaceManager*)InterfaceManager_GetSingleton())->kTutorialManager)->Find(1002);
                else if (Interface_IsMenuIDVisible(1023, 0))
                    entry5 = static_cast<TutorialIndexQuery*>(&((InterfaceManager*)InterfaceManager_GetSingleton())->kTutorialManager)->Find(1023);
            }
            else
                entry5 = static_cast<TutorialIndexQuery*>(&((InterfaceManager*)InterfaceManager_GetSingleton())->kTutorialManager)->Find(menu);
            if (entry5 < 41)
            {
                BGSMessage* message = dynamic_cast<BGSMessage*>(TESForm::GetFormByID(entry5 + 0x168));
                if (message)
                {
                    int formIDB = InterfaceManager_Has360Controller() ? 0x165 : 0x163;
                    BGSListForm* list2 = dynamic_cast<BGSListForm*>(TESForm::GetFormByID(formIDB));
                    if (list2)
                    {
                        bool found5 = false;
                        BSSimpleList<TESForm*>* node = list2->Items();
                        while (node && reinterpret_cast<StartMenuList<TESForm*>*>(node)->GetItem())
                        {
                            if (reinterpret_cast<StartMenuList<TESForm*>*>(node)->GetItem() == message)
                            {
                                found5 = true;
                                break;
                            }
                            node = reinterpret_cast<StartMenuList<TESForm*>*>(node)->GetNext();
                        }
                        if (!found5)
                            continue;
                    }
                }
                kSelected = message;
            }
        }
    }
    TutorialMenu_Create(kSelected, 1);
}

struct BackListActions
{
    bool ListBox_IsVisible();
    bool ListBox_StartMenu_Option_IsEnabled();
    bool ListBox_BGSSaveLoadFileEntry_IsEnabled();
    void ListBox_StartMenu_Option_SetEnabled(bool enabled);
    void ListBox_StartMenu_Option_DeselectAll(bool abUnfilteredOnly);
    void ListBox_BGSSaveLoadFileEntry_SetEnabled(bool enabled);
};
struct BackMenuActions
{
    void StartMenu_HideOptionsContainer();
    void StartMenu_UpdateCanLoadStatus();
};
extern InventoryMenuSetting sNoDeviceSelected; // src: XBOX_RETAIL_PDB 0x8301cc74 (old: g_011d2b14)
void StartMenu_ChooseSettings();
void StartMenu_SaveSettings();

// Handles the back action on the start menu: checks the back list state and flags, then triggers the matching menu transition or returns early.
// @fnv 0x007d0e40
// src: XBOX_RETAIL_PDB 0x007d0e40
// pdb: StartMenu::ChooseBack | StartMenu.obj | retail, call graph, high
void StartMenu_ChooseBack()
{
    if (StartMenu_pMe && ((BackListActions*)&StartMenu_pMe->m_kFirstOptionListBox)->ListBox_IsVisible())
    {
        if (StartMenu_pMe->IsFlagSet(StartMenu::FLAG_DONT_FORCE_BACK))
        {
            StartMenuInterface::ShowButtonDialog(sNoDeviceSelected.Setting_String_2(), 0, 0, 0, 0, 0x12, 0.0f, 0.0f,
                                        g_011d38b8.Setting_String_2(), 0);
        }
        ((StartMenu_Wrap*)StartMenu_pMe)->StartMenu_SetFlag(StartMenu::FLAG_DONT_FORCE_BACK, false);
        ((StartMenu_Wrap*)StartMenu_pMe)->StartMenu_SetFlag(StartMenu::FLAG_LIVE_MENU, false);
        ((MenuTile*)StartMenu_pMe->m_pTiles[10])->Tile_Set_2(0xfa3, 0);
        if (((BackListActions*)&StartMenu_pMe->m_kDownloadOptions)->ListBox_StartMenu_Option_IsEnabled() ||
            StartMenu_pMe->IsFlagSet(StartMenu::FLAG_ACTION_MAPPING))
        {
            ((BackMenuActions*)StartMenu_pMe)->StartMenu_HideOptionsContainer();
            StartMenu_ChooseSettings();
            return;
        }
        else if (((BackListActions*)&StartMenu_pMe->m_kThirdOptionListBox)->ListBox_StartMenu_Option_IsEnabled())
        {
            ((BackListActions*)&StartMenu_pMe->m_kThirdOptionListBox)->ListBox_StartMenu_Option_SetEnabled(false);
            ((MenuSI*)StartMenu_pMe)->FadeTile(7, 0, 0x80000000, -1.0f);
            if (StartMenu_pMe->m_kOptionHelper.IsEnabled())
            {
                ((StartMenu_Wrap*)StartMenu_pMe)->StartMenu_SetFlag(StartMenu::FLAG_SAVELOAD_BACKOUT, true);
                return;
            }
        }
        else if (((BackListActions*)&StartMenu_pMe->m_kSecondOptionListBox)->ListBox_StartMenu_Option_IsEnabled())
        {
            ((MenuSI*)StartMenu_pMe)->FadeTile(1, 0, 0x80000000, -1.0f);
            ((BackListActions*)&StartMenu_pMe->m_kSecondOptionListBox)->ListBox_StartMenu_Option_SetEnabled(false);
        }
        else if (StartMenu_pMe->m_kOptionIndexList.IsEnabled())
        {
            ((MenuSI*)StartMenu_pMe)->FadeTile(14, 0, 0x80000000, -1.0f);
            StartMenu_pMe->m_kOptionIndexList.SetEnabled(false);
        }
        else if (((BackListActions*)&StartMenu_pMe->m_kOptionHelper)->ListBox_BGSSaveLoadFileEntry_IsEnabled())
        {
            ((BackMenuActions*)StartMenu_pMe)->StartMenu_UpdateCanLoadStatus();
            StartMenu_pMe->m_kOptionHelper.Highlight(0);
            StartMenu_UpdateHighlightedSaveGameInfo(StartMenu_pMe);
            ((BackListActions*)&StartMenu_pMe->m_kOptionHelper)->ListBox_BGSSaveLoadFileEntry_SetEnabled(false);
            ((MenuSI*)StartMenu_pMe)->FadeTile(6, 0, 0x80000000, -1.0f);
            StartMenu_pMe->m_kOptionHelper.RemoveAll();
        }
        else if (((BackListActions*)&StartMenu_pMe->m_kFirstOptionListBox)->ListBox_StartMenu_Option_IsEnabled())
        {
            if (StartMenu::IsInGame() && !StartMenu_pMe->IsFlagSet(StartMenu::FLAG_FORCE_RELOAD))
            {
                CloseStartMenu(1);
            }
            return;
        }
        else if (StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVELOAD_BACKOUT))
        {
            return;
        }
        ((BackListActions*)&StartMenu_pMe->m_kFirstOptionListBox)->ListBox_StartMenu_Option_SetEnabled(true);
        ((BackListActions*)&StartMenu_pMe->m_kFirstOptionListBox)->ListBox_StartMenu_Option_DeselectAll(true);
        ((MenuSI*)StartMenu_pMe)->FadeTile(5, 0, 0x80000000, -1.0f);
        if (StartMenu_pMe->IsFlagSet(StartMenu::FLAG_OPTIONS_DIRTY))
        {
            StartMenu_SaveSettings();
            ((StartMenu_Wrap*)StartMenu_pMe)->StartMenu_SetFlag(StartMenu::FLAG_OPTIONS_DIRTY, false);
        }
    }
}


struct SaveListOps
{
    virtual void v0();
    virtual Tile* selected();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Tile* tileAt(unsigned, bool);
    BGSSaveLoadFileEntry* FUN_007a1910();
    bool ListBox_BGSSaveLoadFileEntry_RemoveItem(Tile*);
    unsigned GetFilteredItemCount();
    unsigned ListBox_NumVisible();
    Tile* FUN_00825c00();
    void ListBox_ItemChange_Traverse(void (*)(Tile*, BGSSaveLoadFileEntry*), int, int);
    unsigned GetRaceCount();
    BGSSaveLoadFileEntry* ListBox_BGSSaveLoadFileEntry_GetDataAt(unsigned, bool);
    void ListBox_BGSSaveLoadFileEntry_RemoveAt(unsigned, bool);
    Tile* CallVirtualZero();
};
struct MenuOpsLocal
{
    void StartMenu_ReturnToSaveLoad();
    void StartMenu_SetFlag(int, bool);
};
struct SettingOpsLocal
{
    const char* Setting_String_2();
};
extern SettingOpsLocal sSavesRemaining, sNewSave; // src: XBOX_RETAIL_PDB 0x8301bf0c (old: g_011d25d4)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
void StartMenu_ChooseBack();
int Tile_AddUserTrait(const char*, int);
void StartMenu_InitializeSaveLoadListItem(Tile*, BGSSaveLoadFileEntry*);
int BSsprintf(char*, unsigned, const char*, ...);
// @fnv 0x007d3620
// src: XBOX_RETAIL_PDB 0x007d3620
// pdb: StartMenu::ConfirmDeleteGm | StartMenu.obj | retail, string-set bridge, high
// pdb locals: numitems, ivis, plb, icnt, iindex, i, tTile, tSave, tstring
void StartMenu_ConfirmDeleteGm()
{
    if (StartMenu_pMe && ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->selected())
    {
        SaveListOps* list3 = (SaveListOps*)&StartMenu_pMe->m_kOptionHelper;
        BGSSaveLoadFileEntry_DeleteGame(list3->FUN_007a1910());
        list3->ListBox_BGSSaveLoadFileEntry_RemoveItem(list3->selected());
        StartMenu_ChooseBack();
        int count = -1;
        unsigned current = list3->GetFilteredItemCount();
        unsigned total2 = list3->ListBox_NumVisible();
        if (current == 0)
        {
            ((MenuOpsLocal*)StartMenu_pMe)->StartMenu_ReturnToSaveLoad();
            ((MenuOpsLocal*)StartMenu_pMe)->StartMenu_SetFlag(0x40000, false);
            StartMenu_ChooseBack();
        }
        else if (current >= total2 &&
                 StartMenu_pMe->m_fMenuTimer == list3->FUN_00825c00()->FUN_00a011b0(Tile_AddUserTrait("_current_value", -1)))
        {
            int index = (int)(total2 + StartMenu_pMe->m_fMenuTimer - 1.0);
            list3->ListBox_ItemChange_Traverse(StartMenu_InitializeSaveLoadListItem, index, index + 1);
            count = ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->GetRaceCount();
            if (StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_MODE))
            {
                for (unsigned first7 = 0; first7 < ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->GetRaceCount();
                     first7++)
                {
                    Tile* tile3 = ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->tileAt(first7, false);
                    BGSSaveLoadFileEntry* entry5 = ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->ListBox_BGSSaveLoadFileEntry_GetDataAt(first7, false);
                    if (tile3 && entry5)
                    {
                        if (::BGSSaveLoadFileEntry_IsAutosave(entry5))
                        {
                            ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->ListBox_BGSSaveLoadFileEntry_RemoveAt(first7, false);
                            count--;
                        }
                        else if (::FUN_00846b10(entry5))
                        {
                            ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->ListBox_BGSSaveLoadFileEntry_RemoveAt(first7, false);
                            count--;
                        }
                    }
                }
            }
        }
        else if (StartMenu_pMe->m_fMenuTimer != 0.0)
            StartMenu_pMe->m_fMenuTimer = StartMenu_pMe->m_fMenuTimer - 1.0;
        if (StartMenu_pMe->IsFlagSet(StartMenu::FLAG_SAVE_MODE) &&
            ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->GetRaceCount() > 0)
        {
            if (count == -1)
            {
                count = ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->GetRaceCount();
                for (unsigned second3 = 0; second3 < ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->GetRaceCount();
                     second3++)
                {
                    Tile* entry2 = ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->tileAt(second3, false);
                    BGSSaveLoadFileEntry* tile2 = ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->ListBox_BGSSaveLoadFileEntry_GetDataAt(second3, false);
                    if (entry2 && tile2)
                    {
                        if (::BGSSaveLoadFileEntry_IsAutosave(tile2))
                            count--;
                        else if (::FUN_00846b10(tile2))
                            count--;
                    }
                }
            }
            count--;
            char text_2[64];
            BSsprintf(text_2, 64, "%s %u/%i %s", sNewSave.Setting_String_2(), count, 1000, sSavesRemaining.Setting_String_2());
            ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->CallVirtualZero()->Tile_Set_4(0xfc4, text_2, true);
            ((SaveListOps*)&StartMenu_pMe->m_kOptionHelper)->CallVirtualZero()->Tile_SetChangeFlag(8);
        }
    }
}

signed char __cdecl ConsumeByteAtE4();
struct OSGlobalsKeyed
{
    void* Main_GetControls(int key);
};
struct WheelAction
{
    void Controls_InitDefaultKeybinds();
};
struct OptionsListSort
{
    void ListBox_ItemChange_Traverse(void (*comparator)(), int begin, int end);
};
void __cdecl UpdateBindingText();
// If the menu exists and ConsumeByteAtE4 returns 1, invokes the wheel action for the stored key, marks the options dirty and re-sorts the options list.
// @fnv 0x007d3a30
// src: COMMUNITY 0x007d3a30
// pdb: StartMenu::ConfirmResetToDefaults | StartMenu.obj | retail, upstream name already matches, high
void __cdecl StartMenu_ConfirmResetToDefaults()
{
    if (StartMenu_pMe)
    {
        if (ConsumeByteAtE4() == 1)
        {
            reinterpret_cast<WheelAction*>(
                reinterpret_cast<OSGlobalsKeyed*>(g_osGlobals)
                    ->Main_GetControls(*reinterpret_cast<int*>(reinterpret_cast<char*>(StartMenu_pMe) + 0x1c8)))
                ->Controls_InitDefaultKeybinds();
            reinterpret_cast<StartMenu_Wrap*>(StartMenu_pMe)->StartMenu_SetFlag(StartMenu::FLAG_OPTIONS_DIRTY, true);
            reinterpret_cast<OptionsListSort*>(&StartMenu_pMe->m_kDownloadOptions)
                ->ListBox_ItemChange_Traverse(&UpdateBindingText, 0, 0x7fffffff);
        }
    }
}

namespace fnv_007d3c70 {
struct SaveRecord
{
    bool IsAuto();
    bool IsQuick();
};
struct SaveTile
{
    void Int(int, int);
    void Text(int, const char*, bool);
    void Float(int, float, bool);
    void Value(int, float);
    void Action(int);
};
struct SaveList
{
    virtual void Replace(SaveTile*);
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Refresh();
    virtual SaveTile* At(unsigned int, bool);
    unsigned int Count();
    SaveTile* Parent();
    SaveRecord* Data(unsigned int, bool);
    void Remove(unsigned int, bool);
    void Enable(bool);
    void Restore(bool);
    void Filter(bool(__cdecl*)(int));
    SaveTile* Selected();
    int Index();
    void Traverse(void(__cdecl*)(SaveTile*, int), int, int);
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
};
struct SaveSetting
{
    const char* String();
};
extern SaveSetting sSavesRemaining, sNewSave, sNoSaves, sDelete; // src: XBOX_RETAIL_PDB 0x8301bf0c (old: g_011d25d4)
int __cdecl SaveFormat(char*, unsigned int, const char*, ...);
static const char currentTrait[] = "_current_value";
int __cdecl Trait(const char*, int);
bool __cdecl InterfaceManager_Has360Controller();
bool __cdecl StartMenu_SaveLoadFilterFn(int);
void __cdecl SaveVisit(SaveTile*, int);
struct SaveInterface
{
    void Highlight(SaveTile*, int, int);
};
SaveInterface* __cdecl SaveManager();
// StartMenu.h lacks these save-mode operations.
struct SaveModeOperations : StartMenu
{
    bool Flag(int);
    void Button(int, int, unsigned int, float);
    void StartMenu_FinishPrepSaveLoad();
};
// @fnv 0x007d3c70
// src: XBOX_RETAIL_PDB 0x007d3c70
// pdb: StartMenu::FinishPrepSaveLoad | StartMenu.obj | retail, unique string literal, high
// pdb locals: numitems, tstring, i, tTile, tSave
void SaveModeOperations::StartMenu_FinishPrepSaveLoad()
{
    char text[64];
    if (Flag(8))
    {
        unsigned int count = reinterpret_cast<SaveList&>(m_kOptionHelper).Count();
        if (count > 0)
            reinterpret_cast<SaveList&>(m_kOptionHelper).Parent()->Int((int)unk1d0, 1);
        for (int index = reinterpret_cast<SaveList&>(m_kOptionHelper).Count() - 1; index >= 0; index--)
        {
            SaveTile* tile = reinterpret_cast<SaveList&>(m_kOptionHelper).At(index, false);
            SaveRecord* data = reinterpret_cast<SaveList&>(m_kOptionHelper).Data(index, false);
            if (tile && data)
            {
                if (data->IsAuto())
                {
                    reinterpret_cast<SaveList&>(m_kOptionHelper).Remove(index, false);
                    count--;
                }
                else if (data->IsQuick())
                {
                    reinterpret_cast<SaveList&>(m_kOptionHelper).Remove(index, false);
                    count--;
                }
            }
        }
        if (count >= 1000)
        {
            reinterpret_cast<SaveList&>(m_kOptionHelper).Parent()->Action(8);
            reinterpret_cast<SaveList&>(m_kOptionHelper).Replace(reinterpret_cast<SaveList&>(m_kOptionHelper).At(1, false));
            reinterpret_cast<SaveList&>(m_kOptionHelper).Refresh();
        }
        if (count > 0)
        {
            SaveFormat(text, 64, "%s %u/%i %s", sNewSave.String(), count - 1, 1000, sSavesRemaining.String());
            reinterpret_cast<SaveList&>(m_kOptionHelper).Parent()->Text(0xfc4, text, true);
        }
    }
    else if (reinterpret_cast<SaveList&>(m_kOptionHelper).Parent())
    {
        reinterpret_cast<SaveList&>(m_kOptionHelper).Parent()->Text(0xfc4, sNoSaves.String(), true);
        reinterpret_cast<SaveList&>(m_kOptionHelper).Parent()->Int((int)unk1d0, 0);
    }
    reinterpret_cast<SaveList&>(m_kOptionHelper).Enable(true);
    reinterpret_cast<SaveList&>(m_kOptionHelper).Restore(true);
    reinterpret_cast<SaveList&>(m_kOptionHelper).Filter(StartMenu_SaveLoadFilterFn);
    if (InterfaceManager_Has360Controller())
    {
        SaveManager()->Highlight(reinterpret_cast<SaveList&>(m_kOptionHelper).Parent(), 0xfc3, 1);
        reinterpret_cast<SaveList&>(m_kOptionHelper).Selected()->Float(Trait(currentTrait, -1), 0.0f, false);
        reinterpret_cast<SaveList&>(m_kOptionHelper).Selected()->Value(Trait("_SetInCode ", -1), 1.0f);
    }
    m_fMenuTimer = 0.0f;
    reinterpret_cast<SaveList&>(m_kOptionHelper).Traverse(SaveVisit, 0, reinterpret_cast<SaveList&>(m_kOptionHelper).Index());
    reinterpret_cast<SaveTile*>(m_pTiles[6])->Int(0x1004, 1);
    if (Flag(0x100000))
        reinterpret_cast<SaveTile*>(m_pTiles[5])->Int(0xfaf, 1);
    else
    {
        Button(6, 1, 0x80000000, -1.0f);
        Button(5, 1, 0x80000000, -1.0f);
        reinterpret_cast<SaveTile*>(m_pTiles[4])->Text(0xfc4, sDelete.String(), true);
    }
}
}  // namespace fnv_007d3c70

struct SaveLoadTile : Tile
{
    void Tile_Set_4(int, const char*, bool);
    void Tile_UpdateTile(int);
    float Tile_GetRealY();
    float FUN_00a011b0(int);
    float GetTotalFloat();
};
struct SaveLoadList : ListBox<BGSSaveLoadFileEntry*>
{
    bool ListBox_Select_2(Tile*);
    void ListBox_BGSSaveLoadFileEntry_SetEnabled(bool);
    Tile* FUN_00825c00();
};
extern InventoryMenuSetting sConfirmDelete; // src: XBOX_RETAIL_PDB 0x8301bee8 (old: DAT_011d4fb4)
extern InventoryMenuSetting sConfirmSave; // src: XBOX_RETAIL_PDB 0x8301bedc (old: DAT_011d3294)
extern InventoryMenuSetting sConfirmLoad; // src: XBOX_RETAIL_PDB 0x8301bed0 (old: DAT_011d3f28)
extern char DAT_01076fdc[];
int __cdecl Tile_AddUserTrait(const char*, int);
struct SaveLoadMenu : StartMenu
{
    void StartMenu_PopulateConfirmationListBox(int, int, int, unsigned char);
    void StartMenu_ConfirmSaveLoad();
};
// @fnv 0x007d40a0
// src: XBOX_RETAIL_PDB 0x007d40a0
// pdb: StartMenu::ConfirmSaveLoad | StartMenu.obj | retail, string-set bridge, high
// pdb locals: imode, ptext, ucflags, deviceData
void SaveLoadMenu::StartMenu_ConfirmSaveLoad()
{
    unsigned char text = 0;
    int mode;
    const char* flags;
    if (IsFlagSet(FLAG_DELETE_MODE))
    {
        mode = 0x800;
        flags = sConfirmDelete.Setting_String_2();
    }
    else if (IsFlagSet(FLAG_SAVE_MODE))
    {
        mode = 0x400;
        flags = sConfirmSave.Setting_String_2();
    }
    else
    {
        mode = 0x200;
        flags = sConfirmLoad.Setting_String_2();
        if (IsFlagSet(FLAG_INGAME))
            text = 2;
    }
    if (m_kOptionHelper.GetHighlightedItem())
    {
        ((SaveLoadList*)&m_kOptionHelper)->ListBox_Select_2(m_kOptionHelper.GetHighlightedItem());
        ((SaveLoadList*)&m_kOptionHelper)->ListBox_BGSSaveLoadFileEntry_SetEnabled(false);
        m_pTiles[6]->Set(0x1004, 0);
        ((SaveLoadTile*)m_pTiles[8])->Tile_Set_4(0xfc4, flags, true);
        ((SaveLoadTile*)m_pTiles[8])->Tile_UpdateTile(0);
        StartMenu_PopulateConfirmationListBox(
            mode,
            (int)(((SaveLoadTile*)m_pTiles[6])->GetTotalFloat() - ((SaveLoadTile*)m_pTiles[8])->FUN_00a011b0(0xfa1) +
                  ((SaveLoadTile*)m_pTiles[8])->FUN_00a011b0(0xfb1) +
                  ((SaveLoadTile*)((SaveLoadList*)&m_kOptionHelper)->FUN_00825c00())->FUN_00a011b0(0xfb1) +
                  ((SaveLoadTile*)m_pTiles[6])->FUN_00a011b0(Tile_AddUserTrait(DAT_01076fdc, -1))),
            (int)(((SaveLoadTile*)m_kOptionHelper.GetHighlightedItem())->Tile_GetRealY() +
                  ((text & 2) ? 2 : 1) * ((SaveLoadTile*)m_kOptionHelper.GetHighlightedItem())->FUN_00a011b0(0xfb0)),
            text);
    }
}

struct OptSI
{
    void* vt;
    const char* GetValueText;
    int f08;
    int f0c;
    const char* pTemplate;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    bool StartMenu_Option_IsForModes(int flags);
};
struct ListObj
{
    void* Modelloader_GetReferencedThis();
    int* NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead();
    Tile** AddEight(void* node);
    void* DereferenceIfNotNull(void* node);
};
struct TV30
{
    int RemoveFromReactions();
    void Tile_Value_SetFloat_00a0a270(float v, bool b);
};
struct TV38
{
    TV30* Tile_GetValueQ(int id);
    TV30* Tile_GetValue(int id);
};
struct LbT : ListBox<OptSI*>
{
    void ListBox_StartMenu_Option_SetEnabled(int a);
    Tile* ListBox_AddItem(OptSI* o, int a, int b, int c);
};
struct ArrT
{
    unsigned int FUN_0044ddc0();
    OptSI** FUN_00877a30(int idx);
};
struct SetObj
{
    const char* Setting_String_2();
};
struct PlayerT
{
    bool PlayerCharacter_GetControlsDisabled_2(unsigned int a);
};

struct Scratch
{
    int s0;
    int s1;
    int s2;
    int s3;
};
extern ArrT StartMenu_pUserOptionsA_View; // src: XBOX_RETAIL_PDB 0x830255ec (old: DAT_011dab50)
extern ArrT StartMenu_pOptionsA_View; // src: XBOX_RETAIL_PDB 0x830255dc (old: DAT_011dab88)
extern SetObj sDefaults; // src: XBOX_RETAIL_PDB 0x8301bc48 (old: DAT_011d42f4)
extern PlayerT* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)

bool __cdecl InterfaceManager_Has360Controller();
bool __cdecl StartMenu_MainMenuIsActive();
int __stdcall XInputGetState_009f996e(int a, Scratch* s);
float __cdecl BSMAX_2(float a, float b);
int __cdecl Tile_AddUserTrait(const char* s, int a);
void __cdecl UpdateSaveOption();
void __cdecl SettingsMenu_ToggleHardcore();

// StartMenu.h lacks the option-population operations.
struct OptionListPopulation : StartMenu
{
    void FadeTile(int, int, unsigned int, float);
    void StartMenu_DisplayOption(OptSI*, Tile*);
    void StartMenu_PopulateOptionsListBox(int);
};

// @fnv 0x007d42b0
// src: XBOX_RETAIL_PDB 0x007d42b0
// pdb: StartMenu::PopulateOptionsListBox | StartMenu.obj | retail, string-set bridge, high
// pdb params: aiModes
// pdb locals: fpos, i, plbitem, ballowhardcore, iter, pTileList, pchild, ptargetTrait, pvisTrait
void OptionListPopulation::StartMenu_PopulateOptionsListBox(int aiModes)
{
    float cnt;
    {
        int p;
        bool node;
        ListObj* val;
        Tile* res;
        Scratch v30;
        void* flag;
        {
            TV38* pM;
            unsigned int kIter;
            Tile* j;
            TV30* q;
            TV30* pForm;

            reinterpret_cast<LbT&>(m_kDownloadOptions).RemoveAll();
            reinterpret_cast<LbT&>(m_kDownloadOptions).ListBox_StartMenu_Option_SetEnabled(1);
            FadeTile(2, 1, 0x80000000, -1.0f);
            m_pTiles[4]->Tile_Set_4(0xfc4, sDefaults.Setting_String_2(), true);

            for (p = 0; (unsigned int)p < StartMenu_pUserOptionsA_View.FUN_0044ddc0(); p++)
            {
                if ((*StartMenu_pUserOptionsA_View.FUN_00877a30(p))->StartMenu_Option_IsForModes(aiModes))
                {
                    if ((*StartMenu_pUserOptionsA_View.FUN_00877a30(p))->f2c == (int)UpdateSaveOption ||
                        (*StartMenu_pUserOptionsA_View.FUN_00877a30(p))->f2c == (int)StartMenu_SetRumble)
                    {
                        if (XInputGetState_009f996e(0, &v30))
                        {
                            unk1cc = 0;
                            continue;
                        }
                    }
                    res = reinterpret_cast<LbT&>(m_kDownloadOptions).ListBox_AddItem(*StartMenu_pUserOptionsA_View.FUN_00877a30(p),
                                            (int)(*StartMenu_pUserOptionsA_View.FUN_00877a30(p))->GetValueText, 0,
                                            (int)(*StartMenu_pUserOptionsA_View.FUN_00877a30(p))->pTemplate);
                    if ((*StartMenu_pUserOptionsA_View.FUN_00877a30(p))->f2c == (int)StartMenu_SetRumble)
                    {
                        unk1cc = (int)res;
                        res->Tile_Set_2((int)StartMenu_pMe->unk1d0, (int)InterfaceManager_Has360Controller());
                    }
                    if ((*StartMenu_pUserOptionsA_View.FUN_00877a30(p))->f2c == (int)SettingsMenu_ToggleHardcore)
                    {
                        node = !StartMenu_MainMenuIsActive() && 0 != crt_pPlayer && !crt_pPlayer->PlayerCharacter_GetControlsDisabled_2(4);
                        res->Tile_Set_2(0xfaf, (int)node);
                        res->Tile_Set_2((int)StartMenu_pMe->unk1d0, (int)node);
                        flag = reinterpret_cast<ListObj*>(&res->xChildren)->Modelloader_GetReferencedThis();
                        val = reinterpret_cast<ListObj*>(&res->xChildren);
                        while (flag != 0 && val != 0 && *val->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead() != 0)
                        {
                            (*val->AddEight(flag))->Tile_Set_2((int)StartMenu_pMe->unk1d0, (int)node);
                            (*val->AddEight(flag))->Tile_Set_2(0xfaf, (int)node);
                            flag = val->DereferenceIfNotNull(flag);
                        }
                    }
                    if ((*StartMenu_pUserOptionsA_View.FUN_00877a30(p))->f1c == 2)
                    {
                        res->SetUInt(0x1007, (*StartMenu_pUserOptionsA_View.FUN_00877a30(p))->f20 - 1);
                    }
                    if ((*StartMenu_pUserOptionsA_View.FUN_00877a30(p))->f24 != 0)
                    {
                        res->SetUInt(0x1008, (*StartMenu_pUserOptionsA_View.FUN_00877a30(p))->f24);
                    }
                    StartMenu_DisplayOption(*StartMenu_pUserOptionsA_View.FUN_00877a30(p), res);
                }
            }

            for (kIter = 0; (unsigned int)kIter < StartMenu_pOptionsA_View.FUN_0044ddc0(); kIter++)
            {
                if ((*StartMenu_pOptionsA_View.FUN_00877a30(kIter))->StartMenu_Option_IsForModes(aiModes))
                {
                    j = reinterpret_cast<LbT&>(m_kDownloadOptions).ListBox_AddItem(*StartMenu_pOptionsA_View.FUN_00877a30(kIter),
                                          (int)(*StartMenu_pOptionsA_View.FUN_00877a30(kIter))->GetValueText, 0,
                                          (int)"lb_meter_template");
                    j->SetName((*StartMenu_pOptionsA_View.FUN_00877a30(kIter))->GetValueText);
                    j->Tile_Set_2(0x1007, 0x10);
                    pM = reinterpret_cast<TV38*>(j->Tile_GetChildByID(0x64));
                    q = pM->Tile_GetValueQ(0xfa3);
                    q->RemoveFromReactions();
                    q->Tile_Value_SetFloat_00a0a270(0.0f, true);
                    pForm = pM->Tile_GetValue(0xfaf);
                    pForm->RemoveFromReactions();
                    pForm->Tile_Value_SetFloat_00a0a270(0.0f, true);
                    pM = reinterpret_cast<TV38*>(j->Tile_GetChildByID(0x66));
                    q = pM->Tile_GetValueQ(0xfa3);
                    q->RemoveFromReactions();
                    q->Tile_Value_SetFloat_00a0a270(0.0f, true);
                    pForm = pM->Tile_GetValue(0xfaf);
                    pForm->RemoveFromReactions();
                    pForm->Tile_Value_SetFloat_00a0a270(0.0f, true);
                    pM = reinterpret_cast<TV38*>(j->Tile_GetChildByID(0x65));
                    q = pM->Tile_GetValueQ(0xfa3);
                    q->RemoveFromReactions();
                    q->Tile_Value_SetFloat_00a0a270(1.0f, true);
                    pForm = pM->Tile_GetValue(0xfaf);
                    pForm->RemoveFromReactions();
                    pForm->Tile_Value_SetFloat_00a0a270(0.0f, true);
                }
            }
        }
    }

    cnt = 0.0f;
    if (8 & aiModes)
    {
        cnt = BSMAX_2(cnt, reinterpret_cast<Tile*>(pMenu)->FUN_00a011b0(0x1005));
    }
    if (aiModes & 0x10)
    {
        cnt = BSMAX_2(cnt, reinterpret_cast<Tile*>(pMenu)->FUN_00a011b0(0x1006));
    }
    if (aiModes & 0x20)
    {
        cnt = BSMAX_2(cnt, reinterpret_cast<Tile*>(pMenu)->FUN_00a011b0(0x1007));
    }
    if (aiModes & 0x40)
    {
        cnt = BSMAX_2(cnt, reinterpret_cast<Tile*>(pMenu)->FUN_00a011b0(0x1008));
    }
    reinterpret_cast<Tile*>(pMenu)->Tile_Set(Tile_AddUserTrait("_center_x", -1), cnt, true);
}

namespace fnv_007d52a0 {
extern "C" const char str_0107702c[];

extern double DAT_01012060;

extern float DAT_0105559c;

extern unsigned int DAT_011dac64;

extern bool __cdecl Interface_IsConsoleVisible();

extern void __cdecl InterfaceManager_PlayMenuSound(int);

extern unsigned int __cdecl Cmd_GetSessionTime_Execute();

extern int __cdecl BSAbs(int);

extern "C" int __cdecl Tile_AddUserTrait(const char*, int);

extern void __cdecl Interface_CreateMessageMenu(const char*, int, int, int, int, int, float, float, const char*, int);

extern void __cdecl UpdateBindingText();

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

struct InputDevice_7d
{

    int Controls_GetKeyboardButton(unsigned int, int);

    bool BindInputKey(unsigned int, int, unsigned char);

    int GetField1B08();

    int Controls_GetMouseButton(unsigned int, int);

    int Controls_GetButtonCount(int);

    int Controls_GetJoyStickButton(int, unsigned int, int);

    int Controls_GetHatCount(int);

    unsigned int Controls_GetJoystickHat(int, int);

    int Controls_GetUserAction(int, int);

    void Controls_SetActionMapping(unsigned int, int, unsigned char);

    int GetAxisState(int, int);
};

struct MenuTile_7d
{

    bool Tile_GetFadeFinished(int);

    double FUN_00a011b0(int);

    void Tile_Set_2(int, int);

    void Tile_Set_4(int, const char*);
};

struct ActionEntry_7d
{

    int first;

    int second;

    int third;

    unsigned int actionCode;
};

struct ActionList_7d
{

    ActionEntry_7d* FUN_007a1910();

    void ListBox_StartMenu_Option_SetEnabled(bool);

    void ListBox_StartMenu_Option_DeselectAll(bool);

    void ListBox_ItemChange_Traverse(void(__cdecl*)(), int, int);
};

struct DialogSetting_7d
{

    const char* FUN_004c69f0();

    const char* Setting_String_2();
    const char* Setting_String_2(int);
};

extern DialogSetting_7d sKeyLocked; // src: XBOX_RETAIL_PDB 0x8301bf6c (old: g_011d4750)

extern DialogSetting_7d sButtonLocked; // src: XBOX_RETAIL_PDB 0x8301bf78 (old: g_011d3108)

extern DialogSetting_7d* g_011d5730[];

struct StartMenuInput_7d : StartMenu
{

    bool StartMenu_IsFlagSet(unsigned int flag);

    void StartMenu_PopulateControlsListBox();

    void FadeTile(int index, int value, unsigned int trait, float delay);

    bool StartMenu_WaitingForControlRemapButtonPress();

    void StartMenu_SetFlag(int index, bool enable);

    bool StartMenu_ActionMappingIdle();
};

static InputDevice_7d* GetInputDevice_7d()

{

    return reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls());
}

static void ShowInvalidBindingMessage_7d()

{

    const char* details = reinterpret_cast<DialogSetting_7d*>(&g_011d38b8)->FUN_004c69f0();

    const char* label = sKeyLocked.Setting_String_2();

    Interface_CreateMessageMenu(label, 0, 0, 0, 1, 0x12, 0.0f, 0.0f, details, 0);
}

// @fnv 0x007d52a0
// src: XBOX_RETAIL_PDB 0x82592468
bool StartMenuInput_7d::StartMenu_ActionMappingIdle()

{

    if (StartMenu_IsFlagSet(0x1000))
    {

        if (reinterpret_cast<MenuTile_7d*>(m_pTiles[2])->Tile_GetFadeFinished(Tile_AddUserTrait(str_0107702c, -1)))
        {

            if (reinterpret_cast<MenuTile_7d*>(m_pTiles[2])->FUN_00a011b0(Tile_AddUserTrait(str_0107702c, -1)) ==
                DAT_01012060)
            {

                StartMenu_PopulateControlsListBox();

                FadeTile(2, 1, Tile_AddUserTrait(str_0107702c, -1), DAT_0105559c);

                reinterpret_cast<MenuTile_7d*>(m_pTiles[15])->Tile_Set_2(0x1004, !static_cast<int>(InterfaceManager_Has360Controller()));
            }
            else if (StartMenu_WaitingForControlRemapButtonPress() && !Interface_IsConsoleVisible())
            {

                bool mapped = false;

                const unsigned int action =
                    reinterpret_cast<ActionList_7d*>(&m_kDownloadOptions)->FUN_007a1910()->actionCode;

                switch ((*reinterpret_cast<const int*>(reinterpret_cast<const char*>(this) + 0x1c8)))
                {
                case 0: {

                    unsigned int key = 0;
                    while ((key & 0x100) == 0)
                    {

                        if ((reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))->Controls_GetKeyboardButton(key, 1))
                        {

                            mapped = (reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))
                                         ->BindInputKey(action, 0, static_cast<unsigned char>(key)) ||
                                     key == 1;

                            InterfaceManager_PlayMenuSound(10);

                            if (!mapped)

                            {

                                Interface_CreateMessageMenu(sKeyLocked.Setting_String_2(), 0, 0, 0, 1, 0x12, 0.0f, 0.0f,
                                             reinterpret_cast<DialogSetting_7d*>(&g_011d38b8)->FUN_004c69f0(), 0);
                            }

                            break;
                        }
                        ++key;
                    }
                }
                break;
                case 1: {

                    for (int key = 0;
                         !mapped &&
                         key < (reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))->GetField1B08();
                         ++key)
                    {

                        if ((reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))->Controls_GetMouseButton(key, 1))
                        {

                            InterfaceManager_PlayMenuSound(10);

                            mapped = (reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))
                                         ->BindInputKey(action, 1, static_cast<unsigned char>(key));
                        }
                    }

                    if ((reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))->Controls_GetUserAction(0x1c, 1))
                    {

                        mapped = true;

                        (reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))->Controls_SetActionMapping(action, 1, 0xff);

                        InterfaceManager_PlayMenuSound(10);
                    }
                }
                break;
                case 2: {

                    for (int key = 0;
                         !mapped &&
                         key < (reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))->Controls_GetButtonCount(0);
                         ++key)
                    {

                        if ((reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))->Controls_GetJoyStickButton(0, key, 1))
                        {

                            mapped = (reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))
                                         ->BindInputKey(action, 2, static_cast<unsigned char>(key));

                            InterfaceManager_PlayMenuSound(10);
                        }
                    }

                    for (int key = 0;
                         !mapped &&
                         key < (reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))->Controls_GetHatCount(0);
                         ++key)
                    {

                        unsigned int mappedKey =
                            (reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))->Controls_GetJoystickHat(0, key);

                        mapped = mappedKey != 0xffffffff &&

                                 Cmd_GetSessionTime_Execute() >= DAT_011dac64 &&

                                 (reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))
                                     ->BindInputKey(action, 2, static_cast<unsigned char>(mappedKey));

                        InterfaceManager_PlayMenuSound(10);

                        if (mapped)

                            DAT_011dac64 = GetTickCount() + 100;
                    }

                    if ((reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))->Controls_GetUserAction(0x1c, 1))
                    {

                        mapped = true;

                        (reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))->Controls_SetActionMapping(action, 2, 0xff);

                        InterfaceManager_PlayMenuSound(10);
                    }
                }
                break;
                }

                if (mapped)
                {

                    reinterpret_cast<ActionList_7d*>(&m_kDownloadOptions)->ListBox_StartMenu_Option_SetEnabled(true);

                    reinterpret_cast<ActionList_7d*>(&m_kDownloadOptions)->ListBox_StartMenu_Option_DeselectAll(true);

                    reinterpret_cast<ActionList_7d*>(&m_kDownloadOptions)
                        ->ListBox_ItemChange_Traverse(&UpdateBindingText, 0, 0x7fffffff);

                    reinterpret_cast<MenuTile_7d*>(m_pTiles[16])
                        ->Tile_Set_4(
                            0xfc4,
                            g_011d5730[*reinterpret_cast<const int*>(reinterpret_cast<const char*>(this) + 0x1c8)]
                                ->Setting_String_2(1));

                    StartMenu_SetFlag(2, true);
                }
            }

            if (InterfaceManager_Has360Controller() && StartMenu_WaitingForControlRemapButtonPress())
            {

                int b;
                int a;
                b = (reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))->GetAxisState(0, 9);
                a = (reinterpret_cast<InputDevice_7d*>(g_osGlobals->Main_GetControls()))->GetAxisState(0, 10);

                if (BSAbs(b) > 0x21f1 || BSAbs(a) > 0x21f1)
                {

                    InterfaceManager_PlayMenuSound(10);

                    {

                        Interface_CreateMessageMenu(sButtonLocked.Setting_String_2(), 0, 0, 0, 1, 0x12, 0.0f, 0.0f,
                                     reinterpret_cast<DialogSetting_7d*>(&g_011d38b8)->FUN_004c69f0(), 0);
                    }
                }
            }
        }

        return true;
    }
    else
    {
        return false;
    }
}
}  // namespace fnv_007d52a0

struct StartMenu_View10 : public StartMenu // src: XBOX_RETAIL_PDB 0x8258e1a0 (old: FUN_007d62e0_shell)
{
    void StartMenu_ReturnToSaveLoad();
};

// @fnv 0x007d62e0
// src: XBOX_RETAIL_PDB 0x8258e1a0
// pdb: StartMenu::ReturnToSaveLoad | StartMenu.obj | debug, object-file gap fill, medium
void StartMenu_View10::StartMenu_ReturnToSaveLoad()
{
    this->m_kOptionHelper.SetEnabled(true);
    this->m_kOptionHelper.RemoveItem(this->m_kOptionHelper.GetHighlightedItem());
    this->m_pTiles[6]->Set(0x1004, 1);
    if (!InterfaceManager_Has360Controller())
    {
        ((StartMenu_View4*)this)->StartMenu_SetFlag(0x40000, false);
    }
}

extern int StartMenu_UserOption_vftable; // src: EXE 0x0107704c (old: DAT_0107704c)

void __cdecl OperatorDelete(int value);

struct StartMenu_UserOption_View2 // src: XBOX_DEBUG_PDB 0x82ac08a8 (old: FUN_007d64d0_cls)
{
    int m_vptr;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int m_28;

    void Initialize();
};

// Sets the vtable pointer, passes m_28 to FUN_00401030, then calls InitPointer on this object.
// @fnv 0x007d64d0
// pdb: StartMenu::UserOption::~UserOption | StartMenu.obj | debug, object-file gap fill, medium
void StartMenu_UserOption_View2::Initialize()
{
    m_vptr = (int)&StartMenu_UserOption_vftable;
    int value = m_28;
    OperatorDelete(value);
    ((StartMenu_Option_View2*)this)->InitPointer();
}

struct FlagOwner
{
    bool TESTextureList_GetTextureCount();
};
struct Manager
{
    FlagOwner* FUN_007d6720();
};
Manager* __cdecl BSSystemUtility_QInstance();
struct TimerProxy
{
    float BSMultiBoundCapsule_QMultiBoundRadius();
};
extern TimerProxy* DAT_011c3f3c;
extern bool StartMenu_bRestartingGame, DAT_011daace; // src: XBOX_RETAIL_PDB 0x830734f5 (old: DAT_011daacd)
extern const float DAT_01012054;
extern const double DAT_01012060;
struct PanelProxy
{
    unsigned int value;
    void ListBox_StartMenu_Option_SetEnabled(bool);
    void ListBox_StartMenu_Option_DeselectAll(bool);
};
struct ItemListProxy
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Refresh();
};
struct Context
{
    unsigned int unk000;
    unsigned int unk004;
    unsigned int unk008;
    unsigned int unk00c;
    unsigned int unk010;
    unsigned int unk014;
    unsigned int unk018;
    unsigned int unk01c;
    unsigned int unk020;
    unsigned int unk024;
    unsigned int unk028;
    unsigned int unk02c;
    unsigned int unk030;
    unsigned int unk034;
    unsigned int unk038;
    unsigned int unk03c;
    unsigned int unk040;
    unsigned int unk044;
    unsigned int unk048;
    unsigned int unk04c;
    unsigned int unk050;
    unsigned int unk054;
    unsigned int unk058;
    unsigned int unk05c;
    unsigned int unk060;
    unsigned int unk064;
    unsigned int unk068;
    unsigned int unk06c;
    unsigned int unk070;
    unsigned int unk074;
    unsigned int unk078;
    unsigned int unk07c;
    unsigned int unk080;
    PanelProxy panel;
    unsigned int unk088;
    unsigned int unk08c;
    unsigned int unk090;
    unsigned int unk094;
    unsigned int unk098;
    unsigned int unk09c;
    unsigned int unk0a0;
    unsigned int unk0a4;
    unsigned int unk0a8;
    unsigned int unk0ac;
    unsigned int unk0b0;
    unsigned int unk0b4;
    unsigned int unk0b8;
    unsigned int unk0bc;
    unsigned int unk0c0;
    unsigned int unk0c4;
    unsigned int unk0c8;
    unsigned int unk0cc;
    unsigned int unk0d0;
    unsigned int unk0d4;
    unsigned int unk0d8;
    unsigned int unk0dc;
    unsigned int unk0e0;
    unsigned int unk0e4;
    unsigned int unk0e8;
    unsigned int unk0ec;
    unsigned int unk0f0;
    unsigned int unk0f4;
    unsigned int unk0f8;
    unsigned int unk0fc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11c;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12c;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13c;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14c;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15c;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16c;
    unsigned int unk170;
    ItemListProxy list;
    bool StartMenu_IsFlagSet(unsigned int);
    void StartMenu_SetFlag(unsigned int, bool);
    void StartMenu__BackOutToMainListbox();
    void StartMenu_UpdateCanLoadStatus();
    void ApplyUserOptions();
    void FadeTile(int, int, unsigned int, float);
    void StartMenu__UpdateProfileSpecificData();
};
// Refreshes the list and toggles panel flags based on StartMenu_IsFlagSet checks, timer comparison against DAT_01012060, and StartMenu_pMe state.
// @fnv 0x007d6550
// src: XBOX_RETAIL_PDB 0x825929f8
// pdb: StartMenu::_UpdateProfileSpecificData | StartMenu.obj | debug, call graph (shared callers), medium
// pdb locals: bonline, bsignedIn, pxgp
void Context::StartMenu__UpdateProfileSpecificData()
{
    if (!StartMenu_IsFlagSet(0x10000))
    {
        list.Refresh();
        if (!StartMenu_IsFlagSet(0x80000))
            StartMenu__BackOutToMainListbox();
        if (!StartMenu_IsFlagSet(1))
        {
            bool j = BSSystemUtility_QInstance()->FUN_007d6720()->TESTextureList_GetTextureCount();
            bool a = j;
            if (a && StartMenu_pMe && !reinterpret_cast<Context*>(StartMenu_pMe)->StartMenu_IsFlagSet(0x400) && true)
            {
                reinterpret_cast<Context*>(StartMenu_pMe)->StartMenu_SetFlag(0x400, true);
                DAT_011daace = true;
            }
            StartMenu_SetFlag(0x80, true);
            StartMenu_UpdateCanLoadStatus();
        }
        ApplyUserOptions();
        StartMenu_SetFlag(2, false);
    }
    if (StartMenu_IsFlagSet(0x20000))
    {
        StartMenu_SetFlag(0x20000, false);
    }
    else
    {
        if (!DAT_011c3f3c || !(DAT_011c3f3c->BSMultiBoundCapsule_QMultiBoundRadius() > DAT_01012060))
        {
            StartMenu_bRestartingGame = false;
            FadeTile(0, 1, 0x80000000, DAT_01012054);
            panel.ListBox_StartMenu_Option_SetEnabled(true);
        }
        if (StartMenu_IsFlagSet(0x10000))
        {
            if (!DAT_011c3f3c || !(DAT_011c3f3c->BSMultiBoundCapsule_QMultiBoundRadius() > DAT_01012060))
            {
                panel.ListBox_StartMenu_Option_DeselectAll(true);
                StartMenu_SetFlag(0x10000, false);
            }
        }
    }
}

namespace fnv_007d7b50 {
struct X
{
    void* f0;
    int f4;
    unsigned char b8;
};

struct Ctx
{
    X* f0;
};

struct Iter
{
    Ctx* __thiscall FUN_006815c0();
    Iter* __thiscall FUN_00726070();
};

struct ListBox_View192 // src: XBOX_DEBUG_PDB 0x82ac65a0 (old: FUN_007d8fe0_shell)
{
    void __thiscall Deselect(int v);
};

struct ListBox_View186 // src: XBOX_RETAIL_PDB 0x8258e398 (old: FUN_007d7b50_shell)
{
    void __thiscall ListBox_StartMenu_Option_DeselectAll(unsigned char abUnfilteredOnly);
};

// Iterates the list at this+4 and calls FUN_007d8fe0 with each entry's f0 when arg is 0 or the entry's b8 is 0.
// @fnv 0x007d7b50
// src: XBOX_RETAIL_PDB 0x007d7b50
// pdb: ListBox<StartMenu::Option *>::DeselectAll | StartMenu.obj | retail, call graph, high
// pdb params: abUnfilteredOnly
// pdb locals: pnode
void __thiscall ListBox_View186::ListBox_StartMenu_Option_DeselectAll(unsigned char abUnfilteredOnly)
{
    Iter* it = this ? (Iter*)((char*)this + 4) : 0;
    for (; it != 0 && it->FUN_006815c0()->f0 != 0; it = it->FUN_00726070())
    {
        if (abUnfilteredOnly == 0 || ((X*)it->FUN_006815c0()->f0)->b8 == 0)
            ((ListBox_View192*)this)->Deselect((int)((X*)it->FUN_006815c0()->f0)->f0);
    }
}
}  // namespace fnv_007d7b50

// 0x0084ff30 CreateScriptMessageDirectory (claim clm_c35ffe5e4677479fb2aa)
// BOOL __thiscall(void* this, char* lpPathName): builds path in caller buffer and creates it.
// v1 = v0 with extern "C" __declspec(dllimport) CreateDirectoryA (fix ff15 import call form).

// The directory-building method is not declared in BGSSaveLoadManager.h.
struct StartMenuSaveDirectory : BGSSaveLoadManager
{
    int CreateScriptMessageDirectory(char* lpPathName);
};

char* __cdecl BSUtilities_GetPersonalPath(void);
int __cdecl CopyStartMenuPath(char* Destination, unsigned int SizeInBytes, const char* Source);
int __cdecl AppendStartMenuPath(char* Destination, unsigned int SizeInBytes, const char* Source);
const char* __cdecl PrepareScriptMessage(const char*, bool);
struct GlobalObject2_0045cfe0;
extern GlobalObject2_0045cfe0 sLocalSavePath; // src: XBOX_RETAIL_PDB 0x82ffaa34 (old: g_011c3f74)

// Builds a path from FUN_004dc110 and a prepared script message, then calls CreateDirectoryA on it and returns the result.
// @fnv 0x0084ff30
// pdb: BGSSaveLoadManager::GetSaveDirectoryPath | BGSSaveLoadManager.obj | debug, object-file gap fill, medium
// pdb params: apDirectoryPath
int StartMenuSaveDirectory::CreateScriptMessageDirectory(char* pcPathBuffer)
{
    CopyStartMenuPath(pcPathBuffer, 0x104u, BSUtilities_GetPersonalPath());
    AppendStartMenuPath(pcPathBuffer, 0x104u, PrepareScriptMessage(((InventoryMenuSetting*)&sLocalSavePath)->Setting_String_2(), false));
    return CreateDirectoryA(pcPathBuffer, 0);
}

namespace fnv_007d69f0 {
struct BSContentPackage_View2 // src: XBOX_DEBUG_PDB 0x83005648 (old: Item_007d69f0)
{
    void* BSContentPackage_DisplayName();
};

struct NiPoint3_View136 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: Node_007d69f0)
{
    BSContentPackage_View2** B006815c0();
    NiPoint3_View136* FUN_00726070();
};

struct List_007d69f0
{
    bool FUN_008256d0();
};

struct ListBox_View203 // src: XBOX_RETAIL_PDB 0x825339c0 (old: ListBox_007d69f0)
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    void ListBox_int_AddItem(int aAssociatedData, char* apcItemString, int apCompareFn, int apcTemplateName);
};

struct BSDLCSystemUtility // src: XBOX_RETAIL_PDB 0x82824cf0 (old: DLC_007d69f0)
{
    void AddInstalledDlcPackages(int a, int b);
    void BSDLCSystemUtility_MountDLC(int anPlayerIndex, int cb);
    List_007d69f0* FUN_007d6bb0();
    NiPoint3_View136* GetOffsetC();
};

struct BSSystemUtility_View4 // src: XBOX_DEBUG_PDB 0x825588e8 (old: Holder_007d69f0)
{
    BSDLCSystemUtility* BSSystemUtility_QDLCUtility();
};

BSSystemUtility_View4* __cdecl BSSystemUtility_QInstance();

// These entry points are not yet declared by the shared TESDataHandler header.
// Keep their receiver ABI explicit without a substitute TESDataHandler class.
int __fastcall FUN_0046fdf0(TESDataHandler*);
void __cdecl CompileFiles();
void __fastcall TESDataHandler_FixAllScriptIDs(TESDataHandler*);

struct BGSSaveLoadGame_View14 // src: XBOX_DEBUG_PDB 0x82531948 (old: SLG_007d69f0)
{
    bool BGSSaveLoadGame_SetGlobalAllowChanges(bool b);
};

struct ProcessLists_View77 // src: XBOX_RETAIL_PDB 0x826ea918 (old: PL_007d69f0)
{
    void ProcessLists_InitPackageLocations();
};

struct TESIdleManager_View14 // src: XBOX_RETAIL_PDB 0x82412a88 (old: TIM_007d69f0)
{
    void TESIdleManager_RebuildRootFilenameLists();
};

struct Setting_View43 // src: XBOX_DEBUG_PDB 0x824a60c0 (old: InvSetting_007d69f0)
{
    char* Setting_String_2();
};


extern TESDataHandler* pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
extern BGSSaveLoadGame_View14* pSaveLoadGame; // src: XBOX_RETAIL_PDB 0x83077260 (old: DAT_011ddf38)
extern ProcessLists_View77 ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)
extern TESIdleManager_View14* pIdleManager; // src: XBOX_RETAIL_PDB 0x8306be50 (old: DAT_011cb6a0)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern Setting_View43 sOldDownloadsAvailable_View; // src: XBOX_RETAIL_PDB 0x8301bca8 (old: DAT_011d3ad4)
extern int DAT_01000000;

void __cdecl MessageMenu_ClearMessageQueue();
void __cdecl Interface_CloseMessageMenu();
void __cdecl FUN_00ecacb2(char* dst, void* src, unsigned int size);

// @fnv 0x007d69f0
// src: XBOX_PDB 0x007d69f0
// pdb: StartMenu::LoadDownloadedContent | StartMenu.obj | retail, upstream name already matches, high
// pdb locals: playerIndex, pdevice, dlc, list, package, punitext, ballowChanges, pmbtext, pwctext
void __cdecl StartMenu_LoadDownloadedContent()
{
    int zero = 0;
    BSSystemUtility_QInstance()->BSSystemUtility_QDLCUtility()->AddInstalledDlcPackages(zero, -1);
    BSSystemUtility_QInstance()->BSSystemUtility_QDLCUtility()->BSDLCSystemUtility_MountDLC(zero, 0);
    if (FUN_0046fdf0(pDataHandler))
    {
        bool bOld4 = pSaveLoadGame->BGSSaveLoadGame_SetGlobalAllowChanges(false);
        reinterpret_cast<void (__thiscall*)(TESDataHandler*, int)>(CompileFiles)(pDataHandler, 1);
        TESDataHandler_FixAllScriptIDs(pDataHandler);
        pSaveLoadGame->BGSSaveLoadGame_SetGlobalAllowChanges(bOld4);
        ReferenceProcessLists.ProcessLists_InitPackageLocations();
        pDataHandler->UpdateAutoCalcNPCs();
    }
    pIdleManager->TESIdleManager_RebuildRootFilenameLists();
    MessageMenu_ClearMessageQueue();
    Interface_CloseMessageMenu();
    BSDLCSystemUtility* kPDLC = BSSystemUtility_QInstance()->BSSystemUtility_QDLCUtility();
    if (!kPDLC->FUN_007d6bb0()->FUN_008256d0())
    {
        static_cast<OptionMenuOperations*>(StartMenu_pMe)->StartMenu_SetFlag((int)&DAT_01000000, 1);
    }
    StartMenu_pMe->m_kOptionIndexList.RemoveAll();
    StartMenu_pMe->m_kOptionIndexList.AddItem(-1, sOldDownloadsAvailable_View.Setting_String_2(), 0, 0);
    char* p;
    BSContentPackage_View2* pItem2 = 0;
    NiPoint3_View136* pNode = kPDLC->GetOffsetC();
    while (pNode != 0)
    {
        pItem2 = *pNode->B006815c0();
        if (pItem2 != 0)
        {
            void* e = pItem2->BSContentPackage_DisplayName();
            char j[0x104];
            FUN_00ecacb2(j, e, 0x104);
            p = j;
            StartMenu_pMe->m_kOptionIndexList.AddItem(0, p, 0, 0);
        }
        pNode = pNode->FUN_00726070();
    }
}
}  // namespace fnv_007d69f0

namespace fnv_007d4df0 {
extern Setting DAT_011dabb0x;
extern Setting sSaveGameCorruptMenuMessage_View, g_sLanguage, sLevelAbbrev, sPlayTime, sVersionNumber; // src: XBOX_RETAIL_PDB 0x8301cb90 (old: DAT_011d1f14)
struct GlobX
{
    bool GetBoolValue();
};
extern GlobX bFadeInScreenShot; // src: XBOX_RETAIL_PDB 0x830255d0 (old: DAT_011dabb0)
struct ListX
{
    BGSSaveLoadFileEntry* FUN_007a1910();
};
struct HudX
{
    void StartMenu_IdleTimer_Start();
    void Reset();
};
HudX* StartMenu_IdleTimer_Instance();
bool InterfaceManager_Has360Controller();
int __cdecl BSstrcmp(const char* a, const char* b);
int __cdecl Tile_AddUserTrait(const char* s, int i);
}  // namespace fnv_007d4df0

// Updates menu tiles using the selected item, setting text and values and toggling visibility states.
// @fnv 0x007d4df0
// src: XBOX_RETAIL_PDB 0x007d4df0
// pdb: StartMenu::UpdateHighlightedSaveGameInfo | StartMenu.obj | retail, string-set bridge, high
// pdb locals: btextvis, bscreenshotvis, phighlightedSaveGame, strFrenchSpace, pplayerName, strtmp
void OptionMenuOperations::StartMenu_UpdateHighlightedSaveGameInfo()
{
    using namespace fnv_007d4df0;
    if (IsFlagSet(0x40000))
    {
        StartMenu_SetFlag(0x40000, 0);
        return;
    }
    bool bA = false;
    bool abShow8[4];
    abShow8[0] = false;
    abShow8[1] = false;
    abShow8[2] = false;
    abShow8[3] = false;
    BGSSaveLoadFileEntry* pkItem9 = reinterpret_cast<fnv_007d4df0::ListX*>(&m_kOptionHelper)->FUN_007a1910();
    if (pkItem9)
    {
        if (fnv_007d4df0::InterfaceManager_Has360Controller() && bFadeInScreenShot.GetBoolValue())
        {
            fnv_007d4df0::StartMenu_IdleTimer_Instance()->StartMenu_IdleTimer_Start();
            bA = true;
            m_pTiles[11]->Tile_Set(0xfa9, 0.0f, true);
        }
        else
        {
            bA = StartMenu_SetSaveGameScreenshot(pkItem9);
        }
        if (pkItem9->IsCorrupt())
        {
            m_pTiles[12]->Tile_Set_4(0xfc4, sSaveGameCorruptMenuMessage_View.Setting_String_2(), true);
            abShow8[0] = true;
            abShow8[1] = false;
            abShow8[2] = false;
            abShow8[3] = false;
        }
        else
        {
            char* pcName8 = ::BGSSaveLoadFileEntry_GetPlayerName(pkItem9);
            char acSpace2[2];
            acSpace2[0] = 0;
            acSpace2[1] = 0;
            if (!fnv_007d4df0::BSstrcmp(g_sLanguage.Setting_String_2(), "FRENCH"))
                acSpace2[0] = ' ';
            m_pTiles[12]->Tile_Set_4(0xfc4, pcName8, true);
            abShow8[0] = pcName8 != 0;
            BSStringT<char> kStr6;
            kStr6.PrintfString("%s %d%s: %s", sLevelAbbrev.Setting_String_2(), ::BGSSaveLoadFileEntry_GetPlayerLevel(pkItem9), acSpace2,
                               pkItem9->GetPlayerTitle());
            m_pTiles[18]->Tile_Set_4(0xfc4, kStr6.String(), true);
            abShow8[1] = true;
            kStr6.PrintfString("%s%s: %s", sPlayTime.Setting_String_2(), acSpace2, ::BGSSaveLoadFileEntry_GetPlayTime(pkItem9));
            m_pTiles[19]->Tile_Set_4(0xfc4, kStr6.String(), true);
            abShow8[2] = true;
            kStr6.PrintfString("%s%s: %s", sVersionNumber.Setting_String_2(), acSpace2, ::ComputeValue_005a8080(pkItem9));
            m_pTiles[22]->Tile_Set_4(0xfc4, kStr6.String(), true);
            abShow8[3] = true;
        }
    }
    else if (fnv_007d4df0::InterfaceManager_Has360Controller())
    {
        fnv_007d4df0::StartMenu_IdleTimer_Instance()->Reset();
    }
    m_pTiles[4]->Tile_Set_2(fnv_007d4df0::Tile_AddUserTrait("_target", -1), (int)(pkItem9 != 0));
    m_pTiles[11]->Tile_Set_2(0xfa3, (int)bA);
    m_pTiles[12]->Tile_Set_2(0xfa3, (int)abShow8[0]);
    m_pTiles[18]->Tile_Set_2(0xfa3, (int)abShow8[1]);
    m_pTiles[19]->Tile_Set_2(0xfa3, (int)abShow8[2]);
    m_pTiles[22]->Tile_Set_2(0xfa3, (int)abShow8[3]);
}


namespace fnv_007d5830 {
// StartMenu per-frame update: pre-fade input wait, fade-in completion, DLC wait/corrupt messages.
struct SMInputManager
{
    int Controls_GetMouseButton(int aiDevice, int aiKey);
};
struct SMOSGlobals
{
    SMInputManager* Main_GetControls();
};
struct SMUpdater
{
    void UpdateLoadingScreen();
};
struct SMTile
{
    bool Tile_HasFadeControl(int aiTrait);
    float FUN_00a011b0(int aiTrait);
};

int __fastcall GetNumDLCs(TESDataHandler*);
struct SMIntSetting
{
    int* Int();
};
struct SMStringSetting
{
    const char* GetString();
};
struct SMTextSetting
{
    const char* Setting_String_2();
};
struct SMMessageMenu
{
    int FUN_0059bb30();
};
struct SMMessageTile
{
    SMMessageMenu* Tile_GetMenu();
};

extern SMOSGlobals* g_pkSMOSGlobals;
extern SMUpdater* g_pkSMUpdater;
extern TESGlobal* g_pkSMFadeGlobal;
extern TESDataHandler* g_pkSMDataHandler;
extern SMIntSetting g_kSMHudOpacity;
extern SMStringSetting g_kSMDLCWaitText;
extern SMTextSetting g_kSMDLCCorruptText;
extern SMTextSetting g_kSMDLCCorruptButton;
extern bool g_bSMFlag;
extern const char DAT_01011584[];  // ""
SMMessageTile* __cdecl Tile_GetMenuByClass(int aiMenuID);
int __cdecl BSMAX_00647b70(int aiA, int aiB);
int __cdecl MinInt(int aiA, int aiB);
void __cdecl LoadingMenu_SetupForStartMenu(int aiValue);
void __cdecl Interface_CreateMessageMenu(const char* apText, int a1, int a2, int a3, int a4, int aiType, float afA, float afB,
                          const char* apButton, ...);
void __cdecl ArchiveManager_ReloadArchiveFilenamesAndIndices();
void __cdecl StartMenu_LoadDownloadedContent();

struct SMStartMenu : StartMenu
{
    void SetFlag(Flag aFlag, bool abSet);
    void FadeTile(int aiA, int aiB, int aiTrait, float afValue);
    void StartMenu__UpdateProfileSpecificData();
    bool StartMenu_MainMenuIdle();
};
extern SMStartMenu* g_pkSMStartMenu;

// Updates start menu fade-in, HUD opacity, and DLC wait/corrupt message flags, returning false only when in-game.
// @fnv 0x007d5830
// src: COMMUNITY 0x007d5830
// pdb: StartMenu::MainMenuIdle | StartMenu.obj | retail, upstream name already matches, high
// pdb locals: falpha, i, pmm
bool SMStartMenu::StartMenu_MainMenuIdle()
{
    if (IsFlagSet(FLAG_INGAME))
        return false;
    if (IsFlagSet(FLAG_IIS_PREFADE) && g_pkSMUpdater && g_pkSMOSGlobals->Main_GetControls()->Controls_GetMouseButton(0, 2))
        g_pkSMUpdater->UpdateLoadingScreen();
    if (IsFlagSet(FLAG_FADE_IN) && !((SMTile*)m_pTiles[3])->Tile_HasFadeControl(0xfa9) &&
        (!g_pkSMFadeGlobal || !(g_pkSMFadeGlobal->GetValue() > 0.0)))
    {
        float fTileAlpha = ((SMTile*)m_pTiles[3])->FUN_00a011b0(0xfa9);
        if (fTileAlpha == 0.0)
        {
            FadeTile(3, 1, 0xfa9, 1.0f);
            LoadingMenu_SetupForStartMenu(1);
        }
        else if (fTileAlpha == 255.0)
        {
            StartMenu__UpdateProfileSpecificData();
            int iMinOpacity;
            int iValue = *g_kSMHudOpacity.Int();
            iMinOpacity = 30;
            iValue += GetNumDLCs(g_pkSMDataHandler) * 5;
            iValue = MinInt(BSMAX_00647b70(iValue, iMinOpacity), 50);
            *g_kSMHudOpacity.Int() = iValue;
            g_bSMFlag = false;
            SetFlag(FLAG_FADE_IN, false);
        }
    }
    if (IsFlagSet(FLAG_DLC_WAIT_MESSAGE))
    {
        SMMessageTile* pkMessage = Tile_GetMenuByClass(1001);
        if (!pkMessage)
        {
            Interface_CreateMessageMenu(g_kSMDLCWaitText.GetString(), 0, 0, 0, 0, 18, 0.0f, 0.0f, DAT_01011584);
        }
        else if (pkMessage->Tile_GetMenu()->FUN_0059bb30() == 1)
        {
            SetFlag(FLAG_DLC_WAIT_MESSAGE, false);
            ArchiveManager_ReloadArchiveFilenamesAndIndices();
            StartMenu_LoadDownloadedContent();
        }
    }
    if (IsFlagSet(FLAG_NEW_DLC_INSTALLED))
    {
        g_pkSMStartMenu->SetFlag(FLAG_DLC_WAIT_MESSAGE, true);
        g_pkSMStartMenu->SetFlag(FLAG_NEW_DLC_INSTALLED, false);
    }
    if (IsFlagSet(FLAG_DLC_CORRUPT_MESSAGE) && !Tile_GetMenuByClass(1001))
    {
        SetFlag(FLAG_DLC_CORRUPT_MESSAGE, false);
        Interface_CreateMessageMenu(g_kSMDLCCorruptText.Setting_String_2(), 0, 0, 0, 0, 18, 0.0f, 0.0f,
                     g_kSMDLCCorruptButton.Setting_String_2(), 0);
    }
    return true;
}
}  // namespace fnv_007d5830

namespace fnv_007d5af0 {

struct SaveListOps
{
    bool ListBox_BGSSaveLoadFileEntry_IsEnabled();
    unsigned ListBox_NumVisible();
    Tile* FUN_00825c00();
    void ListBox_ItemChange_Traverse(void (*)(Tile*, BGSSaveLoadFileEntry*), int, int);
    BGSSaveLoadFileEntry* FUN_007a1910();
};
struct SettingOpsLocal
{
    const char* Setting_String_2();
};
extern SettingOpsLocal g_011d38b8, sDeviceRemoved; // src: XBOX_RETAIL_PDB 0x8301cc68 (old: g_011d4420)
struct SaveManagerOps
{
    bool BGSSaveLoadManager_SaveGame(const char*, int, bool);
};
extern SaveManagerOps* pSaveLoadManager; // src: XBOX_RETAIL_PDB 0x8307746c (old: DAT_011de134)
extern unsigned uitimer0; // src: XBOX_RETAIL_PDB 0x830735e4 (confidence: medium) (old: DAT_011dac68)
struct InputOps
{
    int Controls_GetMouseButton(int, int);
};
struct GlobalInputOps
{
    InputOps* Main_GetControls();
};
extern GlobalInputOps* g_osGlobals;
struct InterfaceOps
{
    unsigned GetElapsedSessionTime();
    void Reset();
};
InterfaceOps* StartMenu_IdleTimer_Instance();
unsigned gm_GetTickCount();
int Tile_AddUserTrait(const char*, int);
void StartMenu_InitializeSaveLoadListItem(Tile*, BGSSaveLoadFileEntry*);
void StartMenu_FailedSaveCallbackFunction();
void Interface_CreateMessageMenu(const char*, int, int, void (*)(), int, int, float, float, const char*, int);
void CloseStartMenu(bool);
bool InterfaceManager_Has360Controller();
struct MenuVirtualOps
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Activate(int, int);
};
struct StartSaveMenu : StartMenu
{
    void StartMenu_SetFlag(int, bool);
    void StartMenu_PopulateSaveLoadListBox();
    void StartMenu_FinishPrepSaveLoad();
    void StartMenu_ReturnToSaveLoad();
    bool StartMenu_SetSaveGameScreenshot(bool);
    void FadeTile(int, int, unsigned, float);
    bool StartMenu_SaveLoadIdle();
};

// Processes save/load flags, updates the save list, may activate an entry, and may fade tile 11 after the interface timer reaches 500.
// @fnv 0x007d5af0
// src: COMMUNITY 0x007d5af0
// pdb: StartMenu::SaveLoadIdle | StartMenu.obj | retail, string-set bridge, high
// pdb locals: uitimer2, fsaveloadCurPos, iend, istart
bool StartSaveMenu::StartMenu_SaveLoadIdle()
{
    if (m_kOptionHelper.IsEnabled())
    {
        if (IsFlagSet(FLAG_SAVE_WAIT_MESSAGE))
        {
            uitimer0 = gm_GetTickCount() + 3000;
            StartMenu_SetFlag(0x4000, false);
            StartMenu_SetFlag(0x8000, true);
        }
        else if (IsFlagSet(FLAG_SAVE_WAIT_SAVING))
        {
            if (!IsFlagSet(FLAG_SAVE_SAVING) &&
                ((reinterpret_cast<BGSSaveLoadFileEntry*>(unk1b0) && ::BGSSaveLoadFileEntry_DeleteSave(reinterpret_cast<BGSSaveLoadFileEntry*>(unk1b0))) || (!reinterpret_cast<BGSSaveLoadFileEntry*>(unk1b0) && pSaveLoadManager->BGSSaveLoadManager_SaveGame(0, -1, false))))
            {
                StartMenu_SetFlag(0x10000000, true);
            }
            else if (!IsFlagSet(FLAG_SAVE_SAVING))
            {
                Interface_CreateMessageMenu(sDeviceRemoved.Setting_String_2(), 0, 0, StartMenu_FailedSaveCallbackFunction, 1, 0, 0.0f, 0.0f, g_011d38b8.Setting_String_2(),
                             0);
                StartMenu_SetFlag(0x8000000, true);
                StartMenu_SetFlag(0x8000, false);
                StartMenu_SetFlag(0x10000000, false);
            }
            unsigned ticks = gm_GetTickCount();
            if (ticks >= uitimer0 && ticks - uitimer0 >= 1000)
                uitimer0 = gm_GetTickCount() + 1000;
            if (ticks >= uitimer0)
            {
                CloseStartMenu(true);
                StartMenu_SetFlag(0x8000, false);
                StartMenu_SetFlag(0x10000000, false);
            }
        }
        else if (IsFlagSet(FLAG_LOADING_SAVEGAMES) &&
                 !((Tile*)m_pTiles[6])->Tile_HasFadeControl(Tile_AddUserTrait("_alpha", -1)))
        {
            StartMenu_PopulateSaveLoadListBox();
            StartMenu_FinishPrepSaveLoad();
            StartMenu_SetFlag(0x100000, false);
        }
        else if (IsFlagSet(FLAG_SAVELOAD_BACKOUT) && !m_kThirdOptionListBox.IsEnabled())
        {
            StartMenu_ReturnToSaveLoad();
        }
        else
        {
            if (((SaveListOps*)&m_kOptionHelper)->ListBox_BGSSaveLoadFileEntry_IsEnabled())
            {
                float value =
                    ((SaveListOps*)&m_kOptionHelper)->FUN_00825c00()->FUN_00a011b0(Tile_AddUserTrait("_current_value", -1));
                if (value > m_fMenuTimer)
                {
                    int first = ((SaveListOps*)&m_kOptionHelper)->ListBox_NumVisible() + m_fMenuTimer;
                    int last = first + (int)(value - m_fMenuTimer);
                    ((SaveListOps*)&m_kOptionHelper)->ListBox_ItemChange_Traverse(StartMenu_InitializeSaveLoadListItem, first, last);
                    m_fMenuTimer = value;
                }
                if (g_osGlobals->Main_GetControls()->Controls_GetMouseButton(1, 2) && ((SaveListOps*)&m_kOptionHelper)->FUN_007a1910())
                {
                    ((MenuVirtualOps*)this)->Activate(4, 0);
                }
            }
            if (InterfaceManager_Has360Controller() && StartMenu_IdleTimer_Instance()->GetElapsedSessionTime() >= 500)
            {
                if (StartMenu_SetSaveGameScreenshot(false))
                    FadeTile(11, 1, 0xfa9, -1.0f);
                StartMenu_IdleTimer_Instance()->Reset();
            }
        }
        return true;
    }
    return false;
}
}  // namespace fnv_007d5af0

namespace fnv_007d1b30 {
__declspec(selectany) GlobalObject_004de370 Renderer_fGamma = {};

// @fnv 0x007d1b30
// src: COMMUNITY 0x007d1b30
void Get_fGamma()
{
    Renderer_fGamma.FUN_00450410();
}
}  // namespace fnv_007d1b30

namespace fnv_007d30d0 {
// @fnv 0x007d30d0
// src: COMMUNITY 0x007d30d0
void GetIsControllerDisabled()
{
    g_011d8c4c.GetBoolValue();
}
}  // namespace fnv_007d30d0

struct P01ObjA
{
    TESBoundObject* GetNext();
};

struct PC7d;
extern PC7d* g_thePlayer;
extern TES* g_TES;
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
int __cdecl BSstrcmp(const char*, const char*);
void __cdecl nullsub_330();
void __cdecl CloseStartMenu(bool);
void StartMenu_ChooseBack();

// Loads a save game from the start menu, refreshes world state if the player name matches, and closes the menu or handles back action based on the result.
// @fnv 0x007d3470
// src: COMMUNITY 0x007d3470
// pdb: StartMenu::ConfirmLoadGame | StartMenu.obj | retail, upstream name already matches, high
// pdb locals: psavegame, bresult, tempPlayer
void StartMenu_ConfirmLoadGame()
{
    BGSSaveLoadFileEntry* psavegame;
    bool bresult;
    if (StartMenu_pMe && *(BGSSaveLoadFileEntry**)((char*)StartMenu_pMe + 0x1b0))
    {
        nullsub_330();
        psavegame = *(BGSSaveLoadFileEntry**)((char*)StartMenu_pMe + 0x1b0);
        if (g_thePlayer && PlayerCharacter::UpdatePlayerStatus())
        {
            TESNPC* tempPlayer = dynamic_cast<TESNPC*>(((P01ObjA*)g_thePlayer)->GetNext());
            if (tempPlayer && ((TESFullName*)((char*)tempPlayer + 0xd0))->GetFullName() &&
                BGSSaveLoadFileEntry_GetPlayerName(psavegame) &&
                BSstrcmp(((TESFullName*)((char*)tempPlayer + 0xd0))->GetFullName(),
                             BGSSaveLoadFileEntry_GetPlayerName(psavegame)))
                g_TES->RefreshWorldState(1, 0, 0);
        }
        bresult = BGSSaveLoadFileEntry_LoadGame(psavegame);
        if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_INGAME) && bresult)
            CloseStartMenu(true);
        else if (bresult || (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_MISSING_CONTENT)))
            StartMenu_ChooseBack();
        else
            StartMenu_ChooseBack();
    }
}

// @fnv 0x007d5280
// src: COMMUNITY 0x007d5280
// pdb: TileShaderProperty::GetAlphaMap | StartMenu.obj | debug, object-file run extension, low
const char* __fastcall TileImage_GetShaderProp(void* p)
{
    return *reinterpret_cast<BSStringT<char>*>((char*)p + 0x40);
}

namespace fnv_007d6eb0 {
// Constructor (no arguments): calls the base constructor, constructs the
// sub-object at +4, stores the vtable-like pointer, zeroes integer and word
// fields, zeroes three float fields, runs a two-argument setup on the object
// and then hands the object to a registration routine.

struct NodeBase
{
    unsigned int unk00;
    NodeBase();
    void Setup(int a, int b);
};

struct SubObjA
{
    SubObjA();
    ~SubObjA();
    unsigned int unk00;
    unsigned int unk04;
};

void RegisterNode(void* node);

struct ListBox_View183 : NodeBase // src: XBOX_DEBUG_PDB 0x82ac1c18 (old: FUN_007d6eb0_cls)
{
    SubObjA m_sub;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned short m_1c;
    unsigned short unk1E;
    float m_20;
    float m_24;
    float m_28;
    unsigned short m_2c;

    ListBox_View183();
};

// Sets several scalar members to zero, calls Setup(0, 1), and registers this node.
// @fnv 0x007d6eb0
// src: XBOX_DEBUG_PDB 0x82ac1c18
// pdb: ListBox<StartMenu::Option *>::ListBox<StartMenu::Option *> | StartMenu.obj | debug, object-file run extension, low
ListBox_View183::ListBox_View183() : NodeBase(), m_sub()
{
    *(const char**)this = "pv}";
    m_14 = 0;
    m_10 = 0;
    m_0c = 0;
    m_18 = 0;
    m_2c = 0;
    m_1c = 0;
    m_28 = 0.0f;
    m_24 = 0.0f;
    m_20 = 0.0f;
    Setup(0, 1);
    RegisterNode(this);
}
}  // namespace fnv_007d6eb0

namespace fnv_007cbaf0 {
#include <windows.h>
#include <stdio.h>
#include <string.h>

extern TES* g_TES;
struct TileAccess
{
    void Tile_Set_4(int, const char*, bool);
    void Tile_Set_2(int, int);
    void Tile_Set_3(int, int);
    float FUN_00a011b0(int);
    void Tile_Set(int, float, bool);
    NiAVObject* GetModel_0056c7f0();
    Menu* Tile_GetMenu();
};

struct OptionAccess : StartMenu::Option
{
    bool StartMenu_Option_IsForModes(unsigned int);
};
struct OptionArray
{
    unsigned int FUN_0044ddc0();
    OptionAccess*& FUN_00877a30(unsigned int);
};
struct OptionListAccess
{
    void ListBox_Initialize(Tile*, const char*);
    Tile* ListBox_AddItem(StartMenu::Option*, const char*, int, const char*);
    unsigned int GetRaceCount();
    void ListBox_StartMenu_Option_SetEnabled(int);
};
struct SaveManagerAccess
{
    void CreateScriptMessageDirectory(char*);
    bool BGSSaveLoadManager_CanSave(bool);
};
struct InterfaceAccess
{
    int InterfaceManager_GetEnterStack(int);
};
struct MenuAccess
{
    int FUN_0059bb30();
};
struct HiddenTileList
{
    void NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(TileAccess**);
};
extern HiddenTileList StartMenu_xHiddenTiles; // src: XBOX_RETAIL_PDB 0x83073538 (old: g_011dabd8)
struct OSAccess
{
    void Main_RenderMenuBackground();
};
struct VATSAccess
{
    void NiPoint3Interpolator_CreateObject_2(int, bool);
};
extern VATSAccess pVATS; // src: XBOX_RETAIL_PDB 0x8302dd30 (old: DAT_011f2250)

extern TESGlobal* DAT_011c3f3c;
struct CallbackAccess
{
    void FUN_00af2d70(void(__cdecl*)(int));
};
struct SaveGameAccess
{
    void SetFlag80(bool);
};
extern SaveGameAccess* g_BGSSaveLoadGame;
struct SettingOpsLocal;
extern SettingOpsLocal sLocalSavePath, sPressStart, sConfirmWarning, sDevice, sBack; // src: XBOX_RETAIL_PDB 0x82ffaa34 (old: g_011c3f74)
char* BSUtilities_GetPersonalPath();
const char* PrepareScriptMessage(const char*, bool);
int __cdecl BSstrcpy(char*, unsigned int, const char*);
int __cdecl FUN_00406d50(char*, unsigned int, const char*);
void StartMenu_ChooseSave();
void StartMenu_ChooseContinue_OOS_Callback();
void StartMenu_ChooseLoad();
void ShowSelectedMenuMessage();
void PopulateFileList();
int TutorialMenu_GetClassStatic();
TileAccess* Tile_GetMenuByClass(int);
int Tile_AddUserTrait(const char*, int);
double InterfaceManager_GetRealScreenWidth();
double Interface_GetScreenAspectRatio();
int StartMenu_GetClassStatic();
bool ShouldHideMenuBehindPauseMenu(int);
bool Interface_IsInRenderedMenu();
bool Interface_IsTopMenuID(int);
bool StartMenu_MainMenuIsActive();
void Interface_DisableMessageMenu(bool);
void MessageMenu_SetPauseMenuMode(bool);
bool Interface_InDialog();
void Interface_SetDialogPause(bool);
void FalloutAudioMedia_MediaOpen(int, const char*, int, bool, bool, float, int);
void FalloutAudioMedia_MediaPlay();
CallbackAccess* FUN_00af2c90();

struct MenuOpsLocal
{
    void StartMenu_SetFlag(int, bool);
    void FadeTile(int, int, unsigned int, float);
};
struct SettingOpsLocal
{
    const char* Setting_String_2();
};
extern OptionArray StartMenu_pOptionsA; // src: XBOX_RETAIL_PDB 0x830255dc (old: g_011dab88)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
extern SaveManagerAccess* pSaveLoadManager; // src: XBOX_RETAIL_PDB 0x8307746c (old: DAT_011de134)
extern OSGlobals* g_osGlobals;
InterfaceAccess* InterfaceManager_GetSingleton();
void StartMenu_OnNetworkEvent(int);
void crt_Warning(int, const char*);

struct StartMenuInit : StartMenu
{
    void StartMenu__Create(bool abInGame, bool abForceReload);
    void ApplyUserOptions();
    void Menu_PrepForVisibility(int);
};
// Initializes the start menu by creating the screenshot frame, configuring option lists, populating tiles, and handling in-game versus out-of-game state.
// @fnv 0x007cbaf0
// src: COMMUNITY 0x007cbaf0
// pdb: StartMenu::_Create | StartMenu.obj | retail, upstream name already matches, high
// pdb params: abInGame, abForceReload
// pdb locals: bcanLoad, tempMemContext, i, plbitem, bdisabled, imenuID, pmenuTile, cfilename
void StartMenuInit::StartMenu__Create(bool abInGame, bool abForceReload)
{
    AutoMemContext f((MEM_CONTEXT)13, true,
                     "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Interface\\Menus\\StartMenu.cpp", 426);
    g_TES->CreateTextureImage("Textures\\Interface\\Main\\screenshot_alpha_frame.dds", reinterpret_cast<NiPointer<NiSourceTexture>&>(unk1b8), false, false);
    ((MenuOpsLocal*)this)->StartMenu_SetFlag(1, abInGame);
    ((MenuOpsLocal*)this)->StartMenu_SetFlag(4, abForceReload);
    ((MenuOpsLocal*)this)->StartMenu_SetFlag(LoadingMenu_bInitialLoad && !abInGame ? 0x80000 : 16, true);
    ((OptionListAccess*)&m_kFirstOptionListBox)->ListBox_Initialize(m_pTiles[0], "lb_item_template");
    ((OptionListAccess*)&m_kSecondOptionListBox)->ListBox_Initialize(m_pTiles[1], "lb_item_template");
    ((OptionListAccess*)&m_kThirdOptionListBox)->ListBox_Initialize(m_pTiles[7], "lb_item_template");
    ((OptionListAccess*)&m_kDownloadOptions)->ListBox_Initialize(m_pTiles[2], 0);
    ((OptionListAccess*)&m_kOptionHelper)->ListBox_Initialize(m_pTiles[6], "lb_saveload_template");
    ((OptionListAccess*)&m_kOptionIndexList)->ListBox_Initialize(m_pTiles[14], "lb_item_template");
    ((MenuOpsLocal*)this)->StartMenu_SetFlag(128, !abInGame);
    char s[260];
    if (pSaveLoadManager)
        ((SaveManagerAccess*)pSaveLoadManager)->CreateScriptMessageDirectory(s);
    else
    {
        BSstrcpy(s, 260, BSUtilities_GetPersonalPath());
        FUN_00406d50(s, 260, PrepareScriptMessage(sLocalSavePath.Setting_String_2(), false));
    }
    FUN_00406d50(s, 260, "*");
    FUN_00406d50(s, 260, ".fos");
    WIN32_FIND_DATAA cf;
    HANDLE q = FindFirstFileA(s, &cf);
    bool eb = q != INVALID_HANDLE_VALUE;
    FindClose(q);
    for (unsigned int i = 0; i < StartMenu_pOptionsA.FUN_0044ddc0(); ++i)
    {
        Tile* tile = 0;
        bool disabled = (((OptionArray*)&StartMenu_pOptionsA)->FUN_00877a30(i)->pfChooseFn == StartMenu_ChooseSave &&
                         !((SaveManagerAccess*)pSaveLoadManager)->BGSSaveLoadManager_CanSave(false)) ||
                        (((OptionArray*)&StartMenu_pOptionsA)->FUN_00877a30(i)->pfChooseFn == StartMenu_ChooseContinue_OOS_Callback &&
                         ((abInGame && abForceReload) || (!abInGame && !eb))) ||
                        (((OptionArray*)&StartMenu_pOptionsA)->FUN_00877a30(i)->pfChooseFn == StartMenu_ChooseLoad && !eb) ||
                        (((OptionArray*)&StartMenu_pOptionsA)->FUN_00877a30(i)->pfChooseFn == ShowSelectedMenuMessage &&
                         Tile_GetMenuByClass(TutorialMenu_GetClassStatic()));
        if ((abInGame && ((OptionArray*)&StartMenu_pOptionsA)->FUN_00877a30(i)->StartMenu_Option_IsForModes(2)) ||
            (!abInGame && ((OptionArray*)&StartMenu_pOptionsA)->FUN_00877a30(i)->StartMenu_Option_IsForModes(1)))
            tile = ((OptionListAccess*)&m_kFirstOptionListBox)
                       ->ListBox_AddItem(((OptionArray*)&StartMenu_pOptionsA)->FUN_00877a30(i), 0, 0, 0);
        else if (((OptionArray*)&StartMenu_pOptionsA)->FUN_00877a30(i)->StartMenu_Option_IsForModes(4))
            tile = ((OptionListAccess*)&m_kSecondOptionListBox)
                       ->ListBox_AddItem(((OptionArray*)&StartMenu_pOptionsA)->FUN_00877a30(i), 0, 0, 0);
        if (((OptionArray*)&StartMenu_pOptionsA)->FUN_00877a30(i)->pfChooseFn == PopulateFileList)
            reinterpret_cast<Tile*&>(unk1bc) = tile;
        else if (((OptionArray*)&StartMenu_pOptionsA)->FUN_00877a30(i)->pfChooseFn == StartMenu_ChooseContinue_OOS_Callback)
            reinterpret_cast<Tile*&>(unk1c4) = tile;
        else if (((OptionArray*)&StartMenu_pOptionsA)->FUN_00877a30(i)->pfChooseFn == StartMenu_ChooseLoad)
            reinterpret_cast<Tile*&>(unk1c0) = tile;
        if (tile)
        {
            ((TileAccess*)tile)->Tile_Set_4(0xfc4, ((OptionArray*)&StartMenu_pOptionsA)->FUN_00877a30(i)->pDisplayText, true);
            if (disabled)
                ((TileAccess*)tile)->Tile_Set_2(reinterpret_cast<int&>(unk1d0), 0);
        }
    }
    ((TileAccess*)m_pTiles[0])
        ->Tile_Set_3(Tile_AddUserTrait("_number_of_visible_items", -1),
                       ((OptionListAccess*)&m_kFirstOptionListBox)->GetRaceCount());
    ((TileAccess*)m_pTiles[1])
        ->Tile_Set_3(Tile_AddUserTrait("_number_of_visible_items", -1),
                       ((OptionListAccess*)&m_kSecondOptionListBox)->GetRaceCount());
    ((TileAccess*)m_pTiles[10])->Tile_Set_4(0xfc4, "1.4.0.525", true);
    ((TileAccess*)m_pTiles[9])->Tile_Set_4(0xfc4, sPressStart.Setting_String_2(), true);
    ((TileAccess*)m_pTiles[20])->Tile_Set_4(0xfc4, sConfirmWarning.Setting_String_2(), true);
    ((TileAccess*)m_pTiles[15])->Tile_Set_4(0xfc4, sDevice.Setting_String_2(), true);
    ((TileAccess*)m_pTiles[5])->Tile_Set_4(0xfc4, sBack.Setting_String_2(), true);
    ((TileAccess*)m_pTiles[21])->Tile_Set_2(0xfa3, 0);
    bool p = InterfaceManager_GetRealScreenWidth() <= 640.0 ? 1 : 0;
    if (p && m_pTiles[3])
        ((TileAccess*)m_pTiles[3])
            ->Tile_Set(0xfa2, (float)(((TileAccess*)m_pTiles[3])->FUN_00a011b0(0xfa2) + 25.0), true);
    ((TileAccess*)pMenu)->Tile_Set_2(0x1004, Interface_GetScreenAspectRatio() > 1.333299994468689 ? 1 : 0);
    if (abInGame)
    {
        ((TileAccess*)m_pTiles[3])->Tile_Set_2(0xfa3, 0);
        ((TileAccess*)pMenu)->Tile_Set_2(0xfa9, 64);
        ((MenuOpsLocal*)this)->FadeTile(0, 1, 0x80000000, -1.0f);
        ((OptionListAccess*)&m_kFirstOptionListBox)->ListBox_StartMenu_Option_SetEnabled(1);
        ApplyUserOptions();
        if (((TileAccess*)m_pTiles[13])->GetModel_0056c7f0())
            ((TileAccess*)m_pTiles[13])->GetModel_0056c7f0()->NiAVObject_SetScale(1.333299994468689f);
        else
            crt_Warning(18, "Pause Menu: Background tile's model was NULL");
        for (int j = 0; j < 10; ++j)
        {
            int menuID = ((InterfaceAccess*)InterfaceManager_GetSingleton())->InterfaceManager_GetEnterStack(j);
            if (StartMenu_GetClassStatic() == menuID)
                break;
            else if (ShouldHideMenuBehindPauseMenu(menuID))
            {
                TileAccess* menuTile = Tile_GetMenuByClass(menuID);
                if (menuTile && menuTile->Tile_GetMenu() &&
                    ((MenuAccess*)menuTile->Tile_GetMenu())->FUN_0059bb30() == 1)
                {
                    menuTile->Tile_Set_2(0xfa3, 0);
                    StartMenu_xHiddenTiles.NiTPointerListBase_NiTPointerAllocator_unsigned_int_BSMultiBoundRoom_AddTail(&menuTile);
                }
            }
        }
        if (Interface_IsInRenderedMenu())
            ((OSAccess*)g_osGlobals)->Main_RenderMenuBackground();
    }
    else
    {
        pVATS.NiPoint3Interpolator_CreateObject_2(0, false);
        ((TileAccess*)m_pTiles[3])->Tile_Set_2(0xfa3, 1);
        if (Interface_IsTopMenuID(0x3f5))
            ((TileAccess*)m_pTiles[3])->Tile_Set(0xfa9, 0.0f, true);
        else
            ((TileAccess*)m_pTiles[3])->Tile_Set(0xfa9, 255.0f, true);
        ((MenuOpsLocal*)this)->StartMenu_SetFlag(32, true);
    }
    if (IsFlagSet(FLAG_FORCE_RELOAD))
        StartMenu_ChooseLoad();
    if (StartMenu_MainMenuIsActive())
        Interface_DisableMessageMenu(false);
    else
        MessageMenu_SetPauseMenuMode(true);
    if (Interface_InDialog())
        Interface_SetDialogPause(true);
    if (DAT_011c3f3c && DAT_011c3f3c->GetValue() != 0.0)
    {
        ((MenuOpsLocal*)StartMenu_pMe)->StartMenu_SetFlag(0x10000, true);
        ((MenuOpsLocal*)StartMenu_pMe)->StartMenu_SetFlag(0x40000000, true);
        char musicPath[64];
        memset(musicPath, 0, 64);
        sprintf_s(musicPath, 64, "Data\\Music\\Special\\EndCredits.mp3");
        FalloutAudioMedia_MediaOpen(8, musicPath, 2000, true, true, 0.0f, 0);
        FalloutAudioMedia_MediaPlay();
    }
    if (!StartMenu_pMe->IsFlagSet(FLAG_INGAME))
        ((TileAccess*)m_pTiles[0])->Tile_Set_2(Tile_AddUserTrait("_xbox_extra", -1), 25);
    Menu_PrepForVisibility(0);
    FUN_00af2c90()->FUN_00af2d70(StartMenu_OnNetworkEvent);
    if (g_BGSSaveLoadGame)
        g_BGSSaveLoadGame->SetFlag80(false);
}
}  // namespace fnv_007cbaf0

struct _WIN32_FIND_DATAA;
extern "C" __declspec(dllimport) void* __stdcall FindFirstFileA(const char*, _WIN32_FIND_DATAA*);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(void*, _WIN32_FIND_DATAA*);
extern "C" __declspec(dllimport) int __stdcall FindClose(void*);

struct SaveEnumerationTime
{
    unsigned long low;
    unsigned long high;
};

struct SaveEnumerationData
{
    unsigned long attributes;
    SaveEnumerationTime creationTime;
    SaveEnumerationTime lastAccessTime;
    SaveEnumerationTime lastWriteTime;
    unsigned long fileSizeHigh;
    unsigned long fileSizeLow;
    unsigned long reserved0;
    unsigned long reserved1;
    char fileName[260];
    char alternateFileName[14];
};


int __cdecl CompareU64Values(BGSSaveLoadFileEntry*, BGSSaveLoadFileEntry*);

int __cdecl FUN_00406d50(char*, unsigned int, const char*);

class FileEnumerator
{

  public:
    BSSimpleList<BGSSaveLoadFileEntry*>* entries;

    unsigned int unk04;

    unsigned int currentIndex;

    void BGSSaveLoadManager_FreeSavesList();

    void CreateScriptMessageDirectory(char*);

    void AddFileToList(const char*, int, bool);

    void BGSSaveLoadManager_SetupSavesList();
};

// Scans matching files, adds entries with nonzero low file size, sorts them, then initializes currentIndex from the first entry and may increment it.
// @fnv 0x00851330
// src: COMMUNITY 0x00851330
void FileEnumerator::BGSSaveLoadManager_SetupSavesList()

{

    if (entries)
    {

        BGSSaveLoadManager_FreeSavesList();
    }

    entries = new StartMenuList<BGSSaveLoadFileEntry*>;

    currentIndex = 1;

    SaveEnumerationData findData;

    char szPath[260];

    CreateScriptMessageDirectory(szPath);

    FUN_00406d50(szPath, 260, "*");

    FUN_00406d50(szPath, 260, ".fos");

    void* hFind = FindFirstFileA(szPath, reinterpret_cast<_WIN32_FIND_DATAA*>(&findData));

    if (hFind == reinterpret_cast<void*>(-1))
    {

        return;
    }

    do
    {

        if (findData.fileSizeLow == 0)
        {

            continue;
        }

        AddFileToList(findData.fileName, -1, false);

    } while (FindNextFileA(hFind, reinterpret_cast<_WIN32_FIND_DATAA*>(&findData)));

    FindClose(hFind);

    reinterpret_cast<StartMenuList<BGSSaveLoadFileEntry*>*>(entries)->Sort(CompareU64Values);

    BGSSaveLoadFileEntry* first = reinterpret_cast<StartMenuList<BGSSaveLoadFileEntry*>*>(entries)->GetItem();

    if (first && currentIndex <= 1)
    {

        currentIndex = ::BGSSaveLoadFileEntry_GetSaveGameNumber(first);

        if (!::BGSSaveLoadFileEntry_IsQuicksave(first) &&

            !::BGSSaveLoadFileEntry_IsAutosave(first) &&

            !::FUN_00846b10(first))
        {

            ++currentIndex;
        }
    }
}

struct UserActionSettingOps
{
    const char* Setting_String_2();
};
extern UserActionSettingOps sPressControl; // src: XBOX_RETAIL_PDB 0x8301bf60 (old: g_011d4b1c)
extern StartMenu* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
bool __cdecl InterfaceManager_Has360Controller();

struct UserActionMenu : StartMenu
{
};

// When action mapping is set, updates tile 16; if FUN_004b71d0() and inputDevice is 3, clears tile 5's 0xfaf value.
// @fnv 0x007d0cb0
// src: XBOX_DEBUG_PDB 0x82aba2a0
// pdb: StartMenu::SetKillCam | StartMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to StartMenu::ChooseUserAction
// pdb params: apUOpt
void StartMenu_ChooseUserAction()
{
    if (StartMenu_pMe && StartMenu_pMe->IsFlagSet(StartMenu::FLAG_ACTION_MAPPING))
    {
        ((Tile*)StartMenu_pMe->m_pTiles[16])->Tile_Set_4(0xfc4, sPressControl.Setting_String_2(), true);
        ((Tile*)StartMenu_pMe->m_pTiles[16])->Tile_Set_2(0xfa3, 1);
        if (InterfaceManager_Has360Controller() && ((UserActionMenu*)StartMenu_pMe)->unk1c8 == 3)
        {
            ((Tile*)StartMenu_pMe->m_pTiles[5])->Tile_Set_2(0xfaf, 0);
        }
    }
}

struct PrepSaveMenu : public StartMenu
{
    void StartMenu_PrepSaveLoad();
};

struct SaveLoadListBox
{
    bool CallOnMemberAtOffset4();
    Tile* ListBox_BGSSaveLoadFileEntry_AddItem(BGSSaveLoadFileEntry*, int, int, const char*);
    void ApplyFilter(bool);
    void ListBox_BGSSaveLoadFileEntry_SetEnabled(bool);
};

struct PrepSaveSettingOps
{
    const char* Setting_String_2();
};

struct StartMenu_View7 // src: XBOX_RETAIL_PDB 0x825906e8 (old: FUN_007d3c70_shell)
{
    void StartMenu_FinishPrepSaveLoad();
};
struct GlobalObject_0040c150;
extern GlobalObject_0040c150 sDelete; // src: XBOX_RETAIL_PDB 0x8301cd28 (old: g_011d29e8)
extern GlobalObject_0040c150 sPleaseStandBy; // src: XBOX_RETAIL_PDB 0x8301c02c (old: g_011d39c0)

// Updates save/load tiles and the list box; one branch sets labels and flags, while the other calls two methods.
// @fnv 0x007d3b60
// src: XBOX_PDB 0x007d3b60
// pdb: StartMenu::PrepSaveLoad | StartMenu.obj | retail, string-set bridge, high
// pdb locals: pnew
void PrepSaveMenu::StartMenu_PrepSaveLoad()
{
    Tile* pNewTile;
    if (((SaveLoadListBox*)&m_kOptionHelper)->CallOnMemberAtOffset4())
    {
        pNewTile = ((SaveLoadListBox*)&m_kOptionHelper)->ListBox_BGSSaveLoadFileEntry_AddItem(0, 0, 0, "lb_newsave_template");
        ((Tile*)pNewTile)->Set(4036, ((PrepSaveSettingOps*)&sPleaseStandBy)->Setting_String_2(), true);
        ((Tile*)pNewTile)->Set(reinterpret_cast<unsigned int&>(unk1d0), 0);
        ((SaveLoadListBox*)&m_kOptionHelper)->ListBox_BGSSaveLoadFileEntry_SetEnabled(true);
        ((MenuSI*)this)->FadeTile(6, 1, 0x80000000, -1.0f);
        ((MenuSI*)this)->FadeTile(5, 1, 0x80000000, -1.0f);
        ((Tile*)m_pTiles[4])->Set(4036, ((PrepSaveSettingOps*)&sDelete)->Setting_String_2(), true);
        ((Tile*)m_pTiles[5])->Set(4015, 0);
        ((StartMenu_Wrap*)this)->StartMenu_SetFlag(FLAG_LOADING_SAVEGAMES, true);
    }
    else
    {
        ((SaveLoadListBox*)&m_kOptionHelper)->ApplyFilter(false);
        ((StartMenu_View7*)this)->StartMenu_FinishPrepSaveLoad();
    }
}

struct ListBoxItem_4bc0;
struct Tile_4bc0;

struct ListBox4bc0
{
    Tile_4bc0* AddItem(int aAssociatedData, const char* apcItemString, int(__cdecl* apCompareFn)(ListBoxItem_4bc0*, ListBoxItem_4bc0*),
                       const char* apcTemplateName);
    void ListBox_SetEnabled(bool abVal);
};

// StartMenu.h lacks the file-list activation operation.
struct FileListActivation : StartMenu
{
    void FadeTile(int, int, unsigned int, float);
    void StartMenu_ShowDLCList();
};

int __fastcall GetRaceCount(ListBox4bc0* apList);

// Adds an item using the menu title when the list check is false, then calls the list and option methods with fixed arguments.
// @fnv 0x007d4bc0
// src: COMMUNITY 0x007d4bc0
// pdb: StartMenu::ShowDLCList | StartMenu.obj | retail, upstream name already matches, high
void FileListActivation::StartMenu_ShowDLCList()
{
    if (!GetRaceCount(reinterpret_cast<ListBox4bc0*>(&m_kOptionIndexList)))
        reinterpret_cast<ListBox4bc0&>(m_kOptionIndexList).AddItem(-1, sOldDownloadsAvailable.GetMenuTitle(), 0, 0);
    reinterpret_cast<ListBox4bc0&>(m_kOptionIndexList).ListBox_SetEnabled(true);
    FadeTile(14, 1, 0x80000000, -1.0f);
    FadeTile(5, 1, 0x80000000, -1.0f);
}

namespace fnv_007d4c50 {
void __cdecl Interface_CloseMessageMenu();
char* __cdecl FUN_00ecacb2(char* dest, const char* src, unsigned int count);
struct DLCEntry
{
    const char* BSContentPackage_DisplayName();
};
struct StartMenuDLC : StartMenu
{
    void StartMenu_ShowDLCList();
};
extern StartMenuDLC* StartMenu_pMe; // src: XBOX_RETAIL_PDB 0x830734e8 (old: DAT_011daac0)
// For the (-1, -1) case, calls two functions; otherwise copies the entry name into a buffer and adds it to the option list.
// @fnv 0x007d4c50
// src: COMMUNITY 0x007d4c50
// pdb: StartMenu::MountDLCCallback | StartMenu.obj | retail, upstream name already matches, high
// pdb params: which, last, valid, package
// pdb locals: pmbtext, pwctext, punitext
void __cdecl StartMenu_MountDLCCallback(int which, int last, int valid, DLCEntry* package)
{
    if (which == -1 && last == -1)
    {
        Interface_CloseMessageMenu();
        StartMenu_pMe->StartMenu_ShowDLCList();
    }
    else
    {
        const char* name = package->BSContentPackage_DisplayName();
        char buffer[128];
        FUN_00ecacb2(buffer, name, 128);
        char* text = buffer;
        StartMenu_pMe->m_kOptionIndexList.AddItem(0, text, 0, 0);
    }
}
}  // namespace fnv_007d4c50

// Stand-in for the two Tile value setters this function calls (Tile is only forward-declared here).
struct StartMenuOptionTile
{
    void Set(int aeValue, int aiNew);                            // 0x00700320
    void Set(int aeValue, const char* apString, bool abPropagate);  // 0x00a01350
};
struct StartMenuOptionUpdater : StartMenu
{
    void StartMenu_DisplayOption(StartMenu::UserOption* apOption, void* apTile);
};

// Refreshes a user option's tile: its value text and which arrows are shown.
// Updates the tile’s traits from the option value and type, looking up its tile when none is supplied.
// @fnv 0x007d4ce0
// src: XBOX_PDB 0x007d4ce0
// pdb: StartMenu::DisplayOption | StartMenu.obj | retail, upstream name already matches, high
// pdb params: apOption, apTile
void StartMenuOptionUpdater::StartMenu_DisplayOption(StartMenu::UserOption* apOption, void* apTile)
{
    if (apOption && !apTile)
        apTile = m_kDownloadOptions.GetTileForData(apOption);
    if (!apOption || !apTile)
        return;
    if (apOption->eType == 2)
    {
        ((StartMenuOptionTile*)apTile)->Set(0x1004, apOption->iVal);
    }
    else if (apOption->pValueStrings && apOption->iVal >= 0 && apOption->iVal <= apOption->iNumSettings - 1)
    {
        ((StartMenuOptionTile*)apTile)->Set(0x1004, apOption->pValueStrings[apOption->iVal], true);
    }
    if (apOption->eType == 0)
        ((StartMenuOptionTile*)apTile)->Set(0x1006, 1);
    else if (apOption->iVal == 0)
        ((StartMenuOptionTile*)apTile)->Set(0x1006, 2);
    else if (apOption->iVal == apOption->iNumSettings - 1)
        ((StartMenuOptionTile*)apTile)->Set(0x1006, 0);
    else
        ((StartMenuOptionTile*)apTile)->Set(0x1006, 1);
}

class TESObjectREFR;
namespace fnv_007d5f80 {

struct LBTraverseV
{
    void Traverse(void(__cdecl*)(Tile*, TESObjectREFR*), int, int);
};
struct VObj
{
    void ListBox_StartMenu_Option_SetEnabled(int);
};
void __cdecl StartMenu_DeleteOption(Tile*, TESObjectREFR*);
struct StartMenu_Wrap : StartMenu
{
    void StartMenu_SetFlag(StartMenu::Flag, bool);
    void FadeTile(int, int, unsigned int, float);
    void StartMenu_HideOptionsContainer();
};

// Sets traits on two tiles and calls methods on download options; when FLAG_ACTION_MAPPING is set, it traverses options and clears the flag.
// @fnv 0x007d5f80
// src: COMMUNITY 0x007d5f80
// pdb: StartMenu::HideOptionsContainer | StartMenu.obj | retail, upstream name already matches, high
void StartMenu_Wrap::StartMenu_HideOptionsContainer()
{
    m_pTiles[10]->Set(0xfa3, 0);
    ((VObj*)&m_kDownloadOptions)->ListBox_StartMenu_Option_SetEnabled(0);
    FadeTile(2, 0, 0x80000000, -1.0f);
    if (IsFlagSet(FLAG_ACTION_MAPPING))
    {
        ((LBTraverseV*)&m_kDownloadOptions)->Traverse(StartMenu_DeleteOption, 0, 0x7fffffff);
        StartMenu_SetFlag(FLAG_ACTION_MAPPING, false);
        m_pTiles[15]->Set(0x1004, 0);
        m_pTiles[16]->Set(0xfa3, 0);
    }
}
}  // namespace fnv_007d5f80

struct EnterTileOps
{
    ::Tile* FUN_0045cd60();
    float Tile_GetRealY();
    void Tile_Set_2(int, int);
};
struct EnterListOps
{
    bool ContainsKey(::Tile*);
    ::StartMenu::UserOption* FUN_007a1910();
};
struct EnterInterfaceOps
{
    int InterfaceManager_GetCursorY();
};

struct EnterMenuView : public ::StartMenu
{
    void StartMenu_DoEnter(int aiID, void* apTarget);
};

// May highlight a tile in the download options list, invoke a function, and set a trait on tile 17 based on option comparisons.
// @fnv 0x007cf7e0
// src: XBOX_PDB 0x007cf7e0
// pdb: StartMenu::DoEnter | StartMenu.obj | retail, upstream name already matches, high
// pdb params: aiID, apTarget
void EnterMenuView::StartMenu_DoEnter(int aiID, void* apTarget)
{
    if (apTarget && ((EnterTileOps*)apTarget)->FUN_0045cd60())
    {
        if (((EnterListOps*)&m_kDownloadOptions)->ContainsKey(((EnterTileOps*)apTarget)->FUN_0045cd60()))
            m_kDownloadOptions.Highlight(((EnterTileOps*)apTarget)->FUN_0045cd60());
    }
    if (((EnterListOps*)&m_kOptionHelper)->ContainsKey(static_cast<Tile*>(apTarget)))
    {
        if (::InterfaceManager_Has360Controller() || (double)((EnterInterfaceOps*)::InterfaceManager_GetSingleton())->InterfaceManager_GetCursorY() >=
                                    ((EnterTileOps*)m_pTiles[6])->Tile_GetRealY())
            ::StartMenu_UpdateHighlightedSaveGameInfo(this);
    }
    if (((::ListBox< ::BGSSaveLoadFileEntry*>*)&m_kDownloadOptions)->ListBox_StartMenu_Option_IsEnabled())
    {
        if (((EnterListOps*)&m_kDownloadOptions)->FUN_007a1910() == reinterpret_cast<::StartMenu::UserOption*&>(unk1b4))
            ((EnterTileOps*)m_pTiles[17])->Tile_Set_2(0xfa3, 1);
    }
}

unsigned int __cdecl gm_GetTickCount(void);
extern unsigned int DAT_011daab4;
void __cdecl StartMenu_ChooseBack(void);
struct StartMenuGamepadRelease : ::StartMenu
{
    struct TileMethods
    {
        bool IsTraitNonZero(int trait);
    };
    struct InterfaceMethods
    {
        static void __cdecl InterfaceManager_ClearMenuButton(int button);
    };
    void StartMenu_SetFlag(Flag aFlag, bool abSet);
    bool StartMenu_DoGamepadUpEvent(int aiButton, float afValue);
};
// For button 10, clears the action-mapping flag or, after a trait check and 500 ms cooldown, calls two functions.
// @fnv 0x007cf5e0
// src: XBOX_PDB 0x007cf5e0
// pdb: StartMenu::DoGamepadUpEvent | StartMenu.obj | retail, upstream name already matches, high
// pdb params: aiButton, afValue
bool StartMenuGamepadRelease::StartMenu_DoGamepadUpEvent(int aiButton, float afValue)
{
    if (aiButton == 10)
    {
        if (IsFlagSet(FLAG_USER_IS_ACTION_MAPPING))
        {
            StartMenu_SetFlag(FLAG_USER_IS_ACTION_MAPPING, false);
            return true;
        }
        if (((TileMethods*)m_pTiles[5])->IsTraitNonZero(0xfaf) && gm_GetTickCount() - DAT_011daab4 > 500)
        {
            ((InterfaceMethods*)::InterfaceManager_GetSingleton())->InterfaceManager_ClearMenuButton(10);
            StartMenu_ChooseBack();
            DAT_011daab4 = gm_GetTickCount();
            return true;
        }
    }
    return false;
}
