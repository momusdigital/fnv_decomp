#pragma once

#include "Menu.h"

// pdb: class QuantityMenu, size 0x44, bases: Menu, 2 members
class QuantityMenu : public Menu
{
public:
    virtual ~QuantityMenu();

    unsigned char pTiles[0x1c]; // src: XBOX_RETAIL_PDB +0x28 (old: unk28)

    QuantityMenu();
    bool HandleButton(int aiButton, float afValue);
    int ScalarDeletingDestructor();
    void* ScalarDeletingDestructor_00720a40(unsigned int flags);
    void ClearGlobalAndDestroyMenu();
};
