
// src/fallout/interface/menus/inventorymenu_decl_variant.cpp - declaration variant unit created 2026-10-26 by decl_variants.py for paused function 0x00782190: the skeleton of src/fallout/interface/menus/inventorymenu.cpp
// with declarations corrected to what the original code does (inventorymenu_decls.h: InventoryMenu += bool DoGamepad(int input, int unused);; inventorymenu_decls.h: Tile += float GetFloat_00a011b0(unsigned int id);). Move the function to its real unit once
// that unit declares it this way.

#include "../../../../include/ExtraDataList.h"
#include "../../../../include/GO.h"
#include "../../../../include/Tile.h"
#include "../../../../include/Menu.h"
#include "../../../../include/InventoryMenu.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/Setting.h"
#include "../../../../include/TESObjectWEAP.h"

// Private constructor declarations; field layouts follow the canonical PC headers.

#include <stddef.h>
#include "../../../../include/ActorValueOwner.h"
#include "../../../../include/FOPipboyManager.h"
#include "../../../../include/HotkeyWheelDisplay.h"
#include "../../../../include/InventoryMenu__sPageState.h"
#include "../../../../include/InventoryStackRecord.h"
#include "../../../../include/ListBox_ItemChange___.h"
#include "../../../../include/OSGlobals.h"
#include "../../../../include/PlayerCharacter.h"
#include "../../../../include/TESObjectARMO.h"
#include "../../../../include/InterfaceManager.h"
#define FNV_CTOR_JOIN_(a, b) a##b
#define FNV_CTOR_JOIN(a, b) FNV_CTOR_JOIN_(a, b)
#define FNV_STATIC_ASSERT(c) typedef char FNV_CTOR_JOIN(fnv_layout_check_, __LINE__)[(c) ? 1 : -1]
class ListBoxItem_ItemChange___;






#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 38
FNV_STATIC_ASSERT(sizeof(InventoryMenu) == 0x124);
#endif
#line 39
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_pTiles) == 0x28);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_iCurrentTab) == 0x84);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_kPageStates) == 0x88);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_kItemList) == 0xB8);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_kMenuData) == 0xE8);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_kHotkeyObjects) == 0x11C);

enum ENUM_FORM_ID;

class InputManager
{
  public:
    int Controls_GetUserAction(int, int);
    int Controls_GetMouseButton(int, int);
};
extern OSGlobals* g_osGlobals;
extern PlayerCharacter* g_thePlayer;


extern Setting sCantHotkeyBrokenItem;
extern Setting sCantHotkeyItem;
extern bool g_bInventoryDialogPending;
bool InterfaceManager_Has360Controller();
InterfaceManager* InterfaceManager_GetSingleton();
int Warning(const char*, ...);
extern Setting sInventoryAmmoTab;
extern Setting sInventoryMisc;
extern Setting sInventoryAid;
extern Setting sInventoryApparel;
extern Setting sInventoryWeapons;
extern Setting sCancel;
extern Setting sInventoryDamage_011d2c7c;
extern Setting sInventoryDamagePerSecond;
extern Setting sInventoryStrReq;
extern Setting sInventoryDamageResistance_011d20c4;
extern Setting sInventoryDamageThreshold_011d396c;

static const int kGetClassValue = 1002;
// m_pTiles holds kNumTiles (23) entries, so out-of-range tile ids are ignored.
static const int kNumTiles = 23;

void __cdecl StatsMenu_ResetHealingMode();
struct SetInventoryPageNumber_Class
{
    unsigned char m_0x00;  // +0x00
    unsigned char m_0x01;  // +0x01
    unsigned char m_0x02;  // +0x02
    unsigned char m_0x03;  // +0x03
    unsigned char m_0x04;  // +0x04
    unsigned char m_0x05;  // +0x05
    unsigned char m_0x06;  // +0x06
    unsigned char m_0x07;  // +0x07
    unsigned char m_0x08;  // +0x08
    unsigned char m_0x09;  // +0x09
    unsigned char m_0x0a;  // +0x0a
    unsigned char m_0x0b;  // +0x0b
    unsigned char m_0x0c;  // +0x0c
    unsigned char m_0x0d;  // +0x0d
    unsigned char m_0x0e;  // +0x0e
    unsigned char m_0x0f;  // +0x0f
    unsigned char m_0x10;  // +0x10
    unsigned char m_0x11;  // +0x11
    unsigned char m_0x12;  // +0x12
    unsigned char m_0x13;  // +0x13
    void __thiscall SetByte13(unsigned char value);
};

extern double _gModifierZero;
void __cdecl InventoryMenu_SetVisibleFunc(Tile* pTile);
bool __cdecl InterfaceManager_Has360Controller_004b71d0();
int __cdecl Interface_GetTopMenuID();

struct ProxyPipboy
{
    void __thiscall SetValue(int, bool);
};
struct ProxyMgr
{
    ProxyPipboy* __thiscall GetPipboyManager();
};
void InventoryMenu_SetKnobPosition(bool abPlaySounds);
unsigned char InventoryMenu_GetCurrentInventoryPage();
unsigned int __fastcall GetFlags_0044ddc0_2(void*);
unsigned char __cdecl IsNotFormType2E(void* a1);
struct ListBox_ItemChange
{
    void ListBox_ItemChange_SetListState(float, float);
};

void __cdecl InventoryMenu_LoadPageState();
struct ItemChange
{
    bool __thiscall ItemChange_GetWorn(bool);
};


extern Setting* g_pInventoryButtonTextSetting;
extern Setting sInventoryEquip;
extern Setting sInventoryUnequip;
extern Setting sInventoryUse;
struct InventoryMenu_listbox
{
    virtual void DoGamepadUpEvent_first() = 0;
    virtual int DoGamepadUpEvent_second() = 0;
};


struct GetItem_Ref
{
    void* __thiscall GetItem_ref_006815c0();
};

struct PlayerCharacterShell
{
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    virtual void v26() = 0;
    virtual void v27() = 0;
    virtual void v28() = 0;
    virtual void v29() = 0;
    virtual void v30() = 0;
    virtual void v31() = 0;
    virtual void v32() = 0;
    virtual void v33() = 0;
    virtual void v34() = 0;
    virtual void v35() = 0;
    virtual void v36() = 0;
    virtual void v37() = 0;
    virtual void v38() = 0;
    virtual void v39() = 0;
    virtual void v40() = 0;
    virtual void v41() = 0;
    virtual void v42() = 0;
    virtual void v43() = 0;
    virtual void v44() = 0;
    virtual void v45() = 0;
    virtual void v46() = 0;
    virtual void v47() = 0;
    virtual void v48() = 0;
    virtual void v49() = 0;
    virtual void v50() = 0;
    virtual void v51() = 0;
    virtual void v52() = 0;
    virtual void v53() = 0;
    virtual void v54() = 0;
    virtual void v55() = 0;
    virtual void v56() = 0;
    virtual void v57() = 0;
    virtual void v58() = 0;
    virtual void v59() = 0;
    virtual void v60() = 0;
    virtual void v61() = 0;
    virtual void v62() = 0;
    virtual void v63() = 0;
    virtual void v64() = 0;
    virtual void v65() = 0;
    virtual void v66() = 0;
    virtual void v67() = 0;
    virtual void v68() = 0;
    virtual void v69() = 0;
    virtual void v70() = 0;
    virtual void v71() = 0;
    virtual void v72() = 0;
    virtual void v73() = 0;
    virtual void v74() = 0;
    virtual void v75() = 0;
    virtual void v76() = 0;
    virtual void v77() = 0;
    virtual void v78() = 0;
    virtual void v79() = 0;
    virtual void v80() = 0;
    virtual void v81() = 0;
    virtual void v82() = 0;
    virtual void v83() = 0;
    virtual void v84() = 0;
    virtual void v85() = 0;
    virtual void v86() = 0;
    virtual void v87() = 0;
    virtual void v88() = 0;
    virtual void v89() = 0;
    virtual void v90() = 0;
    virtual void v91() = 0;
    virtual void v92() = 0;
    virtual void v93() = 0;
    virtual void v94() = 0;
    virtual void v95() = 0;
    virtual void v96() = 0;
    virtual void v97() = 0;
    virtual void v98() = 0;
    virtual void v99() = 0;
    virtual void v100() = 0;
    virtual void v101() = 0;
    virtual void v102() = 0;
    virtual void v103() = 0;
    virtual void v104() = 0;
    virtual void v105() = 0;
    virtual void v106() = 0;
    virtual void v107() = 0;
    virtual void v108() = 0;
    virtual void v109() = 0;
    virtual void v110() = 0;
    virtual void v111() = 0;
    virtual void v112() = 0;
    virtual void v113() = 0;
    virtual void v114() = 0;
    virtual void v115() = 0;
    virtual void v116() = 0;
    virtual void v117() = 0;
    virtual void v118() = 0;
    virtual void v119() = 0;
    virtual void v120() = 0;
    virtual void v121() = 0;
    virtual void v122() = 0;
    virtual void v123() = 0;
    virtual void v124() = 0;
    virtual void v125() = 0;
    virtual void v126() = 0;
    virtual void v127() = 0;
    virtual void v128() = 0;
    virtual void v129() = 0;
    virtual void v130() = 0;
    virtual void v131() = 0;
    virtual void v132() = 0;
    virtual void v133() = 0;
    virtual void v134() = 0;
    virtual void v135() = 0;
    virtual void v136() = 0;
    virtual void v137() = 0;
    virtual void v138() = 0;
    virtual void v139() = 0;
    virtual void v140() = 0;
    virtual void v141() = 0;
    virtual void v142() = 0;
    virtual void v143() = 0;
    virtual void v144() = 0;
    virtual void v145() = 0;
    virtual void v146() = 0;
    virtual void v147() = 0;
    virtual void v148() = 0;
    virtual void v149() = 0;
    virtual void v150() = 0;
    virtual void v151() = 0;
    virtual void v152() = 0;
    virtual void v153() = 0;
    virtual void v154() = 0;
    virtual void v155() = 0;
    virtual void v156() = 0;
    virtual void v157() = 0;
    virtual void v158() = 0;
    virtual void v159() = 0;
    virtual void v160() = 0;
    virtual void v161() = 0;
    virtual void v162() = 0;
    virtual void v163() = 0;
    virtual void v164() = 0;
    virtual void v165() = 0;
    virtual void v166() = 0;
    virtual void v167() = 0;
    virtual void v168() = 0;
    virtual void v169() = 0;
    virtual void v170() = 0;
    virtual void v171() = 0;
    virtual void v172() = 0;
    virtual void v173() = 0;
    virtual void v174() = 0;
    virtual void v175() = 0;
    virtual void v176() = 0;
    virtual void v177() = 0;
    virtual void v178() = 0;
    virtual void v179() = 0;
    virtual void v180() = 0;
    virtual void v181() = 0;
    virtual void v182() = 0;
    virtual void v183() = 0;
    virtual void v184() = 0;
    virtual void v185() = 0;
    virtual void v186() = 0;
    virtual void v187() = 0;
    virtual void v188() = 0;
    virtual void v189() = 0;
    virtual void v190() = 0;
    virtual void v191() = 0;
    virtual void v192() = 0;
    virtual void v193() = 0;
    virtual void v194() = 0;
    virtual void v195() = 0;
    virtual void v196() = 0;
    virtual void v197() = 0;
    virtual void v198() = 0;
    virtual void v199() = 0;
    virtual void v200() = 0;
    virtual void v201() = 0;
    virtual void v202() = 0;
    virtual void v203() = 0;
    virtual void v204() = 0;
    virtual void v205() = 0;
    virtual void v206() = 0;
    virtual void v207() = 0;
    virtual void v208() = 0;
    virtual void v209() = 0;
    virtual void v210() = 0;
    virtual void v211() = 0;
    virtual void v212() = 0;
    virtual void v213() = 0;
    virtual void v214() = 0;
    virtual void v215() = 0;
    virtual void v216() = 0;
    virtual void v217() = 0;
    virtual void v218() = 0;
    virtual void v219() = 0;
    virtual void v220() = 0;
    virtual void v221() = 0;
    virtual void v222() = 0;
    virtual void v223() = 0;
    virtual void v224() = 0;
    virtual void v225() = 0;
    virtual void v226() = 0;
    virtual void v227() = 0;
    virtual void v228() = 0;
    virtual void v229() = 0;
    virtual void v230() = 0;
    virtual void v231() = 0;
    virtual void v232() = 0;
    virtual void v233() = 0;
    virtual void v234() = 0;
    virtual void v235() = 0;
    virtual void v236() = 0;
    virtual void v237() = 0;
    virtual void v238() = 0;
    virtual void v239() = 0;
    virtual void v240() = 0;
    virtual void v241() = 0;
    virtual void v242() = 0;
    virtual void DropInventoryObject(TESBoundObject*, ExtraDataList*, int, NiPoint3*, bool) = 0;
    void __thiscall PlayerCharacter_GetDropPoint(TESBoundObject*, NiPoint3*, int, int);
};
extern PlayerCharacterShell* _g_thePlayer;
extern int _NiPoint3_ZERO;
extern int g_fZeroVectorY_011f4270;
extern int g_fZeroVectorZ_011f4274;
void __cdecl InventoryMenu_DropCurrentItem(int aiAmountChosen);




extern int ms_pInventoryMenu_011d9ea4;

extern int ms_iKeyringOpenTileID_011d9eb8;

class InventoryMenu_list
{
  public:
    void* GetSection_00825c00(void*);
};
class InventoryMenu_lbx
{
  public:
    virtual void vfn_00();
    virtual Tile* vfn_04(int);
};
void* __cdecl Tile_TextToTrait(const char* s);
int __cdecl Stamp_00ec62c0();
void __cdecl InventoryMenu_SavePageState();
struct InputInterface
{
    virtual int Reserved0();
    virtual int Reserved1();
    virtual int GetFirstValue(int index);
    virtual int Reserved3();
    virtual int Reserved4();
    virtual int Reserved5();
    virtual int Reserved6();
    virtual int GetSecondValue(int index);
};
extern char* g_thePlayer_011dea3c_2;
bool __cdecl IsDrBagUsable();
namespace InventorySelection {
struct Item;
struct Form;
struct TileRef
{
    Tile** NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead();
};
struct TileHolder
{
    unsigned int unk0;
    TileRef tile;
};
struct List
{
    virtual void slot0();
    virtual Tile* Value(int);
    Item* GetSelectedData_007a1910();
};
struct Entry
{
    bool GetVisible();
};
struct Form
{
    int GetFormType_00401170();
    void* GetUnk15C();
    int GetField1BC();
};
struct Item
{
    Form* GetFlags_0044ddc0_2();
    float ItemChange_GetItemHealth(int);
    const char* GetIconFilename(int);
};
struct Player
{
    bool PlayerCharacter_CanEquipOrUseObject(Item*);
};

struct Camera
{
    void FOPipboyManager_MoveKnob(int, float, float, bool);
};
// Exe 0x00780ff0: unit-local InventorymenuInterfaceView view used by this matched implementation.
struct InventorymenuInterfaceView
{
    Camera* GetPipboyManager_00704370();
};
InventorymenuInterfaceView* InterfaceManager_GetSingleton();
extern Setting fScrollKnobIncrement_011db2f0, fScrollKnobRate_011db358, sMaintainItem, sRepairItem, sMissingImage;
extern Setting* g_pInventoryDisplayTextSetting;
extern int g_iInventoryLastSelectedSlot, ms_iEquippableItemTileID_011d9ebc;
extern Item* ms_pActionPointSource_011d9ea8;
extern Player* g_thePlayer_011dea3c_2;
extern float kFloat_75_0102f0f8, kFloat_50_0101b268, kFloat_450_01050280, kFloat_380, kFloat_m40, kFloat_m30_0104f754;
extern double kDouble_450, kDouble_380;
extern const char kStatValueFormat[], str_InterfaceIcons[], str_InterfaceIconsPipboyImagesItemsItem[];
void Interface_PopulateItemStatsDisplay(Item*, Tile*);
const char* GetWeaponSkillIconPath(void*);
int BSsprintf(char*, unsigned int, const char*, ...);
int BSstrcmp(const char*, const char*);
void BSstrcpy(char*, unsigned int, const char*);
unsigned int BSstrlen(const char*);
void* BGSEquipType_GetEquipType(Form*);
const char* GetEquipTypeIconFilename(void*);
void strcat_s_00406d50(char*, unsigned int, const char*);
} // namespace InventorySelection

// @fnv 0x00780ff0
// src: XBOX_RETAIL_PDB 0x00780ff0
// pdb: InventoryMenu::DoEnter | InventoryMenu.obj | retail, string-set bridge, high
// pdb params: aiID, apTarget
// pdb locals: inewHighlightIndex, uiMinNameLength, pweap, strSmallIconName, fMaintainValue, strtemp
void InventoryMenu::UpdateItemDisplay(int aiID, Tile* apTarget)
{
    if (aiID == 29)
    {
        InventorySelection::ms_pActionPointSource_011d9ea8 = reinterpret_cast<InventorySelection::List&>(m_kItemList).GetSelectedData_007a1910();
        if (InventorySelection::ms_pActionPointSource_011d9ea8)
        {
            int selectedSlot11 = (int)reinterpret_cast<InventorySelection::List&>(m_kItemList).Value(0xfac)->GetFloat_00a011b0();
            if (InventorySelection::g_iInventoryLastSelectedSlot != selectedSlot11)
            {
                InventorySelection::InterfaceManager_GetSingleton()->GetPipboyManager_00704370()->FOPipboyManager_MoveKnob(
                    0, InventorySelection::g_iInventoryLastSelectedSlot < selectedSlot11 ? *InventorySelection::fScrollKnobIncrement_011db2f0.Float_00403e20() : -*InventorySelection::fScrollKnobIncrement_011db2f0.Float_00403e20(),
                    *InventorySelection::fScrollKnobRate_011db358.Float_00403e20(), 1);
                InventorySelection::g_iInventoryLastSelectedSlot = selectedSlot11;
            }
            float threshold = InventorySelection::kFloat_75_0102f0f8;
            if (InventorySelection::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()->GetFormType_00401170() == 24)
                threshold = InventorySelection::kFloat_50_0101b268;
            if (InventorySelection::ms_pActionPointSource_011d9ea8->ItemChange_GetItemHealth(1) >= threshold)
                m_pTiles[8]->Set_00a01350(0xfc4, InventorySelection::sMaintainItem.String_00403df0(), 1);
            else
                m_pTiles[8]->Set_00a01350(0xfc4, InventorySelection::sRepairItem.String_00403df0(), 1);
            InventorySelection::Interface_PopulateItemStatsDisplay(InventorySelection::ms_pActionPointSource_011d9ea8, m_pTiles[12]);
            m_pTiles[12]->Set_00700320(0xfa3, true);
            BSstrcat_00726070()->Set_00700320(InventorySelection::ms_iEquippableItemTileID_011d9ebc, InventorySelection::g_thePlayer_011dea3c_2->PlayerCharacter_CanEquipOrUseObject(InventorySelection::ms_pActionPointSource_011d9ea8));
            m_pTiles[11]->Set_00a01350(0xfcc, InventorySelection::ms_pActionPointSource_011d9ea8->GetIconFilename(0), 1);
            InventorySelection::Form* ammo = 0;
            if (InventorySelection::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()->GetFormType_00401170() == 40)
            {
                ammo = InventorySelection::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2();
                m_pTiles[20]->Set_00a01350(0xfcc, InventorySelection::GetWeaponSkillIconPath(ammo->GetUnk15C()), 1);
                char countText[128];
                InventorySelection::BSsprintf(countText, 128, InventorySelection::kStatValueFormat, ammo->GetField1BC());
                if (m_pTiles[22])
                    m_pTiles[22]->Set_00a01350(0xfc4, countText, 1);
            }
            if (!InventorySelection::BSstrcmp(m_pTiles[11]->Tile_GetString(0xfcc), InventorySelection::sMissingImage.String_00403df0()))
            {
                m_pTiles[11]->Tile_Set(0xfa1, InventorySelection::kFloat_450_01050280, 1);
                m_pTiles[11]->Tile_Set(0xfb1, InventorySelection::kFloat_380, 1);
                m_pTiles[11]->Tile_Set(0xfb0, InventorySelection::kFloat_380, 1);
            }
            else if (InventorySelection::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()->GetFormType_00401170() == 41)
            {
                float heightSlot1 = InventorySelection::kFloat_m40;
                float width = InventorySelection::kFloat_m30_0104f754;
                m_pTiles[11]->Tile_Set(0xfa1, heightSlot1 + InventorySelection::kDouble_450, 1);
                m_pTiles[11]->Tile_Set(0xfb1, width + InventorySelection::kDouble_380, 1);
                m_pTiles[11]->Tile_Set(0xfb0, width + InventorySelection::kDouble_380, 1);
            }
            else
            {
                m_pTiles[11]->Tile_Set(0xfa1, InventorySelection::kFloat_450_01050280, 1);
                m_pTiles[11]->Tile_Set(0xfb1, InventorySelection::kFloat_380, 1);
                m_pTiles[11]->Tile_Set(0xfb0, InventorySelection::kFloat_380, 1);
            }
            m_pTiles[11]->Tile_SetChangeFlag(17);
            char path[260];
            InventorySelection::BSstrcpy(path, 260, InventorySelection::str_InterfaceIcons);
            unsigned int prefixLengthSlot0 = InventorySelection::BSstrlen(path);
            InventorySelection::strcat_s_00406d50(path, 260, InventorySelection::GetEquipTypeIconFilename(InventorySelection::BGSEquipType_GetEquipType(InventorySelection::ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2())));
            if (InventorySelection::BSstrlen(path) > prefixLengthSlot0)
            {
                (*reinterpret_cast<InventorySelection::TileHolder*>(m_pTiles[5])->tile.NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->Set_00a01350(0xfcc, path, 1);
                (*reinterpret_cast<InventorySelection::TileHolder*>(m_pTiles[5])->tile.NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->Set_00700320(0xfa3, true);
            }
            else
                (*reinterpret_cast<InventorySelection::TileHolder*>(m_pTiles[5])->tile.NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->Set_00700320(0xfa3, false);
            if (!reinterpret_cast<InventorySelection::Entry&>(m_kMenuData).GetVisible())
                m_pTiles[11]->Set_00700320(0xfa3, true);
            UpdateButtons();
        }
    }
    else if (aiID == 30)
    {
        ClearCurrentItem();
        m_pTiles[11]->Set_00a01350(0xfcc, InventorySelection::str_InterfaceIconsPipboyImagesItemsItem, 1);
        if (!reinterpret_cast<InventorySelection::Entry&>(m_kMenuData).GetVisible())
            m_pTiles[11]->Set_00700320(0xfa3, true);
        m_pTiles[6]->Set_00a01350(0xfc4, InventorySelection::g_pInventoryDisplayTextSetting->String_00403df0(), 1);
        m_pTiles[6]->Set_00700320(0xfaf, true);
    }
}

struct Form
{
    int GetFormType_00401170();
};
struct Extra
{
    bool ExtraDataList_HasWeaponMods();
};
struct ExtraNode
{
    Extra** GetItem_Class_006815c0();
};
struct Entry
{
    ~Entry();
    Form* GetFlags_0044ddc0_2();
    float ItemChange_GetItemHealth(bool);
    int BSstrcat_00726070();
    ExtraNode* Modelloader_GetReferencedThis();
    bool ItemChange_GetWorn(bool);
    void* ItemChange_View(int);
};
struct EntryListNode
{
    Entry* item;
    EntryListNode* next;
    EntryListNode();
    ~EntryListNode();
    Entry** GetItem_Class_006815c0();
    EntryListNode* BSstrcat_00726070();
    void RemoveHead();
};
struct Changes
{
    void InventoryChanges_GetRepairItemGroup(Form*, EntryListNode*);
};
Changes* __cdecl GetInventoryChanges(void*);
extern void* player;
float __cdecl GetConditionPercent_00476b20(float);
struct InventoryCheck
{
    bool InventoryMenu_IsItemRepairable(Entry* apItem);
};
struct ItemLabelSource : InventoryStackRecord
{
    int BSstrcat_00726070();
    unsigned char ItemChange_GetModSlots();
    const char* GetTargetFullName();
    bool ItemChange_GetWorn(bool);
};

struct ItemLabelPlayer
{
    bool PlayerCharacter_CanEquipOrUseObject(InventoryStackRecord*);
    TESObjectWEAP* Actor_GetCurrentWeapon();
};
struct ItemLabelChildren
{
    Tile** Find_007b5370();
    void* Modelloader_GetReferencedThis();
    Tile** AddEight(void*);
};
int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
void __cdecl InventoryMenu_InitFunc(Tile* apTile, ItemLabelSource* apItem);
// 0x00780d60  unit_65921382d98c.cpp  /MT /Od /Oy- /GS /EHsc /Gy
// thiscall, no stack args (ret): menu refresh/close path.
extern "C" void* ms_pActionPointSource_011d9ea8;
extern "C" int ms_iEquippableItemTileID_011d9ebc;
void* __fastcall Modelloader_GetReferencedThis(void* obj);
void __cdecl InventoryMenu_UpdateInventoryMenu();
void __cdecl InventoryMenu_AddToChangedItemsListIfWorn(void* tile, int index);
struct GetItem_Sh
{
    void** GetItem_Class_006815c0();
};
struct BSstrcat_Sh
{
    void* BSstrcat_00726070();
};
struct ListBox_enum_MiscStatManager_MiscStatID_Sh
{
    char pad[0x64];
    void ListBox_ItemChange_Traverse(void (*fn)(void*, int), int a, int b);
};
struct AddHead_Sh
{
    void AddHead_005ae3d0(void** pp);
};
struct ItemChange_Sh
{
    bool ItemChange_GetWorn(bool arg);
};
struct Actor_Sh
{
    void Actor_QueueEquipObject(void* a, int b, void* c, bool d, bool e, bool f);
};
struct QueueUnEquipObject_Sh
{
    void QueueUnEquipObject(void* a, int b, void* c, bool d, bool e, bool f);
};
unsigned __cdecl GetDefaultObject(int aeObject);
unsigned __cdecl TESForm_GetFormByNumericID(int arg);

extern "C" Setting sFullHealth;
struct GpEmb75
{
    virtual int v0();
    virtual int v1();
    virtual int v2(int arg);
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7(int arg);
};
struct Gp75
{
    char pad00[0xa4];
    GpEmb75 emb;
};


bool Interface_IsTopMenuID(int);
FOPipboyManager* Interface_GetPipboy();
bool Interface_Has360Controller();
bool HotKeysWheel_IsDPadPressed();
void InterfaceManager_PlayMenuSound(int);
void ShowStatsMenu(int, int);
void UpdatePipboyMapVisibility(int, int);

// @fnv 0x00782190
// src: XBOX_RETAIL_PDB 0x00782190
// pdb: InventoryMenu::DoGamepad | InventoryMenu.obj | retail, upstream name already matches, high
// pdb params: aiButton, afValue
// pdb locals: bhandled, inewTab, bhotkeyOpen
bool InventoryMenu::DoGamepad(int aiButton, int afValue)
{
    if (!Interface_IsTopMenuID(1002) || !Interface_GetPipboy()->IsUnk28Set())
        return false;
    bool consumed = false;
    if (Interface_Has360Controller() && m_kMenuData.GetVisible())
    {
        switch (aiButton)
        {
        case 1:
        case 2:
        case 3:
        case 4:
            if (HotKeysWheel_IsDPadPressed())
                consumed = true;
            break;
        }
    }
    if (!consumed && Interface_IsTopMenuID(1002))
    {
        switch (aiButton)
        {
        case 13:
            InterfaceManager_PlayMenuSound(36);
            ShowStatsMenu(1, 0);
            consumed = true;
            break;
        case 14:
            InterfaceManager_PlayMenuSound(36);
            UpdatePipboyMapVisibility(1, 0);
            consumed = true;
            break;
        case 15:
            HandleSelection(19, 0);
            consumed = true;
            break;
        case 16:
            if (m_pTiles[9]->GetFloat_00a011b0(0xfafu) != 0.0)
            {
                m_kMenuData.SetVisible(true);
                m_pTiles[11]->Set(0xfa3, 0);
            }
            consumed = true;
            break;
        case 3:
        case 4: {
            int tab = m_iCurrentTab;
            bool visible = m_kMenuData.GetVisible();
            HandleMouseoverTileAlt(29, 0);
            tab += aiButton == 4 ? -1 : 1;
            tab = tab > 4 ? 0 : tab;
            tab = tab < 0 ? 4 : tab;
            HandleSelection(tab + 24, 0);
            if (visible)
                m_kMenuData.SetVisible(true);
            consumed = true;
        }
        break;
        }
    }
    return consumed;
}
