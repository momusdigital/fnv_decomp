// Source layout: MobileObject. PC corrections are in generate_headers.py.
#ifndef FNV_MOBILEOBJECT_POSITION_DECLS_H
#define FNV_MOBILEOBJECT_POSITION_DECLS_H

#include "layout_support.h"
#include "TESObjectREFR.h"
// the shared MobileObject
#include "../../../include/MobileObject.h"
// a call view (0x004518e0 is TESObjectCELL::HasWater)
class MobileObjectCellAccess
{
  public:
    bool HasWater_004518e0() const;
};

struct MobileObjectWaterPositionHeight
{
    float waterHeight;
    float heightOffset;
};

extern "C" double kDouble_m3p40282e38_010241b0;
extern const double kDouble_5;
extern const double kDouble_0p75;
extern int g_iWaterHeightSampleIndex;
extern NiPoint3 g_akTempPositionBuffer[5];
#endif
