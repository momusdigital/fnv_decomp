
// src/fallout_shared/packagedataeat_rtti_variant.cpp - RTTI variant unit created 2026-10-24 by rtti_variants.py for paused functions whose original code needs
// polymorphic classes (TESEatPackageData). The skeleton of src/fallout_shared/packagedataeat.cpp with those classes made polymorphic; move the functions to
// their real unit once its classes are.

// src/fallout_shared/packagedataeat.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/packagedataeat.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/TESEatPackageData.h"

extern "C" int __cdecl FNV_DynamicCast_00ec43fb(int, int, int*, int*, int);
extern int RTTI_TESPackageData;
extern int RTTI_TESEatPackageData;

struct PackageLocation
{
    int unk00;
    int unk04;
    int unk08;
    PackageLocation();
    ~PackageLocation();
    void __thiscall PackageLocation_Copy(void* location, int flags);
};

struct TESEatPackageData_Result
{
    int unk00;
    void* location;
};

// @fnv 0x0067ba40
// src: XBOX_RETAIL_PDB 0x0067ba40
// pdb: TESEatPackageData::Copy | PackageDataEat.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void __thiscall TESEatPackageData::TESEatPackageData_Copy(int apCopy)
{
    TESEatPackageData_Result* result = (TESEatPackageData_Result*)FNV_DynamicCast_00ec43fb(apCopy, 0, &RTTI_TESPackageData, &RTTI_TESEatPackageData, 0);
    if (result)
    {
        if (pSearchLocation)
        {
            delete (PackageLocation*)pSearchLocation;
            pSearchLocation = 0;
        }
        if (result->location)
        {
            pSearchLocation = (LocationDescriptor*)new PackageLocation;
            ((PackageLocation*)pSearchLocation)->PackageLocation_Copy(result->location, 0);
        }
    }
}
