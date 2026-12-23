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
    extern void* ItemModMenu_vftable; // src: EXE 0x01073b7c (old: DAT_01073b7c)
    extern void* RepairMenu_vftable; // src: EXE 0x01075c5c (old: DAT_01075c5c)

    extern const char DAT_0106ed18[];
    extern const char DAT_0106ed20[];
    extern const char DAT_01070244[];
    extern const char DAT_01073b64[];
    extern const char DAT_01075c44[];
    extern const char DAT_01073bc4[];
    extern const char DAT_01073be0[];
    extern const char DAT_01073c34[];

    extern double DAT_010704e8;
    extern double DAT_010704f0;

    extern int ItemModMenu_iUT_Title; // src: XBOX_RETAIL_PDB 0x83072b28 (old: DAT_011d9f3c)
    extern unsigned char ItemModMenu_bIsEquipped; // src: XBOX_RETAIL_PDB 0x83072b2c (old: DAT_011d9f40)
    extern int ItemModMenu_iUT_Value; // src: XBOX_RETAIL_PDB 0x83072b30 (old: DAT_011d9f44)
    extern int DAT_011d9f48;
    extern int DAT_011d9f4c;

    extern int RepairMenu_iUT_IsRepairItem; // src: XBOX_RETAIL_PDB 0x830731d4 (old: DAT_011da748)
    extern int RepairMenu_iUT_Title; // src: XBOX_RETAIL_PDB 0x830731d8 (old: DAT_011da74c)
    extern int DAT_011da750;
    extern int RepairMenu_iUT_Value; // src: XBOX_RETAIL_PDB 0x830731e0 (old: DAT_011da754)
    extern Menu* ItemModMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072b40 (old: DAT_011d9f54)
}

InterfaceManager* __cdecl InterfaceManager_GetSingleton();
int __cdecl ItemModMenu_GetClassStatic();
int __cdecl Warning(const char* message, ...);

#endif
