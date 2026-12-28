
// src/havok/physics/vehicle/manager/hkpvehiclecastbatchingmanager.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/vehicle/manager/hkpvehiclecastbatchingmanager.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "havok/hkpVehicleCastBatchingManager.h"

struct hkpVehicleInstance_Item
{
    void hkpVehicleInstance_updateBeforeCollisionDetection();
};
struct hkpVehicleCastBatchingManager_List
{
    unsigned int unk00;
    unsigned int unk04;
    hkpVehicleInstance_Item** items;
    int count;
    void hkpVehicleCastBatchingManager_updateBeforeCollisionDetection();
};
// Iterates over the list's items up to a snapshot of count and calls updateBeforeCollisionDetection on each item.
// @fnv 0x00e42910
// src: XBOX_RETAIL_PDB 0x00e42910
// pdb: hkpVehicleCastBatchingManager::updateBeforeCollisionDetection | hkpVehicleCastBatchingManager.obj | retail, upstream name already matches, high
void hkpVehicleCastBatchingManager_List::hkpVehicleCastBatchingManager_updateBeforeCollisionDetection()
{
    int countSnapshot = count;
    for (int index = 0; index < countSnapshot; ++index)
        items[index]->hkpVehicleInstance_updateBeforeCollisionDetection();
}
