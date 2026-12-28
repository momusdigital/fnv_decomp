// fallout/interface/menus/inventorymenu.cpp: InventoryMenu, Interface, Menu, InventoryCheck and more (30 functions)

#include "../../../../include/InterfaceManager.h"
#include "../../../../include/ActorValueOwner.h"
#include "../../../../include/PlayerCharacter.h"
#include "../../../../include/HotkeyWheelDisplay.h"
#include "../../../../include/InventoryMenu__sPageState.h"
#include "../../../../include/ListBoxBase.h"
#include "../../../../include/ListBox_ItemChange___.h"
#include "../../../../include/StatsMenu.h"
#include "../../../../include/OSGlobals.h"
#include "../../../../include/TESObjectARMO.h"
#include "../../../../include/Menu.h"
#include "../../../../include/TESObjectWEAP.h"
#include "../../../../include/Tile.h"
#include "../../../../include/ExtraDataList.h"
#include "../../../../include/GO.h"
#include "../../../../include/Setting.h"
#include "../../../../include/TESBipedModelForm.h"

#include <stddef.h>
#include "../../../../include/FOPipboyManager.h"
#include "../../../../include/InventoryMenu.h"
#define FNV_CTOR_JOIN_(a, b) a##b
#define FNV_CTOR_JOIN(a, b) FNV_CTOR_JOIN_(a, b)
#define FNV_STATIC_ASSERT(c) typedef char FNV_CTOR_JOIN(fnv_layout_check_, __LINE__)[(c) ? 1 : -1]

// The shared class lacks the 0x006e4ba0 entry; its only argument is this in ECX.
int __fastcall GetHotkeySlotCount(HotkeyWheelDisplay*);

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 31
FNV_STATIC_ASSERT(sizeof(InventoryMenu) == 0x124);
#endif
#line 32
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_pTiles) == 0x28);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_iCurrentTab) == 0x84);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_kPageStates) == 0x88);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_kItemList) == 0xB8);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_kMenuData) == 0xE8);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_kHotkeyObjects) == 0x11C);


#include "../../../../include/InventoryStackRecord.h"
class InputManager
{
  public:
    int Controls_GetUserAction(int, int);
    int Controls_GetMouseButton(int, int);
};
extern OSGlobals* g_osGlobals;
extern PlayerCharacter* g_thePlayer;
class InventoryInterface
{
  public:
    enum enumMenus
    {
        kInventory = 1002
    };
    static bool GetSelectedTargetIndex(enumMenus);
    static bool IsSaveLoadActive();
    static FOPipboyManager* GetPipboyManagerInstance();
    static void Interface_InitializeTabline(Tile*, int, const char*, ...);
    static bool ShowMessage(const char*, int, const char*, const char*, float, bool);
};
class InventoryMenuSetting
{
  public:
    const char* String_00403df0();
};
extern InventoryMenuSetting sCantHotkeyBrokenItem;
extern InventoryMenuSetting sCantHotkeyItem;
extern bool g_bInventoryDialogPending;
bool InterfaceManager_Has360Controller();
InterfaceManager* InterfaceManager_GetSingleton();
int Warning(const char*, ...);
extern InventoryMenuSetting sInventoryAmmoTab;
extern InventoryMenuSetting sInventoryMisc;
extern InventoryMenuSetting sInventoryAid;
extern InventoryMenuSetting sInventoryApparel;
extern InventoryMenuSetting sInventoryWeapons;
extern InventoryMenuSetting sCancel;
extern InventoryMenuSetting sInventoryDamage_011d2c7c;
extern InventoryMenuSetting sInventoryDamagePerSecond;
extern InventoryMenuSetting sInventoryStrReq;
extern InventoryMenuSetting sInventoryDamageResistance_011d20c4;
extern InventoryMenuSetting sInventoryDamageThreshold_011d396c;

static const int kGetClassValue = 1002;

// @fnv 0x0077fb40
int InventoryMenu::GetClass()
{
    return kGetClassValue;
}

// m_pTiles holds kNumTiles (23) entries, so out-of-range tile ids are ignored.
static const int kNumTiles = 23;

// Stores tile in the tile array at index id when id is within the valid tile range.
// @fnv 0x007cb4e0
void InventoryMenu::AssignTileByID(int aiTileIndex, Tile* tile)
{
    if (aiTileIndex >= 0 && aiTileIndex < kNumTiles)
    {
        m_pTiles[aiTileIndex] = tile;
    }
}

// @fnv 0x0077fa00
// src: XBOX_RETAIL_PDB 0x0077fa00
// pdb: InventoryMenu::InventoryMenu | InventoryMenu.obj | retail, string-set bridge, high
// pdb locals: iPageCt
InventoryMenu::InventoryMenu()
{
    ms_iValueTileID = Tile::GetTraitID("_Value");
    ms_iItemTypeTileID = Tile::GetTraitID("_ItemType");
    ms_iCurrentTabTileID = Tile::GetTraitID("_CurrentTab");
    ms_iKeyringOpenTileID = Tile::GetTraitID("_KeyringOpen");
    ms_iEquippableItemTileID = Tile::GetTraitID("_EquippableItem");
    for (int i = 0; i < 6; ++i)
    {
        m_kPageStates[i].m_iSelectedItemIndex = -1;
        m_kPageStates[i].m_iScrollOffset = 0;
    }
    m_iCurrentTab = 0;
}

// Handles hotkey selection for the inventory menu: toggles hotkey slots, shows messages for invalid items, and updates the item card display.
// @fnv 0x00781ba0
// src: XBOX_RETAIL_PDB 0x00781ba0
// pdb: InventoryMenu::DoIdle | InventoryMenu.obj | retail, vtable slot, high
// pdb locals: icurrTabIndex, icurrHighlight, bbuttonPressed, ihotkeyCt
void InventoryMenu::UpdateDialog()
{
    if (!InventoryInterface::GetSelectedTargetIndex(InventoryInterface::kInventory) ||
        !InventoryInterface::GetPipboyManagerInstance()->IsUnk28Set())
        return;
    int iPage;
    int iHotkey;
    bool bHotkeySelected;
    int iIndex;
    if (InterfaceManager_Has360Controller())
    {
        if (m_kMenuData.GetVisible())
        {
            m_pTiles[20]->Set(0xfa3, 0);
            m_pTiles[22]->Set(0xfa3, 0);
            iHotkey = m_kMenuData.GetSelectedHotkeyIndex(-1);
            if (iHotkey >= 0)
            {
                g_bInventoryDialogPending = true;
            }
            else if (g_bInventoryDialogPending)
            {
                if (ms_pActionPointSource && ms_pActionPointSource->GetConditionPercent(true) == 0.0)
                {
                    InventoryInterface::ShowMessage(sCantHotkeyBrokenItem.String_00403df0(), 0,
                                           "Interface\\Icons\\Message Icons\\glow_message_vaultboy_sad.dds",
                                           "UIVATSInsufficientAP", 2.0f, false);
                }
                else if (!BSstrcat_00726070()->ContainsTrait(ms_iEquippableItemTileID) ||
                         (ms_pActionPointSource &&
                          ms_pActionPointSource->GetFlags_0044ddc0_2()->GetFormType() == TESForm::kArmor))
                {
                    InventoryInterface::ShowMessage(sCantHotkeyItem.String_00403df0(), 0,
                                           "Interface\\Icons\\Message Icons\\glow_message_vaultboy_sad.dds",
                                           "UIVATSInsufficientAP", 2.0f, false);
                }
                else
                {
                    m_kMenuData.SetHotkeyItem(ms_pActionPointSource);
                    TESBoundObject* object = ms_pActionPointSource->GetFlags_0044ddc0_2();
                    m_kHotkeyObjects.AddHead(object);
                    UpdateItemList();
                    m_kMenuData.SetVisible(true);
                    m_pTiles[11]->Set(0xfa3, 0);
                }
                g_bInventoryDialogPending = false;
            }
        }
        else if (ms_pActionPointSource && ms_pActionPointSource->GetFlags_0044ddc0_2()->GetFormType() == TESForm::kWeapon)
        {
            m_pTiles[20]->Set(0xfa3, 1);
            m_pTiles[22]->Set(0xfa3, 1);
            InterfaceManager::UpdatePipBoyInventoryEffects(0, 0, m_pTiles[20], ms_pActionPointSource, true);
            InterfaceManager::UpdatePipBoyInventoryEffects(0, 0, m_pTiles[22], ms_pActionPointSource, true);
        }
    }
    else
    {
        bHotkeySelected = false;
        if (ms_pActionPointSource && ms_pActionPointSource->GetFlags_0044ddc0_2()->GetFormType() == TESForm::kWeapon)
        {
            m_pTiles[20]->Set(0xfa3, 1);
            m_pTiles[22]->Set(0xfa3, 1);
        }
        for (iIndex = 0; !bHotkeySelected && !BSstrcat_00726070()->ContainsTrait(ms_iKeyringOpenTileID) &&
                         iIndex < GetHotkeySlotCount(&m_kMenuData);
             ++iIndex)
        {
            if (g_osGlobals->Main_GetControls()->Controls_GetUserAction(iIndex + 17, 1) ||
                (g_osGlobals->Main_GetControls()->Controls_GetUserAction(iIndex + 17, 0) && iIndex != 1))
            {
                if (iIndex == 1)
                    continue;
                if (!m_kMenuData.GetVisible())
                {
                    m_kMenuData.SetVisible(true);
                    m_pTiles[11]->Set(0xfa3, 0);
                }
                else
                {
                    m_pTiles[20]->Set(0xfa3, 0);
                    m_pTiles[22]->Set(0xfa3, 0);
                }
                m_kMenuData.GetSelectedHotkeyIndex(iIndex);
                bHotkeySelected = true;
            }
        }
        if (!bHotkeySelected && m_kMenuData.GetVisible())
        {
            m_kMenuData.SetVisible(false);
            if (reinterpret_cast<ListBoxBase*>(&m_kItemList)->GetHighlightedItem())
                m_pTiles[11]->Set(0xfa3, 1);
        }
    }
    if (InventoryInterface::IsSaveLoadActive() && g_osGlobals->Main_GetControls()->Controls_GetMouseButton(1, 1) && reinterpret_cast<ListBoxBase*>(&m_kItemList)->GetHighlightedItem() &&
        !g_osGlobals->Main_GetControls()->Controls_GetUserAction(14, 1))
        HandleSelection(7, 0);
    iPage = ms_pInventoryMenu->m_iCurrentTab + 24;
    if (iPage == 24)
    {
        InterfaceManager::UpdatePipBoyInventoryEffects(m_pTiles[14], m_pTiles[15], m_pTiles[16], ms_pActionPointSource, false);
    }
    else if (iPage == 25)
    {
        InterfaceManager::UpdatePipBoyInventoryEffects(
            ms_pActionPointSource &&
                    static_cast<TESObjectARMO*>(ms_pActionPointSource->GetFlags_0044ddc0_2())->GetArmorRating() != 0.0
                ? m_pTiles[17]
                : 0,
            ms_pActionPointSource &&
                    static_cast<TESObjectARMO*>(ms_pActionPointSource->GetFlags_0044ddc0_2())->GetDamageThreshold() != 0.0
                ? m_pTiles[18]
                : 0,
            0, ms_pActionPointSource, false);
    }
    m_pTiles[2]->Set(0xfa9, 0.0f, true);
    InterfaceManager::UpdatePipBoyInventoryEffects(g_thePlayer->GetCurrentActorValue(static_cast<ActorValue::Index>(18)) != 0.0 ? m_pTiles[2] : 0,
                                          m_pTiles[21], 0, ms_pActionPointSource, false);
}

// Loads inventory_menu.xml, stores the InventoryMenu, initializes its list and title tiles, and returns the tile or 0 on failure.
// @fnv 0x0077fc10
// src: XBOX_RETAIL_PDB 0x0077fc10
// pdb: InventoryMenu::Create | InventoryMenu.obj | retail, upstream name already matches, high
// pdb locals: pin, ftop_depth, ptile, pold_menu_tile
Tile* InventoryMenu::Create()
{
    InterfaceManager* pMenuInterfaceManager = InterfaceManager_GetSingleton();
    float m_fProjectionDepth = Tile::GetInterfaceScale();
    Menu* oldMenu = Tile::FindMenuById(GetClassStatic());
    if (oldMenu)
        delete oldMenu;
    Tile* pTile = pMenuInterfaceManager->CombatController_GetCombatState()->ReadFile("Data\\Menus\\Main\\inventory_menu.xml");
    ms_pInventoryMenu = static_cast<InventoryMenu*>(pTile->GetMenu());
    Menu::RemoveFromXMLArchive("Data\\Menus\\Main\\inventory_menu.xml", ms_pInventoryMenu);
    if (ms_pInventoryMenu && ms_pInventoryMenu->GetClass() == GetClassStatic())
    {
        ms_pInventoryMenu->SetTileMenu(reinterpret_cast<TileMenu*>(pTile), false);
        ms_pInventoryMenu->Menu_SetRenderedMenu();
        if (!ms_pInventoryMenu->IsWellFormedMenu())
        {
            Warning("MENUS: Inventory Menu Creation Failed... Are your menu and art resources up to date?");
            return 0;
        }
        if (pTile->GetFloat(0xfa7) == 6006.0 ||
            pTile->GetFloat(0xfa7) == 102.0)
            pTile->Set(0xfad, Tile::GetInterfaceScale(), true);
        InterfaceManager_GetSingleton()->kTutorialManager.ShowMessage(34, GetClassStatic(), 512);
        ms_pInventoryMenu->m_kItemList.Initialize(ms_pInventoryMenu->m_pTiles[4], "IM_InventoryListTemplate");
        ms_pInventoryMenu->m_kItemList.ClearSelection(false);
        InventoryInterface::Interface_InitializeTabline(ms_pInventoryMenu->m_pTiles[13], 24, sInventoryWeapons.String_00403df0(),
                                        sInventoryApparel.String_00403df0(), sInventoryAid.String_00403df0(),
                                        sInventoryMisc.String_00403df0(), sInventoryAmmoTab.String_00403df0(), 0);
        ms_pInventoryMenu->m_kMenuData.Initialize(ms_pInventoryMenu->m_pTiles[5]);
        ms_pInventoryMenu->m_pTiles[10]->Set(0xfc4, sCancel.String_00403df0(), true);
        int titleTrait = Tile::GetTraitID("_Title");
        if (ms_pInventoryMenu->m_pTiles[14])
            ms_pInventoryMenu->m_pTiles[14]->Set(titleTrait, sInventoryDamage_011d2c7c.String_00403df0(), true);
        if (ms_pInventoryMenu->m_pTiles[15])
            ms_pInventoryMenu->m_pTiles[15]->Set(titleTrait, sInventoryDamagePerSecond.String_00403df0(), true);
        if (ms_pInventoryMenu->m_pTiles[16])
            ms_pInventoryMenu->m_pTiles[16]->Set(titleTrait, sInventoryStrReq.String_00403df0(), true);
        if (ms_pInventoryMenu->m_pTiles[17])
            ms_pInventoryMenu->m_pTiles[17]->Set(titleTrait, sInventoryDamageResistance_011d20c4.String_00403df0(), true);
        if (ms_pInventoryMenu->m_pTiles[18])
            ms_pInventoryMenu->m_pTiles[18]->Set(titleTrait, sInventoryDamageThreshold_011d396c.String_00403df0(), true);
        ms_pInventoryMenu->SetMenuVisibility(true);
        return pTile;
    }
    else
    {
        if (ms_pInventoryMenu && ms_pInventoryMenu->BSstrcat_00726070())
            delete ms_pInventoryMenu;
    }
    return 0;
}

// @fnv 0x0077ff80
// src: XBOX_PDB 0x0077ff80
int InventoryMenu::GetClassStatic()
{
    return kGetClassValue;
}

// Returns true only if every one of the kNumTiles tile pointers is non-null; otherwise returns false.
// @fnv 0x0077ff90
// src: XBOX_PDB 0x0077ff90
bool InventoryMenu::IsWellFormedMenu()
{
    for (int i = 0; i < kNumTiles; ++i)
    {
        if (!m_pTiles[i])
            return false;
    }
    return true;
}

// @fnv 0x00704390
// src: XBOX_DEBUG_PDB 0x00704390
// pdb: StatsMenu::ResetHealingMode | Interface.obj | debug, upstream name already matches, high
void __cdecl StatsMenu_ResetHealingMode()
{
    if (StatsMenu::ms_pInventoryMenu != 0)
    {
        if (StatsMenu::ms_pInventoryMenu->m_bHealingMode != 0)
        {
            StatsMenu::ms_pInventoryMenu->RefreshHealingOptions();
        }
    }
}

// 0x00780be0 stores the inventory page byte at InterfaceManager +0x13.
// @fnv 0x00780be0
void InterfaceManager::SetInventoryPageNumber(char value)
{
    byte013 = value;
}

extern double _gModifierZero;

// Sets tile property 0xFA3 to whether the float from property 0xFAC is greater than or equal to _gModifierZero.
// @fnv 0x00780c00
// src: XBOX_RETAIL_PDB 0x00780c00
// pdb: InventoryMenu::SetVisibleFunc | InventoryMenu.obj | retail, upstream name already matches, high
// pdb params: apTile, apItem
void __cdecl InventoryMenu_SetVisibleFunc(Tile* pTile)
{
    pTile->Set(0xFA3, static_cast<const Tile*>(pTile)->GetFloat(0xFAC) >= _gModifierZero);
}

bool __cdecl InterfaceManager_Has360Controller_004b71d0();
int __cdecl Interface_GetTopMenuID();

struct InventoryMenu_View : public InventoryMenu
{
    void __thiscall InventoryMenu_DoLeave(int aiID, Tile* apTarget);
};
// @fnv 0x00781620
// src: XBOX_RETAIL_PDB 0x00781620
// pdb: InventoryMenu::DoLeave | InventoryMenu.obj | retail, upstream name already matches, high
// pdb params: aiID, apTarget
void __thiscall InventoryMenu_View::InventoryMenu_DoLeave(int aiID, Tile* apTarget)
{
    if (aiID == 0x1D || aiID == 0x1E)
    {
        if (!InterfaceManager_Has360Controller_004b71d0() || Interface_GetTopMenuID() != 0x3F8)
            ClearCurrentItem();
        this->BSstrcat_00726070()->Set(InventoryMenu::ms_iEquippableItemTileID, 0);
    }
}

// @fnv 0x00782470
// src: XBOX_DEBUG_PDB 0x00782470
// pdb: InventoryMenu::SetKnobPosition | InventoryMenu.obj | debug, upstream name already matches, high
// pdb params: abPlaySounds
void InventoryMenu_SetKnobPosition(bool abPlaySounds)
{
    if (InventoryMenu::ms_pInventoryMenu)
        InterfaceManager_GetSingleton()->GetPipboyManagerInstance()->SetTabKnobPosition(InventoryMenu::ms_pInventoryMenu->m_iCurrentTab, abPlaySounds);
}

// @fnv 0x007824b0
// src: COMMUNITY 0x007824b0
unsigned char InventoryMenu_GetCurrentInventoryPage()
{
    int currTab;
    if (InventoryMenu::ms_pInventoryMenu)
        currTab = ((unsigned char*)InventoryMenu::ms_pInventoryMenu)[0x84];
    else
        currTab = 0;
    return currTab;
}

unsigned int __fastcall GetFlags_0044ddc0_2(void*);
// Returns 0 when a1 is non-null and its form type is 0x2E, otherwise returns 1.
// @fnv 0x00782810
// src: XBOX_DEBUG_PDB 0x00782810
// pdb: InventoryMenu::KeyFilterFunc | InventoryMenu.obj | debug, object-file gap fill, medium
// pdb params: apItem
unsigned char __cdecl IsNotFormType2E(void* a1)
{
    int v;
    if (a1)
        v = ((TESForm*)GetFlags_0044ddc0_2(a1))->GetFormType() != 0x2E;
    else
        v = 1;
    return v;
}

// @fnv 0x007800c0
// src: XBOX_RETAIL_PDB 0x007800c0
// pdb: InventoryMenu::LoadPageState | InventoryMenu.obj | retail, upstream name already matches, high
// pdb locals: iindex
void __cdecl InventoryMenu_LoadPageState()
{
    int iElementIndex;
    if (InventoryMenu::ms_pInventoryMenu->BSstrcat_00726070()
            ->ContainsTrait(InventoryMenu::ms_iKeyringOpenTileID))
        iElementIndex = 5;
    else
        iElementIndex = InventoryMenu::ms_pInventoryMenu->m_iCurrentTab;
    int iarg = iElementIndex;
    InventoryMenu::ms_pInventoryMenu->m_kItemList.ListBox_ItemChange_SetListState(InventoryMenu::ms_pInventoryMenu->m_kPageStates[iarg].m_iSelectedItemIndex,
                       InventoryMenu::ms_pInventoryMenu->m_kPageStates[iarg].m_iScrollOffset);
}

struct ItemChange
{
    bool __thiscall ItemChange_GetWorn(bool);
};

struct IsItemRepairable_Class
{
    bool __thiscall InventoryMenu_IsItemRepairable(InventoryStackRecord*);
};


struct Setting_GlobalObject : public InventoryMenuSetting
{
};

extern InventoryMenuSetting* g_pInventoryButtonTextSetting;
extern Setting_GlobalObject sInventoryEquip;
extern Setting_GlobalObject sInventoryUnequip;
extern Setting_GlobalObject sInventoryUse;

// @fnv 0x00781680
// src: XBOX_RETAIL_PDB 0x00781680
// pdb: InventoryMenu::UpdateButtons | InventoryMenu.obj | retail, upstream name already matches, high
// pdb locals: icurrTabIndex
void InventoryMenu::UpdateButtons()
{
    int icurrTabIndex;

    if (InventoryMenu::ms_pActionPointSource)
    {
        if (InventoryMenu::ms_pActionPointSource->GetFlags_0044ddc0_2()->GetFormType() == 0x19)
        {
            m_pTiles[6]->Set(0xfc4, g_pInventoryButtonTextSetting->String_00403df0(), true);
        }
        else if (((ItemChange*)InventoryMenu::ms_pActionPointSource)->ItemChange_GetWorn(false))
        {
            m_pTiles[6]->Set(0xfc4, sInventoryUnequip.String_00403df0(), true);
        }

        m_pTiles[6]->Set(
            0xfaf,
            static_cast<const Tile*>(BSstrcat_00726070())->GetFloat(InventoryMenu::ms_iEquippableItemTileID),
            true);
        m_pTiles[7]->Set(0xfaf, 1);

        m_pTiles[9]->Set(0xfaf,
                         (unsigned char)(InventoryMenu::ms_pActionPointSource->GetFlags_0044ddc0_2()->GetFormType() != 0x29));
        m_pTiles[19]->Set(0xfaf, 1);

        m_pTiles[8]->Set(0xfaf, ((IsItemRepairable_Class*)this)->InventoryMenu_IsItemRepairable(InventoryMenu::ms_pActionPointSource));
    }
    else
    {
        icurrTabIndex = InventoryMenu::ms_pInventoryMenu->m_iCurrentTab + 0x18;

        if (icurrTabIndex == 0x1a)
        {
            m_pTiles[6]->Set(0xfc4, sInventoryUse.String_00403df0(), true);
        }
        else
        {
            m_pTiles[6]->Set(0xfc4, sInventoryEquip.String_00403df0(), true);
        }

        m_pTiles[6]->Set(0xfaf, 0);
        m_pTiles[7]->Set(0xfaf, 0);
        m_pTiles[9]->Set(0xfaf, 0);
        m_pTiles[19]->Set(0xfaf, 0);
        m_pTiles[8]->Set(0xfaf, 0);
    }
}


struct DoGamepadUpEvent_Class : public InventoryMenu
{
    bool __thiscall HandleInventoryButton(int aiButton, float afValue);
};

// Handles inventory menu buttons 16 and 10 when the inventory interface is open, hiding a tile and returning whether the button was handled.
// @fnv 0x007823d0
// src: XBOX_RETAIL_PDB 0x007823d0
// pdb: InventoryMenu::DoGamepadUpEvent | InventoryMenu.obj | retail, vtable slot, high
// pdb params: aiButton, afValue
// pdb locals: bhandled
bool __thiscall DoGamepadUpEvent_Class::HandleInventoryButton(int aiButton, float afValue)
{
    bool bhandled;

    bhandled = false;

    if (InventoryInterface::GetSelectedTargetIndex(InventoryInterface::kInventory))
    {
        switch (aiButton)
        {
        case 16:
            reinterpret_cast<HotkeyWheelDisplay*>(reinterpret_cast<char*>(this) + 0xE8)->SetVisible(false);

            if (reinterpret_cast<ListBoxBase*>(reinterpret_cast<char*>(this) + 0xB8)->GetHighlightedItem())
            {
                (*reinterpret_cast<Tile**>(reinterpret_cast<char*>(this) + 0x54))->Set(0xFA3, 1);
            }

            bhandled = true;
            break;

        case 10:
            HandleSelection(0x0A, 0);
            bhandled = true;
            break;
        }
    }

    return bhandled;
}

namespace fnv_InventoryMenu_CompareForSorting {
template <class T> struct ListBoxItem
{
    int m_iValueAt00;
    T m_pInventoryEntryData;
};

struct GetFullName_Class
{
    unsigned char const* GetTargetFullName();
};

struct ItemChange
{
    bool ItemChange_GetWorn(bool);
};

int __cdecl BSstrcmp(char const*, char const*);

// @fnv 0x007824e0
// src: COMMUNITY 0x007824e0
// pdb: InventoryMenu::SortFunc | InventoryMenu.obj | retail, object-file run extension, low
// pdb params: apItem1, apItem2
// pdb locals: iresult
int __cdecl InventoryMenu_CompareForSorting(ListBoxItem<InventoryStackRecord*>* apItem1, ListBoxItem<InventoryStackRecord*>* apItem2)
{
    int iresult;

    if (apItem1->m_pInventoryEntryData == 0)
    {
        iresult = 1;
    }
    else if (apItem2->m_pInventoryEntryData == 0)
    {
        iresult = -1;
    }
    else if (BSstrcmp(
                 reinterpret_cast<char const*>(
                     reinterpret_cast<GetFullName_Class*>(apItem1->m_pInventoryEntryData)->GetTargetFullName()),
                 reinterpret_cast<char const*>(
                     reinterpret_cast<GetFullName_Class*>(apItem2->m_pInventoryEntryData)->GetTargetFullName())) == 0)
    {
        iresult = apItem1->m_pInventoryEntryData->GetConditionPercent(false) >
                          apItem2->m_pInventoryEntryData->GetConditionPercent(false)
                      ? -1
                      : (apItem1->m_pInventoryEntryData->GetConditionPercent(false) <
                                 apItem2->m_pInventoryEntryData->GetConditionPercent(false)
                             ? 1
                             : 0);

        if (iresult == 0)
        {
            if (reinterpret_cast<ItemChange*>(apItem1->m_pInventoryEntryData)->ItemChange_GetWorn(0))
            {
                iresult = -1;
            }
            else if (reinterpret_cast<ItemChange*>(apItem2->m_pInventoryEntryData)->ItemChange_GetWorn(0))
            {
                iresult = 1;
            }
        }
    }
    else
    {
        iresult = BSstrcmp(
            reinterpret_cast<char const*>(
                reinterpret_cast<GetFullName_Class*>(apItem1->m_pInventoryEntryData)->GetTargetFullName()),
            reinterpret_cast<char const*>(
                reinterpret_cast<GetFullName_Class*>(apItem2->m_pInventoryEntryData)->GetTargetFullName()));
    }

    return iresult;
}
}  // namespace fnv_InventoryMenu_CompareForSorting

struct XExtra
{
    short __thiscall ExtraDataList_GetCount();
};

struct GetItem_Ref
{
    void* __thiscall GetItem_ref_006815c0();
};

struct InventoryDropPoint
{
    int x;
    int y;
    int z;
};


extern PlayerCharacter* _g_thePlayer;
extern int _NiPoint3_ZERO;
extern int g_fZeroVectorY_011f4270;
extern int g_fZeroVectorZ_011f4274;

// @fnv 0x00780c50
// src: XBOX_DEBUG_PDB 0x00780c50
// pdb: InventoryMenu::DropCurrentItem | InventoryMenu.obj | debug, call graph, high
// pdb params: aiAmountChosen
// pdb locals: pextra, pobjectRef, dropPoint
void __cdecl InventoryMenu_DropCurrentItem(int aiAmountChosen)
{
    ExtraDataList* pextra;
    TESBoundObject* pobjectRef;
    InventoryDropPoint dropPoint;

    dropPoint.x = _NiPoint3_ZERO;
    dropPoint.y = g_fZeroVectorY_011f4270;
    dropPoint.z = g_fZeroVectorZ_011f4274;

    pobjectRef = InventoryMenu::ms_pActionPointSource->GetFlags_0044ddc0_2();

    pextra = reinterpret_cast<GO*>(InventoryMenu::ms_pActionPointSource)->operator unsigned int()
                 ? *reinterpret_cast<ExtraDataList**>(
                       reinterpret_cast<GetItem_Ref*>(
                           reinterpret_cast<GO*>(InventoryMenu::ms_pActionPointSource)->operator unsigned int())
                           ->GetItem_ref_006815c0())
                 : 0;

    if (aiAmountChosen == 0)
        return;

    if (pextra && pextra->ExtraDataList_GetCount() < aiAmountChosen)
        pextra = 0;

    _g_thePlayer->PlayerCharacter_GetDropPoint(pobjectRef, &dropPoint, 1, 1);
    // The shared virtual slot has no inventory signature yet.
    reinterpret_cast<void (__thiscall*)(PlayerCharacter*, TESBoundObject*, ExtraDataList*, int, InventoryDropPoint*, bool)>(
        (*reinterpret_cast<void***>(_g_thePlayer))[0xF3])(_g_thePlayer, pobjectRef, pextra, aiAmountChosen, &dropPoint, false);

    if (InventoryMenu::ms_pInventoryMenu)
    {
        if (InventoryMenu::ms_pActionPointSource)
        {
            {
                TESBoundObject* p = InventoryMenu::ms_pActionPointSource->GetFlags_0044ddc0_2();
                InventoryMenu::ms_pInventoryMenu->m_kHotkeyObjects.AddHead(p);
            }
        }
        InventoryMenu::UpdateItemList();
    }
}



extern int ms_pInventoryMenu_011d9ea4;

// Clears the global inventory menu pointer when the object is destroyed.
// @fnv 0x0077fb80
// src: XBOX_RETAIL_PDB 0x0077fb80
// pdb: InventoryMenu::~InventoryMenu | InventoryMenu.obj | retail, upstream name already matches, high
InventoryMenu::~InventoryMenu()
{
    ms_pInventoryMenu_011d9ea4 = 0;
}

extern int ms_iKeyringOpenTileID_011d9eb8;

// @fnv 0x0077ffd0
// src: XBOX_RETAIL_PDB 0x0077ffd0
// pdb: InventoryMenu::SavePageState | InventoryMenu.obj | retail, call graph, high
// pdb locals: iindex
void __cdecl InventoryMenu_SavePageState()
{
    int tab;
    int idx;
    int res5;
    if (InventoryMenu::ms_pInventoryMenu->BSstrcat_00726070()->IsTraitNonZero(ms_iKeyringOpenTileID_011d9eb8))
    {
        tab = 5;
    }
    else
    {
        tab = InventoryMenu::ms_pInventoryMenu->m_iCurrentTab;
    }
    idx = tab;
    if (reinterpret_cast<ListBoxBase*>(&InventoryMenu::ms_pInventoryMenu->m_kItemList)->GetHighlightedItem() != 0)
    {
        res5 = static_cast<int>(reinterpret_cast<ListBoxBase*>(&InventoryMenu::ms_pInventoryMenu->m_kItemList)->GetHighlightedItem()->GetFloat(0xfac));
    }
    else
    {
        res5 = -1;
    }
    InventoryMenu::ms_pInventoryMenu->m_kPageStates[idx].m_iSelectedItemIndex = res5;
    InventoryMenu::ms_pInventoryMenu->m_kPageStates[idx].m_iScrollOffset = static_cast<int>(
        InventoryMenu::ms_pInventoryMenu->m_kItemList.GetSection_00825c00()->GetFloat(Tile::GetTraitID("_current_value")));
}

extern char* g_thePlayer_011dea3c_2;
// Checks indices 25 through 30 of the input interface and returns true if any first value is less than its second value.
// @fnv 0x00780f70
// src: XBOX_DEBUG_PDB 0x00780f70
// pdb: IsDrBagUsable | InventoryMenu.obj | debug, upstream name already matches, high
// pdb locals: eav
bool __cdecl IsDrBagUsable()
{
    for (int index = 25; index < 31; ++index)
    {
        if (reinterpret_cast<ActorValueOwner*>(g_thePlayer_011dea3c_2 + 0xa4)->GetActorValue(static_cast<ActorValue::Index>(index)) <
            reinterpret_cast<ActorValueOwner*>(g_thePlayer_011dea3c_2 + 0xa4)->GetPermanentActorValue(static_cast<ActorValue::Index>(index)))
        {
            return true;
        }
    }
    return false;
}

namespace InventorySelection {
struct Item;
struct Form;

struct TileRef
{
    Tile** NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead();
};
struct TileHolder
{
    unsigned int unk0;
    TileRef tile;
};
// 0x007a1910 returns the selected stack; the shared list lacks this accessor.
Item* __fastcall GetSelectedInventoryItem(ListBox_ItemChange___*);
struct Form
{
    int GetFormType_00401170();
    void* GetUnk15C();
    int GetField1BC();
};
struct Item
{
    Form* GetFlags_0044ddc0_2();
    float ItemChange_GetItemHealth(int);
    const char* GetIconFilename(int);
};
struct Camera
{
    void FOPipboyManager_MoveKnob(int, float, float, bool);
};
InterfaceManager* InterfaceManager_GetSingleton();
extern Setting fScrollKnobIncrement_011db2f0, fScrollKnobRate_011db358, sMaintainItem, sRepairItem, sMissingImage;
extern Setting* g_pInventoryDisplayTextSetting;
extern int g_iInventoryLastSelectedSlot, ms_iEquippableItemTileID_011d9ebc;
extern Item* ms_pActionPointSource_011d9ea8;
extern PlayerCharacter* g_thePlayer_011dea3c_2;
extern float kFloat_75_0102f0f8, kFloat_50_0101b268, kFloat_450_01050280, kFloat_380, kFloat_m40, kFloat_m30_0104f754;
extern double kDouble_450, kDouble_380;
extern const char kStatValueFormat[], str_InterfaceIcons[], str_InterfaceIconsPipboyImagesItemsItem[];
void Interface_PopulateItemStatsDisplay(Item*, Tile*);
const char* GetWeaponSkillIconPath(void*);
int BSsprintf(char*, unsigned int, const char*, ...);
int BSstrcmp(const char*, const char*);
void BSstrcpy(char*, unsigned int, const char*);
unsigned int BSstrlen(const char*);
void* BGSEquipType_GetEquipType(Form*);
const char* GetEquipTypeIconFilename(void*);
void strcat_s_00406d50(char*, unsigned int, const char*);
}  // namespace InventorySelection

// On action 29 refreshes the selected item's label, stats, description, ammo and icon; on action 30 resets the description and button text.
// @fnv 0x00780ff0
// src: XBOX_RETAIL_PDB 0x00780ff0
// pdb: InventoryMenu::DoEnter | InventoryMenu.obj | retail, string-set bridge, high
// pdb params: aiID, apTarget
// pdb locals: inewHighlightIndex, uiMinNameLength, pweap, strSmallIconName, fMaintainValue, strtemp
void InventoryMenu::UpdateItemDisplay(int aiID, Tile* apTarget)
{
    if (aiID == 29)
    {
        InventorySelection::ms_pActionPointSource_011d9ea8 = InventorySelection::GetSelectedInventoryItem(&m_kItemList);
        if (InventorySelection::ms_pActionPointSource_011d9ea8)
        {
            // This virtual list accessor takes a trait ID; the shared list has no matching declaration.
            int selectedSlot11 = (int)reinterpret_cast<Tile* (__thiscall*)(ListBox_ItemChange___*, int)>((*reinterpret_cast<void***>(&m_kItemList))[1])(&m_kItemList, 0xfac)->GetFloat_00a011b0();
            if (InventorySelection::g_iInventoryLastSelectedSlot != selectedSlot11)
            {
                reinterpret_cast<InventorySelection::Camera*>(InventorySelection::InterfaceManager_GetSingleton()->GetPipboyManagerInstance())->FOPipboyManager_MoveKnob(
                    0, InventorySelection::g_iInventoryLastSelectedSlot < selectedSlot11 ? *InventorySelection::fScrollKnobIncrement_011db2f0.Float_00403e20() : -*InventorySelection::fScrollKnobIncrement_011db2f0.Float_00403e20(),
                    *InventorySelection::fScrollKnobRate_011db358.Float_00403e20(), 1);
                InventorySelection::g_iInventoryLastSelectedSlot = selectedSlot11;
            }
            float threshold = InventorySelection::kFloat_75_0102f0f8;
            if (InventorySelection::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()->GetFormType_00401170() == 24)
                threshold = InventorySelection::kFloat_50_0101b268;
            if (InventorySelection::ms_pActionPointSource_011d9ea8->ItemChange_GetItemHealth(1) >= threshold)
                m_pTiles[8]->Set_00a01350(0xfc4, InventorySelection::sMaintainItem.String_00403df0(), 1);
            else
                m_pTiles[8]->Set_00a01350(0xfc4, InventorySelection::sRepairItem.String_00403df0(), 1);
            InventorySelection::Interface_PopulateItemStatsDisplay(InventorySelection::ms_pActionPointSource_011d9ea8, m_pTiles[12]);
            m_pTiles[12]->Set_00700320(0xfa3, 1);
            BSstrcat_00726070()->Set_00700320(InventorySelection::ms_iEquippableItemTileID_011d9ebc, InventorySelection::g_thePlayer_011dea3c_2->PlayerCharacter_CanEquipOrUseObject(reinterpret_cast<InventoryStackRecord*>(InventorySelection::ms_pActionPointSource_011d9ea8)));
            m_pTiles[11]->Set_00a01350(0xfcc, InventorySelection::ms_pActionPointSource_011d9ea8->GetIconFilename(0), 1);
            InventorySelection::Form* ammo = 0;
            if (InventorySelection::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()->GetFormType_00401170() == 40)
            {
                ammo = InventorySelection::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2();
                m_pTiles[20]->Set_00a01350(0xfcc, InventorySelection::GetWeaponSkillIconPath(ammo->GetUnk15C()), 1);
                char countText[128];
                InventorySelection::BSsprintf(countText, 128, InventorySelection::kStatValueFormat, ammo->GetField1BC());
                if (m_pTiles[22])
                    m_pTiles[22]->Set_00a01350(0xfc4, countText, 1);
            }
            if (!InventorySelection::BSstrcmp(m_pTiles[11]->Tile_GetString(0xfcc), InventorySelection::sMissingImage.String_00403df0()))
            {
                m_pTiles[11]->Tile_Set(0xfa1, InventorySelection::kFloat_450_01050280, 1);
                m_pTiles[11]->Tile_Set(0xfb1, InventorySelection::kFloat_380, 1);
                m_pTiles[11]->Tile_Set(0xfb0, InventorySelection::kFloat_380, 1);
            }
            else if (InventorySelection::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()->GetFormType_00401170() == 41)
            {
                float heightSlot1 = InventorySelection::kFloat_m40;
                float width = InventorySelection::kFloat_m30_0104f754;
                m_pTiles[11]->Tile_Set(0xfa1, heightSlot1 + InventorySelection::kDouble_450, 1);
                m_pTiles[11]->Tile_Set(0xfb1, width + InventorySelection::kDouble_380, 1);
                m_pTiles[11]->Tile_Set(0xfb0, width + InventorySelection::kDouble_380, 1);
            }
            else
            {
                m_pTiles[11]->Tile_Set(0xfa1, InventorySelection::kFloat_450_01050280, 1);
                m_pTiles[11]->Tile_Set(0xfb1, InventorySelection::kFloat_380, 1);
                m_pTiles[11]->Tile_Set(0xfb0, InventorySelection::kFloat_380, 1);
            }
            m_pTiles[11]->Tile_SetChangeFlag(17);
            char path[260];
            InventorySelection::BSstrcpy(path, 260, InventorySelection::str_InterfaceIcons);
            unsigned int prefixLengthSlot0 = InventorySelection::BSstrlen(path);
            InventorySelection::strcat_s_00406d50(path, 260, InventorySelection::GetEquipTypeIconFilename(InventorySelection::BGSEquipType_GetEquipType(InventorySelection::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2())));
            if (InventorySelection::BSstrlen(path) > prefixLengthSlot0)
            {
                (*reinterpret_cast<InventorySelection::TileHolder*>(m_pTiles[5])->tile.NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->Set_00a01350(0xfcc, path, 1);
                (*reinterpret_cast<InventorySelection::TileHolder*>(m_pTiles[5])->tile.NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->Set_00700320(0xfa3, 1);
            }
            else
                (*reinterpret_cast<InventorySelection::TileHolder*>(m_pTiles[5])->tile.NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->Set_00700320(0xfa3, 0);
            if (!m_kMenuData.GetVisible())
                m_pTiles[11]->Set_00700320(0xfa3, 1);
            UpdateButtons();
        }
    }
    else if (aiID == 30)
    {
        ClearCurrentItem();
        m_pTiles[11]->Set_00a01350(0xfcc, InventorySelection::str_InterfaceIconsPipboyImagesItemsItem, 1);
        if (!m_kMenuData.GetVisible())
            m_pTiles[11]->Set_00700320(0xfa3, 1);
        m_pTiles[6]->Set_00a01350(0xfc4, InventorySelection::g_pInventoryDisplayTextSetting->String_00403df0(), 1);
        m_pTiles[6]->Set_00700320(0xfaf, 1);
    }
}

struct Form
{
    int GetFormType_00401170();
};
struct Extra
{
    bool ExtraDataList_HasWeaponMods();
};
struct ExtraNode
{
    Extra** GetItem_Class_006815c0();
};
struct Entry
{
    ~Entry();
    Form* GetFlags_0044ddc0_2();
    float ItemChange_GetItemHealth(bool);
    int BSstrcat_00726070();
    ExtraNode* Modelloader_GetReferencedThis();
    bool ItemChange_GetWorn(bool);
    void* ItemChange_View(int);
};
struct EntryListNode
{
    Entry* item;
    EntryListNode* next;
    EntryListNode();
    ~EntryListNode();
    Entry** GetItem_Class_006815c0();
    EntryListNode* BSstrcat_00726070();
    void RemoveHead();
};
struct Changes
{
    void InventoryChanges_GetRepairItemGroup(Form*, EntryListNode*);
};
Changes* __cdecl GetInventoryChanges(void*);
extern void* player;
float __cdecl GetConditionPercent_00476b20(float);
struct InventoryCheck
{
    bool InventoryMenu_IsItemRepairable(Entry* apItem);
};
// @fnv 0x00781860
// src: XBOX_RETAIL_PDB 0x00781860
// pdb: InventoryMenu::IsItemRepairable | InventoryMenu.obj | retail, upstream name already matches, high
// pdb params: apItem
// pdb locals: pobj, bcanRepair, pinventory, pnewItemGroup, pextra, ptemp, pcurrItemObj, pcurrExtra, pcurrObj
bool InventoryCheck::InventoryMenu_IsItemRepairable(Entry* apItem)
{
    bool result5 = false;
    Form* form4 = apItem ? apItem->GetFlags_0044ddc0_2() : 0;
    if (apItem && GetConditionPercent_00476b20(apItem->ItemChange_GetItemHealth(true)) == 100.0)
        return result5;
    if (apItem && form4 && (form4->GetFormType_00401170() == 40 || form4->GetFormType_00401170() == 24) &&
        apItem->ItemChange_GetItemHealth(true) < 100.0)
    {
        if (apItem->BSstrcat_00726070() > 1)
            result5 = true;
        else
        {
            EntryListNode list6;
            Changes* changes = GetInventoryChanges(player);
            Extra* originalExtra = apItem->Modelloader_GetReferencedThis() ? *apItem->Modelloader_GetReferencedThis()->GetItem_Class_006815c0() : 0;
            EntryListNode* cleanup = &list6;
            changes->InventoryChanges_GetRepairItemGroup(form4, &list6);
            for (EntryListNode* node9 = &list6; node9 && *node9->GetItem_Class_006815c0(); node9 = node9->BSstrcat_00726070())
            {
                Form* otherForm2 = (*node9->GetItem_Class_006815c0())->GetFlags_0044ddc0_2();
                Extra* otherExtra8 = (*node9->GetItem_Class_006815c0())->Modelloader_GetReferencedThis()
                                         ? *(*node9->GetItem_Class_006815c0())->Modelloader_GetReferencedThis()->GetItem_Class_006815c0()
                                         : 0;
                if (!(*node9->GetItem_Class_006815c0())->ItemChange_GetWorn(false))
                {
                    if (otherForm2 != form4 ||
                        (GetConditionPercent_00476b20((*node9->GetItem_Class_006815c0())->ItemChange_GetItemHealth(true)) < 100.0 &&
                         otherExtra8 != originalExtra && otherExtra8 && !otherExtra8->ExtraDataList_HasWeaponMods()))
                        result5 = true;
                }
            }
            while (cleanup && *cleanup->GetItem_Class_006815c0())
            {
                delete *cleanup->GetItem_Class_006815c0();
                cleanup->RemoveHead();
            }
        }
    }
    return result5;
}

struct ItemLabelSource : InventoryStackRecord
{
    int BSstrcat_00726070();
    unsigned char ItemChange_GetModSlots();
    const char* GetTargetFullName();
    bool ItemChange_GetWorn(bool);
};

struct ItemLabelChildren
{
    Tile** Find_007b5370();
    void* Modelloader_GetReferencedThis();
    Tile** AddEight(void*);
};

int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);

// @fnv 0x00782850
// src: XBOX_RETAIL_PDB 0x00782850
// pdb: InventoryMenu::InitFunc | InventoryMenu.obj | retail, string-set bridge, high
// pdb params: apTile, apItem
// pdb locals: strtemp
void __cdecl InventoryMenu_InitFunc(Tile* apTile, ItemLabelSource* apItem)
{
    char label[128];
    if (apItem)
    {
        if (apItem->BSstrcat_00726070() > 1)
        {
            if (apItem->ItemChange_GetModSlots())
                _sprintf_s(label, 128, "%s+ (%d)", apItem->GetTargetFullName(), apItem->BSstrcat_00726070());
            else
                _sprintf_s(label, 128, "%s (%d)", apItem->GetTargetFullName(), apItem->BSstrcat_00726070());
            apTile->Set(0xfc4, label, true);
        }
        apTile->Set(0xfaa, 29);
        if (apItem->GetFlags_0044ddc0_2()->GetFormType() == 41 || apItem->GetFlags_0044ddc0_2()->GetFormType() == 24 ||
            apItem->GetFlags_0044ddc0_2()->GetFormType() == 40)
        {
            if (!g_thePlayer->PlayerCharacter_CanEquipOrUseObject(apItem))
                (*reinterpret_cast<ItemLabelChildren*>(&apTile->xChildren)->Find_007b5370())->Set(0xfa9, 127);
            else
                (*reinterpret_cast<ItemLabelChildren*>(&apTile->xChildren)->Find_007b5370())->Set(0xfa9, 255);
        }
        if (apItem->GetFlags_0044ddc0_2()->GetFormType() == 41 &&
            reinterpret_cast<TESObjectWEAP*>(g_thePlayer->Actor_GetCurrentWeapon()))
        {
            (*reinterpret_cast<ItemLabelChildren*>(&apTile->xChildren)->AddEight(reinterpret_cast<ItemLabelChildren*>(&apTile->xChildren)->Modelloader_GetReferencedThis()))
                ->Set(0xfa3,
                      static_cast<bool>(apItem && apItem->GetFlags_0044ddc0_2() ==
                                                    reinterpret_cast<TESBoundObject*>(
                                                        reinterpret_cast<TESObjectWEAP*>(g_thePlayer->Actor_GetCurrentWeapon())
                                                            ->GetCurrentAmmo(reinterpret_cast<Actor*>(g_thePlayer)))));
        }
        else
        {
            (*reinterpret_cast<ItemLabelChildren*>(&apTile->xChildren)->AddEight(reinterpret_cast<ItemLabelChildren*>(&apTile->xChildren)->Modelloader_GetReferencedThis()))
                ->Set(0xfa3, apItem && apItem->ItemChange_GetWorn(false) ? 1 : 0);
        }
    }
}

// 0x00780d60  unit_65921382d98c.cpp  /MT /Od /Oy- /GS /EHsc /Gy
// thiscall, no stack args (ret): menu refresh/close path.
extern "C" void* ms_pActionPointSource_011d9ea8;
extern "C" int ms_iEquippableItemTileID_011d9ebc;

void* __fastcall Modelloader_GetReferencedThis(void* obj);
void __cdecl InventoryMenu_UpdateInventoryMenu();
void __cdecl InventoryMenu_AddToChangedItemsListIfWorn(void* tile, int index);

struct GetItem_Sh
{
    void** GetItem_Class_006815c0();
};
struct InventoryEntryCountAccess
{
    void* BSstrcat_00726070();
};

struct ItemChange_Sh
{
    bool ItemChange_GetWorn(bool arg);
};

unsigned __cdecl GetDefaultObject(int aeObject);
unsigned __cdecl TESForm_GetFormByNumericID(int arg);

class SettingString
{
  public:
    const char* GetString();
};
extern "C" SettingString sFullHealth;


// 0x00780d60 uses InventoryMenu offsets 0xB8/0x11C and AddHead at 0x005ae3d0; the shared class lacks this method.
// @fnv 0x00780d60
// src: XBOX_DEBUG_PDB 0x00780d60
// pdb: InventoryMenu::SelectCurrentItem | InventoryMenu.obj | debug, call graph, high
// pdb locals: pextra, pobjectRef
void __fastcall InventoryMenu_SelectCurrentItem(InventoryMenu* menu)
{
    void* a = (void*)GetFlags_0044ddc0_2(ms_pActionPointSource_011d9ea8);
    void* b = Modelloader_GetReferencedThis(ms_pActionPointSource_011d9ea8) ? (void*)*((GetItem_Sh*)Modelloader_GetReferencedThis(ms_pActionPointSource_011d9ea8))->GetItem_Class_006815c0() : 0;

    if (static_cast<Menu*>(menu)->BSstrcat_00726070()->IsTraitNonZero(ms_iEquippableItemTileID_011d9ebc))
    {
        menu->m_kItemList.ListBox_ItemChange_Traverse(InventoryMenu_AddToChangedItemsListIfWorn, 0, 0x7fffffff);
    }

    void* c = (void*)GetFlags_0044ddc0_2(ms_pActionPointSource_011d9ea8);
    menu->m_kHotkeyObjects.AddHead(reinterpret_cast<TESBoundObject*&>(c));

    if ((GetFlags_0044ddc0_2(ms_pActionPointSource_011d9ea8) == GetDefaultObject(0) || GetFlags_0044ddc0_2(ms_pActionPointSource_011d9ea8) == TESForm_GetFormByNumericID(0xccef2)) &&
        g_thePlayer->GetActorValue(static_cast<ActorValue::Index>(0x10)) == g_thePlayer->GetPermanentActorValue(static_cast<ActorValue::Index>(0x10)))
    {
        InventoryInterface::ShowMessage(sFullHealth.GetString(), 0, 0, 0, 2.0f, false);
    }
    else if (GetFlags_0044ddc0_2(ms_pActionPointSource_011d9ea8) == GetDefaultObject(0x15) && !IsDrBagUsable())
    {
        InventoryInterface::ShowMessage(sFullHealth.GetString(), 0, 0, 0, 2.0f, false);
    }
    else if (!((ItemChange_Sh*)ms_pActionPointSource_011d9ea8)->ItemChange_GetWorn(false))
    {
        g_thePlayer
            ->Actor_QueueEquipObject(static_cast<TESForm*>(a), (int)((InventoryEntryCountAccess*)ms_pActionPointSource_011d9ea8)->BSstrcat_00726070(), static_cast<ExtraDataList*>(b), false, false, true);
    }
    else
    {
        g_thePlayer
            ->QueueUnEquipObject(reinterpret_cast<int>(a), (int)((InventoryEntryCountAccess*)ms_pActionPointSource_011d9ea8)->BSstrcat_00726070(), reinterpret_cast<int>(b), false, false, true);
    }

done:
    InventoryMenu_UpdateInventoryMenu();
}

namespace fnv_DoClick {

class VTForm
{
  public:
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual bool IsDeleted();  // +0x94
    int GetFormType_00401170();
};

struct VTPoint3
{
    float x, y, z;
};

struct VTItemData
{
    bool ExtraDataList_GetCanNotWear();
    bool ExtraDataList_GetWorn(int iFlag);
};
struct VTItemNode
{
    VTItemData** GetItem_Class_006815c0();
};

class VTTarget
{
  public:
    VTForm* GetFlags_0044ddc0_2();
    Tile* BSstrcat_00726070();
    VTItemNode* Modelloader_GetReferencedThis();
    float ItemChange_GetItemHealth(int iFlag);
    bool ItemChange_GetWorn(int iFlag);
};

class VTAction
{
  public:
    VTAction(VTForm* apObject, Tile* aiNumber);
    int unk00;
    int unk04;
    int unk08;
};

struct VTActionList
{
    void Initialize_006ecd40();
};
struct VTWeaponInfo
{
    bool HasEffect();
};

class VTProcess
{
  public:
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual VTWeaponInfo* GetWeaponInfo(int iHand);  // +0x148
    virtual VTActionList* GetActionList(int iFlag);  // +0x14c
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void PerformAction(VTAction* pkAction);  // +0x168
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual void v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v20c();
    virtual void v210();
    virtual void v214();
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual void v22c();
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual void v2bc();
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v32c();
    virtual void v330();
    virtual void v334();
    virtual void v338();
    virtual void v33c();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v34c();
    virtual void v350();
    virtual void v354();
    virtual void v358();
    virtual void v35c();
    virtual void v360();
    virtual void v364();
    virtual void v368();
    virtual void v36c();
    virtual void v370();
    virtual void v374();
    virtual void v378();
    virtual void v37c();
    virtual void v380();
    virtual void v384();
    virtual void v388();
    virtual void v38c();
    virtual void v390();
    virtual void v394();
    virtual void v398();
    virtual void v39c();
    virtual void v3a0();
    virtual void v3a4();
    virtual void v3a8();
    virtual void v3ac();
    virtual void v3b0();
    virtual void v3b4();
    virtual void v3b8();
    virtual void v3bc();
    virtual void v3c0();
    virtual void v3c4();
    virtual void v3c8();
    virtual void v3cc();
    virtual void v3d0();
    virtual void v3d4();
    virtual void v3d8();
    virtual void v3dc();
    virtual void v3e0();
    virtual void v3e4();
    virtual void v3e8();
    virtual void v3ec();
    virtual void v3f0();
    virtual void v3f4();
    virtual void v3f8();
    virtual void v3fc();
    virtual void v400();
    virtual void v404();
    virtual void v408();
    virtual void v40c();
    virtual void v410();
    virtual void v414();
    virtual void v418();
    virtual void v41c();
    virtual void v420();
    virtual void v424();
    virtual void v428();
    virtual void v42c();
    virtual void v430();
    virtual void v434();
    virtual void v438();
    virtual void v43c();
    virtual void v440();
    virtual void v444();
    virtual void v448();
    virtual void v44c();
    virtual void v450();
    virtual void v454();
    virtual void v458();
    virtual void v45c();
    virtual void v460();
    virtual void v464();
    virtual void v468();
    virtual void v46c();
    virtual void v470();
    virtual void v474();
    virtual void v478();
    virtual void v47c();
    virtual void v480();
    virtual void v484();
    virtual void v488();
    virtual void v48c();
    virtual void v490();
    virtual void v494();
    virtual void v498();
    virtual void v49c();
    virtual void v4a0();
    virtual void v4a4();
    virtual void v4a8();
    virtual void v4ac();
    virtual void v4b0();
    virtual void v4b4();
    virtual void v4b8();
    virtual void v4bc();
    virtual void v4c0();
    virtual void v4c4();
    virtual void v4c8();
    virtual void v4cc();
    virtual void v4d0();
    virtual void v4d4();
    virtual void v4d8();
    virtual void v4dc();
    virtual void v4e0();
    virtual void v4e4();
    virtual void v4e8();
    virtual void v4ec();
    virtual void v4f0();
    virtual void v4f4();
    virtual void v4f8();
    virtual void v4fc();
    virtual void v500();
    virtual void v504();
    virtual void v508();
    virtual void v50c();
    virtual void v510();
    virtual void v514();
    virtual void v518();
    virtual void v51c();
    virtual void v520();
    virtual void v524();
    virtual void v528();
    virtual void v52c();
    virtual void v530();
    virtual void v534();
    virtual void v538();
    virtual void v53c();
    virtual void v540();
    virtual void v544();
    virtual void v548();
    virtual void v54c();
    virtual void v550();
    virtual void v554();
    virtual void v558();
    virtual void v55c();
    virtual void v560();
    virtual void v564();
    virtual void v568();
    virtual void v56c();
    virtual void v570();
    virtual void v574();
    virtual void v578();
    virtual void v57c();
    virtual void SetQueued(int iA, int iB, int iC);  // +0x580
};

struct VTWeapon
{
    bool GetByteAt384();
};
struct VTAnim;
// Inventory entry points not declared by the shared player hierarchy.
VTWeapon* __fastcall GetInventoryWeapon(PlayerCharacter*);
void PlayInventoryActorSound();
bool __fastcall CanDropInventoryItem(PlayerCharacter*);


struct VTCombat
{
    void AddItemExtraData(VTForm* pkTargetNum, Tile* pkTile, PlayerCharacter* pkPlayer, int iFlag, VTTarget* pkSource);
};

struct VTSetting
{
    float* Float_00403e20();
    const char* String_00403df0();
};
struct VTCounter
{
    int* Setting_Int();
};

struct VTSoundHandle
{
    unsigned int m_uiID;
    unsigned int m_uiState;
    unsigned int m_uiValue1;
    ~VTSoundHandle();
    bool Play(bool abLoopPlayback);
};
class VTAudio
{
  public:
    static VTAudio* BSAudio_QInstance();
    VTSoundHandle BSAudio_GetSoundHandleByEditorName(const char* apSoundName, int aiTypeFlags);
};

extern VTTarget* ms_pActionPointSource_011d9ea8;
extern int ms_iCurrentTabTileID_011d9eac;
extern int ms_iEquippableItemTileID_011d9ebc;
extern VTPoint3 ZERO_011f426c;
extern VTSetting fMiniBurstIntensity_011db37c;
extern VTSetting fMiniBurstDuration_011db458;
extern VTSetting sDropQuestItemWarning;
extern VTSetting sDropEquippedItemWarning;
extern VTSetting sNoJumpWarning;
extern VTSetting sCantRemoveWornItem;
extern VTSetting sNotEnoughRoomWarning;
extern VTCounter iInventoryAskQuantityAt;

void InventoryMenu_LoadPageState();
void InventoryMenu_SetKnobPosition(int abPlaySounds);
int GetClassStatic();
void InterfaceManager_PlayMenuSound(int aeMenuSound);
void RepairMenu_InitRepairMenu(VTTarget* apBrokenItem);
VTCombat* GetInventoryChanges(PlayerCharacter* pkPlayer);
void ItemModMenu_InitItemModMenu(VTTarget* apBrokenItem, int bCheckEquip);
bool InterfaceManager_Has360Controller();
void InventoryMenu_UpdateInventoryMenu();
void DispatchMessageToSink(const char* pcText, int iA, const char* pcIcon, const char* pcSound, float fTime, int iB);
void QuantityMenu_Create(Tile* aiMaxAmount, void (*afpCallback)(int), int aiStartAmount);
void InventoryMenu_FilterFunc();
void InventoryMenu_InitFunc(Tile* apTile);
void IsNotFormType2E();

}  // namespace fnv_DoClick

// Dispatches mode changes and item actions.
// 0x00780140 uses InventoryMenu's tiles +0x28, tab +0x84, list +0xB8 and hotkeys +0xE8/+0x11C.
// @fnv 0x00780140
// src: XBOX_RETAIL_PDB 0x00780140
// pdb: InventoryMenu::DoClick | InventoryMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
// pdb locals: iprevTab, pinventory, bupdatePlayerModel, parrows, pCurrentWeapon, pAmmo, pQueuedAttachWeapon, pextra, pobjectRef, dropPoint
void InventoryMenu::Select(int aiID, int apTarget)
{
    using namespace fnv_DoClick;
    if (!apTarget && aiID >= 0 && aiID < 0x17)
        apTarget = reinterpret_cast<int>(m_pTiles[aiID]);
    switch (aiID)
    {
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
        if (m_iCurrentTab != aiID - 0x18)
        {
            int iOldMode = m_iCurrentTab;
            if (BSstrcat_00726070()->IsTraitNonZero(ms_iKeyringOpenTileID_011d9eb8))
                BSstrcat_00726070()->Set_00700320(ms_iKeyringOpenTileID_011d9eb8, 0);
            ClearCurrentItem();
            InventoryMenu_SavePageState();
            m_iCurrentTab = aiID - 0x18;
            m_pTiles[13]->Set_00700320(ms_iCurrentTabTileID_011d9eac, m_iCurrentTab);
            ::InterfaceManager_GetSingleton()->GetPipboyManagerInstance()->TriggerBurst(*fMiniBurstDuration_011db458.Float_00403e20(), *fMiniBurstIntensity_011db37c.Float_00403e20(), 0.5f);
            ::InterfaceManager_GetSingleton()->SetInventoryPageNumber(aiID);
            m_kItemList.ApplyFilter(fnv_DoClick::InventoryMenu_FilterFunc);
            m_kItemList.ListBox_ItemChange_Traverse(InventoryMenu_SetVisibleFunc, -1, 0x7fffffff);
            fnv_DoClick::InventoryMenu_LoadPageState();
            fnv_DoClick::InventoryMenu_SetKnobPosition(1);
        }
        if (aiID == 0x18)
            m_pTiles[19]->Set_00700320(0xfa3, 1);
        else if (aiID == 0x1c)
        {
            ::InterfaceManager_GetSingleton()->kTutorialManager.ShowMessage(0x24, GetClassStatic(), 0x1f4);
            ((InventoryMenu*)ms_pInventoryMenu_011d9ea4)->m_kItemList.ListBox_ItemChange_Traverse(fnv_DoClick::InventoryMenu_InitFunc, 0, 0x7fffffff);
        }
        else
        {
            if (aiID == 0x19)
                ::InterfaceManager_GetSingleton()->kTutorialManager.ShowMessage(0x23, GetClassStatic(), 0x200);
            m_pTiles[19]->Set_00700320(0xfa3, 0);
            m_pTiles[20]->Set_00700320(0xfa3, 0);
            m_pTiles[22]->Set_00700320(0xfa3, 0);
        }
        break;
    case 8:
        if (fnv_DoClick::ms_pActionPointSource_011d9ea8)
        {
            InterfaceManager_PlayMenuSound(0x24);
            InventoryMenu_SavePageState();
            RepairMenu_InitRepairMenu(fnv_DoClick::ms_pActionPointSource_011d9ea8);
        }
        break;
    case 19:
        if (fnv_DoClick::ms_pActionPointSource_011d9ea8 && fnv_DoClick::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()->GetFormType_00401170() == 0x28)
        {
            InterfaceManager_PlayMenuSound(0x24);
            InventoryMenu_SavePageState();
            if (fnv_DoClick::ms_pActionPointSource_011d9ea8->Modelloader_GetReferencedThis() && !*fnv_DoClick::ms_pActionPointSource_011d9ea8->Modelloader_GetReferencedThis()->GetItem_Class_006815c0())
            {
                VTCombat* pkCombat = GetInventoryChanges((PlayerCharacter*)g_thePlayer_011dea3c_2);
                pkCombat->AddItemExtraData(fnv_DoClick::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2(), fnv_DoClick::ms_pActionPointSource_011d9ea8->BSstrcat_00726070(),
                                           (PlayerCharacter*)g_thePlayer_011dea3c_2, 0, fnv_DoClick::ms_pActionPointSource_011d9ea8);
            }
            ItemModMenu_InitItemModMenu(fnv_DoClick::ms_pActionPointSource_011d9ea8, 1);
        }
        break;
    case 29:
        if (fnv_DoClick::ms_pActionPointSource_011d9ea8 && !BSstrcat_00726070()->IsTraitNonZero(ms_iKeyringOpenTileID_011d9eb8) &&
            fnv_DoClick::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()->GetFormType_00401170() != 0x29)
        {
            bool bResume = false;
            if (m_kMenuData.GetVisible())
            {
                if (!fnv_DoClick::InterfaceManager_Has360Controller())
                {
                    if (fnv_DoClick::ms_pActionPointSource_011d9ea8 && fnv_DoClick::ms_pActionPointSource_011d9ea8->ItemChange_GetItemHealth(1) == 0.0)
                        DispatchMessageToSink(((VTSetting*)&sCantHotkeyBrokenItem)->String_00403df0(), 2, 0, "UIVATSInsufficientAP",
                                              2.0f, 0);
                    else if (!BSstrcat_00726070()->IsTraitNonZero(fnv_DoClick::ms_iEquippableItemTileID_011d9ebc) ||
                             fnv_DoClick::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()->GetFormType_00401170() == 0x19)
                        DispatchMessageToSink(((VTSetting*)&sCantHotkeyItem)->String_00403df0(), 2, 0, "UIVATSInsufficientAP",
                                              2.0f, 0);
                    else
                    {
                        m_kMenuData.SetHotkeyItem(reinterpret_cast<InventoryStackRecord*>(fnv_DoClick::ms_pActionPointSource_011d9ea8));
                        m_kHotkeyObjects.AddHead(reinterpret_cast<TESBoundObject*>(fnv_DoClick::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()));
                        fnv_DoClick::InventoryMenu_UpdateInventoryMenu();
                    }
                }
            }
            else
            {
                InventoryMenu_SelectCurrentItem(this);
                bResume = true;
            }
            if (bResume)
            {
                ((PlayerCharacter*)g_thePlayer_011dea3c_2)->PlayerCharacter_UpdatePlayer3d();
                reinterpret_cast<VTProcess*>(((PlayerCharacter*)g_thePlayer_011dea3c_2)->BSShaderNoLightingProperty_GetBaseTexture())->SetQueued(1, 0, 0);
                ((PlayerCharacter*)g_thePlayer_011dea3c_2)->Update();
            }
        }
        else if (fnv_DoClick::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()->GetFormType_00401170() == 0x29)
        {
            VTForm* pkTargetNum = fnv_DoClick::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2();
            if (!pkTargetNum || !BSstrcat_00726070()->IsTraitNonZero(fnv_DoClick::ms_iEquippableItemTileID_011d9ebc))
                break;
            VTAction* pkAction = new VTAction(fnv_DoClick::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2(), fnv_DoClick::ms_pActionPointSource_011d9ea8->BSstrcat_00726070());
            VTProcess* pkProcess = reinterpret_cast<VTProcess*>(((PlayerCharacter*)g_thePlayer_011dea3c_2)->BSShaderNoLightingProperty_GetBaseTexture());
            VTWeapon* pkWeaponOut = GetInventoryWeapon((PlayerCharacter*)g_thePlayer_011dea3c_2);
            VTAnim* pkAnimOut = reinterpret_cast<VTAnim*>(((PlayerCharacter*)g_thePlayer_011dea3c_2)->Actor_GetCurrentWeapon());
            pkProcess->PerformAction(pkAction);
            pkProcess->GetActionList(0)->Initialize_006ecd40();
            reinterpret_cast<void (__thiscall*)(PlayerCharacter*, VTForm*, int, int)>(&PlayInventoryActorSound)((PlayerCharacter*)g_thePlayer_011dea3c_2, fnv_DoClick::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2(), 1, 0);
            int iType = (pkWeaponOut && !pkWeaponOut->GetByteAt384()) ? 0 : 2;
            bool bLeft = pkProcess->GetWeaponInfo(2)->HasEffect();
            reinterpret_cast<void (__thiscall*)(PlayerCharacter*, VTAnim*, int, bool, int)>((*reinterpret_cast<void***>(g_thePlayer_011dea3c_2))[0xFB])((PlayerCharacter*)g_thePlayer_011dea3c_2, pkAnimOut, iType, bLeft, 0);
            m_kHotkeyObjects.AddHead(reinterpret_cast<TESBoundObject*>(fnv_DoClick::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()));
            fnv_DoClick::InventoryMenu_UpdateInventoryMenu();
        }
        break;
    case 30:
        if (!m_kMenuData.GetVisible())
        {
            InventoryMenu_SavePageState();
            BSstrcat_00726070()->Set_00700320(ms_iKeyringOpenTileID_011d9eb8, 1);
            m_kItemList.ApplyFilter(fnv_DoClick::IsNotFormType2E);
            m_kItemList.ListBox_ItemChange_Traverse(InventoryMenu_SetVisibleFunc, -1, 0x7fffffff);
            ClearCurrentItem();
            fnv_DoClick::InventoryMenu_LoadPageState();
        }
        else
            DispatchMessageToSink(((VTSetting*)&sCantHotkeyItem)->String_00403df0(), 0,
                                  "Interface\\Icons\\Message Icons\\glow_message_vaultboy_sad.dds",
                                  "UIVATSInsufficientAP", 2.0f, 0);
        break;
    case 10:
        InventoryMenu_SavePageState();
        BSstrcat_00726070()->Set_00700320(ms_iKeyringOpenTileID_011d9eb8, 0);
        m_kItemList.ApplyFilter(fnv_DoClick::InventoryMenu_FilterFunc);
        m_kItemList.ListBox_ItemChange_Traverse(InventoryMenu_SetVisibleFunc, -1, 0x7fffffff);
        fnv_DoClick::InventoryMenu_LoadPageState();
        break;
    case 7:
        if (fnv_DoClick::ms_pActionPointSource_011d9ea8)
        {
            VTPoint3 kPos = ZERO_011f426c;
            VTForm* pkRefOut = fnv_DoClick::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2();
            VTItemData* pkItem = fnv_DoClick::ms_pActionPointSource_011d9ea8->Modelloader_GetReferencedThis() ? *fnv_DoClick::ms_pActionPointSource_011d9ea8->Modelloader_GetReferencedThis()->GetItem_Class_006815c0() : 0;
            if (BSstrcat_00726070()->IsTraitNonZero(ms_iKeyringOpenTileID_011d9eb8))
                VTAudio::BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName("UIVATSInsufficientAP", 0x121).Play(false);
            else if (pkRefOut->IsDeleted())
                DispatchMessageToSink(sDropQuestItemWarning.String_00403df0(), 2, 0, 0, 2.0f, 0);
            else if (((PlayerCharacter*)g_thePlayer_011dea3c_2)->Actor_GetAnimAction() != -1 && fnv_DoClick::ms_pActionPointSource_011d9ea8->ItemChange_GetWorn(0))
                DispatchMessageToSink(sDropEquippedItemWarning.String_00403df0(), 2, 0, 0, 2.0f, 0);
            else if (CanDropInventoryItem((PlayerCharacter*)g_thePlayer_011dea3c_2))
                DispatchMessageToSink(sNoJumpWarning.String_00403df0(), 2, 0, 0, 2.0f, 0);
            else if (pkItem && pkItem->ExtraDataList_GetCanNotWear() && pkItem->ExtraDataList_GetWorn(0))
                DispatchMessageToSink(sCantRemoveWornItem.String_00403df0(), 2, 0, 0, 2.0f, 0);
            else if (!((PlayerCharacter*)g_thePlayer_011dea3c_2)->PlayerCharacter_GetDropPoint(reinterpret_cast<TESBoundObject*>(pkRefOut), reinterpret_cast<InventoryDropPoint*>(&kPos), 1, 1))
                DispatchMessageToSink(sNotEnoughRoomWarning.String_00403df0(), 2, 0, 0, 2.0f, 0);
            else
            {
                if ((int)fnv_DoClick::ms_pActionPointSource_011d9ea8->BSstrcat_00726070() > *iInventoryAskQuantityAt.Setting_Int())
                    QuantityMenu_Create(fnv_DoClick::ms_pActionPointSource_011d9ea8->BSstrcat_00726070(), InventoryMenu_DropCurrentItem, 0x7fffffff);
                else
                    InventoryMenu_DropCurrentItem(1);
                ((PlayerCharacter*)g_thePlayer_011dea3c_2)->PlayerCharacter_UpdatePlayer3d();
                reinterpret_cast<VTProcess*>(((PlayerCharacter*)g_thePlayer_011dea3c_2)->BSShaderNoLightingProperty_GetBaseTexture())->SetQueued(1, 0, 0);
                ((PlayerCharacter*)g_thePlayer_011dea3c_2)->Update();
            }
        }
    }
}


struct FilterForm
{
    int GetFormType_00401170();
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5C();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6C();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7C();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8C();
    virtual void slot90();
    virtual bool IsQuestItem();
};
bool __cdecl TESContainer_IsGold(FilterForm*);
unsigned char __fastcall GetInventoryFilterFlag(PlayerCharacter*);
struct FilterList
{
    int GetConditionIndex(FilterForm*);
};
extern int str_RegeneratingAmmo;
FilterList* __cdecl GetFormByEditorID(int*);

// Returns whether a form fails the current tab's checks, including type, item, and condition-index checks.
// @fnv 0x00782620
// src: XBOX_RETAIL_PDB 0x00782620
// pdb: InventoryMenu::FilterFunc | InventoryMenu.obj | retail, upstream name already matches, high
// pdb params: apItem
// pdb locals: pbipedForm, eid, icurrTabIndex, pobj, pammo, pList
bool __cdecl InventoryMenu_FilterFunc(Entry* apItem)
{
    if (ms_pInventoryMenu_011d9ea4)
    {
        FilterForm* form4 = apItem ? (FilterForm*)apItem->GetFlags_0044ddc0_2() : 0;
        int tab3 = ((InventoryMenu*)ms_pInventoryMenu_011d9ea4)->m_iCurrentTab + 24;
        if (!form4)
            return tab3 != 27;
        int type = form4->GetFormType_00401170();
        TESBipedModelForm* biped3 = TESBipedModelForm::GetFormAsBipedModel((TESForm*)form4);
        if ((biped3 && !biped3->TESBipedModelForm_GetPlayable()) || TESContainer_IsGold(form4) ||
            (form4->IsQuestItem() && !GetInventoryFilterFlag(reinterpret_cast<PlayerCharacter*>(g_thePlayer_011dea3c_2))) || type == 46)
            return true;
        switch (tab3)
        {
        case 24:
            return type != 40;
        case 25:
            return type != 24 && type != 26;
        case 26:
            return type != 29 && type != 47 && type != 25;
        case 27:
            return type == 40 || type == 24 || type == 26 || type == 29 || type == 47 || type == 41 || type == 25;
        case 28:
            if (type != 41)
                return true;
            else
            {
                FilterList* list = GetFormByEditorID(&str_RegeneratingAmmo);
                FilterForm* item = form4;
                if (list && list->GetConditionIndex(item) >= 0)
                    return true;
                return false;
            }
        }
    }
    return true;
}

struct NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead_Class
{
    Tile** __thiscall NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead();
};

// Clears the static action point source and resets several inventory menu tiles and a related tile to 0.
// @fnv 0x00781b10
// src: XBOX_RETAIL_PDB 0x00781b10
// pdb: InventoryMenu::ClearCurrentItem | InventoryMenu.obj | retail, call graph, high
void Menu::InventoryMenu_ClearCurrentItem()
{
    InventoryMenu::ms_pActionPointSource = 0;

    reinterpret_cast<InventoryMenu*>(this)->m_pTiles[12]->Set(0xFA3, 0);
    reinterpret_cast<InventoryMenu*>(this)->m_pTiles[11]->Set(0xFA3, 0.0f, false);
    reinterpret_cast<InventoryMenu*>(this)->m_pTiles[20]->Set(0xFA3, 0.0f, false);
    reinterpret_cast<InventoryMenu*>(this)->m_pTiles[22]->Set(0xFA3, 0);

    (*reinterpret_cast<NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead_Class*>(
          reinterpret_cast<char*>(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this) + 0x3C)) + 4)
          ->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())
        ->Set(0xFA3, 0);

    reinterpret_cast<InventoryMenu*>(this)->UpdateButtons();
}
