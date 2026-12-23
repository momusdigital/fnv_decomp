
// src/fallout_shared/packagedataeat_rtti_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/packagedataeat.cpp
#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/TESEatPackageData.h"

extern "C" int __cdecl FUN_00ec43fb(int, int, int*, int*, int);
extern int DAT_0119bdec;
extern int DAT_0119be3c;

struct PackageLocation // src: XBOX_DEBUG_PDB 0x82898160 (old: FUN_0067f030)
{
    int unk00;
    int unk04;
    int unk08;
    PackageLocation();
    ~PackageLocation();
    void __thiscall PackageLocation_Copy(void* location, int flags);
};

struct FUN_0067ba40_Result
{
    int unk00;
    void* location;
};

// @fnv 0x0067ba40
// src: XBOX_RETAIL_PDB 0x8247c000 (was XBOX_PDB)
// pdb: TESEatPackageData::Copy | PackageDataEat.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void __thiscall TESEatPackageData::TESEatPackageData_Copy(int apCopy)
{
    FUN_0067ba40_Result* result = (FUN_0067ba40_Result*)FUN_00ec43fb(apCopy, 0, &DAT_0119bdec, &DAT_0119be3c, 0);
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
