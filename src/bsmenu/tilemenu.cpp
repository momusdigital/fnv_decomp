// bsmenu/tilemenu.cpp: TileMenu, TileRect (6 functions)

#include "layout_support.h"
#include "../../include/Menu.h"
#include "../../include/NiExtraData.h"
#include "../../include/Tile.h"
// TileListBoxCalls_tilemenu: local type (was include/TileListBoxCalls.h, which had no evidence of one real class); its methods are 0x00a011b0 Tile::GetFloat
#include "../../include/Tile.h"

class TileListBoxCalls_tilemenu : public Tile
{
  public:
    float GetFloat(int trait);
};
#include "../../include/TileMenu.h"
#include "../../include/TileRect.h"

extern bool g_abMenuVisible[];
Menu* GetMenuById(int);
void DebugLog(const char*, ...);
void __fastcall Tile_ForceTextureRelease(TileMenu* tile);

__forceinline void Menu::SetVisible(int id, bool visible)
{
    if (id >= 1001 && id <= 1084)
        g_abMenuVisible[id] = visible;
}

__forceinline bool Tile::IsSpecial()
{
    return (uiFlags & 0x2000) != 0;
}

__forceinline float TileMenu::GetTraitFloat(int id)
{
    return ((TileListBoxCalls_tilemenu*)this)->GetFloat(id);
}

// @fnv 0x00709a40
int TileMenu::GetType()
{
    return 0x389;
}

// @fnv 0x00a1ef30
// src: XBOX_RETAIL_PDB 0x00a1ef30
// pdb: TileMenu::Init | TileMenu.obj | retail, upstream name already matches, high
// pdb params: apParent, apName, apReplacedTile
void TileMenu::Init(Tile* apParent, const char* apName, Tile* apReplacedTile)
{
    Tile::Init(apParent, apName, apReplacedTile);
    Set(0xFA1, 0.0f, true);
    Set(0xFA2, 0.0f, true);
    Set(0xFA8, 1.0f, true);
    Set(0xFC1, 0.25f, true);
    Set(0xFF4, 1.0f, true);
    Set(0xFA3, 0.0f, true);
    SetTileType(3);
    pMenu = 0;
}

// @fnv 0x00a1f140
// src: XBOX_DEBUG_PDB 0x00a1f140
// pdb: TileMenu::MakeNode | TileMenu.obj | debug, vtable slot, medium
// pdb locals: pnode
NiNode* TileMenu::CalculateNode()
{
    NiNode* node = TileRect::CalculateNode();
    return node;
}

__forceinline TileRect::~TileRect()
{
    if (!IsSpecial())
        Release();
}
// @fnv 0x00a1eff0
// src: XBOX_RETAIL_PDB 0x00a1eff0
// pdb: TileMenu::~TileMenu | TileMenu.obj | retail, upstream name already matches, high
TileMenu::~TileMenu()
{
    if (pMenu)
    {
        Menu::SetVisible(pMenu->GetClass(), false);
        Menu::SetMenuRootTile(pMenu->GetClass(), 0);
        pMenu->SetTileMenu(0, false);
        delete pMenu;
    }
    if (!IsSpecial())
        Release();
}

// @fnv 0x00a1f160
// src: XBOX_RETAIL_PDB 0x00a1f160
// pdb: TileMenu::PostParse | TileMenu.obj | retail, string-set bridge, high
// pdb params: aiTrait, afValue, axString
Tile* TileMenu::SetTraitValue(int aiTrait, float afValue, const char* axString)
{
    if (aiTrait == 0xFA4)
    {
        if (!pMenu)
        {
            Menu* menu = GetMenuById((int)afValue);
            pMenu = menu;
        }
        if (!pMenu)
        {
            DebugLog("ERROR: Cant find menu class!");
        }
        else
        {
            pMenu->SetTileMenu(this, false);
            pMenu->iClass = pMenu->GetClass();
            if (GetTraitFloat(0xFA7) == 102.0 || GetTraitFloat(0xFA7) == 103.0)
            {
                pMenu->SetModal(pMenu->GetClass());
                Set(0xFAD, Menu::GetMenuScale(), true);
            }
            Menu::SetMenuRootTile((int)afValue, this);
            return this;
        }
    }
    else if (pMenu && aiTrait >= 10000)
    {
        pMenu->OnUpdateUserTrait(aiTrait);
    }
    if (pMenu && aiTrait == 0xFA3)
    {
        Menu::SetVisible(pMenu->GetClass(), afValue != 0.0);
    }
    return 0;
}

// Returns early if the menu's ID is 0x3ec or 0x3ef, otherwise calls ForceTextureRelease.
// @fnv 0x00a1f310
// src: XBOX_RETAIL_PDB 0x00a1f310
// pdb: TileMenu::ForceTextureRelease | TileMenu.obj | retail, upstream name already matches, high
void __fastcall TileMenu_ForceTextureRelease(TileMenu* tile)
{
    if (tile->pMenu && (tile->pMenu->GetClass() == 0x3ec || tile->pMenu->GetClass() == 0x3ef))
        return;
    else
        Tile_ForceTextureRelease(tile);
}
