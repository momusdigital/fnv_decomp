#pragma once

#include "Menu.h"

class TESForm;
class MenuTileList;

// pdb: class RecipeMenu, size 0x104, bases: Menu, 9 members
class RecipeMenu : public Menu
{
public:
    RecipeMenu();
    virtual ~RecipeMenu();
    virtual void AssignTileByID(int tileID, Tile* tile);
    virtual void HandleSelection(int, Tile*);
    virtual void HandleMouseover(unsigned int, Tile*);
    virtual void UpdateDialog();
    virtual int GetClass();
    virtual bool HandleMenuInput(int, float);

    unsigned char pTiles[0xDC]; // src: XBOX_RETAIL_PDB +0x28 (old: layoutExtension)

    int GetMenuID_00726f00();
    void* RecipeMenu_ScalarDeletingDestructor(unsigned int flags);
    void RecipeMenu_Destructor();
    int GetID();
    void OnAction(int action, Tile* tile);
    void PopulateChallengeList(int unused, int type);
    void RecipeMenu_DoEnter(int id, Tile* tile);
    bool HandleMenuButton(int button, float value);
    void RecipeMenu_DoIdle();
    void RecipeMenu_PopulateItemStatsDisplay(TESForm*, Tile*);
    void RecipeMenu_PopulateItemStatsDisplay(TESForm*, MenuTileList*);
    void Menu_StartFadeOut();
};
