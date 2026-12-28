// RTTI variant: close the active VATS menu.

#include "../../../include/BSFaceGenNiNode.h"
#include "../../../include/ContainerMenu.h"
#include "../../../include/FORenderedTerminal.h"
#include "../../../include/InventoryMenu.h"
#include "../../../include/Setting.h"
#include "../../../include/TESGlobal.h"
#include "../../../include/TESNPC.h"
#include "../../../include/TESObjectARMO.h"
#include "../../../include/TileMenu.h"
#include "../../../include/TileRect.h"
#include "../../../include/VATSMenu.h"
#include "../../../include/MapMenu.h"

#include "interface_rebase_packet.h"

enum { eVATSMenu = 1056 };

struct GetKey_Class : public InterfaceManager
{
    bool TESTextureList_GetTextureCount();
};

Tile* Tile_GetMenuByClass(int);
void ShutdownVats();

// @fnv 0x00705780
// src: XBOX_DEBUG_PDB 0x00705780
// pdb: Interface::CloseVATSMenu | Interface.obj | debug, call graph (shared callers), high
// pdb locals: pmenu, ptile
void __cdecl VATSCameraData_Accept()
{
    if (InterfaceManager_GetSingleton() && reinterpret_cast<GetKey_Class*>(InterfaceManager_GetSingleton())->TESTextureList_GetTextureCount())
    {
        Tile* pTile = (Tile*)Tile_GetMenuByClass(eVATSMenu);
        VATSMenu* pVATSMenuInstance = pTile ? dynamic_cast<VATSMenu*>(static_cast<const Tile*>(pTile)->GetMenu()) : 0;
        if (pVATSMenuInstance)
            ShutdownVats();
    }
}
