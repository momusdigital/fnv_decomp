#include "../../../../include/TraitMenu.h"
#include "../../../../include/OSGlobals.h"
#include "../../../../include/Actor.h"
#include "../../../../include/PlayerCharacter.h"
#include "../../../../include/EffectSetting.h"
#include "../../../../include/EffectItem.h"
#include "../../../../include/Menu.h"
#include "../../../../include/StatsMenu.h"
#include "../../../../include/Tile.h"
#include "../../../../include/BGSPerk.h"
#include "../../../../include/HUDMainMenu.h"
#include "../../../../include/StartMenu.h"
#include "../../../../include/Setting.h"
// EffectNode_traitmenu: local type (was include/EffectNode.h, which had no evidence of one real class); its methods are 0x006815c0 ReturnThis, 0x00726070 TESHealthForm::GetHealth, 0x008256d0 BSSimpleList<Actor *>::IsEmpty
class ActiveEffect;
class TESForm;

class EffectNode_traitmenu
{
public:
    TESForm* form;
    EffectNode_traitmenu* next;

    bool __thiscall FUN_008256d0();
    ActiveEffect** __thiscall FUN_006815c0();
    EffectNode_traitmenu* __thiscall FUN_00726070();
    EffectItem** GetItem();
    EffectNode_traitmenu* GetNext();
};
// NiNodeBooleanState_traitmenu: local type (was include/NiNodeBooleanState.h, which had no evidence of one real class); its methods are 0x008d0360 ReturnTrue, 0x008d51f0 CharacterProgression::QReadyToLevelUp, 0x008d5270 CharacterProgression::FinishLevelUp
#include "../../../../include/NiAVObject.h"

class NiNode;

class NiNodeBooleanState_traitmenu
{
public:
    NiPointer<NiNode> pData;

    bool QReadyToLevelUp();
    void CharacterProgression_FinishLevelUp();
};

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/traitmenu.cpp

// @fnv 0x007e68a0
// src: COMMUNITY 0x007e68a0
int TraitMenu::GetMenuID_007e68a0()
{
    return 0x43c;
}

// @fnv 0x007e6dc0
// src: COMMUNITY 0x007e6dc0
int TraitMenu_GetMenuID_0()
{
    return 0x43c;
}

// @fnv 0x007e6dd0
// src: GUESS 0x007e6dd0 (confidence: high)
bool TraitMenu::HasAllNineTiles()
{
    for (int i = 0; i < 9; ++i)
    {
        if (m_pTiles[i] == 0)
            return false;
    }
    return true;
}

extern HUDMainMenu pVATS; // src: XBOX_RETAIL_PDB 0x8302dd30 (old: DAT_011f2250)

// @fnv 0x007e73c0
// src: XBOX_RETAIL_PDB 0x825a31c0 (was XBOX_PDB)
// pdb: TraitMenu::DoIdle | TraitMenu.obj | debug, vtable slot, medium
void TraitMenu::TraitMenu_DoIdle()
{
    if ((int)xFadeState == 4)
    {
        if (!pVATS.RefreshTargetDisplay())
        {
            SetMenuVisibility(false);
        }
    }
}


extern int TraitMenu_iUT_Selected; // src: XBOX_RETAIL_PDB 0x8307383c (old: DAT_011daf5c)
extern int TraitMenu_pMe; // src: XBOX_RETAIL_PDB 0x83073854 (old: DAT_011daf74)

// @fnv 0x007e7630
// src: XBOX_RETAIL_PDB 0x825a42d8
// pdb: TraitMenu::ResetPerksFunc | TraitMenu.obj | debug, object-file run extension, low
// pdb params: apTile, apPerk
void TraitMenu_ResetPerksFunc(Tile* apTile)
{
    if (apTile->ContainsTrait(TraitMenu_iUT_Selected))
    {
        apTile->Set(TraitMenu_iUT_Selected, 0);
        ((Tile*)TraitMenu_pMe)->UpdateEffectChanges(apTile);
    }
}

// Stores tile in the slot at index id when id is between 0 and 8.
// @fnv 0x007e68b0
void TraitMenu::SetTileById(int id, Tile* tile)
{
    if (id >= 0 && id < 9)
    {
        m_pTiles[id] = tile;
    }
}

namespace fnv_007e75d0 {

// Exe 0x007e75d0: unit-local Interface view; declarations and layout are preserved.
struct TraitmenuInterfaceView
{
    static void __cdecl PlayUISound(int);
};
}  // namespace fnv_007e75d0

// @fnv 0x007e75d0
// pdb: TraitMenu::DoGamepadUpEvent | TraitMenu.obj | retail, vtable slot, high
// pdb params: aiButton, afValue
// pdb locals: bhandled
bool TraitMenu::HandleButton(int aiButton, float afValue)
{
    bool bhandled = false;
    switch (aiButton)
    {
    case 11:
        if (tile40->ContainsTrait(0xFAF))
        {
            fnv_007e75d0::TraitmenuInterfaceView::PlayUISound(1);
            HandleSelection(6, 0);
            bhandled = true;
        }
    }
    return bhandled;
}
namespace fnv_007e76e0 {

extern int TraitMenu_iUT_Selected; // src: XBOX_RETAIL_PDB 0x8307383c (old: DAT_011daf5c)
extern PlayerCharacter* g_thePlayer;
// @fnv 0x007e76e0
// src: COMMUNITY 0x007e76e0
void TraitMenu_IncreaseSelectedTraitRank(Tile* apTile, BGSPerk* apPerk)
{
    if (apTile->ContainsTrait(TraitMenu_iUT_Selected))
        g_thePlayer->SetPerkRank(apPerk, g_thePlayer->GetPerkRank(apPerk, false) + 1, false);
}
}  // namespace fnv_007e76e0

struct PerkCursor
{
    BGSPerk** GetItem();
    PerkCursor* GetNext();
};

extern PlayerCharacter* g_thePlayer;

extern StartMenu sMissingName; // src: XBOX_RETAIL_PDB 0x8301a124 (old: g_011d35b8)
extern int TraitMenu_iUT_Rank; // src: XBOX_RETAIL_PDB 0x83073858 (old: DAT_011daf78)
// The game wrapper has a different address from the CRT strcpy_s declaration.
int GameStrcpyS(char*, unsigned int, const char*);
int _sprintf_s(char*, unsigned int, const char*, ...);
unsigned int BSStringLength(const char*);
// Initializes the LUM_PerkTemplate list and adds a tile per perk with its name and rank, setting two tile values.
// @fnv 0x007e7030
// pdb: TraitMenu::InitLists | TraitMenu.obj | debug, object-file gap fill, medium
// pdb locals: itotalSkillPoints, inumSkills, pcurrentPerk, pnew, icurrRank, strtemp
void TraitMenu::PopulatePerkList()
{
    int itotalSkillPoints = 0;
    int inumSkills = 0;
    box.Initialize(tile2c, "LUM_PerkTemplate");
    for (PerkCursor* pcurrentPerk = (PerkCursor*)((char*)this + 0x84); pcurrentPerk && *pcurrentPerk->GetItem();
         pcurrentPerk = pcurrentPerk->GetNext())
    {
        Tile* pnew;
        int icurrRank;
        char strtemp[64];
        icurrRank = g_thePlayer->GetPerkRank(*pcurrentPerk->GetItem(), false);
        pnew = 0;
        GameStrcpyS(strtemp, 64, (*pcurrentPerk->GetItem())->TESFullName::GetFullName());
        if (!BSStringLength(strtemp))
            GameStrcpyS(strtemp, 64, static_cast<const StartMenu&>(sMissingName).GetMenuTitle());
        if ((*pcurrentPerk->GetItem())->BGSPerk_GetNumRanks() > 1 && icurrRank > 0)
            _sprintf_s(strtemp, 64, "%s (%d)", strtemp, icurrRank + 1);
        pnew = box.AddItemTile(*pcurrentPerk->GetItem(), strtemp, 0, 0);
        pnew->Set(0xfaa, 10);
        pnew->Set(TraitMenu_iUT_Rank, icurrRank + 1);
    }
}

struct ListBox_TESObjectREFR
{
    void Traverse(void(__cdecl*)(Tile*, void*), int, int);
};

extern Actor* _g_thePlayer;
extern void __cdecl StatsMenu_UpdatePlayerName();
void __cdecl HUDMainMenu_ClearXPMeterFinishedMoving();
void __cdecl TraitMenu_IncreaseSelectedTraitRank(Tile*, void*);
// @fnv 0x007e6e10
// src: XBOX_PDB 0x007e6e10
// pdb: TraitMenu::Close | TraitMenu.obj | retail, upstream name already matches, high
void __cdecl TraitMenu_Close()
{
    HUDMainMenu_ClearXPMeterFinishedMoving();
    if (TraitMenu_pMe)
    {
        ((ListBox_TESObjectREFR*)((char*)TraitMenu_pMe + 0x54))->Traverse(TraitMenu_IncreaseSelectedTraitRank, 0, 0x7fffffff);
        if (((NiNodeBooleanState_traitmenu*)((PlayerCharacter*)_g_thePlayer)->GetCharacterProgressionInfo())->QReadyToLevelUp())
            _g_thePlayer->ConfigureActorState(true, false);
        StatsMenu_UpdatePlayerName();
        StatsMenu::UpdatePlayerTitle();
        ((Menu*)TraitMenu_pMe)->FUN_00726070()->Set(0x1772, 1);
        ((Menu*)TraitMenu_pMe)->LoadMenuData();
        TraitMenu_pMe = 0;
    }
}

template <class T> struct TraitMenu::ListBoxItem
{
    Tile* pTile;
    BGSPerk* pValue;
};

extern int TraitMenu_iUT_TextAlpha; // src: XBOX_RETAIL_PDB 0x83073850 (old: DAT_011daf70)

int __cdecl BSstrcmp(char const*, char const*);

// @fnv 0x007e7740
// src: COMMUNITY 0x007e7740
// pdb: TraitMenu::SetDisplayString | TraitMenu.obj | debug, object-file run extension, low
// pdb params: apTile
// pdb locals: idisplayValue, strtemp
int Trait_CompareForSorting(TraitMenu::ListBoxItem<BGSPerk*>* apItem1, TraitMenu::ListBoxItem<BGSPerk*>* apItem2)
{
    int iresult;

    iresult = 0;
    if (apItem1->pTile->GetFloat(TraitMenu_iUT_TextAlpha) < apItem2->pTile->GetFloat(TraitMenu_iUT_TextAlpha))
    {
        iresult = 1;
    }
    else if (apItem1->pTile->GetFloat(TraitMenu_iUT_TextAlpha) > apItem2->pTile->GetFloat(TraitMenu_iUT_TextAlpha))
    {
        iresult = -1;
    }
    else if (apItem1->pValue->GetByteAt39() < apItem2->pValue->GetByteAt39())
    {
        iresult = -1;
    }
    else if (apItem1->pValue->GetByteAt39() > apItem2->pValue->GetByteAt39())
    {
        iresult = 1;
    }
    else
    {
        iresult = BSstrcmp(apItem1->pTile->GetString(0xfc4),
                               apItem2->pTile->GetString(0xfc4));
    }

    return iresult;
}

// Constructor-only local layout: exe 0x00753230 installs CharGenMenu RTTI vftable 0x01071bb4, not TraitMenu's 0x010779bc.
struct CharGenConstructorBase_traitmenu
{
    unsigned int field_04, field_08, field_0c, field_10, field_14, field_18;
    unsigned int field_1c, field_20, field_24, field_28, field_2c, field_30;
    unsigned int field_34, field_38, field_3c, field_40, field_44;
    CharGenConstructorBase_traitmenu();
    ~CharGenConstructorBase_traitmenu();
    virtual void vf00();
};
// Exe 0x00753230 constructs this CharGenMenu member at +0x58 via 0x00721060.
struct CharGenConstructorMember_traitmenu
{
    CharGenConstructorMember_traitmenu();
    ~CharGenConstructorMember_traitmenu();
};
extern const char str_01071ba0[], str_01071b94[], str_01071b88[];
extern const char str_01071b7c[], str_01071b70[], str_01071b64[];
extern int CharGenMenu_iUT_BaseValue, DAT_011d9214, CharGenMenu_iUT_AddedValue; // src: XBOX_RETAIL_PDB 0x83071ef4 (old: DAT_011d9210)
extern int CharGenMenu_iUT_CurrPoints, DAT_011d921c, CharGenMenu_iUT_Selected; // src: XBOX_RETAIL_PDB 0x83071efc (old: DAT_011d9218)
extern float DAT_01012054;
int __cdecl Tile_AddUserTrait(const char*, int);
// Exe 0x00753230 writes +0x48/+0x50/+0x54/+0x55; this separately attributed constructor is not TraitMenu.
struct CharGenConstructor_traitmenu : CharGenConstructorBase_traitmenu
{
    int field_48, field_4c;
    float field_50;
    bool field_54, field_55;
    unsigned short field_56;
    CharGenConstructorMember_traitmenu field_58;
    CharGenConstructor_traitmenu();
};
// @fnv 0x00753230
// pdb: CharGenMenu::CharGenMenu | CharGenMenu.obj | retail, string-set bridge, high
CharGenConstructor_traitmenu::CharGenConstructor_traitmenu()
{
    CharGenMenu_iUT_BaseValue = Tile_AddUserTrait(str_01071ba0, -1);
    DAT_011d9214 = Tile_AddUserTrait(str_01071b94, -1);
    CharGenMenu_iUT_AddedValue = Tile_AddUserTrait(str_01071b88, -1);
    CharGenMenu_iUT_CurrPoints = Tile_AddUserTrait(str_01071b7c, -1);
    DAT_011d921c = Tile_AddUserTrait(str_01071b70, -1);
    CharGenMenu_iUT_Selected = Tile_AddUserTrait(str_01071b64, -1);
    field_48 = 0;
    field_50 = DAT_01012054;
    field_55 = false;
    field_54 = false;
}

extern int TraitMenu_pMe; // src: XBOX_RETAIL_PDB 0x83073854 (old: DAT_011daf74)
// @fnv 0x007e6910
// pdb: TraitMenu::~TraitMenu | TraitMenu.obj | retail, upstream name already matches, high
TraitMenu::~TraitMenu()
{
    TraitMenu_pMe = 0;
}

struct MessageTemplate
{
    const char* Setting_String_2();
};
extern MessageTemplate sTraitMenuCounterSingular, sTraitMenuCounter; // src: XBOX_RETAIL_PDB 0x8301ab74 (old: DAT_011d4558)
int _sprintf_s(char*, unsigned, const char*, ...);
// Computes lastValue - firstValue, formats it into a message via one of two templates, and passes it to tile38 with a fixed id.
// @fnv 0x007e71b0
// pdb: TraitMenu::UpdatePointCounter | TraitMenu.obj | retail, call graph, high
// pdb locals: ipointsLeft, strtemp
void TraitMenu::UpdateValueDifferenceMessage()
{
    char message[64];
    {
        int difference = lastValue - firstValue;
        if (difference == 1)
        {
            _sprintf_s(message, 64, sTraitMenuCounterSingular.Setting_String_2(), difference);
            tile38->Tile_Set_4(0xfc4, message, 1);
            tile38->Tile_Set_2(0xfa3, 1);
        }
        else
        {
            _sprintf_s(message, 64, sTraitMenuCounter.Setting_String_2(), difference);
            tile38->Tile_Set_4(0xfc4, message, 1);
            tile38->Tile_Set_2(0xfa3, 1);
        }
    }
}

struct InputManager
{
    int GetAxisState();
};
extern OSGlobals* appMain; // src: XBOX_RETAIL_PDB 0x83077ddc (old: DAT_011dea0c)
extern unsigned int inext; // src: XBOX_RETAIL_PDB 0x830738c4 (confidence: medium) (old: DAT_011db004)
bool Interface_Has360Controller();
float NiAbs_00408820(float);
unsigned int gm_GetTickCount();
int Tile_TextToTrait(const char*);

// @fnv 0x007e73f0
// pdb: TraitMenu::DoGamepad | TraitMenu.obj | retail, vtable slot, high
// pdb params: aiButton, afValue
// pdb locals: bhandled, iyAxis, iscrollDelta, pscrollbar, icurrScrollbarValue, iUT_CurrentValue
bool TraitMenu::HandleKey(int aiButton, int afValue)
{
    bool handled = false;
    switch (aiButton)
    {
    case 9:
        if (list.GetHighlightedItem())
        {
            list.GetHighlightedItem()->Tile_PlayTileSound(0xfcb);
            HandleSelection(10, list.GetHighlightedItem());
            handled = true;
        }
        break;
    }
    if (Interface_Has360Controller() && scroll->IsTraitNonZero(0xfa3))
    {
        int delta = 0;
        int step = 0;
        delta = appMain->Main_GetControls(0, 10)->GetAxisState();
        if (NiAbs_00408820((float)delta) <= 8689.0)
            delta = 0;
        if (delta != 0)
            step = delta < 0 ? 1 : -1;
        if (step != 0 && gm_GetTickCount() > inext)
        {
            Tile* trait = scroll;
            int iValueId = Tile_TextToTrait("_current_value");
            int tile = (int)trait->FUN_00a011b0(iValueId);
            trait->Tile_Set(iValueId, (float)(tile + step), false);
            if (tile != trait->FUN_00a011b0(iValueId))
            {
                trait->SetTraitFloat(Tile_TextToTrait("_SetInCode"), 1.0f);
            }
            inext = gm_GetTickCount() + (inext ? 50 : 500);
        }
        else if (step == 0)
            inext = 0;
    }
    return handled;
}

extern PlayerCharacter* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern int TraitMenu_iUT_TextAlpha; // src: XBOX_RETAIL_PDB 0x83073850 (old: DAT_011daf70)
extern float DAT_01023cd8;
extern float DAT_0101e704;
// @fnv 0x007e7670
// src: XBOX_RETAIL_PDB 0x825a3490
void TraitMenu_UpdatePerksFunc(Tile* pDest, BGSPerk* pPlayer)
{
    float fValue;
    if (pPlayer->BGSPerk_IsPerkAvailable(crt_pPlayer) && pPlayer->GetByteAt39() <= crt_pPlayer->GetLevel())
        fValue = DAT_01023cd8;
    else
        fValue = DAT_0101e704;
    pDest->Tile_Set(TraitMenu_iUT_TextAlpha, fValue, 1);
}

struct EffectList
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    EffectNode_traitmenu list;
};
struct PerkEntry
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual int GetType();
    EffectList* GetEffects();
};
// BGSPerk.h lacks GetRank(int); retain only this call declaration, with no layout copy.
struct PerkRankList
{
    PerkEntry* GetRank(int);
};

struct EffectChange
{
    int magnitude;
    int unk04;
    int unk08;
    int unk0C;
    EffectChange();
};
struct EffectChangeList
{
    void Clear(bool);
    void Add(EffectChange*);
};
extern EffectChangeList TraitMenu_PerkEffectList; // src: XBOX_RETAIL_PDB 0x830259a0 (confidence: medium) (old: g_011daff0)
extern int TraitMenu_iUT_Rank; // src: XBOX_RETAIL_PDB 0x83073858 (old: DAT_011daf78)
extern int TraitMenu_iUT_Selected; // src: XBOX_RETAIL_PDB 0x8307383c (old: DAT_011daf5c)

// @fnv 0x007e7850
// pdb: TraitMenu::ApplyPerkEffects | TraitMenu.obj | debug, call graph, high
// pdb params: apTile
// pdb locals: pcurrPerkEntry, uccurrPerkRank, pprevRankEntry, pcurrPerk, pprevRankEffectList, peffectList, peffectObj, perkEffect, pprevRankEffectObj
void TraitMenu::UpdateEffectChanges(Tile* apTile)
{
    PerkRankList* item7 = list54.FindItemData(apTile);
    unsigned char rank4 = (unsigned char)apTile->GetFloat(TraitMenu_iUT_Rank);
    PerkEntry* cur = item7->GetRank(rank4);
    PerkEntry* prev6 = rank4 > 1 ? item7->GetRank(rank4 - 1) : 0;
    if (cur && cur->GetType() == 1)
    {
        EffectList* curEffects = cur->GetEffects();
        EffectList* prevEffects = prev6 ? prev6->GetEffects() : 0;
        TraitMenu_PerkEffectList.Clear(true);
        for (EffectNode_traitmenu* node3 = curEffects ? &curEffects->list : 0; node3 && *node3->GetItem();
             node3 = node3->GetNext())
        {
            EffectChange changeVal;
            int id9 = (*node3->GetItem())->EffectItem_GetActorValueIndex();
            changeVal.magnitude = (*node3->GetItem())->GetMagnitude();
            if (id9 == -1)
                continue;
            for (EffectNode_traitmenu* prevNodeTmp = prevEffects ? &prevEffects->list : 0; prevNodeTmp && *prevNodeTmp->GetItem();
                 prevNodeTmp = prevNodeTmp->GetNext())
            {
                if ((*prevNodeTmp->GetItem())->EffectItem_GetActorValueIndex() == id9)
                    changeVal.magnitude -= (*prevNodeTmp->GetItem())->GetMagnitude();
            }
            if (!apTile->IsTraitNonZero(TraitMenu_iUT_Selected))
                changeVal.magnitude *= -1;
            if ((*node3->GetItem())->GetEffectSetting()->ShouldNegateMagnitude(id9))
                changeVal.magnitude *= -1;
            TraitMenu_PerkEffectList.Add(&changeVal);
        }
    }
}

struct ResourceProvider
{
    Tile* CombatController_GetCombatState(const char*);
};
ResourceProvider* __cdecl InterfaceManager_GetSingleton();
TraitMenu* __cdecl Tile_GetMenuByClass(int);
void __cdecl FNV_Warning(const char*);
float __stdcall Tile_GetMaximumDepth(int);
int __cdecl Tile_TextToTrait(const char*);
extern Setting iTraitMenuMaxNumTraits, sTraitMenuTitleTextSingular, sTraitMenuTitleText, sReset, sDone, bHideUnavailablePerks; // src: XBOX_RETAIL_PDB 0x8301ab80 (old: DAT_011d2f94)
struct PerkNode
{
    BGSPerk** FUN_006815c0();
    PerkNode* FUN_00726070();
};
struct DataHandlerView
{
    PerkNode* InterfaceManager_GetHUDEffects();
};
extern DataHandlerView* pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
extern int TraitMenu_iUT_CurrPoints, DAT_011daf68; // src: XBOX_RETAIL_PDB 0x83073844 (old: DAT_011daf64)
void __cdecl TraitMenu_UpdatePerksFunc(Tile*, void*);
// Loads trait_menu.xml, builds the trait menu, fills its perk list with eligible perks, sets its labels and counts, and returns the menu tile or 0 on failure.
// @fnv 0x007e6990
// src: XBOX_PDB 0x007e6990
// pdb: TraitMenu::Create | TraitMenu.obj | retail, upstream name already matches, high
// pdb locals: pin, ptile, pold_menu_tile, nTraitPoints, strtemp, pcurrentPerk, pperk, badd
Tile* __cdecl TraitMenu_Create()
{
    TraitMenu* oldMenu = Tile_GetMenuByClass(1084);
    ResourceProvider* root = InterfaceManager_GetSingleton();
    if (oldMenu)
        delete oldMenu;
    Tile* manager = root->CombatController_GetCombatState("Data\\Menus\\trait_menu.xml")->Tile_ReadFile();
    TraitMenu_pMe = (int)manager->GetMenu();
    if (TraitMenu_pMe && ((TraitMenu*)TraitMenu_pMe)->GetClass() == TraitMenu_GetMenuID_0())
    {
        ((TraitMenu*)TraitMenu_pMe)->Menu_SetMenuTile((TileMenu*)manager, false);
        if (!((TraitMenu*)TraitMenu_pMe)->HasAllNineTiles())
        {
            FNV_Warning("MENUS: Trait Menu Creation Failed... Are your menu and art resources up to date?");
            return 0;
        }
        if (manager->FUN_00a011b0(4007) == 6006.0 || manager->FUN_00a011b0(4007) == 102.0)
            manager->Tile_Set(4013, Tile_GetMaximumDepth(1));
        int count = *iTraitMenuMaxNumTraits.Int();
        ((TraitMenu*)TraitMenu_pMe)->selected = 0;
        ((TraitMenu*)TraitMenu_pMe)->count = count;
        char text[64];
        if (count == 1)
            _sprintf_s(text, 64, sTraitMenuTitleTextSingular.String(), count);
        else
            _sprintf_s(text, 64, sTraitMenuTitleText.String(), count);
        ((TraitMenu*)TraitMenu_pMe)->tile28->Set(4036, text, true);
        ((TraitMenu*)TraitMenu_pMe)->tile3c->Set(4036, sReset.String(), true);
        ((TraitMenu*)TraitMenu_pMe)->tile40->Set(Tile_TextToTrait("_Title"), sDone.String(), true);
        for (PerkNode* node = pDataHandler->InterfaceManager_GetHUDEffects(); node && *node->FUN_006815c0(); node = node->FUN_00726070())
        {
            BGSPerk* perk = *node->FUN_006815c0();
            if (perk->Level() > 0 && g_thePlayer->GetPerkRank(perk, false) < perk->BGSPerk_GetNumRanks() &&
                perk->GetByteAtOffset56() && perk->IsPerkAttainable(g_thePlayer) && perk->CheckPlayerConditions())
            {
                bool valid = true;
                if (*bHideUnavailablePerks.Bool())
                {
                    if (!perk->BGSPerk_IsPerkAvailable(g_thePlayer) || perk->Level() > g_thePlayer->GetLevel())
                        valid = false;
                }
                if (valid)
                    ((TraitMenu*)TraitMenu_pMe)->perks.AddTail(perk);
            }
        }
        ((TraitMenu*)TraitMenu_pMe)->PopulatePerkList();
        ((TraitMenu*)TraitMenu_pMe)->FUN_00726070()->Set(TraitMenu_iUT_CurrPoints, ((TraitMenu*)TraitMenu_pMe)->selected);
        ((TraitMenu*)TraitMenu_pMe)->FUN_00726070()->Set(DAT_011daf68, ((TraitMenu*)TraitMenu_pMe)->count);
        ((TraitMenu*)TraitMenu_pMe)->UpdateValueDifferenceMessage();
        ((TraitMenu*)TraitMenu_pMe)->box.Traverse(TraitMenu_UpdatePerksFunc, 0, 0x7fffffff);
        ((TraitMenu*)TraitMenu_pMe)->box.Sort(Trait_CompareForSorting);
        ((TraitMenu*)TraitMenu_pMe)->box.UpdateScrollTile(true);
        return manager;
    }
    else
    {
        if (TraitMenu_pMe && ((TraitMenu*)TraitMenu_pMe)->FUN_00726070())
            delete (TraitMenu*)TraitMenu_pMe;
    }
    return 0;
}

void __cdecl Interface_PlayMenuSound(int);

// For id 10, fills the icon and description tiles from the perk list item, toggles their visibility, and updates the scroll tile's current value.
// @fnv 0x007e6ea0
// pdb: TraitMenu::DoEnter | TraitMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
// pdb locals: strDescription, pscrollbar, iUT_CurrentValue
void TraitMenu::UpdatePerkTile(int aiID, Tile* apTarget)
{
    switch (aiID)
    {
    case 10:
        this->tile30->SetString(0xFCC, this->list54.GetItemForTile(apTarget)->TESIcon::GetTextureResourceName(), true);
        char buf[0x200];
        this->list54.GetItemForTile(apTarget)->GetDescription(buf, 0x200);
        this->tile34->SetString(0xFC4, buf, true);
        if (BSStringLength(this->tile30->GetString(0xFCC)) > 1)
        {
            this->tile30->Set(0xFA3, 1);
        }
        else
        {
            this->tile30->Set(0xFA3, 0);
        }
        this->tile34->Set(0xFA3, 1);
        this->tile44->Set(0xFA3, 0);
        Interface_PlayMenuSound(4);
        Tile* scroll2 = this->tile48;
        int traitVal = Tile_TextToTrait("_current_value");
        scroll2->Tile_Set(traitVal, 0.0f, false);
        scroll2->SetTraitFloat(Tile_TextToTrait("_SetInCode"), 1.0f);
        break;
    }
}

extern int TraitMenu_iUT_TextAlpha; // src: XBOX_RETAIL_PDB 0x83073850 (old: DAT_011daf70)
extern int TraitMenu_iUT_CurrPoints; // src: XBOX_RETAIL_PDB 0x83073844 (old: DAT_011daf64)
void __cdecl Interface_PlayMenuSound(int);
void __cdecl TraitMenu_Close();
void __cdecl TraitMenu_ResetPerksFunc(Tile* apTile);

// Handles tile actions by ID: toggles perk selection and refreshes the tile, or resets the selection and traverses the list.
// @fnv 0x007e7280
// pdb: TraitMenu::DoClick | TraitMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
void TraitMenu::HandleTileAction(int aiID, Tile* apTarget)
{
    switch (aiID)
    {
    case 10:
        if (kList.IsSelected(apTarget))
        {
            kList.Deselect(apTarget);
            RefreshTile(apTarget);
        }
        else if (apTarget->GetFloat(TraitMenu_iUT_TextAlpha) == 255.0 && iNumSelected < iMaxSelected)
        {
            kList.Select(apTarget);
            RefreshTile(apTarget);
        }
        iNumSelected = kList.GetSelectedCount();
        GetTile()->Set(TraitMenu_iUT_CurrPoints, iNumSelected);
        UpdatePerkList();
        break;
    case 6:
        TraitMenu_Close();
        break;
    case 5:
        Interface_PlayMenuSound(1);
        iNumSelected = 0;
        GetTile()->Set(TraitMenu_iUT_CurrPoints, iNumSelected);
        kList.Traverse(TraitMenu_ResetPerksFunc, 0, 0x7fffffff);
        UpdatePerkList();
        break;
    }
}
