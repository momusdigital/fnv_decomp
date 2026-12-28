#pragma once

#include "Menu.h"

class NiAVObject;
class NiNode;
class BkButton;
class BkDisplay;
class BookButton;

// pdb: class SPECIALBookMenu, size 0x1e4, bases: Menu, 15 members
class SPECIALBookMenu : public Menu
{
public:
    SPECIALBookMenu();
    virtual ~SPECIALBookMenu();
    virtual void AssignTileByID(int, Tile*);
    virtual void HandleSelection(int, Tile*);
    virtual void UpdateDialog();
    virtual bool HandleKeyboardInput(unsigned int);
    virtual int GetClass();
    virtual bool HandleMenuInput(int, float);

    struct BkButtonList
    {
        BkButton** m_pData;
        int m_iCapacity;
        int m_iArrayLength;
        int m_iGrow;

        unsigned int GetFlags_0044ddc0_2();
        BkButton*& BSSimpleArray_NiAVObject_1024_GetAt(unsigned int index);
        void AddUninitialized(BkButton* const& item);
    };

    struct BkDisplayList
    {
        BkDisplay** m_pData;
        int m_iCapacity;
        int m_iArrayLength;
        int m_iGrow;

        unsigned int GetFlags_0044ddc0_2();
        BkDisplay*& BSSimpleArray_NiAVObject_1024_GetAt(unsigned int index);
        void AddUninitialized(BkDisplay* const& item);
    };

    struct BkGroup
    {
        BkButtonList buttons;
        BkDisplayList displays;
    };

    struct BookButtonList
    {
        BookButton** data;
        int capacity;
        int count;
        int grow;

        unsigned int GetFlags_0044ddc0_2();
        BookButton*& BSSimpleArray_NiAVObject_1024_GetAt(unsigned int);
    };

    struct BookGroup
    {
        BookButtonList buttons;
        BkDisplayList displays;
    };

    int pTiles; // src: XBOX_RETAIL_PDB +0x28 (old: unk28)
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    union
    {
        int pageIndex;
        int selection;
        int m_48;
        int unk48;
    };
    union
    {
        int selectedStat;
        int m_4c;
        int field4c;
        int unk4C;
    };
    union
    {
        float elapsed;
        float m_fTime;
        int unk50;
    };
    union
    {
        bool finished;
        int unk54;
    };
    union
    {
        int limit;
        int field58;
        int unk58;
    };
    union
    {
        NiAVObject* scene;
        NiAVObject* pRoot;
        NiNode* m_pReferencedNode;
    };
    union
    {
        BkGroup m_groups[9];
        BookGroup groups[9];
    };
    int spAVValues[10]; // src: XBOX_RETAIL_PDB +0x180 (old: m180)
    int m1a8[5];
    int spNextPageButtonImage; // src: XBOX_RETAIL_PDB +0x1bc (old: m1bc)
    int m1c0;
    int spPreviousPageButtonImage; // src: XBOX_RETAIL_PDB +0x1c4 (old: m1c4)
    int m1c8;
    int spOpenCloseBookButtonImage; // src: XBOX_RETAIL_PDB +0x1cc (old: m1cc)
    int m1d0;
    int spAVLeftArrowButtonImage; // src: XBOX_RETAIL_PDB +0x1d4 (old: m1d4)
    int m1d8;
    int spAVRightArrowButtonImage; // src: XBOX_RETAIL_PDB +0x1dc (old: m1dc)
    int m1e0;

    bool HandleInput(int aiKey);
    int GetCurrentStatesActorValue();
    int LoveTesterMenu_GetCurrentStatesActorValue();
    int SPECIALBookMenu_GetTotalPointsUsed();
    void DoIdle();
    bool HandleSpecialBookKey(unsigned int aiButton, int afValue);
    bool TurnPage(bool bForward);
    void InitBook();
    void LoadButtonAndTextImages();
    void RefreshPage();
    void HandleKey(unsigned int aiID, int apTarget);
};
