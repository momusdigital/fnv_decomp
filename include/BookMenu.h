#pragma once

#include "Menu.h"

class BookInput;
class BookTile;

// pdb: class BookMenu, size 0x3c, bases: Menu, 5 members
class BookMenu : public Menu
{
public:
    BookMenu();
    virtual ~BookMenu();
    virtual void AssignTileByID(int, Tile*);
    virtual void HandleLeftClickPress(unsigned int, Tile*);
    virtual void HandleSelection(int, Tile*);
    virtual void HandleActiveMenuClick(unsigned int, Tile*);
    virtual void HandleMousewheel(unsigned int, Tile*);
    virtual bool HandleKeyboardInput(unsigned int);
    virtual int GetClass();

    union
    {
        unsigned char layoutExtension[0x14];
        struct
        {
            Tile* m_pHighlightedTile;
            Tile* m_pObject;
            int unk30;
            int unk34;
            int unk38;
        };
    };

    int GetID();
    bool HasAllFlagsSet(int*);
    void InitBook();
    void* SPECIALBookMenu_InitCamera();
    void SPECIALBookMenu_RefreshPage();
    void HandleKey(unsigned int aiID, int apTarget);
    void SetTileByID(int aiID, Tile* apTile);
    void Close();
    bool HandleKey(int aikey);
    void ReadBook();
    void HandleScrollInput(int aiID, int apTarget);
    void HandleMessage(int aiID, int apTarget);
    void UpdateBookMenu(BookInput* input, int value);
    void LoadBookFile();

    void Menu_SetMenuTile(BookTile*, bool);
    void Menu_PrepForVisibility(bool);
    void* BSstrcat_00726070();
    int ScalarDeletingDestructor();
    void* ScalarDeletingDestructor_0073ad00(unsigned int flags);
    void BookMenu_Destruct();
    bool IsWellFormedMenu();
    void DoDownClick(int aiID, Tile* apTarget);
    void DoStillDown(int aiID, Tile* apTarget);
    void Menu_Destruct();
    int GetCurrentStatesActorValue();
    bool TurnPage(bool);
};
