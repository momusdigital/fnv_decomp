#pragma once

#include "TESPackageData.h"

class LocationDescriptor;
class BGSLoadFormBuffer;

// pdb: class TESEatPackageData, size 0x8, bases: TESPackageData, 1 members
class TESEatPackageData : public TESPackageData
{
public:
    virtual ~TESEatPackageData();
    virtual void vf03();

    void vf07(BGSLoadFormBuffer* apLoadGameBuffer);

    void __thiscall Load(BGSLoadFormBuffer* apLoadGameBuffer);
    void __thiscall TESEatPackageData_Copy(int apCopy);
    unsigned char __thiscall Compare(int apCompare);
    void __thiscall TESEatPackageData_Save();
    void TESFollowPackageData_InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
    void PackageLocation_LoadGame_2(BGSLoadFormBuffer* apLoadGameBuffer);

    LocationDescriptor* pSearchLocation; // src: XBOX_RETAIL_PDB +0x4 (old: m_pPackageTarget)
};
