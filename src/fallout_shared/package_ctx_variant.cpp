
// Functions of src/fallout_shared/package.cpp, kept apart from it (build/units.json gives the flags they build with)
// against, for verified matches whose own declarations clash with the unit's current types.
#include "../../include/ImageSpaceModifierInstanceDOF.h"
#include "../../include/MobileObject.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESPackage.h"
#include "package_decls.h"
#include "../../include/TESCombatStyle.h"

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
class PackageInit;
class PackageLocation_View // src: XBOX_DEBUG_PDB 0x82898160 (old: FUN_00670b30)
{
  public:
    ~PackageLocation_View();
};
class PackageLocation : public PackageLocation_View // src: XBOX_DEBUG_PDB 0x82898160 (old: FUN_0067f030)
{
  public:
    unsigned int type, value;
    float radius;
    PackageLocation();
    ~PackageLocation();
    void PackageLocation_InitItem(PackageInit*);
    void PackageLocation_SetLocType(int);
};
class FUN_0067ff70
{
  public:
    unsigned int type, target, count, unknown;
    FUN_0067ff70();
    ~FUN_0067ff70();
    void PackageTarget_InitItem(PackageInit*);
    void PackageTarget_SetTargType(int);
};
struct ConditionInit
{
    void TESCondition_InitItem(PackageInit*);
};
struct IdleInit
{
    void BGSIdleCollection_InitItem(PackageInit*);
};
struct ProcedureInit
{
    unsigned int unk00, unk04, unk08, unk0c;
    void ExtraPatrolRefData_SetPatrolRefData(int);
    void PackageEventAction_InitItem(PackageInit*);
};
struct PackageDataInit
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Init(PackageInit*);
    unsigned char unk04, flag05;
};
int __cdecl MessageHandler_QWarningCount();
void __cdecl TESForm_AddCompileIndex(unsigned int*, void*);
TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int);
void* __cdecl FUN_00ec43fb(void*, int, void*, void*, int);
extern int DAT_0118627c, DAT_01183028;
void __cdecl FNV_Warning(const char*, ...);
class PackageInit
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual const char* GetDebugName();
    unsigned int unk04, unk08, unk0c, unk10, unk14;
    unsigned int flags18, packageFlags;
    unsigned char type, unk21;
    unsigned short unk22;
    unsigned int unk24;
    PackageDataInit* data;
    unsigned int unk2c, unk30, unk34, unk38, unk3c, unk40, unk44, unk48;
    ProcedureInit begin, end, change;
    bool TESForm_GetInitialized();
    PackageLocation* FUN_0055b980();
    PackageLocation* TESPackage_GetPackageSecondLocation();
    FUN_0067ff70* TESPackage_GetPackageTarget();
    ConditionInit* FUN_0087eaa0();
    IdleInit* FUN_005f36f0();
    unsigned int FUN_006733e0();
    void FUN_00673400(void*);
    void* TESForm_GetFile(int);
    unsigned int TESForm_GetFormID();
    int GetPackType();
    bool AmbushGetLocationAtLinkedRef();
    bool SandboxGetLocationIsLinkedRef();
    void SetPackageTarget(FUN_0067ff70*);
    void SetPackageLocation(PackageLocation*);
    void TESForm_SetInitialized(int);
    void TESPackage_InitItem();
};
// @fnv 0x00674930
// src: XBOX_PDB 0x00674930
// pdb: TESPackage::InitItem | Package.obj | retail, string-set bridge, high
// pdb locals: itempint, iwarncount, pdata, ploc
void PackageInit::TESPackage_InitItem()
{
    if (TESForm_GetInitialized())
        return;
    int warningsA = MessageHandler_QWarningCount();
    if (FUN_0055b980())
        FUN_0055b980()->PackageLocation_InitItem(this);
    if (TESPackage_GetPackageSecondLocation())
        TESPackage_GetPackageSecondLocation()->PackageLocation_InitItem(this);
    if (TESPackage_GetPackageTarget())
        TESPackage_GetPackageTarget()->PackageTarget_InitItem(this);
    if (FUN_0087eaa0())
        FUN_0087eaa0()->TESCondition_InitItem(this);
    if (FUN_005f36f0())
        FUN_005f36f0()->BGSIdleCollection_InitItem(this);
    if (data)
        data->Init(this);
    unsigned int kCombatStyle = FUN_006733e0();
    if (kCombatStyle)
    {
        TESForm_AddCompileIndex(&kCombatStyle, TESForm_GetFile(-1));
        FUN_00673400(dynamic_cast<TESCombatStyle*>(TESForm_GetFormByNumericID(kCombatStyle)));
        if (!FUN_006733e0())
            FNV_Warning("FORMS: Could not find combat style (%08X) on package '%s' (%08X).", kCombatStyle,
                        GetDebugName(), TESForm_GetFormID());
    }
    begin.ExtraPatrolRefData_SetPatrolRefData(0);
    end.ExtraPatrolRefData_SetPatrolRefData(1);
    change.ExtraPatrolRefData_SetPatrolRefData(2);
    begin.PackageEventAction_InitItem(this);
    end.PackageEventAction_InitItem(this);
    change.PackageEventAction_InitItem(this);
    if (warningsA != MessageHandler_QWarningCount())
    {
        FNV_Warning(
            "MASTERFILE: Warnings were generated for package '%s' (%08). This package will be disabled in game.",
            GetDebugName(), TESForm_GetFormID());
        packageFlags |= 0x8000;
    }
    switch (GetPackType())
    {
    case 9:
        if (AmbushGetLocationAtLinkedRef())
            FUN_0055b980()->PackageLocation_SetLocType(6);
        break;
    case 14:
        if (AmbushGetLocationAtLinkedRef())
        {
            if (!TESPackage_GetPackageTarget())
                SetPackageTarget(new FUN_0067ff70);
            TESPackage_GetPackageTarget()->PackageTarget_SetTargType(3);
        }
        break;
    case 13: {
        PackageDataInit* packageData_2 = data;
        if (packageData_2->flag05)
            FUN_0055b980()->PackageLocation_SetLocType(6);
        if (!FUN_0055b980())
        {
            PackageLocation* location = new PackageLocation;
            location->PackageLocation_SetLocType(6);
            SetPackageLocation(location);
            delete static_cast<PackageLocation_View*>(location);
        }
        break;
    }
    case 12:
        if (SandboxGetLocationIsLinkedRef())
            FUN_0055b980()->PackageLocation_SetLocType(6);
        break;
    }
    TESForm_SetInitialized(1);
}
