#include "../../../include/BSSimpleArray.h"
// fallout/interface/menumanager.cpp: MenuSystem, TutorialMenu, QuantityMenu, StatsMenu and more (50 functions)

#include "../../../include/Menu.h"
#include "../../../include/InventoryMenu.h"
#include "../../../include/VATSMenu.h"
#include "../../../include/BlackJackMenu.h"
#include "../../../include/BookMenu.h"
#include "../../../include/SleepWaitMenu.h"
#include "../../../include/StatsMenu.h"
#include "../../../include/TutorialMenu.h"
#include "../../../include/CharGenMenu.h"
#include "../../../include/Tile.h"
#include "../../../include/RepairServicesMenu.h"
#include "../../../include/SlotMachineMenu.h"
#include "../../../include/RepairMenu.h"
#include "../../../include/RecipeMenu.h"
#include "../../../include/QuantityMenu.h"
#include "../../../include/ComputersMenu.h"
#include "../../../include/LockPickMenu.h"
#include "../../../include/TraitMenu.h"
#include "../../../include/TraitSelectMenu.h"
#include "../../../include/TextEditMenu.h"
#include "../../../include/SurgeryMenu.h"

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
int __cdecl Warning(const char*, ...);
class MenuSystem
{
  public:
    MenuSystem();
    static MenuSystem* Instance(bool create);
    Menu* MenuManager_CreateMenuByClass(int aiMenuClass);
    void ResizeMenuByClassArray();
};
extern MenuSystem* MenuManager_pInstance; // src: XBOX_RETAIL_PDB 0x83071a04 (old: DAT_011d8d54)
class ActorCombatGroup;
template <class T> class NiTMallocInterface;
#include "../../../include/NiTArray.h"
class MenuClassArray : public NiTArray<ActorCombatGroup*, NiTMallocInterface<ActorCombatGroup*> >
{
};
extern MenuClassArray g_menuByClassArray;
// GetMenuById (0x0071e420): each case's class is the one whose vftable its ctor installs (RTTI), at the size it allocates.
#include "../../../include/ActorValueOwner.h"
#include "../../../include/BSThread.h"
#include "../../../include/BaseFormComponent.h"
#include "../../../include/CachedValuesOwner.h"
#include "../../../include/BSSoundHandle.h"
#include "../../../include/TESChildCell.h"
#include "../../../include/BarterMenu.h"
#include "../../../include/CaravanMenu.h"
#include "../../../include/CompanionWheelMenu.h"
#include "../../../include/MessageMenu.h"
#include "../../../include/HackingMenu.h"
#include "../../../include/ItemModMenu.h"
#include "../../../include/LevelUpMenu.h"
#include "../../../include/LoveTesterMenu.h"
#include "../../../include/RouletteMenu.h"
#include "../../../include/CreditsMenu.h"
#include "../../../include/HUDMainMenu.h"
#include "../../../include/LoadingMenu.h"
#include "../../../include/ContainerMenu.h"
#include "../../../include/DialogMenu.h"
#include "../../../include/StartMenu.h"
#include "../../../include/SPECIALBookMenu.h"
#include "../../../include/RaceSexMenu.h"
#include "../../../include/MapMenu.h"
#include "../../../include/CombatManager.h"

// Creates and returns a new menu instance matching the given menu class, warning and returning 0 for unknown classes.
// @fnv 0x0071e420
// src: XBOX_DEBUG_PDB 0x0071e420
// pdb: MenuManager::CreateMenuByClass | MenuManager.obj | debug, unique string literal, high
// pdb params: aiMenuClass
Menu* MenuSystem::MenuManager_CreateMenuByClass(int aiMenuClass)
{
    switch (aiMenuClass)
    {
    case 1047:
        return new CreditsMenu;
    case 1001:
        return new MessageMenu;
    case 1059:
        return new TutorialMenu;
    case 1023:
        return new MapMenu;
    case 1002:
        return new InventoryMenu;
    case 1003:
        return new StatsMenu;
    case 1004:
        return new HUDMainMenu;
    case 1007:
        return new LoadingMenu;
    case 1008:
        return new ContainerMenu;
    case 1053:
        return new BarterMenu;
    case 1009:
        return new DialogMenu;
    case 1012:
        return new SleepWaitMenu;
    case 1013:
        return new StartMenu;
    case 1014:
        return new LockPickMenu;
    case 1016:
        return new QuantityMenu;
    case 1026:
        return new BookMenu;
    case 1027:
        return new LevelUpMenu;
    case 1036:
        return new RaceSexMenu;
    case 1035:
        return new RepairMenu;
    case 1061:
        return new ItemModMenu;
    case 1058:
        return new RepairServicesMenu;
    case 1055:
        return new HackingMenu;
    case 1057:
        return new ComputersMenu;
    case 1054:
        return new SurgeryMenu;
    case 1056:
        return new VATSMenu;
    case 1048:
        return new CharGenMenu;
    case 1060:
        return new SPECIALBookMenu;
    case 1075:
        return new CompanionWheelMenu;
    case 1074:
        return new LoveTesterMenu;
    case 1076:
        return new TraitSelectMenu;
    case 1080:
        return new SlotMachineMenu;
    case 1081:
        return new BlackJackMenu;
    case 1084:
        return new TraitMenu;
    case 1082:
        return new RouletteMenu;
    case 1083:
        return new CaravanMenu;
    case 1077:
        return new RecipeMenu;
    case 1051:
        return new TextEditMenu;
    default:
        Warning("MENUS: Unknown menu class!");
        return 0;
    }
}

// Returns the singleton instance, creating it and calling ResizeMenuByClassArray on first request when create is true.
// @fnv 0x0071e290
MenuSystem* MenuSystem::Instance(bool create)
{
    if (create && !MenuManager_pInstance)
    {
        MenuManager_pInstance = new MenuSystem;
        MenuManager_pInstance->ResizeMenuByClassArray();
        return MenuManager_pInstance;
    }
    else
        return MenuManager_pInstance;
}

// @fnv 0x0071e400
void MenuSystem::ResizeMenuByClassArray()
{
    g_menuByClassArray.SetSize(84);
}

// @fnv 0x0071e340
// pdb: MenuManager::MenuManager | MenuManager.obj | debug, object-file run extension, low
MenuSystem::MenuSystem()
{
    ResizeMenuByClassArray();
}

struct FUN_006317a0_struct
{
    int AddEight(int param_1);
};

// @fnv 0x006317a0
int FUN_006317a0_struct::AddEight(int aiValue)
{
    return aiValue + 8;
}

struct FUN_0071e3e0_shell
{
    void ForwardCall_0071e3e0();
};

void Menumanager_ClearDAT011d8d54();

// @fnv 0x0071e3e0
// src: GUESS 0x0071e3e0 (confidence: low)
void FUN_0071e3e0_shell::ForwardCall_0071e3e0()
{
    Menumanager_ClearDAT011d8d54();
}

// @fnv 0x0071e3f0
// src: GUESS 0x0071e3f0 (confidence: low)
void Menumanager_ClearDAT011d8d54()
{
    MenuManager_pInstance = 0;
}


// Calls StatsMenu_Destructor, then deletes this if bit 0 of flags is set, and returns this.
// @fnv 0x0071f6d0
// src: XBOX_RETAIL_PDB 0x824ff960
// pdb: StatsMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* StatsMenu::StatsMenu_ScalarDeletingDestructor(unsigned int flags)
{
    StatsMenu_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct FUN_0071feb0_shell
{
    int __thiscall SurgeryMenu_GetClass();
};

// @fnv 0x0071feb0
// src: COMMUNITY 0x0071feb0
int __thiscall FUN_0071feb0_shell::SurgeryMenu_GetClass()
{
    return 0x41e;
}

struct VATSMenu_View4 // src: XBOX_RETAIL_PDB 0x824ffa28 (old: FUN_00720100_shell)
{
    int __thiscall VATSMenu_GetClass();
};

// @fnv 0x00720100
// src: COMMUNITY 0x00720100
int __thiscall VATSMenu_View4::VATSMenu_GetClass()
{
    return 0x420;
}

struct FUN_00720320_shell
{
    int GetClass();
};

// @fnv 0x00720320
int FUN_00720320_shell::GetClass()
{
    return 0x424;
}

struct FUN_00720760_shell
{
    int LoveTesterMenu_GetMenuID();
};

// @fnv 0x00720760
// src: COMMUNITY 0x00720760
int FUN_00720760_shell::LoveTesterMenu_GetMenuID()
{
    return 0x432;
}

// @fnv 0x00720df0
// src: XBOX_PDB 0x00720df0
int __cdecl MapMenu_GetClassStatic()
{
    return 0x3ff;
}

int GetTileValueID(const char*, int);
int __fastcall GetRaceCount(char*);
// 0x00726710 counts a list at +0x04 and reads its tile at +0x0c; this is a list-box helper.
struct FilteredListCounter
{
    char pad[0xc];
    Tile* tile;
    unsigned int GetUnfilteredRaceCount();
};
// Returns the result of GetRaceCount on this minus tile's float value at the _num_filtered setting.
// @fnv 0x00726710
// src: GUESS 0x00726710 (confidence: medium)
unsigned int FilteredListCounter::GetUnfilteredRaceCount()
{
    static int numFiltered = GetTileValueID("_num_filtered", -1);
    return GetRaceCount((char*)this) - (unsigned int)tile->GetFloat(numFiltered);
}

struct NiNode;
extern NiPointer<NiNode> SurgeryMenu_sp3DCamera; // src: XBOX_RETAIL_PDB 0x830736c8 (old: g_011dadb4)
extern NiPointer<NiNode> SurgeryMenu_sp3DSkin; // src: XBOX_RETAIL_PDB 0x830736f0 (old: g_011dade8)
extern NiPointer<NiNode> SurgeryMenu_spPlayer3D; // src: XBOX_RETAIL_PDB 0x8307371c (old: g_011dae5c)
struct SurgeryMenu_View : public Menu // src: EXE 0x01070084 (old: FUN_0071fef0)
{
    Tile* tile028;
    Tile* tile02C;
    Tile* tile030;
    Tile* tile034;
    Tile* tile038;
    Tile* tile03C;
    Tile* tile040;
    Tile* tile044;
    Tile* tile048;
    Tile* tile04C;
    Tile* tile050;
    Tile* tile054;
    Tile* tile058;
    Tile* tile05C;
    Tile* tile060;
    Tile* tile064;
    Tile* tile068;
    Tile* tile06C;
    Tile* tile070;
    Tile* tile074;
    Tile* tile078;
    Tile* tile07C;
    Tile* tile080;
    Tile* tile084;
    Tile* tile088;
    Tile* tile08C;
    Tile* tile090;
    BSSoundHandle kSound094;
    BSSoundHandle kSound0A0;
    unsigned int unk0AC;
    unsigned int unk0B0;
    unsigned int unk0B4;
    unsigned int unk0B8;
    unsigned int unk0BC;
    unsigned int unk0C0;
    unsigned int unk0C4;
    NiPointer<NiNode> spNodes[6];
    unsigned int unk0E0;
    unsigned int unk0E4;
    unsigned int unk0E8;
    unsigned int unk0EC;
    NiPointer<NiNode> spNode0F0;
    NiPointer<NiNode> spNode0F4;
    virtual ~SurgeryMenu_View();
};
// Clears the global NiNode pointers and the menu's spNode0F0 pointer by assigning null to them.
// @fnv 0x0071fef0
// src: XBOX_RETAIL_PDB 0x824fa590
// pdb: SurgeryMenu::~SurgeryMenu | MenuManager.obj | debug, object-file gap fill, medium
SurgeryMenu_View::~SurgeryMenu_View()
{
    SurgeryMenu_sp3DCamera = 0;
    SurgeryMenu_sp3DSkin = 0;
    SurgeryMenu_spPlayer3D = 0;
    spNode0F0 = 0;
}

class NiNode;
namespace fnv_00720170 {
void* memset(void*, int, unsigned int);
struct SPECIALBookMenu_SpecialBookPage // src: XBOX_DEBUG_PDB 0x829d16c8 (old: FUN_007203c0)
{
    SPECIALBookMenu_SpecialBookPage();
    ~SPECIALBookMenu_SpecialBookPage();
    Tile* pTile;
    Tile* pLabel;
    Tile* pValue;
    unsigned int uiIndex;
    float fValue;
    float fMin;
    float fScaledValue;
    unsigned int uiFlags;
};
struct SPECIALBookMenu_View : public Menu // src: XBOX_RETAIL_PDB 0x824fe680 (old: FUN_00720170_t)
{
    Tile* m_pTiles[8];
    int iSelected;
    int iCount;
    float fScroll;
    bool m_bDecalsEnabled;
    void* pTarget;
    void* pCurrent;
    SPECIALBookMenu_SpecialBookPage kEntries[9];
    NiPointer<NiNode> spNodes180[11];
    NiPointer<NiNode> spNodes1AC[4];
    NiPointer<NiNode> spNodes1BC[2];
    NiPointer<NiNode> spNodes1C4[2];
    NiPointer<NiNode> spNodes1CC[2];
    NiPointer<NiNode> spNodes1D4[2];
    NiPointer<NiNode> spNodes1DC[2];
    SPECIALBookMenu_View();
    virtual ~SPECIALBookMenu_View();
};
// Zeroes the tile array and initializes the menu's selection, count, scroll, and target pointers.
// @fnv 0x00720170
// src: XBOX_RETAIL_PDB 0x824fe680
// pdb: SPECIALBookMenu::SPECIALBookMenu | MenuManager.obj | debug, call graph, medium
SPECIALBookMenu_View::SPECIALBookMenu_View()
{
    fnv_00720170::memset(m_pTiles, 0, sizeof(m_pTiles));
    pCurrent = 0;
    iSelected = 0;
    iCount = 1;
    fScroll = 0.0f;
    m_bDecalsEnabled = true;
    pTarget = 0;
}
}  // namespace fnv_00720170

class NiNode;
namespace fnv_00720420 {
struct SPECIALBookMenu_SpecialBookPage // src: XBOX_DEBUG_PDB 0x829d16c8 (old: FUN_007203c0)
{
    ~SPECIALBookMenu_SpecialBookPage();
    Tile* pTile;
    Tile* pLabel;
    Tile* pValue;
    unsigned int uiIndex;
    float fValue;
    float fMin;
    float fScaledValue;
    unsigned int uiFlags;
};
struct SPECIALBookMenu_View3 : public Menu // src: XBOX_RETAIL_PDB 0x824fe7b8 (old: FUN_00720420)
{
    Tile* tile028;
    Tile* tile02C;
    Tile* tile030;
    Tile* tile034;
    Tile* tile038;
    Tile* tile03C;
    Tile* tile040;
    Tile* tile044;
    Tile* tile048;
    Tile* tile04C;
    Tile* tile050;
    Tile* tile054;
    Tile* tile058;
    Tile* tile05C;
    SPECIALBookMenu_SpecialBookPage kEntries[9];
    NiPointer<NiNode> spNodes180[11];
    NiPointer<NiNode> spNodes1AC[4];
    NiPointer<NiNode> spNodes1BC[2];
    NiPointer<NiNode> spNodes1C4[2];
    NiPointer<NiNode> spNodes1CC[2];
    NiPointer<NiNode> spNodes1D4[2];
    NiPointer<NiNode> spNodes1DC[2];
    virtual ~SPECIALBookMenu_View3();
};
// Empty destructor for the menu class; the compiler-generated member destructors run implicitly.
// @fnv 0x00720420
// src: XBOX_RETAIL_PDB 0x824fe7b8
SPECIALBookMenu_View3::~SPECIALBookMenu_View3()
{}
}  // namespace fnv_00720420

class NiNode;
namespace fnv_00720860 {
struct BSSimpleArray_View388 // src: XBOX_DEBUG_PDB 0x829d82c8 (confidence: medium) (old: FUN_00723fd0)
{
    ~BSSimpleArray_View388();
    void* pHead;
    void* pNext;
    unsigned int ItemUpdateArray;
    unsigned int uiFlags;
};
struct FUN_00724020
{
    ~FUN_00724020();
    void* pHead;
    void* pNext;
    unsigned int ItemUpdateArray;
    unsigned int uiFlags;
};
struct LoveTesterMenu_LoveTesterPage_View // src: XBOX_DEBUG_PDB 0x829d1c70 (old: FUN_00720800)
{
    ~LoveTesterMenu_LoveTesterPage_View();
    Tile* pTile;
    Tile* pLabel;
    Tile* pValue;
    unsigned int uiIndex;
    float fValue;
    float fMin;
    float fScaledValue;
    unsigned int uiFlags;
};
struct LoveTesterMenu_View3 : public Menu // src: XBOX_RETAIL_PDB 0x824feca0 (old: FUN_00720860)
{
    Tile* tile028;
    Tile* tile02C;
    Tile* tile030;
    Tile* tile034;
    Tile* tile038;
    Tile* tile03C;
    Tile* tile040;
    Tile* tile044;
    Tile* tile048;
    Tile* tile04C;
    Tile* tile050;
    Tile* tile054;
    Tile* tile058;
    Tile* tile05C;
    Tile* tile060;
    BSSimpleArray_View388 kList064;
    FUN_00724020 kList074;
    LoveTesterMenu_LoveTesterPage_View kEntries[9];
    LoveTesterMenu_LoveTesterPage_View kEntry1A4;
    NiPointer<NiNode> spNodes1C4[11];
    NiPointer<NiNode> spNodes1F0[4];
    NiPointer<NiNode> spNodes200[2];
    NiPointer<NiNode> spNodes208[2];
    NiPointer<NiNode> spNodes210[2];
    NiPointer<NiNode> spNodes218[2];
    NiPointer<NiNode> spNodes220[2];
    NiPointer<NiNode> spNodes228[2];
    virtual ~LoveTesterMenu_View3();
};
// Destructor for the menu class; the body is empty and member destructors run implicitly.
// @fnv 0x00720860
// src: XBOX_RETAIL_PDB 0x824feca0
// pdb: LoveTesterMenu::~LoveTesterMenu | MenuManager.obj | debug, object-file run extension, low
LoveTesterMenu_View3::~LoveTesterMenu_View3()
{}
}  // namespace fnv_00720860

class RecursiveLock;
class NiAVObject;
class NiNode;
class TileShaderProperty;
class TESObjectREFR;
namespace fnv_00720e60 {
struct MenuValueDescriptor;
struct MenuManager_View : public MenuSystem // src: XBOX_RETAIL_PDB 0x824f9bf8 (old: FUN_00720e60_shell)
{
    Menu* MenuManager_GetFrontmostMenu();
};

struct FUN_006317a0_struct
{
    int AddEight(int);
};
struct IMH;
IMH* __cdecl InterfaceManager_GetSingleton(void);
struct IMH
{
    Tile* CombatController_GetCombatState();
};
struct Flt
{
    operator unsigned int() const;
};
// Unit-local view of NiTPointerList for 0x00720e60 (namespace fnv_00720e60): built on the shared NiTPointerList, that code does not compile or does not match.
template <class T> struct NiTPointerList_00720e60
{
    void* DereferenceIfNotNull(void*) const;
};

// @fnv 0x00720e60
// src: XBOX_RETAIL_PDB 0x824f9bf8
// pdb: MenuManager::GetFrontmostMenu | MenuManager.obj | retail, call graph (shared callers), high
// pdb locals: depth, ptop, elem, pmenutile, pmenu
Menu* MenuManager_View::MenuManager_GetFrontmostMenu()
{
    Menu* ptop = 0;
    float fMaxDepth = -100000000.0f;
    void* pListElem = (void*)(unsigned int)*(Flt*)((char*)InterfaceManager_GetSingleton()->CombatController_GetCombatState() + 4);
    while (pListElem)
    {
        Tile* pmenutile =
            *(Tile**)((FUN_006317a0_struct*)((char*)InterfaceManager_GetSingleton()->CombatController_GetCombatState() + 4))->AddEight((int)pListElem);
        Menu* pmenu = 0;
        if (pmenutile)
            pmenu = pmenutile->GetMenu();
        if (pmenu && pmenu->FUN_00726070())
        {
            if (pmenu->FUN_00726070()->GetFloat(0xfad) > fMaxDepth &&
                pmenu->FUN_00726070()->GetFloat(0xfa7) != 6008.0 &&
                pmenu->GetVisibilityState() != 2 && pmenu->GetVisibilityState() != 4)
            {
                fMaxDepth = pmenu->FUN_00726070()->GetFloat(0xfad);
                ptop = pmenu;
            }
        }
        pListElem = ((NiTPointerList_00720e60<TESObjectREFR*>*)((char*)InterfaceManager_GetSingleton()->CombatController_GetCombatState() + 4))
                        ->DereferenceIfNotNull(pListElem);
    }
    return ptop;
}
}  // namespace fnv_00720e60

struct ListBoxItem_t
{
    Tile* pTile;
    void* pObject;
    bool m_bFiltered;
};
struct NiPoint3_View9 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: FUN_004ee7d0_node)
{
    ListBoxItem_t* pItem;
    NiPoint3_View9* pNext;
    ListBoxItem_t** FUN_006815c0();
    NiPoint3_View9* FUN_00726070();
};
struct ListBoxBase_t
{
    virtual ~ListBoxBase_t();
};
struct ListBox_View10 : public ListBoxBase_t, public NiPoint3_View9 // src: XBOX_RETAIL_PDB 0x824fe428 (old: FUN_007254d0_t)
{
    Tile* pParentTile;
    Tile* pSelected;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short usItemCount;
    float fTotalHeight;
    void ListBox_StatsMenu_StatusEffect_Synchronize();
    void ListBox_SetTotalListHeight_2();
    void UpdateSpeechChallengeTrait();
    void AccumulateTileHeight(Tile*);
};

// @fnv 0x007254d0
// src: COMMUNITY 0x007254d0
// pdb: ListBox<StatsMenu::StatusEffect *>::Synchronize | MenuManager.obj | retail, call graph, high
// pdb locals: pnode
void ListBox_View10::ListBox_StatsMenu_StatusEffect_Synchronize()
{
    usItemCount = 0;
    fTotalHeight = 0.0f;
    NiPoint3_View9* pnode;
    for (pnode = this; pnode && *pnode->FUN_006815c0(); pnode = pnode->FUN_00726070())
    {
        if (!(*pnode->FUN_006815c0())->m_bFiltered)
        {
            (*pnode->FUN_006815c0())->pTile->Set(0xfac, usItemCount++);
            AccumulateTileHeight((*pnode->FUN_006815c0())->pTile);
        }
    }
    ListBox_SetTotalListHeight_2();
    UpdateSpeechChallengeTrait();
}

namespace fnv_00726530 {
float __cdecl FUN_004e4430(float);
int __cdecl BSMAX_00647b70(int, int);
struct ListBoxBase_t
{
    virtual ~ListBoxBase_t();
};
struct BSSimpleList_t
{
    void* pItem;
    BSSimpleList_t* pNext;
};
struct ListBox_View51 : public ListBoxBase_t, public BSSimpleList_t // src: XBOX_RETAIL_PDB 0x824fd4e0 (old: FUN_00726530_t)
{
    Tile* m_pListTile;
    Tile* pSelected;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short usItemCount;
    float m_fFirstListValue;
    void ListBox_unsigned_int_SetTotalListHeight();
    unsigned int GetFilteredCount();
};

// @fnv 0x00726530
// src: XBOX_PDB 0x00726530
// pdb: ListBox<unsigned int>::SetTotalListHeight | MenuManager.obj | retail, call graph, medium
// pdb locals: inumPages, flistHeight
void ListBox_View51::ListBox_unsigned_int_SetTotalListHeight()
{
    if (m_pListTile)
    {
        float flistHeight = m_pListTile->GetFloat(0xfb0);
        int inumPages = 1;
        if (m_fFirstListValue > 0.0 && flistHeight > 0.0)
        {
            if (m_fFirstListValue > flistHeight)
                inumPages = BSMAX_00647b70(
                    (int)FUN_004e4430(GetFilteredCount() * (m_fFirstListValue - flistHeight) / m_fFirstListValue) + 1,
                    2);
            if (inumPages > 1)
                m_pListTile->Set(Tile::GetTraitID("_scroll_delta"), (m_fFirstListValue - flistHeight) / (inumPages - 1),
                                 true);
        }
        if (m_pHighlightedTile)
            m_pHighlightedTile->Set(Tile::GetTraitID("_number_of_items"), inumPages);
    }
}
}  // namespace fnv_00726530

class NiNode;
namespace fnv_007b8d30 {
// Unit-local view of NiPointer for 0x007b8d30 (namespace fnv_007b8d30): built on the shared NiPointer, that code does not compile or does not match.
template <class T> class NiPointer_007b8d30
{
  public:
    NiPointer_007b8d30(T* pObject = 0);
    ~NiPointer_007b8d30();
    T* m_pObject;
};
struct RouletteMenu_BetTileInfo // src: XBOX_DEBUG_PDB 0x82a9fef8 (old: FUN_007b9000)
{
    RouletteMenu_BetTileInfo();
    ~RouletteMenu_BetTileInfo();
    Tile* m_pTiles[25];
};
struct PC7d
{
    void* GetField630();
};
extern PC7d* g_thePlayer;
int GetTileValueID(const char*, int);
extern int RouletteMenu_iUT_X; // src: XBOX_RETAIL_PDB 0x830732d8 (old: DAT_011da86c)
extern int DAT_011da870;
struct RouletteMenu_View : public Menu // src: XBOX_DEBUG_PDB 0x82a9fc88 (old: FUN_007b8d30_t)
{
    int iMode;
    Tile* m_pTiles[11];
    int m_iEntryCount;
    RouletteMenu_BetTileInfo kEntries[159];
    BSSimpleList<void*>* pList;
    Tile* pEntryTiles[61];
    int iSelected;
    Tile* pTile3F74;
    Tile* pTile3F78;
    NiPointer_007b8d30<NiNode> m_pController;
    Tile* pTiles3F80[4];
    float fScrollX;
    float fScrollY;
    Tile* pTiles3F98[15];
    float fPosX;
    float fPosY;
    float fPosZ;
    int iValue3FE0;
    int iValue3FE4;
    int iValue3FE8;
    int iValue3FEC;
    int iValue3FF0;
    int iValue3FF4;
    int iValue3FF8;
    int iValue3FFC;
    int iValue4000;
    int iValue4004;
    int iValue4008;
    bool bFlag400C;
    bool bFlag400D;
    void* pPlayerData;
    RouletteMenu_View();
    virtual ~RouletteMenu_View();
};
// @fnv 0x007b8d30
// src: XBOX_DEBUG_PDB 0x82a9fc88
// pdb: RouletteMenu::RouletteMenu | RouletteMenu.obj | debug, call graph, high
RouletteMenu_View::RouletteMenu_View()
{
    DAT_011da870 = GetTileValueID("_Value", -1);
    RouletteMenu_iUT_X = GetTileValueID("_X", -1);
    pList = new BSSimpleList<void*>;
    iMode = 4;
    iSelected = 0;
    bFlag400D = false;
    m_iEntryCount = 0;
    fPosX = 0.0f;
    fPosY = 0.0f;
    fPosZ = 0.0f;
    iValue3FE0 = 0;
    iValue3FE4 = 0;
    iValue3FE8 = 0;
    iValue3FFC = 0;
    iValue3FEC = 0;
    iValue3FF0 = 0;
    iValue3FF4 = 0;
    iValue3FF8 = 0;
    fScrollX = 0.0f;
    fScrollY = 0.0f;
    pPlayerData = g_thePlayer->GetField630();
}
}  // namespace fnv_007b8d30

namespace fnv_0071e3b0 {
extern "C" void __cdecl _Deallocate(void*);

struct FUN_0071e3e0_shell
{
    void ForwardCall_0071e3e0();
};

struct MenuManager : FUN_0071e3e0_shell // src: XBOX_DEBUG_PDB 0x829cfae8 (old: FUN_0071e3b0_shell)
{
    void* MenuManager_ScalarDeletingDestructor(unsigned int flags);
};

// Calls FUN_0071e3e0, then deallocates this when flags has bit 1 set, and returns this.
// @fnv 0x0071e3b0
// src: XBOX_DEBUG_PDB 0x829cfae8
// pdb: MenuManager::`scalar deleting destructor' | MenuManager.obj | debug, object-file run extension, low
void* MenuManager::MenuManager_ScalarDeletingDestructor(unsigned int flags)
{
    ForwardCall_0071e3e0();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_0071e3b0

struct TutorialMenu_View20 // src: XBOX_RETAIL_PDB 0x824f87f0 (old: FUN_0071f2d0_shell)
{
    int TutorialMenu_GetMenuID();
};

// @fnv 0x0071f2d0
// src: COMMUNITY 0x0071f2d0
int __thiscall TutorialMenu_View20::TutorialMenu_GetMenuID()
{
    return 0x423;
}

struct SPECIALBookMenu_View2 // src: XBOX_RETAIL_PDB 0x824fea90 (old: FUN_00720330_shell)
{
    void* ScalarDeletingDestructor(unsigned int flags);
    void SPECIALBookMenu_Destructor();
};

void __cdecl _Deallocate(void* p);

// @fnv 0x00720330
// src: XBOX_RETAIL_PDB 0x824fea90
// pdb: SPECIALBookMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* SPECIALBookMenu_View2::ScalarDeletingDestructor(unsigned int flags)
{
    SPECIALBookMenu_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct LoveTesterMenu_View // src: XBOX_RETAIL_PDB 0x824ff020 (old: FUN_00720770_shell)
{
    void* ScalarDeletingDestructor(unsigned int flags);
    void* LoveTesterMenu_Destructor();
};

void __cdecl _Deallocate(void*);

// Calls LoveTesterMenu_View3, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00720770
// src: XBOX_RETAIL_PDB 0x824ff020
// pdb: LoveTesterMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* LoveTesterMenu_View::ScalarDeletingDestructor(unsigned int flags)
{
    LoveTesterMenu_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}


// @fnv 0x007209e0
// pdb: LoveTesterMenu::LoveTesterPage::~LoveTesterPage | MenuManager.obj | debug, object-file run extension, low
void TutorialMenu::SetTile(int aiID, Tile* apTile)
{
    if (aiID >= 0 && aiID < 8)
        m_pTiles[aiID] = apTile;
}

// @fnv 0x00720a30
// src: COMMUNITY 0x00720a30
int QuantityMenu::GetMenuID_00720a30()
{
    return 0x3f8;
}

struct ActiveEffect;
struct Actor;
struct ActorCause;
struct ActorMover;
struct AlchemyItem;
struct Animation;
struct TwoIntegerValues;
struct MediaLocation;
struct BGSEncounterZone;
struct BGSExplosion;
struct ExplosionForm;
struct BGSImpactDataSet;
struct BGSLoadFormBuffer;
struct BGSLoadGameBuffer;
struct BGSPerk;
struct BGSPerkEntry;
struct BGSSaveFormBuffer;
struct BGSSaveGameBuffer;
struct BGSTextureSet;
struct BSAnimGroupSequence;
struct BSAnimNote;
struct BSAnimNoteReceiver;
struct BSExtraData;
struct BSFaceGenAnimationData;
struct BSFaceGenNiNode;
struct BSMultiBound;
struct BSMultiBoundRoom;
struct BaseProcess;
struct BipedAnim;
struct CHUNK;
struct CombatGroupCollection;
struct CellMopp;
struct CombatController;
struct CombatCoverMap;
struct ActorCombatGroup;
struct CombatTargetMap;
struct CombatThreatMap;
struct ContinuousBeamProjectile;
struct Crime;
struct GameFormRecord;
struct DialogueResponse;
struct DetectionParameters;
struct TeleportableReference;
struct EffectItem;
struct ExtraDataList;
struct ExtraLock;
struct FormRecordHeader;
struct TESFileGroup;
struct FurnitureMark;
struct HWND__;
struct BooleanIntegerAccessor;
struct BooleanFloatQuery;
struct IDebugText;
struct InventoryChanges;
struct InventoryStackRecord;
struct CellDataNode;
struct MagicCaster;
struct MagicItem;
struct MagicEffectCollection;
struct MagicProjectile;
struct MagicTarget;
struct MapMarkerData;
struct MobileObject;
struct Point3Offset;
struct NiAVObject;
struct AnimationInterpolator;
struct NiColor;
struct NiControllerManager;
struct NiControllerSequence;
struct NiFixedString;
struct NiGeometry;
struct NiLight;
class NiMatrix3;
struct NiNode;
struct NiPoint3;
struct NiPointLight;
struct PlacedObjectInfo;
struct IndexedPointerCollection;
struct LocationDescriptor;
struct PathingAvoidNodeArray;
struct PathingLocation;
struct PathingRequest;
struct Projectile;
struct QueuedFile;
struct ReferenceLightData;
struct LockExtraData;
struct ReferenceIntersectionData;
struct RagDollData;
struct Script;
struct ScriptLocals;
struct SpellItem;
struct TESActorBase;
struct TESAmmo;
struct TESBoundObject;
struct TESClass;
struct TESCombatStyle;
struct TESContainer;
struct TESFaction;
struct TESFile;
struct TESForm;
struct TESGlobal;
struct TESIdleForm;
struct TESModel;
struct TESObject;
struct TESObjectARMO;
struct TESObjectBOOK;
struct TESObjectCELL;
struct TESObjectCLOT;
struct TESObjectLIGH;
struct TESObjectREFR;
struct TESObjectWEAP;
struct TESPackage;
struct TESRace;
struct TESSkill;
struct TESSound;
struct TESTopic;
struct TESTopicInfo;
struct TESWorldSpace;
struct TargetEntry;
struct TrapEntry;
struct TrespassPackage;
struct WaterZone;
struct WeaponObject;
struct bhkCharacterController;
struct bhkNiCollisionObject;
struct bhkRagdollController;
struct bhkRagdollPenetrationUtil;
struct bhkRigidBody;
struct hkpRigidBody;
struct blob4
{
    char b[4];
};
struct blob8
{
    char b[8];
};
struct blob12
{
    char b[12];
};
struct blob16
{
    char b[16];
};
struct blob48
{
    char b[48];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 1024
typedef char _sizecheck_CombatManager[sizeof(CombatManager) == 60 ? 1 : -1];
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
typedef char _sizecheck_TESChildCell[sizeof(TESChildCell) == 4 ? 1 : -1];
typedef char _sizecheck_ActorValueOwner[sizeof(ActorValueOwner) == 4 ? 1 : -1];
typedef char _sizecheck_CachedValuesOwner[sizeof(CachedValuesOwner) == 4 ? 1 : -1];
#endif
#line 1029
struct FUN_008d0300_shell : public CombatManager
{
    bool Actor_CheckAttackDisarm(Actor*, Actor*);
};

// @fnv 0x008d0300
// src: XBOX_PDB 0x008d0300
bool FUN_008d0300_shell::Actor_CheckAttackDisarm(Actor* apAttacker, Actor* apTarget)
{
    return false;
}

struct MenuManager_View3 // src: XBOX_DEBUG_PDB 0x829cfae8 (old: S0071e3b0)
{
    void* MenuManager_ScalarDeletingDestructor(int);
};
// If MenuManager_pInstance is set, calls its MenuManager_ScalarDeletingDestructor(1) method and then clears MenuManager_pInstance.
// @fnv 0x0071e360
// src: COMMUNITY 0x0071e360
// pdb: MenuManager::Free | MenuManager.obj | retail, upstream name already matches, high
void MenuManager_Free()
{
    if (MenuManager_pInstance)
    {
        MenuManager_View3* p1 = (MenuManager_View3*)MenuManager_pInstance;
        MenuManager_View3* p2 = p1;
        void* r;
        if (p2)
            r = p2->MenuManager_ScalarDeletingDestructor(1);
        else
            r = 0;
        MenuManager_pInstance = 0;
    }
}

void __cdecl _Deallocate(void*);
// Calls DestroyMenu, then frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0071f2e0
// src: XBOX_RETAIL_PDB 0x824f87f8
// pdb: TutorialMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* TutorialMenu::DestroyTutorialMenu(unsigned int flags)
{
    DestroyMenu();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void _Deallocate(void*);
struct StatsMenu_NamedEffectsList_View // src: XBOX_RETAIL_PDB 0x824fa1a8 (old: S0071f670)
{
    void StatsMenu_NamedEffectsList_Destructor();
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls StatsMenu_NamedEffectsList_Destructor, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0071f670
// src: XBOX_RETAIL_PDB 0x824fa1a8
// pdb: StatsMenu::NamedEffectsList::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* StatsMenu_NamedEffectsList_View::ScalarDeletingDestructor(unsigned int flags)
{
    StatsMenu_NamedEffectsList_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct StatusEffectList
{
    void StatsMenu_StatusEffectList_Destructor();
    void* ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls StatsMenu_StatusEffectList_Destructor, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0071f6a0
// src: XBOX_RETAIL_PDB 0x824fa218
// pdb: StatsMenu::StatusEffectList::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* StatusEffectList::ScalarDeletingDestructor(unsigned int flags)
{
    StatsMenu_StatusEffectList_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_0071fec0 {
struct SurgeryMenu_View // src: EXE 0x01070084 (old: FUN_0071fef0)
{
    virtual ~SurgeryMenu_View();
    void* SurgeryMenu_ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Runs the destructor, frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0071fec0
// src: XBOX_RETAIL_PDB 0x824fa810
// pdb: SurgeryMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* SurgeryMenu_View::SurgeryMenu_ScalarDeletingDestructor(unsigned int flags)
{
    this->SurgeryMenu_View::~SurgeryMenu_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_0071fec0

struct SurgeryMenu_View3 // src: XBOX_DEBUG_PDB 0x829d1388 (old: FUN_00720010_shell)
{
    int SurgeryMenu_GetIndex(int a);
};
// Returns a-1 when a is in 1..0x12, otherwise returns 0x12.
// @fnv 0x00720010
// src: XBOX_PDB 0x00720010
int SurgeryMenu_View3::SurgeryMenu_GetIndex(int aiValue)
{
    return (aiValue > 0 && aiValue <= 0x12) ? aiValue - 1 : 0x12;
}

struct VATSMenu_View // src: XBOX_RETAIL_PDB 0x824ffa30 (old: Cls_720110)
{
    void VATSMenu_Destructor();
    void* ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls VATSMenu_Destructor, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00720110
// src: XBOX_RETAIL_PDB 0x824ffa30
// pdb: VATSMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* VATSMenu_View::ScalarDeletingDestructor(unsigned int flags)
{
    VATSMenu_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int _data_011c16bc;
struct BSSimpleArray_View383 // src: XBOX_DEBUG_PDB 0x829d8058 (confidence: medium) (old: FUN_00723f30_shell)
{
    void BSSimpleArray_Destructor_34();
};
struct BSSimpleArray_View384 // src: XBOX_DEBUG_PDB 0x829d8190 (confidence: medium) (old: FUN_00723f80)
{
    ~BSSimpleArray_View384();
};
struct SPECIALBookMenu_SpecialBookPage : BSSimpleArray_View384 // src: XBOX_DEBUG_PDB 0x829d16c8 (old: FUN_007203c0)
{
    char _pad[16];
    BSSimpleArray_View383 fld10;
    ~SPECIALBookMenu_SpecialBookPage();
};
// Destructor that calls FUN_00723f30 on the fld10 member.
// @fnv 0x007203c0
// src: XBOX_DEBUG_PDB 0x829d1848
SPECIALBookMenu_SpecialBookPage::~SPECIALBookMenu_SpecialBookPage()
{
    fld10.BSSimpleArray_Destructor_34();
}

extern int _data_011c16bc;
struct FUN_00724040
{
    char _d[16];
    FUN_00724040();
    ~FUN_00724040();
};
struct BSSimpleArray_View386 // src: XBOX_DEBUG_PDB 0x829d8280 (old: FUN_00723fa0)
{
    BSSimpleArray_View386();
};
struct LoveTesterMenu_LoveTesterPage : FUN_00724040 // src: XBOX_DEBUG_PDB 0x829d1ae0 (old: FUN_007207a0)
{
    BSSimpleArray_View386 m;
    LoveTesterMenu_LoveTesterPage();
};
// Empty constructor for a class that inherits FUN_00724040 and contains a BSSimpleArray_View386 member.
// @fnv 0x007207a0
// src: XBOX_DEBUG_PDB 0x829d1ae0
LoveTesterMenu_LoveTesterPage::LoveTesterMenu_LoveTesterPage()
{}

struct FUN_00724070
{
    char _pad[16];
    ~FUN_00724070();
};
struct BSSimpleArray_View485 // src: XBOX_DEBUG_PDB 0x829d82c8 (confidence: medium) (old: Helper_00723fd0)
{
    void BSSimpleArray_Destructor_36();
};
struct LoveTesterMenu_LoveTesterPage_View : public FUN_00724070 // src: XBOX_DEBUG_PDB 0x829d1c70 (old: FUN_00720800)
{
    BSSimpleArray_View485 m;
    ~LoveTesterMenu_LoveTesterPage_View();
};
// @fnv 0x00720800
// src: XBOX_DEBUG_PDB 0x829d1c70
LoveTesterMenu_LoveTesterPage_View::~LoveTesterMenu_LoveTesterPage_View()
{
    m.BSSimpleArray_Destructor_36();
}

// @fnv 0x00720a40
// src: XBOX_RETAIL_PDB 0x824f8870
// pdb: QuantityMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* QuantityMenu::FUN_00720a40(unsigned int flags)
{
    ClearGlobalAndDestroyMenu();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_00720a70 {
extern int QuantityMenu_pMe; // src: XBOX_RETAIL_PDB 0x83073088 (old: DAT_011da618)
}  // namespace fnv_00720a70
// Sets the object's first field to the string "@\nr", clears QuantityMenu_pMe, then calls the Menu destructor on this.
// @fnv 0x00720a70
// src: GUESS 0x00720a70 (confidence: medium)
// pdb: QuantityMenu::~QuantityMenu | MenuManager.obj | debug, object-file gap fill, medium
void QuantityMenu::ClearGlobalAndDestroyMenu()
{
    *(const char**)this = "@\nr";
    fnv_00720a70::QuantityMenu_pMe = 0;
    ((Menu*)this)->Menu::~Menu();
}

namespace fnv_00720e00 {
Tile* __cdecl FindMenuById(int);
struct FakeMgr
{
    bool MenuManager_DeleteMenu(int aiMenuClass);
};
// Looks up a Tile for the given menu class, deletes it if found, and returns whether it existed.
// @fnv 0x00720e00
// src: XBOX_DEBUG_PDB 0x00720e00
// pdb: MenuManager::DeleteMenu | MenuManager.obj | debug, call graph, high
// pdb params: aiMenuClass
// pdb locals: pmenu
bool FakeMgr::MenuManager_DeleteMenu(int aiMenuClass)
{
    Tile* pmenu = FindMenuById(aiMenuClass);
    if (pmenu)
    {
        delete pmenu;
        return true;
    }
    return false;
}
}  // namespace fnv_00720e00

struct S0071
{
    unsigned char _pad[0x2c];
    Tile* m_pTiles[18];
    int __thiscall SurgeryMenu_GetIndex(int);
    void __thiscall SurgeryMenu_AttachTileByID(int, Tile*);
};
// Stores apTile in the slot returned by FUN_00720010(aiID) when aiID is in 1..0x12.
// @fnv 0x0071ffe0
// src: XBOX_PDB 0x0071ffe0
// pdb: SurgeryMenu::AttachTileByID | MenuManager.obj | debug, upstream name already matches, high
// pdb params: aiID, apTile
void __thiscall S0071::SurgeryMenu_AttachTileByID(int aiID, Tile* apTile)
{
    if (aiID > 0 && aiID <= 0x12)
    {
        m_pTiles[SurgeryMenu_GetIndex(aiID)] = apTile;
    }
}

// Stores apTile into the menu tile slot indexed by aiID when aiID is between 1 and 0x1F.
// @fnv 0x00720140
// src: XBOX_PDB 0x00720140
void VATSMenu::AttachTileByID(int aiID, Tile* apTile)
{
    if (aiID > 0 && aiID <= 0x1F)
    {
        m_pTiles[aiID] = apTile;
    }
}

struct FUN_00723f50
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;

    FUN_00723f50();
    ~FUN_00723f50();
};

struct BSSimpleArray_View381 // src: XBOX_DEBUG_PDB 0x829d8010 (old: FUN_00723f00)
{
    int unk00;

    BSSimpleArray_View381();
    ~BSSimpleArray_View381();
};

struct SPECIALBookMenu_SpecialBookPage_View : public FUN_00723f50 // src: XBOX_DEBUG_PDB 0x829d16c8 (old: FUN_00720360)
{
    BSSimpleArray_View381 unk10;

    SPECIALBookMenu_SpecialBookPage_View();
    ~SPECIALBookMenu_SpecialBookPage_View();
};

// Initializes a SPECIALBookMenu_SpecialBookPage_View object, constructing its FUN_00723f50 base and BSSimpleArray_View381 member.
// @fnv 0x00720360
// src: XBOX_DEBUG_PDB 0x829d16c8
// pdb: SPECIALBookMenu::SpecialBookPage::SpecialBookPage | MenuManager.obj | debug, object-file run extension, low
SPECIALBookMenu_SpecialBookPage_View::SPECIALBookMenu_SpecialBookPage_View()
{}



// @fnv 0x00720a10
// pdb: QuantityMenu::QuantityMenu | MenuManager.obj | debug, upstream name already matches, high
QuantityMenu::QuantityMenu()
{
}

struct StatsMenu_StatusDataList_View5 // src: XBOX_DEBUG_PDB 0x824ab7c0 (old: FUN_007df140_Sub)
{
    int unk00;
    int unk04;
    int unk08;

    StatsMenu_StatusDataList_View5();
    ~StatsMenu_StatusDataList_View5();
};

struct StatsMenu_NamedEffectsList_View3 // src: XBOX_DEBUG_PDB 0x829d0900 (old: FUN_007df140_Tail)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;

    StatsMenu_NamedEffectsList_View3();
};

struct StatsMenu_StatusEffect_View2 // src: XBOX_DEBUG_PDB 0x82acf4c0 (old: FUN_007df140_cls)
{
    int m_00;
    StatsMenu_StatusDataList_View5 m_04;
    StatsMenu_NamedEffectsList_View3 m_10;

    StatsMenu_StatusEffect_View2(int apForm);
};

// Initializes the object's first field with the given value.
// @fnv 0x007df140
// src: XBOX_DEBUG_PDB 0x82acf4c0
// pdb: StatsMenu::StatusEffect::StatusEffect | StatsMenu.obj | debug, call graph, high
// pdb params: apForm
StatsMenu_StatusEffect_View2::StatsMenu_StatusEffect_View2(int apForm)
{
    m_00 = apForm;
}




void ourMemset(void* apDest, int aiValue, unsigned int auiSize);


// @fnv 0x00720040
// pdb: VATSMenu::VATSMenu | MenuManager.obj | retail, upstream name already matches, high
VATSMenu::VATSMenu()
{
    ourMemset(m_pTiles, 0, sizeof(m_pTiles));
    bHeadingReached = false;
    bConcentratedFirePerk = false;
    pLastLimb = 0;
}

namespace fnv_00720550 {
void* __cdecl ourMemset(void*, int, unsigned int);
namespace Reconstructed {
// Exe 0x00720550: unit-local MenuList view; declarations and layout are preserved.

struct MenuSelection
{
    unsigned int head, tail, count, selected;
    MenuSelection();
    ~MenuSelection();
};
struct MenuEntry
{
    unsigned int tile, object, flags, value, minimum, maximum, step, selected;
    MenuEntry();
    ~MenuEntry();
};
struct SceneNode;
struct LoveTesterMenu_View2 : Menu // src: XBOX_RETAIL_PDB 0x824feae8 (old: FUN_00720550)
{
    unsigned int tiles[8];
    unsigned int selectedTile;
    unsigned int mode;
    float elapsed;
    bool active;
    unsigned int currentIndex;
    unsigned int currentObject;
    unsigned int currentTile;
    BSSimpleArray<LoveTesterMenu::LoveTesterTextItem*,1024> list;
    MenuSelection selection;
    MenuEntry entries[9];
    MenuEntry currentEntry;
    NiPointer<SceneNode> nodes[11];
    NiPointer<SceneNode> effects[4];
    NiPointer<SceneNode> pair200[2];
    NiPointer<SceneNode> pair208[2];
    NiPointer<SceneNode> pair210[2];
    NiPointer<SceneNode> pair218[2];
    NiPointer<SceneNode> pair220[2];
    NiPointer<SceneNode> pair228[2];
    LoveTesterMenu_View2();
    virtual ~LoveTesterMenu_View2();
};
// Initializes the menu: clears the tiles array, zeroes the current object/tile/index and selected tile, sets mode to 1, elapsed to 0.0 and active to true.
// @fnv 0x00720550
// src: XBOX_RETAIL_PDB 0x824feae8
// pdb: LoveTesterMenu::LoveTesterMenu | MenuManager.obj | debug, call graph, medium
LoveTesterMenu_View2::LoveTesterMenu_View2()
{
    ourMemset(tiles, 0, sizeof(tiles));
    currentObject = 0;
    currentTile = 0;
    selectedTile = 0;
    mode = 1;
    elapsed = 0.0f;
    active = true;
    currentIndex = 0;
}
}
}  // namespace fnv_00720550

struct MenuManager_View2 // src: XBOX_RETAIL_PDB 0x824f9cd0 (old: FUN_00720f90_shell)
{
    bool MenuManager_IsMenuOpen(int aiClass);
};

struct NiPtrStub
{
    void* pObject;
    void* GetPtr();
};

struct ListStandIn
{
    int* NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(int** cursor);
};





struct InterfaceManager_helper
{
    void* CombatController_GetCombatState();
};

void* __cdecl InterfaceManager_GetSingleton(void);

// @fnv 0x00720f90
// src: COMMUNITY 0x00720f90
// pdb: MenuManager::IsMenuOpen | MenuManager.obj | retail, upstream name already matches, high
// pdb params: aiClass
// pdb locals: elem, pmenutile, pmenu
bool MenuManager_View2::MenuManager_IsMenuOpen(int aiClass)
{
    int* cursor = (int*)((NiPtrStub*)((char*)((InterfaceManager_helper*)InterfaceManager_GetSingleton())->CombatController_GetCombatState() + 4))->GetPtr();
    while (cursor)
    {
        int item = *((ListStandIn*)((char*)((InterfaceManager_helper*)InterfaceManager_GetSingleton())->CombatController_GetCombatState() + 4))
                        ->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(&cursor);
        Menu* menu = 0;
        if (item)
            menu = ((Tile*)item)->GetMenu();
        if (menu)
        {
            if (menu->FUN_00726070())
            {
                if (menu->GetClass() == aiClass)
                {
                    if (menu->FUN_00726070()->IsTraitNonZero(0xfa3) &&
                        menu->GetVisibilityState() != 2)
                        return true;
                    else
                        return false;
                }
            }
        }
    }
    return false;
}
