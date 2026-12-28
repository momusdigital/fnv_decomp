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
void NiSinCos(float, float&, float&);
extern bool g_bRepairListUpdating;
extern RepairMenu* repairView_011da75c;
extern int g_iRepairStatValueTraitID;
#endif
