#include "../../../../include/InterfaceManager.h"
// External helpers used by repairmenu.cpp.
#ifndef REPAIRMENU_PACKET_H
#define REPAIRMENU_PACKET_H

#include "../../../../include/RepairMenu.h"

class BGSPerkEntry;

InterfaceManager* InterfaceManager_GetSingleton();
int RepairMenu_GetClassStatic();
int Warning(const char*, ...);
float RandomFloatTwoPi();
void NiSinCos_2(float, float&, float&);
extern bool bupdate; // src: XBOX_RETAIL_PDB 0x830724e1 (confidence: medium) (old: DAT_011d9e91)
extern RepairMenu* RepairMenu_pMe; // src: XBOX_RETAIL_PDB 0x830731e8 (old: DAT_011da75c)
extern int RepairMenu_iUT_Value; // src: XBOX_RETAIL_PDB 0x830731e0 (old: DAT_011da754)
#endif
