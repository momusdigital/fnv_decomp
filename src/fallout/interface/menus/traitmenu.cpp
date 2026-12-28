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

    bool __thiscall IsEmpty_Class_008256d0();
    ActiveEffect** __thiscall GetItem_Class_006815c0();
    EffectNode_traitmenu* __thiscall BSstrcat_00726070();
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

    __declspec(noinline) bool QReadyToLevelUp();
    void CharacterProgression_FinishLevelUp();
};

// src/fallout/interface/menus/traitmenu.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/traitmenu.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// @fnv 0x007e68a0
// src: EXE 0x007e68a0
int TraitMenu::ScalarDeletingDestructor()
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

extern HUDMainMenu actorVats_011f2250;

// @fnv 0x007e73c0
// src: XBOX_DEBUG_PDB 0x007e73c0
// pdb: TraitMenu::DoIdle | TraitMenu.obj | debug, vtable slot, medium
void TraitMenu::DoIdle()
{
    if ((int)xFadeState == 4)
    {
        if (!actorVats_011f2250.RefreshTargetDisplay())
        {
            SetMenuVisibility(false);
        }
    }
}


extern int g_iSelectedTraitID;
extern int g_pTraitMenu;

// @fnv 0x007e7630
// src: GUESS 0x007e7630 (confidence: medium)
// pdb: TraitMenu::ResetPerksFunc | TraitMenu.obj | debug, object-file run extension, low
// pdb params: apTile, apPerk
void Tile_ClearTraitAndUpdateEffectChanges(Tile* apTile)
{
    if (apTile->ContainsTrait(g_iSelectedTraitID))
    {
        apTile->Set(g_iSelectedTraitID, 0);
        ((Tile*)g_pTraitMenu)->UpdateEffectChanges(apTile);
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

namespace fnv_DoGamepadUpEvent {

// Exe 0x007e75d0: unit-local Interface view; declarations and layout are preserved.
struct TraitmenuInterfaceView
{
    static void __cdecl PlayUISound(int);
};
}  // namespace fnv_DoGamepadUpEvent

// @fnv 0x007e75d0
// src: XBOX_RETAIL_PDB 0x007e75d0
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
            fnv_DoGamepadUpEvent::TraitmenuInterfaceView::PlayUISound(1);
            HandleSelection(6, 0);
            bhandled = true;
        }
    }
    return bhandled;
}
namespace fnv_TraitMenu_IncreaseSelectedTraitRank {

extern int g_iSelectedTraitID;
extern PlayerCharacter* g_thePlayer;
// @fnv 0x007e76e0
// src: COMMUNITY 0x007e76e0
void TraitMenu_IncreaseSelectedTraitRank(Tile* apTile, BGSPerk* apPerk)
{
    if (apTile->ContainsTrait(g_iSelectedTraitID))
        g_thePlayer->SetPerkRank(apPerk, g_thePlayer->GetPerkRank(apPerk, false) + 1, false);
}
}  // namespace fnv_TraitMenu_IncreaseSelectedTraitRank

struct PerkCursor
{
    BGSPerk** GetItem();
    PerkCursor* GetNext();
};

extern PlayerCharacter* g_thePlayer;

extern StartMenu sMissingName;
extern int g_iRankTraitID;
// The game wrapper has a different address from the CRT strcpy_s declaration.
int GameStrcpyS(char*, unsigned int, const char*);
int _sprintf_s(char*, unsigned int, const char*, ...);
unsigned int BSStringLength(const char*);
// Initializes the LUM_PerkTemplate list and adds a tile per perk with its name and rank, setting two tile values.
// @fnv 0x007e7030
// src: XBOX_DEBUG_PDB 0x007e7030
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
        pnew->Set(g_iRankTraitID, icurrRank + 1);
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
// src: XBOX_RETAIL_PDB 0x007e6e10
// pdb: TraitMenu::Close | TraitMenu.obj | retail, upstream name already matches, high
void __cdecl TraitMenu_Close()
{
    HUDMainMenu_ClearXPMeterFinishedMoving();
    if (g_pTraitMenu)
    {
        ((ListBox_TESObjectREFR*)((char*)g_pTraitMenu + 0x54))->Traverse(TraitMenu_IncreaseSelectedTraitRank, 0, 0x7fffffff);
        if (((NiNodeBooleanState_traitmenu*)((PlayerCharacter*)_g_thePlayer)->GetCharacterProgressionInfo())->QReadyToLevelUp())
            _g_thePlayer->ConfigureActorState(true, false);
        StatsMenu_UpdatePlayerName();
        StatsMenu::UpdatePlayerTitle();
        ((Menu*)g_pTraitMenu)->BSstrcat_00726070()->Set(0x1772, 1);
        ((Menu*)g_pTraitMenu)->LoadMenuData();
        g_pTraitMenu = 0;
    }
}

template <class T> struct TraitMenu::ListBoxItem
{
    Tile* pTile;
    BGSPerk* pValue;
};

extern int g_iTextAlphaTraitID;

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
    if (apItem1->pTile->GetFloat(g_iTextAlphaTraitID) < apItem2->pTile->GetFloat(g_iTextAlphaTraitID))
    {
        iresult = 1;
    }
    else if (apItem1->pTile->GetFloat(g_iTextAlphaTraitID) > apItem2->pTile->GetFloat(g_iTextAlphaTraitID))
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
extern const char str_BaseValue[], str_ExtraValue[], str_AddedValue[];
extern const char str_CurrPoints[], str_MaxPoints[], str_Selected[];
extern int g_iCharGenBaseValueTrait, g_iCharGenExtraValueTrait, g_iCharGenModifierTrait;
extern int g_iCharGenCurrPointsTrait, g_iCharGenMaxPointsTrait, g_iCharGenSelectedTrait;
extern float kFloat_m1_01012054;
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
// src: XBOX_RETAIL_PDB 0x00753230
// pdb: CharGenMenu::CharGenMenu | CharGenMenu.obj | retail, string-set bridge, high
CharGenConstructor_traitmenu::CharGenConstructor_traitmenu()
{
    g_iCharGenBaseValueTrait = Tile_AddUserTrait(str_BaseValue, -1);
    g_iCharGenExtraValueTrait = Tile_AddUserTrait(str_ExtraValue, -1);
    g_iCharGenModifierTrait = Tile_AddUserTrait(str_AddedValue, -1);
    g_iCharGenCurrPointsTrait = Tile_AddUserTrait(str_CurrPoints, -1);
    g_iCharGenMaxPointsTrait = Tile_AddUserTrait(str_MaxPoints, -1);
    g_iCharGenSelectedTrait = Tile_AddUserTrait(str_Selected, -1);
    field_48 = 0;
    field_50 = kFloat_m1_01012054;
    field_55 = false;
    field_54 = false;
}

extern int g_pTraitMenu;
// @fnv 0x007e6910
// src: XBOX_RETAIL_PDB 0x007e6910
// pdb: TraitMenu::~TraitMenu | TraitMenu.obj | retail, upstream name already matches, high
TraitMenu::~TraitMenu()
{
    g_pTraitMenu = 0;
}

struct MessageTemplate
{
    const char* String_00403df0();
};
extern MessageTemplate sTraitMenuCounterSingular, sTraitMenuCounter;
int _sprintf_s(char*, unsigned, const char*, ...);
// Computes lastValue - firstValue, formats it into a message via one of two templates, and passes it to tile38 with a fixed id.
// @fnv 0x007e71b0
// src: XBOX_RETAIL_PDB 0x007e71b0
// pdb: TraitMenu::UpdatePointCounter | TraitMenu.obj | retail, call graph, high
// pdb locals: ipointsLeft, strtemp
void TraitMenu::UpdateValueDifferenceMessage()
{
    char message[64];
    {
        int difference = lastValue - firstValue;
        if (difference == 1)
        {
            _sprintf_s(message, 64, sTraitMenuCounterSingular.String_00403df0(), difference);
            tile38->Set_00a01350(0xfc4, message, 1);
            tile38->Set_00700320(0xfa3, 1);
        }
        else
        {
            _sprintf_s(message, 64, sTraitMenuCounter.String_00403df0(), difference);
            tile38->Set_00a01350(0xfc4, message, 1);
            tile38->Set_00700320(0xfa3, 1);
        }
    }
}

struct InputManager
{
    int GetAxisState();
};
extern OSGlobals* g_osGlobals_011dea0c;
extern unsigned int g_uiTraitKeyRepeatTime;
bool Interface_Has360Controller();
float NiAbs_00408820(float);
unsigned int gm_GetTickCount();
int Tile_TextToTrait(const char*);

// @fnv 0x007e73f0
// src: XBOX_RETAIL_PDB 0x007e73f0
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
        delta = g_osGlobals_011dea0c->Main_GetControls(0, 10)->GetAxisState();
        if (NiAbs_00408820((float)delta) <= 8689.0)
            delta = 0;
        if (delta != 0)
            step = delta < 0 ? 1 : -1;
        if (step != 0 && gm_GetTickCount() > g_uiTraitKeyRepeatTime)
        {
            Tile* trait = scroll;
            int iValueId = Tile_TextToTrait("_current_value");
            int tile = (int)trait->GetFloat_00a011b0(iValueId);
            trait->Tile_Set(iValueId, (float)(tile + step), false);
            if (tile != trait->GetFloat_00a011b0(iValueId))
            {
                trait->SetTraitFloat(Tile_TextToTrait("_SetInCode"), 1.0f);
            }
            g_uiTraitKeyRepeatTime = gm_GetTickCount() + (g_uiTraitKeyRepeatTime ? 50 : 500);
        }
        else if (step == 0)
            g_uiTraitKeyRepeatTime = 0;
    }
    return handled;
}

extern PlayerCharacter* g_thePlayer_011dea3c_2;
extern int g_iTextAlphaTraitID;
extern float kFloat_255;
extern float kFloat_128_0101e704;
// @fnv 0x007e7670
// src: GUESS 0x007e7670 (confidence: high)
void UpdateTraitTileAvailability(Tile* pDest, BGSPerk* pPlayer)
{
    float fValue;
    if (pPlayer->BGSPerk_IsPerkAvailable(g_thePlayer_011dea3c_2) && pPlayer->GetByteAt39() <= g_thePlayer_011dea3c_2->GetLevel())
        fValue = kFloat_255;
    else
        fValue = kFloat_128_0101e704;
    pDest->Tile_Set(g_iTextAlphaTraitID, fValue, 1);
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
extern EffectChangeList g_kTraitEffectChanges;
extern int g_iRankTraitID;
extern int g_iSelectedTraitID;

// @fnv 0x007e7850
// src: XBOX_DEBUG_PDB 0x007e7850
// pdb: TraitMenu::ApplyPerkEffects | TraitMenu.obj | debug, call graph, high
// pdb params: apTile
// pdb locals: pcurrPerkEntry, uccurrPerkRank, pprevRankEntry, pcurrPerk, pprevRankEffectList, peffectList, peffectObj, perkEffect, pprevRankEffectObj
void TraitMenu::UpdateEffectChanges(Tile* apTile)
{
    PerkRankList* item7 = list54.FindItemData(apTile);
    unsigned char rank4 = (unsigned char)apTile->GetFloat(g_iRankTraitID);
    PerkEntry* cur = item7->GetRank(rank4);
    PerkEntry* prev6 = rank4 > 1 ? item7->GetRank(rank4 - 1) : 0;
    if (cur && cur->GetType() == 1)
    {
        EffectList* curEffects = cur->GetEffects();
        EffectList* prevEffects = prev6 ? prev6->GetEffects() : 0;
        g_kTraitEffectChanges.Clear(true);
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
            if (!apTile->IsTraitNonZero(g_iSelectedTraitID))
                changeVal.magnitude *= -1;
            if ((*node3->GetItem())->GetEffectSetting()->ShouldNegateMagnitude(id9))
                changeVal.magnitude *= -1;
            g_kTraitEffectChanges.Add(&changeVal);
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
float __stdcall GetInterfaceScale_00a01530(int);
int __cdecl Tile_TextToTrait(const char*);
extern Setting iTraitMenuMaxNumTraits, sTraitMenuTitleTextSingular, sTraitMenuTitleText, sReset, sDone, bHideUnavailablePerks;
struct PerkNode
{
    BGSPerk** GetItem_Class_006815c0();
    PerkNode* BSstrcat_00726070();
};
struct DataHandlerView
{
    PerkNode* InterfaceManager_GetHUDEffects();
};
extern DataHandlerView* g_dataHandler_011c3f2c_2;
extern int g_iCurrPointsTraitID, g_iMaxPointsTraitID;
void __cdecl UpdateTraitTileAvailability(Tile*, void*);
// Loads trait_menu.xml, builds the trait menu, fills its perk list with eligible perks, sets its labels and counts, and returns the menu tile or 0 on failure.
// @fnv 0x007e6990
// src: XBOX_RETAIL_PDB 0x007e6990
// pdb: TraitMenu::Create | TraitMenu.obj | retail, upstream name already matches, high
// pdb locals: pin, ptile, pold_menu_tile, nTraitPoints, strtemp, pcurrentPerk, pperk, badd
Tile* __cdecl TraitMenu_Create()
{
    TraitMenu* oldMenu = Tile_GetMenuByClass(1084);
    ResourceProvider* root = InterfaceManager_GetSingleton();
    if (oldMenu)
        delete oldMenu;
    Tile* manager = root->CombatController_GetCombatState("Data\\Menus\\trait_menu.xml")->Tile_ReadFile();
    g_pTraitMenu = (int)manager->GetMenu();
    if (g_pTraitMenu && ((TraitMenu*)g_pTraitMenu)->GetClass() == TraitMenu_GetMenuID_0())
    {
        ((TraitMenu*)g_pTraitMenu)->Menu_SetMenuTile((TileMenu*)manager, false);
        if (!((TraitMenu*)g_pTraitMenu)->HasAllNineTiles())
        {
            FNV_Warning("MENUS: Trait Menu Creation Failed... Are your menu and art resources up to date?");
            return 0;
        }
        if (manager->GetFloat_00a011b0(4007) == 6006.0 || manager->GetFloat_00a011b0(4007) == 102.0)
            manager->Tile_Set(4013, GetInterfaceScale_00a01530(1));
        int count = *iTraitMenuMaxNumTraits.Int();
        ((TraitMenu*)g_pTraitMenu)->selected = 0;
        ((TraitMenu*)g_pTraitMenu)->count = count;
        char text[64];
        if (count == 1)
            _sprintf_s(text, 64, sTraitMenuTitleTextSingular.String(), count);
        else
            _sprintf_s(text, 64, sTraitMenuTitleText.String(), count);
        ((TraitMenu*)g_pTraitMenu)->tile28->Set(4036, text, true);
        ((TraitMenu*)g_pTraitMenu)->tile3c->Set(4036, sReset.String(), true);
        ((TraitMenu*)g_pTraitMenu)->tile40->Set(Tile_TextToTrait("_Title"), sDone.String(), true);
        for (PerkNode* node = g_dataHandler_011c3f2c_2->InterfaceManager_GetHUDEffects(); node && *node->GetItem_Class_006815c0(); node = node->BSstrcat_00726070())
        {
            BGSPerk* perk = *node->GetItem_Class_006815c0();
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
                    ((TraitMenu*)g_pTraitMenu)->perks.AddTail(perk);
            }
        }
        ((TraitMenu*)g_pTraitMenu)->PopulatePerkList();
        ((TraitMenu*)g_pTraitMenu)->BSstrcat_00726070()->Set(g_iCurrPointsTraitID, ((TraitMenu*)g_pTraitMenu)->selected);
        ((TraitMenu*)g_pTraitMenu)->BSstrcat_00726070()->Set(g_iMaxPointsTraitID, ((TraitMenu*)g_pTraitMenu)->count);
        ((TraitMenu*)g_pTraitMenu)->UpdateValueDifferenceMessage();
        ((TraitMenu*)g_pTraitMenu)->box.Traverse(UpdateTraitTileAvailability, 0, 0x7fffffff);
        ((TraitMenu*)g_pTraitMenu)->box.Sort(Trait_CompareForSorting);
        ((TraitMenu*)g_pTraitMenu)->box.UpdateScrollTile(true);
        return manager;
    }
    else
    {
        if (g_pTraitMenu && ((TraitMenu*)g_pTraitMenu)->BSstrcat_00726070())
            delete (TraitMenu*)g_pTraitMenu;
    }
    return 0;
}

void __cdecl Interface_PlayMenuSound(int);

// For id 10, fills the icon and description tiles from the perk list item, toggles their visibility, and updates the scroll tile's current value.
// @fnv 0x007e6ea0
// src: XBOX_RETAIL_PDB 0x007e6ea0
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

extern int g_iTextAlphaTraitID;
extern int g_iCurrPointsTraitID;
void __cdecl Interface_PlayMenuSound(int);
void __cdecl TraitMenu_Close();
void __cdecl Tile_ClearTraitAndUpdateEffectChanges(Tile* apTile);

// Handles tile actions by ID: toggles perk selection and refreshes the tile, or resets the selection and traverses the list.
// @fnv 0x007e7280
// src: XBOX_RETAIL_PDB 0x007e7280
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
        else if (apTarget->GetFloat(g_iTextAlphaTraitID) == 255.0 && iNumSelected < iMaxSelected)
        {
            kList.Select(apTarget);
            RefreshTile(apTarget);
        }
        iNumSelected = kList.GetSelectedCount();
        GetTile()->Set(g_iCurrPointsTraitID, iNumSelected);
        UpdatePerkList();
        break;
    case 6:
        TraitMenu_Close();
        break;
    case 5:
        Interface_PlayMenuSound(1);
        iNumSelected = 0;
        GetTile()->Set(g_iCurrPointsTraitID, iNumSelected);
        kList.Traverse(Tile_ClearTraitAndUpdateEffectChanges, 0, 0x7fffffff);
        UpdatePerkList();
        break;
    }
}
