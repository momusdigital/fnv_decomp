#pragma once

#include "Menu.h"

// pdb: class SleepWaitMenu, size 0x4c, bases: Menu, 6 members
class SleepWaitMenu : public Menu
{
public:
    enum TILE_INDEX
    {
        TI_HOW_MANY_TEXT,
        TI_SCROLLBAR,
        TI_HOURS_TEXT,
        TI_TIME_TEXT,
        TI_WAIT_BUTTON,
        TI_CANCEL_BUTTON,
        NUM_TILES
    };

    virtual ~SleepWaitMenu();
    virtual void AssignTileByID(int index, Tile* tile);
    virtual void HandleSelection(int aiID, Tile* apTarget);
    virtual void UpdateDialog();
    virtual int GetClass();
    virtual bool HandleMenuInput(int input, float value);

    union
    {
        unsigned char layoutExtension[0x24];
        struct
        {
            Tile* m_pTiles[NUM_TILES];
            float m_fCameraTransitionTime;
            bool m_bState1;
            union
            {
                bool m_bState2;
                unsigned char m_bSleep;
            };
            bool m_bState3;
            unsigned char unk47;
            float m_fWaitTime;
        };
    };

    SleepWaitMenu();

    int SleepWaitMenu_GetClass();
    void* __thiscall SleepWaitMenu_ScalarDeletingDestructor(unsigned int flags);
    void* __thiscall FUN_007bfc00();
    void SleepWaitMenu_DoClick(int aiID, int apTarget);
    bool SleepWaitMenu_DoGamepad(int aiButton, int afValue);
    void UpdateGaugeDisplay();
    bool UpdateSleep();
    bool QuantityMenu_IsWellFormedMenu();
    void Menu_StartFadeOut();
    int GetID();

    static SleepWaitMenu* ms_pInventoryMenu;
    static int ms_iState;
};
