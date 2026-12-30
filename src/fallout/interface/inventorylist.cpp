
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/interface/inventorylist.cpp

#include "../../../include/InventoryStackRecord.h"
int __cdecl _mbscmp(const unsigned char*, const unsigned char*);
// @fnv 0x00719c80
// src: COMMUNITY 0x00719c80
// pdb: InventoryList::SortByName | InventoryList.obj | retail, upstream name already matches, high
// pdb params: apItem1, apItem2
int __cdecl InventoryList_SortByName(InventoryStackRecord* apItem1, InventoryStackRecord* apItem2)
{
    return _mbscmp(apItem1->GetFullName(), apItem2->GetFullName());
}
