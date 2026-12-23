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
extern bool Main_bStaticMenuBG; // src: XBOX_RETAIL_PDB 0x83077df8 (old: DAT_011dea28)
extern bool Main_bMenuBGReady; // src: XBOX_RETAIL_PDB 0x83077df9 (old: DAT_011dea29)
extern bool Main_bInMenuMode; // src: XBOX_RETAIL_PDB 0x83077dfb (old: DAT_011dea2b)
extern Interface* pFaderManager; // src: XBOX_RETAIL_PDB 0x83071688 (old: DAT_011d8804)
bool StartMenu_MainMenuIsActive();

#endif
