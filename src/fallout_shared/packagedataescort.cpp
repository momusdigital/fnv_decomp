
// src/fallout_shared/packagedataescort.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/packagedataescort.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/BGSSaveFormBuffer.h"
#include "../../include/TESEscortPackageData.h"

void _Deallocate(void*);
// Calls TESEscortPackageData_Destruct, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0067bc30
// pdb: TESEscortPackageData::`scalar deleting destructor' | PackageDataEscort.obj | retail, vtable slot, high
void* TESEscortPackageData::DestroyIfFlagged(unsigned int flags)
{
    TESEscortPackageData_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int TESEscortPackageData_vtable;

// Calls the base constructor, sets the vtable to TESEscortPackageData_vtable, clears m_pPackageTarget, stores *pForm into m_iValue and returns this.
// @fnv 0x0067bc60
// src: XBOX_DEBUG_PDB 0x0067bc60
// pdb: TESEscortPackageData::TESEscortPackageData | PackageDataEscort.obj | debug, object-file gap fill, medium
// pdb params: aEscData
TESEscortPackageData* __thiscall TESEscortPackageData::ConstructFromForm(TESForm** pForm)
{
    ((TESPackageData*)this)->TESPackageData::TESPackageData();
    *(void**)this = &TESEscortPackageData_vtable;
    pSearchLocation = 0;
    iFollowPackRadius = reinterpret_cast<int>(*pForm);
    return this;
}

namespace fnv_Save {
struct IntegerData
{
    int m_iValue;
};
bool TESForm_QEndianSwapOnSave();
void AppendChunk(int, void*, int);
struct BipedModelForm
{
    void Endian();
};
struct LocationDescriptor
{
    void Save(int);
};
void* memset(void*, int, unsigned int);
}  // namespace fnv_Save

// @fnv 0x0067bec0
// src: XBOX_RETAIL_PDB 0x0067bec0
// pdb: TESEscortPackageData::Save | PackageDataEscort.obj | retail, vtable slot, high
// pdb locals: escStruct
void TESEscortPackageData::TESEscortPackageData_Save()
{
    using namespace fnv_Save;
    IntegerData valueBlock;
    memset(&valueBlock, 0, 4);
    valueBlock.m_iValue = iFollowPackRadius;
    if (TESForm_QEndianSwapOnSave())
        ((BipedModelForm*)&valueBlock)->Endian();
    AppendChunk(0x32454b50, &valueBlock, 4);
    if (TESForm_QEndianSwapOnSave())
        ((BipedModelForm*)&valueBlock)->Endian();
    if (pSearchLocation)
        reinterpret_cast<fnv_Save::LocationDescriptor*>(pSearchLocation)->Save(0x32444c50);
}

namespace fnv_SaveGame {
struct PackageLocation_holder
{
    void PackageLocation_SaveGame(void*);
};
}  // namespace fnv_SaveGame

// @fnv 0x0067bf40
// src: XBOX_RETAIL_PDB 0x0067bf40
// pdb: TESFollowPackageData::SaveGame | PackageDataFollow.obj | retail, vtable slot, high
// pdb params: apSaveGameBuffer
// pdb locals: bhasLocation
void TESEscortPackageData::TESFollowPackageData_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    apSaveGameBuffer->SaveData(reinterpret_cast<char*>(&iFollowPackRadius), 4, 0);
    bool hasLocation = (pSearchLocation != 0) ? true : false;
    apSaveGameBuffer->SaveData(reinterpret_cast<char*>(&hasLocation), 1, 0);
    if (hasLocation)
        reinterpret_cast<fnv_SaveGame::PackageLocation_holder*>(pSearchLocation)->PackageLocation_SaveGame(apSaveGameBuffer);
}

struct LocationDescriptor
{
    void* m_vtbl;
    int m_flags;
    ~LocationDescriptor();
};
// @fnv 0x0067bca0
// src: XBOX_DEBUG_PDB 0x0067bca0
// pdb: TESEscortPackageData::~TESEscortPackageData | PackageDataEscort.obj | debug, upstream name already matches, high
TESEscortPackageData::~TESEscortPackageData()
{
    delete pSearchLocation;
}

namespace fnv_LoadGame {
void* __cdecl operator new(unsigned int);
struct LocationDescriptor
{
    LocationDescriptor();
    ~LocationDescriptor();
    void LoadGame(BGSLoadFormBuffer*);
    int pad[3];
};
}  // namespace fnv_LoadGame

// @fnv 0x0067c330
// src: XBOX_RETAIL_PDB 0x0067c330
// pdb: TESFollowPackageData::LoadGame | PackageDataFollow.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
// pdb locals: bhasLocation
void TESEscortPackageData::TESFollowPackageData_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    apLoadGameBuffer->ReadTypedData((void*)&iFollowPackRadius, 4u);
    unsigned char hasLocation = 0;
    apLoadGameBuffer->ReadTypedData((bool*)&hasLocation, 1u);
    if (hasLocation)
    {
        pSearchLocation = reinterpret_cast<LocationDescriptor*>(new fnv_LoadGame::LocationDescriptor);
        reinterpret_cast<fnv_LoadGame::LocationDescriptor*>(pSearchLocation)->LoadGame(apLoadGameBuffer);
    }
}

struct PackageLocation : LocationDescriptor
{
    int unk08;
    PackageLocation();
    ~PackageLocation();
    void PackageLocation_Copy(LocationDescriptor* pSource, int flags);
};

extern const int RTTI_TESPackageData;
extern const int RTTI_TESEscortPackageData;
extern TESPackageData* __cdecl FNV_DynamicCast_00ec43fb(BGSLoadFormBuffer* pBuffer, int arg2, const void* arg3, const void* arg4,
                                            int arg5);

// @fnv 0x0067bd30
// src: XBOX_RETAIL_PDB 0x0067bd30
// pdb: TESEscortPackageData::Copy | PackageDataEscort.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void TESEscortPackageData::LoadPackageData(BGSLoadFormBuffer* apCopy)
{
    TESEscortPackageData* pData = static_cast<TESEscortPackageData*>(
        FNV_DynamicCast_00ec43fb(apCopy, 0, &RTTI_TESPackageData, &RTTI_TESEscortPackageData, 0));
    if (pData != 0)
    {
        if (pSearchLocation != 0)
        {
            delete pSearchLocation;
            pSearchLocation = 0;
        }
        if (pData->pSearchLocation != 0)
        {
            pSearchLocation = new PackageLocation();
            ((PackageLocation*)pSearchLocation)->PackageLocation_Copy(pData->pSearchLocation, 0);
        }
        iFollowPackRadius = pData->iFollowPackRadius;
    }
}
