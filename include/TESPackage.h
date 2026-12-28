#pragma once

#include "TESForm.h"
#include "PTYPE.h"
#include "PackageTime.h"
#include "PackageAction.h"
#include "NiPoint3.h"
#include "PerkEntryConditionSet.h"

class Actor;
class BGSLoadFormBuffer;
class DurationData;
class LocationDescriptor;
class MobileObject;
class NiNode;
class PackageTargetRecord;
class PackageLocation206;
class PackageTarget206;
class PkgLocation;
class PkgTarget;
class Schedule206;
class PkgData;
class TESObjectCELL;
class TESObjectREFR;
class TESPackageData;
class TESPatrolPackageData;
class TESUseWeaponPackageData;
class TESWorldSpace;
enum PACKAGE_PROCEDURE_TYPE;
enum PACKAGE_TYPE;
enum PTYPE;

// pdb: class TESPackage, size 0x80, bases: TESForm, 13 members
class TESPackage : public TESForm
{
public:
    typedef ::PackageTime PackageTime;
    typedef ::PackageAction PackageAction;

    enum
    {
        kPackageFlag_WeaponsUnequipped = 1 << 21
    };


    struct Data
    { // TESPackage::Data is a distinct nested package flags/type/behavior record, not the global ::Data.
        unsigned int uiPackageFlags;
        signed char eType;
        unsigned short usFOBehaviorFlags;
        unsigned short usPackageSpecificFlags;
    };

    union ObjectType
    {
        TESForm* form;
        TESObjectREFR* refr;
        unsigned long objectCode;
    };

    struct LocationData
    {
        unsigned char locationType;
        unsigned char pad[3];
        unsigned long radius;
        ObjectType object;
    };

    struct TargetData
    {
        unsigned char targetType;
        unsigned char pad[3];
        ObjectType target;
        unsigned long count;
        float unk0C;
    };

    TESPackage();
    virtual ~TESPackage();

    // Primary vtable slots 78 through 87.
    virtual bool IsPackageValidForActor(Actor* actor);
    virtual bool IsActorWithinPackageRadius(Actor* actor, bool ignoreDistance,
                                           float afExtraRadius, bool inFurniture);
    virtual bool IsActorNearOwnerPackageLocation(Actor* actor, Actor* packageOwner,
                                                bool ignoreDistance, float extraRadius,
                                                bool inFurniture);
    virtual bool IsActorInPackageRadius(Actor* actor, int extraRadius);
    virtual bool IsActorNearPackageTarget(Actor* actor, int extraRadius);
    virtual unsigned short GetSaveSize();
    virtual unsigned short SaveGameTESAlt();
    virtual unsigned short LoadGameTESAlt();
    virtual void InitLoadGameTES();
    virtual bool IsPackageDoneForActor(Actor* actor = 0);

    unsigned long ePROCEDURE_TYPE; // src: XBOX_RETAIL_PDB +0x18 (old: procedureArrayIndex)
    unsigned long PackData; // src: XBOX_RETAIL_PDB +0x1c (old: packageFlags)
    unsigned char type;
    unsigned char pad021[1];
    unsigned short behaviorFlags;
    unsigned long specificFlags;
    TESPackageData* pPackData; // src: XBOX_RETAIL_PDB +0x28 (old: packageData)
    LocationData* pPackLoc; // src: XBOX_RETAIL_PDB +0x2c (old: location)
    TargetData* pPackTarg; // src: XBOX_RETAIL_PDB +0x30 (old: target)
    unsigned long pIdleCollection; // src: XBOX_RETAIL_PDB +0x34 (old: unk034)
    PackageTime packSched; // src: XBOX_RETAIL_PDB +0x38 (old: time)
    unsigned long packConditions; // src: XBOX_RETAIL_PDB +0x40 (old: unk040)
    unsigned long unk044;
    unsigned long pCombatStyle; // src: XBOX_RETAIL_PDB +0x48 (old: unk048)
    PackageAction OnBegin; // src: XBOX_RETAIL_PDB +0x4c (old: onBeginAction)
    PackageAction OnEnd; // src: XBOX_RETAIL_PDB +0x5c (old: onEndAction)
    PackageAction OnChange; // src: XBOX_RETAIL_PDB +0x6c (old: onChangeAction)
    unsigned long uiRefCount; // src: XBOX_RETAIL_PDB +0x7c (old: unk07C)

    Script* GetNextScript();
    TESObjectREFR* ComputeInitialTarget(MobileObject* apMob);
    void SetWaiting(bool abVal);
    float GetPackageLocationRadius(MobileObject* apMobileObject, bool abSecondLoc);
    float GetActorMovementSpeed(MobileObject* actor, bool arg);
    void AssignTargetReference(TESObjectREFR* reference, bool arg);
    LocationDescriptor* HasSecondLocation();
    TESObjectCELL* GetPackageSecondLocationCell(MobileObject* apActor);
    const NiPoint3 GetPackageSecondLocationPosition(MobileObject* actor);
    bool GetPackageSearchRadius(MobileObject* actor, float& radius);
    float GetPackageResult(Actor* apMobileObject, bool abSecondLoc);
    bool IsFlag10Set();
    bool IsFlag80Set();
    bool HasEssentialStatus();
    PerkEntryConditionSet* GetConditions();
    int GetPackType();
    PACKAGE_TYPE GetPackType() const;
    int GetProcedureType();
    bool IsMustReachLocation();
    bool IsMustComplete();
    bool UsesPackageAnimation();
    bool IsPackageBlockingGreeting();
    bool HasTargetForActor(MobileObject* actor);
    int GetPackageTargetType();
    PackageTargetRecord* GetTarget();
    LocationDescriptor* GetLocation();
    LocationDescriptor* GetPackageSecondLocation();
    LocationDescriptor* GetText_0055b980();               // 0x0055b980: returns location (+0x2c)
    TESUseWeaponPackageData* GetWeaponUseData();      // 0x006758f0: packageData when GetPackType() == 0x10
    bool GetAlwaysSneak();                            // 0x0067a4f0: packageFlags (+0x1c) & 0x20000
    TESObjectREFR* GetTargetForActor(Actor* apActor, bool abSkipExistingFollowers);
    TESWorldSpace* GetPackageWorldSpace(MobileObject* actor);
    TESObjectCELL* GetPackageLocationCell(MobileObject* apActor);
    const NiPoint3 GetPackageLocationPosition(MobileObject* apActor);
    void SetFlag10000();
    bool IsNotFlag8000000();
    bool IsFlag4Clear();
    NiNode* GetParent();
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
    void SetPackageType(int type);
    void SetProcedureType(int type);
    void SetProcedureType(PACKAGE_PROCEDURE_TYPE type);
    void SetMustReachLocation(bool enabled);
    void SetMustComplete(bool enabled);
    void SetTargetFromReference(TESObjectREFR* reference);
    unsigned int AddRef();
    int Release();
    unsigned int GetRefCount();
    void RemoveAvoidedRef(TESObjectREFR* reference);
    bool GetForceUnequipWeapon() const;
    int GetPrevPath();
    const TESPatrolPackageData* GetPackagePatrolData();
    PkgData* GetData();
    float GetPackageFloatValue();
    bool IsFlag10000Set();
    void CopyScheduleFrom(DurationData* apPackSched);
    void ResetFormData();
    void DestroyPackage();
    void SetTrespassEnabled(bool enabled);
    bool IsScheduledForDay(bool arg);
    int CompareTo(DurationData* schedule);
    bool RunPackage();
    void SetDialogueNoHeadTrack(bool abHead);
    void SetDialogueFOV(float afFov);
    void SetFlag20(bool enabled);
    void SetFlag100(bool enabled);
    void SetFlag4000(bool enabled);
    bool HasFlag400000();
    void SetFlag400000(bool enabled);

    unsigned int GetMinLevel_00441110();
    int GetPackType_Class();
    DurationData* TESPackage_GetPackageSchedule();
    bool GetForceUnequipWeapon_00441b00();
    bool TESPackage_GetLockDoorsAtStart();
    TESIdleForm* TESPackage_GetOnBeginIdle();
    bool GetUnlockDoorsAtStart();
    bool GetLockDoorsAtLocation();
    bool GetUnlockDoorsAtLocation();
    void SetDrawWeaponFlag(bool enabled);
    void SandboxSetLocationIsLinkedRef(bool enabled);
    void SandboxSetAllowEating(bool enabled);
    void SandboxSetAllowSleeping(bool enabled);
    void SandboxSetAllowConversation(bool enabled);
    void SandboxSetAllowIdleMarkers(bool enabled);
    void SandboxSetAllowFurniture(bool enabled);
    void SetPackageLocation(LocationDescriptor* location);
    void SetPackageLocation(PackageTarget206* target);
    void TESPackage_SetPackageSecondLocation(PackageTarget206* target);
    bool GetDialogueDoNotControlTarget();
    void SetDialogueDoNotControlTarget(char abControl);
    Schedule206* GetOrCreateUseWeaponPackageData();
    void SetPackageTarget(PackageTargetRecord* target);
    void SetPackageTarget(PackageLocation206* location);
    bool SandboxGetLocationIsLinkedRef();
    bool AmbushGetLocationAtLinkedRef();
    unsigned int GetSearchLocationRadius(MobileObject* apActor);
    TESObjectREFR* GetLocationReference(MobileObject* actor);
    unsigned int GetLocationRadius(MobileObject* apActor);
    bool HasActorCompletedPackage(Actor* actor);
    bool IsInterruptPackage();
    bool GetAlwaysRun();
    void CopyAllFlags(TESPackage* package);
    void CopyAllFlags(void* context);
    bool GetMustComplete();
    bool TESPackage_GetDrawWeaponFlag();                              // 0x0067a460: package flags (+0x1c) & 0x800000
    bool GetFlag_Class_008e9620();                              // 0x008e9620 (HighProcess::ProcessActivate 0x008e9640)
    const NiPoint3 TESPackage_GetSecondLocationCoord(MobileObject* apActor); // 0x00675360
    void* TESPackage_GetSecondLocationWorld(MobileObject* apActor);          // 0x00674fd0
    bool TESPackage_AmbushGetHideWhileAmbushing();                              // 0x008eea80
    bool IsFlag28Clear();                             // 0x0067a7e0
    bool IsFlagBitSet();                              // 0x008840d0: package flags (+0x1c) & 1
    int TES_QPlaceableWaterCount();                               // 0x004036b0: returns +0xb8
    TESPatrolPackageData* GetPatrolData();            // 0x00675950
    bool IsTargetInRange(Actor* apActor, float aiRadius); // 0x00677570
    PackageTargetRecord* GetData_00671d10();             // 0x00671d10
    bool IsMustComplete_00674d40();                              // 0x00674d40
    unsigned int TESPackage_GetInitialTargetCount();                      // 0x00672930
    NiPoint3 TESPackage_GetLocationCoord(Actor* apActor);              // 0x00675de0
    void TESPackage_GetLocationCoord(NiPoint3& apActor, Actor* actor);   // 0x00675de0: the same call written with its return slot
    void* TESPackage_GetLocationCell(Actor* apActor);                 // 0x00675c20
    int GetLocationWorld(Actor* actor, float value, int flags); // 0x00675a50
    bool TESPackage_GetWaiting(); // 0x008a6290
    TESObjectREFR* CombatController_GetTarget(); // 0x004030b0
    float GetPackageRadiusActorToRefTarget(Actor*, int, int); // 0x006787e0, explicit folded arguments
    bool TESPackage_SearchGetAllowBuying(); // 0x008e30e0
    bool TESPackage_SearchGetAllowKilling(); // 0x008e3100
    bool IsFlag400Set(); // 0x008e3120
    LocationDescriptor* TESPackage_GetPackageSecondLocation(); // 0x00672dd0
    void* TESPackage_GetSecondLocationCell(MobileObject*); // 0x006751a0
    void* GetLocationWorld(Actor*); // 0x00675a50: the original uses folded stack arguments
    float GetPackageRadiusActorToLocation(MobileObject*, bool); // 0x00678670
    bool GetDialogueSayToFlag(); // 0x00672710
    TESPackage* TESPackage_GetDialogueTopic(); // 0x00672760
    bool TESPackage_GetDialogueNoHeadtrack(); // 0x00672800
    template <class Point> Point TESPackage_GetLocationCoord(Actor*); // 0x00675de0: aggregate result ABI
    float GetPackageRadiusActorToLocation(Actor*); // 0x00678670: folded stack arguments
    bool TESPackage_GetPCContinue();
    void SetMustReachLocation_00826b40(bool); // 0x00826b40
    void SetMustComplete_00826b90(bool); // 0x00826b90
    int GetParentQuest_006733e0(); // 0x006733e0
    void SetRegion(int); // 0x00673400
    bool IsEmpty();
    bool TESPackage_GetMustReachLocation();
    bool TESPackage_GetNoIdlesFlag();
    TESTopic* TESPackage_GetOnBeginTopicInfo();
    Script* TESPackage_GetOnBeginScript();
    TESTopic* TESPackage_GetOnChangeTopicInfo();
    TESIdleForm* TESPackage_GetOnEndIdle();
    TESTopic* TESPackage_GetOnEndTopicInfo();
    Script* TESPackage_GetOnEndScript();
    void TESPackage_SetPackageLocation(PkgLocation* location);
    void TESPackage_SetPackageTarget(PkgTarget* target);
    void FORenderedTerminal_Construct(int arg);

    static TESPackage* CreatePackageForType(::PTYPE aPackageType);
    static TESPackage* CreatePackageForType(int aPackageType);
    static float __cdecl GetPackageDefaultFloat();
};
