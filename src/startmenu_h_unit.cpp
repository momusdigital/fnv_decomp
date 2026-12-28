
#include "../include/StartMenu.h"
#include "startmenu_decls.h"

extern StartMenu::OptionManager* g_pStartMenuOptionManager;

// @fnv 0x007cb4d0
int StartMenu::GetClass()
{
    return 0x3f5;
}

// @fnv 0x00403df0
TileMenu* StartMenu::GetMenuTitle()
{
    return this ? pMenu : 0;
}

// @fnv 0x007ce8f0
// src: XBOX_DEBUG_PDB 0x007ce8f0
// pdb: StartMenu::WaitingForControlRemapButtonPress | StartMenu.obj | debug, call graph, high
bool StartMenu::IsStartMenuActive()
{
    return StartMenuInterfaceQuery::GetSelectedTargetIndex(StartMenuInterfaceQuery::START_MENU) && IsFlagSet(FLAG_ACTION_MAPPING) &&
           m_kDownloadOptions.IsListItem(static_cast<void*>(m_kDownloadOptions.GetHighlightedItem()));
}

// @fnv 0x007cb710
// src: XBOX_DEBUG_PDB 0x007cb710
// pdb: StartMenu::IdleTimer::Instance | StartMenu.obj | debug, call graph, high
StartMenu::OptionManager* StartMenu::OptionManager::Instance()
{
    if (!g_pStartMenuOptionManager)
        g_pStartMenuOptionManager = new OptionManager;
    return g_pStartMenuOptionManager;
}
