#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif
// include/havok/hkpVehicleRayCastBatchingManager.h - generated from the Havok 7.1 reflection data in the PC exe (gen_havok_headers.py, 2026-10-17).
// Reflected members at their exact offsets; unreflected bytes are padding. Size 0x18.
#ifndef FNV_HAVOK_HKPVEHICLERAYCASTBATCHINGMANAGER_H
#define FNV_HAVOK_HKPVEHICLERAYCASTBATCHINGMANAGER_H
#include "hkBase.h"
#include "hkpVehicleCastBatchingManager.h"
#pragma pack(push, 1)
// pdb: class hkpVehicleRayCastBatchingManager, size 0x18, bases: hkpVehicleCastBatchingManager, 0 members
class hkpVehicleRayCastBatchingManager : public hkpVehicleCastBatchingManager
{
  public:
};
#pragma pack(pop)
typedef char fnv_hk_size_hkpVehicleRayCastBatchingManager[(sizeof(hkpVehicleRayCastBatchingManager) == 0x18) ? 1 : FNV_LAYOUT_FAIL];
#endif
