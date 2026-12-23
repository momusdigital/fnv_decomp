// Source layout: MobileObject.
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
    bool TESObjectCELL_HasWater() const;
};

struct MobileObjectWaterPositionHeight
{
    float waterHeight;
    float heightOffset;
};

extern "C" double DAT_010241b0;
extern const double DAT_01020998;
extern const double DAT_0101de30;
extern int currentActorPos; // src: XBOX_RETAIL_PDB 0x83078758 (confidence: medium) (old: DAT_011df880)
extern NiPoint3 iposIndex[5]; // src: XBOX_RETAIL_PDB 0x830787d8 (confidence: medium) (old: DAT_011df7a0)
#endif
