#pragma once

#include "TESPackageData.h"

class LocationDescriptor;

// pdb: class TESEscortPackageData, size 0xc, bases: TESPackageData, 2 members
class TESEscortPackageData : public TESPackageData
{
public:
    TESEscortPackageData();
    virtual ~TESEscortPackageData();

    LocationDescriptor* pSearchLocation; // src: XBOX_RETAIL_PDB +0x4 (old: m_pPackageTarget)
    int iFollowPackRadius; // src: XBOX_RETAIL_PDB +0x8 (old: m_iValue)

    TESEscortPackageData* __thiscall ConstructFromForm(TESForm** pForm);
    void TESFollowPackageData_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
    void LoadPackageData(BGSLoadFormBuffer* apCopy);

    void InitializePackageDataBase();
    TESEscortPackageData* TESEscortPackageData_0067bbf0();
    void TESEscortPackageData_Destruct();
    void* DestroyIfFlagged(unsigned int);
    void TESEscortPackageData_Save();
    void TESFollowPackageData_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
};
