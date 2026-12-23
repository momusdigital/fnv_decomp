
// src/fallout_shared/packagedatauseitem_rtti_variant_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout_shared/packagedatauseitem_rtti_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/packagedatauseitem.cpp
#include "../../include/TESPackageData.h"
#include "../../include/TESUseItemPackageData.h"

extern "C" void __cdecl TESForm_AddChunk(int);
struct LocationDescriptor
{
    void Save(int);
    unsigned int u0, u4, u8;
    LocationDescriptor();
    ~LocationDescriptor();
    void PackageLocation_Copy(LocationDescriptor* other, bool a);
};
// @fnv 0x0067c860
// pdb: TESUseItemPackageData::Copy | PackageDataUseItem.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void TESUseItemPackageData::vf01(TESPackageData* apCopy)
{
    TESUseItemPackageData* copy = dynamic_cast<TESUseItemPackageData*>(apCopy);
    if (copy)
    {
        if (pSearchLocation)
        {
            delete pSearchLocation;
            pSearchLocation = 0;
        }
        if (copy->pSearchLocation)
        {
            pSearchLocation = new LocationDescriptor;
            pSearchLocation->PackageLocation_Copy(copy->pSearchLocation, false);
        }
    }
}
