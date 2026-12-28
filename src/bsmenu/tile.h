#ifndef FNV_BSMENU_TILE_H
#define FNV_BSMENU_TILE_H

#pragma optimize("", off)
#include "tile_h_decls.h"
#include "Tile__FloatAction.h"
#include "tile_types_Tile__RefValueAction.h"
#pragma function(memcmp)

// @fnv 0x00a0c000
float Tile__FloatAction::GetStoredFloatValue()
{
    return fValue;
}

// @fnv 0x00a0d180
// src: XBOX_DEBUG_PDB 0x00a0d180
// pdb: Tile::MenuStringMap::IsKeysEqual | Tile.obj | debug, vtable slot, medium
// pdb params: apKey1, apKey2
bool Tile__MenuStringMap::IsKeysEqual(const char* left, const char* right)
{
    return _stricmp(left, right) == 0;
}

// @fnv 0x00a0bb00
// src: XBOX_DEBUG_PDB 0x00a0bb00
// pdb: Tile::IsValidUserTraitName | Tile.obj | debug, call graph, medium
// pdb params: apTraitName
bool Tile::IsSpecialTileName(const char* name)
{
    int result;
    if (name && *name && (name[0] == 0x5f || memcmp(name, kSpecialTileNamePrefix, 2) == 0))
        result = true;
    else
        result = false;
    return *reinterpret_cast<bool*>(&result);
}

#pragma optimize("", on)

#endif
