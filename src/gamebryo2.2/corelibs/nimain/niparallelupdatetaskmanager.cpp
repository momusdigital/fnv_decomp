// gamebryo2.2/corelibs/nimain/niparallelupdatetaskmanager.cpp: Interface, NiParallelUpdateTaskManager (1 function)

#include "niparallelupdatetaskmanager_decls.h"

// @fnv 0x0086f450
// src: XBOX_RETAIL_PDB 0x0086f450
// pdb: Main::OnIdle_HandleMenuBackground | Main.obj | retail, call graph, high
void NiParallelUpdateTaskManager::Main_OnIdle_HandleMenuBackground()
{
    if (Main_bInMenuMode && !Interface::GetSelectedTargetIndex(Interface::DialogueMenu) && !StartMenu_MainMenuIsActive() &&
        !Interface::IsMenuActive(Interface::VATSMenu, 11) && !Interface::IsMenuActive(Interface::MessageMenu, 11) &&
        !Interface::IsPipboyMenuActive() && !Interface::IsConsoleActive() && !Main_bMenuBGReady && Main_bStaticMenuBG)
    {
        reinterpret_cast<Main*>(this)->RunFrame();
    }
    else if (Main_bMenuBGReady &&
             (!Main_bInMenuMode || StartMenu_MainMenuIsActive() || (Interface::IsConsoleActive() && !Interface::IsPipboyMenuOpen()) ||
              Interface::GetSelectedTargetIndex(Interface::DialogueMenu) ||
              Interface::GetSelectedTargetIndex(Interface::VATSMenu)) &&
             !pFaderManager->FaderManager_IsFaderActive(true) && !Interface::IsMenuActive(Interface::Menu_41e, 0) &&
             !Interface::IsMenuActive(Interface::Menu_3f6, 0) && !Interface::IsMenuActive(Interface::Menu_424, 0) &&
             !Interface::IsMenuActive(Interface::Menu_432, 0) && !Interface::IsMenuActive(Interface::Menu_438, 0) &&
             !Interface::IsMenuActive(Interface::Menu_439, 0) && !Interface::IsMenuActive(Interface::Menu_43a, 0) &&
             !Interface::IsMenuActive(Interface::Menu_43b, 0))
    {
        reinterpret_cast<Main*>(this)->RefreshAfterSave();
    }
}
