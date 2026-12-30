
// src/fallout/interface/interface_rtti_variant_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout/interface/interface_rtti_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include "../../../include/BSSystemUtility.h"
#include "../../../include/EffectSetting.h"
#include "interface_rebase_packet_decl_interface_rtti_variant.h"
#include "../../../include/Tile.h"
#include "../../../include/VATSMenu.h"
#include "../../../include/SleepWaitMenu.h"
const char kMeshesFolder[] = "Meshes";
unsigned int NiVertexColorProperty_GetType();
bool DialogMenu_IsDialogActive();
unsigned int HudMainMenu_GetMenuID();
bool Renderer_GetWidescreen();
class InterfaceManagerKey
{
  public:
    bool TESTextureList_GetTextureCount();
};
Tile* __cdecl Tile_GetMenuByClass(unsigned int eLine);
void __cdecl VATSMenu_Create();
void __cdecl Interface_CreateVATSMenu();

Tile* __cdecl Tile_GetMenuByClass(unsigned int);
bool __cdecl Interface_IsPipboyClosed();
void __cdecl SleepWaitMenu_Create(bool);
// @fnv 0x007054f0
// src: COMMUNITY 0x007054f0
// pdb: Interface::CreateSleepMenu | Interface.obj | retail, upstream name already matches, high
// pdb params: abSleep
// pdb locals: pmenu, ptile
void __cdecl Interface_CreateSleepMenu(bool abSleep)
{
    if (InterfaceManager_GetSingleton() && InterfaceManager_GetSingleton()->TESTextureList_GetTextureCount() && Interface_IsPipboyClosed())
    {
        Tile* menu = Tile_GetMenuByClass(1012);
        SleepWaitMenu* tile = menu ? dynamic_cast<SleepWaitMenu*>(static_cast<const Tile*>(menu)->GetMenu()) : 0;
        if (tile)
            delete tile;
        SleepWaitMenu_Create(abSleep);
    }
}
