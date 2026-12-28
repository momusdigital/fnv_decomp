// src/fallout/interface/menus/inventorymenu_rtti_variant.cpp - RTTI variant unit created 2026-10-24 by rtti_variants.py for paused functions whose original code needs
// polymorphic classes (TESBoundObject). The skeleton of src/fallout/interface/menus/inventorymenu.cpp with those classes made polymorphic; move the functions to
// their real unit once its classes are.

#include "../../../../include/ActorValueOwner.h"
#include "../../../../include/BSSimpleList.h"
#include "../../../../include/BaseProcess.h"
#include "../../../../include/ExtraDataList.h"
#include "../../../../include/FOPipboyManager.h"
#include "../../../../include/GO.h"
#include "../../../../include/HotkeyWheelDisplay.h"
#include "../../../../include/InventoryChanges.h"
#include "../../../../include/InventoryMenu.h"
#include "../../../../include/InventoryMenu__sPageState.h"
#include "../../../../include/InventoryStackRecord.h"
#include "../../../../include/ListBoxBase.h"
#include "../../../../include/ListBox_ItemChange___.h"
#include "../../../../include/Menu.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/PlayerCharacter.h"
#include "../../../../include/Setting.h"
#include "../../../../include/TESFullName.h"
#include "../../../../include/TESObjectARMO.h"
#include "../../../../include/TESObjectWEAP.h"
#include "../../../../include/Tile.h"

// Remaining private declarations; shared classes are included above.

#include <stddef.h>
#define FNV_CTOR_JOIN_(a, b) a##b
#define FNV_CTOR_JOIN(a, b) FNV_CTOR_JOIN_(a, b)
#define FNV_STATIC_ASSERT(c) typedef char FNV_CTOR_JOIN(fnv_layout_check_, __LINE__)[(c) ? 1 : -1]

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 34
FNV_STATIC_ASSERT(sizeof(InventoryMenu) == 0x124);
#endif
#line 35
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_pTiles) == 0x28);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_iCurrentTab) == 0x84);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_kPageStates) == 0x88);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_kItemList) == 0xB8);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_kMenuData) == 0xE8);
FNV_STATIC_ASSERT(offsetof(InventoryMenu, m_kHotkeyObjects) == 0x11C);

// A normal base cast adds null checks under /Od with this compiler. Derive the
// nonnull subobject address from the shared Actor layout to preserve the calls.
static const size_t kActorValueOwnerOffset = offsetof(Actor, m_pRagdollController)
    - sizeof(CachedValuesOwner) - sizeof(ActorValueOwner);
FNV_STATIC_ASSERT(kActorValueOwnerOffset == 0xA4);

extern PlayerCharacter* g_thePlayer;

extern Setting sInventoryDamageResistance_011d20c4;
extern Setting sInventoryDamageThreshold_011d396c;

void __cdecl InventoryMenu_SetVisibleFunc(Tile* pTile);

unsigned int __fastcall GetFlags_0044ddc0_2(void*);

void __cdecl InventoryMenu_LoadPageState();

extern int ms_pInventoryMenu_011d9ea4;

extern int ms_iKeyringOpenTileID_011d9eb8;

void* __cdecl Tile_TextToTrait(const char* s);
void __cdecl InventoryMenu_SavePageState();

// PlayerCharacter.h does not yet declare the these inventory queries on the approved headers.
struct InventoryPlayerQueries : PlayerCharacter
{
    int Actor_GetGoldAmount();
    float Actor_GetMaxCarryWeight();
    bool PlayerCharacter_CanEquipOrUseObject(InventoryStackRecord*);
};

namespace InventorySelection {
struct Item;
struct Form
{
    int GetFormType_00401170();
    void* GetUnk15C();
    int GetField1BC();
};

struct TileRef
{
    Tile** NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead();
};

struct List
{
    virtual void slot0();
    virtual Tile* Value(int);
    Item* GetSelectedData_007a1910();
};

struct Item
{
    Form* GetFlags_0044ddc0_2();
    float ItemChange_GetItemHealth(int);
    const char* GetIconFilename(int);
};
struct Camera
{
    void FOPipboyManager_MoveKnob(int, float, float, bool);
};
// Exe 0x00780ff0: unit-local Interface view; declarations and layout are preserved.
struct InventorymenuInterfaceView
{
    Camera* GetPipboyManager_00704370();
};
InventorymenuInterfaceView* InterfaceManager_GetSingleton();
extern Setting fScrollKnobIncrement_011db2f0, fScrollKnobRate_011db358, sMaintainItem, sRepairItem, sMissingImage;
extern Setting* g_pInventoryDisplayTextSetting;
extern int g_iInventoryLastSelectedSlot, ms_iEquippableItemTileID_011d9ebc;
extern Item* ms_pActionPointSource_011d9ea8;
extern InventoryPlayerQueries* g_thePlayer_011dea3c_2;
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

}

// @fnv 0x00780ff0
// src: XBOX_RETAIL_PDB 0x00780ff0
// pdb: InventoryMenu::DoEnter | InventoryMenu.obj | retail, string-set bridge, high
// pdb params: aiID, apTarget
// pdb locals: inewHighlightIndex, uiMinNameLength, pweap, strSmallIconName, fMaintainValue, strtemp
void Menu::UpdateItemDisplay(int action, Tile* changed)
{
    using namespace InventorySelection;
    if (action == 29)
    {
        ms_pActionPointSource_011d9ea8 = ((List*)&static_cast<InventoryMenu*>(this)->m_kItemList)->GetSelectedData_007a1910();
        if (ms_pActionPointSource_011d9ea8)
        {
            int selectedSlot11 = (int)((List*)&static_cast<InventoryMenu*>(this)->m_kItemList)->Value(0xfac)->GetFloat_00a011b0();
            if (g_iInventoryLastSelectedSlot != selectedSlot11)
            {
                InventorySelection::InterfaceManager_GetSingleton()->GetPipboyManager_00704370()->FOPipboyManager_MoveKnob(
                    0, g_iInventoryLastSelectedSlot < selectedSlot11 ? *fScrollKnobIncrement_011db2f0.Float_00403e20() : -*fScrollKnobIncrement_011db2f0.Float_00403e20(),
                    *fScrollKnobRate_011db358.Float_00403e20(), 1);
                g_iInventoryLastSelectedSlot = selectedSlot11;
            }
            float threshold = kFloat_75_0102f0f8;
            if (ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()->GetFormType_00401170() == 24)
                threshold = kFloat_50_0101b268;
            if (ms_pActionPointSource_011d9ea8->ItemChange_GetItemHealth(1) >= threshold)
                static_cast<InventoryMenu*>(this)->m_pTiles[8]->Set_00a01350(0xfc4, sMaintainItem.String_00403df0(), 1);
            else
                static_cast<InventoryMenu*>(this)->m_pTiles[8]->Set_00a01350(0xfc4, sRepairItem.String_00403df0(), 1);
            Interface_PopulateItemStatsDisplay(ms_pActionPointSource_011d9ea8, static_cast<InventoryMenu*>(this)->m_pTiles[12]);
            static_cast<InventoryMenu*>(this)->m_pTiles[12]->Set_00700320(0xfa3, 1);
            BSstrcat_00726070()->Set_00700320(ms_iEquippableItemTileID_011d9ebc, InventorySelection::g_thePlayer_011dea3c_2->PlayerCharacter_CanEquipOrUseObject((InventoryStackRecord*)ms_pActionPointSource_011d9ea8));
            static_cast<InventoryMenu*>(this)->m_pTiles[11]->Set_00a01350(0xfcc, ms_pActionPointSource_011d9ea8->GetIconFilename(0), 1);
            InventorySelection::Form* ammo = 0;
            if (ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()->GetFormType_00401170() == 40)
            {
                ammo = ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2();
                static_cast<InventoryMenu*>(this)->m_pTiles[20]->Set_00a01350(0xfcc, GetWeaponSkillIconPath(ammo->GetUnk15C()), 1);
                char countText[128];
                BSsprintf(countText, 128, kStatValueFormat, ammo->GetField1BC());
                if (static_cast<InventoryMenu*>(this)->m_pTiles[22])
                    static_cast<InventoryMenu*>(this)->m_pTiles[22]->Set_00a01350(0xfc4, countText, 1);
            }
            if (!BSstrcmp(static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_GetString(0xfcc), sMissingImage.String_00403df0()))
            {
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfa1, kFloat_450_01050280, 1);
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfb1, kFloat_380, 1);
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfb0, kFloat_380, 1);
            }
            else if (ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2()->GetFormType_00401170() == 41)
            {
                float heightSlot1 = kFloat_m40;
                float width = kFloat_m30_0104f754;
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfa1, heightSlot1 + kDouble_450, 1);
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfb1, width + kDouble_380, 1);
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfb0, width + kDouble_380, 1);
            }
            else
            {
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfa1, kFloat_450_01050280, 1);
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfb1, kFloat_380, 1);
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfb0, kFloat_380, 1);
            }
            static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_SetChangeFlag(17);
            char path[260];
            BSstrcpy(path, 260, str_InterfaceIcons);
            unsigned int prefixLengthSlot0 = BSstrlen(path);
            strcat_s_00406d50(path, 260, GetEquipTypeIconFilename(BGSEquipType_GetEquipType(ms_pActionPointSource_011d9ea8->GetFlags_0044ddc0_2())));
            if (BSstrlen(path) > prefixLengthSlot0)
            {
                (*((TileRef*)&static_cast<InventoryMenu*>(this)->m_pTiles[5]->xChildren)->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->Set_00a01350(0xfcc, path, 1);
                (*((TileRef*)&static_cast<InventoryMenu*>(this)->m_pTiles[5]->xChildren)->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->Set_00700320(0xfa3, 1);
            }
            else
                (*((TileRef*)&static_cast<InventoryMenu*>(this)->m_pTiles[5]->xChildren)->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->Set_00700320(0xfa3, 0);
            if (!static_cast<InventoryMenu*>(this)->m_kMenuData.GetVisible())
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Set_00700320(0xfa3, 1);
            UpdateButtons();
        }
    }
    else if (action == 30)
    {
        InventoryMenu_ClearCurrentItem();
        static_cast<InventoryMenu*>(this)->m_pTiles[11]->Set_00a01350(0xfcc, str_InterfaceIconsPipboyImagesItemsItem, 1);
        if (!static_cast<InventoryMenu*>(this)->m_kMenuData.GetVisible())
            static_cast<InventoryMenu*>(this)->m_pTiles[11]->Set_00700320(0xfa3, 1);
        static_cast<InventoryMenu*>(this)->m_pTiles[6]->Set_00a01350(0xfc4, g_pInventoryDisplayTextSetting->String_00403df0(), 1);
        static_cast<InventoryMenu*>(this)->m_pTiles[6]->Set_00700320(0xfaf, 1);
    }
}

InventoryChanges* __cdecl GetInventoryChanges(void*);

void __cdecl InventoryMenu_InitFunc(Tile* apTile, InventoryStackRecord* apItem);

// ListBox_ItemChange___.h does not yet declare these list operations or slots.
struct InventoryMenuListOperations : ListBoxBase
{
    virtual void RunSeventhVirtualOperation();
    virtual void q7();
    virtual void q8(int);
    Tile* ListBox_ItemChange_AddItem(int, const char*, int, int);
    void ListBox_ItemChange_AddItem(void*, const char*, void*, int);
    void ListBox_ItemChange_RemoveItemGroup(void*);
    void ListBox_ItemChange_Synchronize();
    void ListBox_ItemChange_Traverse(void*, int, int);
    void PopulateInventoryList(void*, int, int, void*, int, int);
    void ApplyFilter(void*);
};

// InventoryChanges.h does not yet declare these menu enumeration operations.
struct InventoryMenuChanges : InventoryChanges
{
    void InventoryChanges_GetItemGroup(void*, void*);
    int FindFirstItemOfType(int, int*);
};


// InventoryStackRecord.h does not yet declare this item-modification query.
struct InventoryItemQueries : InventoryStackRecord
{
    unsigned char ItemChange_GetModSlots();
};
extern int ms_pInventoryMenu_011d9ea4;
extern int ms_iValueTileID_011d9eb4;
extern int ms_iKeyringOpenTileID_011d9eb8;
extern int fMaxArmorRating;
extern int iCapsLimit;
extern int sInventoryDrop;
extern int sInventoryRepair;
extern int sInventoryHotKey;
extern int sInventoryMod;
extern int sInventoryItems;
extern int sInventoryCaps;
extern int sInventoryWeight;
extern int sHitPointsShort;
extern int sKeyring;
extern int sLanguage;
void* __cdecl Interface_GetPipboy();

int __cdecl FloatToInt(float);
int __cdecl BSsprintf(char*, int, const char*, ...);
int __cdecl BSstrcpy(char*, unsigned int, const char*);
int __cdecl strcat_s_00406d50(char*, unsigned int, const char*);
int __cdecl BSstrcmp(const char*, const char*);
void __cdecl InventoryMenu_SavePageState();
int __cdecl HandleEntryPoint(int, void*, void*, int, float*);
unsigned int __fastcall GetFlags_0044ddc0_2(void*);
int __cdecl TESForm_GetFormByNumericID(int);
unsigned int __cdecl BSstrlen(const char*);

void __cdecl InventoryMenu_CompareForSorting();
void __cdecl InventoryMenu_FilterFunc();
static const char kStr_IM_Headline_Title[] = "IM_Headline_Title";
// @fnv 0x00782a90
// src: XBOX_RETAIL_PDB 0x00782a90
// pdb: InventoryMenu::UpdateInventoryMenu | InventoryMenu.obj | retail, upstream name already matches, high
// pdb locals: pinventory, idummy, pweap, pObjectWEAP, idamageResist, fIncreaseDT, fDDT, strtemp, imaxDR, iUT_Title, pcurrObj, pnewItemGroup, pcurrItemObj, itemName, pfull, uilength, pkeyringTile
void InventoryMenu_UpdateInventoryMenu()
{
    BSSimpleList<void*>* pInventoryChangeNode;
    int el;
    InventoryMenuChanges* ea;
    int df;
    int cn;
    int ck;
    int ca;
    float bn;
    float bl;
    char ba[64];
    int ak;
    if (ms_pInventoryMenu_011d9ea4 && ((FOPipboyManager*)Interface_GetPipboy())->IsUnk28Set())
    {
        ea = (InventoryMenuChanges*)GetInventoryChanges(g_thePlayer);
        ca = FloatToInt(reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(g_thePlayer) + kActorValueOwnerOffset)->GetCurrentActorValue((ActorValue::Index)0x12));
        ak = (int)(*((Setting*)&fMaxArmorRating)->Float_00403e20());
        if (ca > ak)
            ca = ak;
        BSsprintf(ba, 0x40, "%d", ca);
        ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_pTiles[2]->Set_00a01350(ms_iValueTileID_011d9eb4, ba, true);
        bl = (float)FloatToInt(reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(g_thePlayer) + kActorValueOwnerOffset)->GetCurrentActorValue((ActorValue::Index)0x4c));
        cn = (int)g_thePlayer->GetCurrentAIProcess()->GetActiveWeapon();
        ck = 0;
        if (cn)
            ck = (int)GetFlags_0044ddc0_2((void*)cn);
        else
            ck = TESForm_GetFormByNumericID(0x1f4);
        bn = 0.0f;
        HandleEntryPoint(0x38, g_thePlayer, g_thePlayer, ck, &bn);
        BSsprintf(ba, 0x40, "%1.1f", (double)(bl + bn));
        ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_pTiles[21]->Set_00a01350(ms_iValueTileID_011d9eb4, ba, true);
        if (((InventoryPlayerQueries*)g_thePlayer)->Actor_GetGoldAmount() > *((Setting*)&iCapsLimit)->Setting_Int())
            BSsprintf(ba, 0x40, "%d+", *((Setting*)&iCapsLimit)->Setting_Int());
        else
            BSsprintf(ba, 0x40, "%d", ((InventoryPlayerQueries*)g_thePlayer)->Actor_GetGoldAmount());
        ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_pTiles[0]->Set_00a01350(ms_iValueTileID_011d9eb4, ba, true);
        BSsprintf(ba, 0x40, "%d/%d", reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(g_thePlayer) + kActorValueOwnerOffset)->GetActorValue((ActorValue::Index)0x2e),
                     (int)(((InventoryPlayerQueries*)g_thePlayer)->Actor_GetMaxCarryWeight()));
        ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_pTiles[3]->Set_00a01350(ms_iValueTileID_011d9eb4, ba, true);
        BSsprintf(ba, 0x40, "%d/%d", reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(g_thePlayer) + kActorValueOwnerOffset)->GetActorValue((ActorValue::Index)0x10),
                     reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(g_thePlayer) + kActorValueOwnerOffset)->GetPermanentActorValue((ActorValue::Index)0x10));
        ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_pTiles[1]->Set_00a01350(ms_iValueTileID_011d9eb4, ba, true);
        if (BSstrcmp(((Setting*)&sLanguage)->String_00403df0(), "ENGLISH"))
        {
            el = (int)Tile_TextToTrait("_Title");
            ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)
                ->m_pTiles[7]->Set_00a01350(0xfc4, ((Setting*)&sInventoryDrop)->String_00403df0(), true);
            ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)
                ->m_pTiles[8]->Set_00a01350(0xfc4, ((Setting*)&sInventoryRepair)->String_00403df0(), true);
            ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)
                ->m_pTiles[9]->Set_00a01350(0xfc4, ((Setting*)&sInventoryHotKey)->String_00403df0(), true);
            ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)
                ->m_pTiles[19]->Set_00a01350(0xfc4, ((Setting*)&sInventoryMod)->String_00403df0(), true);
            ((Menu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)
                ->BSstrcat_00726070()
                ->GetNamedChild(kStr_IM_Headline_Title)
                ->Set_00a01350(0xfc4, ((Setting*)&sInventoryItems)->String_00403df0(), true);
            ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_pTiles[2]->Set_00a01350(el, sInventoryDamageResistance_011d20c4.String_00403df0(), true);
            ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_pTiles[21]->Set_00a01350(el, sInventoryDamageThreshold_011d396c.String_00403df0(), true);
            ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)
                ->m_pTiles[0]->Set_00a01350(el, ((Setting*)&sInventoryCaps)->String_00403df0(), true);
            ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)
                ->m_pTiles[3]->Set_00a01350(el, ((Setting*)&sInventoryWeight)->String_00403df0(), true);
            ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)
                ->m_pTiles[1]->Set_00a01350(el, ((Setting*)&sHitPointsShort)->String_00403df0(), true);
        }
        ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_pTiles[5]->Set_00700320(0xfa3, 0);
        ((Menu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->BSstrcat_00726070()->Set_00700320(ms_iKeyringOpenTileID_011d9eb8, 0);
        ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->HandleMouseoverTileAlt(0x1d, 0);
        if (((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kHotkeyObjects.IsEmpty() == 0 && ea)
        {
            InventoryMenu_SavePageState();
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kItemList)->Highlight(0);
            for (pInventoryChangeNode = (BSSimpleList<void*>*)&((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kHotkeyObjects;
                 pInventoryChangeNode && pInventoryChangeNode->GetItem();
                 pInventoryChangeNode = pInventoryChangeNode->GetNext())
            {
                {
                    char bo[128];
                    void* bb;
                    int as;
                    BSSimpleList<void*>* am;
                    BSSimpleList<InventoryStackRecord*> ah;
                    ea->InventoryChanges_GetItemGroup(pInventoryChangeNode->GetItem(), &ah);
                    ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kItemList)->ListBox_ItemChange_RemoveItemGroup(pInventoryChangeNode->GetItem());
                    for (am = (BSSimpleList<void*>*)&ah; am && am->GetItem(); am = am->GetNext())
                    {
                        bb = dynamic_cast<TESFullName*>(
                            (TESBoundObject*)(void*)((InventoryStackRecord*)am->GetItem())->GetFlags_0044ddc0_2());
                        as = (int)BSstrlen(((TESFullName*)bb)->GetFullName());
                        BSstrcpy(bo, 0x80, ((TESFullName*)bb)->GetFullName());
                        if (((InventoryItemQueries*)am->GetItem())->ItemChange_GetModSlots())
                            strcat_s_00406d50(bo, 0x80, "+");
                        ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kItemList)->ListBox_ItemChange_AddItem(am->GetItem(), bo, (void*)&InventoryMenu_CompareForSorting, 0);
                    }
                }
            }
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kItemList)->ListBox_ItemChange_Traverse((void*)&InventoryMenu_InitFunc, 0, 0x7fffffff);
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kItemList)->ListBox_ItemChange_Synchronize();
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kItemList)->ListBox_ItemChange_Traverse((void*)&InventoryMenu_SetVisibleFunc, -1, 0x7fffffff);
            ((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kHotkeyObjects.RemoveAll();
        }
        else
        {
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kItemList)->PopulateInventoryList(g_thePlayer, 0, 0, (void*)&InventoryMenu_InitFunc, 0, 0);
            if (ea)
            {
                if (ea->FindFirstItemOfType(0x2e, &df))
                {
                    Tile* tt;
                    tt = ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kItemList)->ListBox_ItemChange_AddItem(0, ((Setting*)&sKeyring)->String_00403df0(), 0, 0);
                    tt->Set_00700320(0xfaa, 0x1e);
                }
            }
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kItemList)->ApplyFilter((void*)&InventoryMenu_FilterFunc);
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kItemList)->ListBox_ItemChange_Traverse((void*)&InventoryMenu_SetVisibleFunc, -1, 0x7fffffff);
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)ms_pInventoryMenu_011d9ea4)->m_kItemList)->q8((int)&InventoryMenu_CompareForSorting);
        }
        ((Menu*)ms_pInventoryMenu_011d9ea4)->InventoryMenu_ClearCurrentItem();
        InventoryMenu_LoadPageState();
    }
}
