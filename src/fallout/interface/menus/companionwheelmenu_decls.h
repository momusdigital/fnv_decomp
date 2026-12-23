#include "../../../../include/InterfaceManager.h"
// fallout/interface/menus/companionwheelmenu_decls.h: declares InterfaceManager and the MessageMenu ctor's class
#ifndef COMPANIONWHEELMENU_DECLS_H
#define COMPANIONWHEELMENU_DECLS_H
#include "../../../../include/Menu.h"
#include "../../../../include/CompanionWheelMenu.h"
// ListBox<int> at MessageMenu +0x40: ctor 0x007642f0, destroyed on unwind.
class ListBox_View70 // src: XBOX_RETAIL_PDB 0x82532fc0 (old: FUN_007642f0)
{
  public:
    ListBox_View70();
    ~ListBox_View70();
    char storage[48];
};
// GameTimerRecord at MessageMenu +0x70: ctor 0x0076bda0 (GetTime, Init), no dtor.
class BSTimer_View2 // src: XBOX_DEBUG_PDB 0x82a38448 (old: FUN_0076bda0)
{
  public:
    BSTimer_View2();
    char storage[32];
};

InterfaceManager* InterfaceManager_GetSingleton();
// MessageMenu (menu class 1001): ctor 0x007a8a10 installs vftable 0x0107566c; GetMenuById allocates 0x94. Named apart from
// include/MessageMenu.h, whose ListBox_int_ and GameTimerRecord declare none of the ctors/dtor this ctor calls.
class MessageMenu_View4 : public Menu // src: EXE 0x0107566c (old: MessageMenu_007a8a10)
{
  public:
    MessageMenu_View4();
    virtual ~MessageMenu_View4();
    Tile* tiles[6];             // +0x28
    ListBox_View70 choiceList;    // +0x40
    BSTimer_View2 timer;         // +0x70
    unsigned int messageCount;  // +0x90
};
#endif
