#pragma once

#include "Menu.h"
#include "NiFixedString.h"

class NiNode;
class CreditNode;
class CreditSceneNode;
class CreditString;
class CreditTextureName;
class CreditTextureSource;
class OutputA;

// pdb: class CreditsMenu, size 0x80, bases: Menu, 16 members
class CreditsMenu : public Menu
{
public:
    struct NiNodePtr
    {
        NiNode* m_pObject;
        ~NiNodePtr();
        operator NiNode*() const;
        NiNode* operator->() const;
    };

    struct CreditNodePtr
    {
        CreditSceneNode* data;
        void Reset_Class_0066b0d0(CreditSceneNode*);
        CreditSceneNode* Modelloader_GetReferencedThis();
    };

    struct NiFixedStringArray
    {
        int unk00;
        int unk04;
        int unk08;
        int unk0C;
        int unk10;
        ~NiFixedStringArray();
        unsigned int GetSize();
        NiFixedString& GetAt(unsigned int);
    };

    struct CreditColor
    {
        float r, g, b, a;
    };

    struct CreditBackgrounds
    {
        void ReserveIndex(const CreditTextureName&);
    };

    CreditsMenu();
    virtual ~CreditsMenu();
    virtual void AssignTileByID(int, Tile*);
    virtual void UpdateDialog();
    virtual int GetClass();
    virtual bool HandleMenuInput(int, float);

    union
    {
        Tile* m_pFirstTile;
        Tile* tile;
    };
    union
    {
        Tile* m_pCurrentLineTile;
        Tile* m_pSecondTile;
        Tile* background;
    };
    union
    {
        struct
        {
            NiNodePtr m_pController;
        };
        CreditNodePtr root;
    };
    union
    {
        unsigned int cursor;
        unsigned int index;
        unsigned int m34;
        unsigned int m_34;
    };
    union
    {
        unsigned int length;
        unsigned int m38;
        int m_38;
    };
    union
    {
        char* buffer;
        char* text;
        char* m3c;
        char* m_3c;
    };
    int eFont; // src: XBOX_RETAIL_PDB +0x40 (old: font)
    union
    {
        int align;
        int iAlignment;
    };
    union
    {
        int x;
        int iX;
    };
    union
    {
        int y;
        int iY;
    };
    CreditColor Color; // src: XBOX_RETAIL_PDB +0x50 (old: color)
    union
    {
        struct
        {
            NiFixedStringArray kLines;
        };
        CreditBackgrounds backgrounds;
        struct
        {
            unsigned char unk60[0x10];
            union
            {
                unsigned int m_uiPlaybackFlags;
                int height;
            };
        };
    };
    float fBackgroundSwapInterval; // src: XBOX_RETAIL_PDB +0x74 (old: fLineDelay)
    float fBackgroundSwapTimer; // src: XBOX_RETAIL_PDB +0x78 (old: m_fPackageValue)
    unsigned int uiBackgroundIndexCounter; // src: XBOX_RETAIL_PDB +0x7c (old: uiLineIndex)

    int GetClass_0075f1c0();
    void CreditsMenu_DoIdle();
    bool IsKeyHandled(int, int);
    bool IsWellFormedMenu();
    void InitCreditsRoot();
    void AdvanceToNewline();
    void SkipKey();
    void WriteTextUntilDelimiter(OutputA*);
    void WriteTextUntilDelimiter(CreditString&);
    CreditNode* CreateImage(CreditTextureSource*, int, int, float);
    CreditSceneNode* CreateImage(const CreditString&, int, int, float);
};
