#include "../../../../include/Tile.h"
#include "../../../../include/ExtraDataList.h"
#include "../../../../include/InventoryStackRecord.h"
#include "../../../../include/TESObjectWEAP.h"
#include "../../../../include/TESBoundObject.h"
#include "../../../../include/BSAudio.h"
#include "../../../../include/Menu.h"
#include "../../../../include/RepairServicesMenu.h"
#include "../../../../include/TESTopic.h"

// src/fallout/interface/menus/repairservicesmenu.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/repairservicesmenu.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// @fnv 0x007b74c0
// src: EXE 0x007b74c0
int RepairServicesMenu::ScalarDeletingDestructor()
{
    return 0x422;
}

// @fnv 0x007b7890
// src: COMMUNITY 0x007b7890
int __cdecl RepairServicesMenu_GetMenuID_()
{
    return 0x422;
}

// Returns true only if all 16 menu tiles are non-null.
// @fnv 0x007b78a0
// src: COMMUNITY 0x007b78a0
bool __thiscall RepairServicesMenu::CompanionWheelMenu_IsWellFormedMenu()
{
    for (int i = 0; i < 16; ++i)
    {
        if (reinterpret_cast<int*>(layoutExtension)[i] == 0)
            return false;
    }
    return true;
}

// @fnv 0x007b8ae0
// src: XBOX_RETAIL_PDB 0x007b8ae0
// pdb: RepairServicesMenu::DoLeave | RepairServicesMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
void RepairServicesMenu::UpdateRepairServiceTiles(int aiID, Tile* apTarget)
{
    if (aiID == 0x11)
    {
        pTile5C->Set(0xFAF, 1);
        field34->Set(0xFA3, 0);
        field38->Set(0xFA3, 0);
    }
}

void __cdecl DialogMenu_ServiceEnd(TESTopic*);
extern RepairServicesMenu* g_pRepairServicesMenu_011da7f0;
// @fnv 0x007b78e0
// src: XBOX_RETAIL_PDB 0x007b78e0
// pdb: RepairServicesMenu::Close | RepairServicesMenu.obj | retail, upstream name already matches, high
void __cdecl RepairServicesMenu_Close()
{
    DialogMenu_ServiceEnd(TESTopic::GetAudioBackendData(5, 5));
    reinterpret_cast<Tile*>(g_pRepairServicesMenu_011da7f0->pMenu)->Set(0x1772, 1);
    ((Menu*)g_pRepairServicesMenu_011da7f0)->LoadMenuData();
}

namespace fnv_RepairAllFunc {
extern int g_iCanRepairTraitID;
extern RepairServicesMenu* g_pRepairServicesMenu_011da7f0;

// @fnv 0x007b82c0
// src: XBOX_RETAIL_PDB 0x007b82c0
// pdb: RepairServicesMenu::RepairAllFunc | RepairServicesMenu.obj | retail, upstream name already matches, high
// pdb params: apTile, apItem
void __cdecl RepairServicesMenu_RepairAllFunc(Tile* apTile, void* apItem)
{
    if (apTile->ContainsTrait(g_iCanRepairTraitID))
        g_pRepairServicesMenu_011da7f0->RepairItem(apItem);
}
}  // namespace fnv_RepairAllFunc

// Destructor that clears the global g_pRepairServicesMenu_011da7f0 pointer to null.
// @fnv 0x007b7500
// src: XBOX_RETAIL_PDB 0x007b7500
// pdb: RepairServicesMenu::~RepairServicesMenu | RepairServicesMenu.obj | retail, upstream name already matches, high
RepairServicesMenu::~RepairServicesMenu()
{
    g_pRepairServicesMenu_011da7f0 = 0;
}

struct ListBoxItem
{
    Tile* m_pTile;
    InventoryStackRecord* m_pInventoryEntryData;
};

extern int g_iCanRepairTraitID;

// @fnv 0x007b7c40
// src: XBOX_DEBUG_PDB 0x007b7c40
// pdb: RepairServicesMenu::SortFunc | RepairServicesMenu.obj | debug, object-file gap fill, medium
// pdb params: apItem1, apItem2
// pdb locals: bisGreyedOut1, bisGreyedOut2, iresult
int __cdecl RepairServicesMenu_Compare(ListBoxItem* apItem1, ListBoxItem* apItem2)
{
    bool bisGreyedOut1;
    bool bisGreyedOut2;
    int iresult = 0;

    bisGreyedOut1 = !apItem1->m_pTile->ContainsTrait(g_iCanRepairTraitID);
    bisGreyedOut2 = !apItem2->m_pTile->ContainsTrait(g_iCanRepairTraitID);

    if (bisGreyedOut1 && !bisGreyedOut2)
    {
        iresult = 1;
    }
    else if (!bisGreyedOut1 && bisGreyedOut2)
    {
        iresult = -1;
    }
    else
    {
        if (apItem1->m_pInventoryEntryData->GetConditionPercent(false) <
            apItem2->m_pInventoryEntryData->GetConditionPercent(false))
        {
            iresult = 1;
        }
        else if (apItem1->m_pInventoryEntryData->GetConditionPercent(false) >
                 apItem2->m_pInventoryEntryData->GetConditionPercent(false))
        {
            iresult = -1;
        }
        else
        {
            if (apItem1->m_pInventoryEntryData->ItemChange_GetWorn(false))
            {
                iresult = -1;
            }
            else if (apItem2->m_pInventoryEntryData->ItemChange_GetWorn(false))
            {
                iresult = 1;
            }
        }
    }

    if (bisGreyedOut1 && bisGreyedOut2)
        iresult = -iresult;

    return iresult;
}

extern char g_ac72CEB0Trait0;
extern char g_ac72CEB0Trait1;
extern char str_RepairCost;
extern char str_CanRepair;
extern int g_iRepairServicesValue1_011da7e0;
extern int g_iRepairServicesValue2_011da7e8;
extern int g_iRepairCostTraitID;
extern int __cdecl Tile_TextToTrait(const char*);

// Initializes the repair service traits and clears the total cost.
// @fnv 0x007b7400
// src: XBOX_RETAIL_PDB 0x007b7400
// pdb: RepairServicesMenu::RepairServicesMenu | RepairServicesMenu.obj | retail, string-set bridge, high
RepairServicesMenu::RepairServicesMenu()
{
    g_iRepairServicesValue1_011da7e0 = Tile_TextToTrait(&g_ac72CEB0Trait0);
    g_iRepairServicesValue2_011da7e8 = Tile_TextToTrait(&g_ac72CEB0Trait1);
    g_iRepairCostTraitID = Tile_TextToTrait(&str_RepairCost);
    g_iCanRepairTraitID = Tile_TextToTrait(&str_CanRepair);
    iTotalCost = 0;
}

struct Obj
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual bool v94();
    int GetFormType_00401170();
    double TESObjectARMO_GetArmorRating();
    double TESObjectARMO_GetDamageThreshold();
    bool TESBipedModelForm_GetPlayable();
};

struct Holder
{
    Obj* GetFlags_0044ddc0_2();
    double ItemChange_GetItemHealth(int);
};

struct Cfg
{
    float* Float_00403e20();
};

extern Cfg fRepairSkillMax;
extern double kDouble_10;
extern double _gModifierZero_01012060;

Obj* __cdecl TESBipedModelForm_GetFormAsBipedModel(Obj*);
bool __cdecl TESContainer_IsGold(Obj*);
int __cdecl GetHealthForm(Obj*);

// Checks the holder's object and its state, comparing a value against config thresholds and returning whether the condition holds.
// @fnv 0x007b7b40
// src: XBOX_DEBUG_PDB 0x007b7b40
// pdb: RepairServicesMenu::FilterFunc | RepairServicesMenu.obj | debug, object-file gap fill, medium
// pdb params: apItem
// pdb locals: pbipedForm, pobj, bshouldFilter
bool __cdecl RepairServicesMenu_ShouldHideItem(Holder* pHolder)
{
    bool result2 = true;
    Obj* a7 = pHolder->GetFlags_0044ddc0_2();
    Obj* b = TESBipedModelForm_GetFormAsBipedModel(a7);
    if (a7 == 0 || (b != 0 && !b->TESBipedModelForm_GetPlayable()) || TESContainer_IsGold(a7) || a7->v94())
    {
        result2 = true;
    }
    else
    {
        result2 =
            GetHealthForm(a7) == 0 || pHolder->ItemChange_GetItemHealth(1) >= (double)*fRepairSkillMax.Float_00403e20() * kDouble_10 ||
            (a7->GetFormType_00401170() == 0x18 && a7->TESObjectARMO_GetArmorRating() <= _gModifierZero_01012060 && a7->TESObjectARMO_GetDamageThreshold() <= _gModifierZero_01012060);
    }
    return result2;
}

struct RepairPlayer
{
    void Actor_PayGoldToActor(void*, int);
};
extern RepairPlayer* g_thePlayer_011dea3c_2;
extern void* g_pRepairServicesVendor_011da7f4;
extern int g_iRepairCostTraitID;
extern char str_UIRepairWeapon, str_UIVATSInsufficientAP;
bool __cdecl RepairServicesMenu_RepairAllFunc(void*, void*);

// @fnv 0x007b7d80
// src: XBOX_RETAIL_PDB 0x007b7d80
// pdb: RepairServicesMenu::DoClick | RepairServicesMenu.obj | retail, string-set bridge, high
// pdb params: aiID, apTarget
void RepairServicesMenu::HandleRepairAction(int aiID, RepairTile* apTarget)
{
    if (!apTarget && aiID >= 0 && aiID < 16)
        apTarget = reinterpret_cast<RepairTile*>(tiles[aiID]);
    switch (aiID)
    {
    case 17:
        if (reinterpret_cast<Tile*>(apTarget)->IsTraitNonZero(g_iCanRepairTraitID))
        {
            RepairItem(kRepairList.GetSelectedData_007a1910());
            g_thePlayer_011dea3c_2->Actor_PayGoldToActor(g_pRepairServicesVendor_011da7f4, (int)reinterpret_cast<Tile*>(apTarget)->GetFloat_00a011b0(g_iRepairCostTraitID));
            BSAudio::GetSingleton()->GetSoundHandleByEditorID(&str_UIRepairWeapon, 0x121).Play(false);
            RefreshRepairMenu();
        }
        else
        {
            BSAudio::GetSingleton()->GetSoundHandleByEditorID(&str_UIVATSInsufficientAP, 0x121).Play(false);
        }
        break;
    case 14:
        kRepairList.ListBox_ItemChange_Traverse(RepairServicesMenu_RepairAllFunc, 0, 0x7fffffff);
        g_thePlayer_011dea3c_2->Actor_PayGoldToActor(g_pRepairServicesVendor_011da7f4, totalCost);
        BSAudio::GetSingleton()->GetSoundHandleByEditorID(&str_UIRepairWeapon, 0x121).Play(false);
        RefreshRepairMenu();
        break;
    case 15:
        RepairServicesMenu_Close();
        break;
    }
}

void __cdecl ProgramFlow(const char* apMessage);
void __cdecl FNV_Warning(const char* apMessage);
int __cdecl BSstrcmp(const char* apString1, const char* apString2);
float __cdecl GetInterfaceScale_00a01530();
void __cdecl DialogMenu_ServiceStart();

struct RSMInterfaceManager
{
    static RSMInterfaceManager* __cdecl GetSingleton();
    Tile* GetMenuRoot();
};

struct RSMSetting
{
    const char* GetString();
};

struct RSMExtraList
{
    int GetByType(int aiWhich);
};

struct RSMActor
{
    int unk00[0x29];
    RSMExtraList kExtraList;
};

int __cdecl RepairServicesMenu_GetMenuID_();
RepairServicesMenu* __cdecl Tile_GetMenuByClass(int aiMenuID);

extern RepairServicesMenu* g_pRepairServicesMenu;
extern RSMActor* g_pRepairServicesVendor;
extern int g_iRepairServicesValue1;
extern int g_iRepairServicesValue2;
extern RSMSetting g_kLanguageSetting;
extern RSMSetting g_kHeadlineSetting;
extern RSMSetting g_kEmptyListSetting;
extern RSMSetting g_kCapsSetting;
extern RSMSetting g_kDescSetting1;
extern RSMSetting g_kDescSetting2;

// Loads the repair services menu XML, validates its ID, binds the vendor and repair list, and applies localized strings when the language is English.
// @fnv 0x007b7570
// src: XBOX_RETAIL_PDB 0x007b7570
// pdb: RepairServicesMenu::Create | RepairServicesMenu.obj | retail, unique string literal, high
// pdb params: apVendor
// pdb locals: pin, ptile, pold_menu_tile
Tile* __cdecl CreateRepairServicesMenu(RSMActor* apVendor)
{
    RepairServicesMenu* pOldMenu5;
    Tile* pTile;
    RSMInterfaceManager* pInterfaceMgr2;

    if (!apVendor)
    {
        ProgramFlow(
            "Create() -- Missing vendor parameter.  4 bytes large, responds to the name 'Vendy'.  Please call if you see him!");
        return 0;
    }

    pInterfaceMgr2 = RSMInterfaceManager::GetSingleton();
    pOldMenu5 = Tile_GetMenuByClass(RepairServicesMenu_GetMenuID_());
    if (pOldMenu5)
        delete pOldMenu5;

    pTile = pInterfaceMgr2->GetMenuRoot()->ReadFile("Data\\Menus\\repair_services_menu.xml");
    g_pRepairServicesMenu = reinterpret_cast<RepairServicesMenu*>(pTile->GetMenu());
    if (g_pRepairServicesMenu && g_pRepairServicesMenu->GetClass() == RepairServicesMenu_GetMenuID_())
    {
        g_pRepairServicesMenu->SetTileMenu(reinterpret_cast<TileMenu*>(pTile), false);
        if (!g_pRepairServicesMenu->CompanionWheelMenu_IsWellFormedMenu())
        {
            FNV_Warning("MENUS: Repair Services Menu Creation Failed... Are your menu and art resources up to date?");
            return 0;
        }
        if (pTile->GetFloat(0xfa7) == 6006.0 || pTile->GetFloat(0xfa7) == 102.0)
            pTile->SetFloat(0xfad, GetInterfaceScale_00a01530(), true);
        g_pRepairServicesMenu->pTile40->SetTraitFloat(g_iRepairServicesValue2, 1.0f);
        g_pRepairServicesMenu->pTile54->SetTraitFloat(g_iRepairServicesValue2, 1.0f);
        g_pRepairServicesVendor = apVendor;
        g_pRepairServicesMenu->iUnk9C = apVendor->kExtraList.GetByType(0x27);
        g_pRepairServicesMenu->kRepairList.Initialize(g_pRepairServicesMenu->pTile30, "RSM_RepairListTemplate");
        g_pRepairServicesMenu->RefreshRepairMenu();
        DialogMenu_ServiceStart();
        if (BSstrcmp(g_kLanguageSetting.GetString(), "ENGLISH"))
        {
            pTile->GetNamedChild("RSM_Headline_Title")
                ->SetString(g_iRepairServicesValue1, g_kHeadlineSetting.GetString(), true);
            pTile->GetNamedChild("RSM_EmptyRepairListText")
                ->SetString(g_iRepairServicesValue1, g_kEmptyListSetting.GetString(), true);
            g_pRepairServicesMenu->pTile3C->SetString(g_iRepairServicesValue1, g_kCapsSetting.GetString(), true);
            g_pRepairServicesMenu->pTile50->SetString(g_iRepairServicesValue1, g_kCapsSetting.GetString(), true);
            g_pRepairServicesMenu->pTile5C->SetString(0xfc4, g_kDescSetting1.GetString(), true);
            g_pRepairServicesMenu->pTile64->SetString(0xfc4, g_kDescSetting2.GetString(), true);
        }
        g_pRepairServicesMenu->Menu_PrepForVisibility(0);
        return pTile;
    }
    else if (g_pRepairServicesMenu && g_pRepairServicesMenu->BSstrcat_00726070())
    {
        delete g_pRepairServicesMenu;
    }
    return 0;
}

struct RSItemForm;

struct RSItem
{
    RSItemForm* GetType();
    float GetConditionPercent(bool abPercent);
    bool ItemChange_GetWorn(bool abUnk);
};

struct RSTileList
{
    void* GetHeadPos();
    void* GetTailPos();
    Tile*& GetAt(void* apPos);
};

struct RSPlayer
{
    int GetCaps();
};

extern RepairServicesMenu* g_pRepairServicesMenu;
extern RSPlayer* g_pRSPlayer;
int __cdecl TESValueForm_GetFormValue(RSItemForm* apForm);
int __cdecl GamePlayFormulas_GetRepairCost(int aiVendorRepairSkill, float afCondition, float afValue);

// @fnv 0x007b7920
// src: XBOX_DEBUG_PDB 0x007b7920
// pdb: RepairServicesMenu::InitFunc | RepairServicesMenu.obj | debug, object-file gap fill, medium
// pdb params: apTile, apItem
// pdb locals: irepairCost, falpha
void __cdecl UpdateRepairMenuTile(Tile* apTile, RSItem* apItem)
{
    if (!apTile || !apItem)
        return;

    int iCost = GamePlayFormulas_GetRepairCost(g_pRepairServicesMenu->iSkill, apItem->GetConditionPercent(true),
                                     TESValueForm_GetFormValue(apItem->GetType()));
    float fAlpha4 = (iCost > 0 && iCost <= g_pRSPlayer->GetCaps()) ? 255.0f : 128.0f;
    apTile->SetInt(0xfaa, 0x11);
    apTile->SetInt(g_iRepairCostTraitID, iCost);
    g_pRepairServicesMenu->iTotalCost += iCost;
    reinterpret_cast<RSTileList*>(&apTile->xChildren)->GetAt(reinterpret_cast<RSTileList*>(&apTile->xChildren)->GetTailPos())->SetFloat(0xfa9, fAlpha4, true);
    apTile->GetChildById(0x12)->SetFloat(0xfa9, fAlpha4, true);
    reinterpret_cast<RSTileList*>(&apTile->xChildren)->GetAt(reinterpret_cast<RSTileList*>(&apTile->xChildren)->GetHeadPos())->SetFloat(0xfa9, fAlpha4, true);
    apTile->SetInt(0xfa3, apTile->GetFloat(0xfac) >= 0.0);
    apTile->GetChildById(0x12)->SetFloat(0xfb1, apItem->GetConditionPercent(true) * (double)0.6f, true);
    apTile->SetInt(g_iCanRepairTraitID, fAlpha4 == 255.0);
    if (apItem->ItemChange_GetWorn(false))
        reinterpret_cast<RSTileList*>(&apTile->xChildren)->GetAt(reinterpret_cast<RSTileList*>(&apTile->xChildren)->GetHeadPos())->SetInt(0xfa3, 1);
}

// List sorting uses virtual slot 0x20; the shared list header has no Sort declaration.
struct RepairListView
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void Sort(int(__cdecl*)(ListBoxItem*, ListBoxItem*));
};
struct RepairPlayerView
{
    int Actor_GetGoldAmount();
};
struct RepairSetting
{
    const char* String_00403df0();
    int* Setting_Int();
};
extern RepairSetting iCapsLimit, sInventoryCaps, sRepairSkill, sRepairAllItems;
extern char kRepairCapsLimitFormat, kRepairLabelValueFormat;
void __cdecl UpdateRepairMenuTile(Tile*, void*);
int __cdecl BSsprintf(char*, int, const char*, ...);

// @fnv 0x007b8b30
// src: XBOX_RETAIL_PDB 0x007b8b30
// pdb: RepairServicesMenu::Update | RepairServicesMenu.obj | retail, string-set bridge, high
// pdb locals: strtemp
void RepairServicesMenu::RefreshRepairMenu()
{
    char szText[64];
    if (g_pRepairServicesMenu_011da7f0)
    {
        ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->totalCost = 0;
        ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->HandleMouseoverTileAlt(17, 0);
        g_pRepairServicesMenu_011da7f0->kRepairList.PopulateInventoryList(g_thePlayer_011dea3c_2, RepairServicesMenu_ShouldHideItem, 0, 0, 1, 0);
        g_pRepairServicesMenu_011da7f0->kRepairList.ListBox_ItemChange_Traverse(UpdateRepairMenuTile, -1, 0x7fffffff);
        ((RepairListView*)&((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->kRepairList)->Sort(RepairServicesMenu_Compare);
        if (((RepairPlayerView*)g_thePlayer_011dea3c_2)->Actor_GetGoldAmount() > *iCapsLimit.Setting_Int())
            BSsprintf(szText, 64, &kRepairCapsLimitFormat, sInventoryCaps.String_00403df0(), *iCapsLimit.Setting_Int());
        else
            BSsprintf(szText, 64, &kRepairLabelValueFormat, sInventoryCaps.String_00403df0(),
                         ((RepairPlayerView*)g_thePlayer_011dea3c_2)->Actor_GetGoldAmount());
        ((Tile*)tiles[1])->Set_00a01350(0xfc4, szText, true);
        BSsprintf(szText, 64, &kRepairLabelValueFormat, sRepairSkill.String_00403df0(), displayedCost);
        ((Tile*)tiles[0])->Set_00a01350(0xfc4, szText, true);
        BSsprintf(szText, 64, sRepairAllItems.String_00403df0(), ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->totalCost);
        ((Tile*)((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->tiles[14])->Set_00a01350(0xfc4, szText, true);
        ((Tile*)((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->tiles[14])
            ->Set(0xfaf,
                  ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->totalCost > 0 &&
                      ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->totalCost <= ((RepairPlayerView*)g_thePlayer_011dea3c_2)->Actor_GetGoldAmount());
    }
}

struct StatForm
{
    int GetFormType_00401170();
    double TESObjectARMO_GetArmorRating();
    double TESObjectARMO_GetDamageThreshold();
};
struct StatItem
{
    StatForm* GetFlags_0044ddc0_2();
    double ItemChange_GetItemHealth(int);
    const char* GetIconFilename(int);
};
struct StatItemProvider
{
    StatItem* GetSelectedData_007a1910();
};
struct StatValue
{
    float value;
};
struct StatSetting
{
    const char* String_00403df0();
    StatValue* Float_00403e20();
};
extern StatSetting sInventoryDamage_011d2c7c, sInventoryDamageThreshold_011d396c, sInventoryDamageResistance_011d20c4, fRepairSkillBase, sCantRepairPastMax, sRepairCost;
float __cdecl GetWeaponDamage(StatForm*, float, StatItem*, int);
double __cdecl RoundToNearestStep_004bd510(float, float);
double __cdecl CalcArmorRating(int, float);
float __cdecl BSMIN(float, float);
float __cdecl PrjMax_00404010(float, float);
int __cdecl RepairCopyString(char*, unsigned int, const char*);
int __cdecl RepairAppendString(char*, unsigned int, const char*);
int __cdecl RepairFormatString(char*, unsigned int, const char*, ...);

// @fnv 0x007b82f0
// src: XBOX_RETAIL_PDB 0x007b82f0
// pdb: RepairServicesMenu::DoEnter | RepairServicesMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
// pdb locals: fnewHealthPercent, pcurrItem, foldHealthPercent, strtemp, fhealthImprovement, fstatImprovement
void RepairServicesMenu::UpdateItemComparison(int aiID, StatTile* apTarget)
{
    if (aiID == 17)
    {
        char text[64];
        StatItem* selectedItemTmp = static_cast<StatItem*>(kRepairList.GetSelectedData_007a1910());
        float health2 = 0.0f;
        float projected6 = 0.0f;
        field5c->Set(0xfaf, (int)reinterpret_cast<Tile*>(apTarget)->IsTraitNonZero(g_iCanRepairTraitID));
        field38->Set(0xfa3, 1);
        field34->Set(0xfcc, selectedItemTmp->GetIconFilename(0), true);
        field34->Set(0xfa3, 1);
        health2 = selectedItemTmp->ItemChange_GetItemHealth(1) / 100.0;
        field3c->Set(0x1004, health2, true);
        if (selectedItemTmp->GetFlags_0044ddc0_2()->GetFormType_00401170() == 40)
        {
            field40->Set(g_iRepairServicesValue1_011da7e0, sInventoryDamage_011d2c7c.String_00403df0(), true);
            field40->Set(
                g_iRepairServicesValue2_011da7e8,
                (int)RoundToNearestStep_004bd510(GetWeaponDamage(selectedItemTmp->GetFlags_0044ddc0_2(), health2, selectedItemTmp, 0), 1.0f));
        }
        else if (selectedItemTmp->GetFlags_0044ddc0_2()->GetFormType_00401170() == 24)
        {
            float armor3 = CalcArmorRating((int)selectedItemTmp->GetFlags_0044ddc0_2()->TESObjectARMO_GetArmorRating(), health2);
            float threshold0 = CalcArmorRating((int)selectedItemTmp->GetFlags_0044ddc0_2()->TESObjectARMO_GetDamageThreshold(), health2);
            if (threshold0 > 0.0)
            {
                ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->field40->Set(g_iRepairServicesValue1_011da7e0, sInventoryDamageThreshold_011d396c.String_00403df0(), true);
                ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->field40->Set(g_iRepairServicesValue2_011da7e8, (int)threshold0);
            }
            else if (armor3 > 0.0)
            {
                ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->field40->Set(g_iRepairServicesValue1_011da7e0, sInventoryDamageResistance_011d20c4.String_00403df0(), true);
                ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->field40->Set(g_iRepairServicesValue2_011da7e8, (int)armor3);
            }
            else
            {
                char empty0[128];
                RepairCopyString(empty0, 128, "--");
                ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->field40->Set(g_iRepairServicesValue1_011da7e0, sInventoryDamageResistance_011d20c4.String_00403df0(), true);
                ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->field40->Set(g_iRepairServicesValue2_011da7e8, empty0, true);
            }
        }
        projected6 = fRepairSkillBase.Float_00403e20()->value +
                     (((StatSetting&)fRepairSkillMax).Float_00403e20()->value - fRepairSkillBase.Float_00403e20()->value) *
                         (iRepairSkill / 100.0f);
        projected6 = BSMIN(projected6 / 10.0, 1.0f);
        if (RoundToNearestStep_004bd510(projected6, 0.001f) <= RoundToNearestStep_004bd510(health2, 0.001f))
        {
            RepairFormatString(text, 64, sCantRepairPastMax.String_00403df0(), projected6 * 100.0, "%");
            field4c->Set(0xfc4, text, true);
            field50->Set(0xfa3, 0);
        }
        else
        {
            field50->Set(0x1004, projected6, true);
            field50->Set(0xfa3, 1);
            if (selectedItemTmp->GetFlags_0044ddc0_2()->GetFormType_00401170() == 40)
            {
                field54->Set(g_iRepairServicesValue1_011da7e0, sInventoryDamage_011d2c7c.String_00403df0(), true);
                field54->Set(g_iRepairServicesValue2_011da7e8, (int)RoundToNearestStep_004bd510(GetWeaponDamage(selectedItemTmp->GetFlags_0044ddc0_2(),
                                                                             projected6, selectedItemTmp, 0),
                                                             1.0f));
            }
            else if (selectedItemTmp->GetFlags_0044ddc0_2()->GetFormType_00401170() == 24)
            {
                float aThreshold1 = CalcArmorRating((int)selectedItemTmp->GetFlags_0044ddc0_2()->TESObjectARMO_GetArmorRating(), projected6);
                float armor6 = CalcArmorRating((int)selectedItemTmp->GetFlags_0044ddc0_2()->TESObjectARMO_GetDamageThreshold(), projected6);
                if (armor6 > 0.0)
                {
                    ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->field54->Set(g_iRepairServicesValue1_011da7e0, sInventoryDamageThreshold_011d396c.String_00403df0(), true);
                    ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->field54->Set(g_iRepairServicesValue2_011da7e8, (int)armor6);
                }
                else if (aThreshold1 > 0.0)
                {
                    ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->field54->Set(g_iRepairServicesValue1_011da7e0, sInventoryDamageResistance_011d20c4.String_00403df0(), true);
                    ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->field54->Set(g_iRepairServicesValue2_011da7e8, (int)aThreshold1);
                }
                else
                {
                    char emptyTmp[128];
                    RepairCopyString(emptyTmp, 128, "--");
                    ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->field54->Set(g_iRepairServicesValue1_011da7e0, sInventoryDamageResistance_011d20c4.String_00403df0(), true);
                    ((RepairServicesMenu*)g_pRepairServicesMenu_011da7f0)->field54->Set(g_iRepairServicesValue2_011da7e8, emptyTmp, true);
                }
            }
            float healthDelta_2 = (field50->GetFloat_00a011b0(0x1004) - field3c->GetFloat_00a011b0(0x1004)) * 100.0;
            float statDelta2 = field54->GetFloat_00a011b0(g_iRepairServicesValue2_011da7e8) - field40->GetFloat_00a011b0(g_iRepairServicesValue2_011da7e8);
            healthDelta_2 = PrjMax_00404010(0.0f, healthDelta_2);
            statDelta2 = PrjMax_00404010(0.0f, statDelta2);
            RepairFormatString(text, 64, "+%i", (int)(healthDelta_2 + 0.5));
            RepairAppendString(text, 64, "%");
            field44->Set(0xfc4, text, true);
            RepairFormatString(text, 64, "+%i", (int)(statDelta2 + 0.5));
            field48->Set(0xfc4, text, true);
            RepairFormatString(text, 64, sRepairCost.String_00403df0(), (int)reinterpret_cast<Tile*>(apTarget)->GetFloat_00a011b0(g_iRepairCostTraitID));
            field58->Set(0xfc4, text, true);
            field58->Set(0xfa9, reinterpret_cast<Tile*>(apTarget)->IsTraitNonZero(g_iCanRepairTraitID) ? 255.0f : 128.0f, true);
        }
    }
}

float __cdecl BSMIN(float afValue, float afMin);
unsigned int __cdecl GetFormHealth(TESBoundObject* apObject);

struct ExtraListNode
{
    ExtraDataList** GetItem();
    ExtraListNode* GetNext();
    void AddHead(ExtraDataList* const& apItem);
    void Remove(ExtraDataList* const& apItem);
};

struct RepairEntry
{
    TESBoundObject* GetFlags_0044ddc0_2();
    bool HasEffect(int aiValue);
    ExtraListNode* GetExtraLists();
    void* GetScript();
};

struct RepairInventory
{
    static RepairInventory* __cdecl GetOrAddInventoryChanges(void* apRef);
    RepairEntry* GetObjectInList(TESBoundObject* apForm, int aiUnk1, int aiUnk2);
};

// Computes a repair value from iRepairSkill and the entry's form, then merges or replaces the extra health extra data in the player's inventory changes.
// @fnv 0x007b7f70
// src: XBOX_RETAIL_PDB 0x007b7f70
// pdb: RepairServicesMenu::RepairItem | RepairServicesMenu.obj | retail, call graph, high
// pdb params: apBrokenItem
// pdb locals: pbrokenExtra, bfoundMatchingExtra, prepairedExtra, pitemGroup, fnewHealth, iorigStackCount, pcurrExtraObj
void RepairServicesMenu::RepairItem(RepairEntry* apBrokenItem)
{
    TESObjectWEAP* pWeapon;
    RepairEntry* pPlayerEntry;
    ExtraDataList* pNewList4;
    bool bMergedTmp;
    ExtraDataList* pOldListOut;
    ExtraListNode* pNodeOut;
    int iCount8;

    float fHealthPercent = 0.0f;
    fHealthPercent = fRepairSkillBase.Float_00403e20()->value +
              (*fRepairSkillMax.Float_00403e20() - fRepairSkillBase.Float_00403e20()->value) * (iRepairSkill / 100.0f);
    fHealthPercent = BSMIN(fHealthPercent / 10.0, 1.0f);
    pWeapon = dynamic_cast<TESObjectWEAP*>(apBrokenItem->GetFlags_0044ddc0_2());
    if (pWeapon)
        fHealthPercent *= pWeapon->GetModdedValue(apBrokenItem->HasEffect(10));
    else
        fHealthPercent *= GetFormHealth(apBrokenItem->GetFlags_0044ddc0_2());
    pPlayerEntry = RepairInventory::GetOrAddInventoryChanges(g_thePlayer_011dea3c_2)->GetObjectInList(apBrokenItem->GetFlags_0044ddc0_2(), 1, 0);
    pOldListOut = apBrokenItem->GetExtraLists() ? *apBrokenItem->GetExtraLists()->GetItem() : 0;
    pNewList4 = new ExtraDataList;
    iCount8 = -1;
    bMergedTmp = false;
    iCount8 = pOldListOut->GetCount();
    pNewList4->CopyFrom(pOldListOut);
    pNewList4->SetCount(1);
    pNewList4->SetExtraHealth(fHealthPercent);
    if (iCount8 > 1)
        pOldListOut->SetCount(iCount8 - 1);
    for (pNodeOut = pPlayerEntry->GetExtraLists(); pNodeOut && *pNodeOut->GetItem(); pNodeOut = pNodeOut->GetNext())
    {
        if (apBrokenItem->GetFlags_0044ddc0_2()->GetFormType_00401170() == 0x18 && apBrokenItem->GetScript())
            break;
        if (!(*pNodeOut->GetItem())->ExtraDataList_CompareListForContainer(pNewList4, 1, 0) &&
            !pNewList4->ExtraDataList_CompareListForContainer(*pNodeOut->GetItem(), 1, 0))
        {
            (*pNodeOut->GetItem())->SetCount((*pNodeOut->GetItem())->GetCount() + 1);
            bMergedTmp = true;
        }
    }
    if (!bMergedTmp)
    {
        if (iCount8 > 1)
            pPlayerEntry->GetExtraLists()->AddHead(pNewList4);
        else
            pOldListOut->SetExtraHealth(fHealthPercent);
    }
    else if (iCount8 == 1)
        pPlayerEntry->GetExtraLists()->Remove(pOldListOut);
    if (bMergedTmp || iCount8 == 1)
    {
        pNewList4->ExtraDataList_SetScriptLocals(0);
        // Preserve virtual deletion through slot zero, exposed as vf00 by BaseExtraList.
        delete reinterpret_cast<Menu*>(pNewList4);
    }
}
