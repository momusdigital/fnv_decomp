
// src/fallout/interface/menus/mapmenu_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "mapmenu_decls_decl_mapmenu.h"
// @fnv 0x007a1930
template <> void ListBox<TESQuest*>::ClearSelection(bool notify)
{
    SetSelectedTile(0, notify);
}

bool MapMenu_ShouldRenderLocalMap();
// @fnv 0x0079af30
// src: XBOX_PDB 0x0079af30
// pdb: MapMenu::UpdateCurrentPage | MapMenu.obj | retail, upstream name already matches, high
// pdb locals: ihighlightIndex, pnewHighlight, pselectedTile
void MapMenu::UpdateCurrentPage()
{
    int selected = -1;
    Tile* index = 0;
    lbQuestsList.SetEnabled(false);
    lbQuestObjectivesList.SetEnabled(false);
    lbNotesList.ListBox_BGSNote_SetEnabled(false);
    lbNotesList.ListBox_BGSNote_SetVisible(false);
    lbChallengeList.ListBox_TESChallenge_SetEnabled(false);
    lbChallengeList.ListBox_BGSNote_SetVisible(false);
    MapMenu_pMe->m_pTiles[11]->Set(0xfaf, 1);
    MapMenu_pMe->m_pTiles[12]->Set(0xfa3, 1);
    MapMenu_pMe->m_pTiles[18]->Set(0xfa3, 0);
    MapMenu_pMe->m_pTiles[21]->Set(0xfa3, 0);
    switch (MapMenu_pMe->iCurrentPage)
    {
    case 32:
        MapMenu_pMe->pMapTile = MapMenu_pMe->m_pTiles[2];
        if (!MapMenu_ShouldRenderLocalMap())
            MapMenu_pMe->UpdateLocalMap();
        break;
    case 33:
        MapMenu_pMe->pMapTile = MapMenu_pMe->m_pTiles[4];
        MapMenu_pMe->UpdateWorldMap();
        break;
    case 34:
        MapMenu_pMe->UpdateQuestObjectiveList();
        break;
    case 35:
        MapMenu_pMe->m_pTiles[18]->Set(0xfa3, 1);
        if (!MapMenu_bNotesChallengeMode)
        {
            MapMenu_pMe->lbNotesList.FUN_007312e0();
            MapMenu_pMe->UpdateNotes();
            if (m_pSelectedNote && !MapMenu_bNotesChallengeMode)
            {
                Tile* noteTile = lbNotesList.FindItemData(m_pSelectedNote);
                SetNote(m_pSelectedNote);
                if (noteTile)
                    noteTile->Set(MapMenu_iUT_Selected, 1);
            }
            MapMenu_pMe->lbNotesList.UpdateScrollSelection(true);
        }
        MapMenu_pMe->UpdateChallenges();
        ToggleNotesChallengeMode(false);
        break;
    case 36:
        MapMenu_pMe->m_pTiles[12]->Set(0xfa3, 0);
        selected =
            (int)(lbRadioStationsList.GetHighlightedItem() ? lbRadioStationsList.GetHighlightedItem()->FUN_00a011b0(0xfac)
                                                        : -1.0f);
        MapMenu_pMe->RefreshRadioList();
        index = lbRadioStationsList.GetTileAt(static_cast<unsigned int>(selected), false);
        if (index)
            InterfaceManager_GetSingleton()->InterfaceManager_SetCurrentFocusTarget(index, 0xfc3, 1);
        lbRadioStationsList.ScrollToHighlight();
        break;
    }
}
