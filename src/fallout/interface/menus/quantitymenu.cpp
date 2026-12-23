
// fallout/interface/menus/quantitymenu.cpp
//
// Recovered quantity-menu translation unit. Every menu derives from Menu and
// overrides the shared AssignTileByID slot with its own tile table.
#include "../../../../include/Tile.h"
#include "../../../../include/Menu.h"
#include "../../../../include/InterfaceManager.h"
#include "../../../../include/SleepWaitMenu.h"
#include "../../../../include/QuantityMenu.h"
#include "../../../../include/BSAudio.h"
#include "../../../../include/BSSoundHandle.h"
#include "../../../../include/Setting.h"

// Stores tile into the tile array at index when index is within [0, NUM_TILES).
// @fnv 0x007a8ab0
void SleepWaitMenu::AssignTileByID(int index, Tile* tile)
{
    if (index >= 0 && index < NUM_TILES)
        m_pTiles[index] = tile;
}

namespace fnv_007abdf0 {
int __cdecl Interface_GetCurrentRenderedMenu();
extern SleepWaitMenu* QuantityMenu_pMe; // src: XBOX_RETAIL_PDB 0x83073088 (old: DAT_011da618)
// If QuantityMenu_pMe is set, sets its tile to 0x1772/1, then calls FUN_00a1d9e0 or Menu_StartFadeOut depending on FUN_00707ad0.
// @fnv 0x007abdf0
// src: XBOX_PDB 0x007abdf0
// pdb: QuantityMenu::Close | QuantityMenu.obj | retail, upstream name already matches, high
void QuantityMenu_Close()
{
    if (QuantityMenu_pMe)
    {
        QuantityMenu_pMe->FUN_00726070()->Set(0x1772, 1);
        if (Interface_GetCurrentRenderedMenu())
            QuantityMenu_pMe->InstantFadeOut();
        else
            QuantityMenu_pMe->Menu_StartFadeOut();
    }
}
}  // namespace fnv_007abdf0

// Handles button 0xA by calling HandleSelection(5, 0) and returns whether the button was handled.
// @fnv 0x007ac130
// pdb: QuantityMenu::DoGamepadUpEvent | QuantityMenu.obj | retail, vtable slot, high
// pdb params: aiButton, afValue
// pdb locals: bhandled
bool QuantityMenu::HandleButton(int aiButton, float afValue)
{
    bool bhandled = false;
    if (aiButton == 0xA)
    {
        HandleSelection(5, 0);
        bhandled = true;
    }
    return bhandled;
}

double __cdecl NiAbs_00408820(float value);
void __cdecl Interface_PlayMenuSound(int message);
struct MenuValueWatcher
{
    void* vtable;
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    Tile* thresholdSource;
    int unk2c, unk30;
    Tile* valueSource;
    int unk38, unk3c;
    float lastValue;
    void QuantityMenu_DoIdle();
};
// @fnv 0x007ac170
// src: XBOX_RETAIL_PDB 0x82570e20
// pdb: QuantityMenu::DoIdle | QuantityMenu.obj | retail, vtable slot, high
void MenuValueWatcher::QuantityMenu_DoIdle()
{
    if (NiAbs_00408820(valueSource->FUN_00a011b0(0xfc4) - lastValue) >= thresholdSource->FUN_00a011b0(0x1007))
    {
        Interface_PlayMenuSound(4);
        lastValue = valueSource->FUN_00a011b0(0xfc4);
    }
}

extern Setting sHowMany; // src: XBOX_RETAIL_PDB 0x8301bac8 (old: DAT_011d3ac8)
extern Setting DAT_011d38b8;
extern Setting sCancel; // src: XBOX_RETAIL_PDB 0x83019fbc (old: DAT_011d29f4)
extern Setting fPopUpBackgroundOpacity; // src: XBOX_RETAIL_PDB 0x8301add8 (old: DAT_011d3bc8)
// The tile offsets 0x28/0x38/0x3c and validator 0x007abdb0 match the shared SleepWaitMenu.
extern SleepWaitMenu* QuantityMenu_pMe; // src: XBOX_RETAIL_PDB 0x83073088 (old: DAT_011da618)
extern void* QuantityMenu_fpResultCallback; // src: XBOX_RETAIL_PDB 0x83073084 (old: DAT_011da614)
InterfaceManager* InterfaceManager_GetSingleton();
BSAudio* BSAudio_QInstance();
int QuantityMenu_GetClassStatic();
Menu* __cdecl Tile_GetMenuByClass(int id);
int Interface_GetTopMenuID();
void crt_Warning(const char* msg);
float Tile_GetMaximumDepth();
int __cdecl MinInt(int a, int b);
int __cdecl BSMAX_00647b70(int a, int b);
static const char kMenuFile_7aba00[] = "Data\\Menus\\quantity_menu.xml";
static const char kWarning_7aba00[] =
    "MENUS: Quantity Menu Creation Failed... Are your menu and art resources up to date?";
static const char kSound_7aba00[] = "UIPopUpMessageWindow";
static const char kChild1_7aba00[] = "QM_HowManyText";
static const char kChild2_7aba00[] = "QM_Background";
// Loads quantity_menu.xml, builds the quantity menu, sets its max/initial/step values and labels, stores the callback, and returns the tile or 0 on failure.
// @fnv 0x007aba00
// src: XBOX_RETAIL_PDB 0x007aba00
// pdb: QuantityMenu::Create | QuantityMenu.obj | retail, unique string literal, high
// pdb params: aiMaxAmount, afpCallback, aiStartAmount
// pdb locals: pin, boverMenu, ptile, pold_menu_tile, ijumpSize, istepSize, istartQuantity
Tile* __cdecl QuantityMenu_Create(int aiMaxAmount, void* afpCallback, int aiStartAmount)
{
    InterfaceManager* im4 = InterfaceManager_GetSingleton();
    bool flag_ = false;
    Menu* old = Tile_GetMenuByClass(QuantityMenu_GetClassStatic());
    if (old)
        delete old;
    if (Interface_GetTopMenuID())
        flag_ = true;
    Tile* tile6 = im4->CombatController_GetCombatState()->Tile_ReadFile(kMenuFile_7aba00);
    QuantityMenu_pMe = static_cast<SleepWaitMenu*>(tile6->GetMenu());
    if (QuantityMenu_pMe && QuantityMenu_pMe->GetClass() == QuantityMenu_GetClassStatic())
    {
        QuantityMenu_pMe->Menu_SetMenuTile(reinterpret_cast<TileMenu*>(tile6), false);
        if (!QuantityMenu_pMe->QuantityMenu_IsWellFormedMenu())
        {
            crt_Warning(kWarning_7aba00);
            return 0;
        }
        BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(kSound_7aba00, 0x121).Play(false);
        if (tile6->FUN_00a011b0(0xfa7) == 6006.0 || tile6->FUN_00a011b0(0xfa7) == 102.0)
        {
            tile6->Tile_Set(0xfad, Tile_GetMaximumDepth(), true);
        }
        int value9 = MinInt(aiStartAmount, aiMaxAmount);
        int bigStep = BSMAX_00647b70(aiMaxAmount / 20, 1);
        int smallStep = BSMAX_00647b70(aiMaxAmount / 4, 1);
        if (bigStep > 10)
            bigStep -= bigStep % 10;
        QuantityMenu_pMe->m_pTiles[0]->Tile_Set_2(0x1004, aiMaxAmount);
        QuantityMenu_pMe->m_pTiles[0]->Tile_Set_2(0x1006, value9);
        QuantityMenu_pMe->m_pTiles[0]->Tile_Set_2(0x1007, bigStep);
        QuantityMenu_pMe->m_pTiles[0]->Tile_Set_2(0x1008, smallStep);
        QuantityMenu_pMe->m_pTiles[0]->Tile_Set(0xff0, 0.0f, true);
        QuantityMenu_fpResultCallback = afpCallback;
        tile6->GetNamedChild(kChild1_7aba00)->Tile_Set_4(0xfc4, sHowMany.Setting_String_2(), true);
        QuantityMenu_pMe->m_pTiles[4]->Tile_Set_4(0xfc4, DAT_011d38b8.Setting_String_2(), true);
        QuantityMenu_pMe->m_pTiles[5]->Tile_Set_4(0xfc4, sCancel.Setting_String_2(), true);
        if (flag_)
        {
            QuantityMenu_pMe->FUN_00726070()
                ->GetNamedChild(kChild2_7aba00)
                ->Tile_Set(0xfa9, *fPopUpBackgroundOpacity.Setting_Float_2() * 255.0, true);
        }
        QuantityMenu_pMe->Menu_PrepForVisibility(false);
        return tile6;
    }
    else
    {
        if (QuantityMenu_pMe && QuantityMenu_pMe->FUN_00726070())
            delete QuantityMenu_pMe;
    }
    return 0;
}

int TruncateFloatToInt(float value);
float BSMAX_2(float a, float b);
float BSMIN(float a, float b);
void __cdecl SleepWaitRefresh();
extern void(__cdecl* g_pSleepWaitCallback)(int);
extern const float kNegOne;


// @fnv 0x007abe40
// pdb: QuantityMenu::DoClick | QuantityMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
// pdb locals: fquantity, fmaxAmount
void SleepWaitMenu::HandleSelection(int aiID, Tile* apTarget)
{
    float fValue = m_pTiles[3]->GetFloat(0xfc4);
    if (!apTarget && aiID >= 0 && aiID < 6)
        apTarget = m_pTiles[aiID];
    switch (aiID)
    {
    case 4:
    case 5:
        if (g_pSleepWaitCallback)
            g_pSleepWaitCallback(aiID == 4 ? TruncateFloatToInt(fValue) : 0);
        SleepWaitRefresh();
        break;
    case 1:
    case 2: {
        float fScaledValue = m_pTiles[0]->GetFloat(0x1004);
        m_pTiles[0]->SetFloat(
            0x1006, BSMIN(BSMAX_2(fValue + (aiID == 2 ? 1.0f : kNegOne), 0.0f), fScaledValue), true);
        m_pTiles[0]->SetFloat(0xff0, 0.0f, true);
    }
    break;
    }
}

float BSMAX_2(float afA, float afB);
float BSMIN(float afA, float afB);

struct QtyMenuStub : public Menu
{
    Tile* pScrollTile;
    Tile* pTile2C;
    Tile* pTile30;
    Tile* pBarTile;

    bool QuantityMenu_DoGamepad(int aiButton, int afValue);
};

// @fnv 0x007abf80
// src: XBOX_RETAIL_PDB 0x82570cb0
// pdb: QuantityMenu::DoGamepad | QuantityMenu.obj | retail, vtable slot, high
// pdb params: aiButton, afValue
// pdb locals: bhandled, fjumpSize, fquantity, fmaxAmount, fstepSize
bool QtyMenuStub::QuantityMenu_DoGamepad(int aiButton, int afValue)
{
    bool bHandled = false;
    switch (aiButton)
    {
    case 13:
    case 14: {
        float fCur4 = pBarTile->GetFloat(0xFC4);
        float fScaledValue = pScrollTile->GetFloat(0x1004);
        float fStep = pScrollTile->GetFloat(0x1008);
        pScrollTile->SetFloat(
            0x1006, BSMIN(BSMAX_2(fCur4 + (aiButton == 14 ? fStep : -fStep), 0.0f), fScaledValue), true);
        pScrollTile->SetFloat(0xFF0, 0.0f, true);
        bHandled = true;
    }
    break;
    case 15:
    case 16: {
        float fCur3 = pBarTile->GetFloat(0xFC4);
        float fMax2 = pScrollTile->GetFloat(0x1004);
        float fStep9 = pScrollTile->GetFloat(0x1007);
        pScrollTile->SetFloat(
            0x1006, BSMIN(BSMAX_2(fCur3 + (aiButton == 16 ? fStep9 : -fStep9), 0.0f), fMax2), true);
        pScrollTile->SetFloat(0xFF0, 0.0f, true);
        bHandled = true;
    }
    break;
    }
    return bHandled;
}
