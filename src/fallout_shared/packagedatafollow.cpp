
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/packagedatafollow.cpp

#include "../../include/TESFollowPackageData.h"

extern "C" void __cdecl Deallocate(void*);

// @fnv 0x0067c010
// pdb: TESFollowPackageData::`scalar deleting destructor' | PackageDataFollow.obj | retail, vtable slot, high
void* __thiscall TESFollowPackageData::DestroyIfFlagged(unsigned int flags)
{
    TESFollowPackageData_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern int TESFollowPackageData_vftable; // src: EXE 0x01068988 (old: DAT_01068988)
// Calls FUN_0067ad20, sets vtbl to &TESFollowPackageData_vftable, stores a in m2, zeroes m1, and returns this.
// @fnv 0x0067c040
// pdb: TESFollowPackageData::TESFollowPackageData | PackageDataFollow.obj | debug, object-file gap fill, medium
// pdb params: eFolData
TESFollowPackageData* TESFollowPackageData::Construct(float afValue)
{
    ((TESPackageData*)this)->TESPackageData::TESPackageData();
    *reinterpret_cast<void**>(this) = &TESFollowPackageData_vftable;
    fTriggerRadius = afValue;
    pStartLocation = 0;
    return this;
}

extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" bool __cdecl TESForm_QEndianSwapOnSave();
extern "C" void __cdecl AppendChunk(int, void*, int);
struct BipedModelForm
{
    void Endian();
};
struct LocationDescriptor
{
    void Save(int);
};
// @fnv 0x0067c2b0
// pdb: TESFollowPackageData::Save | PackageDataFollow.obj | retail, vtable slot, high
// pdb locals: folstruct
void TESFollowPackageData::SaveFloatRecord()
{
    float fValue;
    memset(&fValue, 0, 4);
    fValue = fTriggerRadius;
    if (TESForm_QEndianSwapOnSave())
        ((BipedModelForm*)&fValue)->Endian();
    AppendChunk(0x44464b50, &fValue, 4);
    if (TESForm_QEndianSwapOnSave())
        ((BipedModelForm*)&fValue)->Endian();
    if (pStartLocation)
        ((LocationDescriptor*)pStartLocation)->Save(0x32444c50);
}

struct PackageLocation_View6 // src: XBOX_DEBUG_PDB 0x82898160 (old: FUN_00670b30_Object)
{
    ~PackageLocation_View6();
};
// Destructor that deletes the follow package field.
// @fnv 0x0067c080
// pdb: TESFollowPackageData::~TESFollowPackageData | PackageDataFollow.obj | debug, upstream name already matches, high
TESFollowPackageData::~TESFollowPackageData()
{
    delete reinterpret_cast<PackageLocation_View6*>(pStartLocation);
}

class FollowPackageField
{
  public:
    int unk00;
    bool PackageLocation_Compare(FollowPackageField* apCompare);
};
// @fnv 0x0067c220
// src: XBOX_RETAIL_PDB 0x8247c7c0 (was XBOX_PDB)
// pdb: TESFollowPackageData::Compare | PackageDataFollow.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool TESFollowPackageData::Compare(TESPackageData* apCompare)
{
    TESFollowPackageData* other = dynamic_cast<TESFollowPackageData*>(apCompare);
    if (other == 0)
    {
        return true;
    }
    if (fTriggerRadius != other->fTriggerRadius)
    {
        return true;
    }
    if (pStartLocation != 0)
    {
        if (pStartLocation->PackageLocation_Compare(other->pStartLocation))
        {
            return true;
        }
    }
    else
    {
        if (other->pStartLocation != 0)
        {
            return true;
        }
    }
    return false;
}

struct PackageLocation // src: XBOX_DEBUG_PDB 0x82898160 (old: FUN_0067f030)
{
    void* vtbl;
    int unk04;
    int unk08;
    PackageLocation();
    void PackageLocation_Copy(FollowPackageField* other, bool flag);
};

// For a compatible source, copies m_08, deletes the old m_04, and allocates and initializes m_04 when the source has one.
// @fnv 0x0067c110
// src: XBOX_RETAIL_PDB 0x8247c708 (was XBOX_PDB)
// pdb: TESFollowPackageData::Copy | PackageDataFollow.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void __thiscall TESFollowPackageData::TESFollowPackageData_Copy(TESPackageData* apCopy)
{
    TESFollowPackageData* source = dynamic_cast<TESFollowPackageData*>(apCopy);
    if (source)
    {
        fTriggerRadius = source->fTriggerRadius;
        if (pStartLocation)
        {
            delete reinterpret_cast<PackageLocation_View6*>(pStartLocation);
            pStartLocation = 0;
        }
        if (source->pStartLocation)
        {
            pStartLocation = reinterpret_cast<FollowPackageField*>(new PackageLocation);
            reinterpret_cast<PackageLocation*>(pStartLocation)->PackageLocation_Copy(source->pStartLocation, false);
        }
    }
}
