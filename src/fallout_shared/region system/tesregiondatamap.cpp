#include "../../../include/BSStringT.h"
// fallout_shared/region system/tesregiondatamap.cpp: TESRegionDataMap, RegionMapMerge (11 functions)

// include/TESFile.h needs the Windows types before layout_support.h stubs them.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "layout_support.h"
#include "TESFile.h"
#include "../../../include/StrMem.h"
#include <malloc.h>

#include "../../../include/TESRegionData.h"
#include "../../../include/TESRegionDataMap.h"

// These entry points are not declared by the shared map header yet.
// The helper inherits the shared layout and adds no data or virtual slots.
struct RegionMapMerge : TESRegionDataMap
{
    bool TESRegionData_GetOverride();
    void TESForm_SetFormType(bool value);
    unsigned char TESRegionData_GetPriority();
    bool TESRegionData_SetPriority(unsigned char value);
    void SaveMapData();
    TESRegionData* TESRegionDataMap_Copy() const;
    void TESRegionDataMap_BlendInto(RegionMapMerge* apRegionData, void* aiTotalBlending);
};

// Reads the RDMP chunk from apFile into a buffer and stores it in the map string, returning true on success.
// @fnv 0x004f3e90
// pdb: TESRegionDataMap::LoadRegionDataMap | TESRegionDataMap.obj | retail, vtable slot, high
// pdb params: apFile
// pdb locals: pMessage
bool TESRegionDataMap::LoadRegionMapData(TESFile* apFile)
{
    if (!apFile || apFile->GetChunkID() != CHUNK_ID_RDMP_ID)
        return false;

    char* pChunkData = (char*)_alloca(apFile->GetChunkSize());
    apFile->GetChunkData(pChunkData, 0);
    m_kMapName.Set(pChunkData, 0);
    return true;
}

// @fnv 0x005585e0
// pdb: TESRegionDataMap::GetMapName | TESRegionDataMap.obj | debug, vtable slot, medium
const char* TESRegionDataMap::GetRegionMapName()
{
    return m_kMapName.String();
}

// Constructs the object and sets its string member to "Default Region Name".
// @fnv 0x004f3ca0
// pdb: TESRegionDataMap::TESRegionDataMap | TESRegionDataMap.obj | retail, unique string literal, high
TESRegionDataMap::TESRegionDataMap()
{
    m_kMapName.Set("Default Region Name", 0);
}

struct S7010
{
    unsigned int Length();
};
struct Flt
{
    operator unsigned int();
};
struct H4280
{
    unsigned int GetLengthPlusOne();
};
void __cdecl TESForm_AddChunkArray(unsigned int, void*, unsigned int);
// @fnv 0x004f3e40
// pdb: TESRegionDataMap::Save | TESRegionDataMap.obj | retail, vtable slot, high
void RegionMapMerge::SaveMapData()
{
    TESRegionData::Save();
    if (((S7010*)&m_kMapName)->Length())
        TESForm_AddChunkArray(0x504D4452, (void*)(unsigned int)*(Flt*)&m_kMapName,
                     ((H4280*)&m_kMapName)->GetLengthPlusOne());
}

// @fnv 0x004f3f10
// pdb: TESRegionDataMap::GetMapName | TESRegionDataMap.obj | debug, vtable slot, medium
// pdb params: aMapName
void TESRegionDataMap::vf10(BSStringT<char>& apMapName)
{
    apMapName.Set(m_kMapName.String(), 0);
}


// @fnv 0x004f3f40
// src: XBOX_RETAIL_PDB 0x8231f2c0
// pdb: TESRegionDataMap::SetMapName | TESRegionDataMap.obj | retail, vtable slot, high
// pdb params: apMapName
bool TESRegionDataMap::SetMapName(char const* apMapName)
{
    if (((::BSStringT<char>*)&m_kMapName)->StrCmp(apMapName, true))
    {
        m_kMapName.Set(apMapName, 0);
        return true;
    }
    return false;
}

// @fnv 0x004f3de0
// pdb: TESRegionDataMap::~TESRegionDataMap | TESRegionDataMap.obj | debug, upstream name already matches, high
TESRegionDataMap::~TESRegionDataMap()
{
}

void* __cdecl operator new(unsigned int);

// @fnv 0x004f3f80
// src: XBOX_RETAIL_PDB 0x8231f410
// pdb: TESRegionDataMap::Copy | TESRegionDataMap.obj | retail, vtable slot, high
// pdb locals: pdata
TESRegionData* RegionMapMerge::TESRegionDataMap_Copy() const
{
    TESRegionData* pdata = new TESRegionDataMap(this);
    return pdata;
}

// Constructs the object from a source, initializing the base with it and copying its map name.
// @fnv 0x004f3d50
TESRegionDataMap::TESRegionDataMap(const TESRegionDataMap* apSource) : TESRegionData(*apSource)
{
    TESRegionDataMap::SetMapName(const_cast<TESRegionDataMap*>(apSource)->GetRegionMapName());
}

float __cdecl floor(float value);

// @fnv 0x004f4000
// src: XBOX_RETAIL_PDB 0x8231ef68
// pdb: TESRegionDataMap::BlendInto | TESRegionDataMap.obj | retail, vtable slot, high
// pdb params: apRegionData, aiTotalBlending
// pdb locals: pdataIn, fnewPriority
void RegionMapMerge::TESRegionDataMap_BlendInto(RegionMapMerge* apRegionData, void* aiTotalBlending)
{
    RegionMapMerge* other = apRegionData;
    if (!apRegionData || (unsigned int)apRegionData->GetType() != 4 || !aiTotalBlending)
        return;
    if (m_bHasRegionData)
    {
        TESForm_SetFormType(other->TESRegionData_GetOverride());
        TESRegionData_SetPriority(other->TESRegionData_GetPriority());
        SetMapName(other->GetRegionMapName());
    }
    else if (other->m_bHasRegionData)
    {
        return;
    }
    else if (bOverride)
    {
        if (other->TESRegionData_GetOverride() && other->TESRegionData_GetPriority() > TESRegionData_GetPriority())
        {
            TESForm_SetFormType(other->TESRegionData_GetOverride());
            TESRegionData_SetPriority(other->TESRegionData_GetPriority());
            SetMapName(other->GetRegionMapName());
        }
        return;
    }
    else if (other->TESRegionData_GetOverride())
    {
        TESForm_SetFormType(other->TESRegionData_GetOverride());
        TESRegionData_SetPriority(other->TESRegionData_GetPriority());
        SetMapName(other->GetRegionMapName());
    }
    else
    {
        if (other->TESRegionData_GetPriority() > TESRegionData_GetPriority())
            SetMapName(other->GetRegionMapName());
        float priority = TESRegionData_GetPriority() * TESRegionData_GetPriority() + (100 - TESRegionData_GetPriority()) * other->TESRegionData_GetPriority();
        priority += (100 - other->TESRegionData_GetPriority()) * TESRegionData_GetPriority() + other->TESRegionData_GetPriority() * other->TESRegionData_GetPriority();
        priority *= 0.005f;
        TESRegionData_SetPriority((unsigned char)floor(priority));
    }
}
