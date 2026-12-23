#pragma once

#include "Menu.h"

struct Member64
{
    Member64();
    ~Member64();

    int fn_7e1110(Tile*);
    void ListBox_Traverse(void (__cdecl* callback)(Tile*), int, int);

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
};

struct Member94
{
    Member94();
    ~Member94();

    bool ListBox_IsSelected(Tile*);
    void ListBox_ToggleSelection(Tile*);
    void ListBox_DeselectAll(bool);
    void ListBox_Select(Tile*);
    int ListBox_NumSelected();
    void ListBox_Traverse(void (__cdecl* callback)(Tile*), int, int);

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
};

template <class T> struct LevelUpOwnedList
{
    T item;
    LevelUpOwnedList* next;

    LevelUpOwnedList();
    ~LevelUpOwnedList();
};

// pdb: class LevelUpMenu, size 0xcc, bases: Menu, 7 members
class LevelUpMenu : public Menu
{
public:
    LevelUpMenu();
    virtual ~LevelUpMenu();
    virtual void AssignTileByID(int, Tile*);
    virtual void HandleSelection(int, Tile*);
    virtual void HandleMouseover(unsigned int, Tile*);
    virtual void UpdateDialog();
    virtual int GetClass();
    virtual bool HandleMenuInput(int, float);
    virtual bool HandleControllerInput(int, Tile*);

    void RefreshNetworkState();
    void PlayLevelUpSuccessSound();
    void OnButtonPressed(int, Tile*);
    void LevelUpMenu_ApplyPerkEffects(Tile*);
    Tile* fn_726070();
    void LevelUpMenu_UpdatePointCounter_2();
    void LevelUpMenu_SetDisplayString(Tile*);
    void LevelUpMenu_SetCurrentPage(int);

    union
    {
        unsigned char layoutExtension[0x3C];
        struct
        {
            int unk28;
            Tile* unk2c;
            Tile* unk30;
            Tile* unk34;
            Tile* unk38;
            Tile* unk3c;
            Tile* unk40;
            Tile* unk44;
            Tile* unk48;
            Tile* unk4c;
            Tile* unk50;
            int unk54;
            int unk58;
            int unk5c;
            int unk60;
        };
    };
    Member64 lbSkillsList; // src: XBOX_RETAIL_PDB +0x64 (old: unk64)
    Member94 lbPerksList; // src: XBOX_RETAIL_PDB +0x94 (old: unk94)
    LevelUpOwnedList<void*> AvailablePerks; // src: XBOX_RETAIL_PDB +0xc4 (old: unkC4)
};
