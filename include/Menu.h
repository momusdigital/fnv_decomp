#pragma once

#include "MagicTarget.h"

class Tile;
class TileMenu;
class Tile__TileTemplate;
class NiPoint3;
class Target;
class Arg;
class Screen;


#include "Interface.h"

// pdb: class Menu, size 0x28, 9 members
class Menu
{
public:
    virtual ~Menu();
    virtual void AssignTileByID(int, Tile*);
    virtual void HandleLeftClickPress(unsigned int, Tile*);
    virtual void HandleSelection(int, Tile*);
    virtual void HandleMouseover(unsigned int, Tile*);
    virtual void HandleMouseoverTileAlt(unsigned int, Tile*);
    virtual void PostDragTileChange(unsigned int, Tile*, Tile*);
    virtual void PreDragTileChange(unsigned int, Tile*, Tile*);
    virtual void HandleActiveMenuClick(unsigned int, Tile*);
    virtual void OnClickHeld(unsigned int, Tile*);
    virtual void HandleMousewheel(unsigned int, Tile*);
    virtual void UpdateDialog();
    virtual bool HandleKeyboardInput(unsigned int);
    virtual int GetClass();
    virtual bool HandleMenuInput(int, float);
    virtual bool HandleControllerInput(int, Tile*);
    virtual void OnUpdateUserTrait(int);
    virtual void HandleControllerConnectOrDisconnect(bool);

    TileMenu* pMenu;
    BSSimpleList<Tile__TileTemplate*> xTemplates; // src: XBOX_RETAIL_PDB +0x8 (old: m_kTileTemplateList)
    Tile* pLastTile; // src: XBOX_RETAIL_PDB +0x10 (old: m_pMenuTile)
    int iIsModal; // src: XBOX_RETAIL_PDB +0x14 (old: m_iModalMenuId)
    int iMenuThickness; // src: XBOX_RETAIL_PDB +0x18 (old: m_iSecondaryValue)
    bool bRenderedMenu; // src: XBOX_RETAIL_PDB +0x1c (old: m_bIsSpecial)
    bool bDeleteTemplates; // src: XBOX_RETAIL_PDB +0x1d (old: m_bVisible)
    unsigned char layoutPadding1E[2];
    int iClass; // src: XBOX_RETAIL_PDB +0x20 (old: m_iMenuId)
    Interface::FADE_STATE xFadeState; // src: XBOX_RETAIL_PDB +0x24 (old: m_eFadeState)

    Menu();
    void SetTileMenu(TileMenu*, bool);
    void SetMenuVisibility(bool);
    void LoadMenuData();
    void UnloadMenuData();
    void ParseMenuXML(const char*);
    void SetModal(int id) { iIsModal = id; }
    Tile* CreateTileFromTemplate(Tile*, const char*, Tile*);
    Tile* GetTile();
    unsigned int GetVisibilityState();
    void SetCurrentPageFromChar(unsigned char);
    void SwapDeckBuildingTextures(int, int);
    void CaravanMenu_UpdateCaravanFlags();
    void InitMenu();
    void InventoryMenu_ClearCurrentItem();
    void UpdateItemDisplay(int, Tile*);
    bool IsUnk28Set();
    bool UpdateScreenEffect();
    NiPoint3 GetMarkerPosition(NiPoint3, void*);
    void UpdateMapMarkers();
    void MapMenu_CreatePlayerMarker();
    bool RaceSexMenu_ZoomPlayer(float, int);
    void RaceSexMenu_SliderRelease();
    void HandlePendingTileAction();
    void UpdateZoomAndScroll();
    void SleepWaitMenu_SetTimeText();
    void AccumulateTileHeight(Target*);

    Tile* BSstrcat_00726070();
    bool ItemModMenu_IsWellFormedMenu();
    void UpdateButtons();
    void MapMenu_AddQuestMarkers();
    void MapMenu_DeletePlayerMarker();
    void MapMenu_AddMapIcons();
    void DoEffect(Arg*, void*, int);
    Screen* Tile_GetMenu();
    void Set_00700320(int, int);
    bool FORenderedMenuRaceSex_OnIdle();
    void Menu_SetRenderedMenu();
    void RefreshPage();
    void RaceSexMenu_SetFlag(int, bool);
    bool RaceSexMenu_IsFlagged(int);
    bool RaceSexMenu_RotatePlayer(float, int);
    void ListBox_TESObjectREFR_SetTotalListHeight();
    void ListBox_TESObjectREFR_UpdateHighlightBoxPos();
    void ListBox_TESObjectREFR_Synchronize();
    void Menu_SetMenuTile(TileMenu*, bool);
    void Menu_PrepForVisibility(bool);
    void InstantFadeOut();

    static const char* StripFileName(const char*);
    static float GetMenuScale();
    static void SetMenuRootTile(int, Tile*);
    static void SetVisible(int, bool);
    static bool IsMenuVisible(Interface::enumMenus);
    static bool RemoveFromXMLArchive(const char*, Menu*);
};
