#pragma once

#include "TESPackage.h"

class Actor;
class BGSSaveFormBuffer;

// pdb: class BackUpPackage, size 0x8c, bases: TESPackage, 1 members
class BackUpPackage : public TESPackage
{
public:
    BackUpPackage();
    virtual ~BackUpPackage();

    virtual void SaveGame(BGSSaveFormBuffer* arg);
    virtual void LoadGame(BGSLoadFormBuffer* arg);
    virtual void Unk_19(void* arg);
    virtual unsigned short GetSaveSize();
    virtual unsigned short SaveGameTESAlt();
    virtual unsigned short LoadGameTESAlt();

    int pBackUpPoint; // src: XBOX_RETAIL_PDB +0x80 (old: unk80)
    int unk84;
    int unk88;

    void __thiscall DestroyBackUpPackage_Class();
    void* __thiscall DestroyOrFree(unsigned int flags);
    void ExecuteBackupPackage(Actor* actor);

    void ForwardToBase(void* buffer);
    void __thiscall BackUpPackage_SaveGame(BGSSaveFormBuffer* buffer);
    void __thiscall LoadGameWithBackup(BGSLoadFormBuffer* buffer);
    unsigned short __thiscall BackUpPackage_GetSaveSize();
    void SaveBackupPackage();
    void LoadPackageBlock();

    using TESPackage::LoadGame;
};
