#include "../../../../include/InterfaceManager.h"
// fallout/interface/menus/itemmodmenu_unit_decls.h: declares Menu, ListBox_ItemChange___, Tile, InterfaceManager, InventoryMenu and more
#ifndef ITEMMODMENU_UNIT_DECLS_H
#define ITEMMODMENU_UNIT_DECLS_H


#include "../../../../include/InventoryMenu.h"
#include "../../../../include/ListBox_ItemChange___.h"
#include "../../../../include/Menu.h"
#include "../../../../include/RepairMenu.h"
#include "../../../../include/Tile.h"
#include "../../../../include/MapMenu.h"
// TileListBoxCalls_itemmodmenu_unit_decls: local type (was include/TileListBoxCalls.h, which had no evidence of one real class); its methods are 0x00a011b0 Tile::GetFloat
#include "../../../../include/Tile.h"

class TileListBoxCalls_itemmodmenu_unit_decls : public Tile
{
  public:
    float GetFloat(int trait);
};
#include "../../../../include/TileWorkList.h"

#pragma pack(push, 4)




class BGSPerkEntry;

#pragma pack(pop)

extern "C"
{
    extern void* ItemModMenu_vtable;
    extern void* RepairMenu_vtable;

    extern const char g_ac72CEB0Trait1[];
    extern const char g_ac72CEB0Trait0[];
    extern const char str_Enabled[];
    extern const char str_IsItemModItem[];
    extern const char str_IsRepairItem[];
    extern const char str_IMMItemModListTemplate[];
    extern const char str_MENUSItemModMenuCreationFailedAre[];
    extern const char str_DataMenusItemModMenuXml[];

    extern double kDouble_102;
    extern double kDouble_6006;

    extern int g_iItemModTextTrait;
    extern unsigned char g_bItemModConfirmMode;
    extern int g_iItemModValueTrait;
    extern int g_iItemModEnabledTrait;
    extern int g_iIsItemModItemTrait;

    extern int g_iIsRepairItemTraitID;
    extern int g_iRepairStatLabelTraitID;
    extern int g_iRepairEnabledTrait;
    extern int g_iRepairStatValueTraitID;
    extern Menu* xIconHolder_011d9f54;
}

InterfaceManager* __cdecl InterfaceManager_GetSingleton();
int __cdecl ItemModMenu_GetClassStatic();
int __cdecl Warning(const char* message, ...);

#endif
