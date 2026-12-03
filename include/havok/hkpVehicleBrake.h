#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif
// include/havok/hkpVehicleBrake.h - generated from the Havok 7.1 reflection data in the PC exe (gen_havok_headers.py, 2026-10-17).
// Reflected members at their exact offsets; unreflected bytes are padding. Size 0x8.
#ifndef FNV_HAVOK_HKPVEHICLEBRAKE_H
#define FNV_HAVOK_HKPVEHICLEBRAKE_H
#include "hkBase.h"
#include "hkReferencedObject.h"
#pragma pack(push, 1)
// pdb: class hkpVehicleBrake, size 0x8, bases: hkReferencedObject, 0 members
class hkpVehicleBrake : public hkReferencedObject
{
  public:
};
#pragma pack(pop)
typedef char fnv_hk_size_hkpVehicleBrake[(sizeof(hkpVehicleBrake) == 0x8) ? 1 : FNV_LAYOUT_FAIL];
#endif
