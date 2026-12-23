#pragma once

#include "TESPackage.h"

class BGSSaveFormBuffer;

// 0x9c bytes (object_sizes.csv; the new in HighProcess::ShouldProcessActor pushes 0x9c); fields from the ctor 0x009f9250
// and the save/load routines in trespasspackage.cpp.
// pdb: class TrespassPackage, size 0x9c, bases: TESPackage, 7 members
class TrespassPackage : public TESPackage
{
public:
    TrespassPackage(Actor* actor, TESForm* owner, TESObjectCELL* cell, int type);   // 0x009f9250
    virtual ~TrespassPackage();
    virtual void SaveGameLegacy(unsigned int changedFlags) override;
    virtual void LoadGame(BGSLoadFormBuffer* arg) override;
    virtual void Unk_19(void* arg) override;
    virtual unsigned short GetSaveSize() override;
    virtual unsigned short SaveGameTESAlt() override;
    virtual unsigned short LoadGameTESAlt() override;
    virtual void InitLoadGameTES() override;

    void SetTrespassEnabled(bool enabled);
    int TrespassPackage_GetWarningMaxLevel();
    float BGSProjectile_GetExplosionTimer();
    void TrespassPackage_ModWarningTimer(float);
    void TrespassPackage_ModWarningCount(int);   // 0x009f94d0
    void* __thiscall TrespassPackage_ScalarDeletingDestructor(unsigned int flags);
    void __thiscall TrespassPackage_Destructor();
    unsigned short TrespassPackage_GetSaveSize();
    void __thiscall SaveFormRefs();
    void __thiscall LoadTrespassPackage();
    void __thiscall SaveToBuffer(BGSSaveFormBuffer* apSaveGameBuffer);
    void __thiscall TrespassPackage_LoadGame(BGSLoadFormBuffer*);
    void __thiscall TrespassPackage_InitLoadGame_2(unsigned int);

    float fwarningtimer;                // 0x80 // src: XBOX_RETAIL_PDB +0x80 (old: fUnk80)
    unsigned int iwarning;        // 0x84 (ctor 0) // src: XBOX_RETAIL_PDB +0x84 (old: uiUnk84)
    TESForm* pOwner;             // 0x88 (ctor arg 2)
    TESObjectCELL* pObjectOwned;        // 0x8c (ctor arg 3) // src: XBOX_RETAIL_PDB +0x8c (old: pCell)
    int iCrimeNumber;                  // 0x90 (ctor -1) // src: XBOX_RETAIL_PDB +0x90 (old: iUnk90)
    int iwarninglevel;                   // 0x94 (ctor arg 4) // src: XBOX_RETAIL_PDB +0x94 (old: iType)
    unsigned int iNumberActors;        // 0x98 (ctor 0) // src: XBOX_RETAIL_PDB +0x98 (old: uiUnk98)
};
