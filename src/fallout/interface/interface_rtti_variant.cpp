
// src/fallout/interface/interface_rtti_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "interface_rebase_packet.h"
#include "../../../include/BSSystemUtility.h"
#include "../../../include/VATSMenu.h"
#include "../../../include/Tile.h"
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

// @fnv 0x00705640
// src: COMMUNITY 0x00705640
// pdb: Interface::CreateVATSMenu | Interface.obj | retail, upstream name already matches, high
// pdb locals: pmenu, ptile
void __cdecl Interface_CreateVATSMenu()
{
    if (InterfaceManager_GetSingleton() && ((InterfaceManagerKey*)InterfaceManager_GetSingleton())->TESTextureList_GetTextureCount())
    {
        const Tile* pkTileMenu = Tile_GetMenuByClass(1056u);
        VATSMenu* pkMenu = pkTileMenu ? dynamic_cast<VATSMenu*>(pkTileMenu->GetMenu()) : 0;
        if (pkMenu)
            delete pkMenu;
        VATSMenu_Create();
    }
}

Tile* Tile_GetMenuByClass(int);
class hkpWorldPostSimulationListener_View // src: EXE 0x010ccf7c (old: Iface2)
{
  public:
    bool TESTextureList_GetTextureCount();
};
void SleepWaitMenu_Close();
// @fnv 0x007055c0
// src: XBOX_RETAIL_PDB 0x824e5298
// pdb: Interface::CloseSleepMenu | Interface.obj | debug, object-file gap fill, medium
// pdb locals: pmenu, ptile
void Interface_CloseSleepMenu()
{
    if (InterfaceManager_GetSingleton() && ((hkpWorldPostSimulationListener_View*)InterfaceManager_GetSingleton())->TESTextureList_GetTextureCount())
    {
        const Tile* a = Tile_GetMenuByClass(0x3f4);
        SleepWaitMenu* b = a ? dynamic_cast<SleepWaitMenu*>(a->GetMenu()) : 0;
        if (b)
            SleepWaitMenu_Close();
    }
}
