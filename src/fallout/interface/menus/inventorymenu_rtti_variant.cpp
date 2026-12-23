// src/fallout/interface/menus/inventorymenu_rtti_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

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

extern Setting sInventoryDamageResistance; // src: XBOX_RETAIL_PDB 0x8301a994 (old: DAT_011d20c4)
extern Setting sInventoryDamageThreshold; // src: XBOX_RETAIL_PDB 0x8301a9a0 (old: DAT_011d396c)

void __cdecl InventoryMenu_SetVisibleFunc(Tile* pTile);

unsigned int __fastcall FUN_0044ddc0(void*);

void __cdecl InventoryMenu_LoadPageState();

extern int InventoryMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072aa0 (old: DAT_011d9ea4)

extern int InventoryMenu_iUT_KeyringOpen; // src: XBOX_RETAIL_PDB 0x83072ab4 (old: DAT_011d9eb8)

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
    int TESForm_GetFormType();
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
    Item* FUN_007a1910();
};

struct Item
{
    Form* FUN_0044ddc0();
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
    Camera* InterfaceManager_GetPipboy();
};
InventorymenuInterfaceView* InterfaceManager_GetSingleton();
extern Setting fScrollKnobIncrement, fScrollKnobRate, sMaintainItem, sRepairItem, sMissingImage; // src: XBOX_RETAIL_PDB 0x83025c00 (old: DAT_011db2f0)
extern Setting* DAT_011d5168;
extern int DAT_011d9f34, InventoryMenu_iUT_EquippableItem; // src: XBOX_RETAIL_PDB 0x83072ab8 (old: DAT_011d9ebc)
extern Item* InventoryMenu_pCurrItem; // src: XBOX_RETAIL_PDB 0x83072aa4 (old: DAT_011d9ea8)
extern InventoryPlayerQueries* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern float DAT_0102f0f8, DAT_0101b268, DAT_01050280, DAT_01072e3c, DAT_01073af0, DAT_0104f754;
extern double DAT_01073ae8, DAT_01073ae0;
extern const char DAT_01020764[], DAT_0106eb24[], DAT_01073aac[];
void Interface_PopulateItemStatsDisplay(Item*, Tile*);
const char* GetWeaponSkillIconPath(void*);
int BSsprintf(char*, unsigned int, const char*, ...);
int BSstrcmp(const char*, const char*);
void BSstrcpy(char*, unsigned int, const char*);
unsigned int BSstrlen(const char*);
void* BGSEquipType_GetEquipType(Form*);
const char* GetEquipTypeIconFilename(void*);
void FUN_00406d50(char*, unsigned int, const char*);

}

// @fnv 0x00780ff0
// pdb: InventoryMenu::DoEnter | InventoryMenu.obj | retail, string-set bridge, high
// pdb params: aiID, apTarget
// pdb locals: inewHighlightIndex, uiMinNameLength, pweap, strSmallIconName, fMaintainValue, strtemp
void Menu::UpdateItemDisplay(int action, Tile* changed)
{
    using namespace InventorySelection;
    if (action == 29)
    {
        InventoryMenu_pCurrItem = ((List*)&static_cast<InventoryMenu*>(this)->m_kItemList)->FUN_007a1910();
        if (InventoryMenu_pCurrItem)
        {
            int selectedSlot11 = (int)((List*)&static_cast<InventoryMenu*>(this)->m_kItemList)->Value(0xfac)->FUN_00a011b0();
            if (DAT_011d9f34 != selectedSlot11)
            {
                InventorySelection::InterfaceManager_GetSingleton()->InterfaceManager_GetPipboy()->FOPipboyManager_MoveKnob(
                    0, DAT_011d9f34 < selectedSlot11 ? *fScrollKnobIncrement.Setting_Float_2() : -*fScrollKnobIncrement.Setting_Float_2(),
                    *fScrollKnobRate.Setting_Float_2(), 1);
                DAT_011d9f34 = selectedSlot11;
            }
            float threshold = DAT_0102f0f8;
            if (InventoryMenu_pCurrItem->FUN_0044ddc0()->TESForm_GetFormType() == 24)
                threshold = DAT_0101b268;
            if (InventoryMenu_pCurrItem->ItemChange_GetItemHealth(1) >= threshold)
                static_cast<InventoryMenu*>(this)->m_pTiles[8]->Tile_Set_4(0xfc4, sMaintainItem.Setting_String_2(), 1);
            else
                static_cast<InventoryMenu*>(this)->m_pTiles[8]->Tile_Set_4(0xfc4, sRepairItem.Setting_String_2(), 1);
            Interface_PopulateItemStatsDisplay(InventoryMenu_pCurrItem, static_cast<InventoryMenu*>(this)->m_pTiles[12]);
            static_cast<InventoryMenu*>(this)->m_pTiles[12]->Tile_Set_2(0xfa3, 1);
            FUN_00726070()->Tile_Set_2(InventoryMenu_iUT_EquippableItem, InventorySelection::crt_pPlayer->PlayerCharacter_CanEquipOrUseObject((InventoryStackRecord*)InventoryMenu_pCurrItem));
            static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set_4(0xfcc, InventoryMenu_pCurrItem->GetIconFilename(0), 1);
            InventorySelection::Form* ammo = 0;
            if (InventoryMenu_pCurrItem->FUN_0044ddc0()->TESForm_GetFormType() == 40)
            {
                ammo = InventoryMenu_pCurrItem->FUN_0044ddc0();
                static_cast<InventoryMenu*>(this)->m_pTiles[20]->Tile_Set_4(0xfcc, GetWeaponSkillIconPath(ammo->GetUnk15C()), 1);
                char countText[128];
                BSsprintf(countText, 128, DAT_01020764, ammo->GetField1BC());
                if (static_cast<InventoryMenu*>(this)->m_pTiles[22])
                    static_cast<InventoryMenu*>(this)->m_pTiles[22]->Tile_Set_4(0xfc4, countText, 1);
            }
            if (!BSstrcmp(static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_GetString(0xfcc), sMissingImage.Setting_String_2()))
            {
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfa1, DAT_01050280, 1);
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfb1, DAT_01072e3c, 1);
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfb0, DAT_01072e3c, 1);
            }
            else if (InventoryMenu_pCurrItem->FUN_0044ddc0()->TESForm_GetFormType() == 41)
            {
                float heightSlot1 = DAT_01073af0;
                float width = DAT_0104f754;
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfa1, heightSlot1 + DAT_01073ae8, 1);
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfb1, width + DAT_01073ae0, 1);
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfb0, width + DAT_01073ae0, 1);
            }
            else
            {
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfa1, DAT_01050280, 1);
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfb1, DAT_01072e3c, 1);
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set(0xfb0, DAT_01072e3c, 1);
            }
            static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_SetChangeFlag(17);
            char path[260];
            BSstrcpy(path, 260, DAT_0106eb24);
            unsigned int prefixLengthSlot0 = BSstrlen(path);
            FUN_00406d50(path, 260, GetEquipTypeIconFilename(BGSEquipType_GetEquipType(InventoryMenu_pCurrItem->FUN_0044ddc0())));
            if (BSstrlen(path) > prefixLengthSlot0)
            {
                (*((TileRef*)&static_cast<InventoryMenu*>(this)->m_pTiles[5]->xChildren)->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->Tile_Set_4(0xfcc, path, 1);
                (*((TileRef*)&static_cast<InventoryMenu*>(this)->m_pTiles[5]->xChildren)->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->Tile_Set_2(0xfa3, 1);
            }
            else
                (*((TileRef*)&static_cast<InventoryMenu*>(this)->m_pTiles[5]->xChildren)->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())->Tile_Set_2(0xfa3, 0);
            if (!static_cast<InventoryMenu*>(this)->m_kMenuData.GetVisible())
                static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set_2(0xfa3, 1);
            UpdateButtons();
        }
    }
    else if (action == 30)
    {
        InventoryMenu_ClearCurrentItem();
        static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set_4(0xfcc, DAT_01073aac, 1);
        if (!static_cast<InventoryMenu*>(this)->m_kMenuData.GetVisible())
            static_cast<InventoryMenu*>(this)->m_pTiles[11]->Tile_Set_2(0xfa3, 1);
        static_cast<InventoryMenu*>(this)->m_pTiles[6]->Tile_Set_4(0xfc4, DAT_011d5168->Setting_String_2(), 1);
        static_cast<InventoryMenu*>(this)->m_pTiles[6]->Tile_Set_2(0xfaf, 1);
    }
}

InventoryChanges* __cdecl InventoryChanges_GetInventoryChanges(void*);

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
    int InventoryChanges_GetObjectbyType(int, int*);
};


// InventoryStackRecord.h does not yet declare this item-modification query.
struct InventoryItemQueries : InventoryStackRecord
{
    unsigned char ItemChange_GetModSlots();
};
extern int InventoryMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072aa0 (old: DAT_011d9ea4)
extern int DAT_011d9eb4;
extern int InventoryMenu_iUT_KeyringOpen; // src: XBOX_RETAIL_PDB 0x83072ab4 (old: DAT_011d9eb8)
extern int fMaxArmorRating; // src: XBOX_RETAIL_PDB 0x83019070 (old: DAT_011d1020)
extern int iCapsLimit; // src: XBOX_RETAIL_PDB 0x8301a1fc (old: DAT_011d3a08)
extern int sInventoryDrop; // src: XBOX_RETAIL_PDB 0x8301aa84 (old: DAT_011d2a18)
extern int sInventoryRepair; // src: XBOX_RETAIL_PDB 0x8301aa30 (old: DAT_011d4f60)
extern int sInventoryHotKey; // src: XBOX_RETAIL_PDB 0x8301aa90 (old: DAT_011d35d0)
extern int sInventoryMod; // src: XBOX_RETAIL_PDB 0x8301aa9c (old: DAT_011d2eb0)
extern int sInventoryItems; // src: XBOX_RETAIL_PDB 0x8301a9f4 (old: DAT_011d4378)
extern int sInventoryCaps; // src: XBOX_RETAIL_PDB 0x8301a958 (old: DAT_011d25b0)
extern int sInventoryWeight; // src: XBOX_RETAIL_PDB 0x8301a964 (old: DAT_011d1e60)
extern int sHitPointsShort; // src: XBOX_RETAIL_PDB 0x8301a6dc (old: DAT_011d300c)
extern int sKeyring; // src: XBOX_RETAIL_PDB 0x8301aaa8 (old: DAT_011d3b20)
extern int g_sLanguage; // src: XBOX_RETAIL_PDB 0x82ffa880 (old: DAT_011c3cb4)
void* __cdecl Interface_GetPipboy();

int __cdecl FloatToInt(float);
int __cdecl BSsprintf(char*, int, const char*, ...);
int __cdecl BSstrcpy(char*, unsigned int, const char*);
int __cdecl FUN_00406d50(char*, unsigned int, const char*);
int __cdecl BSstrcmp(const char*, const char*);
void __cdecl InventoryMenu_SavePageState();
int __cdecl BGSEntryPoint_HandleEntryPoint(int, void*, void*, int, float*);
unsigned int __fastcall FUN_0044ddc0(void*);
int __cdecl TESForm_GetFormByNumericID(int);
unsigned int __cdecl BSstrlen(const char*);

void __cdecl InventoryMenu_CompareForSorting();
void __cdecl InventoryMenu_FilterFunc();
static const char kStr_IM_Headline_Title[] = "IM_Headline_Title";
// @fnv 0x00782a90
// src: XBOX_PDB 0x00782a90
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
    if (InventoryMenu_pMe && ((FOPipboyManager*)Interface_GetPipboy())->IsUnk28Set())
    {
        ea = (InventoryMenuChanges*)InventoryChanges_GetInventoryChanges(g_thePlayer);
        ca = FloatToInt(reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(g_thePlayer) + kActorValueOwnerOffset)->GetCurrentActorValue((ActorValue::Index)0x12));
        ak = (int)(*((Setting*)&fMaxArmorRating)->Setting_Float_2());
        if (ca > ak)
            ca = ak;
        BSsprintf(ba, 0x40, "%d", ca);
        ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_pTiles[2]->Tile_Set_4(DAT_011d9eb4, ba, true);
        bl = (float)FloatToInt(reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(g_thePlayer) + kActorValueOwnerOffset)->GetCurrentActorValue((ActorValue::Index)0x4c));
        cn = (int)g_thePlayer->GetCurrentAIProcess()->GetActiveWeapon();
        ck = 0;
        if (cn)
            ck = (int)FUN_0044ddc0((void*)cn);
        else
            ck = TESForm_GetFormByNumericID(0x1f4);
        bn = 0.0f;
        BGSEntryPoint_HandleEntryPoint(0x38, g_thePlayer, g_thePlayer, ck, &bn);
        BSsprintf(ba, 0x40, "%1.1f", (double)(bl + bn));
        ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_pTiles[21]->Tile_Set_4(DAT_011d9eb4, ba, true);
        if (((InventoryPlayerQueries*)g_thePlayer)->Actor_GetGoldAmount() > *((Setting*)&iCapsLimit)->Setting_Int())
            BSsprintf(ba, 0x40, "%d+", *((Setting*)&iCapsLimit)->Setting_Int());
        else
            BSsprintf(ba, 0x40, "%d", ((InventoryPlayerQueries*)g_thePlayer)->Actor_GetGoldAmount());
        ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_pTiles[0]->Tile_Set_4(DAT_011d9eb4, ba, true);
        BSsprintf(ba, 0x40, "%d/%d", reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(g_thePlayer) + kActorValueOwnerOffset)->GetActorValue((ActorValue::Index)0x2e),
                     (int)(((InventoryPlayerQueries*)g_thePlayer)->Actor_GetMaxCarryWeight()));
        ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_pTiles[3]->Tile_Set_4(DAT_011d9eb4, ba, true);
        BSsprintf(ba, 0x40, "%d/%d", reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(g_thePlayer) + kActorValueOwnerOffset)->GetActorValue((ActorValue::Index)0x10),
                     reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(g_thePlayer) + kActorValueOwnerOffset)->GetPermanentActorValue((ActorValue::Index)0x10));
        ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_pTiles[1]->Tile_Set_4(DAT_011d9eb4, ba, true);
        if (BSstrcmp(((Setting*)&g_sLanguage)->Setting_String_2(), "ENGLISH"))
        {
            el = (int)Tile_TextToTrait("_Title");
            ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)
                ->m_pTiles[7]->Tile_Set_4(0xfc4, ((Setting*)&sInventoryDrop)->Setting_String_2(), true);
            ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)
                ->m_pTiles[8]->Tile_Set_4(0xfc4, ((Setting*)&sInventoryRepair)->Setting_String_2(), true);
            ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)
                ->m_pTiles[9]->Tile_Set_4(0xfc4, ((Setting*)&sInventoryHotKey)->Setting_String_2(), true);
            ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)
                ->m_pTiles[19]->Tile_Set_4(0xfc4, ((Setting*)&sInventoryMod)->Setting_String_2(), true);
            ((Menu*)(void*)(unsigned int)InventoryMenu_pMe)
                ->FUN_00726070()
                ->GetNamedChild(kStr_IM_Headline_Title)
                ->Tile_Set_4(0xfc4, ((Setting*)&sInventoryItems)->Setting_String_2(), true);
            ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_pTiles[2]->Tile_Set_4(el, sInventoryDamageResistance.Setting_String_2(), true);
            ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_pTiles[21]->Tile_Set_4(el, sInventoryDamageThreshold.Setting_String_2(), true);
            ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)
                ->m_pTiles[0]->Tile_Set_4(el, ((Setting*)&sInventoryCaps)->Setting_String_2(), true);
            ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)
                ->m_pTiles[3]->Tile_Set_4(el, ((Setting*)&sInventoryWeight)->Setting_String_2(), true);
            ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)
                ->m_pTiles[1]->Tile_Set_4(el, ((Setting*)&sHitPointsShort)->Setting_String_2(), true);
        }
        ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_pTiles[5]->Tile_Set_2(0xfa3, 0);
        ((Menu*)(void*)(unsigned int)InventoryMenu_pMe)->FUN_00726070()->Tile_Set_2(InventoryMenu_iUT_KeyringOpen, 0);
        ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->HandleMouseoverTileAlt(0x1d, 0);
        if (((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kHotkeyObjects.IsEmpty() == 0 && ea)
        {
            InventoryMenu_SavePageState();
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kItemList)->Highlight(0);
            for (pInventoryChangeNode = (BSSimpleList<void*>*)&((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kHotkeyObjects;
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
                    ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kItemList)->ListBox_ItemChange_RemoveItemGroup(pInventoryChangeNode->GetItem());
                    for (am = (BSSimpleList<void*>*)&ah; am && am->GetItem(); am = am->GetNext())
                    {
                        bb = dynamic_cast<TESFullName*>(
                            (TESBoundObject*)(void*)((InventoryStackRecord*)am->GetItem())->FUN_0044ddc0());
                        as = (int)BSstrlen(((TESFullName*)bb)->GetFullName());
                        BSstrcpy(bo, 0x80, ((TESFullName*)bb)->GetFullName());
                        if (((InventoryItemQueries*)am->GetItem())->ItemChange_GetModSlots())
                            FUN_00406d50(bo, 0x80, "+");
                        ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kItemList)->ListBox_ItemChange_AddItem(am->GetItem(), bo, (void*)&InventoryMenu_CompareForSorting, 0);
                    }
                }
            }
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kItemList)->ListBox_ItemChange_Traverse((void*)&InventoryMenu_InitFunc, 0, 0x7fffffff);
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kItemList)->ListBox_ItemChange_Synchronize();
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kItemList)->ListBox_ItemChange_Traverse((void*)&InventoryMenu_SetVisibleFunc, -1, 0x7fffffff);
            ((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kHotkeyObjects.RemoveAll();
        }
        else
        {
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kItemList)->PopulateInventoryList(g_thePlayer, 0, 0, (void*)&InventoryMenu_InitFunc, 0, 0);
            if (ea)
            {
                if (ea->InventoryChanges_GetObjectbyType(0x2e, &df))
                {
                    Tile* tt;
                    tt = ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kItemList)->ListBox_ItemChange_AddItem(0, ((Setting*)&sKeyring)->Setting_String_2(), 0, 0);
                    tt->Tile_Set_2(0xfaa, 0x1e);
                }
            }
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kItemList)->ApplyFilter((void*)&InventoryMenu_FilterFunc);
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kItemList)->ListBox_ItemChange_Traverse((void*)&InventoryMenu_SetVisibleFunc, -1, 0x7fffffff);
            ((InventoryMenuListOperations*)&((InventoryMenu*)(void*)(unsigned int)InventoryMenu_pMe)->m_kItemList)->q8((int)&InventoryMenu_CompareForSorting);
        }
        ((Menu*)InventoryMenu_pMe)->InventoryMenu_ClearCurrentItem();
        InventoryMenu_LoadPageState();
    }
}
