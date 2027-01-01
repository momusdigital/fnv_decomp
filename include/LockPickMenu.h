#pragma once

#include "Menu.h"
#include "NiPoint3.h"
#include "NiMatrix3.h"

class NiControllerSequence;
class NiControllerManager;
class TESObjectREFR;
class PickWrapper;

// pdb: class LockPickMenu, size 0x100 (here 0xe4), bases: Menu, 23 members
class LockPickMenu : public Menu
{
public:
    // src: XBOX_RETAIL_PDB LockPickMenu::LockState
    enum LockState
    {
        LS_INTRO_ANIM = 0,
        LS_PICK_INTRO_ANIM = 1,
        LS_IDLE = 2,
        LS_TURNING_LOCK = 3,
        LS_DAMAGING_PICK = 4,
        LS_BREAKING_PICK = 5,
        LS_RESETTING_LOCK = 6,
        LS_CLOSING_MENU = 7,
        NUM_STATES = 8,
    };

    // Tile IDs from lockpick_menu.xml, also the index into pTiles.
    // src: XBOX_RETAIL_PDB LockPickMenu::TileIndex
    enum TileIndex
    {
        TI_PLAYER_SKILL = 0,
        TI_PICK_COUNT = 1,
        TI_LOCK_LEVEL = 2,
        TI_SWEET_SPOT_INCR = 3,
        TI_SWEET_SPOT_VAL = 4,
        TI_SWEET_SPOT_DECR = 5,
        TI_CONCENTRIC_INCR = 6,
        TI_CONCENTRIC_VAL = 7,
        TI_CONCENTRIC_DECR = 8,
        TI_FORCE_LOCK_BTN = 9,
        TI_EXIT_BTN = 10,
        TI_STATUS_TEXT = 11,
        TI_PICK_HEALTH = 12,
        TI_DETECT_AREA = 13,
        TI_DETECT_METER = 14,
        TI_DETECT_ARROW = 15,
        NUM_TILES = 16,
        TI_SWEET_SPOT = 17, // first of the sweet spot tiles CreateSweetSpot adds
    };

    virtual ~LockPickMenu();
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

    union
    {
        unsigned char layoutExtension[0xBC];
        struct
        {
            LockState eLockState; // src: XBOX_RETAIL_PDB +0x28 (old: m_28)
            Tile* pTiles[16]; // indexed by TileIndex; src: XBOX_RETAIL_PDB +0x2c (old: m_pTiles)
            TESObjectREFR* pLockTarget; // src: XBOX_RETAIL_PDB +0x6c (old: m_6c)
            int eLockLevel; // src: XBOX_RETAIL_PDB +0x70 (old: m_70)
            int iLockpickSkill; // src: XBOX_RETAIL_PDB +0x74 (old: m_74)
            float fLockpickSkill; // src: XBOX_RETAIL_PDB +0x78 (old: m_78)
            int iPicksRemaining; // src: XBOX_RETAIL_PDB +0x7c (old: m_7c)
            unsigned int uiPrevIdleTick; // src: XBOX_RETAIL_PDB +0x80 (old: m_80)
            float fSweetSpot; // src: XBOX_RETAIL_PDB +0x84 (old: m_84)
            int iTotalSweetSpotRadius; // src: XBOX_RETAIL_PDB +0x88 (old: m_88)
            float fLockAngle; // src: XBOX_RETAIL_PDB +0x8c (old: m_8c)
            float fMaxLockAngle; // src: XBOX_RETAIL_PDB +0x90 (old: m_90)
            float fPickHealth; // src: XBOX_RETAIL_PDB +0x94 (old: m_94)
            bool bForceLockSuccess; // src: XBOX_RETAIL_PDB +0x98 (old: m_98)
            bool bShowingTutorial; // src: XBOX_RETAIL_PDB +0x99 (old: m_99)
            unsigned char unk9A[2];
            NiControllerSequence* pIntroAnim; // src: XBOX_RETAIL_PDB +0x9c (old: m_9c)
            NiControllerSequence* pLockRotateAnim; // src: XBOX_RETAIL_PDB +0xa0 (old: m_a0)
            NiControllerManager* ppickAnimManager; // src: XBOX_RETAIL_PDB +0xa4 (old: m_a4)
            NiControllerSequence* pPickIntroAnim; // src: XBOX_RETAIL_PDB +0xa8 (old: m_a8)
            NiControllerSequence* pPickBendAnim; // src: XBOX_RETAIL_PDB +0xac (old: m_ac)
            NiControllerSequence* pPickBreakAnim; // src: XBOX_RETAIL_PDB +0xb0 (old: m_b0)
            NiMatrix3 origPickRotate; // src: XBOX_RETAIL_PDB +0xc0, +0xb4 on PC (old: rotation)
            NiPoint3 origPickTranslate; // src: XBOX_RETAIL_PDB +0xf0, +0xd8 on PC (old: position)
        };
    };

    LockPickMenu();
    int GetClass_0078da90();
    void AttachTileByID(int id, Tile* tile);
    void* FUN_0078dad0(unsigned int flags);
    void DoEnter_007902b0(int, Tile*);
    void DoLeave_007902f0(int, Tile*);
    void LockPickMenu_DoClick(int aiID, int apTarget);
    void RotateLockpickModel(float afNewArrowX);
    void RotateLock(float afAngleOffset);
    void RotateLockpick();
    bool LockPickMenu_IsTurningLock(bool);
    void CreateSweetSpot();
    void Prepare3DElements();
    void* Create3DCamera();
    bool LockPickMenu_IsWellFormedMenu();
    void DoIdle_0078eb50();
    void FUN_00a1d910();
    int FUN_0059bb30();
    PickWrapper* FUN_00726070(Tile*, const char*, int);
    using Menu::FUN_00726070;
};
