#pragma once

class TESObjectREFR;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
enum PTYPE;

// pdb: class ActorPackageData, size 0x4, 0 members
class ActorPackageData
{
public:
    ActorPackageData();
    virtual ~ActorPackageData();
    virtual void SetReferenceTarget(TESObjectREFR* apReference);
    virtual PTYPE GetPackageType();
    virtual void SaveGame(BGSSaveFormBuffer* apBuffer);
    virtual void LoadGame(BGSLoadFormBuffer* apBuffer);
    virtual void InitLoadGame(BGSLoadFormBuffer* apBuffer);

    ActorPackageData* FUN_0067d920();
    void FUN_006ecd40(void*);
    TESObjectREFR* FUN_00726070();   // 0x00726070: returns +0x4
    void SandBoxActorPackageData_HandleSubprocessFinished();             // 0x009f41c0 (HighProcess::Update 0x008eeec0)

    static ActorPackageData* CreateActorPackageData(PTYPE aPackageType);
};
