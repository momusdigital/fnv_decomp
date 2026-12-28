// gamebryo2.2/corelibs/nimain/niparallelupdatetaskmanager.cpp: Interface, NiParallelUpdateTaskManager (1 function)

#include "niparallelupdatetaskmanager_decls.h"

// @fnv 0x0086f450
// src: XBOX_RETAIL_PDB 0x0086f450
// pdb: Main::OnIdle_HandleMenuBackground | Main.obj | retail, call graph, high
void NiParallelUpdateTaskManager::Main_OnIdle_HandleMenuBackground()
{
    if (g_bB86F190Enabled_011dea2b && !Interface::GetSelectedTargetIndex(Interface::DialogueMenu) && !StartMenu_MainMenuIsActive() &&
        !Interface::IsMenuActive(Interface::VATSMenu, 11) && !Interface::IsMenuActive(Interface::MessageMenu, 11) &&
        !Interface::IsPipboyMenuActive() && !Interface::IsConsoleActive() && !g_bMenuBackgroundActive && g_bDoStaticMenuBackground)
    {
        reinterpret_cast<Main*>(this)->RunFrame();
    }
    else if (g_bMenuBackgroundActive &&
             (!g_bB86F190Enabled_011dea2b || StartMenu_MainMenuIsActive() || (Interface::IsConsoleActive() && !Interface::IsPipboyMenuOpen()) ||
              Interface::GetSelectedTargetIndex(Interface::DialogueMenu) ||
              Interface::GetSelectedTargetIndex(Interface::VATSMenu)) &&
             !reloadFade_011d8804->FaderManager_IsFaderActive(true) && !Interface::IsMenuActive(Interface::Menu_41e, 0) &&
             !Interface::IsMenuActive(Interface::Menu_3f6, 0) && !Interface::IsMenuActive(Interface::Menu_424, 0) &&
             !Interface::IsMenuActive(Interface::Menu_432, 0) && !Interface::IsMenuActive(Interface::Menu_438, 0) &&
             !Interface::IsMenuActive(Interface::Menu_439, 0) && !Interface::IsMenuActive(Interface::Menu_43a, 0) &&
             !Interface::IsMenuActive(Interface::Menu_43b, 0))
    {
        reinterpret_cast<Main*>(this)->RefreshAfterSave();
    }
}
