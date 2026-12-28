
// src/fallout_shared/packagedatauseitem_rtti_variant_decl_variant.cpp - declaration variant unit created 2026-10-26 by decl_variants.py for paused function 0x0067c860: the skeleton of src/fallout_shared/packagedatauseitem_rtti_variant.cpp
// with declarations corrected to what the original code does (unit: struct LocationDescriptor { void Save(int); }; -> struct LocationDescriptor { void Save(int); unsigned int u0, u4; unit: struct TESUseItemPackageData { virtual ~TESUseItemPackag -> struct TESUseItemPackageData : TESPackageData { virtual ). Move the function to its real unit once
// that unit declares it this way.

// src/fallout_shared/packagedatauseitem_rtti_variant.cpp - RTTI variant unit created 2026-10-24 by rtti_variants.py for paused functions whose original code needs
// polymorphic classes (TESPackageData, TESUseItemPackageData). The skeleton of src/fallout_shared/packagedatauseitem.cpp with those classes made polymorphic; move the functions to
// their real unit once its classes are.
// src/fallout_shared/packagedatauseitem.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/packagedatauseitem.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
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
// src: XBOX_RETAIL_PDB 0x0067c860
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
