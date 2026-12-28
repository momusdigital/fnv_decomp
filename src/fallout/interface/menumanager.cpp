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
extern MenuSystem* g_pMenuSystem;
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
    if (create && !g_pMenuSystem)
    {
        g_pMenuSystem = new MenuSystem;
        g_pMenuSystem->ResizeMenuByClassArray();
        return g_pMenuSystem;
    }
    else
        return g_pMenuSystem;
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

struct AddEight_struct
{
    int AddEight(int param_1);
};

// @fnv 0x006317a0
int AddEight_struct::AddEight(int aiValue)
{
    return aiValue + 8;
}

struct DestroyMenuManager_Class
{
    void DestroyMenuManager();
};

void g_pMenuSystem_011d8d54();

// @fnv 0x0071e3e0
// src: GUESS 0x0071e3e0 (confidence: medium)
void DestroyMenuManager_Class::DestroyMenuManager()
{
    g_pMenuSystem_011d8d54();
}

// @fnv 0x0071e3f0
// src: GUESS 0x0071e3f0 (confidence: low)
void g_pMenuSystem_011d8d54()
{
    g_pMenuSystem = 0;
}


// Calls StatsMenu_View, then deletes this if bit 0 of flags is set, and returns this.
// @fnv 0x0071f6d0
// src: EXE 0x0071f6d0
// pdb: StatsMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* StatsMenu::Menu_ScalarDeletingDestructor(unsigned int flags)
{
    StatsMenu_View();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct SurgeryMenu_GetClass_Class
{
    int __thiscall SurgeryMenu_GetClass();
};

// @fnv 0x0071feb0
// src: COMMUNITY 0x0071feb0
int __thiscall SurgeryMenu_GetClass_Class::SurgeryMenu_GetClass()
{
    return 0x41e;
}

struct VATSMenu_GetClass_Class
{
    int __thiscall VATSMenu_GetClass();
};

// @fnv 0x00720100
// src: COMMUNITY 0x00720100
int __thiscall VATSMenu_GetClass_Class::VATSMenu_GetClass()
{
    return 0x420;
}

struct GetClass_Class
{
    int GetClass();
};

// @fnv 0x00720320
int GetClass_Class::GetClass()
{
    return 0x424;
}

struct LoveTesterMenu_GetMenuID_Class
{
    int LoveTesterMenu_GetMenuID();
};

// @fnv 0x00720760
// src: COMMUNITY 0x00720760
int LoveTesterMenu_GetMenuID_Class::LoveTesterMenu_GetMenuID()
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
extern NiPointer<NiNode> g_spSurgerySceneRoot;
extern NiPointer<NiNode> g_spSurgeryHeadAttachNode;
extern NiPointer<NiNode> g_spSurgeryScarAttachNode;
struct SurgeryMenu_Class : public Menu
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
    virtual ~SurgeryMenu_Class();
};
// Clears the global NiNode pointers and the menu's spNode0F0 pointer by assigning null to them.
// @fnv 0x0071fef0
// src: XBOX_DEBUG_PDB 0x0071fef0
// pdb: SurgeryMenu::~SurgeryMenu | MenuManager.obj | debug, object-file gap fill, medium
SurgeryMenu_Class::~SurgeryMenu_Class()
{
    g_spSurgerySceneRoot = 0;
    g_spSurgeryHeadAttachNode = 0;
    g_spSurgeryScarAttachNode = 0;
    spNode0F0 = 0;
}

class NiNode;
namespace fnv_SPECIALBookMenu {
void* memset(void*, int, unsigned int);
struct DestroySpecialBookPage_Class
{
    DestroySpecialBookPage_Class();
    ~DestroySpecialBookPage_Class();
    Tile* pTile;
    Tile* pLabel;
    Tile* pValue;
    unsigned int uiIndex;
    float fValue;
    float fMin;
    float fScaledValue;
    unsigned int uiFlags;
};
struct SPECIALBookMenu_View : public Menu
{
    Tile* m_pTiles[8];
    int iSelected;
    int iCount;
    float fScroll;
    bool m_bDecalsEnabled;
    void* pTarget;
    void* pCurrent;
    DestroySpecialBookPage_Class kEntries[9];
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
// src: XBOX_DEBUG_PDB 0x00720170
// pdb: SPECIALBookMenu::SPECIALBookMenu | MenuManager.obj | debug, call graph, medium
SPECIALBookMenu_View::SPECIALBookMenu_View()
{
    fnv_SPECIALBookMenu::memset(m_pTiles, 0, sizeof(m_pTiles));
    pCurrent = 0;
    iSelected = 0;
    iCount = 1;
    fScroll = 0.0f;
    m_bDecalsEnabled = true;
    pTarget = 0;
}
}  // namespace fnv_SPECIALBookMenu

class NiNode;
namespace fnv_DestroySpecialBookMenu {
struct DestroySpecialBookPage_Class
{
    ~DestroySpecialBookPage_Class();
    Tile* pTile;
    Tile* pLabel;
    Tile* pValue;
    unsigned int uiIndex;
    float fValue;
    float fMin;
    float fScaledValue;
    unsigned int uiFlags;
};
struct DestroySpecialBookMenu_Class : public Menu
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
    DestroySpecialBookPage_Class kEntries[9];
    NiPointer<NiNode> spNodes180[11];
    NiPointer<NiNode> spNodes1AC[4];
    NiPointer<NiNode> spNodes1BC[2];
    NiPointer<NiNode> spNodes1C4[2];
    NiPointer<NiNode> spNodes1CC[2];
    NiPointer<NiNode> spNodes1D4[2];
    NiPointer<NiNode> spNodes1DC[2];
    virtual ~DestroySpecialBookMenu_Class();
};
// Empty destructor for the menu class; the compiler-generated member destructors run implicitly.
// @fnv 0x00720420
// src: GUESS 0x00720420 (confidence: low)
DestroySpecialBookMenu_Class::~DestroySpecialBookMenu_Class()
{}
}  // namespace fnv_DestroySpecialBookMenu

class NiNode;
namespace fnv_DestroyLoveTesterMenu {
struct DestroyLoveTesterTextItemArray_Class
{
    ~DestroyLoveTesterTextItemArray_Class();
    void* pHead;
    void* pNext;
    unsigned int ItemUpdateArray;
    unsigned int uiFlags;
};
struct ResetVirtualTableAndClear_Class
{
    ~ResetVirtualTableAndClear_Class();
    void* pHead;
    void* pNext;
    unsigned int ItemUpdateArray;
    unsigned int uiFlags;
};
struct DestroyLoveTesterPage_Class
{
    ~DestroyLoveTesterPage_Class();
    Tile* pTile;
    Tile* pLabel;
    Tile* pValue;
    unsigned int uiIndex;
    float fValue;
    float fMin;
    float fScaledValue;
    unsigned int uiFlags;
};
struct DestroyLoveTesterMenu_Class : public Menu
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
    DestroyLoveTesterTextItemArray_Class kList064;
    ResetVirtualTableAndClear_Class kList074;
    DestroyLoveTesterPage_Class kEntries[9];
    DestroyLoveTesterPage_Class kEntry1A4;
    NiPointer<NiNode> spNodes1C4[11];
    NiPointer<NiNode> spNodes1F0[4];
    NiPointer<NiNode> spNodes200[2];
    NiPointer<NiNode> spNodes208[2];
    NiPointer<NiNode> spNodes210[2];
    NiPointer<NiNode> spNodes218[2];
    NiPointer<NiNode> spNodes220[2];
    NiPointer<NiNode> spNodes228[2];
    virtual ~DestroyLoveTesterMenu_Class();
};
// Destructor for the menu class; the body is empty and member destructors run implicitly.
// @fnv 0x00720860
// src: GUESS 0x00720860 (confidence: high)
// pdb: LoveTesterMenu::~LoveTesterMenu | MenuManager.obj | debug, object-file run extension, low
DestroyLoveTesterMenu_Class::~DestroyLoveTesterMenu_Class()
{}
}  // namespace fnv_DestroyLoveTesterMenu

class RecursiveLock;
class NiAVObject;
class NiNode;
class TileShaderProperty;
class TESObjectREFR;
namespace fnv_GetFrontmostMenu {
struct MenuValueDescriptor;
struct MenuManager : public MenuSystem
{
    Menu* FindTopMenu();
};

struct AddEight_struct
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
// Unit-local view of NiTPointerList for 0x00720e60 (namespace fnv_GetFrontmostMenu): built on the shared NiTPointerList, that code does not compile or does not match.
template <class T> struct MenuManager_NiTPointerList
{
    void* DereferenceIfNotNull(void*) const;
};

// @fnv 0x00720e60
// src: XBOX_RETAIL_PDB 0x00720e60
// pdb: MenuManager::GetFrontmostMenu | MenuManager.obj | retail, call graph (shared callers), high
// pdb locals: depth, ptop, elem, pmenutile, pmenu
Menu* MenuManager::FindTopMenu()
{
    Menu* ptop = 0;
    float fMaxDepth = -100000000.0f;
    void* pListElem = (void*)(unsigned int)*(Flt*)((char*)InterfaceManager_GetSingleton()->CombatController_GetCombatState() + 4);
    while (pListElem)
    {
        Tile* pmenutile =
            *(Tile**)((AddEight_struct*)((char*)InterfaceManager_GetSingleton()->CombatController_GetCombatState() + 4))->AddEight((int)pListElem);
        Menu* pmenu = 0;
        if (pmenutile)
            pmenu = pmenutile->GetMenu();
        if (pmenu && pmenu->BSstrcat_00726070())
        {
            if (pmenu->BSstrcat_00726070()->GetFloat(0xfad) > fMaxDepth &&
                pmenu->BSstrcat_00726070()->GetFloat(0xfa7) != 6008.0 &&
                pmenu->GetVisibilityState() != 2 && pmenu->GetVisibilityState() != 4)
            {
                fMaxDepth = pmenu->BSstrcat_00726070()->GetFloat(0xfad);
                ptop = pmenu;
            }
        }
        pListElem = ((MenuManager_NiTPointerList<TESObjectREFR*>*)((char*)InterfaceManager_GetSingleton()->CombatController_GetCombatState() + 4))
                        ->DereferenceIfNotNull(pListElem);
    }
    return ptop;
}
}  // namespace fnv_GetFrontmostMenu

struct ListBoxItem_t
{
    Tile* pTile;
    void* pObject;
    bool m_bFiltered;
};
struct BGSDecalNode_node
{
    ListBoxItem_t* pItem;
    BGSDecalNode_node* pNext;
    ListBoxItem_t** GetItem_Class_006815c0();
    BGSDecalNode_node* BSstrcat_00726070();
};
struct ListBoxBase_t
{
    virtual ~ListBoxBase_t();
};
struct ListBox_StatsMenu_StatusEffect_View : public ListBoxBase_t, public BGSDecalNode_node
{
    Tile* pParentTile;
    Tile* pSelected;
    Tile* m_pHighlightedTile;
    const char* pTemplateName;
    unsigned short usItemCount;
    float fTotalHeight;
    void ListBox_StatsMenu_StatusEffect_Synchronize();
    void ListBox_StatsMenu_StatusEffect_SetTotalListHeight();
    void UpdateSpeechChallengeTrait();
    void AccumulateTileHeight(Tile*);
};

// @fnv 0x007254d0
// src: XBOX_RETAIL_PDB 0x007254d0
// pdb: ListBox<StatsMenu::StatusEffect *>::Synchronize | MenuManager.obj | retail, call graph, high
// pdb locals: pnode
void ListBox_StatsMenu_StatusEffect_View::ListBox_StatsMenu_StatusEffect_Synchronize()
{
    usItemCount = 0;
    fTotalHeight = 0.0f;
    BGSDecalNode_node* pnode;
    for (pnode = this; pnode && *pnode->GetItem_Class_006815c0(); pnode = pnode->BSstrcat_00726070())
    {
        if (!(*pnode->GetItem_Class_006815c0())->m_bFiltered)
        {
            (*pnode->GetItem_Class_006815c0())->pTile->Set(0xfac, usItemCount++);
            AccumulateTileHeight((*pnode->GetItem_Class_006815c0())->pTile);
        }
    }
    ListBox_StatsMenu_StatusEffect_SetTotalListHeight();
    UpdateSpeechChallengeTrait();
}

namespace fnv_SetTotalListHeight {
float __cdecl RoundScaledValue_004e4430(float);
int __cdecl MaxI_00647b70(int, int);
struct ListBoxBase_t
{
    virtual ~ListBoxBase_t();
};
struct BSSimpleList_t
{
    void* pItem;
    BSSimpleList_t* pNext;
};
struct ListBox_unsigned_int : public ListBoxBase_t, public BSSimpleList_t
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
// src: XBOX_RETAIL_PDB 0x00726530
// pdb: ListBox<unsigned int>::SetTotalListHeight | MenuManager.obj | retail, call graph, medium
// pdb locals: inumPages, flistHeight
void ListBox_unsigned_int::ListBox_unsigned_int_SetTotalListHeight()
{
    if (m_pListTile)
    {
        float flistHeight = m_pListTile->GetFloat(0xfb0);
        int inumPages = 1;
        if (m_fFirstListValue > 0.0 && flistHeight > 0.0)
        {
            if (m_fFirstListValue > flistHeight)
                inumPages = MaxI_00647b70(
                    (int)RoundScaledValue_004e4430(GetFilteredCount() * (m_fFirstListValue - flistHeight) / m_fFirstListValue) + 1,
                    2);
            if (inumPages > 1)
                m_pListTile->Set(Tile::GetTraitID("_scroll_delta"), (m_fFirstListValue - flistHeight) / (inumPages - 1),
                                 true);
        }
        if (m_pHighlightedTile)
            m_pHighlightedTile->Set(Tile::GetTraitID("_number_of_items"), inumPages);
    }
}
}  // namespace fnv_SetTotalListHeight

class NiNode;
namespace fnv_RouletteMenu {
// Unit-local view of NiPointer for 0x007b8d30 (namespace fnv_RouletteMenu): built on the shared NiPointer, that code does not compile or does not match.
template <class T> class RouletteMenu_NiPointer
{
  public:
    RouletteMenu_NiPointer(T* pObject = 0);
    ~RouletteMenu_NiPointer();
    T* m_pObject;
};
struct DestroyFields_Class
{
    DestroyFields_Class();
    ~DestroyFields_Class();
    Tile* m_pTiles[25];
};
struct PC7d
{
    void* GetField630();
};
extern PC7d* g_thePlayer;
int GetTileValueID(const char*, int);
extern int g_iRouletteXTraitID;
extern int g_iRouletteValueTraitID;
struct RouletteMenu_Class : public Menu
{
    int iMode;
    Tile* m_pTiles[11];
    int m_iEntryCount;
    DestroyFields_Class kEntries[159];
    BSSimpleList<void*>* pList;
    Tile* pEntryTiles[61];
    int iSelected;
    Tile* pTile3F74;
    Tile* pTile3F78;
    RouletteMenu_NiPointer<NiNode> m_pController;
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
    RouletteMenu_Class();
    virtual ~RouletteMenu_Class();
};
// @fnv 0x007b8d30
// src: XBOX_DEBUG_PDB 0x007b8d30
// pdb: RouletteMenu::RouletteMenu | RouletteMenu.obj | debug, call graph, high
RouletteMenu_Class::RouletteMenu_Class()
{
    g_iRouletteValueTraitID = GetTileValueID("_Value", -1);
    g_iRouletteXTraitID = GetTileValueID("_X", -1);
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
}  // namespace fnv_RouletteMenu

namespace fnv_DeleteMenuManager {
extern "C" void __cdecl _Deallocate(void*);

struct DestroyMenuManager_Class
{
    void DestroyMenuManager();
};

struct DeleteMenuManager_Class_0071e3b0 : DestroyMenuManager_Class
{
    void* DeleteMenuManager(unsigned int flags);
};

// Calls DestroyMenuManager, then deallocates this when flags has bit 1 set, and returns this.
// @fnv 0x0071e3b0
// src: GUESS 0x0071e3b0 (confidence: high)
// pdb: MenuManager::`scalar deleting destructor' | MenuManager.obj | debug, object-file run extension, low
void* DeleteMenuManager_Class_0071e3b0::DeleteMenuManager(unsigned int flags)
{
    DestroyMenuManager();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_DeleteMenuManager

struct TutorialMenu_GetMenuID_Class
{
    int TutorialMenu_GetMenuID();
};

// @fnv 0x0071f2d0
// src: COMMUNITY 0x0071f2d0
int __thiscall TutorialMenu_GetMenuID_Class::TutorialMenu_GetMenuID()
{
    return 0x423;
}

struct ScalarDeletingDestructor_Class
{
    void* ScalarDeletingDestructor(unsigned int flags);
    void DestroySpecialBookMenu_Class();
};

void __cdecl _Deallocate(void* p);

// @fnv 0x00720330
// src: EXE 0x00720330
// pdb: SPECIALBookMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    DestroySpecialBookMenu_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ScalarDeletingDestructor_Class_00720770
{
    void* ScalarDeletingDestructor(unsigned int flags);
    void* DestroyLoveTesterMenu_Class();
};

void __cdecl _Deallocate(void*);

// Calls DestroyLoveTesterMenu_Class, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00720770
// src: EXE 0x00720770
// pdb: LoveTesterMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class_00720770::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyLoveTesterMenu_Class();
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
// src: EXE 0x00720a30
int QuantityMenu::ScalarDeletingDestructor()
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
struct Actor_CheckAttackDisarm_Class : public CombatManager
{
    bool Actor_CheckAttackDisarm(Actor*, Actor*);
};

// @fnv 0x008d0300
// src: XBOX_PDB 0x008d0300
bool Actor_CheckAttackDisarm_Class::Actor_CheckAttackDisarm(Actor* apAttacker, Actor* apTarget)
{
    return false;
}

struct DeleteMenuManager_Class
{
    void* DeleteMenuManager(int);
};
// If g_pMenuSystem is set, calls its DeleteMenuManager(1) method and then clears g_pMenuSystem.
// @fnv 0x0071e360
// src: XBOX_RETAIL_PDB 0x0071e360
// pdb: MenuManager::Free | MenuManager.obj | retail, upstream name already matches, high
void MenuManager_Free()
{
    if (g_pMenuSystem)
    {
        DeleteMenuManager_Class* p1 = (DeleteMenuManager_Class*)g_pMenuSystem;
        DeleteMenuManager_Class* p2 = p1;
        void* r;
        if (p2)
            r = p2->DeleteMenuManager(1);
        else
            r = 0;
        g_pMenuSystem = 0;
    }
}

void __cdecl _Deallocate(void*);
// Calls DestroyMenu, then frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0071f2e0
// pdb: TutorialMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* TutorialMenu::DestroyTutorialMenu(unsigned int flags)
{
    DestroyMenu();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void _Deallocate(void*);
struct StatsMenu_NamedEffectsList
{
    void DestroyNamedEffectsList_Class();
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls DestroyNamedEffectsList_Class, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0071f670
// src: EXE 0x0071f670
// pdb: StatsMenu::NamedEffectsList::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* StatsMenu_NamedEffectsList::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyNamedEffectsList_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct StatusEffectList
{
    void StatsMenu_StatusEffectList_View();
    void* ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls StatsMenu_StatusEffectList_View, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0071f6a0
// src: EXE 0x0071f6a0
// pdb: StatsMenu::StatusEffectList::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* StatusEffectList::ScalarDeletingDestructor(unsigned int flags)
{
    StatsMenu_StatusEffectList_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor {
struct SurgeryMenu_Class
{
    virtual ~SurgeryMenu_Class();
    void* ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Runs the destructor, frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x0071fec0
// src: EXE 0x0071fec0
// pdb: SurgeryMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* SurgeryMenu_Class::ScalarDeletingDestructor(unsigned int flags)
{
    this->SurgeryMenu_Class::~SurgeryMenu_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

struct SurgeryMenu_GetIndex_Class
{
    int SurgeryMenu_GetIndex(int a);
};
// Returns a-1 when a is in 1..0x12, otherwise returns 0x12.
// @fnv 0x00720010
// src: XBOX_PDB 0x00720010
int SurgeryMenu_GetIndex_Class::SurgeryMenu_GetIndex(int aiValue)
{
    return (aiValue > 0 && aiValue <= 0x12) ? aiValue - 1 : 0x12;
}

struct Menu_View
{
    void DestroyVATSMenu();
    void* ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls DestroyVATSMenu, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00720110
// src: EXE 0x00720110
// pdb: VATSMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* Menu_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyVATSMenu();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int g_uiSharedDword;
struct DestroySpecialBookTextItemArray_Class
{
    void DestroySpecialBookTextItemArray();
};
struct DestroySpecialBookButtonArray_Class
{
    ~DestroySpecialBookButtonArray_Class();
};
struct DestroySpecialBookPage_Class : DestroySpecialBookButtonArray_Class
{
    char _pad[16];
    DestroySpecialBookTextItemArray_Class fld10;
    ~DestroySpecialBookPage_Class();
};
// Destructor that calls DestroySpecialBookTextItemArray on the fld10 member.
// @fnv 0x007203c0
// src: GUESS 0x007203c0 (confidence: medium)
DestroySpecialBookPage_Class::~DestroySpecialBookPage_Class()
{
    fld10.DestroySpecialBookTextItemArray();
}

extern int g_uiSharedDword;
struct ConstructLoveTesterButtonArray_Class
{
    char _d[16];
    ConstructLoveTesterButtonArray_Class();
    ~ConstructLoveTesterButtonArray_Class();
};
struct BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024
{
    BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024();
};
struct ConstructLoveTesterPage_Class : ConstructLoveTesterButtonArray_Class
{
    BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024 m;
    ConstructLoveTesterPage_Class();
};
// Empty constructor for a class that inherits ConstructLoveTesterButtonArray_Class and contains a BSSimpleArray_LoveTesterMenu_LoveTesterTextItem_1024 member.
// @fnv 0x007207a0
// src: GUESS 0x007207a0 (confidence: low)
ConstructLoveTesterPage_Class::ConstructLoveTesterPage_Class()
{}

struct DestroyLoveTesterButtonArray_Class
{
    char _pad[16];
    ~DestroyLoveTesterButtonArray_Class();
};
struct DestroyLoveTesterTextItemArray_Helper
{
    void DestroyLoveTesterTextItemArray();
};
struct DestroyLoveTesterPage_Class : public DestroyLoveTesterButtonArray_Class
{
    DestroyLoveTesterTextItemArray_Helper m;
    ~DestroyLoveTesterPage_Class();
};
// @fnv 0x00720800
// src: GUESS 0x00720800 (confidence: medium)
DestroyLoveTesterPage_Class::~DestroyLoveTesterPage_Class()
{
    m.DestroyLoveTesterTextItemArray();
}

// @fnv 0x00720a40
// src: EXE 0x00720a40
// pdb: QuantityMenu::`scalar deleting destructor' | MenuManager.obj | retail, vtable slot, high
void* QuantityMenu::ScalarDeletingDestructor_00720a40(unsigned int flags)
{
    ClearGlobalAndDestroyMenu();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_QuantityMenu {
extern int g_pQuantityMenu;
}  // namespace fnv_QuantityMenu
// Sets the object's first field to the string "@\nr", clears g_pQuantityMenu, then calls the Menu destructor on this.
// @fnv 0x00720a70
// src: XBOX_DEBUG_PDB 0x00720a70
// pdb: QuantityMenu::~QuantityMenu | MenuManager.obj | debug, object-file gap fill, medium
void QuantityMenu::ClearGlobalAndDestroyMenu()
{
    *(const char**)this = "@\nr";
    fnv_QuantityMenu::g_pQuantityMenu = 0;
    ((Menu*)this)->Menu::~Menu();
}

namespace fnv_DeleteMenu {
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
}  // namespace fnv_DeleteMenu

struct S0071
{
    unsigned char _pad[0x2c];
    Tile* m_pTiles[18];
    int __thiscall SurgeryMenu_GetIndex(int);
    void __thiscall SurgeryMenu_AttachTileByID(int, Tile*);
};
// Stores apTile in the slot returned by SurgeryMenu_GetIndex(aiID) when aiID is in 1..0x12.
// @fnv 0x0071ffe0
// src: XBOX_DEBUG_PDB 0x0071ffe0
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

struct InitializeArrayView_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;

    InitializeArrayView_Class();
    ~InitializeArrayView_Class();
};

struct BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024
{
    int unk00;

    BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024();
    ~BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024();
};

struct ConstructSpecialBookPage_Class : public InitializeArrayView_Class
{
    BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024 unk10;

    ConstructSpecialBookPage_Class();
    ~ConstructSpecialBookPage_Class();
};

// Initializes a ConstructSpecialBookPage_Class object, constructing its InitializeArrayView_Class base and BSSimpleArray_SPECIALBookMenu_SpecialBookTextItem_1024 member.
// @fnv 0x00720360
// src: GUESS 0x00720360 (confidence: medium)
// pdb: SPECIALBookMenu::SpecialBookPage::SpecialBookPage | MenuManager.obj | debug, object-file run extension, low
ConstructSpecialBookPage_Class::ConstructSpecialBookPage_Class()
{}



// @fnv 0x00720a10
// src: XBOX_DEBUG_PDB 0x00720a10
// pdb: QuantityMenu::QuantityMenu | MenuManager.obj | debug, upstream name already matches, high
QuantityMenu::QuantityMenu()
{
}

struct StatsMenu_StatusEffect_Sub
{
    int unk00;
    int unk04;
    int unk08;

    StatsMenu_StatusEffect_Sub();
    ~StatsMenu_StatusEffect_Sub();
};

struct StatsMenu_StatusEffect_Tail
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;

    StatsMenu_StatusEffect_Tail();
};

struct StatsMenu_StatusEffect
{
    int m_00;
    StatsMenu_StatusEffect_Sub m_04;
    StatsMenu_StatusEffect_Tail m_10;

    StatsMenu_StatusEffect(int apForm);
};

// Initializes the object's first field with the given value.
// @fnv 0x007df140
// src: XBOX_DEBUG_PDB 0x007df140
// pdb: StatsMenu::StatusEffect::StatusEffect | StatsMenu.obj | debug, call graph, high
// pdb params: apForm
StatsMenu_StatusEffect::StatsMenu_StatusEffect(int apForm)
{
    m_00 = apForm;
}




void ourMemset(void* apDest, int aiValue, unsigned int auiSize);


// @fnv 0x00720040
// src: XBOX_RETAIL_PDB 0x00720040
// pdb: VATSMenu::VATSMenu | MenuManager.obj | retail, upstream name already matches, high
VATSMenu::VATSMenu()
{
    ourMemset(m_pTiles, 0, sizeof(m_pTiles));
    bHeadingReached = false;
    bConcentratedFirePerk = false;
    pLastLimb = 0;
}

namespace fnv_LoveTesterMenu {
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
struct LoveTesterMenu_View : Menu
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
    LoveTesterMenu_View();
    virtual ~LoveTesterMenu_View();
};
// Initializes the menu: clears the tiles array, zeroes the current object/tile/index and selected tile, sets mode to 1, elapsed to 0.0 and active to true.
// @fnv 0x00720550
// src: XBOX_DEBUG_PDB 0x00720550
// pdb: LoveTesterMenu::LoveTesterMenu | MenuManager.obj | debug, call graph, medium
LoveTesterMenu_View::LoveTesterMenu_View()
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
}  // namespace fnv_LoveTesterMenu

struct MenuManager_View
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
// src: XBOX_RETAIL_PDB 0x00720f90
// pdb: MenuManager::IsMenuOpen | MenuManager.obj | retail, upstream name already matches, high
// pdb params: aiClass
// pdb locals: elem, pmenutile, pmenu
bool MenuManager_View::MenuManager_IsMenuOpen(int aiClass)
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
            if (menu->BSstrcat_00726070())
            {
                if (menu->GetClass() == aiClass)
                {
                    if (menu->BSstrcat_00726070()->IsTraitNonZero(0xfa3) &&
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
