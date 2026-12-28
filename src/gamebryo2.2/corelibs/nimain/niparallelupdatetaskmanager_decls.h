#include "../../../../include/Interface.h"
// gamebryo2.2/corelibs/nimain/niparallelupdatetaskmanager_decls.h: declares Interface, Main, NiParallelUpdateTaskManager
#ifndef NIPARALLELUPDATETASKMANAGER_DECLS_H
#define NIPARALLELUPDATETASKMANAGER_DECLS_H




// pdb: class Main, size 0xac (here 0x1), 25 members
class Main
{
  public:
    void RunFrame();
    void RefreshAfterSave();
};

// pdb: class NiParallelUpdateTaskManager, size 0x200 (here 0x1), bases: NiTaskManager, 8 members
class NiParallelUpdateTaskManager
{
  public:
    void Main_OnIdle_HandleMenuBackground();
};

// The packet has no identities for these menu-state globals and helper.
extern bool g_bDoStaticMenuBackground;
extern bool g_bMenuBackgroundActive;
extern bool g_bB86F190Enabled_011dea2b;
extern Interface* reloadFade_011d8804;
bool StartMenu_MainMenuIsActive();

#endif
