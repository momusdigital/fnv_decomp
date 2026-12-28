#include "../../../../include/InterfaceManager.h"

// src/fallout/interface/menus/tutorialmenu.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/tutorialmenu.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/BGSListForm.h"
#include "../../../../include/BGSMessage.h"
// InterfaceH_tutorialmenu: local type (was include/InterfaceH.h, which had no evidence of one real class); its methods are 0x00702360 Interface::IsInMenuMode, 0x00702450 Interface::IsTopMenuID, 0x00703860 HUDMainMenu::HandleHealthbarForCrosshairActor_, 0x00705e00 Interface::CreateLoadingMenu
class TESForm;
class TESObjectREFR;

class InterfaceH_tutorialmenu
{
public:
    static bool __cdecl GetSelectedTargetIndex(int);
    static void SetQuestTarget(TESForm*, bool);
    static void SetLookAtReference(TESObjectREFR*);
    static double GetFourthInterfaceFloat();
    static double GetThirdInterfaceFloat();
    static bool IsSaveLoadActive();
};
#include "../../../../include/Menu.h"
#include "../../../../include/Setting.h"
#include "../../../../include/StrMem.h"
#include "../../../../include/TESForm.h"
#include "../../../../include/Tile.h"
#include "../../../../include/TileMenu.h"
#include "../../../../include/TutorialMenu.h"

// @fnv 0x007e8e20
// src: GUESS 0x007e8e20 (confidence: low)
// pdb: TutorialMenu::NextPage | TutorialMenu.obj | debug, object-file run extension, low
void TutorialMenu::ProcessAndTransformResult()
{
    ShowPageByIndex(static_cast<int>(uiCurrentPage) + 1);
}

// @fnv 0x007e8e60
// src: GUESS 0x007e8e60 (confidence: high)
bool TutorialMenu::IgnoreGamepadInput(int aiButton, float afValue)
{
    bool bhandled = false;
    return bhandled;
}

// @fnv 0x007e8e40
// pdb: TutorialMenu::PrevPage | TutorialMenu.obj | debug, object-file run extension, low
void TutorialMenu::DecrementAndDispatch()
{
    ShowPageByIndex(static_cast<int>(uiCurrentPage) - 1);
}


struct FORenderedMenu;
FORenderedMenu* __cdecl Interface_GetCurrentRenderedMenu();
void __cdecl StartMenu_ChooseBack();
extern Menu* g_pDestroyableMenu;

// @fnv 0x007e8d60
// src: XBOX_RETAIL_PDB 0x007e8d60
// pdb: TutorialMenu::Close | TutorialMenu.obj | retail, upstream name already matches, high
void TutorialMenu_Close()
{
    if (g_pDestroyableMenu)
    {
        g_pDestroyableMenu->BSstrcat_00726070()->Set(0x1772, 1);
        if (Interface_GetCurrentRenderedMenu())
            g_pDestroyableMenu->InstantFadeOut();
        else
            g_pDestroyableMenu->LoadMenuData();
        StartMenu_ChooseBack();
    }
}


void* __cdecl InterfaceManager_GetSingleton();
void __cdecl TutorialMenu_Close();
// @fnv 0x007e8e80
// src: XBOX_RETAIL_PDB 0x007e8e80
// pdb: TutorialMenu::DoGamepadUpEvent | TutorialMenu.obj | retail, vtable slot, high
// pdb params: aiButton, afValue
bool TutorialMenu::HandleGamepadButton(int aiButton, float afValue)
{
    if (InterfaceH_tutorialmenu::GetSelectedTargetIndex(GetClass()) && aiButton == 10)
    {
        InterfaceManager_GetSingleton();
        InterfaceManager::SendGamepadButton(10);
        TutorialMenu_Close();
        return true;
    }
    else
    {
        return false;
    }
}

// @fnv 0x007e9010
// src: XBOX_RETAIL_PDB 0x007e9010
// pdb: TutorialMenu::UpdatePrevNext | TutorialMenu.obj | retail, upstream name already matches, high
void TutorialMenu::UpdatePrevNext()
{
    m_pTiles[2]->Set(0xFAF, 0 < uiCurrentPage);
    m_pTiles[1]->Set(0xFAF, uiCurrentPage + 1 < uiPageCount);
}

// Resolves apTarget from the tile array at offset 0x28 when null and aiID is 0-7, then dispatches on aiID to one of three handlers.
// @fnv 0x007e8db0
// src: XBOX_RETAIL_PDB 0x007e8db0
// pdb: TutorialMenu::DoClick | TutorialMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
void TutorialMenu::DoClick(int aiID, Tile* apTarget)
{
    if (!apTarget && aiID >= 0 && aiID < 8)
        apTarget = m_pTiles[aiID];
    switch (aiID)
    {
    case 1:
        ProcessAndTransformResult();
        break;
    case 2:
        DecrementAndDispatch();
        break;
    case 3:
        TutorialMenu_Close();
        break;
    }
}

struct MenuTileField
{
    void __thiscall Set_00a01350(unsigned int property, const char* apString, int forceUpdate);
    void __thiscall Set_00700320(unsigned int property, int matched);
    void __thiscall Tile_Set(void* value, float fade, int flags);
};
extern char str_CurrentValue[];
extern "C" void* __cdecl Tile_AddUserTrait(const char* descriptor, int index);
// @fnv 0x007e9060
// src: XBOX_RETAIL_PDB 0x007e9060
// pdb: TutorialMenu::SetTitleAndText | TutorialMenu.obj | retail, object-file run extension, high
// pdb params: apMessage
// pdb locals: pmsgtxt
void TutorialMenu::ApplyRecordToTiles(BGSMessage* apMessage)
{
    const char* description;
    if (!apMessage)
        return;
    if (reinterpret_cast<MenuTileField*>(m_pTiles[4]) != 0)
    {
        reinterpret_cast<MenuTileField*>(m_pTiles[4])->Set_00a01350(0xFC4, apMessage->GetFullName(), 1);
    }
    if (reinterpret_cast<MenuTileField*>(m_pTiles[0]) != 0)
    {
        // Avoid the null-adjusting base conversion emitted by the original compiler.
        description = reinterpret_cast<TESDescription*>(reinterpret_cast<char*>(apMessage) + sizeof(TESForm) + sizeof(TESFullName))
                          ->GetDescription(0, static_cast<CHUNK_ID>(0x43534544));
        if (description != 0)
        {
            reinterpret_cast<MenuTileField*>(m_pTiles[0])->Set_00700320(0xFBE, description[0] == '<');
            reinterpret_cast<MenuTileField*>(m_pTiles[0])->Set_00a01350(0xFC4, description, 1);
        }
    }
    if (reinterpret_cast<MenuTileField*>(m_pTiles[6]) != 0)
    {
        reinterpret_cast<MenuTileField*>(m_pTiles[6])->Tile_Set(Tile_AddUserTrait(str_CurrentValue, -1), 0.0f, 0);
    }
}

int __cdecl BSStringT_char_SPrintF(StrMem* apStr, const char* apFmt, ...);
void __cdecl FNV_Warning(unsigned int aeType, const char* apFmt, ...);

struct HelpListNode
{
    TESForm** Item();
    HelpListNode* Next();
};

// Sets the current help page index, updates the page counter tile, walks the page list to the requested page, shows it and refreshes the menu.
// @fnv 0x007e8ed0
void TutorialMenu::ShowPageByIndex(unsigned int auiPage)
{
    if (auiPage < uiPageCount)
    {
        StrMem kText;
        uiCurrentPage = auiPage;
        BSStringT_char_SPrintF(&kText, "%d/%d", auiPage + 1, uiPageCount);
        m_pTiles[5]->Set(0xfc4, kText, true);
        HelpListNode* pPageNode = pPages;
        while (pPageNode && auiPage--)
        {
            pPageNode = pPageNode->Next();
        }
        if (!pPageNode)
        {
            FNV_Warning(0x12, "End of Help Manual reached while searching for page %d in help manual.", auiPage);
            return;
        }
        ShowPage(dynamic_cast<BGSMessage*>(*pPageNode->Item()));
        Refresh();
    }
}

struct IMF;

class AA
{
  public:
    virtual ~AA();
};
AA* __cdecl Tile_GetMenuByClass(int);
int __cdecl TutorialMenu_GetClassStatic();

extern Setting sVDSGManual;
extern Setting sNext;
extern Setting sPrevious;
extern Setting sCloseButton;
extern float kFloat_255;
extern char str_DataMenusTutorialMenuXml[];

TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int auID);

struct TForm2
{
    bool IsInCombat();
};

struct IMF
{
    Tile* CombatController_GetCombatState();
    Tile* GetNext_0045cd60();
};


void* __cdecl FNV_DynamicCast_00ec43fb(void* apObject, long alVfDelta, void* apSrcType, void* apDstType, int aiIsRef);
float __cdecl GetInterfaceScale_00a01530();

bool __cdecl InterfaceManager_Has360Controller();

// @fnv 0x007e8890
// src: XBOX_RETAIL_PDB 0x007e8890
// pdb: TutorialMenu::Create | TutorialMenu.obj | retail, call graph, high
// pdb params: apMessage, abHelpManual
// pdb locals: ptile, pold_menu_tile, bfound, pformlist, plistform, strtmp
bool TutorialMenu_Create(TESForm* apMessage, bool abHelpManual)
{
    AA* p = Tile_GetMenuByClass(TutorialMenu_GetClassStatic());
    if (p)
        delete p;

    Tile* pTile = ((IMF*)InterfaceManager_GetSingleton())->CombatController_GetCombatState()->ReadFile(str_DataMenusTutorialMenuXml);
    g_pDestroyableMenu = pTile ? pTile->Tile_GetMenu() : 0;

    if (g_pDestroyableMenu != 0 && ((TutorialMenu*)g_pDestroyableMenu)->GetClass() == TutorialMenu_GetClassStatic())
    {
        ((TutorialMenu*)g_pDestroyableMenu)
            ->Menu_SetMenuTile(static_cast<TileMenu*>(FNV_DynamicCast_00ec43fb(pTile, 0, (void*)&typeid(Tile), (void*)&typeid(TileMenu), 0)), 0);

        if (pTile->GetFloat_00a011b0(0xfa7) == 6006.0 || pTile->GetFloat_00a011b0(0xfa7) == 102.0)
            pTile->Set(0xfad, GetInterfaceScale_00a01530(), 1);

        ((TutorialMenu*)g_pDestroyableMenu)->m_pTiles[7]->SetString(0xfc4, sVDSGManual.String(), 1);

        if (abHelpManual)
        {
            BGSListForm* pForm = InterfaceManager_Has360Controller() ? dynamic_cast<BGSListForm*>(TESForm_GetFormByNumericID(0x165u))
                                                : dynamic_cast<BGSListForm*>(TESForm_GetFormByNumericID(0x163u));
            if (pForm)
            {
                ((TutorialMenu*)g_pDestroyableMenu)->pPages = reinterpret_cast<HelpListNode*>(pForm->GetList());
                if (apMessage == 0)
                    apMessage = dynamic_cast<BGSMessage*>(*((TutorialMenu*)g_pDestroyableMenu)->pPages->Item());
            }
            ((TutorialMenu*)g_pDestroyableMenu)->m_pTiles[1]->SetString(0xfc4, sNext.String(), 1);
            ((TutorialMenu*)g_pDestroyableMenu)->m_pTiles[2]->SetString(0xfc4, sPrevious.String(), 1);
        }
        else
        {
            ((TutorialMenu*)g_pDestroyableMenu)->m_pTiles[1]->SetInt(0xfa3, 0);
            ((TutorialMenu*)g_pDestroyableMenu)->m_pTiles[2]->SetInt(0xfa3, 0);
        }

        ((TutorialMenu*)g_pDestroyableMenu)->m_pTiles[3]->SetString(0xfc4, sCloseButton.String(), 1);

        if (apMessage == 0)
            FNV_Warning(0x12, "Warning:  Unable to find valid starting message for Tutorial Menu.");

        ((TutorialMenu*)g_pDestroyableMenu)->uiPageCount = 0;
        ((TutorialMenu*)g_pDestroyableMenu)->uiCurrentPage = 0;
        HelpListNode* node5;
        bool found2 = false;
        node5 = ((TutorialMenu*)g_pDestroyableMenu)->pPages;
        while (node5 != 0 && *node5->Item() != 0)
        {
            if (!found2 && *node5->Item() == apMessage)
            {
                ((TutorialMenu*)g_pDestroyableMenu)->uiCurrentPage = ((TutorialMenu*)g_pDestroyableMenu)->uiPageCount;
                found2 = true;
            }
            ((TutorialMenu*)g_pDestroyableMenu)->uiPageCount = ((TutorialMenu*)g_pDestroyableMenu)->uiPageCount + 1;
            node5 = node5->Next();
        }

        if (found2)
        {
            StrMem str;
            BSStringT_char_SPrintF(&str, "%d/%d", ((TutorialMenu*)g_pDestroyableMenu)->uiCurrentPage + 1, ((TutorialMenu*)g_pDestroyableMenu)->uiPageCount);
            ((TutorialMenu*)g_pDestroyableMenu)->m_pTiles[5]->SetString(0xfc4, str, 1);
        }
        else
        {
            ((TutorialMenu*)g_pDestroyableMenu)->m_pTiles[5]->SetInt(0xfa3, 0);
            ((TutorialMenu*)g_pDestroyableMenu)->uiPageCount = 0;
        }

        if (apMessage != 0)
        {
            ((TutorialMenu*)g_pDestroyableMenu)->ApplyRecordToTiles(reinterpret_cast<BGSMessage*>(apMessage));
            ((TutorialMenu*)g_pDestroyableMenu)->UpdatePrevNext();
            ((TForm2*)g_pDestroyableMenu)->IsInCombat();
            ((IMF*)InterfaceManager_GetSingleton())->GetNext_0045cd60()->Set(0xfa9, kFloat_255, 1);
            ((TutorialMenu*)g_pDestroyableMenu)->Menu_PrepForVisibility(0);
            return true;
        }
        else
        {
            delete (TutorialMenu*)g_pDestroyableMenu;
            return false;
        }
    }
    else
    {
        if (g_pDestroyableMenu != 0 && g_pDestroyableMenu->BSstrcat_00726070())
            delete (TutorialMenu*)g_pDestroyableMenu;
    }
    return false;
}
