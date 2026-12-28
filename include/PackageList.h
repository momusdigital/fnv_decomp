#pragma once

#include "MagicTarget.h"

class Actor;
class TESForm;
class TESPackage;

// pdb: class PackageList, size 0x8, 1 members
class PackageList
{
public:
    BSSimpleList<TESPackage*> listPackages; // src: XBOX_RETAIL_PDB +0x0 (old: m_kPackages)

    ~PackageList();
    void PackageList_Destruct();
    int BSstrcat_00726070();
    BSSimpleList<TESPackage*>* GetListOfPackages();
    BSSimpleList<TESPackage*>* GetListOfPackages() const;
    void Copy(const PackageList* apPackList);
    void FreePackageList();
    TESPackage* FindCurrentPackage(Actor* apActor);
    void CollectEligiblePackages(Actor* actor, BSSimpleList<TESPackage*>* packages, float first, float second);
    void InitItem(TESForm* apOwner);
    void AddPackage(TESPackage* apPack);
    bool DiffersFrom(PackageList* other);
};
